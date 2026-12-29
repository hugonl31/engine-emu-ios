#include "game.hpp"
// folkIn 7280
Value f22(Value w_6336, Value a2_6337, Value b_6338, Value time_6339, Value q2_6340) { Globals& G = *now_; if (missing(q2_6340)) q2_6340 = Value(object()); 
Value out7_6341 = Value(array()); Value land_6342 = get(w_6336, NM(62), SITE(128));
if (truthy(({ const bool t176 = equal(get(land_6342, NM(1), SITE(129)), TX(40)); t176 ? Value(t176) : get(w_6336, NM(63), SITE(130)); }))) {
return out7_6341;
}
{ double f3_6343 = (std::floor((num(a2_6337) / G.FIELD_204)) - 2.0);
for (; ({ double t178 = f3_6343; (t178 <= (std::floor((num(b_6338) / G.FIELD_204)) + 2.0)); }); (f3_6343 = (f3_6343 + 1.0))) {
{
double s0_6344 = ({ double t179 = f3_6343; (t179 * G.FIELD_204); });
if ((s0_6344 < 0.0)) {
continue;
}
Value c2_6345 = ({ const Value t180 = w_6336; ({ const Value t181[] = {Value(s0_6344)}; invoke(t180, NM(64), SITE(131), t181, uint32_t(1)); }); }); Value R3_6346 = get(c2_6345, NM(65), SITE(132));
if (!truthy(({ Value t183; t183 = ({ const Value t184 = R3_6346; if (t184.none()) goto L182; get(t184, NM(66), SITE(133)); }); L182: t183; }))) {
continue;
}
double n0_6347 = ({ double t195 = ({ double t193 = ({ double t191 = (1.6 * num(({ const Value t186 = ({ Value t185 = G.MANY2_206; element(t185, get(c2_6345, NM(67), SITE(134))); }); !t186.none() ? t186 : Value(2.8); }))); (t191 * num(({ const Value t187[] = {({ const Value t188 = get(q2_6340, NM(68), SITE(135)); !t188.none() ? t188 : Value(13.0); }), ({ const Value t189 = G.LATE3_207; ({ const Value t190[] = {get(c2_6345, NM(67), SITE(136))}; invoke(t189, NM(10), SITE(137), t190, uint32_t(1)); }); })}; call(G.busy_208, undefined, t187, uint32_t(2)); }))); }); (t193 * (1.0 - (0.6 * num(({ const Value t192 = get(q2_6340, NM(69), SITE(138)); truthy(t192) ? t192 : Value(0.0); }))))); }); (t195 * (less(({ const Value t194 = get(q2_6340, NM(70), SITE(139)); !t194.none() ? t194 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t196((truthy(get(q2_6340, NM(71), SITE(140))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t196.next();) { Value side7_6348 = t196.now();
{
double e_6349 = (less(side7_6348, Value(0.0), 1) ? 40.0 : 0.0); Value h0_6350 = ({ const Value t197[] = {get(w_6336, NM(72), SITE(141)), Value((5200.0 + e_6349)), Value(f3_6343)}; call(G.hash_29, undefined, t197, uint32_t(3)); }); double n3_6351 = std::floor(num(({ double t199 = (n0_6347 * (0.35 + (1.3 * num(h0_6350)))); add(Value(t199), ({ const Value t198[] = {get(w_6336, NM(72), SITE(142)), Value((5201.0 + e_6349)), Value(f3_6343)}; call(G.hash_29, undefined, t198, uint32_t(3)); })); })));
{ double j_6352 = 0.0;
for (; (j_6352 < n3_6351); (j_6352 = (j_6352 + 1.0))) {
(void)({ double t201 = f3_6343; f25(w_6336, c2_6345, t201, j_6352, side7_6348, time_6339, a2_6337, b_6338, q2_6340, out7_6341); });
} }
}
}
}
} }
return (truthy(get(q2_6340, NM(73), SITE(143))) ? out7_6341 : f23(out7_6341));
}
// limb6 7421
Value f38(Value p_6475, double w_6476, Value col_6477, Value L2_6461) { 
return ({ const Value t386 = L2_6461; ({ const Value t387[] = {listed({Value(0.0), p_6475, Value(w_6476), col_6477})}; invoke(t386, NM(5), SITE(319), t387, uint32_t(1)); }); });
}
// beach 9852
Value f165(Value K_7585, Value i0_7586, Value N8_7587, Value x02_7588, Value dx_7589, Value SP_7590, Value Y_7591) { Globals& G = *now_; 
const Value t2164 = K_7585; needObject(t2164); Value c2_7592 = get(t2164, NM(99), SITE(1428)); Value land_7593 = get(t2164, NM(62), SITE(1429)); Value world_7594 = get(t2164, NM(90), SITE(1430)); Value css11_7595 = get(t2164, NM(188), SITE(1431)); Value mixc12_7596 = get(t2164, NM(189), SITE(1432)); Value tone3_7597 = get(t2164, NM(248), SITE(1433)); Value L2_7598 = get(t2164, NM(190), SITE(1434));
Box* a2_7599 = box(Value((-1.0)));

{ double i_7603 = 0.0;
for (; less(Value(i_7603), N8_7587, 2); (void)(i_7603 = (i_7603 + 2.0))) {
{
bool q2_7604 = f166(i_7603, N8_7587, land_7593, i0_7586, dx_7589, world_7594);
if ((q2_7604 && less(a2_7599->v, Value(0.0), 0))) {
(void)(a2_7599->v = Value(i_7603));
}
if ((q2_7604 || less(a2_7599->v, Value(0.0), 0))) {
continue;
}
double n3_7605 = ({ double t2166 = i_7603; (t2166 - num(a2_7599->v)); });
if ((n3_7605 > 4.0)) {
{
Value col_7606 = ({ const Value t2167[] = {Value(95.0), ({ const Value t2168 = K_7585; ({ const Value t2169[] = {({ const Value t2170 = L2_7598; ({ const Value t2171[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2170, NM(229), SITE(1435), t2171, uint32_t(1)); }); })}; invoke(t2168, NM(245), SITE(1436), t2169, uint32_t(1)); }); })}; call(tone3_7597, undefined, t2167, uint32_t(2)); });
(void)({ const Value t2172 = c2_7592; invoke(t2172, NM(132), SITE(1437), nullptr, uint32_t(0)); });
{ double e_7612 = num(a2_7599->v);
for (; ({ double t2174 = e_7612; (t2174 <= i_7603); }); (void)(e_7612 = (e_7612 + 2.0))) {
(void)({ const Value t2175 = c2_7592; ({ Arr* t2176 = array(1); spread(t2176, f168(e_7612, 0.0, a2_7599, n3_7605, x02_7588, SP_7590, Y_7591, N8_7587, world_7594, i0_7586)); const Value t2176r = invoke(t2175, NM(138), SITE(1438), t2176->a, uint32_t(t2176->n)); keep(t2176); t2176r; }); });
} }
{ double e_7613 = i_7603;
for (; ({ double t2178 = e_7613; less(Value(t2178), a2_7599->v, 3); }); (void)(e_7613 = (e_7613 - 2.0))) {
(void)({ const Value t2179 = c2_7592; ({ Arr* t2180 = array(1); spread(t2180, f168(e_7613, 8.0, a2_7599, n3_7605, x02_7588, SP_7590, Y_7591, N8_7587, world_7594, i0_7586)); const Value t2180r = invoke(t2179, NM(138), SITE(1439), t2180->a, uint32_t(t2180->n)); keep(t2180); t2180r; }); });
} }
(void)({ const Value t2181 = c2_7592; invoke(t2181, NM(137), SITE(1440), nullptr, uint32_t(0)); });
(void)({ const Value t2183 = ({ const Value t2182[] = {col_7606, Value(0.9)}; call(css11_7595, undefined, t2182, uint32_t(2)); }); set(c2_7592, NM(49), t2183, SITE(1441)); t2183; });
(void)({ const Value t2184 = c2_7592; invoke(t2184, NM(134), SITE(1442), nullptr, uint32_t(0)); });
(void)({ const Value t2185 = c2_7592; invoke(t2185, NM(132), SITE(1443), nullptr, uint32_t(0)); });
{ double e_7614 = num(a2_7599->v);
for (; ({ double t2187 = e_7614; (t2187 <= i_7603); }); (void)(e_7614 = (e_7614 + 2.0))) {
(void)({ const Value t2188 = c2_7592; ({ Arr* t2189 = array(1); spread(t2189, f168(e_7614, 0.2, a2_7599, n3_7605, x02_7588, SP_7590, Y_7591, N8_7587, world_7594, i0_7586)); const Value t2189r = invoke(t2188, NM(138), SITE(1444), t2189->a, uint32_t(t2189->n)); keep(t2189); t2189r; }); });
} }
(void)({ const Value t2192 = ({ const Value t2190[] = {({ const Value t2191[] = {get(L2_7598, NM(195), SITE(1445)), G.WHITE4_329, Value((0.5 * num(get(L2_7598, NM(223), SITE(1446)))))}; call(mixc12_7596, undefined, t2191, uint32_t(3)); }), Value(0.6)}; call(css11_7595, undefined, t2190, uint32_t(2)); }); set(c2_7592, NM(131), t2192, SITE(1447)); t2192; });
(void)({ const double t2193 = 1.2; set(c2_7592, NM(135), Value(t2193), SITE(1448)); t2193; });
(void)({ const Value t2194 = c2_7592; invoke(t2194, NM(136), SITE(1449), nullptr, uint32_t(0)); });
}
}
(void)(a2_7599->v = Value((-1.0)));
}
} }
return undefined;
}
// function 16877
Value w288(const Call& c) { (void)c;   const Value seen2_8391 = c.fn->held_()[0]; Box* x2_8565 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__8394 = c.fn->held_()[2];  Value q2_8574 = c[0]; 
return Value((!truthy(({ const Value t4386 = seen2_8391; ({ const Value t4387[] = {element(q2_8574, 0.0)}; invoke(t4386, NM(10), SITE(2798), t4387, uint32_t(1)); }); })) && !truthy(({ Value t4388 = element(q2_8574, 0.0); f285(t4388, x2_8565->v, put__8394); }))));
}
// function 16588
Value w319(const Call& c) { (void)c;     Value a2_8681 = c[0]; Value b_8682 = c[1]; 
return add(a2_8681, b_8682);
}
// heavens 17212
Value f396(Value year_8901, Value day0_8902, Value t_8903, double lat2_8904, double lon_8905, double zone_8906) { Globals& G = *now_; if (missing(lon_8905)) lon_8905 = 10.0; if (missing(zone_8906)) zone_8906 = 1.0; 
Value day17_8907 = add(day0_8902, Value(std::floor((num(t_8903) / 24.0)))); double hr_8908 = (num(t_8903) - (std::floor((num(t_8903) / 24.0)) * 24.0)); double y_8909 = ({ double t4790 = ((2.0 * G.PI2_513) / 365.0); (t4790 * ((num(day17_8907) - 1.0) + ((hr_8908 - 12.0) / 24.0))); });
double eq_8910 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_8909))) - (0.032077 * std::sin(y_8909))) - (0.014615 * std::cos((2.0 * y_8909)))) - (0.040849 * std::sin((2.0 * y_8909)))));
double dec_8911 = ((((((0.006918 - (0.399912 * std::cos(y_8909))) + (0.070257 * std::sin(y_8909))) - (0.006758 * std::cos((2.0 * y_8909)))) + (0.000907 * std::sin((2.0 * y_8909)))) - (0.002697 * std::cos((3.0 * y_8909)))) + (0.00148 * std::sin((3.0 * y_8909))));
double ha_8912 = (((((((hr_8908 * 60.0) + eq_8910) + (4.0 * lon_8905)) - (60.0 * zone_8906)) / 4.0) - 180.0) * G.RAD2_514); Value sun_8913 = ({ const Value t4791[] = {Value(ha_8912), Value(dec_8911), Value(lat2_8904)}; call(G.altaz_525, undefined, t4791, uint32_t(3)); });
double d_8914 = ((num(add(Value(((num(({ const Value t4792 = global(NM(486), SITE(3147)); ({ const Value t4793[] = {year_8901, Value(0.0), Value(1.0)}; invoke(t4792, NM(487), SITE(3148), t4793, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_8907)) - 1.0) + ((hr_8908 - zone_8906) / 24.0)); double L2_8916 = f397(Value((218.316 + (13.176396 * d_8914)))); double M6_8917 = f397(Value((134.963 + (13.064993 * d_8914)))); double F6_8918 = f397(Value((93.272 + (13.22935 * d_8914)))); double lam2_8919 = (L2_8916 + ((6.289 * G.RAD2_514) * std::sin(M6_8917))); double bet_8920 = ((5.128 * G.RAD2_514) * std::sin(F6_8918)); double e_8921 = (23.439 * G.RAD2_514);
double ra_8922 = std::atan2(((std::sin(lam2_8919) * std::cos(e_8921)) - (std::tan(bet_8920) * std::sin(e_8921))), std::cos(lam2_8919)); double md_8923 = std::asin(((std::sin(bet_8920) * std::cos(e_8921)) + ((std::cos(bet_8920) * std::sin(e_8921)) * std::sin(lam2_8919)))); double lst_8924 = f397(Value(((280.46062 + (360.98564737 * d_8914)) + lon_8905)));
double g_8925 = f397(Value((357.528 + (0.9856003 * d_8914)))); double slon_8926 = ({ double t4795 = ({ double t4794 = f397(Value((280.46 + (0.9856474 * d_8914)))); (t4794 + ((1.915 * G.RAD2_514) * std::sin(g_8925))); }); (t4795 + ((0.02 * G.RAD2_514) * std::sin((2.0 * g_8925)))); }); double el2_8927 = std::acos(num(({ const Value t4796[] = {Value((std::cos(bet_8920) * std::cos((lam2_8919 - slon_8926)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t4796, uint32_t(3)); }))); bool wax_8928 = (std::sin((lam2_8919 - slon_8926)) > 0.0);
Value orbit_8929 = Value(function(w398, "orbit", 1, {Value(d_8914)}, 2)); Value E2_8930 = ({ const Value t4797[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_8929, undefined, t4797, uint32_t(1)); });
Value planets_8931 = ({ const Value t4798 = G.PLANETS_524; ({ const Value t4799[] = {Value(function(w399, "", 1, {orbit_8929, E2_8930, Value(e_8921), Value(lst_8924), Value(lat2_8904)}, 2))}; invoke(t4798, NM(41), SITE(3149), t4799, uint32_t(1)); }); });
return made(SHAPE(62), {sun_8913, ({ Obj* t4800 = object(3); copyInto(t4800, ({ const Value t4801[] = {Value((lst_8924 - ra_8922)), Value(md_8923), Value(lat2_8904)}; call(G.altaz_525, undefined, t4801, uint32_t(3)); })); t4800->put(NM(180), Value(((1.0 - std::cos(el2_8927)) / 2.0))); t4800->put(NM(490), Value(wax_8928)); Value{t4800}; }), planets_8931, Value(lst_8924), Value(lat2_8904)});
}
// function 21873
Value w466(const Call& c) { (void)c;     Value q2_9665 = c[0]; 
return q2_9665;
}
// head 22113
Value f492(Value K_9743, Value o_9744, double R3_9745, Value skin2_9746, Value tint4_9747) { Globals& G = *now_; 
const Value t6762 = K_9743; needObject(t6762); Value c2_9748 = get(t6762, NM(99), SITE(4638)); Value w_9749 = get(t6762, NM(32), SITE(4639)); Value line8_9750 = get(t6762, NM(195), SITE(4640)); Value disc_9751 = get(t6762, NM(207), SITE(4641)); Value area5_9752 = get(t6762, NM(203), SITE(4642)); Value hair_9753 = ({ const Value t6764 = ({ const Value t6763 = get(o_9744, NM(613), SITE(4643)); truthy(t6763) ? t6763 : tint4_9747; }); ({ const Value t6765[] = {({ const Value t6766 = get(o_9744, NM(104), SITE(4644)); truthy(t6766) ? t6766 : TX(67); })}; call(t6764, undefined, t6765, uint32_t(1)); }); }); Value hc_9754 = ({ const Value t6767[] = {({ const Value t6768 = get(o_9744, NM(116), SITE(4645)); truthy(t6768) ? t6768 : TX(305); })}; call(tint4_9747, undefined, t6767, uint32_t(1)); });
if (truthy(get(o_9744, NM(123), SITE(4646)))) {
{
(void)({ const Value t6769 = hair_9753; set(c2_9748, NM(49), t6769, SITE(4647)); t6769; });
(void)({ const Value t6770 = c2_9748; invoke(t6770, NM(132), SITE(4648), nullptr, uint32_t(0)); });
(void)({ const Value t6771 = c2_9748; ({ const Value t6772[] = {Value(((-R3_9745) * 0.55)), Value(((-R3_9745) * 0.75)), Value((R3_9745 * 0.62)), Value((R3_9745 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6771, NM(133), SITE(4649), t6772, uint32_t(7)); }); });
(void)({ const Value t6773 = c2_9748; invoke(t6773, NM(134), SITE(4650), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9744, NM(509), SITE(4651)))) {
{
(void)({ const Value t6774 = hair_9753; set(c2_9748, NM(131), t6774, SITE(4652)); t6774; });
(void)({ const double t6775 = (R3_9745 * 0.5); set(c2_9748, NM(135), Value(t6775), SITE(4653)); t6775; });
(void)({ const Value t6776 = c2_9748; invoke(t6776, NM(132), SITE(4654), nullptr, uint32_t(0)); });
(void)({ const Value t6777 = c2_9748; ({ const Value t6778[] = {Value(((-R3_9745) * 0.8)), Value((R3_9745 * 0.3))}; invoke(t6777, NM(139), SITE(4655), t6778, uint32_t(2)); }); });
(void)({ const Value t6779 = c2_9748; ({ const Value t6780[] = {Value(((-R3_9745) * 1.9)), Value(0.0), Value(((-R3_9745) * 1.5)), Value(((-R3_9745) * 1.2))}; invoke(t6779, NM(322), SITE(4656), t6780, uint32_t(4)); }); });
(void)({ const Value t6781 = c2_9748; invoke(t6781, NM(136), SITE(4657), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9744, NM(124), SITE(4658)))) {
{
(void)({ const Value t6782 = hair_9753; set(c2_9748, NM(49), t6782, SITE(4659)); t6782; });
(void)({ const Value t6783 = c2_9748; invoke(t6783, NM(132), SITE(4660), nullptr, uint32_t(0)); });
(void)({ const Value t6784 = c2_9748; ({ const Value t6785[] = {Value(((-R3_9745) * 0.5)), Value(((-R3_9745) * 0.32)), Value((R3_9745 * 0.66)), Value((R3_9745 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6784, NM(133), SITE(4661), t6785, uint32_t(7)); }); });
(void)({ const Value t6786 = c2_9748; invoke(t6786, NM(134), SITE(4662), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9744, NM(125), SITE(4663)))) {
(void)({ const Value t6787[] = {Value(((-R3_9745) * 0.9)), Value((R3_9745 * 0.7)), Value((R3_9745 * 0.5)), hair_9753, Value(false)}; call(disc_9751, undefined, t6787, uint32_t(5)); });
}
(void)({ const Value t6788[] = {Value(0.0), Value(0.0), Value(R3_9745), skin2_9746}; call(disc_9751, undefined, t6788, uint32_t(4)); });
if (!truthy(get(o_9744, NM(630), SITE(4664)))) {
{
(void)({ const Value t6789 = hair_9753; set(c2_9748, NM(49), t6789, SITE(4665)); t6789; });
(void)({ const Value t6790 = c2_9748; invoke(t6790, NM(132), SITE(4666), nullptr, uint32_t(0)); });
(void)({ const Value t6791 = c2_9748; ({ const Value t6792[] = {Value((-0.01)), Value(0.01), Value((R3_9745 * 1.07)), Value(0.35), ({ Value t6796 = G.PI3_673; add(t6796, Value((truthy(({ const Value t6795 = ({ const Value t6794 = ({ const Value t6793 = get(o_9744, NM(123), SITE(4667)); truthy(t6793) ? t6793 : get(o_9744, NM(125), SITE(4668)); }); truthy(t6794) ? t6794 : get(o_9744, NM(509), SITE(4669)); }); truthy(t6795) ? t6795 : get(o_9744, NM(124), SITE(4670)); })) ? 0.75 : 0.55))); })}; invoke(t6791, NM(146), SITE(4671), t6792, uint32_t(5)); }); });
(void)({ const Value t6797 = c2_9748; invoke(t6797, NM(134), SITE(4672), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6798 = hair_9753; set(c2_9748, NM(131), t6798, SITE(4673)); t6798; });
(void)({ const double t6799 = (R3_9745 * 0.3); set(c2_9748, NM(135), Value(t6799), SITE(4674)); t6799; });
(void)({ const Value t6800 = c2_9748; invoke(t6800, NM(132), SITE(4675), nullptr, uint32_t(0)); });
(void)({ const Value t6801 = c2_9748; ({ const Value t6802[] = {Value(0.0), Value(0.0), Value((R3_9745 * 0.92)), Value((num(G.PI3_673) * 0.8)), Value((num(G.PI3_673) * 1.2))}; invoke(t6801, NM(146), SITE(4676), t6802, uint32_t(5)); }); });
(void)({ const Value t6803 = c2_9748; invoke(t6803, NM(136), SITE(4677), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9744, NM(111), SITE(4678)))) {
{
(void)({ const Value t6804 = hair_9753; set(c2_9748, NM(49), t6804, SITE(4679)); t6804; });
(void)({ const Value t6805 = c2_9748; invoke(t6805, NM(132), SITE(4680), nullptr, uint32_t(0)); });
(void)({ const Value t6806 = c2_9748; ({ const Value t6807[] = {Value((R3_9745 * 0.1)), Value(((-R3_9745) * 0.1)), Value((R3_9745 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t6806, NM(146), SITE(4681), t6807, uint32_t(5)); }); });
(void)({ const Value t6808 = c2_9748; invoke(t6808, NM(134), SITE(4682), nullptr, uint32_t(0)); });
if (less(get(o_9744, NM(111), SITE(4683)), Value(1.0), 1)) {
(void)({ const Value t6809[] = {listed({listed({Value((R3_9745 * 0.9)), Value(((-R3_9745) * 0.4))}), listed({Value((R3_9745 * 0.5)), Value(((-R3_9745) * 2.4))}), listed({Value(((-R3_9745) * 0.1)), Value(((-R3_9745) * 0.9))})}), hair_9753, Value(false)}; call(area5_9752, undefined, t6809, uint32_t(3)); });
}
}
}
if (truthy(get(o_9744, NM(631), SITE(4684)))) {
{
(void)({ const Value t6810 = TX(312); set(c2_9748, NM(131), t6810, SITE(4685)); t6810; });
(void)({ const double t6811 = (R3_9745 * 0.34); set(c2_9748, NM(135), Value(t6811), SITE(4686)); t6811; });
(void)({ const Value t6812 = c2_9748; invoke(t6812, NM(132), SITE(4687), nullptr, uint32_t(0)); });
(void)({ const Value t6813 = c2_9748; ({ const Value t6814[] = {Value((R3_9745 * 0.25)), Value((R3_9745 * 0.18))}; invoke(t6813, NM(139), SITE(4688), t6814, uint32_t(2)); }); });
(void)({ const Value t6815 = c2_9748; ({ const Value t6816[] = {Value((R3_9745 * 0.95)), Value((R3_9745 * 0.18))}; invoke(t6815, NM(138), SITE(4689), t6816, uint32_t(2)); }); });
(void)({ const Value t6817 = c2_9748; invoke(t6817, NM(136), SITE(4690), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9744, NM(632), SITE(4691)))) {
{
(void)({ const Value t6818 = hair_9753; set(c2_9748, NM(131), t6818, SITE(4692)); t6818; });
(void)({ const double t6819 = (R3_9745 * 0.3); set(c2_9748, NM(135), Value(t6819), SITE(4693)); t6819; });
(void)({ const Value t6820 = c2_9748; invoke(t6820, NM(132), SITE(4694), nullptr, uint32_t(0)); });
(void)({ const Value t6821 = c2_9748; ({ const Value t6822[] = {Value((R3_9745 * 0.5)), Value(((-R3_9745) * 0.35))}; invoke(t6821, NM(139), SITE(4695), t6822, uint32_t(2)); }); });
(void)({ const Value t6823 = c2_9748; ({ const Value t6824[] = {Value((R3_9745 * 1.05)), Value(((-R3_9745) * 0.42))}; invoke(t6823, NM(138), SITE(4696), t6824, uint32_t(2)); }); });
(void)({ const Value t6825 = c2_9748; invoke(t6825, NM(136), SITE(4697), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9744, NM(633), SITE(4698)))) {
{
(void)({ const Value t6827 = ({ const Value t6826[] = {TX(313)}; call(tint4_9747, undefined, t6826, uint32_t(1)); }); set(c2_9748, NM(49), t6827, SITE(4699)); t6827; });
(void)({ const Value t6828 = line8_9750; set(c2_9748, NM(131), t6828, SITE(4700)); t6828; });
(void)({ const double t6829 = (0.7 * num(w_9749)); set(c2_9748, NM(135), Value(t6829), SITE(4701)); t6829; });
(void)({ const Value t6830 = c2_9748; invoke(t6830, NM(132), SITE(4702), nullptr, uint32_t(0)); });
(void)({ const Value t6831 = c2_9748; ({ const Value t6832[] = {Value(((-R3_9745) * 0.2)), Value((R3_9745 * 1.2))}; invoke(t6831, NM(139), SITE(4703), t6832, uint32_t(2)); }); });
(void)({ const Value t6833 = c2_9748; ({ const Value t6834[] = {Value((R3_9745 * 0.9)), Value((R3_9745 * 1.05))}; invoke(t6833, NM(138), SITE(4704), t6834, uint32_t(2)); }); });
(void)({ const Value t6835 = c2_9748; ({ const Value t6836[] = {Value((R3_9745 * 1.35)), Value(((-R3_9745) * 0.2))}; invoke(t6835, NM(138), SITE(4705), t6836, uint32_t(2)); }); });
(void)({ const Value t6837 = c2_9748; ({ const Value t6838[] = {Value((R3_9745 * 0.8)), Value(((-R3_9745) * 1.45))}; invoke(t6837, NM(138), SITE(4706), t6838, uint32_t(2)); }); });
(void)({ const Value t6839 = c2_9748; ({ const Value t6840[] = {Value(((-R3_9745) * 0.1)), Value(((-R3_9745) * 0.8))}; invoke(t6839, NM(138), SITE(4707), t6840, uint32_t(2)); }); });
(void)({ const Value t6841 = c2_9748; invoke(t6841, NM(137), SITE(4708), nullptr, uint32_t(0)); });
(void)({ const Value t6842 = c2_9748; invoke(t6842, NM(134), SITE(4709), nullptr, uint32_t(0)); });
(void)({ const Value t6843 = c2_9748; invoke(t6843, NM(136), SITE(4710), nullptr, uint32_t(0)); });
(void)({ const Value t6844 = TX(314); set(c2_9748, NM(49), t6844, SITE(4711)); t6844; });
(void)({ const Value t6845 = c2_9748; ({ const Value t6846[] = {Value((R3_9745 * 0.82)), Value((R3_9745 * 0.05)), Value((R3_9745 * 0.36)), Value((R3_9745 * 0.5))}; invoke(t6845, NM(235), SITE(4712), t6846, uint32_t(4)); }); });
}
}
if (truthy(get(o_9744, NM(634), SITE(4713)))) {
{
(void)({ const Value t6847[] = {listed({listed({Value((R3_9745 * 0.55)), Value((R3_9745 * 0.12))}), listed({Value((R3_9745 * 1.12)), Value(((-R3_9745) * 0.1))}), listed({Value((R3_9745 * 1.2)), Value(((-R3_9745) * 0.42))}), listed({Value((R3_9745 * 0.5)), Value(((-R3_9745) * 0.82))})}), ({ const Value t6848[] = {TX(315)}; call(tint4_9747, undefined, t6848, uint32_t(1)); })}; call(area5_9752, undefined, t6847, uint32_t(2)); });
(void)({ const Value t6850 = ({ const Value t6849[] = {TX(316)}; call(tint4_9747, undefined, t6849, uint32_t(1)); }); set(c2_9748, NM(131), t6850, SITE(4714)); t6850; });
(void)({ const double t6851 = (0.8 * num(w_9749)); set(c2_9748, NM(135), Value(t6851), SITE(4715)); t6851; });
(void)({ const Value t6852 = c2_9748; invoke(t6852, NM(132), SITE(4716), nullptr, uint32_t(0)); });
(void)({ const Value t6853 = c2_9748; ({ const Value t6854[] = {Value((R3_9745 * 0.5)), Value(((-R3_9745) * 0.3))}; invoke(t6853, NM(139), SITE(4717), t6854, uint32_t(2)); }); });
(void)({ const Value t6855 = c2_9748; ({ const Value t6856[] = {Value(((-R3_9745) * 0.85)), Value((R3_9745 * 0.1))}; invoke(t6855, NM(138), SITE(4718), t6856, uint32_t(2)); }); });
(void)({ const Value t6857 = c2_9748; invoke(t6857, NM(136), SITE(4719), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9744, NM(635), SITE(4720)))) {
{
(void)({ const Value t6858[] = {listed({listed({Value((R3_9745 * 0.5)), Value((R3_9745 * 0.1))}), listed({Value((R3_9745 * 1.05)), Value((R3_9745 * 0.02))}), listed({Value((R3_9745 * 1.25)), Value(((-R3_9745) * 0.5))}), listed({Value((R3_9745 * 0.4)), Value(((-R3_9745) * 0.9))})}), ({ const Value t6859[] = {TX(317)}; call(tint4_9747, undefined, t6859, uint32_t(1)); })}; call(area5_9752, undefined, t6858, uint32_t(2)); });
(void)({ const Value t6860[] = {Value((R3_9745 * 0.72)), Value(((-R3_9745) * 0.5)), Value((R3_9745 * 0.36)), ({ const Value t6861[] = {TX(318)}; call(tint4_9747, undefined, t6861, uint32_t(1)); })}; call(disc_9751, undefined, t6860, uint32_t(4)); });
(void)({ const Value t6862[] = {Value((R3_9745 * 0.72)), Value(((-R3_9745) * 0.5)), Value((R3_9745 * 0.17)), ({ const Value t6863[] = {TX(319)}; call(tint4_9747, undefined, t6863, uint32_t(1)); }), Value(false)}; call(disc_9751, undefined, t6862, uint32_t(5)); });
}
}
if (truthy(get(o_9744, NM(636), SITE(4721)))) {
{
(void)({ const Value t6864 = TX(320); set(c2_9748, NM(49), t6864, SITE(4722)); t6864; });
(void)({ const Value t6865 = c2_9748; invoke(t6865, NM(132), SITE(4723), nullptr, uint32_t(0)); });
(void)({ const Value t6866 = c2_9748; ({ const Value t6867[] = {Value(0.0), Value(0.0), Value((R3_9745 * 1.1)), Value(0.0), Value(G.TAU14_667)}; invoke(t6866, NM(146), SITE(4724), t6867, uint32_t(5)); }); });
(void)({ const Value t6868 = c2_9748; invoke(t6868, NM(134), SITE(4725), nullptr, uint32_t(0)); });
(void)({ const Value t6869 = skin2_9746; set(c2_9748, NM(49), t6869, SITE(4726)); t6869; });
(void)({ const Value t6870 = c2_9748; ({ const Value t6871[] = {Value((R3_9745 * 0.3)), Value((R3_9745 * 0.05)), Value((R3_9745 * 0.8)), Value((R3_9745 * 0.35))}; invoke(t6870, NM(235), SITE(4727), t6871, uint32_t(4)); }); });
}
}
if (truthy(get(o_9744, NM(637), SITE(4728)))) {
{
bool u_9756 = less(get(o_9744, NM(637), SITE(4729)), Value(1.0), 1);
(void)({ const Value t6872 = TX(321); set(c2_9748, NM(131), t6872, SITE(4730)); t6872; });
(void)({ const Value t6874 = ({ const Value t6873[] = {Value((R3_9745 * 0.22)), Value((1.1 * num(w_9749)))}; call(G.max2_671, undefined, t6873, uint32_t(2)); }); set(c2_9748, NM(135), t6874, SITE(4731)); t6874; });
(void)({ const Value t6875 = c2_9748; invoke(t6875, NM(132), SITE(4732), nullptr, uint32_t(0)); });
if (u_9756) {
(void)({ const Value t6876 = c2_9748; ({ const Value t6877[] = {Value(0.0), Value(0.0), Value((R3_9745 * 1.14)), Value(0.25), Value((num(G.PI3_673) * 0.97))}; invoke(t6876, NM(146), SITE(4733), t6877, uint32_t(5)); }); });
} else {
(void)({ const Value t6878 = c2_9748; ({ const Value t6879[] = {Value((R3_9745 * 0.05)), Value(((-R3_9745) * 1.35)), Value((R3_9745 * 0.75)), Value((num(G.PI3_673) * 0.95)), Value((G.TAU14_667 * 0.99))}; invoke(t6878, NM(146), SITE(4734), t6879, uint32_t(5)); }); });
}
(void)({ const Value t6880 = c2_9748; invoke(t6880, NM(136), SITE(4735), nullptr, uint32_t(0)); });
(void)({ const Value t6881[] = {Value((u_9756 ? ((-R3_9745) * 0.22) : ((-R3_9745) * 0.55))), Value((u_9756 ? ((-R3_9745) * 0.06) : ((-R3_9745) * 1.45))), Value((R3_9745 * 0.36)), TX(321)}; call(disc_9751, undefined, t6881, uint32_t(4)); });
}
}
Value H5_9755 = get(o_9744, NM(115), SITE(4736));
if (!truthy(H5_9755)) {
return undefined;
}
(void)({ const Value t6882 = hc_9754; set(c2_9748, NM(49), t6882, SITE(4737)); t6882; });
(void)({ const Value t6883 = line8_9750; set(c2_9748, NM(131), t6883, SITE(4738)); t6883; });
(void)({ const double t6884 = (0.7 * num(w_9749)); set(c2_9748, NM(135), Value(t6884), SITE(4739)); t6884; });
(void)({ const Value t6885 = c2_9748; invoke(t6885, NM(132), SITE(4740), nullptr, uint32_t(0)); });
if ((equal(H5_9755, Value(5.0)) || equal(H5_9755, Value(9.0)))) {
{
double W6_9757 = (equal(H5_9755, Value(9.0)) ? 3.1 : 2.05); double T4_9758 = (equal(H5_9755, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t6886 = c2_9748; ({ const Value t6887[] = {Value(((-R3_9745) * W6_9757)), Value((R3_9745 * 0.75))}; invoke(t6886, NM(139), SITE(4741), t6887, uint32_t(2)); }); });
(void)({ const Value t6888 = c2_9748; ({ const Value t6889[] = {Value(((-R3_9745) * 1.2)), Value((R3_9745 * 0.35)), Value(0.0), Value((R3_9745 * 0.4))}; invoke(t6888, NM(322), SITE(4742), t6889, uint32_t(4)); }); });
(void)({ const Value t6890 = c2_9748; ({ const Value t6891[] = {Value((R3_9745 * 1.2)), Value((R3_9745 * 0.35)), Value((R3_9745 * W6_9757)), Value((R3_9745 * 0.75))}; invoke(t6890, NM(322), SITE(4743), t6891, uint32_t(4)); }); });
(void)({ const Value t6892 = c2_9748; ({ const Value t6893[] = {Value((R3_9745 * 1.2)), Value((R3_9745 * 0.7)), Value((R3_9745 * 0.8)), Value((R3_9745 * 0.75))}; invoke(t6892, NM(322), SITE(4744), t6893, uint32_t(4)); }); });
(void)({ const Value t6894 = c2_9748; ({ const Value t6895[] = {Value((R3_9745 * 0.55)), Value((R3_9745 * T4_9758))}; invoke(t6894, NM(138), SITE(4745), t6895, uint32_t(2)); }); });
(void)({ const Value t6896 = c2_9748; ({ const Value t6897[] = {Value(0.0), Value((R3_9745 * (T4_9758 - 0.25))), Value(((-R3_9745) * 0.55)), Value((R3_9745 * T4_9758))}; invoke(t6896, NM(322), SITE(4746), t6897, uint32_t(4)); }); });
(void)({ const Value t6898 = c2_9748; ({ const Value t6899[] = {Value(((-R3_9745) * 0.8)), Value((R3_9745 * 0.75))}; invoke(t6898, NM(138), SITE(4747), t6899, uint32_t(2)); }); });
(void)({ const Value t6900 = c2_9748; invoke(t6900, NM(137), SITE(4748), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9755, Value(6.0))) {
{
(void)({ const Value t6901 = c2_9748; ({ const Value t6902[] = {Value(((-R3_9745) * 2.0)), Value((R3_9745 * 0.2))}; invoke(t6901, NM(139), SITE(4749), t6902, uint32_t(2)); }); });
(void)({ const Value t6903 = c2_9748; ({ const Value t6904[] = {Value(0.0), Value((R3_9745 * 1.75))}; invoke(t6903, NM(138), SITE(4750), t6904, uint32_t(2)); }); });
(void)({ const Value t6905 = c2_9748; ({ const Value t6906[] = {Value((R3_9745 * 2.0)), Value((R3_9745 * 0.2))}; invoke(t6905, NM(138), SITE(4751), t6906, uint32_t(2)); }); });
(void)({ const Value t6907 = c2_9748; invoke(t6907, NM(137), SITE(4752), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9755, Value(7.0))) {
{
(void)({ const Value t6908 = c2_9748; ({ const Value t6909[] = {Value(0.0), Value((R3_9745 * 0.7)), Value((R3_9745 * 1.25)), Value((R3_9745 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6908, NM(133), SITE(4753), t6909, uint32_t(7)); }); });
}
} else {
if (equal(H5_9755, Value(8.0))) {
{
(void)({ const Value t6910 = c2_9748; ({ const Value t6911[] = {Value((-0.01)), Value(0.01), Value((R3_9745 * 1.13)), Value(0.3), add(G.PI3_673, Value(1.1))}; invoke(t6910, NM(146), SITE(4754), t6911, uint32_t(5)); }); });
(void)({ const Value t6912 = c2_9748; ({ const Value t6913[] = {Value(((-R3_9745) * 0.9)), Value(((-R3_9745) * 1.5))}; invoke(t6912, NM(138), SITE(4755), t6913, uint32_t(2)); }); });
(void)({ const Value t6914 = c2_9748; invoke(t6914, NM(137), SITE(4756), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9755, Value(4.0))) {
{
(void)({ const Value t6915 = c2_9748; ({ const Value t6916[] = {Value(0.0), Value((R3_9745 * 0.1)), Value((R3_9745 * 1.25)), Value((-0.35)), add(G.PI3_673, Value(0.3))}; invoke(t6915, NM(146), SITE(4757), t6916, uint32_t(5)); }); });
(void)({ const Value t6917 = c2_9748; invoke(t6917, NM(137), SITE(4758), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t6918 = c2_9748; ({ const Value t6919[] = {Value(0.0), Value(0.02), Value((R3_9745 * 1.08)), Value(0.0), G.PI3_673}; invoke(t6918, NM(146), SITE(4759), t6919, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t6920 = c2_9748; invoke(t6920, NM(134), SITE(4760), nullptr, uint32_t(0)); });
if (equal(H5_9755, Value(2.0))) {
(void)({ const Value t6921 = c2_9748; ({ const Value t6922[] = {Value(((-R3_9745) * 1.8)), Value(0.02), Value((R3_9745 * 3.6)), Value(0.035)}; invoke(t6921, NM(235), SITE(4761), t6922, uint32_t(4)); }); });
}
if (equal(H5_9755, Value(1.0))) {
(void)({ const Value t6923 = c2_9748; ({ const Value t6924[] = {Value(0.0), Value(0.02), Value((R3_9745 * 1.8)), Value(0.03)}; invoke(t6923, NM(235), SITE(4762), t6924, uint32_t(4)); }); });
}
if (equal(H5_9755, Value(3.0))) {
{
(void)({ const Value t6925 = c2_9748; invoke(t6925, NM(132), SITE(4763), nullptr, uint32_t(0)); });
(void)({ const Value t6926 = c2_9748; ({ const Value t6927[] = {Value(0.0), Value((R3_9745 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU14_667)}; invoke(t6926, NM(146), SITE(4764), t6927, uint32_t(5)); }); });
(void)({ const Value t6928 = c2_9748; invoke(t6928, NM(134), SITE(4765), nullptr, uint32_t(0)); });
}
}
if ((less(H5_9755, Value(3.0), 1) && less(w_9749, Value(0.12), 0))) {
(void)({ const Value t6929 = c2_9748; invoke(t6929, NM(136), SITE(4766), nullptr, uint32_t(0)); });
}
return undefined;
}
// loot 22416
Value w532(const Call& c) { (void)c;   const Value disc_9771 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
(void)({ const Value t7118[] = {add(x_9775, Value(0.04)), Value((num(y_9776) - 0.2)), Value(0.17), ({ const Value t7119[] = {TX(359)}; call(tint4_9767, undefined, t7119, uint32_t(1)); })}; call(disc_9771, undefined, t7118, uint32_t(4)); });
(void)({ Value t7121 = listed({listed({add(x_9775, Value(0.02)), Value((num(y_9776) - 0.04))}), listed({add(x_9775, Value(0.06)), add(y_9776, Value(0.02))})}); f495(t7121, 0.05, ({ const Value t7120[] = {TX(359)}; call(tint4_9767, undefined, t7120, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// ear 23024
Value f596(Value e_9990, bool far6_9991, Value sg_9992, Value base10_9993, Value hcol_9875, double flick22_9885, double flick3_9884, Value face4_9923, Value ha_9917, bool step3_9863, double ph_9889, Value eat_9888, Box* c2_9849, bool near11_9865, Value al_9887, Value line8_9868, double lw_9867, double hs_9914) { Globals& G = *now_; if (missing(sg_9992)) sg_9992 = Value(1.0); if (missing(base10_9993)) base10_9993 = hcol_9875; 
const Value t7882 = listOf(e_9990); Value X_9994 = element(t7882, 0.0); Value Y_9995 = element(t7882, 1.0); Value l_9996 = element(t7882, 2.0); Value w_9997 = element(t7882, 3.0); Value a2_9998 = element(t7882, 4.0); Value t_9999 = element(t7882, 5.0);
(void)(a2_9998 = ({ Value t7887 = a2_9998; add(t7887, Value(({ double t7886 = ({ double t7885 = (((far6_9991 ? (-0.22) : 0.0) + ((far6_9991 ? flick22_9885 : flick3_9884) * 0.5)) - (((!equal(t_9999, TX(450)) && !equal(t_9999, TX(451))) && !truthy(face4_9923)) ? (num(ha_9917) * 0.8) : 0.0)); (t7885 + ((equal(t_9999, TX(450)) && !truthy(face4_9923)) ? ({ double t7884 = (-num(ha_9917)); (t7884 + (step3_9863 ? (0.22 * num(({ const Value t7883[] = {Value(((ph_9889 * G.TAU15_687) * 2.0))}; call(G.sin3_688, undefined, t7883, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t7886 + (truthy(eat_9888) ? 0.0 : 0.0)); }))); }));
double dx_10000 = (num(({ const Value t7888[] = {a2_9998}; call(G.cos3_689, undefined, t7888, uint32_t(1)); })) * num(sg_9992)); Value dy_10001 = ({ const Value t7889[] = {a2_9998}; call(G.sin3_688, undefined, t7889, uint32_t(1)); }); double nx_10002 = ((-num(dy_10001)) * num(w_9997)); double ny_10003 = (dx_10000 * num(w_9997));
(void)(X_9994 = ({ Value t7890 = X_9994; add(t7890, Value(((far6_9991 && !truthy(face4_9923)) ? 0.035 : 0.0))); }));
(void)({ const Value t7891 = c2_9849->v; invoke(t7891, NM(132), SITE(5120), nullptr, uint32_t(0)); });
if (equal(t_9999, TX(451))) {
{
(void)({ const Value t7892 = c2_9849->v; ({ const Value t7893[] = {({ Value t7894 = X_9994; add(t7894, Value(((dx_10000 * num(l_9996)) * 0.5))); }), add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.5))), w_9997, Value((num(l_9996) * 0.62)), Value((std::atan2(num(dy_10001), dx_10000) - (num(G.PI4_697) / 2.0))), Value(0.0), Value(G.TAU15_687)}; invoke(t7892, NM(133), SITE(5121), t7893, uint32_t(7)); }); });
}
} else {
if (equal(t_9999, TX(70))) {
(void)({ const Value t7895 = c2_9849->v; ({ const Value t7896[] = {({ Value t7897 = X_9994; add(t7897, Value(((dx_10000 * num(l_9996)) * 0.35))); }), add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.35))), Value((num(l_9996) * 0.62)), Value(0.0), Value(G.TAU15_687)}; invoke(t7895, NM(146), SITE(5122), t7896, uint32_t(5)); }); });
} else {
{
(void)({ const Value t7898 = c2_9849->v; ({ const Value t7899[] = {Value((num(X_9994) - (nx_10002 * 0.7))), Value((num(Y_9995) - (ny_10003 * 0.7)))}; invoke(t7898, NM(139), SITE(5123), t7899, uint32_t(2)); }); });
(void)({ const Value t7900 = c2_9849->v; ({ const Value t7901[] = {Value(({ Value t7903 = ({ Value t7902 = X_9994; add(t7902, Value(((dx_10000 * num(l_9996)) * 0.5))); }); (num(t7903) - (nx_10002 * (equal(t_9999, TX(452)) ? 0.9 : 1.25))); })), Value(({ Value t7904 = add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.5))); (num(t7904) - (ny_10003 * (equal(t_9999, TX(452)) ? 0.9 : 1.25))); })), ({ Value t7905 = X_9994; add(t7905, Value((dx_10000 * num(l_9996)))); }), add(Y_9995, Value((num(dy_10001) * num(l_9996))))}; invoke(t7900, NM(322), SITE(5124), t7901, uint32_t(4)); }); });
(void)({ const Value t7906 = c2_9849->v; ({ const Value t7907[] = {({ Value t7909 = ({ Value t7908 = X_9994; add(t7908, Value(((dx_10000 * num(l_9996)) * 0.5))); }); add(t7909, Value((nx_10002 * (equal(t_9999, TX(452)) ? 0.9 : 1.25)))); }), ({ Value t7910 = add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.5))); add(t7910, Value((ny_10003 * (equal(t_9999, TX(452)) ? 0.9 : 1.25)))); }), add(X_9994, Value((nx_10002 * 0.7))), add(Y_9995, Value((ny_10003 * 0.7)))}; invoke(t7906, NM(322), SITE(5125), t7907, uint32_t(4)); }); });
(void)({ const Value t7911 = c2_9849->v; invoke(t7911, NM(137), SITE(5126), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t7914 = c2_9849->v; ({ const Value t7913 = (far6_9991 ? ({ const Value t7912[] = {base10_9993, TX(453), Value(0.28)}; call(G.blend2_702, undefined, t7912, uint32_t(3)); }) : base10_9993); set(t7914, NM(49), t7913, SITE(5127)); t7913; }); });
(void)({ const Value t7915 = c2_9849->v; invoke(t7915, NM(134), SITE(5128), nullptr, uint32_t(0)); });
if (near11_9865) {
{
(void)({ Value t7917 = c2_9849->v; ({ const double t7916 = (num(al_9887) * 0.5); set(t7917, NM(151), Value(t7916), SITE(5129)); t7916; }); });
(void)({ const Value t7918 = line8_9868; set(c2_9849->v, NM(131), t7918, SITE(5130)); t7918; });
(void)({ const double t7919 = (lw_9867 / hs_9914); set(c2_9849->v, NM(135), Value(t7919), SITE(5131)); t7919; });
(void)({ const Value t7920 = c2_9849->v; invoke(t7920, NM(136), SITE(5132), nullptr, uint32_t(0)); });
(void)({ const Value t7921 = al_9887; set(c2_9849->v, NM(151), t7921, SITE(5133)); t7921; });
}
}
if (((near11_9865 && !far6_9991) && (equal(t_9999, TX(79)) || equal(t_9999, TX(452))))) {
{
(void)({ const Value t7922 = c2_9849->v; invoke(t7922, NM(132), SITE(5134), nullptr, uint32_t(0)); });
(void)({ const Value t7923 = c2_9849->v; ({ const Value t7924[] = {({ Value t7925 = X_9994; add(t7925, Value(((dx_10000 * num(l_9996)) * 0.18))); }), add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.18)))}; invoke(t7923, NM(139), SITE(5135), t7924, uint32_t(2)); }); });
(void)({ const Value t7926 = c2_9849->v; ({ const Value t7927[] = {add(({ Value t7928 = X_9994; add(t7928, Value(((dx_10000 * num(l_9996)) * 0.5))); }), Value((nx_10002 * 0.55))), add(add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.5))), Value((ny_10003 * 0.55))), ({ Value t7929 = X_9994; add(t7929, Value(((dx_10000 * num(l_9996)) * 0.84))); }), add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.84)))}; invoke(t7926, NM(322), SITE(5136), t7927, uint32_t(4)); }); });
(void)({ const Value t7930 = c2_9849->v; ({ const Value t7931[] = {Value((num(({ Value t7932 = X_9994; add(t7932, Value(((dx_10000 * num(l_9996)) * 0.5))); })) - (nx_10002 * 0.4))), Value((num(add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.5)))) - (ny_10003 * 0.4))), ({ Value t7933 = X_9994; add(t7933, Value(((dx_10000 * num(l_9996)) * 0.18))); }), add(Y_9995, Value(((num(dy_10001) * num(l_9996)) * 0.18)))}; invoke(t7930, NM(322), SITE(5137), t7931, uint32_t(4)); }); });
(void)({ Value t7936 = c2_9849->v; ({ const Value t7935 = ({ const Value t7934[] = {base10_9993, TX(454), Value(0.45)}; call(G.blend2_702, undefined, t7934, uint32_t(3)); }); set(t7936, NM(49), t7935, SITE(5138)); t7935; }); });
(void)({ const Value t7937 = c2_9849->v; invoke(t7937, NM(134), SITE(5139), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24073
Value w630(const Call& c) { (void)c;   const Value o_10214 = c.fn->held_()[0];  Value v_10299 = c[0]; 
return (truthy(get(o_10214, NM(255), SITE(6141))) ? ({ const Value t9374 = o_10214; ({ const Value t9375[] = {v_10299}; invoke(t9374, NM(255), SITE(6140), t9375, uint32_t(1)); }); }) : v_10299);
}
// function 26487
Value w707(const Call& c) { (void)c;   const Value r_10916 = c.fn->held_()[0]; Box* e_10970 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_10971 = c[0]; 
return Value((num(v_10971) * (0.78 + (0.34 * num(({ const Value t11713[] = {Value(70.0), e_10970->v}; call(r_10916, undefined, t11713, uint32_t(2)); }))))));
}
// run9 26736
Value f728(Value z_11105, double al_11106, double w_11107, Value c2_11075, double n3_11089, Value XS_11088, Value PX_11080, Value PY_11081, Value world_11076, Value css11_11077, Value mark_11094) { 
(void)({ const Value t11851 = c2_11075; invoke(t11851, NM(132), SITE(7606), nullptr, uint32_t(0)); });
{ double q2_11108 = 0.0;
for (; (q2_11108 <= n3_11089); (q2_11108 = (q2_11108 + 1.0))) {
{
Value X_11109 = element(XS_11088, q2_11108); Value Z5_11110 = ({ const Value t11853[] = {X_11109}; call(z_11105, undefined, t11853, uint32_t(1)); });
(void)({ const Value t11854 = c2_11075; const Value t11855 = element(t11854, (truthy(q2_11108) ? TX(87) : TX(88))); ({ const Value t11856[] = {({ const Value t11857[] = {X_11109, Z5_11110}; call(PX_11080, undefined, t11857, uint32_t(2)); }), ({ const Value t11858[] = {({ const Value t11859 = world_11076; ({ const Value t11860[] = {X_11109}; invoke(t11859, NM(338), SITE(7607), t11860, uint32_t(1)); }); }), Z5_11110}; call(PY_11081, undefined, t11858, uint32_t(2)); })}; call(t11855, t11854, t11856, uint32_t(2)); }); });
}
} }
(void)({ const Value t11862 = ({ const Value t11861[] = {mark_11094, Value(al_11106)}; call(css11_11077, undefined, t11861, uint32_t(2)); }); set(c2_11075, NM(131), t11862, SITE(7608)); t11862; });
(void)({ const double t11863 = w_11107; set(c2_11075, NM(135), Value(t11863), SITE(7609)); t11863; });
(void)({ const Value t11864 = c2_11075; invoke(t11864, NM(136), SITE(7610), nullptr, uint32_t(0)); });
return undefined;
}
// r 26869
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11220 = c.fn->held_()[0];  Value n3_11241 = c[0]; 
return ({ const Value t12068[] = {({ const Value t12069 = get(i_11220, NM(72), SITE(7752)); truthy(t12069) ? t12069 : Value(1.0); }), n3_11241}; call(G.hash_29, undefined, t12068, uint32_t(2)); });
}
// near11 27465
Value f767(Value X_11328, Value i_11302) { Globals& G = *now_; 
return ({ const Value t12335[] = {Value((num(X_11328) - num(get(i_11302, NM(81), SITE(7959)))))}; call(G.tarmac_823, undefined, t12335, uint32_t(1)); });
}
Value w767(const Call& c) { (void)c; const Value i_11302 = c.fn->held_()[0]; return Value(f767(c[0], i_11302)); }
// function 28175
Value w846(const Call& c) { (void)c;   const Value S37_11632 = c.fn->held_()[0];  Value a2_11636 = c[0]; Value i_11637 = c[1]; 
return ({ const Value t13448 = a2_11636; ({ const Value t13449[] = {Value(({ double t13450 = (num(get(S37_11632, NM(0), SITE(8548))) - 3.0); (t13450 + (num(i_11637) * 3.0)); })), get(S37_11632, NM(74), SITE(8549))}; invoke(t13448, NM(886), SITE(8550), t13449, uint32_t(2)); }); });
}
// function 28313
Value w879(const Call& c) { (void)c;   const Value c2_11686 = c.fn->held_()[0];   
return ({ const Value t13720 = c2_11686; ({ const Value t13721[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t13720, NM(268), SITE(8725), t13721, uint32_t(1)); }); });
}
// function 28831
static Sleeper g966(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11872 = c[0]; 
(void)({ const bool t14809 = true; set(S37_11872, NM(263), Value(t14809), SITE(9490)); t14809; });
Value o_11873 = ({ const Value t14810 = S37_11872; ({ const Value t14811[] = {({ Obj* t14812 = object(3); copyInto(t14812, ({ const Value t14813 = S37_11872; ({ const Value t14814[] = {TX(653)}; invoke(t14813, NM(877), SITE(9491), t14814, uint32_t(1)); }); })); t14812->put(NM(115), Value(6.0)); t14812->put(NM(116), TX(59)); Value{t14812}; }), TX(35)}; invoke(t14810, NM(888), SITE(9492), t14811, uint32_t(2)); }); }); Value e_11874 = ({ const Value t14815 = S37_11872; ({ const Value t14816[] = {TX(1022), null, made(SHAPE(197), {Value((num(get(o_11873, NM(0), SITE(9493))) - 3.5)), add(get(S37_11872, NM(74), SITE(9494)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t14815, NM(889), SITE(9495), t14816, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14817 = S37_11872; ({ const Value t14818[] = {({ const Value t14819 = o_11873; ({ const Value t14820[] = {add(get(S37_11872, NM(0), SITE(9496)), Value(1.0)), get(S37_11872, NM(74), SITE(9497)), made(SHAPE(169), {Value(0.9)})}; invoke(t14819, NM(886), SITE(9498), t14820, uint32_t(3)); }); }), ({ const Value t14821 = e_11874; ({ const Value t14822[] = {Value((num(get(S37_11872, NM(0), SITE(9499))) - 2.4)), add(get(S37_11872, NM(74), SITE(9500)), Value(0.1)), made(SHAPE(169), {Value(0.9)})}; invoke(t14821, NM(886), SITE(9501), t14822, uint32_t(3)); }); })}; invoke(t14817, NM(232), SITE(9502), t14818, uint32_t(2)); }); })});
Value k_11875 = ({ const Value t14823 = S37_11872; ({ const Value t14824[] = {TX(702), TX(32)}; invoke(t14823, NM(888), SITE(9503), t14824, uint32_t(2)); }); });
(void)({ const Value t14825 = TX(1017); set(k_11875, NM(10), t14825, SITE(9504)); t14825; });
(void)(co_await Each{({ const Value t14826 = k_11875; ({ const Value t14827[] = {add(get(S37_11872, NM(0), SITE(9505)), Value(2.0)), get(S37_11872, NM(74), SITE(9506))}; invoke(t14826, NM(886), SITE(9507), t14827, uint32_t(2)); }); })});
(void)({ const Value t14828 = S37_11872; ({ const Value t14829[] = {TX(1022), Value((-12.0)), e_11874}; invoke(t14828, NM(870), SITE(9508), t14829, uint32_t(3)); }); });
(void)({ const double t14830 = 0.6; set(e_11874, NM(727), Value(t14830), SITE(9509)); t14830; });
(void)(co_await Each{({ const Value t14831 = S37_11872; ({ const Value t14832[] = {({ const Value t14833 = k_11875; ({ const Value t14834[] = {TX(900), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14833, NM(890), SITE(9510), t14834, uint32_t(3)); }); }), ({ const Value t14835 = o_11873; ({ const Value t14836[] = {TX(797), Value(3.0)}; invoke(t14835, NM(890), SITE(9511), t14836, uint32_t(2)); }); })}; invoke(t14831, NM(232), SITE(9512), t14832, uint32_t(2)); }); })});
(void)({ const Value t14837 = ({ 0.0; undefined; }); set(k_11875, NM(10), t14837, SITE(9513)); t14837; });
(void)({ const double t14838 = 0.0; set(e_11874, NM(727), Value(t14838), SITE(9514)); t14838; });
(void)({ const Value t14839 = S37_11872; ({ const Value t14840[] = {TX(939), Value((-18.0)), k_11875}; invoke(t14839, NM(870), SITE(9515), t14840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14841 = k_11875; ({ const Value t14842[] = {TX(931), Value(2.0)}; invoke(t14841, NM(890), SITE(9516), t14842, uint32_t(2)); }); })});
(void)({ const Value t14843 = S37_11872; ({ const Value t14844[] = {({ const Value t14845 = k_11875; ({ const Value t14846[] = {Value(1.0)}; invoke(t14845, NM(892), SITE(9517), t14846, uint32_t(1)); }); })}; invoke(t14843, NM(283), SITE(9518), t14844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14847 = S37_11872; ({ const Value t14848[] = {({ const Value t14849 = o_11873; ({ const Value t14850[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t14849, NM(892), SITE(9519), t14850, uint32_t(2)); }); }), ({ const Value t14851 = Value(function(w967, "", 0, {e_11874, S37_11872}, 0)); call(t14851, undefined, nullptr, uint32_t(0)); })}; invoke(t14847, NM(232), SITE(9520), t14848, uint32_t(2)); }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28954
Value w985(const Call& c) { (void)c;     Value a2_11912 = c[0]; 
return ({ const Value t15107 = ({ 0.0; undefined; }); set(a2_11912, NM(10), t15107, SITE(9701)); t15107; });
}
// function 28971
static Sleeper g990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_11921 = c.fn->held_()[0]; const Value v_11918 = c.fn->held_()[1]; Box* i_11920 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_11917 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15146 = a2_11921; ({ const Value t15147[] = {Value(({ double t15148 = (num(get(v_11918, NM(0), SITE(9724))) - 2.6); (t15148 + (num(i_11920->v) * 1.05)); })), Value((num(get(v_11918, NM(77), SITE(9725))) - 0.1))}; invoke(t15146, NM(886), SITE(9726), t15147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15149 = a2_11921; ({ const Value t15150[] = {({ const Value t15151 = S37_11917; ({ const Value t15152[] = {TX(711), TX(1035), TX(46), TX(45)}; invoke(t15151, NM(887), SITE(9727), t15152, uint32_t(4)); }); }), ({ const Value t15153 = S37_11917; ({ const Value t15154[] = {Value(6.0), Value(10.0)}; invoke(t15153, NM(86), SITE(9728), t15154, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t15149, NM(890), SITE(9729), t15150, uint32_t(3)); }); })});
if ((Jmod(num(i_11920->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t15155 = a2_11921; ({ const Value t15156[] = {({ const Value t15157 = S37_11917; ({ const Value t15158[] = {Value(6.0), Value(10.0)}; invoke(t15157, NM(86), SITE(9730), t15158, uint32_t(2)); }); })}; invoke(t15155, NM(331), SITE(9731), t15156, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15159[] = {S37_11917, a2_11921, ({ const Value t15160 = S37_11917; ({ const Value t15161[] = {Value(4.0), Value(9.0)}; invoke(t15160, NM(86), SITE(9732), t15161, uint32_t(2)); }); })}; call(G.idle_5369, undefined, t15159, uint32_t(3)); })});
co_return undefined;
}
Value w990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29248
Value w1029(const Call& c) { (void)c;     Value a2_12012 = c[0]; 
return Value(({ const Value t15795 = a2_12012; const Value t15797 = get(t15795, NM(0), SITE(10113)); const double t15798 = (num(t15797) - 1.6); set(t15795, NM(0), Value(t15798), SITE(10114)); t15798; }));
}
// function 29584
Value w1069(const Call& c) { (void)c;   const Value o_12108 = c.fn->held_()[0];   
return get(o_12108, NM(896), SITE(10624));
}
// function 29613
Value w1074(const Call& c) { (void)c;   const Value S37_12114 = c.fn->held_()[0];  Value r_12122 = c[0]; 
return Value(({ const double t16618 = (truthy(({ const Value t16616 = S37_12114; ({ const Value t16617[] = {Value(0.8)}; invoke(t16616, NM(571), SITE(10687), t16617, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_12122, NM(727), Value(t16618), SITE(10688)); t16618; }));
}
// function 30751
Value w1205(const Call& c) { (void)c;     Value a2_12421 = c[0]; 
return ({ const Value t18882 = a2_12421; ({ const Value t18883[] = {TX(712), Value(2.0)}; invoke(t18882, NM(890), SITE(12207), t18883, uint32_t(2)); }); });
}
// function 30799
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12442 = c[0]; 
Value o_12443 = ({ const Value t18991 = S37_12442; ({ const Value t18992[] = {TX(665), TX(35)}; invoke(t18991, NM(888), SITE(12276), t18992, uint32_t(2)); }); }); Value d_12444 = ({ const Value t18993 = S37_12442; ({ const Value t18994[] = {({ const Value t18995[] = {S37_12442}; call(G.breed_941, undefined, t18995, uint32_t(1)); }), o_12443, made(SHAPE(172), {Value(false)})}; invoke(t18993, NM(889), SITE(12277), t18994, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18996 = o_12443; ({ const Value t18997[] = {Value((num(get(S37_12442, NM(0), SITE(12278))) - 2.0)), get(S37_12442, NM(74), SITE(12279))}; invoke(t18996, NM(886), SITE(12280), t18997, uint32_t(2)); }); })});
(void)({ const bool t18998 = true; set(d_12444, NM(891), Value(t18998), SITE(12281)); t18998; });
(void)({ const Value t18999 = TX(743); set(o_12443, NM(84), t18999, SITE(12282)); t18999; });
{ double i_12445 = 0.0;
for (; (i_12445 < 4.0); (i_12445 = (i_12445 + 1.0))) {
{
(void)(co_await Each{({ const Value t19001 = d_12444; ({ const Value t19002[] = {({ Value t19005 = get(S37_12442, NM(0), SITE(12283)); add(t19005, ({ const Value t19003 = S37_12442; ({ const Value t19004[] = {Value((-3.0)), Value(4.0)}; invoke(t19003, NM(86), SITE(12284), t19004, uint32_t(2)); }); })); }), ({ Value t19008 = get(S37_12442, NM(74), SITE(12285)); add(t19008, ({ const Value t19006 = S37_12442; ({ const Value t19007[] = {Value((-0.3)), Value(0.3)}; invoke(t19006, NM(86), SITE(12286), t19007, uint32_t(2)); }); })); }), made(SHAPE(169), {({ const Value t19009 = S37_12442; ({ const Value t19010[] = {Value(2.5), Value(5.0)}; invoke(t19009, NM(86), SITE(12287), t19010, uint32_t(2)); }); })})}; invoke(t19001, NM(886), SITE(12288), t19002, uint32_t(3)); }); })});
if (truthy(({ const Value t19011 = S37_12442; ({ const Value t19012[] = {Value(0.5)}; invoke(t19011, NM(571), SITE(12289), t19012, uint32_t(1)); }); }))) {
(void)({ const Value t19013[] = {S37_12442, d_12444, Value((-17.0))}; call(G.bark_942, undefined, t19013, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19014[] = {S37_12442, d_12444, Value(1.0)}; call(G.sniff_5364, undefined, t19014, uint32_t(3)); })});
(void)({ const bool t19015 = true; set(d_12444, NM(891), Value(t19015), SITE(12290)); t19015; });
}
} }
(void)({ const Value t19016 = S37_12442; ({ const Value t19017[] = {TX(1203), Value((-20.0)), o_12443}; invoke(t19016, NM(870), SITE(12291), t19017, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19018 = o_12443; ({ const Value t19019[] = {TX(770), Value(1.4)}; invoke(t19018, NM(890), SITE(12292), t19019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19020 = d_12444; ({ const Value t19021[] = {add(get(o_12443, NM(0), SITE(12293)), Value(0.7)), Value((num(get(S37_12442, NM(74), SITE(12294))) - 0.1)), made(SHAPE(169), {Value(5.0)})}; invoke(t19020, NM(886), SITE(12295), t19021, uint32_t(3)); }); })});
(void)({ const bool t19022 = false; set(d_12444, NM(891), Value(t19022), SITE(12296)); t19022; });
(void)(co_await Each{({ const Value t19023 = o_12443; ({ const Value t19024[] = {TX(1097), Value(1.4)}; invoke(t19023, NM(890), SITE(12297), t19024, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19025 = o_12443; ({ const Value t19026[] = {Value((-1.0))}; invoke(t19025, NM(892), SITE(12298), t19026, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31446
Value w1281(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12656 = c.fn->held_()[0]; const Value at11_12662 = c.fn->held_()[1];  Value a2_12663 = c[0]; Value i_12664 = c[1]; 
return ({ const Value t20445[] = {S37_12656, a2_12663, add(at11_12662, Value(((num(i_12664) - 1.0) * 0.9))), ({ const Value t20446 = S37_12656; ({ const Value t20447[] = {Value(0.3), Value(0.6)}; invoke(t20446, NM(86), SITE(13213), t20447, uint32_t(2)); }); })}; call(G.leap_5362, undefined, t20445, uint32_t(4)); });
}
// pose 36492
Value f1441(Value g_13331, Value q2_13332, Value K_13333) { Globals& G = *now_; 
Value T4_13334 = get(g_13331, NM(956), SITE(15303)); Value B8_13335 = ({ const Value t23210 = ({ Value t23207; t23207 = ({ const Value t23208 = get(get(get(K_13333, NM(90), SITE(15304)), NM(62), SITE(15305)), NM(985), SITE(15306)); if (t23208.none()) goto L23206; element(t23208, get(q2_13332, NM(107), SITE(15307))); }); L23206: t23207; }); truthy(t23210) ? t23210 : ({ Value t23209 = G.BEASTS_772; element(t23209, get(q2_13332, NM(107), SITE(15308))); }); }); Value wild3_13336 = ({ Value t23211 = G.WILD2_1015; element(t23211, get(q2_13332, NM(107), SITE(15309))); }); bool still11_13337 = (!truthy(get(q2_13332, NM(171), SITE(15310))) && !truthy(get(q2_13332, NM(986), SITE(15311)))); Value sit2_13338 = ({ const Value t23214 = ({ const Value t23213 = ({ const Value t23212 = get(T4_13334, NM(987), SITE(15312)); !truthy(t23212) ? t23212 : Value(equal(get(q2_13332, NM(988), SITE(15313)), TX(48))); }); !truthy(t23213) ? t23213 : Value(less(get(q2_13332, NM(727), SITE(15314)), Value(0.6), 0)); }); !truthy(t23214) ? t23214 : Value(still11_13337); }); double r_13339 = std::sin(({ double t23216 = ({ Value t23215 = get(K_13333, NM(94), SITE(15315)); (num(t23215) * (0.13 + (0.1 * num(get(q2_13332, NM(727), SITE(15316)))))); }); (t23216 + (num(get(q2_13332, NM(327), SITE(15317))) * 2.1)); })); Value hide_13340 = ({ Value t23218; t23218 = ({ const Value t23220 = ({ Value t23219 = G.HIDES_1030; element(t23219, get(q2_13332, NM(107), SITE(15318))); }); if (t23220.none()) goto L23217; element(t23220, std::floor(({ Value t23222 = get(q2_13332, NM(727), SITE(15319)); (num(t23222) * num(lengthOf(({ Value t23221 = G.HIDES_1030; element(t23221, get(q2_13332, NM(107), SITE(15320))); }), SITE(15321)))); }))); }); L23217: t23218; }); double hop2_13341 = (truthy(({ const Value t23224 = get(q2_13332, NM(603), SITE(15324)); !truthy(t23224) ? t23224 : get(T4_13334, NM(989), SITE(15325)); })) ? ({ Value t23223 = get(T4_13334, NM(989), SITE(15322)); (num(t23223) * std::fabs(std::sin((num(get(q2_13332, NM(191), SITE(15323))) * 0.9)))); }) : 0.0);
if (!truthy(B8_13335)) {
return null;
}
return made(SHAPE(272), {B8_13335, (truthy(sit2_13338) ? get(T4_13334, NM(987), SITE(15326)) : get(q2_13332, NM(107), SITE(15327))), made(SHAPE(273), {get(q2_13332, NM(85), SITE(15328)), (still11_13337 ? ({ 0.0; undefined; }) : (truthy(wild3_13336) ? get(q2_13332, NM(191), SITE(15329)) : Value(({ double t23227 = ((num(get(q2_13332, NM(191), SITE(15330))) * 2.0) * M_PI); (t23227 / num(({ const Value t23226 = ({ const Value t23225[] = {get(q2_13332, NM(107), SITE(15331)), Value((!!truthy(get(q2_13332, NM(304), SITE(15332))) && !!truthy(get(q2_13332, NM(171), SITE(15333))))), get(q2_13332, NM(148), SITE(15334))}; call(G.STRIDE_725, undefined, t23225, uint32_t(3)); }); truthy(t23226) ? t23226 : Value((0.8 * num(get(B8_13335, NM(401), SITE(15335))))); }))); })))), ({ double t23228 = (num(get(g_13331, NM(86), SITE(15336))) * 31.0); add(Value(t23228), get(q2_13332, NM(327), SITE(15337))); }), Value((!!truthy(get(q2_13332, NM(304), SITE(15338))) && !!truthy(get(q2_13332, NM(171), SITE(15339))))), (truthy(({ const Value t23229 = wild3_13336; !truthy(t23229) ? t23229 : Value(hop2_13341); })) ? Value(hop2_13341) : ({ 0.0; undefined; })), Value((((still11_13337 && !equal(get(q2_13332, NM(988), SITE(15340)), TX(1332))) && !truthy(get(g_13331, NM(991), SITE(15341)))) ? (num(({ const Value t23230[] = {Value(r_13339), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t23230, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t23231 = (num(get(K_13333, NM(94), SITE(15342))) * 1.4); (t23231 + (num(get(q2_13332, NM(327), SITE(15343))) * 2.0)); })), get(q2_13332, NM(148), SITE(15344)), (equal(get(q2_13332, NM(107), SITE(15347)), TX(1139)) ? ({ Value t23233 = G.COATS2_1029; element(t23233, std::floor(({ Value t23232 = get(q2_13332, NM(727), SITE(15345)); (num(t23232) * num(lengthOf(G.COATS2_1029, SITE(15346)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_13332, NM(107), SITE(15349)), TX(1139)) ? Value(Jmod(num(get(q2_13332, NM(327), SITE(15348))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_13332, NM(107), SITE(15351)), TX(1333)) ? Value((Jmod(num(get(q2_13332, NM(327), SITE(15350))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t23235; t23235 = ({ const Value t23236 = hide_13340; if (t23236.none()) goto L23234; element(t23236, 0.0); }); L23234: t23235; }), ({ Value t23238; t23238 = ({ const Value t23239 = hide_13340; if (t23239.none()) goto L23237; element(t23239, 1.0); }); L23237: t23238; }), get(T4_13334, NM(751), SITE(15352)), (equal(get(q2_13332, NM(107), SITE(15355)), TX(1022)) ? Value((truthy(({ const Value t23240 = get(q2_13332, NM(986), SITE(15353)); truthy(t23240) ? t23240 : get(g_13331, NM(991), SITE(15354)); })) ? 0.9 : (0.3 + (0.3 * r_13339)))) : ({ 0.0; undefined; }))})});
}
// next 37510
Value f1464() { Globals& G = *now_; 
Value q2_13546 = ({ const Value t23554 = G.queue_1053; invoke(t23554, NM(200), SITE(15553), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23557 = q2_13546; !truthy(t23557) ? t23557 : Value(!truthy(({ const Value t23555 = G.kept3_1052; ({ const Value t23556[] = {get(q2_13546, NM(167), SITE(15554))}; invoke(t23555, NM(10), SITE(15555), t23556, uint32_t(1)); }); }))); }))) {
(void)({ const Value t23558 = q2_13546; ({ const Value t23559[] = {Value(true)}; invoke(t23558, NM(998), SITE(15556), t23559, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1053, SITE(15557)))) {
(void)({ const Value t23560[] = {G.next_5397, Value(60.0)}; call(global(NM(999), SITE(15558)), undefined, t23560, uint32_t(2)); });
} else {
(void)(G.busy2_1057 = false);
}
return undefined;
}
Value w1464(const Call& c) { (void)c;  return Value(f1464()); }
// plate5 37517
Value f1466(Value q2_13596, double W6_13554, double H5_13555, double s2_13550, double x02_13552, Value high4_13553) { 
Value c2_13597 = ({ const Value t23791 = global(NM(30), SITE(15620)); ({ const Value t23792[] = {TX(303)}; invoke(t23791, NM(591), SITE(15621), t23792, uint32_t(1)); }); });
(void)({ const double t23793 = W6_13554; set(c2_13597, NM(51), Value(t23793), SITE(15622)); t23793; });
(void)({ const double t23794 = H5_13555; set(c2_13597, NM(338), Value(t23794), SITE(15623)); t23794; });
Value x_13598 = ({ const Value t23795 = c2_13597; ({ const Value t23796[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t23795, NM(592), SITE(15624), t23796, uint32_t(2)); }); });
if (!truthy(q2_13596)) {
return ({ const Value t23797[] = {Value(((W6_13554 * H5_13555) * 4.0))}; construct(global(NM(1007), SITE(15625)), t23797, uint32_t(1)); });
}
(void)({ const Value t23798 = x_13598; ({ const Value t23799[] = {Value(s2_13550), Value(0.0), Value(0.0), Value((-s2_13550)), Value(((-x02_13552) * s2_13550)), Value((num(high4_13553) * s2_13550))}; invoke(t23798, NM(1008), SITE(15626), t23799, uint32_t(6)); }); });
(void)({ const Value t23800 = TX(1341); set(x_13598, NM(49), t23800, SITE(15627)); t23800; });
(void)({ const Value t23801 = x_13598; ({ const Value t23802[] = {q2_13596}; invoke(t23801, NM(134), SITE(15628), t23802, uint32_t(1)); }); });
return get(({ const Value t23803 = x_13598; ({ const Value t23804[] = {Value(0.0), Value(0.0), Value(W6_13554), Value(H5_13555)}; invoke(t23803, NM(1009), SITE(15629), t23804, uint32_t(4)); }); }), NM(594), SITE(15630));
}
// line8 38310
Value f1491(double dy_13852, Value c2_13841, Value l_13847, Value n3_13849) { 
(void)({ const Value t24227 = c2_13841; invoke(t24227, NM(132), SITE(15901), nullptr, uint32_t(0)); });
(void)({ const Value t24228 = c2_13841; ({ const Value t24229[] = {element(element(l_13847, 0.0), 0.0), add(element(element(l_13847, 0.0), 1.0), Value(dy_13852))}; invoke(t24228, NM(139), SITE(15902), t24229, uint32_t(2)); }); });
{ double i_13853 = 1.0;
for (; ({ double t24231 = i_13853; (t24231 < (num(n3_13849) - 1.0)); }); (i_13853 = (i_13853 + 1.0))) {
(void)({ const Value t24232 = c2_13841; ({ const Value t24233[] = {element(element(l_13847, i_13853), 0.0), add(element(element(l_13847, i_13853), 1.0), Value(dy_13852)), Value((num(({ Value t24234 = element(element(l_13847, i_13853), 0.0); add(t24234, element(element(l_13847, (i_13853 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t24235 = element(element(l_13847, i_13853), 1.0); add(t24235, element(element(l_13847, (i_13853 + 1.0)), 1.0)); })) / 2.0) + dy_13852))}; invoke(t24232, NM(322), SITE(15903), t24233, uint32_t(4)); }); });
} }
(void)({ const Value t24236 = c2_13841; ({ const Value t24237[] = {element(element(l_13847, (num(n3_13849) - 1.0)), 0.0), add(element(element(l_13847, (num(n3_13849) - 1.0)), 1.0), Value(dy_13852))}; invoke(t24236, NM(138), SITE(15904), t24237, uint32_t(2)); }); });
return undefined;
}
// dots2 42099
Value f1605(double n3_14583, double R3_14584, double h4_14585, Value c2_14586, double off3_14587, Value ctx_14280, Value tone3_14298, Value base9_14308, Value blur3_14574) { Globals& G = *now_; if (missing(off3_14587)) off3_14587 = 0.0; 
(void)({ const Value t26234 = ctx_14280; invoke(t26234, NM(132), SITE(17407), nullptr, uint32_t(0)); });
{ double k2_14588 = 0.0;
for (; (k2_14588 < n3_14583); (k2_14588 = (k2_14588 + 1.0))) {
{
double t_14589 = (({ double t26236 = (k2_14588 + off3_14587); (t26236 * G.TAU21_1091); }) / n3_14583);
(void)({ const Value t26237 = ctx_14280; ({ const Value t26238[] = {Value(((R3_14584 * std::cos(t_14589)) + h4_14585)), Value((R3_14584 * std::sin(t_14589)))}; invoke(t26237, NM(139), SITE(17408), t26238, uint32_t(2)); }); });
(void)({ const Value t26239 = ctx_14280; ({ const Value t26240[] = {Value((R3_14584 * std::cos(t_14589))), Value((R3_14584 * std::sin(t_14589))), Value(h4_14585), Value(0.0), Value(G.TAU21_1091)}; invoke(t26239, NM(146), SITE(17409), t26240, uint32_t(5)); }); });
}
} }
(void)({ const Value t26242 = ({ const Value t26241[] = {c2_14586}; call(tone3_14298, undefined, t26241, uint32_t(1)); }); set(ctx_14280, NM(49), t26242, SITE(17410)); t26242; });
(void)({ const double t26243 = (num(base9_14308) * (1.0 - (num(blur3_14574) * 0.8))); set(ctx_14280, NM(151), Value(t26243), SITE(17411)); t26243; });
(void)({ const Value t26244 = ctx_14280; invoke(t26244, NM(134), SITE(17412), nullptr, uint32_t(0)); });
(void)({ const Value t26245 = base9_14308; set(ctx_14280, NM(151), t26245, SITE(17413)); t26245; });
return undefined;
}
// coat3 42475
Value w1618(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_14304 = truthy(c.fn->held_()[0]); const Value base9_14308 = c.fn->held_()[1]; const Value ctx_14280 = c.fn->held_()[2]; const Value ink_14299 = c.fn->held_()[3]; const Value grey_14319 = c.fn->held_()[4]; const double W6_14305 = num(c.fn->held_()[5]); const Value g_14662 = c.fn->held_()[6]; const Value P14_14297 = c.fn->held_()[7]; const Value tone3_14298 = c.fn->held_()[8]; const double u_14306 = num(c.fn->held_()[9]);  Value L2_14664 = restArgs(c, 0); 
if (tiny_14304) {
{
(void)({ const Value t26542 = base9_14308; set(ctx_14280, NM(151), t26542, SITE(17621)); t26542; });
(void)({ const Value t26543 = ink_14299; set(ctx_14280, NM(49), t26543, SITE(17622)); t26543; });
for (Walk t26544(L2_14664); t26544.next();) { Value q2_14665 = t26544.now();
(void)({ const Value t26545 = ctx_14280; ({ const Value t26546[] = {q2_14665}; invoke(t26545, NM(134), SITE(17623), t26546, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t26547 = grey_14319; set(ctx_14280, NM(131), t26547, SITE(17624)); t26547; });
(void)f1560(Value((W6_14305 * 1.7)), Value(0.95), u_14306, ctx_14280, base9_14308);
for (Walk t26548(L2_14664); t26548.next();) { Value q2_14666 = t26548.now();
(void)({ const Value t26549 = ctx_14280; ({ const Value t26550[] = {q2_14666}; invoke(t26549, NM(136), SITE(17625), t26550, uint32_t(1)); }); });
}
(void)({ const Value t26551 = base9_14308; set(ctx_14280, NM(151), t26551, SITE(17626)); t26551; });
for (Walk t26552(L2_14664); t26552.next();) { Value q2_14667 = t26552.now();
{
(void)({ const Value t26556 = ((equal(q2_14667, get(g_14662, NM(742), SITE(17628))) || equal(q2_14667, get(g_14662, NM(629), SITE(17629)))) ? G.TYRE_1095 : (truthy(({ const Value t26555 = ({ const Value t26554 = P14_14297; !truthy(t26554) ? t26554 : Value(equal(element(G.SUIT_1112, 0.0), TX(1325))); }); !truthy(t26555) ? t26555 : Value(equal(lengthOf(G.SUIT_1112, SITE(17627)), Value(7.0))); })) ? ({ const Value t26553[] = {G.SUIT_1112}; call(tone3_14298, undefined, t26553, uint32_t(1)); }) : G.SUIT_1112)); set(ctx_14280, NM(49), t26556, SITE(17630)); t26556; });
(void)({ const Value t26557 = ctx_14280; ({ const Value t26558[] = {q2_14667}; invoke(t26557, NM(134), SITE(17631), t26558, uint32_t(1)); }); });
}
}
return undefined;
}
// function 42684
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const double side7_14721 = num(c.fn->held_()[0]); const double see3_14722 = num(c.fn->held_()[1]); const Value c2_14689 = c.fn->held_()[2]; const Value css11_14690 = c.fn->held_()[3]; const Value mixc12_14691 = c.fn->held_()[4]; const Value col_14704 = c.fn->held_()[5];  Value l_14809 = c[0]; Value o2_14810 = c[1]; 
double lit6_14811 = ({ double t26891 = ((side7_14721 * (truthy(o2_14810) ? 1.0 : (-1.0))) * 0.7); (t26891 + (truthy(o2_14810) ? (-0.55) : 0.45)); }); double al_14812 = ((std::fabs(lit6_14811) * 0.19) * see3_14722);
if (((al_14812 < 0.01) || !truthy(lengthOf(l_14809, SITE(17766))))) {
return undefined;
}
(void)({ const Value t26892 = c2_14689; invoke(t26892, NM(132), SITE(17767), nullptr, uint32_t(0)); });
for (Walk t26893(l_14809); t26893.next();) { Value p_14813 = t26893.now();
{
(void)f1630(p_14813, c2_14689);
(void)({ const Value t26894 = c2_14689; invoke(t26894, NM(137), SITE(17768), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26898 = ({ const Value t26895[] = {((lit6_14811 > 0.0) ? ({ const Value t26896[] = {col_14704, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc12_14691, undefined, t26896, uint32_t(3)); }) : ({ const Value t26897[] = {col_14704, G.BLACK5_1132, Value(0.5)}; call(mixc12_14691, undefined, t26897, uint32_t(3)); })), Value(Jmin(0.5, (al_14812 * 1.5)))}; call(css11_14690, undefined, t26895, uint32_t(2)); }); set(c2_14689, NM(49), t26898, SITE(17769)); t26898; });
(void)({ const Value t26899 = c2_14689; invoke(t26899, NM(134), SITE(17770), nullptr, uint32_t(0)); });
return undefined;
}
// flyer 50237
Value f1881(Value turn5_17448, double clear_17449, Box* time_17133, Value world_17120, Box* view10_17152, Box* here3_17142, Value box10_17119, Box* w_17123, Box* f3_17139, Value st4_17121, Box* yh_17147, Box* L2_17171, Box* c2_17118, Value h4_17124) { Globals& G = *now_; 
double P15_17450 = 260.0; double n3_17451 = std::floor((num(time_17133->v) / P15_17450)); double u_17452 = ((((num(time_17133->v) / P15_17450) - n3_17451) * 1.9) - 0.1); Value r_17453 = (truthy(get(get(world_17120, NM(62), SITE(20889)), NM(1308), SITE(20890))) ? Value(1.0) : ({ const Value t32131[] = {get(world_17120, NM(72), SITE(20888)), Value(850.0), Value(n3_17451)}; call(G.hash_29, undefined, t32131, uint32_t(3)); })); Value jet_17454 = (equal(({ Value t32134; t32134 = ({ const Value t32135 = get(world_17120, NM(1377), SITE(20893)); if (t32135.none()) goto L32133; get(t32135, NM(86), SITE(20894)); }); L32133: t32134; }), Value(n3_17451)) ? get(world_17120, NM(1377), SITE(20891)) : ({ const Value t32132 = made(SHAPE(365), {Value(n3_17451), view10_17152->v}); set(world_17120, NM(1377), t32132, SITE(20892)); t32132; }));
if (((((u_17452 > 0.0) && (u_17452 < 1.0)) && less(r_17453, Value(0.75), 0)) && less(get(here3_17142->v, NM(159), SITE(20895)), Value(0.7), 0))) {
{
double dir_17457 = (less(r_17453, Value(0.37), 0) ? 1.0 : (-1.0)); Value way2_17458 = add(({ const Value t32136 = Value(function(w1882, "", 1, {}, 2)); ({ const Value t32137[] = {Value((num(get(jet_17454, NM(288), SITE(20896))) - num(view10_17152->v)))}; call(t32136, undefined, t32137, uint32_t(1)); }); }), Value(((dir_17457 * (u_17452 - 0.5)) * 1.7))); Value X_17459 = ({ Value t32140 = ({ Value t32138 = get(box10_17119, NM(0), SITE(20897)); add(t32138, Value((num(w_17123->v) / 2.0))); }); add(t32140, Value((num(f3_17139->v) * num((truthy(get(st4_17121, NM(40), SITE(20898))) ? way2_17458 : Value(std::tan(num(({ const Value t32139[] = {way2_17458, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t32139, uint32_t(3)); }))))))))); }); double Y2_17460 = (num(yh_17147->v) - ({ double t32143 = (num(f3_17139->v) * std::tan((0.19 + (0.15 * num(({ const Value t32141[] = {get(world_17120, NM(72), SITE(20899)), Value(851.0), Value(n3_17451)}; call(G.hash_29, undefined, t32141, uint32_t(3)); })))))); (t32143 / (truthy(get(st4_17121, NM(40), SITE(20900))) ? 1.0 : std::cos(num(({ const Value t32142[] = {way2_17458, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t32142, uint32_t(3)); }))))); }));
if (less(get(L2_17171->v, NM(179), SITE(20901)), Value(0.98), 0)) {
{
double len2_17462 = ({ double t32145 = (num(f3_17139->v) * 0.135); (t32145 * num(add(Value(0.4), ({ const Value t32144[] = {get(world_17120, NM(72), SITE(20902)), Value(852.0), Value(n3_17451)}; call(G.hash_29, undefined, t32144, uint32_t(3)); })))); }); Value g_17463 = ({ const Value t32146 = c2_17118->v; ({ const Value t32147[] = {X_17459, Value(0.0), Value((num(X_17459) - (dir_17457 * len2_17462))), Value(0.0)}; invoke(t32146, NM(225), SITE(20903), t32147, uint32_t(4)); }); });
Value tint4_17464 = element(({ const Value t32148 = L2_17171->v; ({ const Value t32149[] = {Value((({ double t32150 = (num(X_17459) - num(get(box10_17119, NM(0), SITE(20904)))); (t32150 - (num(w_17123->v) / 2.0)); }) / num(f3_17139->v))), Value(({ double t32151 = std::atan(((num(yh_17147->v) - Y2_17460) / num(f3_17139->v))); (t32151 / G.RAD7_1376); })), Value(1.0)}; invoke(t32148, NM(159), SITE(20905), t32149, uint32_t(3)); }); }), 1.0);
(void)({ const Value t32152 = g_17463; ({ const Value t32153[] = {Value(0.0), ({ const Value t32154[] = {tint4_17464, Value((0.8 * (1.0 - num(get(L2_17171->v, NM(179), SITE(20906))))))}; call(G.css_1312, undefined, t32154, uint32_t(2)); })}; invoke(t32152, NM(226), SITE(20907), t32153, uint32_t(2)); }); });
(void)({ const Value t32155 = g_17463; ({ const Value t32156[] = {Value(1.0), ({ const Value t32157[] = {tint4_17464, Value(0.0)}; call(G.css_1312, undefined, t32157, uint32_t(2)); })}; invoke(t32155, NM(226), SITE(20908), t32156, uint32_t(2)); }); });
(void)({ const Value t32158 = g_17463; set(c2_17118->v, NM(131), t32158, SITE(20909)); t32158; });
(void)({ const double t32159 = 1.0; set(c2_17118->v, NM(135), Value(t32159), SITE(20910)); t32159; });
(void)({ const Value t32160 = c2_17118->v; invoke(t32160, NM(132), SITE(20911), nullptr, uint32_t(0)); });
(void)({ const Value t32161 = c2_17118->v; ({ const Value t32162[] = {Value((num(X_17459) - (dir_17457 * 3.0))), Value(Y2_17460)}; invoke(t32161, NM(139), SITE(20912), t32162, uint32_t(2)); }); });
(void)({ const Value t32163 = c2_17118->v; ({ const Value t32164[] = {Value((num(X_17459) - (dir_17457 * len2_17462))), Value((Y2_17460 + (len2_17462 * 0.03)))}; invoke(t32163, NM(138), SITE(20913), t32164, uint32_t(2)); }); });
(void)({ const Value t32165 = c2_17118->v; invoke(t32165, NM(136), SITE(20914), nullptr, uint32_t(0)); });
(void)({ Value t32168 = c2_17118->v; ({ const Value t32167 = ({ const Value t32166[] = {G.WHITE8_1386, Value((0.6 * (1.0 - num(get(L2_17171->v, NM(179), SITE(20915))))))}; call(G.css_1312, undefined, t32166, uint32_t(2)); }); set(t32168, NM(49), t32167, SITE(20916)); t32167; }); });
(void)({ const Value t32169 = c2_17118->v; ({ const Value t32170[] = {Value((num(X_17459) - 1.0)), Value((Y2_17460 - 0.5)), Value(2.2), Value(1.0)}; invoke(t32169, NM(235), SITE(20917), t32170, uint32_t(4)); }); });
}
}
if (less(get(L2_17171->v, NM(179), SITE(20918)), Value(0.05), 1)) {
{
double b_17465 = Jmod(num(time_17133->v), 1.2);
(void)({ Value t32174 = c2_17118->v; ({ const Value t32173 = ({ const Value t32171[] = {((b_17465 < 0.09) ? G.WHITE8_1386 : G.RED4_1387), Value((num(({ const Value t32172[] = {get(L2_17171->v, NM(179), SITE(20919)), Value(0.05), Value(0.9)}; call(G.ease_28, undefined, t32172, uint32_t(3)); })) * ((b_17465 < 0.09) ? 0.95 : 0.55)))}; call(G.css_1312, undefined, t32171, uint32_t(2)); }); set(t32174, NM(49), t32173, SITE(20920)); t32173; }); });
(void)({ const Value t32175 = c2_17118->v; ({ const Value t32176[] = {Value((num(X_17459) - 0.8)), Value((Y2_17460 - 0.8)), Value(1.6), Value(1.6)}; invoke(t32175, NM(235), SITE(20921), t32176, uint32_t(4)); }); });
}
}
}
}
double m3_17455 = std::floor((num(time_17133->v) / 700.0)); double q2_17456 = (({ double t32178 = ((num(time_17133->v) - (m3_17455 * 700.0)) - 80.0); (t32178 - (500.0 * num(({ const Value t32177[] = {get(world_17120, NM(72), SITE(20922)), Value(853.0), Value(m3_17455)}; call(G.hash_29, undefined, t32177, uint32_t(3)); })))); }) / 0.7);
if (((((q2_17456 > 0.0) && (q2_17456 < 1.0)) && (clear_17449 > 0.05)) && !truthy(get(get(world_17120, NM(62), SITE(20923)), NM(1308), SITE(20924))))) {
{
Value X_17466 = add(({ Value t32180 = get(box10_17119, NM(0), SITE(20925)); add(t32180, Value((num(w_17123->v) * (0.2 + (0.6 * num(({ const Value t32179[] = {get(world_17120, NM(72), SITE(20926)), Value(854.0), Value(m3_17455)}; call(G.hash_29, undefined, t32179, uint32_t(3)); }))))))); }), Value((q2_17456 * 70.0))); Value Y2_17467 = add(({ Value t32181 = get(box10_17119, NM(33), SITE(20927)); add(t32181, Value((num(h4_17124) * 0.12))); }), Value((q2_17456 * 26.0)));
(void)({ Value t32185 = c2_17118->v; ({ const Value t32184 = ({ const Value t32182[] = {G.WHITE8_1386, Value(((0.7 * std::sin((q2_17456 * M_PI))) * num(({ const Value t32183[] = {Value((clear_17449 * 1.4))}; call(G.clamp_25, undefined, t32183, uint32_t(1)); }))))}; call(G.css_1312, undefined, t32182, uint32_t(2)); }); set(t32185, NM(131), t32184, SITE(20928)); t32184; }); });
(void)({ const double t32186 = 1.0; set(c2_17118->v, NM(135), Value(t32186), SITE(20929)); t32186; });
(void)({ const Value t32187 = c2_17118->v; invoke(t32187, NM(132), SITE(20930), nullptr, uint32_t(0)); });
(void)({ const Value t32188 = c2_17118->v; ({ const Value t32189[] = {X_17466, Y2_17467}; invoke(t32188, NM(139), SITE(20931), t32189, uint32_t(2)); }); });
(void)({ const Value t32190 = c2_17118->v; ({ const Value t32191[] = {Value((num(X_17466) - 26.0)), Value((num(Y2_17467) - 9.6))}; invoke(t32190, NM(138), SITE(20932), t32191, uint32_t(2)); }); });
(void)({ const Value t32192 = c2_17118->v; invoke(t32192, NM(136), SITE(20933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ocean 50316
bool f1887(Value world_17120, Box* s2_17141, Box* L2_17171, Box* here3_17142, Box* c2_17118, Box* yh_17147, Box* bot_17148, Value box10_17119, Box* w_17123, Box* sunEl_17154, Box* right_17149, Box* k_17138, Box* pale2_17206, Box* view10_17152, Box* f3_17139, Value st4_17121, Box* sky2_17153, Box* PX_17150, Box* PY_17151, Box* dz_17131, Box* time_17133, Box* WX_17172, Box* H0_17144, Box* carX_17145) { Globals& G = *now_; 
const Value t32239 = listOf(({ const Value t32237 = world_17120; ({ const Value t32238[] = {s2_17141->v}; invoke(t32237, NM(373), SITE(20949), t32238, uint32_t(1)); }); })); Value a2_17504 = element(t32239, 0.0); Value b_17505 = element(t32239, 1.0); Value t_17506 = element(t32239, 2.0);
Value W__17507 = get(get(world_17120, NM(62), SITE(20950)), NM(302), SITE(20951));
Value deep4_17508 = ({ const Value t32240[] = {get(L2_17171->v, NM(62), SITE(20952)), (truthy(W__17507) ? ({ const Value t32241[] = {({ const Value t32243 = ({ const Value t32242 = element(W__17507, a2_17504); truthy(t32242) ? t32242 : element(W__17507, b_17505); }); truthy(t32243) ? t32243 : element(W__17507, TX(26)); }), ({ const Value t32245 = ({ const Value t32244 = element(W__17507, b_17505); truthy(t32244) ? t32244 : element(W__17507, a2_17504); }); truthy(t32245) ? t32245 : element(W__17507, TX(26)); }), t_17506}; call(G.mixc_1313, undefined, t32241, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t32246 = get(L2_17171->v, NM(223), SITE(20953)); (num(t32246) * (0.9 - (0.45 * num(get(here3_17142->v, NM(159), SITE(20954)))))); }))}; call(G.mixc_1313, undefined, t32240, uint32_t(3)); });
{
Value a__17516 = ({ Value t32248; t32248 = ({ const Value t32250 = get(({ const Value t32249[] = {world_17120}; call(G.heavenOf_1258, undefined, t32249, uint32_t(1)); }), NM(65), SITE(20955)); if (t32250.none()) goto L32247; get(t32250, NM(100), SITE(20956)); }); L32247: t32248; }); double shut3_17517 = (truthy(a__17516) ? ({ Value t32253 = ({ const Value t32251[] = {get(here3_17142->v, NM(159), SITE(20957)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t32251, uint32_t(3)); }); (num(t32253) * (1.0 - num(({ const Value t32252[] = {a__17516}; call(G.openOf_1229, undefined, t32252, uint32_t(1)); })))); }) : 0.0);
if ((shut3_17517 > 0.02)) {
(void)(deep4_17508 = ({ const Value t32254[] = {deep4_17508, ({ const Value t32255[] = {get(L2_17171->v, NM(62), SITE(20958)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L2_17171->v, NM(223), SITE(20959)))))}; call(G.mixc_1313, undefined, t32255, uint32_t(3)); }), Value((0.72 * shut3_17517))}; call(G.mixc_1313, undefined, t32254, uint32_t(3)); }));
}
}
Value g_17509 = ({ const Value t32256 = c2_17118->v; ({ const Value t32257[] = {Value(0.0), yh_17147->v, Value(0.0), bot_17148->v}; invoke(t32256, NM(225), SITE(20960), t32257, uint32_t(4)); }); });
(void)({ const Value t32258 = g_17509; ({ const Value t32259[] = {Value(0.0), ({ const Value t32260[] = {({ const Value t32261[] = {({ const Value t32262[] = {get(L2_17171->v, NM(238), SITE(20961)), get(L2_17171->v, NM(38), SITE(20962)), Value(0.3)}; call(G.mixc_1313, undefined, t32262, uint32_t(3)); }), deep4_17508, Value((0.3 * num(get(L2_17171->v, NM(223), SITE(20963)))))}; call(G.mixc_1313, undefined, t32261, uint32_t(3)); })}; call(G.css_1312, undefined, t32260, uint32_t(1)); })}; invoke(t32258, NM(226), SITE(20964), t32259, uint32_t(2)); }); });
(void)({ const Value t32263 = g_17509; ({ const Value t32264[] = {Value(0.3), ({ const Value t32265[] = {({ const Value t32266[] = {get(L2_17171->v, NM(38), SITE(20965)), deep4_17508, Value((0.35 + (0.5 * num(get(L2_17171->v, NM(223), SITE(20966))))))}; call(G.mixc_1313, undefined, t32266, uint32_t(3)); })}; call(G.css_1312, undefined, t32265, uint32_t(1)); })}; invoke(t32263, NM(226), SITE(20967), t32264, uint32_t(2)); }); });
(void)({ const Value t32267 = g_17509; ({ const Value t32268[] = {Value(1.0), ({ const Value t32269[] = {({ const Value t32270[] = {({ const Value t32271[] = {get(L2_17171->v, NM(62), SITE(20968)), deep4_17508, get(L2_17171->v, NM(223), SITE(20969))}; call(G.mixc_1313, undefined, t32271, uint32_t(3)); }), get(L2_17171->v, NM(62), SITE(20970)), Value(0.35)}; call(G.mixc_1313, undefined, t32270, uint32_t(3)); })}; call(G.css_1312, undefined, t32269, uint32_t(1)); })}; invoke(t32267, NM(226), SITE(20971), t32268, uint32_t(2)); }); });
(void)({ const Value t32272 = g_17509; set(c2_17118->v, NM(49), t32272, SITE(20972)); t32272; });
(void)({ const Value t32273 = c2_17118->v; ({ const Value t32274[] = {get(box10_17119, NM(0), SITE(20973)), yh_17147->v, w_17123->v, Value((num(bot_17148->v) - num(yh_17147->v)))}; invoke(t32273, NM(235), SITE(20974), t32274, uint32_t(4)); }); });
{
double q2_17518 = (0.74 * (1.0 - (0.6 * num(({ const Value t32275[] = {sunEl_17154->v, Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t32275, uint32_t(3)); }))))); Value g2_17519 = ({ const Value t32276 = c2_17118->v; ({ const Value t32277[] = {get(box10_17119, NM(0), SITE(20975)), Value(0.0), right_17149->v, Value(0.0)}; invoke(t32276, NM(225), SITE(20976), t32277, uint32_t(4)); }); });
{ double i_17521 = 0.0;
for (; (i_17521 <= 4.0); (i_17521 = (i_17521 + 1.0))) {
(void)({ const Value t32279 = g2_17519; ({ const Value t32280[] = {Value((i_17521 / 4.0)), ({ const Value t32281[] = {({ const Value t32282[] = {({ const Value t32283 = L2_17171->v; ({ const Value t32284[] = {Value((i_17521 / 4.0))}; invoke(t32283, NM(317), SITE(20977), t32284, uint32_t(1)); }); }), get(L2_17171->v, NM(62), SITE(20978)), Value((0.3 - (0.16 * num(get(L2_17171->v, NM(581), SITE(20979))))))}; call(G.mixc_1313, undefined, t32282, uint32_t(3)); }), Value((q2_17518 + (0.2 * num(get(L2_17171->v, NM(581), SITE(20980))))))}; call(G.css_1312, undefined, t32281, uint32_t(2)); })}; invoke(t32279, NM(226), SITE(20981), t32280, uint32_t(2)); }); });
} }
(void)({ const Value t32285 = g2_17519; set(c2_17118->v, NM(49), t32285, SITE(20982)); t32285; });
double deepY_17520 = Jmin(num(bot_17148->v), num(add(yh_17147->v, Value(((26.0 * num(k_17138->v)) / 14.0)))));
(void)({ const double t32286 = 0.127; set(c2_17118->v, NM(151), Value(t32286), SITE(20983)); t32286; });
{ double e_17522 = 1.0;
for (; (e_17522 < 13.0); (e_17522 = (e_17522 + 1.0))) {
(void)({ const Value t32288 = c2_17118->v; ({ const Value t32289[] = {get(box10_17119, NM(0), SITE(20984)), yh_17147->v, w_17123->v, Value(((({ double t32290 = (deepY_17520 - num(yh_17147->v)); (t32290 * e_17522); }) / 12.0) * 1.15))}; invoke(t32288, NM(235), SITE(20985), t32289, uint32_t(4)); }); });
} }
(void)({ const double t32291 = 1.0; set(c2_17118->v, NM(151), Value(t32291), SITE(20986)); t32291; });
}
(void)({ Value t32294 = c2_17118->v; ({ const Value t32293 = ({ const Value t32292[] = {pale2_17206->v, Value(0.5)}; call(G.css_1312, undefined, t32292, uint32_t(2)); }); set(t32294, NM(49), t32293, SITE(20987)); t32293; }); });
(void)({ const Value t32295 = c2_17118->v; ({ const Value t32296[] = {get(box10_17119, NM(0), SITE(20988)), Value((num(yh_17147->v) - 0.4)), w_17123->v, Value(0.8)}; invoke(t32295, NM(235), SITE(20989), t32296, uint32_t(4)); }); });
const Value t32299 = listOf(({ Value t32298 = get(sky2_17153->v, NM(222), SITE(20990)); f1888(t32298, (0.8 * num(({ const Value t32297[] = {sunEl_17154->v, Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t32297, uint32_t(3)); }))), view10_17152, box10_17119, w_17123, f3_17139, st4_17121, here3_17142); })); Value gx_17511 = element(t32299, 0.0); Value on13_17512 = element(t32299, 1.0); const Value t32304 = listOf(({ Value t32303 = get(sky2_17153->v, NM(291), SITE(20991)); f1888(t32303, ({ double t32302 = ({ Value t32300 = get(get(sky2_17153->v, NM(291), SITE(20992)), NM(180), SITE(20993)); (num(t32300) * num(get(L2_17171->v, NM(292), SITE(20994)))); }); (t32302 * num(({ const Value t32301[] = {get(get(sky2_17153->v, NM(291), SITE(20995)), NM(290), SITE(20996)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t32301, uint32_t(3)); }))); }), view10_17152, box10_17119, w_17123, f3_17139, st4_17121, here3_17142); })); Value gm_17513 = element(t32304, 0.0); Value om_17514 = element(t32304, 1.0); Value wave_17515 = ({ const Value t32305[] = {get(L2_17171->v, NM(195), SITE(20997)), G.WHITE8_1386, Value((0.25 + (0.3 * num(get(L2_17171->v, NM(223), SITE(20998))))))}; call(G.mixc_1313, undefined, t32305, uint32_t(3)); });
if (((num(on13_17512) * num(get(L2_17171->v, NM(581), SITE(20999)))) > 0.02)) {
{
double R3_17526 = (num(w_17123->v) * 0.16); Value g3_17527 = ({ const Value t32306 = c2_17118->v; ({ const Value t32307[] = {Value((num(gx_17511) - R3_17526)), Value(0.0), add(gx_17511, Value(R3_17526)), Value(0.0)}; invoke(t32306, NM(225), SITE(21000), t32307, uint32_t(4)); }); });
for (Walk t32308(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t32308.next();) { const Value t32309 = listOf(t32308.now()); Value u_17528 = element(t32309, 0.0); Value q2_17529 = element(t32309, 1.0);
(void)({ const Value t32310 = g3_17527; ({ const Value t32311[] = {u_17528, ({ const Value t32312[] = {({ const Value t32313[] = {get(L2_17171->v, NM(207), SITE(21001)), G.WHITE8_1386, Value(0.2)}; call(G.mixc_1313, undefined, t32313, uint32_t(3)); }), Value(({ double t32314 = ((0.55 * num(q2_17529)) * num(on13_17512)); (t32314 * num(get(L2_17171->v, NM(581), SITE(21002)))); }))}; call(G.css_1312, undefined, t32312, uint32_t(2)); })}; invoke(t32310, NM(226), SITE(21003), t32311, uint32_t(2)); }); });
}
(void)({ const Value t32315 = g3_17527; set(c2_17118->v, NM(49), t32315, SITE(21004)); t32315; });
(void)({ const Value t32316 = c2_17118->v; ({ const Value t32317[] = {Value((num(gx_17511) - R3_17526)), yh_17147->v, Value((2.0 * R3_17526)), Value((num(bot_17148->v) - num(yh_17147->v)))}; invoke(t32316, NM(235), SITE(21005), t32317, uint32_t(4)); }); });
}
}
(void)({ Value t32319 = made(SHAPE(366), {c2_17118->v, box10_17119, right_17149->v, yh_17147->v}); f1784(t32319, ({ const Value t32318[] = {world_17120}; call(G.heavenOf_1258, undefined, t32318, uint32_t(1)); }), bot_17148->v); });
{
Value K_17530 = made(SHAPE(367), {c2_17118->v, G.css_1312, G.mixc_1313, L2_17171->v, PX_17150->v, PY_17151->v, box10_17119, right_17149->v, s2_17141->v, f3_17139->v, dz_17131->v, time_17133->v, here3_17142->v, st4_17121, sky2_17153->v, view10_17152->v, sunEl_17154->v, world_17120}); double r_17531 = Jmax(0.14, num(({ const Value t32320[] = {K_17530}; call(G.roughOf_323, undefined, t32320, uint32_t(1)); })));
(void)({ const Value t32321 = c2_17118->v; invoke(t32321, NM(132), SITE(21006), nullptr, uint32_t(0)); });
(void)({ const Value t32322 = c2_17118->v; ({ const Value t32323[] = {get(box10_17119, NM(0), SITE(21007)), yh_17147->v, w_17123->v, Value((num(bot_17148->v) - num(yh_17147->v)))}; invoke(t32322, NM(227), SITE(21008), t32323, uint32_t(4)); }); });
(void)f141(K_17530, 0.8);
(void)({ const Value t32324[] = {K_17530, made(SHAPE(368), {(truthy(WX_17172->v) ? ({ const Value t32325 = get(WX_17172->v, NM(354), SITE(21009)); truthy(t32325) ? t32325 : Value(0.0); }) : Value(0.0)), ({ const Value t32326[] = {Value(({ double t32327 = (num(H0_17144->v) * num(f3_17139->v)); (t32327 / Jmax(4.0, (num(bot_17148->v) - num(yh_17147->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp_25, undefined, t32326, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_17531), (truthy(W__17507) ? ({ const Value t32330 = ({ const Value t32329 = ({ const Value t32328 = element(W__17507, a2_17504); truthy(t32328) ? t32328 : element(W__17507, b_17505); }); truthy(t32329) ? t32329 : element(W__17507, TX(26)); }); truthy(t32330) ? t32330 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5254, undefined, t32324, uint32_t(2)); });
}
if ((less(get(L2_17171->v, NM(179), SITE(21010)), Value(0.95), 0) && less(get(here3_17142->v, NM(159), SITE(21011)), Value(0.97), 0))) {
{ double i_17532 = 0.0;
for (; (i_17532 < 2.0); (i_17532 = (i_17532 + 1.0))) {
{
double z_17533 = (900.0 + (1500.0 * num(({ const Value t32332[] = {get(world_17120, NM(72), SITE(21012)), Value(870.0), Value(i_17532)}; call(G.hash_29, undefined, t32332, uint32_t(3)); })))); double gap3_17534 = (z_17533 * 1.9); double sway_17535 = (60.0 + (0.35 * gap3_17534));
{ double n3_17536 = std::floor((((num(s2_17141->v) - (({ double t32334 = ((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(21013)))) + 30.0); (t32334 * num(add(Value(z_17533), dz_17131->v))); }) / num(f3_17139->v))) - sway_17535) / gap3_17534));
for (; ({ double t32336 = n3_17536; (t32336 <= std::ceil((num(add(add(s2_17141->v, Value((({ double t32335 = ((num(right_17149->v) - num(carX_17145->v)) + 30.0); (t32335 * num(add(Value(z_17533), dz_17131->v))); }) / num(f3_17139->v)))), Value(sway_17535))) / gap3_17534))); }); (n3_17536 = (n3_17536 + 1.0))) {
{
Value X_17537 = f2094(Value(({ double t32340 = (({ double t32338 = n3_17536; (t32338 + ((num(({ const Value t32337[] = {get(world_17120, NM(72), SITE(21014)), Value((871.0 + i_17532)), Value(n3_17536)}; call(G.hash_29, undefined, t32337, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_17534); (t32340 + (std::sin(({ double t32339 = (num(time_17133->v) * 0.02); (t32339 + i_17532); })) * 60.0)); })), Value(z_17533), carX_17145, s2_17141, f3_17139, dz_17131); double y_17538 = num(add(yh_17147->v, Value(({ double t32341 = (num(H0_17144->v) * num(f3_17139->v)); (t32341 / num(add(Value(z_17533), dz_17131->v))); })))); double q2_17539 = Jmax(4.5, ({ double t32342 = (11.0 * num(f3_17139->v)); (t32342 / num(add(Value(z_17533), dz_17131->v))); }));
if ((less(({ const Value t32343[] = {get(world_17120, NM(72), SITE(21015)), Value((873.0 + i_17532)), Value(n3_17536)}; call(G.hash_29, undefined, t32343, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_17538), bot_17148->v, 1))) {
continue;
}
double sail_17540 = ({ double t32346 = (0.9 * (1.0 - num(({ const Value t32344[] = {get(L2_17171->v, NM(179), SITE(21016)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t32344, uint32_t(3)); })))); (t32346 * (1.0 - num(({ const Value t32345[] = {get(here3_17142->v, NM(159), SITE(21017)), Value(0.85), Value(0.97)}; call(G.ease_28, undefined, t32345, uint32_t(3)); })))); });
(void)({ Value t32352 = c2_17118->v; ({ const Value t32351 = ({ const Value t32347[] = {({ const Value t32348[] = {({ const Value t32349 = L2_17171->v; ({ const Value t32350[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t32349, NM(180), SITE(21018), t32350, uint32_t(1)); }); }), G.WHITE8_1386, Value((0.3 * num(get(L2_17171->v, NM(223), SITE(21019)))))}; call(G.mixc_1313, undefined, t32348, uint32_t(3)); }), Value(sail_17540)}; call(G.css_1312, undefined, t32347, uint32_t(2)); }); set(t32352, NM(49), t32351, SITE(21020)); t32351; }); });
(void)({ const Value t32353 = c2_17118->v; invoke(t32353, NM(132), SITE(21021), nullptr, uint32_t(0)); });
(void)({ const Value t32354 = c2_17118->v; ({ const Value t32355[] = {X_17537, Value((y_17538 - 1.0))}; invoke(t32354, NM(139), SITE(21022), t32355, uint32_t(2)); }); });
(void)({ const Value t32356 = c2_17118->v; ({ const Value t32357[] = {X_17537, Value((y_17538 - (q2_17539 * 1.5)))}; invoke(t32356, NM(138), SITE(21023), t32357, uint32_t(2)); }); });
(void)({ const Value t32358 = c2_17118->v; ({ const Value t32359[] = {add(X_17537, Value((q2_17539 * 0.62))), Value((y_17538 - 1.0))}; invoke(t32358, NM(138), SITE(21024), t32359, uint32_t(2)); }); });
(void)({ const Value t32360 = c2_17118->v; ({ const Value t32361[] = {Value((num(X_17537) - 0.8)), Value((y_17538 - 1.0))}; invoke(t32360, NM(139), SITE(21025), t32361, uint32_t(2)); }); });
(void)({ const Value t32362 = c2_17118->v; ({ const Value t32363[] = {Value((num(X_17537) - 0.8)), Value((y_17538 - (q2_17539 * 1.2)))}; invoke(t32362, NM(138), SITE(21026), t32363, uint32_t(2)); }); });
(void)({ const Value t32364 = c2_17118->v; ({ const Value t32365[] = {Value((num(X_17537) - (q2_17539 * 0.4))), Value((y_17538 - 1.0))}; invoke(t32364, NM(138), SITE(21027), t32365, uint32_t(2)); }); });
(void)({ const Value t32366 = c2_17118->v; invoke(t32366, NM(134), SITE(21028), nullptr, uint32_t(0)); });
(void)({ Value t32369 = c2_17118->v; ({ const Value t32368 = ({ const Value t32367[] = {get(L2_17171->v, NM(62), SITE(21029)), Value((sail_17540 / 0.9))}; call(G.css_1312, undefined, t32367, uint32_t(2)); }); set(t32369, NM(49), t32368, SITE(21030)); t32368; }); });
(void)({ const Value t32370 = c2_17118->v; ({ const Value t32371[] = {Value((num(X_17537) - (q2_17539 * 0.5))), Value((y_17538 - 1.0)), Value((q2_17539 * 1.15)), Value(1.3)}; invoke(t32370, NM(235), SITE(21031), t32371, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// function 50975
Value w1919(const Call& c) { (void)c;     Value R3_17770 = c[0]; 
return get(R3_17770, NM(1386), SITE(21334));
}
// wires 51424
Value f1957(double z_18034, bool pole2_18035, Value world_17120, Box* s2_17141, Box* right_17149, Box* carX_17145, Box* dz_17131, Box* f3_17139, Value box10_17119, Box* tone3_17211, Box* L2_17171, Box* airy2_17209, Box* smear_17212, Value st4_17121, Box* PX_17150, Box* RG_17132, Box* land_17136, Box* PY_17151, Box* c2_17118, Box* ground4_17204, Box* here3_17142, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
if (truthy(get(get(world_17120, NM(62), SITE(21723)), NM(1308), SITE(21724)))) {
return undefined;
}
Value w0_18036 = ({ const Value t33582 = world_17120; ({ const Value t33583[] = {s2_17141->v}; invoke(t33582, NM(381), SITE(21725), t33583, uint32_t(1)); }); }); Value w1_18037 = ({ const Value t33584 = world_17120; ({ const Value t33585[] = {add(s2_17141->v, Value((({ double t33586 = (num(right_17149->v) - num(carX_17145->v)); (t33586 * num(add(Value(z_18034), dz_17131->v))); }) / num(f3_17139->v))))}; invoke(t33584, NM(381), SITE(21726), t33585, uint32_t(1)); }); }); Value use_18038 = ({ const Value t33587 = listed({w0_18036, w1_18037}); ({ const Value t33588[] = {Value(function(w1958, "", 1, {Value(pole2_18035)}, 2))}; invoke(t33587, NM(326), SITE(21727), t33588, uint32_t(1)); }); });
if (!truthy(use_18038)) {
return undefined;
}
double gap3_18039 = (pole2_18035 ? 46.0 : 300.0); double m3_18040 = (num(f3_17139->v) / num(add(Value(z_18034), dz_17131->v))); double tall_18041 = (pole2_18035 ? 8.5 : 44.0); double i0_18042 = (std::floor(((num(s2_17141->v) - ((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(21728)))) / m3_18040)) / gap3_18039)) - 1.0); double i1_18043 = (std::ceil((num(add(s2_17141->v, Value(((num(right_17149->v) - num(carX_17145->v)) / m3_18040)))) / gap3_18039)) + 1.0); Value col_18044 = ({ const Value t33589[] = {({ const Value t33590[] = {({ const Value t33591[] = {f2114(Value(z_18034), ({ const Value t33592 = L2_17171->v; ({ const Value t33593[] = {(pole2_18035 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t33592, NM(229), SITE(21729), t33593, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21730)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21731))))))}; call(G.mixc_1313, undefined, t33591, uint32_t(3)); }), get(L2_17171->v, NM(238), SITE(21732)), Value((f2112(Value(z_18034), st4_17121, here3_17142) * 0.5))}; call(G.mixc_1313, undefined, t33590, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t33594[] = {Value(((num(smear_17212->v) * m3_18040) / 10.0))}; call(G.clamp_25, undefined, t33594, uint32_t(1)); }))))))}; call(G.css_1312, undefined, t33589, uint32_t(2)); });

(void)({ const Value t33595 = col_18044; set(c2_17118->v, NM(131), t33595, SITE(21733)); t33595; });
(void)({ const double t33596 = (pole2_18035 ? 1.1 : 0.8); set(c2_17118->v, NM(135), Value(t33596), SITE(21734)); t33596; });
{ double i_18056 = i0_18042; Value o_18057 = f1960((i0_18042 - 1.0), world_17120, gap3_18039, PX_17150, z_18034, RG_17132, st4_17121, land_17136, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, pole2_18035, yh_17147, H0_17144); Value a2_18058 = f1960(i0_18042, world_17120, gap3_18039, PX_17150, z_18034, RG_17132, st4_17121, land_17136, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, pole2_18035, yh_17147, H0_17144); Value b_18059 = undefined;
for (; (i_18056 < i1_18043); (i_18056 = (i_18056 + 1.0)), (void)(o_18057 = a2_18058), (void)(a2_18058 = b_18059)) {
{
(void)(b_18059 = f1960((i_18056 + 1.0), world_17120, gap3_18039, PX_17150, z_18034, RG_17132, st4_17121, land_17136, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, pole2_18035, yh_17147, H0_17144));
if ((!truthy(element(a2_18058, 3.0)) || (!truthy(element(o_18057, 3.0)) && !truthy(element(b_18059, 3.0))))) {
continue;
}
double A4_18060 = (tall_18041 * m3_18040);
(void)({ const Value t33598 = c2_17118->v; invoke(t33598, NM(132), SITE(21735), nullptr, uint32_t(0)); });
if (pole2_18035) {
{
(void)({ const Value t33599 = c2_17118->v; ({ const Value t33600[] = {element(a2_18058, 0.0), element(a2_18058, 1.0)}; invoke(t33599, NM(139), SITE(21736), t33600, uint32_t(2)); }); });
(void)({ const Value t33601 = c2_17118->v; ({ const Value t33602[] = {element(a2_18058, 0.0), Value((num(element(a2_18058, 1.0)) - A4_18060))}; invoke(t33601, NM(138), SITE(21737), t33602, uint32_t(2)); }); });
(void)({ const Value t33603 = c2_17118->v; ({ const Value t33604[] = {Value((num(element(a2_18058, 0.0)) - 3.5)), Value((num(element(a2_18058, 1.0)) - (A4_18060 * 0.93)))}; invoke(t33603, NM(139), SITE(21738), t33604, uint32_t(2)); }); });
(void)({ const Value t33605 = c2_17118->v; ({ const Value t33606[] = {add(element(a2_18058, 0.0), Value(3.5)), Value((num(element(a2_18058, 1.0)) - (A4_18060 * 0.93)))}; invoke(t33605, NM(138), SITE(21739), t33606, uint32_t(2)); }); });
}
} else {
{
double u_18061 = (A4_18060 / 44.0);
(void)({ const Value t33607 = c2_17118->v; ({ const Value t33608[] = {Value((num(element(a2_18058, 0.0)) - (3.4 * u_18061))), add(element(a2_18058, 1.0), Value(2.0))}; invoke(t33607, NM(139), SITE(21740), t33608, uint32_t(2)); }); });
(void)({ const Value t33609 = c2_17118->v; ({ const Value t33610[] = {Value((num(element(a2_18058, 0.0)) - (0.7 * u_18061))), Value((num(element(a2_18058, 1.0)) - (30.0 * u_18061)))}; invoke(t33609, NM(138), SITE(21741), t33610, uint32_t(2)); }); });
(void)({ const Value t33611 = c2_17118->v; ({ const Value t33612[] = {element(a2_18058, 0.0), Value((num(element(a2_18058, 1.0)) - (44.0 * u_18061)))}; invoke(t33611, NM(138), SITE(21742), t33612, uint32_t(2)); }); });
(void)({ const Value t33613 = c2_17118->v; ({ const Value t33614[] = {add(element(a2_18058, 0.0), Value((0.7 * u_18061))), Value((num(element(a2_18058, 1.0)) - (30.0 * u_18061)))}; invoke(t33613, NM(138), SITE(21743), t33614, uint32_t(2)); }); });
(void)({ const Value t33615 = c2_17118->v; ({ const Value t33616[] = {add(element(a2_18058, 0.0), Value((3.4 * u_18061))), add(element(a2_18058, 1.0), Value(2.0))}; invoke(t33615, NM(138), SITE(21744), t33616, uint32_t(2)); }); });
for (Walk t33617(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t33617.next();) { const Value t33618 = listOf(t33617.now()); Value y_18062 = element(t33618, 0.0); Value q2_18063 = element(t33618, 1.0);
{
(void)({ const Value t33619 = c2_17118->v; ({ const Value t33620[] = {Value(({ Value t33621 = element(a2_18058, 0.0); (num(t33621) - (num(q2_18063) * u_18061)); })), Value(({ Value t33622 = element(a2_18058, 1.0); (num(t33622) - (num(y_18062) * u_18061)); }))}; invoke(t33619, NM(139), SITE(21745), t33620, uint32_t(2)); }); });
(void)({ const Value t33623 = c2_17118->v; ({ const Value t33624[] = {({ Value t33625 = element(a2_18058, 0.0); add(t33625, Value((num(q2_18063) * u_18061))); }), Value(({ Value t33626 = element(a2_18058, 1.0); (num(t33626) - (num(y_18062) * u_18061)); }))}; invoke(t33623, NM(138), SITE(21746), t33624, uint32_t(2)); }); });
}
}
{ double e_18064 = 0.0;
for (; (e_18064 < 4.0); (e_18064 = (e_18064 + 1.0))) {
{
double y02_18065 = (e_18064 * 7.4); double y12_18066 = (y02_18065 + 7.4);
(void)({ const Value t33628 = c2_17118->v; ({ const Value t33629[] = {Value(({ Value t33630 = element(a2_18058, 0.0); (num(t33630) - (f1961(y02_18065) * u_18061)); })), Value((num(element(a2_18058, 1.0)) - (y02_18065 * u_18061)))}; invoke(t33628, NM(139), SITE(21747), t33629, uint32_t(2)); }); });
(void)({ const Value t33631 = c2_17118->v; ({ const Value t33632[] = {({ Value t33633 = element(a2_18058, 0.0); add(t33633, Value((f1961(y12_18066) * u_18061))); }), Value((num(element(a2_18058, 1.0)) - (y12_18066 * u_18061)))}; invoke(t33631, NM(138), SITE(21748), t33632, uint32_t(2)); }); });
(void)({ const Value t33634 = c2_17118->v; ({ const Value t33635[] = {({ Value t33636 = element(a2_18058, 0.0); add(t33636, Value((f1961(y02_18065) * u_18061))); }), Value((num(element(a2_18058, 1.0)) - (y02_18065 * u_18061)))}; invoke(t33634, NM(139), SITE(21749), t33635, uint32_t(2)); }); });
(void)({ const Value t33637 = c2_17118->v; ({ const Value t33638[] = {Value(({ Value t33639 = element(a2_18058, 0.0); (num(t33639) - (f1961(y12_18066) * u_18061)); })), Value((num(element(a2_18058, 1.0)) - (y12_18066 * u_18061)))}; invoke(t33637, NM(138), SITE(21750), t33638, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t33640 = c2_17118->v; invoke(t33640, NM(136), SITE(21751), nullptr, uint32_t(0)); });
if (!truthy(element(b_18059, 3.0))) {
continue;
}
(void)({ const Value t33641 = c2_17118->v; invoke(t33641, NM(54), SITE(21752), nullptr, uint32_t(0)); });
(void)({ const double t33642 = 0.55; set(c2_17118->v, NM(151), Value(t33642), SITE(21753)); t33642; });
(void)({ const double t33643 = 0.7; set(c2_17118->v, NM(135), Value(t33643), SITE(21754)); t33643; });
(void)({ const Value t33644 = c2_17118->v; invoke(t33644, NM(132), SITE(21755), nullptr, uint32_t(0)); });
for (Walk t33645((pole2_18035 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t33645.next();) { Value y_18069 = t33645.now();
{
double sag_18070 = ((pole2_18035 ? 0.5 : 7.5) * m3_18040); double ya_18071 = ({ Value t33646 = element(a2_18058, 1.0); (num(t33646) - (A4_18060 * num(y_18069))); }); double yb_18072 = ({ Value t33647 = element(b_18059, 1.0); (num(t33647) - (A4_18060 * num(y_18069))); });
(void)({ const Value t33648 = c2_17118->v; ({ const Value t33649[] = {element(a2_18058, 0.0), Value(ya_18071)}; invoke(t33648, NM(139), SITE(21756), t33649, uint32_t(2)); }); });
(void)({ const Value t33650 = c2_17118->v; ({ const Value t33651[] = {Value((num(({ Value t33652 = element(a2_18058, 0.0); add(t33652, element(b_18059, 0.0)); })) / 2.0)), Value((((ya_18071 + yb_18072) / 2.0) + (2.0 * sag_18070))), element(b_18059, 0.0), Value(yb_18072)}; invoke(t33650, NM(322), SITE(21757), t33651, uint32_t(4)); }); });
}
}
(void)({ const Value t33653 = c2_17118->v; invoke(t33653, NM(136), SITE(21758), nullptr, uint32_t(0)); });
(void)({ const Value t33654 = c2_17118->v; invoke(t33654, NM(61), SITE(21759), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// on13 51429
Value f1959(double X_18048, Value world_17120, bool pole2_18035, Value st4_17121) { 
Value q2_18049 = ({ const Value t33656 = world_17120; ({ const Value t33657[] = {Value(X_18048)}; invoke(t33656, NM(381), SITE(21761), t33657, uint32_t(1)); }); });
return ({ const Value t33661 = ({ const Value t33658 = q2_18049; !truthy(t33658) ? t33658 : Value(equal(get(q2_18049, NM(435), SITE(21762)), Value(pole2_18035))); }); !truthy(t33661) ? t33661 : Value(!truthy(get(({ const Value t33659 = world_17120; ({ const Value t33660[] = {Value(X_18048), get(st4_17121, NM(93), SITE(21763))}; invoke(t33659, NM(6), SITE(21764), t33660, uint32_t(2)); }); }), NM(427), SITE(21765)))); });
}
// rail2 52693
Value f2034(Value a2_18599, Value b_18600, Value z__18601, Value up__18602, Value alpha_18603, Value tip2_18604, Box* X02_17246, Box* X12_17247, Box* f3_17139, Box* dz_17131, Box* c2_17118, Box* along3_17319, Box* PX_17150, Box* PY_17151, Value world_17120, Box* L2_17171, Box* pale2_17206, Box* smear_17212, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
(void)(a2_18599 = Value(Jmax(num(a2_18599), num(X02_17246->v))));
(void)(b_18600 = Value(Jmin(num(b_18600), num(X12_17247->v))));
if (({ Value t35341 = b_18600; less(t35341, a2_18599, 2); })) {
return undefined;
}
Value zf_18605 = (equal(Value(kindOf(z__18601)), TX(96)) ? z__18601 : Value(function(w2035, "", 0, {z__18601}, 2))); Value z_18606 = ({ const Value t35342[] = {Value((num(({ Value t35343 = a2_18599; add(t35343, b_18600); })) / 2.0))}; call(zf_18605, undefined, t35342, uint32_t(1)); }); Value up6_18607 = up__18602; double m3_18609 = (num(f3_17139->v) / num(add(z_18606, dz_17131->v)));
(void)({ const Value t35344 = c2_17118->v; invoke(t35344, NM(132), SITE(22735), nullptr, uint32_t(0)); });
Value XS_18610 = ({ Value t35345 = a2_18599; f2004(t35345, b_18600, Value(3.0)); }); double n3_18611 = (num(lengthOf(XS_18610, SITE(22736))) - 1.0);
{ double i_18615 = 0.0;
for (; (i_18615 <= n3_18611); (i_18615 = (i_18615 + 1.0))) {
{
Value X_18616 = element(XS_18610, i_18615);
(void)({ const Value t35347 = c2_17118->v; const Value t35348 = element(t35347, (truthy(i_18615) ? TX(87) : TX(88))); ({ const Value t35349[] = {f2094(X_18616, ({ const Value t35350[] = {X_18616}; call(zf_18605, undefined, t35350, uint32_t(1)); }), carX_17145, s2_17141, f3_17139, dz_17131), Value(({ double t35355 = (num(({ Value t35353 = ({ const Value t35351 = world_17120; ({ const Value t35352[] = {X_18616}; invoke(t35351, NM(338), SITE(22737), t35352, uint32_t(1)); }); }); add(t35353, Value(f2036(X_18616, up__18602, tip2_18604))); })) - 0.16); f2095(Value(t35355), ({ const Value t35354[] = {X_18616}; call(zf_18605, undefined, t35354, uint32_t(1)); }), yh_17147, H0_17144, f3_17139, dz_17131); }))}; call(t35348, t35347, t35349, uint32_t(2)); }); });
}
} }
Value steel_18612 = ({ const Value t35356[] = {({ const Value t35357 = L2_17171->v; ({ const Value t35358[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t35357, NM(229), SITE(22738), t35358, uint32_t(1)); }); }), pale2_17206->v, Value(0.3)}; call(G.mixc_1313, undefined, t35356, uint32_t(3)); });
(void)({ Value t35362 = c2_17118->v; ({ const Value t35361 = ({ const Value t35359[] = {({ const Value t35360[] = {steel_18612, G.BLACK6_1389, Value(0.22)}; call(G.mixc_1313, undefined, t35360, uint32_t(3)); }), alpha_18603}; call(G.css_1312, undefined, t35359, uint32_t(2)); }); set(t35362, NM(131), t35361, SITE(22739)); t35361; }); });
(void)({ const double t35363 = Jmax(1.2, (0.31 * m3_18609)); set(c2_17118->v, NM(135), Value(t35363), SITE(22740)); t35363; });
(void)({ const Value t35364 = c2_17118->v; invoke(t35364, NM(136), SITE(22741), nullptr, uint32_t(0)); });
if ((m3_18609 > 5.0)) {
{
(void)({ Value t35367 = c2_17118->v; ({ const Value t35366 = ({ const Value t35365[] = {steel_18612, alpha_18603}; call(G.css_1312, undefined, t35365, uint32_t(2)); }); set(t35367, NM(131), t35366, SITE(22742)); t35366; }); });
(void)({ const Value t35368 = c2_17118->v; invoke(t35368, NM(54), SITE(22743), nullptr, uint32_t(0)); });
for (Walk t35369(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t35369.next();) { const Value t35370 = listOf(t35369.now()); Value e_18617 = element(t35370, 0.0); Value w2_18618 = element(t35370, 1.0);
{
(void)({ const Value t35371 = c2_17118->v; ({ const Value t35372[] = {Value(0.0), Value((num(e_18617) * m3_18609))}; invoke(t35371, NM(153), SITE(22744), t35372, uint32_t(2)); }); });
(void)({ Value t35374 = c2_17118->v; ({ const double t35373 = (num(w2_18618) * m3_18609); set(t35374, NM(135), Value(t35373), SITE(22745)); t35373; }); });
(void)({ const Value t35375 = c2_17118->v; invoke(t35375, NM(136), SITE(22746), nullptr, uint32_t(0)); });
(void)({ const Value t35376 = c2_17118->v; ({ const Value t35377[] = {Value(0.0), Value(((-num(e_18617)) * m3_18609))}; invoke(t35376, NM(153), SITE(22747), t35377, uint32_t(2)); }); });
}
}
(void)({ const Value t35378 = c2_17118->v; invoke(t35378, NM(61), SITE(22748), nullptr, uint32_t(0)); });
}
}
double fade2_18613 = (1.0 - num(({ const Value t35379[] = {Value((num(smear_17212->v) / 2.2))}; call(G.clamp_25, undefined, t35379, uint32_t(1)); })));
if ((fade2_18613 > 0.03)) {
{
(void)({ const Value t35380 = c2_17118->v; invoke(t35380, NM(132), SITE(22749), nullptr, uint32_t(0)); });
{ double X_18619 = (std::ceil((num(a2_18599) / 4.0)) * 4.0);
for (; ({ double t35382 = X_18619; less(Value(t35382), b_18600, 0); }); (void)(X_18619 = (X_18619 + 4.0))) {
{
Value H5_18620 = ({ const Value t35383 = world_17120; ({ const Value t35384[] = {Value(X_18619)}; invoke(t35383, NM(338), SITE(22750), t35384, uint32_t(1)); }); }); Value x_18621 = ({ double t35386 = X_18619; f2094(Value(t35386), ({ const Value t35385[] = {Value(X_18619)}; call(zf_18605, undefined, t35385, uint32_t(1)); }), carX_17145, s2_17141, f3_17139, dz_17131); });
(void)({ const Value t35387 = c2_17118->v; ({ const Value t35388[] = {x_18621, Value(f2095(H5_18620, ({ const Value t35389[] = {Value(X_18619)}; call(zf_18605, undefined, t35389, uint32_t(1)); }), yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t35387, NM(139), SITE(22751), t35388, uint32_t(2)); }); });
(void)({ const Value t35390 = c2_17118->v; ({ const Value t35391[] = {x_18621, Value(({ Value t35393 = add(H5_18620, Value(Jmax(0.0, f2036(Value(X_18619), up__18602, tip2_18604)))); f2095(t35393, ({ const Value t35392[] = {Value(X_18619)}; call(zf_18605, undefined, t35392, uint32_t(1)); }), yh_17147, H0_17144, f3_17139, dz_17131); }))}; invoke(t35390, NM(138), SITE(22752), t35391, uint32_t(2)); }); });
}
} }
(void)({ Value t35399 = c2_17118->v; ({ const Value t35398 = ({ const Value t35394[] = {({ const Value t35395[] = {({ const Value t35396 = L2_17171->v; ({ const Value t35397[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t35396, NM(229), SITE(22753), t35397, uint32_t(1)); }); }), pale2_17206->v, Value(0.25)}; call(G.mixc_1313, undefined, t35395, uint32_t(3)); }), Value((num(alpha_18603) * fade2_18613))}; call(G.css_1312, undefined, t35394, uint32_t(2)); }); set(t35399, NM(131), t35398, SITE(22754)); t35398; }); });
(void)({ const double t35400 = Jmax(0.8, (0.1 * m3_18609)); set(c2_17118->v, NM(135), Value(t35400), SITE(22755)); t35400; });
(void)({ const Value t35401 = c2_17118->v; invoke(t35401, NM(136), SITE(22756), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2034(const Call& c) { (void)c; Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17120 = c.fn->held_()[8]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2034(c[0], c[1], c[2], c[3], c[4], c[5], X02_17246, X12_17247, f3_17139, dz_17131, c2_17118, along3_17319, PX_17150, PY_17151, world_17120, L2_17171, pale2_17206, smear_17212, carX_17145, s2_17141, yh_17147, H0_17144)); }
// seaAt 49962
bool f2132(Value X_19175, Box* land_17136, Value world_17120, Box* RG_17132) { 
if (f2131(X_19175, world_17120, RG_17132)) {
return true;
}
for (Walk t36785(({ const Value t36790 = ({ Value t36788; t36788 = ({ const Value t36789 = get(land_17136->v, NM(1315), SITE(23558)); if (t36789.none()) goto L36787; get(t36789, NM(1126), SITE(23559)); }); L36787: t36788; }); truthy(t36790) ? t36790 : Value(array()); })); t36785.next();) { const Value t36786 = listOf(t36785.now()); Value a2_19176 = element(t36786, 0.0); Value b_19177 = element(t36786, 1.0);
if ((less(X_19175, a2_19176, 3) && less(X_19175, b_19177, 2))) {
return true;
}
}
return false;
}
Value w2132(const Call& c) { (void)c; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17120 = c.fn->held_()[1]; Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2132(c[0], land_17136, world_17120, RG_17132)); }
// function 56832
Value w2259(const Call& c) { (void)c;   const Value x_19847 = c.fn->held_()[0]; const double w_19849 = num(c.fn->held_()[1]); const Value y_19848 = c.fn->held_()[2]; const double h4_19850 = num(c.fn->held_()[3]); const Value o_19851 = c.fn->held_()[4];  const Value t38039 = listOf(c[0]); Value a2_19881 = element(t38039, 0.0); Value b_19882 = element(t38039, 1.0); Value i_19883 = c[1]; 
return listed({add(x_19847, Value(((num(f2258(a2_19881, i_19883, o_19851)) * w_19849) * 0.5))), Value((num(y_19848) - ({ double t38040 = (num(f2258(b_19882, add(i_19883, Value(40.0)), o_19851)) * h4_19850); (t38040 * (truthy(b_19882) ? 1.0 : 0.0)); })))});
}
// over7 57012
Value f2268(Value K_19996, Value n3_19997, Value z_19998, Value i0_19999, Value N8_20000, Value x02_20001, Value dx_20002, Value SP_20003, Value Y_20004) { Globals& G = *now_; 
Value A3_20005 = ({ Value t38196 = get(K_19996, NM(344), SITE(24556)); element(t38196, get(K_19996, NM(345), SITE(24557))); }); Value B8_20006 = ({ Value t38197 = get(K_19996, NM(344), SITE(24558)); element(t38197, get(K_19996, NM(347), SITE(24559))); }); const Value t38198 = K_19996; needObject(t38198); Value c2_20007 = get(t38198, NM(99), SITE(24560)); Value css11_20008 = get(t38198, NM(188), SITE(24561)); Value mixc12_20009 = get(t38198, NM(189), SITE(24562)); Value L2_20010 = get(t38198, NM(190), SITE(24563));
Value steep2_20011 = (less(z_19998, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t38202 = less(z_19998, Value(90.0), 1); !t38202 ? Value(t38202) : ({ const Value t38201 = get(A3_20005, NM(1343), SITE(24567)); truthy(t38201) ? t38201 : get(B8_20006, NM(1343), SITE(24568)); }); })) ? ({ const Value t38199 = get(K_19996, NM(90), SITE(24564)); ({ const Value t38200[] = {get(K_19996, NM(81), SITE(24565)), Value(function(w2269, "", 1, {}, 2))}; invoke(t38199, NM(266), SITE(24566), t38200, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_19998, Value(800.0), 1)) {
(void)f2270(Value(function(w2271, "", 0, {K_19996, n3_19997, z_19998, i0_19999, N8_20000, x02_20001, SP_20003, Y_20004}, 2)), steep2_20011, c2_20007);
}
if (truthy(({ const Value t38204 = element(G.ROW3_1596, z_19998); !truthy(t38204) ? t38204 : ({ const Value t38203 = get(A3_20005, NM(1475), SITE(24569)); truthy(t38203) ? t38203 : get(B8_20006, NM(1475), SITE(24570)); }); }))) {
(void)f2262(K_19996, n3_19997, z_19998, i0_19999, N8_20000, x02_20001, dx_20002, SP_20003, Y_20004);
}
if (truthy(({ const bool t38206 = equal(z_19998, Value(1800.0)); !t38206 ? Value(t38206) : ({ const Value t38205 = get(A3_20005, NM(307), SITE(24571)); truthy(t38205) ? t38205 : get(B8_20006, NM(307), SITE(24572)); }); }))) {
{
(void)({ const Value t38207 = c2_20007; invoke(t38207, NM(132), SITE(24573), nullptr, uint32_t(0)); });
bool any2_20016 = false;
double G14_20017 = 9000.0; Value sd_20018 = get(get(K_19996, NM(90), SITE(24574)), NM(72), SITE(24575));
{ double i_20019 = (std::floor(((num(i0_19999) * num(dx_20002)) / G14_20017)) - 1.0);
for (; ({ double t38209 = i_20019; (t38209 <= std::ceil(((num(add(i0_19999, N8_20000)) * num(dx_20002)) / G14_20017))); }); (i_20019 = (i_20019 + 1.0))) {
{
double X_20020 = ((i_20019 + 0.5) * G14_20017);
if ((less(({ const Value t38210[] = {sd_20018, Value(1801.0), Value(i_20019)}; call(G.hash_29, undefined, t38210, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t38211 = get(K_19996, NM(90), SITE(24576)); ({ const Value t38212[] = {Value(X_20020), Value(function(w2272, "", 1, {}, 2))}; invoke(t38211, NM(266), SITE(24577), t38212, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_20021 = (2600.0 + (1800.0 * num(({ const Value t38213[] = {sd_20018, Value(1802.0), Value(i_20019)}; call(G.hash_29, undefined, t38213, uint32_t(3)); })))); Value xa_20022 = ({ const Value t38214 = K_19996; ({ const Value t38215[] = {Value((X_20020 - (w_20021 / 2.0))), z_19998}; invoke(t38214, NM(260), SITE(24578), t38215, uint32_t(2)); }); }); Value xb_20023 = ({ const Value t38216 = K_19996; ({ const Value t38217[] = {Value((X_20020 + (w_20021 / 2.0))), z_19998}; invoke(t38216, NM(260), SITE(24579), t38217, uint32_t(2)); }); });
if ((less(xb_20023, get(get(K_19996, NM(204), SITE(24580)), NM(0), SITE(24581)), 0) || less(xa_20022, get(K_19996, NM(264), SITE(24582)), 1))) {
continue;
}

{ double e_20027 = 0.0;
for (; (e_20027 <= 16.0); (e_20027 = (e_20027 + 1.0))) {
{
Value x_20028 = ({ const Value t38219[] = {xa_20022, xb_20023, Value((e_20027 / 16.0))}; call(G.mix_26, undefined, t38219, uint32_t(3)); });
(void)({ const Value t38220 = c2_20007; const Value t38221 = element(t38220, (truthy(e_20027) ? TX(87) : TX(88))); ({ const Value t38222[] = {x_20028, Value((({ Value t38223 = f2273(x_20028, Y_20004, x02_20001, SP_20003, N8_20000); Jmax(num(t38223), num(add(get(K_19996, NM(574), SITE(24583)), Value(1.0)))); }) + 1.2))}; call(t38221, t38220, t38222, uint32_t(2)); }); });
}
} }
(void)({ const Value t38224 = c2_20007; ({ const Value t38225[] = {Value((num(xb_20023) - 14.0)), add(get(K_19996, NM(574), SITE(24584)), Value(9.0))}; invoke(t38224, NM(138), SITE(24585), t38225, uint32_t(2)); }); });
(void)({ const Value t38226 = c2_20007; ({ const Value t38227[] = {add(xa_20022, Value(22.0)), add(get(K_19996, NM(574), SITE(24586)), Value(9.0))}; invoke(t38226, NM(138), SITE(24587), t38227, uint32_t(2)); }); });
(void)({ const Value t38228 = c2_20007; invoke(t38228, NM(137), SITE(24588), nullptr, uint32_t(0)); });
(void)(any2_20016 = true);
}
} }
if (any2_20016) {
{
(void)({ const Value t38234 = ({ const Value t38229[] = {({ const Value t38230[] = {get(L2_20010, NM(62), SITE(24589)), ({ const Value t38231 = L2_20010; ({ const Value t38232[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t38231, NM(229), SITE(24590), t38232, uint32_t(1)); }); }), Value(({ double t38233 = (0.3 + (0.12 * num(get(L2_20010, NM(291), SITE(24591))))); (t38233 + (0.62 * num(get(L2_20010, NM(223), SITE(24592))))); }))}; call(mixc12_20009, undefined, t38230, uint32_t(3)); }), Value(0.82)}; call(css11_20008, undefined, t38229, uint32_t(2)); }); set(c2_20007, NM(49), t38234, SITE(24593)); t38234; });
(void)({ const Value t38235 = c2_20007; invoke(t38235, NM(134), SITE(24594), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t38237 = equal(z_19998, Value(260.0)); !t38237 ? Value(t38237) : ({ const Value t38236 = get(A3_20005, NM(1037), SITE(24595)); truthy(t38236) ? t38236 : get(B8_20006, NM(1037), SITE(24596)); }); }))) {
{
double m3_20029 = ({ Value t38238 = get(K_19996, NM(154), SITE(24597)); (num(t38238) / num(add(z_19998, get(K_19996, NM(249), SITE(24598))))); });
(void)({ const Value t38239 = c2_20007; invoke(t38239, NM(132), SITE(24599), nullptr, uint32_t(0)); });
Box* pen__20031 = box(Value(false));

(void)f2276((-0.6), pen__20031, N8_20000, i0_19999, dx_20002, c2_20007, x02_20001, SP_20003, Y_20004, m3_20029, K_19996);
(void)({ const Value t38245 = ({ const Value t38240[] = {({ const Value t38241 = K_19996; ({ const Value t38242[] = {z_19998, ({ const Value t38243 = L2_20010; ({ const Value t38244[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t38243, NM(229), SITE(24600), t38244, uint32_t(1)); }); })}; invoke(t38241, NM(248), SITE(24601), t38242, uint32_t(2)); }); }), Value(0.9)}; call(css11_20008, undefined, t38240, uint32_t(2)); }); set(c2_20007, NM(131), t38245, SITE(24602)); t38245; });
(void)({ const double t38246 = Jmax(1.6, (1.7 * m3_20029)); set(c2_20007, NM(135), Value(t38246), SITE(24603)); t38246; });
(void)({ const Value t38247 = c2_20007; invoke(t38247, NM(136), SITE(24604), nullptr, uint32_t(0)); });
(void)({ const Value t38248 = c2_20007; invoke(t38248, NM(132), SITE(24605), nullptr, uint32_t(0)); });
(void)f2276(0.45, pen__20031, N8_20000, i0_19999, dx_20002, c2_20007, x02_20001, SP_20003, Y_20004, m3_20029, K_19996);
(void)({ const Value t38251 = ({ const Value t38249[] = {({ const Value t38250[] = {get(K_19996, NM(195), SITE(24606)), get(L2_20010, NM(238), SITE(24607)), Value(0.3)}; call(mixc12_20009, undefined, t38250, uint32_t(3)); }), Value(0.7)}; call(css11_20008, undefined, t38249, uint32_t(2)); }); set(c2_20007, NM(131), t38251, SITE(24608)); t38251; });
(void)({ const double t38252 = 0.8; set(c2_20007, NM(135), Value(t38252), SITE(24609)); t38252; });
(void)({ const Value t38253 = c2_20007; invoke(t38253, NM(136), SITE(24610), nullptr, uint32_t(0)); });
(void)({ const Value t38254 = c2_20007; invoke(t38254, NM(132), SITE(24611), nullptr, uint32_t(0)); });
{ double i_20037 = std::floor(((num(i0_19999) * num(dx_20002)) / 48.0));
for (; ({ double t38256 = i_20037; (t38256 < ((num(add(i0_19999, N8_20000)) * num(dx_20002)) / 48.0)); }); (i_20037 = (i_20037 + 1.0))) {
{
double X_20038 = (i_20037 * 48.0);
if (!f2274(X_20038, K_19996)) {
continue;
}
Value x_20039 = ({ const Value t38257 = K_19996; ({ const Value t38258[] = {Value(X_20038), z_19998}; invoke(t38257, NM(260), SITE(24612), t38258, uint32_t(2)); }); }); Value y_20040 = element(Y_20004, ({ const Value t38259[] = {Value(Jround(((num(x_20039) - num(x02_20001)) / num(SP_20003)))), Value(0.0), Value((num(N8_20000) - 1.0))}; call(G.clamp_25, undefined, t38259, uint32_t(3)); }));
(void)({ const Value t38260 = c2_20007; ({ const Value t38261[] = {x_20039, y_20040}; invoke(t38260, NM(139), SITE(24613), t38261, uint32_t(2)); }); });
(void)({ const Value t38262 = c2_20007; ({ const Value t38263[] = {x_20039, Value((num(y_20040) - (6.4 * m3_20029)))}; invoke(t38262, NM(138), SITE(24614), t38263, uint32_t(2)); }); });
(void)({ const Value t38264 = c2_20007; ({ const Value t38265[] = {Value((num(x_20039) - (1.2 * m3_20029))), Value((num(y_20040) - (5.9 * m3_20029)))}; invoke(t38264, NM(139), SITE(24615), t38265, uint32_t(2)); }); });
(void)({ const Value t38266 = c2_20007; ({ const Value t38267[] = {add(x_20039, Value((1.2 * m3_20029))), Value((num(y_20040) - (5.9 * m3_20029)))}; invoke(t38266, NM(138), SITE(24616), t38267, uint32_t(2)); }); });
}
} }
(void)({ const Value t38270 = ({ const Value t38268[] = {({ const Value t38269[] = {get(K_19996, NM(195), SITE(24617)), get(L2_20010, NM(238), SITE(24618)), Value(0.35)}; call(mixc12_20009, undefined, t38269, uint32_t(3)); }), Value(0.55)}; call(css11_20008, undefined, t38268, uint32_t(2)); }); set(c2_20007, NM(131), t38270, SITE(24619)); t38270; });
(void)({ const double t38271 = 0.8; set(c2_20007, NM(135), Value(t38271), SITE(24620)); t38271; });
(void)({ const Value t38272 = c2_20007; invoke(t38272, NM(136), SITE(24621), nullptr, uint32_t(0)); });
}
}
if (((less(z_19998, Value(900.0), 0) && less(z_19998, Value(90.0), 1)) && less(get(L2_20010, NM(223), SITE(24622)), Value(0.05), 1))) {
(void)f2270(Value(function(w2277, "", 0, {K_19996, n3_19997, z_19998, i0_19999, N8_20000, x02_20001, dx_20002, SP_20003, Y_20004}, 2)), steep2_20011, c2_20007);
}
if (truthy(({ const Value t38279 = ({ const Value t38278 = ({ const Value t38276 = ({ const Value t38275 = ({ const Value t38274 = ({ const bool t38273 = equal(z_19998, Value(68.0)); !t38273 ? Value(t38273) : get(A3_20005, NM(453), SITE(24623)); }); !truthy(t38274) ? t38274 : Value(!truthy(get(A3_20005, NM(66), SITE(24624)))); }); !truthy(t38275) ? t38275 : Value(!truthy(get(A3_20005, NM(390), SITE(24625)))); }); !truthy(t38276) ? t38276 : Value(!truthy(get(A3_20005, NM(394), SITE(24626)))); }); !truthy(t38278) ? t38278 : Value(!truthy(get(({ Value t38277 = get(K_19996, NM(344), SITE(24627)); element(t38277, get(K_19996, NM(347), SITE(24628))); }), NM(394), SITE(24629)))); }); !truthy(t38279) ? t38279 : Value(!truthy(get(K_19996, NM(387), SITE(24630)))); }))) {
(void)f2283(K_19996, Y_20004, i0_19999, N8_20000, x02_20001, dx_20002, SP_20003);
}
return undefined;
}
Value w2268(const Call& c) { (void)c;  return Value(f2268(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// Y 58201
Value w2307(const Call& c) { (void)c;   const Value P14_20188 = c.fn->held_()[0];  Value q2_20227 = c[0]; 
return ({ const Value t38803 = P14_20188; ({ const Value t38804[] = {add(q2_20227, Value(0.26))}; invoke(t38803, NM(198), SITE(24915), t38804, uint32_t(1)); }); });
}
// function 58286
Value w2309(const Call& c) { (void)c;     Value e_20260 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_20260) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_20260) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_20260) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_20260) * 0.785)) * 0.7)))})});
}
// skyline2 58924
Value f2352(Value K_20605, Value zr_20606) { Globals& G = *now_; 
const Value t39370 = K_20605; needObject(t39370); Value world_20607 = get(t39370, NM(90), SITE(25268)); Value sd_20608 = get(world_20607, NM(72), SITE(25269)); Value on13_20609 = ({ const Value t39371[] = {K_20605, TX(1768)}; call(G.share_1632, undefined, t39371, uint32_t(2)); }); Value towns2_20610 = ({ const Value t39372 = get(K_20605, NM(173), SITE(25270)); ({ const Value t39373[] = {Value(function(w2353, "", 1, {}, 2))}; invoke(t39372, NM(4), SITE(25271), t39373, uint32_t(1)); }); }); Value great__20611 = ({ const Value t39374 = towns2_20610; ({ const Value t39375[] = {Value(function(w2354, "", 1, {K_20605}, 2))}; invoke(t39374, NM(447), SITE(25272), t39375, uint32_t(1)); }); });
Value set__20613 = (equal(zr_20606, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_20606, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t39376(set__20613); t39376.next();) { const Value t39377 = listOf(t39376.now()); Value z_20621 = element(t39377, 0.0); Value G14_20622 = element(t39377, 1.0); Value lo_20623 = element(t39377, 2.0); Value hi_20624 = element(t39377, 3.0); Value w0_20625 = element(t39377, 4.0); Value w1_20626 = element(t39377, 5.0); Value p_20627 = element(t39377, 6.0);
{
double m3_20628 = ({ Value t39378 = get(K_20605, NM(154), SITE(25273)); (num(t39378) / num(add(z_20621, get(K_20605, NM(249), SITE(25274))))); }); Value xl_20629 = ({ const Value t39379 = K_20605; ({ const Value t39380[] = {get(K_20605, NM(81), SITE(25275)), z_20621}; invoke(t39379, NM(260), SITE(25276), t39380, uint32_t(2)); }); }); double a2_20630 = (std::floor((({ Value t39381 = get(K_20605, NM(81), SITE(25277)); (num(t39381) - ((num(xl_20629) - num(get(get(K_20605, NM(204), SITE(25278)), NM(0), SITE(25279)))) / m3_20628)); }) / num(G14_20622))) - 2.0); double b_20631 = (std::ceil((num(({ Value t39382 = get(K_20605, NM(81), SITE(25280)); add(t39382, Value(((num(get(K_20605, NM(264), SITE(25281))) - num(xl_20629)) / m3_20628))); })) / num(G14_20622))) + 1.0);
{ Box* g_20632 = box(Value(a2_20630));
for (bool t39383 = false;; t39383 = true) { if (t39383) { g_20632 = box(g_20632->v); (g_20632->v = Value((num(g_20632->v) + 1.0)));
 } if (!less(g_20632->v, Value(b_20631), 2)) break;
{
Value r_20633 = Value(function(w2358, "r", 1, {sd_20608, zr_20606, Value(reinterpret_cast<uint64_t>(g_20632), 0)}, 2)); double X_20634 = (num(({ Value t39384 = g_20632->v; add(t39384, Value((0.24 * num(f2358(Value(1.0), sd_20608, zr_20606, g_20632))))); })) * num(G14_20622)); Value W6_20635 = ({ const Value t39385[] = {w0_20625, w1_20626, f2358(Value(2.0), sd_20608, zr_20606, g_20632)}; call(G.mix_26, undefined, t39385, uint32_t(3)); }); Value H5_20636 = ({ const Value t39386[] = {lo_20623, hi_20624, Value(Jpow(num(f2358(Value(3.0), sd_20608, zr_20606, g_20632)), 1.3))}; call(G.mix_26, undefined, t39386, uint32_t(3)); });
if ((((less(f2358(Value(0.0), sd_20608, zr_20606, g_20632), p_20627, 1) || less(({ const Value t39387[] = {Value((X_20634 + (num(W6_20635) / 2.0)))}; call(on13_20609, undefined, t39387, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t39388 = towns2_20610; ({ const Value t39389[] = {Value(function(w2359, "", 1, {Value(X_20634), W6_20635}, 2))}; invoke(t39388, NM(8), SITE(25282), t39389, uint32_t(1)); }); }))) || !f2355(X_20634, W6_20635, z_20621, great__20611, K_20605))) {
continue;
}
Value x_20637 = ({ const Value t39390 = K_20605; ({ const Value t39391[] = {Value(X_20634), z_20621}; invoke(t39390, NM(260), SITE(25283), t39391, uint32_t(2)); }); }); Value y_20638 = add(({ const Value t39392 = K_20605; ({ const Value t39393[] = {({ const Value t39394 = get(K_20605, NM(62), SITE(25284)); ({ const Value t39395[] = {Value((X_20634 + (num(W6_20635) / 2.0))), z_20621}; invoke(t39394, NM(6), SITE(25285), t39395, uint32_t(2)); }); }), z_20621}; invoke(t39392, NM(261), SITE(25286), t39393, uint32_t(2)); }); }), Value(2.0));
if ((less(x_20637, add(get(K_20605, NM(264), SITE(25287)), Value(20.0)), 1) || ({ Value t39396 = add(x_20637, Value((num(W6_20635) * m3_20628))); less(t39396, Value((num(get(get(K_20605, NM(204), SITE(25288)), NM(0), SITE(25289))) - 20.0)), 0); }))) {
continue;
}
double s2_20639 = double(i32(num(add(Value((num(g_20632->v) * 13.0)), zr_20606))) & i32(1023.0));
(void)({ const Value t39397 = K_20605; ({ const Value t39398[] = {glue({TX(1251), zr_20606, TX(102), g_20632->v}), x_20637, y_20638, Value(m3_20628), listed({Value((-2.0)), add(H5_20636, Value(6.0)), add(W6_20635, Value(3.0)), Value((equal(zr_20606, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2360, "", 2, {zr_20606, W6_20635, H5_20636, Value(s2_20639), world_20607, Value(X_20634), towns2_20610, G14_20622, Value(reinterpret_cast<uint64_t>(g_20632), 0), sd_20608}, 2)), Value(function(w2361, "", 1, {x_20637, y_20638, Value(m3_20628), z_20621, r_20633}, 2))}; invoke(t39397, NM(606), SITE(25290), t39398, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// r 63769
Value w2438(const Call& c) { (void)c;      
return Value(0.0);
}
// r 67981
Value f2595(double e_22323, Value sd_22308, Value n3_22292, Box* i_22312) { Globals& G = *now_; 
return ({ const Value t43021[] = {sd_22308, Value(((1960.0 + (num(n3_22292) * 10.0)) + e_22323)), i_22312->v}; call(G.hash_29, undefined, t43021, uint32_t(3)); });
}
// function 69698
Value w2630(const Call& c) { (void)c;   const double X_22635 = num(c.fn->held_()[0]);  Value q2_22636 = c[0]; 
return Value(((equal(get(q2_22636, NM(9), SITE(27990)), TX(97)) && less(Value(X_22635), add(get(q2_22636, NM(81), SITE(27991)), Value(58.0)), 1)) && (X_22635 < (num(get(q2_22636, NM(82), SITE(27992))) - 82.0))));
}
// function 70442
Value w2674(const Call& c) { (void)c;   const double fl_23057 = num(c.fn->held_()[0]);  Value __23060 = c[0]; Value e_23061 = c[1]; 
return listed({listed({Value((2.0 + (num(e_23061) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_23061) * 3.6))), Value(((fl_23057 * 3.3) + 1.5))})});
}
// conch 77914
Value f2789(Value K_24098, Value P14_24099, Value r_24100, Value mat5_24101, Value i_24102, Value G14_24103, Value X_24104) { Globals& G = *now_; 
const Value t46769 = K_24098; needObject(t46769); Value L2_24105 = get(t46769, NM(190), SITE(29691)); double a2_24106 = 1.0; double w_24107 = (7.0 + (2.6 * num(({ const Value t46770[] = {Value(1.0)}; call(r_24100, undefined, t46770, uint32_t(1)); })))); bool two6_24108 = less(({ const Value t46771[] = {Value(2.0)}; call(r_24100, undefined, t46771, uint32_t(1)); }), Value(0.6), 0); Value wall4_24109 = ({ const Value t46772[] = {({ Value t46774 = G.CONCH_2152; element(t46774, double(i32((num(({ const Value t46773[] = {Value(3.0)}; call(r_24100, undefined, t46773, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24101, undefined, t46772, uint32_t(1)); }); Value white2_24110 = ({ const Value t46775[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24101, undefined, t46775, uint32_t(1)); }); Value sh2_24111 = ({ const Value t46776[] = {({ Value t46778 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t46778, double(i32((num(({ const Value t46777[] = {Value(4.0)}; call(r_24100, undefined, t46777, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24101, undefined, t46776, uint32_t(1)); }); Value tin_24112 = ({ const Value t46779[] = {({ Value t46781 = G.TIN3_2151; element(t46781, double(i32((num(({ const Value t46780[] = {Value(5.0)}; call(r_24100, undefined, t46780, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_24101, undefined, t46779, uint32_t(1)); }); double top2_24113 = (two6_24108 ? 7.0 : 4.0); bool big3_24114 = less(get(P14_24099, NM(191), SITE(29692)), Value(4.0), 1);
(void)({ const Value t46782 = P14_24099; ({ const Value t46783[] = {({ const Value t46784 = listed({Value((a2_24106 + 0.4)), Value((a2_24106 + (w_24107 / 2.0))), Value(((a2_24106 + w_24107) - 0.4))}); ({ const Value t46785[] = {Value(function(w2790, "", 1, {}, 2))}; invoke(t46784, NM(41), SITE(29693), t46785, uint32_t(1)); }); }), ({ const Value t46786[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_24101, undefined, t46786, uint32_t(1)); }), Value(2.4)}; invoke(t46782, NM(205), SITE(29694), t46783, uint32_t(3)); }); });
(void)({ const Value t46787 = P14_24099; ({ const Value t46788[] = {Value(a2_24106), Value(0.8), Value(w_24107), Value((top2_24113 - 0.8)), wall4_24109}; invoke(t46787, NM(204), SITE(29695), t46788, uint32_t(5)); }); });
if (big3_24114) {
(void)({ const Value t46789 = P14_24099; ({ const Value t46790[] = {({ const Value t46791 = global(NM(126), SITE(29696)); ({ const Value t46792[] = {made(SHAPE(9), {Value(double(i32(((top2_24113 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2791, "", 2, {Value(a2_24106), Value(w_24107)}, 2))}; invoke(t46791, NM(127), SITE(29697), t46792, uint32_t(2)); }); }), ({ const Value t46793 = K_24098; ({ const Value t46794[] = {G.BLACK13_2144, Value(0.1)}; invoke(t46793, NM(188), SITE(29698), t46794, uint32_t(2)); }); }), Value(0.7)}; invoke(t46789, NM(205), SITE(29699), t46790, uint32_t(3)); }); });
}
if (less(({ const Value t46795[] = {Value(6.0)}; call(r_24100, undefined, t46795, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t46796 = P14_24099; ({ const Value t46797[] = {listed({listed({Value((a2_24106 - 0.6)), Value((top2_24113 - 0.1))}), listed({Value((a2_24106 + (w_24107 / 2.0))), Value((top2_24113 + 3.1))}), listed({Value(((a2_24106 + w_24107) + 0.6)), Value((top2_24113 - 0.1))})}), tin_24112}; invoke(t46796, NM(203), SITE(29700), t46797, uint32_t(2)); }); });
 } else { (void)({ const Value t46798 = P14_24099; ({ const Value t46799[] = {listed({listed({Value((a2_24106 - 0.6)), Value((top2_24113 - 0.1))}), listed({Value((a2_24106 + (w_24107 * 0.24))), Value((top2_24113 + 2.3))}), listed({Value((a2_24106 + (w_24107 * 0.76))), Value((top2_24113 + 2.3))}), listed({Value(((a2_24106 + w_24107) + 0.6)), Value((top2_24113 - 0.1))})}), tin_24112}; invoke(t46798, NM(203), SITE(29701), t46799, uint32_t(2)); }); });
 }
if (less(({ const Value t46800[] = {Value(6.0)}; call(r_24100, undefined, t46800, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46801 = P14_24099; ({ const Value t46802[] = {listed({listed({Value((a2_24106 + 0.5)), Value(top2_24113)}), listed({Value((a2_24106 + (w_24107 / 2.0))), Value((top2_24113 + 2.5))}), listed({Value(((a2_24106 + w_24107) - 0.5)), Value(top2_24113)})}), wall4_24109}; invoke(t46801, NM(203), SITE(29702), t46802, uint32_t(2)); }); });
(void)({ const Value t46803 = P14_24099; ({ const Value t46804[] = {Value((a2_24106 + (w_24107 / 2.0))), Value((top2_24113 + 1.0)), Value(0.4), ({ const Value t46805[] = {K_24098, ({ const Value t46806[] = {Value(7.0)}; call(r_24100, undefined, t46806, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46805, uint32_t(2)); })}; invoke(t46803, NM(207), SITE(29703), t46804, uint32_t(4)); }); });
}
} else {
(void)({ const Value t46807 = P14_24099; ({ const Value t46808[] = {Value((a2_24106 + (w_24107 * 0.4))), Value((top2_24113 + 2.2)), Value((w_24107 * 0.2)), Value(0.8), white2_24110}; invoke(t46807, NM(204), SITE(29704), t46808, uint32_t(5)); }); });
}
{ double e_24119 = 0.0;
for (; (e_24119 < (two6_24108 ? 2.0 : 1.0)); (e_24119 = (e_24119 + 1.0))) {
{
double y_24120 = (0.8 + (e_24119 * 3.1));
for (Walk t46810(listed({Value(0.14), Value(0.66)})); t46810.next();) { Value u_24121 = t46810.now();
{
double x_24122 = (a2_24106 + (w_24107 * num(u_24121)));
(void)({ const Value t46811 = P14_24099; ({ const Value t46812[] = {Value(x_24122), Value((y_24120 + 0.7)), Value(1.2), Value(1.7), ({ const Value t46813[] = {K_24098, ({ const Value t46814[] = {i_24102, Value(e_24119), Value(double(i32((num(u_24121) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t46814, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46813, uint32_t(2)); }), Value(big3_24114)}; invoke(t46811, NM(204), SITE(29705), t46812, uint32_t(6)); }); });
(void)({ const Value t46815 = P14_24099; ({ const Value t46816[] = {Value((x_24122 - 0.55)), Value((y_24120 + 0.7)), Value(0.45), Value(1.7), sh2_24111, Value(big3_24114)}; invoke(t46815, NM(204), SITE(29706), t46816, uint32_t(6)); }); });
(void)({ const Value t46817 = P14_24099; ({ const Value t46818[] = {Value((x_24122 + 1.3)), Value((y_24120 + 0.7)), Value(0.45), Value(1.7), sh2_24111, Value(big3_24114)}; invoke(t46817, NM(204), SITE(29707), t46818, uint32_t(6)); }); });
}
}
(void)({ const Value t46819 = P14_24099; ({ const Value t46820[] = {Value(((a2_24106 + (w_24107 / 2.0)) - 0.5)), Value((y_24120 + 0.1)), Value(1.0), Value(2.3), (truthy(e_24119) ? ({ const Value t46821[] = {K_24098, ({ const Value t46822[] = {Value(8.0)}; call(r_24100, undefined, t46822, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46821, uint32_t(2)); }) : sh2_24111)}; invoke(t46819, NM(204), SITE(29708), t46820, uint32_t(5)); }); });
}
} }
Value posts3_24115 = ({ const Value t46823 = global(NM(126), SITE(29709)); ({ const Value t46824[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2792, "", 2, {Value(a2_24106), Value(w_24107)}, 2))}; invoke(t46823, NM(127), SITE(29710), t46824, uint32_t(2)); }); });
(void)({ const Value t46825 = P14_24099; ({ const Value t46826[] = {Value((a2_24106 - 0.8)), Value(0.6), Value((w_24107 + 1.6)), Value(0.26), white2_24110}; invoke(t46825, NM(204), SITE(29711), t46826, uint32_t(5)); }); });
{ double e_24125 = 0.0;
for (; (e_24125 < (two6_24108 ? 2.0 : 1.0)); (e_24125 = (e_24125 + 1.0))) {
{
double y_24126 = (0.8 + (e_24125 * 3.1));
(void)({ const Value t46828 = P14_24099; ({ const Value t46829[] = {({ const Value t46830 = posts3_24115; ({ const Value t46831[] = {Value(function(w2793, "", 1, {Value(y_24126)}, 2))}; invoke(t46830, NM(41), SITE(29712), t46831, uint32_t(1)); }); }), white2_24110, Value(Jmax(1.3, (0.16 * num(get(P14_24099, NM(191), SITE(29713))))))}; invoke(t46828, NM(205), SITE(29714), t46829, uint32_t(3)); }); });
(void)({ const Value t46832 = P14_24099; ({ const Value t46833[] = {({ Arr* t46834 = array(2); t46834->push(listed({listed({Value((a2_24106 - 0.5)), Value((y_24126 + 0.95))}), listed({Value(((a2_24106 + w_24107) + 0.5)), Value((y_24126 + 0.95))})})); spread(t46834, (big3_24114 ? ({ const Value t46835 = global(NM(126), SITE(29715)); ({ const Value t46836[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2794, "", 2, {Value(a2_24106), Value(w_24107), Value(y_24126)}, 2))}; invoke(t46835, NM(127), SITE(29716), t46836, uint32_t(2)); }); }) : Value(array()))); Value{t46834}; }), white2_24110, Value(0.9)}; invoke(t46832, NM(205), SITE(29717), t46833, uint32_t(3)); }); });
(void)({ const Value t46837 = P14_24099; ({ const Value t46838[] = {Value((a2_24106 - 0.8)), Value((y_24126 + 2.85)), Value((w_24107 + 1.6)), Value(0.26), white2_24110}; invoke(t46837, NM(204), SITE(29718), t46838, uint32_t(5)); }); });
if (big3_24114) {
(void)({ const Value t46839 = P14_24099; ({ const Value t46840[] = {({ const Value t46843 = ({ const Value t46841 = posts3_24115; ({ const Value t46842[] = {Value(0.0), Value(4.0)}; invoke(t46841, NM(187), SITE(29719), t46842, uint32_t(2)); }); }); ({ const Value t46844[] = {Value(function(w2795, "", 1, {Value(y_24126), Value(w_24107)}, 2))}; invoke(t46843, NM(447), SITE(29720), t46844, uint32_t(1)); }); }), white2_24110, Value(1.0)}; invoke(t46839, NM(205), SITE(29721), t46840, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46845 = P14_24099; ({ const Value t46846[] = {listed({listed({Value(((a2_24106 + (w_24107 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_24106 + (w_24107 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_24106 + (w_24107 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_24106 + (w_24107 / 2.0)) + 1.0)), Value(0.0)})}), white2_24110}; invoke(t46845, NM(203), SITE(29722), t46846, uint32_t(2)); }); });
(void)({ const Value t46847[] = {K_24098, P14_24099, listed({listed({Value((a2_24106 + (w_24107 / 2.0))), Value(3.3)})}), G.WARM14_2143, ({ const Value t46848 = L2_24105; ({ const Value t46849[] = {({ const Value t46850[] = {Value(9.0)}; call(r_24100, undefined, t46850, uint32_t(1)); }), Value(0.4)}; invoke(t46848, NM(231), SITE(29723), t46849, uint32_t(2)); }); })}; call(G.lampRow_1966, undefined, t46847, uint32_t(5)); });
(void)({ const Value t46851 = P14_24099; ({ const Value t46852[] = {({ Arr* t46853 = array(3); t46853->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G14_24103) - 0.6)), Value(0.75)})})); t46853->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G14_24103) - 0.6)), Value(0.3)})})); spread(t46853, ({ const Value t46854 = global(NM(126), SITE(29724)); ({ const Value t46855[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w2796, "", 2, {G14_24103}, 2))}; invoke(t46854, NM(127), SITE(29725), t46855, uint32_t(2)); }); })); Value{t46853}; }), white2_24110, Value(1.1)}; invoke(t46851, NM(205), SITE(29726), t46852, uint32_t(3)); }); });
if (less(({ const Value t46856[] = {Value(10.0)}; call(r_24100, undefined, t46856, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_24133 = ((a2_24106 + w_24107) + 1.35); double h4_24134 = (0.85 + (0.35 * num(({ const Value t46857[] = {Value(30.0)}; call(r_24100, undefined, t46857, uint32_t(1)); }))));
(void)({ const Value t46858 = P14_24099; ({ const Value t46859[] = {({ const Value t46860[] = {Value(double(i32(num(i_24102)) & i32(255.0))), Value(x_24133), Value(h4_24134), Value(1.25), Value(h4_24134), Value(23.0), Value(0.2)}; call(G.blob2_1930, undefined, t46860, uint32_t(7)); }), ({ const Value t46861[] = {listed({Value(92.0), Value(128.0), Value(70.0)})}; call(mat5_24101, undefined, t46861, uint32_t(1)); }), Value(false)}; invoke(t46858, NM(203), SITE(29727), t46859, uint32_t(3)); }); });
(void)({ const Value t46862[] = {P14_24099, Value(double(i32((num(i_24102) * 5.0)) & i32(1023.0))), Value(x_24133), Value((h4_24134 + 0.1)), Value(0.95), Value((h4_24134 * 0.75)), ({ const Value t46863[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_24101, undefined, t46863, uint32_t(1)); }), ({ const Value t46864[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_24101, undefined, t46864, uint32_t(1)); })}; call(G.bloom_1929, undefined, t46862, uint32_t(8)); });
}
}
if (less(({ const Value t46865[] = {Value(11.0)}; call(r_24100, undefined, t46865, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t46869 = (7.0 + (4.0 * num(({ const Value t46866[] = {Value(12.0)}; call(r_24100, undefined, t46866, uint32_t(1)); })))); double t46870 = (num(i_24102) * 3.0); Value t46871 = ({ const Value t46867[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_24101, undefined, t46867, uint32_t(1)); }); f2761(K_24098, P14_24099, Value(((a2_24106 + w_24107) + 2.0)), Value(t46869), Value(t46870), t46871, (less(({ const Value t46868[] = {Value(13.0)}; call(r_24100, undefined, t46868, uint32_t(1)); }), Value(0.6), 0) ? TX(1905) : TX(1916))); });
}
if ((less(({ const Value t46872[] = {Value(14.0)}; call(r_24100, undefined, t46872, uint32_t(1)); }), Value(0.35), 0) && less(get(L2_24105, NM(179), SITE(29728)), Value(0.8), 0))) {
(void)({ const Value t46873 = K_24098; ({ const Value t46874[] = {add(add(X_24104, Value(a2_24106)), Value(2.0)), Value(58.6), ({ Obj* t46875 = object(2); copyInto(t46875, ({ const Value t46876 = K_24098; ({ const Value t46877[] = {i_24102}; invoke(t46876, NM(323), SITE(29729), t46877, uint32_t(1)); }); })); t46875->put(NM(84), TX(847)); Value{t46875}; })}; invoke(t46873, NM(96), SITE(29730), t46874, uint32_t(3)); }); });
}
return undefined;
}
Value w2789(const Call& c) { (void)c;  return Value(f2789(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// t 83598
Value f2920(Value q2_25239, Value K_25229, Value n3_25237) { Globals& G = *now_; 
Value v_25240 = ({ const Value t49460[] = {q2_25239}; call(G.hx5_2413, undefined, t49460, uint32_t(1)); });
return ({ const Value t49461 = K_25229; ({ const Value t49462[] = {({ const Value t49463 = K_25229; ({ const Value t49464[] = {({ const Value t49465 = K_25229; ({ const Value t49466[] = {({ const Value t49467 = get(K_25229, NM(190), SITE(31291)); ({ const Value t49468[] = {v_25240}; invoke(t49467, NM(229), SITE(31292), t49468, uint32_t(1)); }); }), listed({Value(((num(element(v_25240, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_25240, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_25240, 2.0)) * 0.68) + 3.0))}), n3_25237}; invoke(t49465, NM(189), SITE(31293), t49466, uint32_t(3)); }); }), get(get(K_25229, NM(190), SITE(31294)), NM(62), SITE(31295)), Value(0.06)}; invoke(t49463, NM(189), SITE(31296), t49464, uint32_t(3)); }); })}; invoke(t49461, NM(188), SITE(31297), t49462, uint32_t(1)); }); });
}
Value w2920(const Call& c) { (void)c; const Value K_25229 = c.fn->held_()[0]; const Value n3_25237 = c.fn->held_()[1]; return Value(f2920(c[0], K_25229, n3_25237)); }
// function 83925
Value w2962(const Call& c) { (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; Box* e_25431 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_25327 = c.fn->held_()[3];   
return ({ double t49932 = (40.0 + (num(e_25431->v) * 0.7)); double t49933 = (3.0 + (num(e_25431->v) * 0.35)); double t49934 = (0.7 * num(busy3_25327)); Value t49935 = add(Value(10.0), e_25431->v); f2925(K_25320, Q_25321, t49932, t49933, 34.0, t49934, num(t49935), made(SHAPE(456), {Value(true), Value(0.4), Value(0.0), Value(function(w2963, "look", 1, {}, 2))})); });
}
// function 84598
Value w3033(const Call& c) { (void)c;     Value v_25898 = c[0]; 
return Value((num(v_25898) * 0.5));
}
// pave 84703
Value f3046(Value K_25969, Value h4_25970) { Globals& G = *now_; 
const Value t51341 = K_25969; needObject(t51341); Value c2_25971 = get(t51341, NM(99), SITE(32366)); Value PX_25972 = get(t51341, NM(260), SITE(32367)); Value PY_25973 = get(t51341, NM(261), SITE(32368)); Value world_25974 = get(t51341, NM(90), SITE(32369)); Value bot_25975 = get(t51341, NM(258), SITE(32370)); Value L2_25976 = get(t51341, NM(190), SITE(32371));
if (({ double t51344 = ({ Value t51342 = get(h4_25970, NM(169), SITE(32372)); Jmin(num(t51342), num(get(K_25969, NM(89), SITE(32373)))); }); (t51344 <= ({ Value t51343 = get(h4_25970, NM(100), SITE(32374)); Jmax(num(t51343), num(get(K_25969, NM(88), SITE(32375)))); })); })) {
return undefined;
}
if (equal(get(h4_25970, NM(9), SITE(32376)), TX(1394))) {
{
(void)({ const Value t51345 = c2_25971; invoke(t51345, NM(54), SITE(32377), nullptr, uint32_t(0)); });
for (Walk t51346(get(K_25969, NM(173), SITE(32378))); t51346.next();) { Value q2_25977 = t51346.now();
{
if ((((!equal(get(q2_25977, NM(9), SITE(32379)), TX(17)) && !equal(get(q2_25977, NM(9), SITE(32380)), TX(18))) || ({ Value t51347 = get(q2_25977, NM(81), SITE(32381)); less(t51347, get(h4_25970, NM(100), SITE(32382)), 0); })) || ({ Value t51348 = get(q2_25977, NM(81), SITE(32383)); less(t51348, get(h4_25970, NM(169), SITE(32384)), 1); }))) {
continue;
}
double R3_25978 = 222.0; double n3_25979 = 74.0;
if ((({ Value t51349 = add(get(q2_25977, NM(81), SITE(32385)), Value(R3_25978)); less(t51349, get(K_25969, NM(88), SITE(32386)), 0); }) || ({ double t51350 = (num(get(q2_25977, NM(81), SITE(32387))) - R3_25978); less(Value(t51350), get(K_25969, NM(89), SITE(32388)), 1); }))) {
continue;
}
(void)({ const Value t51351 = c2_25971; invoke(t51351, NM(132), SITE(32389), nullptr, uint32_t(0)); });
(void)({ const Value t51352 = c2_25971; ({ const Value t51353[] = {Value((num(get(get(K_25969, NM(204), SITE(32390)), NM(0), SITE(32391))) - 40.0)), Value((num(get(get(K_25969, NM(204), SITE(32392)), NM(33), SITE(32393))) - 40.0)), Value((({ Value t51354 = get(K_25969, NM(264), SITE(32394)); (num(t51354) - num(get(get(K_25969, NM(204), SITE(32395)), NM(0), SITE(32396)))); }) + 80.0)), Value(((num(bot_25975) - num(get(get(K_25969, NM(204), SITE(32397)), NM(33), SITE(32398)))) + 80.0))}; invoke(t51352, NM(227), SITE(32399), t51353, uint32_t(4)); }); });
(void)({ const Value t51355 = c2_25971; ({ const Value t51356[] = {({ const Value t51357[] = {Value((num(get(q2_25977, NM(81), SITE(32400))) - R3_25978)), Value(28.2)}; call(PX_25972, undefined, t51357, uint32_t(2)); }), ({ const Value t51358[] = {({ const Value t51359 = world_25974; ({ const Value t51360[] = {Value((num(get(q2_25977, NM(81), SITE(32401))) - R3_25978))}; invoke(t51359, NM(338), SITE(32402), t51360, uint32_t(1)); }); }), Value(28.2)}; call(PY_25973, undefined, t51358, uint32_t(2)); })}; invoke(t51355, NM(139), SITE(32403), t51356, uint32_t(2)); }); });
{ double i_25983 = 0.0;
for (; (i_25983 <= n3_25979); (i_25983 = (i_25983 + 1.0))) {
(void)f3047(Value(({ double t51362 = (num(get(q2_25977, NM(81), SITE(32404))) - R3_25978); (t51362 + (((2.0 * R3_25978) * i_25983) / n3_25979)); })), 28.2, c2_25971, PX_25972, PY_25973, world_25974);
} }
{ double i_25984 = n3_25979;
for (; (i_25984 >= 0.0); (i_25984 = (i_25984 - 1.0))) {
{
double d_25985 = ((-R3_25978) + (((2.0 * R3_25978) * i_25984) / n3_25979));
(void)({ Value t51365 = add(get(q2_25977, NM(81), SITE(32405)), Value(d_25985)); f3047(t51365, Jmin(28.2, num(({ const Value t51364[] = {Value(d_25985)}; call(G.tarmac_823, undefined, t51364, uint32_t(1)); }))), c2_25971, PX_25972, PY_25973, world_25974); });
}
} }
(void)({ const Value t51366 = c2_25971; invoke(t51366, NM(137), SITE(32406), nullptr, uint32_t(0)); });
(void)({ const Value t51367 = c2_25971; ({ const Value t51368[] = {TX(194)}; invoke(t51367, NM(254), SITE(32407), t51368, uint32_t(1)); }); });
}
}
}
}
{
double a2_25986 = ({ Value t51369 = get(h4_25970, NM(100), SITE(32408)); Jmax(num(t51369), num(get(K_25969, NM(88), SITE(32409)))); }); double b_25987 = ({ Value t51370 = get(h4_25970, NM(169), SITE(32410)); Jmin(num(t51370), num(get(K_25969, NM(89), SITE(32411)))); });
if ((b_25987 <= a2_25986)) {
return undefined;
}
double zb_25988 = ({ double t51372 = Jmax(4.0, ({ double t51371 = (4.6 * num(get(K_25969, NM(154), SITE(32412)))); (t51371 / Jmax(1.0, (num(bot_25975) - num(get(K_25969, NM(574), SITE(32413)))))); })); (t51372 - num(get(K_25969, NM(249), SITE(32414)))); }); Value col_25989 = ({ Value t51373 = made(SHAPE(473), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t51373, get(h4_25970, NM(9), SITE(32415))); }); double n3_25990 = Jmax(2.0, std::ceil(((b_25987 - a2_25986) / 8.0)));
(void)({ const Value t51374 = c2_25971; invoke(t51374, NM(132), SITE(32416), nullptr, uint32_t(0)); });
{ double i_25992 = 0.0;
for (; (i_25992 <= n3_25990); (i_25992 = (i_25992 + 1.0))) {
{
Value X_25993 = ({ const Value t51376[] = {Value(a2_25986), Value(b_25987), Value((i_25992 / n3_25990))}; call(G.mix_26, undefined, t51376, uint32_t(3)); });
(void)({ const Value t51377 = c2_25971; ({ const Value t51378[] = {({ const Value t51379[] = {X_25993, Value(28.1)}; call(PX_25972, undefined, t51379, uint32_t(2)); }), ({ const Value t51380[] = {add(({ const Value t51381 = world_25974; ({ const Value t51382[] = {X_25993}; invoke(t51381, NM(338), SITE(32417), t51382, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_25973, undefined, t51380, uint32_t(2)); })}; invoke(t51377, NM(138), SITE(32418), t51378, uint32_t(2)); }); });
}
} }
(void)({ const Value t51383 = c2_25971; ({ const Value t51384[] = {({ const Value t51385[] = {Value(b_25987), Value(zb_25988)}; call(PX_25972, undefined, t51385, uint32_t(2)); }), add(bot_25975, Value(2.0))}; invoke(t51383, NM(138), SITE(32419), t51384, uint32_t(2)); }); });
(void)({ const Value t51386 = c2_25971; ({ const Value t51387[] = {({ const Value t51388[] = {Value(a2_25986), Value(zb_25988)}; call(PX_25972, undefined, t51388, uint32_t(2)); }), add(bot_25975, Value(2.0))}; invoke(t51386, NM(138), SITE(32420), t51387, uint32_t(2)); }); });
(void)({ const Value t51389 = c2_25971; invoke(t51389, NM(137), SITE(32421), nullptr, uint32_t(0)); });
(void)({ const Value t51396 = ({ const Value t51390 = K_25969; ({ const Value t51391[] = {({ const Value t51392 = K_25969; ({ const Value t51393[] = {({ const Value t51394 = L2_25976; ({ const Value t51395[] = {col_25989}; invoke(t51394, NM(229), SITE(32422), t51395, uint32_t(1)); }); }), get(L2_25976, NM(62), SITE(32423)), Value(0.12)}; invoke(t51392, NM(189), SITE(32424), t51393, uint32_t(3)); }); })}; invoke(t51390, NM(188), SITE(32425), t51391, uint32_t(1)); }); }); set(c2_25971, NM(49), t51396, SITE(32426)); t51396; });
(void)({ const Value t51397 = c2_25971; invoke(t51397, NM(134), SITE(32427), nullptr, uint32_t(0)); });
(void)({ const Value t51398 = c2_25971; invoke(t51398, NM(54), SITE(32428), nullptr, uint32_t(0)); });
(void)({ const Value t51399 = c2_25971; invoke(t51399, NM(254), SITE(32429), nullptr, uint32_t(0)); });
for (Walk t51400(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t51402 = made(SHAPE(473), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t51402, get(h4_25970, NM(9), SITE(32430))); })})})); t51400.next();) { const Value t51401 = listOf(t51400.now()); Value z0_25994 = element(t51401, 0.0); Value z1_25995 = element(t51401, 1.0); Value q2_25996 = element(t51401, 2.0);
{
if (less(add(z1_25995, get(K_25969, NM(249), SITE(32431))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t51403 = c2_25971; invoke(t51403, NM(132), SITE(32432), nullptr, uint32_t(0)); });
(void)({ const Value t51404 = c2_25971; ({ const Value t51405[] = {({ const Value t51406[] = {Value(a2_25986), z0_25994}; call(PX_25972, undefined, t51406, uint32_t(2)); }), ({ const Value t51407[] = {({ const Value t51408 = world_25974; ({ const Value t51409[] = {Value(a2_25986)}; invoke(t51408, NM(338), SITE(32433), t51409, uint32_t(1)); }); }), z0_25994}; call(PY_25973, undefined, t51407, uint32_t(2)); })}; invoke(t51404, NM(139), SITE(32434), t51405, uint32_t(2)); }); });
{ double i_25997 = 1.0;
for (; (i_25997 <= n3_25990); (i_25997 = (i_25997 + 1.0))) {
{
Value X_25998 = ({ const Value t51411[] = {Value(a2_25986), Value(b_25987), Value((i_25997 / n3_25990))}; call(G.mix_26, undefined, t51411, uint32_t(3)); });
(void)({ const Value t51412 = c2_25971; ({ const Value t51413[] = {({ const Value t51414[] = {X_25998, z0_25994}; call(PX_25972, undefined, t51414, uint32_t(2)); }), ({ const Value t51415[] = {({ const Value t51416 = world_25974; ({ const Value t51417[] = {X_25998}; invoke(t51416, NM(338), SITE(32435), t51417, uint32_t(1)); }); }), z0_25994}; call(PY_25973, undefined, t51415, uint32_t(2)); })}; invoke(t51412, NM(138), SITE(32436), t51413, uint32_t(2)); }); });
}
} }
{ double i_25999 = n3_25990;
for (; (i_25999 >= 0.0); (i_25999 = (i_25999 - 1.0))) {
{
Value X_26000 = ({ const Value t51419[] = {Value(a2_25986), Value(b_25987), Value((i_25999 / n3_25990))}; call(G.mix_26, undefined, t51419, uint32_t(3)); });
(void)({ const Value t51420 = c2_25971; ({ const Value t51421[] = {({ const Value t51422[] = {X_26000, z1_25995}; call(PX_25972, undefined, t51422, uint32_t(2)); }), ({ const Value t51423[] = {({ const Value t51424 = world_25974; ({ const Value t51425[] = {X_26000}; invoke(t51424, NM(338), SITE(32437), t51425, uint32_t(1)); }); }), z1_25995}; call(PY_25973, undefined, t51423, uint32_t(2)); })}; invoke(t51420, NM(138), SITE(32438), t51421, uint32_t(2)); }); });
}
} }
(void)({ const Value t51426 = c2_25971; invoke(t51426, NM(137), SITE(32439), nullptr, uint32_t(0)); });
(void)({ const Value t51433 = ({ const Value t51427 = K_25969; ({ const Value t51428[] = {({ const Value t51429 = K_25969; ({ const Value t51430[] = {({ const Value t51431 = L2_25976; ({ const Value t51432[] = {q2_25996}; invoke(t51431, NM(229), SITE(32440), t51432, uint32_t(1)); }); }), get(L2_25976, NM(62), SITE(32441)), Value(0.14)}; invoke(t51429, NM(189), SITE(32442), t51430, uint32_t(3)); }); })}; invoke(t51427, NM(188), SITE(32443), t51428, uint32_t(1)); }); }); set(c2_25971, NM(49), t51433, SITE(32444)); t51433; });
(void)({ const Value t51434 = c2_25971; invoke(t51434, NM(134), SITE(32445), nullptr, uint32_t(0)); });
}
}
double calm2_25991 = (1.0 - num(({ const Value t51435[] = {Value((num(get(K_25969, NM(343), SITE(32446))) / 1.1))}; call(G.clamp_25, undefined, t51435, uint32_t(1)); })));
if ((calm2_25991 > 0.04)) {
{
(void)({ const Value t51436 = c2_25971; invoke(t51436, NM(132), SITE(32447), nullptr, uint32_t(0)); });
{ double X_26001 = (std::ceil((a2_25986 / 3.0)) * 3.0);
for (; (X_26001 < b_25987); (void)(X_26001 = (X_26001 + 3.0))) {
{
(void)({ const Value t51438 = c2_25971; ({ const Value t51439[] = {({ const Value t51440[] = {Value(X_26001), Value(28.0)}; call(PX_25972, undefined, t51440, uint32_t(2)); }), ({ const Value t51441[] = {({ const Value t51442 = world_25974; ({ const Value t51443[] = {Value(X_26001)}; invoke(t51442, NM(338), SITE(32448), t51443, uint32_t(1)); }); }), Value(28.0)}; call(PY_25973, undefined, t51441, uint32_t(2)); })}; invoke(t51438, NM(139), SITE(32449), t51439, uint32_t(2)); }); });
(void)({ const Value t51444 = c2_25971; ({ const Value t51445[] = {({ const Value t51446[] = {Value(X_26001), Value(24.7)}; call(PX_25972, undefined, t51446, uint32_t(2)); }), ({ const Value t51447[] = {({ const Value t51448 = world_25974; ({ const Value t51449[] = {Value(X_26001)}; invoke(t51448, NM(338), SITE(32450), t51449, uint32_t(1)); }); }), Value(24.7)}; call(PY_25973, undefined, t51447, uint32_t(2)); })}; invoke(t51444, NM(138), SITE(32451), t51445, uint32_t(2)); }); });
}
} }
(void)({ const Value t51452 = ({ const Value t51450 = K_25969; ({ const Value t51451[] = {get(K_25969, NM(195), SITE(32452)), Value((0.2 * calm2_25991))}; invoke(t51450, NM(188), SITE(32453), t51451, uint32_t(2)); }); }); set(c2_25971, NM(131), t51452, SITE(32454)); t51452; });
(void)({ const double t51453 = 0.8; set(c2_25971, NM(135), Value(t51453), SITE(32455)); t51453; });
(void)({ const Value t51454 = c2_25971; invoke(t51454, NM(136), SITE(32456), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51455 = c2_25971; invoke(t51455, NM(61), SITE(32457), nullptr, uint32_t(0)); });
}
if (equal(get(h4_25970, NM(9), SITE(32458)), TX(1394))) {
(void)({ const Value t51456 = c2_25971; invoke(t51456, NM(61), SITE(32459), nullptr, uint32_t(0)); });
}
return undefined;
}
// after 84973
Value w3086(const Call& c) { Globals& G = *now_; (void)c;   const double v_26182 = num(c.fn->held_()[0]); const double d_26183 = num(c.fn->held_()[1]);  Value L2_26187 = c[0]; Value q2_26188 = c[1]; 
(void)({ const double t51767 = 1.0; set(L2_26187, NM(1314), Value(t51767), SITE(32686)); t51767; });
{
double up6_26191 = (num(({ const Value t51768[] = {get(q2_26188, NM(1585), SITE(32687)), Value((-0.9)), Value(1.0)}; call(G.ease_28, undefined, t51768, uint32_t(3)); })) * (1.0 - v_26182)); double e_26192 = ({ double t51769 = Jmax(num(get(q2_26188, NM(1585), SITE(32688))), 2.6); (t51769 * G.RAD8_2460); }); double len_26193 = Jmin(16.0, (1.0 / std::tan(e_26192)));
(void)({ const Value t51772 = made(SHAPE(326), {Value(((-std::sin(num(({ const Value t51770 = get(q2_26188, NM(293), SITE(32689)); !t51770.none() ? t51770 : Value(1.4); })))) * len_26193)), Value(((-std::cos(num(({ const Value t51771 = get(q2_26188, NM(293), SITE(32690)); !t51771.none() ? t51771 : Value(1.4); })))) * len_26193)), Value(len_26193), Value(0.95)}); set(L2_26187, NM(1004), t51772, SITE(32691)); t51772; });
(void)({ const double t51773 = up6_26191; set(L2_26187, NM(246), Value(t51773), SITE(32692)); t51773; });
(void)({ const double t51775 = (up6_26191 * (1.0 - num(({ const Value t51774[] = {get(q2_26188, NM(1585), SITE(32693)), Value(6.0), Value(46.0)}; call(G.ease_28, undefined, t51774, uint32_t(3)); })))); set(L2_26187, NM(423), Value(t51775), SITE(32694)); t51775; });
}
Value T4_26189 = get(L2_26187, NM(1283), SITE(32695));
{ double r_26194 = 0.0;
for (; ({ double t51777 = r_26194; less(Value(t51777), get(L2_26187, NM(1285), SITE(32696)), 0); }); (r_26194 = (r_26194 + 1.0))) {
{
Value c2_26195 = ({ const Value t51778[] = {Value(((1.0 - ({ double t51779 = r_26194; (t51779 / (num(get(L2_26187, NM(1285), SITE(32697))) - 1.0)); })) * 0.48))}; call(G.space_2464, undefined, t51778, uint32_t(1)); });
{ double k_26196 = 0.0;
for (; ({ double t51781 = k_26196; less(Value(t51781), get(L2_26187, NM(1284), SITE(32698)), 0); }); (k_26196 = (k_26196 + 1.0))) {
{
double o_26197 = (({ double t51783 = ({ double t51782 = r_26194; (t51782 * num(get(L2_26187, NM(1284), SITE(32699)))); }); (t51783 + k_26196); }) * 4.0);
(void)({ const Value t51784 = element(c2_26195, 0.0); put(T4_26189, Value(o_26197), t51784); t51784; });
(void)({ const Value t51785 = element(c2_26195, 1.0); put(T4_26189, Value((o_26197 + 1.0)), t51785); t51785; });
(void)({ const Value t51786 = element(c2_26195, 2.0); put(T4_26189, Value((o_26197 + 2.0)), t51786); t51786; });
}
} }
}
} }
(void)({ const Value t51788 = ({ const Value t51787[] = {Value(0.005)}; call(G.space_2464, undefined, t51787, uint32_t(1)); }); set(L2_26187, NM(238), t51788, SITE(32700)); t51788; });
(void)({ const Value t51790 = ({ const Value t51789[] = {Value(0.37)}; call(G.space_2464, undefined, t51789, uint32_t(1)); }); set(L2_26187, NM(38), t51790, SITE(32701)); t51790; });
(void)({ const Value t51792 = ({ const Value t51791[] = {Value(1.0)}; call(G.space_2464, undefined, t51791, uint32_t(1)); }); set(L2_26187, NM(454), t51792, SITE(32702)); t51792; });
(void)({ const Value t51793 = Value(function(w3087, "", 0, {}, 2)); set(L2_26187, NM(317), t51793, SITE(32703)); t51793; });
(void)({ const Value t51794 = Value(function(w3088, "", 2, {}, 2)); set(L2_26187, NM(287), t51794, SITE(32704)); t51794; });
Value cl_26190 = get(L2_26187, NM(159), SITE(32705));
(void)({ const Value t51795 = Value(function(w3089, "", 3, {cl_26190}, 2)); set(L2_26187, NM(159), t51795, SITE(32706)); t51795; });
(void)({ const double t51796 = 0.0; set(L2_26187, NM(581), Value(t51796), SITE(32707)); t51796; });
(void)({ const double t51797 = 0.0; set(L2_26187, NM(1288), Value(t51797), SITE(32708)); t51797; });
(void)({ const Value t51799 = ({ const Value t51798[] = {Value(0.01)}; call(G.space_2464, undefined, t51798, uint32_t(1)); }); set(L2_26187, NM(305), t51799, SITE(32709)); t51799; });
if (truthy(get(L2_26187, NM(1287), SITE(32710)))) {
(void)({ const Value t51800 = Value(function(w3091, "", 0, {}, 2)); set(L2_26187, NM(1287), t51800, SITE(32711)); t51800; });
}
(void)({ const Value t51801 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L2_26187, NM(207), t51801, SITE(32712)); t51801; });
(void)({ const Value t51803 = ({ const Value t51802[] = {get(L2_26187, NM(62), SITE(32713)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L2_26187, NM(223), SITE(32714))))) * (1.0 - v_26182)))}; call(G.mixc_1313, undefined, t51802, uint32_t(3)); }); set(L2_26187, NM(62), t51803, SITE(32715)); t51803; });
if ((v_26182 > 0.0)) {
(void)({ const Value t51805 = ({ const Value t51804[] = {get(L2_26187, NM(62), SITE(32716)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_26182) * (1.0 - d_26183)))}; call(G.mixc_1313, undefined, t51804, uint32_t(3)); }); set(L2_26187, NM(62), t51805, SITE(32717)); t51805; });
}
(void)({ const Value t51806 = L2_26187; const Value t51808 = get(t51806, NM(182), SITE(32718)); const double t51809 = (num(t51808) * 0.4); set(t51806, NM(182), Value(t51809), SITE(32719)); t51809; });
(void)({ const Value t51810 = L2_26187; const Value t51812 = get(t51810, NM(222), SITE(32720)); const double t51813 = (num(t51812) * (1.0 - v_26182)); set(t51810, NM(222), Value(t51813), SITE(32721)); t51813; });
(void)({ const Value t51814 = listed({Value(0.0), Value(0.0)}); set(L2_26187, NM(1211), t51814, SITE(32722)); t51814; });
return undefined;
}
// due 85015
Value f3092(Value seed2_26203, Value kind3_26204, Value time_26205) { Globals& G = *now_; 
Value q2_26206 = element(G.SKY2_2465, kind3_26204); Value k_26207 = element(G.NO_2466, kind3_26204); double n3_26208 = std::floor((num(time_26205) / num(get(q2_26206, NM(1586), SITE(32724))))); Value r_26209 = Value(function(w3093, "r", 1, {seed2_26203, k_26207, Value(n3_26208)}, 2));
if (({ Value t51826 = f3093(Value(0.0), seed2_26203, k_26207, n3_26208); less(t51826, get(q2_26206, NM(14), SITE(32725)), 1); })) {
return null;
}
Value last3_26210 = ({ Arr* t51827 = array(2); spread(t51827, get(q2_26206, NM(1276), SITE(32726))); t51827->push(f3093(Value(1.0), seed2_26203, k_26207, n3_26208)); const Value t51827r = call(G.mix_26, undefined, t51827->a, uint32_t(t51827->n)); keep(t51827); t51827r; }); double t_26211 = ({ double t51829 = ((num(time_26205) - (n3_26208 * num(get(q2_26206, NM(1586), SITE(32727))))) - 4.0); (t51829 - ({ Value t51828 = f3093(Value(2.0), seed2_26203, k_26207, n3_26208); (num(t51828) * ((num(get(q2_26206, NM(1586), SITE(32728))) - num(last3_26210)) - 8.0)); })); });
return (((t_26211 < 0.0) || less(Value(t_26211), last3_26210, 1)) ? null : made(SHAPE(478), {Value(n3_26208), Value(t_26211), last3_26210, Value((t_26211 / num(last3_26210))), r_26209}));
}
// function 87964
Value w3222(const Call& c) { (void)c;   const Value u_27274 = c.fn->held_()[0];  Value __27275 = c[0]; Value e_27276 = c[1]; 
double a2_27277 = ((M_PI * num(e_27276)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_27277) * 9.0) * num(u_27274)))), Value(((std::sin(a2_27277) * 9.2) * num(u_27274)))});
}
// rim4 88785
double f3228(Value r_27327, Value far6_27300) { Globals& G = *now_; 
return ({ double t54222 = ({ Value t54220 = ({ Value t54218 = ({ const Value t54217[] = {r_27327}; call(G.high2_2682, undefined, t54217, uint32_t(1)); }); add(t54218, Value(((less(r_27327, Value((-0.4)), 1) && less(r_27327, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_27327) * 21.0))) - 60.0) : 0.0))); }); (num(t54220) - ({ double t54219 = ((less(r_27327, Value(1.9), 1) && less(r_27327, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_27327) - 1.9) / 1.3) * M_PI))) : 0.0); (t54219 * (truthy(far6_27300) ? 0.0 : 1.0)); })); }); (t54222 + ((std::fabs(num(r_27327)) > 0.5) ? (26.0 * num(({ const Value t54221[] = {Value(5.0), Value(3.0), Value((num(r_27327) * 3.1))}; call(G.noise_30, undefined, t54221, uint32_t(3)); }))) : 0.0)); });
}
// function 89120
Value w3263(const Call& c) { (void)c;     Value q2_27627 = c[0]; 
return ({ const Value t54825 = get(q2_27627, NM(1519), SITE(34561)); truthy(t54825) ? t54825 : Value(0.0); });
}
// function 89719
Value w3312(const Call& c) { (void)c;     Value v_28034 = c[0]; 
return Value((num(v_28034) * 0.85));
}
// traincar 90125
Value f3358(Value K_28313, Value x_28314, Value y_28315, double m3_28316, Value q2_28317, double dir_28318, double end_28319, double e_28320, Value o_28321) { Globals& G = *now_; if (missing(o_28321)) o_28321 = Value(object()); 
const Value t56547 = K_28313; needObject(t56547); Value c2_28322 = get(t56547, NM(99), SITE(35385)); Value L2_28323 = get(t56547, NM(190), SITE(35386)); Value css11_28324 = get(t56547, NM(188), SITE(35387)); Value P14_28325 = ({ const Value t56548[] = {K_28313, x_28314, y_28315, Value(m3_28316), ({ const Value t56549[] = {get(K_28313, NM(195), SITE(35388)), Value(0.55)}; call(css11_28324, undefined, t56549, uint32_t(2)); })}; call(G.pen5_2630, undefined, t56548, uint32_t(5)); }); Value f3_28326 = ({ const Value t56550[] = {K_28313}; call(G.near6_1913, undefined, t56550, uint32_t(1)); }); double h4_28327 = 3.62; double w_28328 = 9.85;
(void)({ const Value t56551 = P14_28325; ({ const Value t56552[] = {Value((-w_28328)), Value(0.55), Value((2.0 * w_28328)), Value((h4_28327 - 0.75)), ({ const Value t56553[] = {({ const Value t56554 = get(o_28321, NM(31), SITE(35389)); truthy(t56554) ? t56554 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_28326, undefined, t56553, uint32_t(1)); })}; invoke(t56551, NM(204), SITE(35390), t56552, uint32_t(5)); }); });
(void)({ const Value t56555 = P14_28325; ({ const Value t56556[] = {Value((-w_28328)), Value(((h4_28327 - 0.75) + 0.5)), Value((2.0 * w_28328)), Value(0.28), ({ const Value t56557[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_28326, undefined, t56557, uint32_t(1)); }), Value(false)}; invoke(t56555, NM(204), SITE(35391), t56556, uint32_t(6)); }); });
if (!equal(get(o_28321, NM(537), SITE(35392)), Value(false))) {
(void)({ const Value t56558 = P14_28325; ({ const Value t56559[] = {Value((-w_28328)), Value(2.95), Value((2.0 * w_28328)), Value(0.34), ({ const Value t56560[] = {q2_28317}; call(f3_28326, undefined, t56560, uint32_t(1)); }), Value(false)}; invoke(t56558, NM(204), SITE(35393), t56559, uint32_t(6)); }); });
}
(void)({ const Value t56561 = P14_28325; ({ const Value t56562[] = {Value(((-w_28328) + 0.5)), Value(0.1), Value(((2.0 * w_28328) - 1.0)), Value(0.5), ({ const Value t56563[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_28326, undefined, t56563, uint32_t(1)); }), Value(false)}; invoke(t56561, NM(204), SITE(35394), t56562, uint32_t(6)); }); });
Value g_28329 = ({ const Value t56564[] = {({ const Value t56565 = K_28313; ({ const Value t56566[] = {({ const Value t56567 = L2_28323; ({ const Value t56568[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t56567, NM(229), SITE(35395), t56568, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t56569[] = {K_28313}; call(G.eve3_2639, undefined, t56569, uint32_t(1)); }))))}; invoke(t56565, NM(189), SITE(35396), t56566, uint32_t(3)); }); })}; call(css11_28324, undefined, t56564, uint32_t(1)); });
(void)({ const Value t56570 = c2_28322; invoke(t56570, NM(132), SITE(35397), nullptr, uint32_t(0)); });
{ double j_28330 = 0.0;
for (; (j_28330 < 4.0); (j_28330 = (j_28330 + 1.0))) {
{
double a2_28331 = (((-w_28328) + 1.6) + (j_28330 * 4.95));
(void)({ const Value t56572 = c2_28322; ({ const Value t56573[] = {({ const Value t56574 = P14_28325; ({ const Value t56575[] = {Value((a2_28331 + 1.9))}; invoke(t56574, NM(76), SITE(35398), t56575, uint32_t(1)); }); }), ({ const Value t56576 = P14_28325; ({ const Value t56577[] = {Value(2.72)}; invoke(t56576, NM(198), SITE(35399), t56577, uint32_t(1)); }); }), Value((2.0 * m3_28316)), Value((1.05 * m3_28316))}; invoke(t56572, NM(227), SITE(35400), t56573, uint32_t(4)); }); });
}
} }
(void)({ const Value t56578 = g_28329; set(c2_28322, NM(49), t56578, SITE(35401)); t56578; });
(void)({ const Value t56579 = c2_28322; invoke(t56579, NM(134), SITE(35402), nullptr, uint32_t(0)); });
(void)({ const Value t56580 = c2_28322; invoke(t56580, NM(132), SITE(35403), nullptr, uint32_t(0)); });
{ double j_28332 = 0.0;
for (; (j_28332 < 4.0); (j_28332 = (j_28332 + 1.0))) {
{
double a2_28333 = (((-w_28328) + 1.5) + (j_28332 * 4.95));
(void)({ const Value t56582 = c2_28322; ({ const Value t56583[] = {({ const Value t56584 = P14_28325; ({ const Value t56585[] = {Value(a2_28333)}; invoke(t56584, NM(76), SITE(35404), t56585, uint32_t(1)); }); }), ({ const Value t56586 = P14_28325; ({ const Value t56587[] = {Value(2.75)}; invoke(t56586, NM(198), SITE(35405), t56587, uint32_t(1)); }); }), Value((0.62 * m3_28316)), Value((1.1 * m3_28316))}; invoke(t56582, NM(227), SITE(35406), t56583, uint32_t(4)); }); });
(void)({ const Value t56588 = c2_28322; ({ const Value t56589[] = {({ const Value t56590 = P14_28325; ({ const Value t56591[] = {Value((a2_28333 + 0.7))}; invoke(t56590, NM(76), SITE(35407), t56591, uint32_t(1)); }); }), ({ const Value t56592 = P14_28325; ({ const Value t56593[] = {Value(2.75)}; invoke(t56592, NM(198), SITE(35408), t56593, uint32_t(1)); }); }), Value((0.62 * m3_28316)), Value((1.1 * m3_28316))}; invoke(t56588, NM(227), SITE(35409), t56589, uint32_t(4)); }); });
}
} }
(void)({ const Value t56594 = c2_28322; invoke(t56594, NM(134), SITE(35410), nullptr, uint32_t(0)); });
if ((m3_28316 > 4.0)) {
{
Value l_28334 = Value(array());
{ double j_28335 = 0.0;
for (; (j_28335 < 4.0); (j_28335 = (j_28335 + 1.0))) {
{
double a2_28336 = (((-w_28328) + 1.42) + (j_28335 * 4.95));
(void)({ const Value t56596 = P14_28325; ({ const Value t56597[] = {Value(a2_28336), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_28321, NM(537), SITE(35411)), Value(false)) ? ({ const Value t56598[] = {q2_28317}; call(f3_28326, undefined, t56598, uint32_t(1)); }) : TX(1427))}; invoke(t56596, NM(204), SITE(35412), t56597, uint32_t(5)); }); });
if (!equal(get(o_28321, NM(537), SITE(35413)), Value(false))) {
(void)({ const Value t56599 = P14_28325; ({ const Value t56600[] = {Value(a2_28336), Value(0.7), Value(1.48), Value(0.85), ({ const Value t56601[] = {q2_28317}; call(f3_28326, undefined, t56601, uint32_t(1)); }), Value(false)}; invoke(t56599, NM(204), SITE(35414), t56600, uint32_t(6)); }); });
}
(void)({ const Value t56602 = l_28334; ({ const Value t56603[] = {listed({listed({Value((a2_28336 + 0.74)), Value(0.7)}), listed({Value((a2_28336 + 0.74)), Value(2.9)})})}; invoke(t56602, NM(5), SITE(35415), t56603, uint32_t(1)); }); });
}
} }
(void)({ const Value t56604 = P14_28325; ({ const Value t56605[] = {l_28334, ({ const Value t56606[] = {get(K_28313, NM(195), SITE(35416)), Value(0.4)}; call(css11_28324, undefined, t56606, uint32_t(2)); }), Value(0.7)}; invoke(t56604, NM(205), SITE(35417), t56605, uint32_t(3)); }); });
}
}
if (truthy(end_28319)) {
{
double d_28337 = (end_28319 * dir_28318);
(void)({ const Value t56607 = P14_28325; ({ const Value t56608[] = {listed({listed({Value((d_28337 * w_28328)), Value(0.5)}), listed({Value((d_28337 * (w_28328 + 0.1))), Value((h4_28327 - 0.3))}), listed({Value((d_28337 * (w_28328 - 1.0))), Value((h4_28327 - 0.3))}), listed({Value((d_28337 * (w_28328 - 1.0))), Value(0.5)})}), ({ const Value t56609[] = {q2_28317}; call(f3_28326, undefined, t56609, uint32_t(1)); })}; invoke(t56607, NM(203), SITE(35418), t56608, uint32_t(2)); }); });
(void)({ const Value t56610 = P14_28325; ({ const Value t56611[] = {listed({listed({Value((d_28337 * (w_28328 + 0.08))), Value(1.6)}), listed({Value((d_28337 * (w_28328 + 0.08))), Value(3.0)}), listed({Value((d_28337 * (w_28328 - 0.8))), Value(3.0)}), listed({Value((d_28337 * (w_28328 - 0.8))), Value(1.6)})}), ({ const Value t56612[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_28326, undefined, t56612, uint32_t(1)); })}; invoke(t56610, NM(203), SITE(35419), t56611, uint32_t(2)); }); });
if (less(({ const Value t56613[] = {K_28313}; call(G.eve3_2639, undefined, t56613, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t56614[] = {K_28313, ({ const Value t56615 = P14_28325; ({ const Value t56616[] = {Value((d_28337 * w_28328))}; invoke(t56615, NM(76), SITE(35420), t56616, uint32_t(1)); }); }), ({ const Value t56617 = P14_28325; ({ const Value t56618[] = {Value(1.2)}; invoke(t56617, NM(198), SITE(35421), t56618, uint32_t(1)); }); }), Value((((end_28319 > 0.0) ? 5.0 : 2.0) * m3_28316)), ((end_28319 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED12_2623), Value((0.7 * num(({ const Value t56619[] = {K_28313}; call(G.eve3_2639, undefined, t56619, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56614, uint32_t(6)); });
}
}
}
if ((Jmod(e_28320, 3.0) == 1.0)) {
(void)({ const Value t56620 = P14_28325; ({ const Value t56621[] = {listed({listed({listed({Value((-1.4)), Value(h4_28327)}), listed({Value(0.0), Value((h4_28327 + 1.3))}), listed({Value(1.4), Value(h4_28327)})}), listed({listed({Value((-0.9)), Value((h4_28327 + 1.3))}), listed({Value(0.9), Value((h4_28327 + 1.3))})})}), ({ const Value t56622[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_28326, undefined, t56622, uint32_t(1)); }), Value(1.2)}; invoke(t56620, NM(205), SITE(35422), t56621, uint32_t(3)); }); });
}
return undefined;
}
// function 92252
Value w3464(const Call& c) { (void)c;   const Value x_29144 = c.fn->held_()[0]; const double e_29159 = num(c.fn->held_()[1]); const double h4_29153 = num(c.fn->held_()[2]); const double R3_29154 = num(c.fn->held_()[3]);  Value __29160 = c[0]; Value q2_29161 = c[1]; 
return listed({listed({Value(({ double t59034 = (num(x_29144) - e_29159); (t59034 + ((num(add(q2_29161, Value(1.0))) * e_29159) * 0.2)); })), Value((h4_29153 + (R3_29154 * 0.1)))}), listed({Value((({ double t59035 = (num(x_29144) - e_29159); (t59035 + ((num(add(q2_29161, Value(1.0))) * e_29159) * 0.2)); }) + 0.1)), Value((h4_29153 + (R3_29154 * 0.9)))})});
}
// U2 98208
Value f3600(Value x_30135, Value y_30136, Value card3_30116, double W6_30125, double T4_30126) { 
return listed({Value(((num(x_30135) - num(get(card3_30116, NM(297), SITE(38175)))) / W6_30125)), Value(((num(get(card3_30116, NM(599), SITE(38176))) - num(y_30136)) / T4_30126))});
}
Value w3600(const Call& c) { (void)c; const Value card3_30116 = c.fn->held_()[0]; const double W6_30125 = num(c.fn->held_()[1]); const double T4_30126 = num(c.fn->held_()[2]); return Value(f3600(c[0], c[1], card3_30116, W6_30125, T4_30126)); }
// uv 98360
Value f3652(Value a2_30385, Value y_30386, Value b_30387, Box* B8_30149, Value s2_30137, Value U2_30127, Value sx_30380, Value c0_30121, Value c1_30122, Value card3_30116, double W6_30125, double T4_30126) { 
double t_30388 = ({ double t61452 = (num(b_30387) - num(B8_30149->v)); Jmod(t61452, (2.0 * num(get(s2_30137, NM(32), SITE(38338))))); });
if (({ double t61453 = t_30388; less(Value(t61453), get(s2_30137, NM(32), SITE(38339)), 1); })) {
(void)(t_30388 = ({ double t61454 = (2.0 * num(get(s2_30137, NM(32), SITE(38340)))); (t61454 - t_30388); }));
}
return f3600(((less(sx_30380, Value(0.0), 1) ? less(get(s2_30137, NM(297), SITE(38343)), c0_30121, 0) : less(get(s2_30137, NM(597), SITE(38344)), c1_30122, 2)) ? Value(({ Value t61455 = get(s2_30137, NM(597), SITE(38341)); (num(t61455) - t_30388); })) : ({ Value t61456 = get(s2_30137, NM(297), SITE(38342)); add(t61456, Value(t_30388)); })), y_30386, card3_30116, W6_30125, T4_30126);
}
Value w3652(const Call& c) { (void)c; Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_30137 = c.fn->held_()[1]; const Value U2_30127 = c.fn->held_()[2]; const Value sx_30380 = c.fn->held_()[3]; const Value c0_30121 = c.fn->held_()[4]; const Value c1_30122 = c.fn->held_()[5]; const Value card3_30116 = c.fn->held_()[6]; const double W6_30125 = num(c.fn->held_()[7]); const double T4_30126 = num(c.fn->held_()[8]); return Value(f3652(c[0], c[1], c[2], B8_30149, s2_30137, U2_30127, sx_30380, c0_30121, c1_30122, card3_30116, W6_30125, T4_30126)); }
// blob3 98915
Value f3738(double x_30906, double y_30907, double rx_30908, double ry_30909, Value col_30910, Value L2_30883) { 
return ({ const Value t62138 = L2_30883; ({ const Value t62139[] = {listed({Value(1.0), listed({Value(x_30906), Value(y_30907), Value(rx_30908), Value(ry_30909)}), Value(0.0), col_30910})}; invoke(t62138, NM(5), SITE(38915), t62139, uint32_t(1)); }); });
}
// arm3 98916
Value f3741(double s2_30914, double ex_30915, double ey_30916, double hx8_30917, double hy2_30918, double sh2_30890, Value top2_30878, Value skin2_30875, Value hand5_30894, double lean5_30892, double hip_30889, Value L2_30883, double n3_30869) { 
(void)f3737(listed({listed({Value(((s2_30914 * 0.19) + f3740(sh2_30890, lean5_30892, hip_30889))), Value((sh2_30890 - 0.05))}), listed({Value(ex_30915), Value(ey_30916)})}), 0.1, top2_30878, L2_30883);
(void)({ Value t62142 = listed({listed({Value(ex_30915), Value(ey_30916)}), listed({Value(hx8_30917), Value(hy2_30918)})}); f3737(t62142, 0.085, (less(f3736(6.0, n3_30869), Value(0.5), 0) ? skin2_30875 : top2_30878), L2_30883); });
(void)f3738(hx8_30917, hy2_30918, 0.055, 0.055, skin2_30875, L2_30883);
(void)({ const Value t62143 = hand5_30894; ({ const Value t62144[] = {listed({Value(hx8_30917), Value(hy2_30918)})}; invoke(t62143, NM(5), SITE(38917), t62144, uint32_t(1)); }); });
return undefined;
}
// function 101839
Value w3840(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_31539 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_31534 = c.fn->held_()[1]; const Value l_31532 = c.fn->held_()[2]; const Value e_31538 = c.fn->held_()[3];  Value v_31540 = c[0]; Value i_31541 = c[1]; 
while ((({ Value t63316 = h4_31539->v; less(t63316, Value((num(lengthOf(have2_31534, SITE(39556))) - 1.0)), 0); }) && less(element(have2_31534, add(h4_31539->v, Value(1.0))), i_31541, 2))) {
(h4_31539->v = Value((num(h4_31539->v) + 1.0)));
}
Value a2_31542 = element(have2_31534, h4_31539->v); Value b_31543 = element(have2_31534, ({ double t63317 = (num(lengthOf(have2_31534, SITE(39557))) - 1.0); Jmin(t63317, num(add(h4_31539->v, Value(1.0)))); }));
return ((less(i_31541, a2_31542, 2) || equal(a2_31542, b_31543)) ? element(element(l_31532, a2_31542), e_31538) : ({ const Value t63318[] = {element(element(l_31532, a2_31542), e_31538), element(element(l_31532, b_31543), e_31538), Value(({ double t63319 = (num(i_31541) - num(a2_31542)); (t63319 / (num(b_31543) - num(a2_31542))); }))}; call(G.mix_26, undefined, t63318, uint32_t(3)); }));
}
// function 101991
Value w3859(const Call& c) { (void)c;   const Value A3_31691 = c.fn->held_()[0];  Value a2_31692 = c[0]; 
return made(SHAPE(576), {Value((({ Value t63367 = get(a2_31692, NM(0), SITE(39601)); (num(t63367) - num(get(A3_31691, NM(509), SITE(39602)))); }) * 100.0)), Value((num(get(a2_31692, NM(97), SITE(39603))) * 100.0))});
}
// function 102488
Value w3969(const Call& c) { (void)c;     Value p_32208 = c[0]; 
return p_32208;
}
// function 102928
Value w4047(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32628 = c.fn->held_()[0]; const Value v_32629 = c.fn->held_()[1]; const double at11_32633 = num(c.fn->held_()[2]);   
(void)({ const Value t64904[] = {P14_32628, Value((num(element(v_32629, 1.0)) * 0.47)), add(element(v_32629, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3173, undefined, t64904, uint32_t(5)); });
(void)f4025(P14_32628, Value(at11_32633), ({ const Value t64905[] = {element(v_32629, 0.0), element(v_32629, 2.0), Value(0.56)}; call(G.I_3160, undefined, t64905, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// function 107147
Value w4087(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32840 = c.fn->held_()[0]; const Value front5_32841 = c.fn->held_()[1]; const Value d_32842 = c.fn->held_()[2];   
(void)({ const Value t65648 = P14_32840; ({ const Value t65649[] = {({ const Value t65650[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3162, undefined, t65650, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t65648, NM(154), SITE(40673), t65649, uint32_t(3)); }); });
for (Walk t65651((truthy(front5_32841) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t65651.next();) { const Value t65652 = listOf(t65651.now()); Value x_32843 = element(t65652, 0.0); Value y_32844 = element(t65652, 1.0); Value c2_32845 = element(t65652, 2.0);
{
(void)({ const Value t65653 = P14_32840; ({ const Value t65654[] = {({ const Value t65655[] = {Value((num(x_32843) - 16.0)), Value((num(y_32844) - 40.0)), add(x_32843, Value(16.0)), Value((num(y_32844) - 8.0)), Value(5.0)}; call(G.bx_3162, undefined, t65655, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t65653, NM(154), SITE(40674), t65654, uint32_t(3)); }); });
(void)({ const Value t65656[] = {P14_32840, listed({listed({x_32843, y_32844, c2_32845})}), Value(0.8)}; call(G.crowd2_3275, undefined, t65656, uint32_t(3)); });
}
}
(void)({ const Value t65657 = P14_32840; ({ const Value t65658[] = {d_32842, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3172, Value(0.42)})})}; invoke(t65657, NM(192), SITE(40675), t65658, uint32_t(4)); }); });
return undefined;
}
// function 120405
Value w4107(const Call& c) { Globals& G = *now_; (void)c;     Value e_32935 = c[0]; 
return Value(!truthy(({ const Value t65842 = G.SPECIAL_3515; ({ const Value t65843[] = {element(e_32935, 1.0)}; invoke(t65842, NM(10), SITE(40807), t65843, uint32_t(1)); }); })));
}
// wide4 131715
Value f4217(double cx_33668, double cy_33669, double rx_33670, double ry_33671, Value list4_33672, Value x_33651) { 
(void)({ const Value t67419 = x_33651; invoke(t67419, NM(54), SITE(41679), nullptr, uint32_t(0)); });
(void)({ const Value t67420 = x_33651; ({ const Value t67421[] = {Value(cx_33668), Value(cy_33669)}; invoke(t67420, NM(153), SITE(41680), t67421, uint32_t(2)); }); });
(void)({ const Value t67422 = x_33651; ({ const Value t67423[] = {Value(1.0), Value((ry_33671 / rx_33670))}; invoke(t67422, NM(128), SITE(41681), t67423, uint32_t(2)); }); });
Value g2_33673 = ({ const Value t67424 = x_33651; ({ const Value t67425[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_33670)}; invoke(t67424, NM(236), SITE(41682), t67425, uint32_t(6)); }); });
for (Walk t67426(list4_33672); t67426.next();) { const Value t67427 = listOf(t67426.now()); Value t_33674 = element(t67427, 0.0); Value c3_33675 = element(t67427, 1.0);
(void)({ const Value t67428 = g2_33673; ({ const Value t67429[] = {t_33674, c3_33675}; invoke(t67428, NM(226), SITE(41683), t67429, uint32_t(2)); }); });
}
(void)({ const Value t67430 = g2_33673; set(x_33651, NM(49), t67430, SITE(41684)); t67430; });
(void)({ const Value t67431 = x_33651; ({ const Value t67432[] = {Value((-rx_33670)), Value((-rx_33670)), Value((2.0 * rx_33670)), Value((2.0 * rx_33670))}; invoke(t67431, NM(235), SITE(41685), t67432, uint32_t(4)); }); });
(void)({ const Value t67433 = x_33651; invoke(t67433, NM(61), SITE(41686), nullptr, uint32_t(0)); });
return undefined;
}
// unswap 139597
Value w4348(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33915 = c.fn->held_()[0]; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33886 = c.fn->held_()[2]; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33884 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33876 = c.fn->held_()[6];  Value s2_34228 = c[0]; Value id_34229 = c[1]; 
(void)({ const Value t68608[] = {s2_34228}; call(free4_33915, undefined, t68608, uint32_t(1)); });
Value c2_34230 = ({ const Value t68609[] = {s2_34228, id_34229}; call(own8_33890->v, undefined, t68609, uint32_t(2)); });
(void)({ const Value t68610[] = {({ const Value t68622 = ({ const Value t68618 = ({ const Value t68615 = ({ const Value t68614 = ({ Value t68612; t68612 = ({ const Value t68613 = c2_34230; if (t68613.none()) goto L68611; get(t68613, NM(359), SITE(42813)); }); L68611: t68612; }); !truthy(t68614) ? t68614 : get(c2_34230, NM(422), SITE(42814)); }); !truthy(t68615) ? t68615 : Value(!truthy(get(c2_34230, NM(1818), SITE(42815)))); }); !truthy(t68618) ? t68618 : Value(({ Value t68617 = get(c2_34230, NM(892), SITE(42816)); less(t68617, ({ const Value t68616[] = {s2_34228}; call(stamp3_33889->v, undefined, t68616, uint32_t(1)); }), 2); })); }); !truthy(t68622) ? t68622 : Value(!truthy(({ Value t68620; t68620 = ({ const Value t68621 = get(c2_34230, NM(1804), SITE(42817)); if (t68621.none()) goto L68619; get(t68621, NM(37), SITE(42818)); }); L68619: t68620; }))); }), TX(2634)}; call(need3_33886, undefined, t68610, uint32_t(2)); });
(void)({ const Value t68623[] = {Value(!truthy(get(c2_34230, NM(1850), SITE(42819)))), TX(2648)}; call(need3_33886, undefined, t68623, uint32_t(2)); });
(void)({ const Value t68624[] = {Value(less(lengthOf(f4304(s2_34228), SITE(42820)), Value(2.0), 0)), TX(2740)}; call(need3_33886, undefined, t68624, uint32_t(2)); });
(void)({ const Value t68625[] = {Value(less(get(s2_34228, NM(1849), SITE(42821)), Value(0.0), 1)), TX(2752)}; call(need3_33886, undefined, t68625, uint32_t(2)); });
double p_34231 = (truthy(f4309(c2_34230)) ? 0.0 : G.GASKETS_4139);
(void)({ const Value t68626[] = {s2_34228, Value(p_34231)}; call(cash3_33884->v, undefined, t68626, uint32_t(2)); });
if (truthy(p_34231)) {
(void)({ const Value t68627[] = {s2_34228, Value((-p_34231)), TX(2745)}; call(pay2_33883->v, undefined, t68627, uint32_t(3)); });
}
(void)({ const Value t68630 = ({ const Value t68628 = get(s2_34228, NM(1825), SITE(42822)); ({ const Value t68629[] = {Value(function(w4349, "", 1, {c2_34230}, 2))}; invoke(t68628, NM(4), SITE(42823), t68629, uint32_t(1)); }); }); set(s2_34228, NM(1825), t68630, SITE(42824)); t68630; });
(void)({ const Value t68631 = made(SHAPE(655), {TX(2565), TX(643), Value((truthy(f4309(c2_34230)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_34230, NM(1804), t68631, SITE(42825)); t68631; });
(void)({ const Value t68632 = get(K_33876, NM(1868), SITE(42826)); ({ const Value t68633[] = {s2_34228, id_34229}; invoke(t68632, NM(1869), SITE(42827), t68633, uint32_t(2)); }); });
return undefined;
}
// function 140251
Value w4405(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_34405 = c.fn->held_()[0]; const Value s2_34404 = c.fn->held_()[1];  Value id_34407 = c[0]; 
return ({ const Value t69124 = ({ const Value t69120 = get(element(G.RIVALS_4204, id_34407), NM(1925), SITE(43243)); ({ const Value t69121[] = {cls_34405}; invoke(t69120, NM(241), SITE(43244), t69121, uint32_t(1)); }); }); !truthy(t69124) ? t69124 : Value(({ Value t69123 = get(element(get(s2_34404, NM(1841), SITE(43245)), id_34407), NM(892), SITE(43246)); less(t69123, ({ const Value t69122[] = {s2_34404}; call(G.stamp2_4243, undefined, t69122, uint32_t(1)); }), 2); })); });
}
// function 142143
Value w4527(const Call& c) { (void)c;   const Value car3_34826 = c.fn->held_()[0];  Value x_34841 = c[0]; 
return Value(!equal(x_34841, car3_34826));
}
// work 142444
Value w4556(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34948 = c.fn->held_()[0];   
(void)f4391(s2_34948, Value(G.WINTERPAY_4201), TX(3321));
(void)({ const Value t71349[] = {s2_34948, ({ const Value t71350[] = {s2_34948, TX(3322), listed({TX(3323), TX(3324), TX(3325)})}; call(G.say2_4159, undefined, t71350, uint32_t(3)); })}; call(G.note_4217, undefined, t71349, uint32_t(2)); });
return undefined;
}
// function 142448
Value w4559(const Call& c) { (void)c;     Value x_34954 = c[0]; Value y_34955 = c[1]; 
return Value(({ double t71376 = f4395(y_34955); (t71376 - f4395(x_34954)); }));
}
// function 142576
Value w4583(const Call& c) { (void)c;     Value x_35011 = c[0]; 
return get(x_35011, NM(820), SITE(45697));
}
// function 142631
Value w4606(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35045 = c.fn->held_()[0];  Value c2_35050 = c[0]; 
return (truthy(get(c2_35050, NM(890), SITE(45790))) ? ({ const Value t71699[] = {s2_35045, c2_35050}; call(G.guard_4361, undefined, t71699, uint32_t(2)); }) : c2_35050);
}
// ground3 143586
Value f4673(Value x_35293, Value V3_35294, Value P14_35295, Value s2_35296, Value p_35297, Value R3_35298) { Globals& G = *now_; 
const Value t72260 = V3_35294; needObject(t72260); Value k_35299 = get(t72260, NM(107), SITE(46109)); Value X_35300 = get(t72260, NM(76), SITE(46110)); Value g_35301 = get(t72260, NM(33), SITE(46111)); Value w_35302 = get(t72260, NM(32), SITE(46112)); Value h4_35303 = get(t72260, NM(155), SITE(46113)); const Value t72261 = listOf(get(P14_35295, NM(346), SITE(46114))); Value a2_35304 = element(t72261, 0.0); Value b_35305 = element(t72261, 1.0);
Value G14_35306 = ({ const Value t72262 = x_35293; ({ const Value t72263[] = {Value(0.0), g_35301, Value(0.0), h4_35303}; invoke(t72262, NM(225), SITE(46115), t72263, uint32_t(4)); }); });
(void)({ const Value t72264 = G14_35306; ({ const Value t72265[] = {Value(0.0), TX(3570)}; invoke(t72264, NM(226), SITE(46116), t72265, uint32_t(2)); }); });
(void)({ const Value t72266 = G14_35306; ({ const Value t72267[] = {Value(0.5), TX(3571)}; invoke(t72266, NM(226), SITE(46117), t72267, uint32_t(2)); }); });
(void)({ const Value t72268 = G14_35306; ({ const Value t72269[] = {Value(1.0), TX(3572)}; invoke(t72268, NM(226), SITE(46118), t72269, uint32_t(2)); }); });
(void)({ const Value t72270 = G14_35306; set(x_35293, NM(49), t72270, SITE(46119)); t72270; });
(void)({ const Value t72271 = x_35293; ({ const Value t72272[] = {Value(0.0), g_35301, w_35302, Value((num(h4_35303) - num(g_35301)))}; invoke(t72271, NM(235), SITE(46120), t72272, uint32_t(4)); }); });
{ double n3_35308 = double(i32(((num(w_35302) * (num(h4_35303) - num(g_35301))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t72274 = n3_35308; n3_35308 = (t72274 - 1.0); t72274; })); ) {
{
(void)({ const Value t72276 = ({ Value t72275 = listed({TX(3573), TX(3574), TX(3575)}); element(t72275, Jmod(n3_35308, 3.0)); }); set(x_35293, NM(49), t72276, SITE(46121)); t72276; });
double r_35309 = (0.6 + (num(call(R3_35298, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t72277 = x_35293; ({ const Value t72278[] = {Value((num(call(R3_35298, undefined, nullptr, uint32_t(0))) * num(w_35302))), ({ Value t72280 = add(g_35301, Value((0.16 * num(k_35299)))); add(t72280, Value(({ Value t72279 = call(R3_35298, undefined, nullptr, uint32_t(0)); (num(t72279) * (num(h4_35303) - num(g_35301))); }))); }), Value((r_35309 * 1.7)), Value(r_35309)}; invoke(t72277, NM(235), SITE(46122), t72278, uint32_t(4)); }); });
}
} }
{ double n3_35310 = 0.0;
for (; (n3_35310 < 16.0); (n3_35310 = (n3_35310 + 1.0))) {
{
(void)({ const Value t72282 = glue({TX(73), Value(double(i32((120.0 + (num(call(R3_35298, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(25), Value(double(i32((108.0 + (num(call(R3_35298, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3576)}); set(x_35293, NM(49), t72282, SITE(46123)); t72282; });
(void)({ const Value t72283 = x_35293; invoke(t72283, NM(132), SITE(46124), nullptr, uint32_t(0)); });
(void)({ const Value t72284 = x_35293; ({ const Value t72285[] = {Value((num(call(R3_35298, undefined, nullptr, uint32_t(0))) * num(w_35302))), add(g_35301, Value(((0.3 + (num(call(R3_35298, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_35299)))), Value(((0.02 + (num(call(R3_35298, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_35299))), Value(((0.015 + (num(call(R3_35298, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_35299))), call(R3_35298, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU66_4383}; invoke(t72284, NM(133), SITE(46125), t72285, uint32_t(7)); }); });
(void)({ const Value t72286 = x_35293; invoke(t72286, NM(134), SITE(46126), nullptr, uint32_t(0)); });
}
} }

(void)({ double t72287 = (num(a2_35304) - 0.75); f4674(Value(t72287), 0.52, Value(function(w4676, "", 1, {}, 2)), 0.3, MISSING, p_35297, X_35300, g_35301, k_35299); });
(void)({ double t72288 = (num(a2_35304) - 1.35); f4674(Value(t72288), 0.95, Value(function(w4677, "", 1, {}, 2)), 1.2, MISSING, p_35297, X_35300, g_35301, k_35299); });
(void)({ Value t72289 = add(b_35305, Value(0.55)); f4674(t72289, 0.66, Value(function(w4678, "", 1, {}, 2)), (-0.7), MISSING, p_35297, X_35300, g_35301, k_35299); });
(void)({ Value t72290 = add(b_35305, Value(1.3)); f4674(t72290, 1.12, Value(function(w4679, "", 1, {}, 2)), MISSING, MISSING, p_35297, X_35300, g_35301, k_35299); });
if (equal(get(s2_35296, NM(2030), SITE(46127)), TX(1130))) {
(void)({ Value t72291 = add(b_35305, Value(0.95)); f4674(t72291, 0.4, Value(function(w4680, "", 1, {}, 2)), 1.1, MISSING, p_35297, X_35300, g_35301, k_35299); });
}
(void)(G14_35306 = ({ const Value t72292 = x_35293; ({ const Value t72293[] = {Value(0.0), g_35301, Value(0.0), add(g_35301, Value((0.16 * num(k_35299))))}; invoke(t72292, NM(225), SITE(46128), t72293, uint32_t(4)); }); }));
(void)({ const Value t72294 = G14_35306; ({ const Value t72295[] = {Value(0.0), TX(3577)}; invoke(t72294, NM(226), SITE(46129), t72295, uint32_t(2)); }); });
(void)({ const Value t72296 = G14_35306; ({ const Value t72297[] = {Value(1.0), TX(3578)}; invoke(t72296, NM(226), SITE(46130), t72297, uint32_t(2)); }); });
(void)({ const Value t72298 = G14_35306; set(x_35293, NM(49), t72298, SITE(46131)); t72298; });
(void)({ const Value t72299 = x_35293; ({ const Value t72300[] = {Value(0.0), g_35301, w_35302, Value((0.16 * num(k_35299)))}; invoke(t72299, NM(235), SITE(46132), t72300, uint32_t(4)); }); });
{ double n3_35327 = double(i32((num(w_35302) / 5.0)) | i32(0.0));
for (; truthy(({ const double t72302 = n3_35327; n3_35327 = (t72302 - 1.0); t72302; })); ) {
{
(void)({ const Value t72303 = (truthy(double(i32(n3_35327) & i32(1.0))) ? TX(3579) : TX(3580)); set(x_35293, NM(49), t72303, SITE(46133)); t72303; });
(void)({ const Value t72304 = x_35293; ({ const Value t72305[] = {Value((num(call(R3_35298, undefined, nullptr, uint32_t(0))) * num(w_35302))), ({ Value t72306 = add(g_35301, Value(2.0)); add(t72306, Value(((num(call(R3_35298, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_35299)))); }), Value(1.6), Value(1.0)}; invoke(t72304, NM(235), SITE(46134), t72305, uint32_t(4)); }); });
}
} }
(void)({ const Value t72307 = TX(3581); set(x_35293, NM(49), t72307, SITE(46135)); t72307; });
(void)({ const Value t72308 = x_35293; ({ const Value t72309[] = {Value(0.0), g_35301, w_35302, Value(1.0)}; invoke(t72308, NM(235), SITE(46136), t72309, uint32_t(4)); }); });
(void)({ const Value t72310 = p_35297; ({ const Value t72311[] = {({ const Value t72312[] = {a2_35304}; call(X_35300, undefined, t72312, uint32_t(1)); }), g_35301, Value(function(w4681, "", 1, {b_35305, a2_35304}, 2))}; invoke(t72310, NM(6), SITE(46137), t72311, uint32_t(3)); }); });
return undefined;
}
// function 143618
Value w4679(const Call& c) { (void)c;     Value p2_35322 = c[0]; 
{ double n3_35323 = 0.0;
for (; (n3_35323 < 11.0); (n3_35323 = (n3_35323 + 1.0))) {
{
double u_35324 = (n3_35323 * 0.62); double r_35325 = (0.075 - (n3_35323 * 0.006));
(void)({ const Value t72333 = p2_35322; ({ const Value t72334[] = {Value((std::cos(u_35324) * r_35325)), Value((std::sin(u_35324) * r_35325)), Value((0.022 - (n3_35323 * 0.0014))), TX(3585), TX(3586), Value(0.005)}; invoke(t72333, NM(80), SITE(46146), t72334, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 144959
Value w4782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35717 = c[0]; 
return ({ const Value t73206 = p2_35717; ({ const Value t73207[] = {TX(3769), G.SHEET2_4458}; invoke(t73206, NM(755), SITE(46676), t73207, uint32_t(2)); }); });
}
// function 145700
Value w4829(const Call& c) { (void)c;   const Value R3_35895 = c.fn->held_()[0];  Value q2_35923 = c[0]; 
return Value((num(q2_35923) * (0.86 + (0.28 * num(call(R3_35895, undefined, nullptr, uint32_t(0)))))));
}
// function 145826
Value w4850(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_35981 = c[0]; 
(void)({ const Value t73895 = p2_35981; ({ const Value t73896[] = {TX(3850), Value(0.17), Value(0.06), Value(0.2), ({ const Value t73897[] = {TX(3846)}; call(dim6_35898, undefined, t73897, uint32_t(1)); })}; invoke(t73895, NM(93), SITE(47049), t73896, uint32_t(5)); }); });
return undefined;
}
// function 146897
Value w4932(const Call& c) { (void)c;   const Value p2_36189 = c.fn->held_()[0];  const Value t74697 = listOf(c[0]); Value y_36190 = element(t74697, 0.0); Value q2_36191 = element(t74697, 1.0); 
(void)({ const Value t74698 = p2_36189; ({ const Value t74699[] = {listed({listed({Value(0.0), y_36190}), listed({Value(0.07), y_36190})}), TX(3959), Value(0.006)}; invoke(t74698, NM(156), SITE(47476), t74699, uint32_t(3)); }); });
(void)({ const Value t74700 = p2_36189; ({ const Value t74701[] = {q2_36191, Value(0.09), Value((num(y_36190) - 0.012)), Value(0.034), TX(3959), TX(35)}; invoke(t74700, NM(93), SITE(47477), t74701, uint32_t(6)); }); });
return undefined;
}
// view 147725
Value w4979(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36321 = c.fn->held_()[0];  Value t_36324 = c[0]; 
return (less(t_36324, Value(7.2), 0) ? listed({Value((num(X_36321) - 0.1)), Value(1.0), ({ const Value t75116[] = {Value(1.5), Value(1.75), ({ const Value t75117[] = {t_36324, Value(0.0), Value(6.0)}; call(G.S19_4582, undefined, t75117, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75116, uint32_t(3)); })}) : (less(t_36324, Value(12.2), 0) ? listed({({ const Value t75118[] = {add(X_36321, Value(0.16)), add(X_36321, Value(0.34)), ({ const Value t75119[] = {t_36324, Value(9.6), Value(10.8)}; call(G.S19_4582, undefined, t75119, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75118, uint32_t(3)); }), ({ const Value t75120[] = {Value(1.02), Value(0.66), ({ const Value t75121[] = {t_36324, Value(9.6), Value(10.8)}; call(G.S19_4582, undefined, t75121, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75120, uint32_t(3)); }), ({ const Value t75122[] = {Value(5.4), Value(5.8), ({ const Value t75123[] = {t_36324, Value(9.6), Value(10.8)}; call(G.S19_4582, undefined, t75123, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75122, uint32_t(3)); })}) : listed({X_36321, Value(1.0), Value(1.7)})));
}
// fx 147962
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36483 = c.fn->held_()[0]; const double dies_36476 = num(c.fn->held_()[1]); const Value G14_36474 = c.fn->held_()[2]; const Value d_36472 = c.fn->held_()[3]; const double len_36477 = num(c.fn->held_()[4]);  Value x_36495 = c[0]; Value V3_36496 = c[1]; 
if ((less(t_36483, Value(0.7), 1) && less(t_36483, Value((dies_36476 + 1.5)), 0))) {
(void)({ const Value t75396[] = {x_36495, V3_36496, G14_36474, get(d_36472, NM(78), SITE(47862)), t_36483, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t75397[] = {t_36483, Value(dies_36476), Value((dies_36476 + 1.5))}; call(G.S19_4582, undefined, t75397, uint32_t(3)); })))))}; call(G.hazy_4598, undefined, t75396, uint32_t(8)); });
}
if (less(t_36483, Value(2.6), 1)) {
(void)({ const Value t75398[] = {x_36495, V3_36496, G14_36474, t_36483, Value(({ double t75401 = (0.55 * num(({ const Value t75399[] = {t_36483, Value(2.6), Value(5.0)}; call(G.S19_4582, undefined, t75399, uint32_t(3)); }))); (t75401 * (1.0 - (0.8 * num(({ const Value t75400[] = {t_36483, Value((dies_36476 + 2.0)), Value(len_36477)}; call(G.S19_4582, undefined, t75400, uint32_t(3)); }))))); }))}; call(G.fumes2_4615, undefined, t75398, uint32_t(5)); });
}
return undefined;
}
// at 148032
Value w5060(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_36578 = num(c.fn->held_()[0]); const Value d_36582 = c.fn->held_()[1]; const Value P14_36576 = c.fn->held_()[2]; const Value G14_36577 = c.fn->held_()[3];  Value t_36586 = c[0]; 
Value dx_36587 = f5058(t_36586, hit2_36578); double push_36588 = ({ Value t75531 = ({ const Value t75529[] = {t_36586, Value(hit2_36578), Value((hit2_36578 + 0.3))}; call(G.S19_4582, undefined, t75529, uint32_t(3)); }); (num(t75531) * (1.0 - (0.25 * num(({ const Value t75530[] = {t_36586, Value((hit2_36578 + 0.3)), Value((hit2_36578 + 0.8))}; call(G.S19_4582, undefined, t75530, uint32_t(3)); }))))); }); Value M6_36589 = ({ const Value t75534 = listed({({ const Value t75532 = d_36582; ({ const Value t75533[] = {t_36586}; invoke(t75532, NM(6), SITE(47960), t75533, uint32_t(1)); }); })}); ({ const Value t75535[] = {global(NM(476), SITE(47961))}; invoke(t75534, NM(4), SITE(47962), t75535, uint32_t(1)); }); });
if (truthy(element(M6_36589, 0.0))) {
{
if ((({ Value t75536 = get(element(M6_36589, 0.0), NM(79), SITE(47963)); equal(t75536, ({ 0.0; undefined; })); }) && less(t_36586, Value(8.0), 0))) {
(void)({ const Value t75537 = TX(926); set(element(M6_36589, 0.0), NM(10), t75537, SITE(47964)); t75537; });
(void)({ const Value t75538 = TX(4133); set(element(M6_36589, 0.0), NM(121), t75538, SITE(47965)); t75538; });
}
}
}
Value a2_36590 = ({ Value t75539 = listed({listed({Value(0.0), add(get(P14_36576, NM(264), SITE(47966)), Value(0.5)), TX(48)}), listed({Value(4.4), add(get(P14_36576, NM(264), SITE(47967)), Value(0.5)), TX(48)}), listed({Value(6.6), add(get(P14_36576, NM(99), SITE(47968)), Value(0.9)), TX(769)}), listed({Value(9.0), add(get(P14_36576, NM(99), SITE(47969)), Value(0.9)), TX(770)}), listed({Value(10.4), add(get(P14_36576, NM(99), SITE(47970)), Value(0.4)), TX(769)})}); f4709(t_36586, TX(2514), t75539, made(SHAPE(171), {Value((-1.0))})); }); Value b_36591 = ({ Value t75540 = listed({listed({Value(0.0), add(get(P14_36576, NM(264), SITE(47971)), Value(1.2)), TX(48)}), listed({Value(5.0), add(get(P14_36576, NM(264), SITE(47972)), Value(1.2)), TX(48)}), listed({Value(7.4), add(get(P14_36576, NM(99), SITE(47973)), Value(2.0)), TX(1096)}), listed({Value(10.0), add(get(P14_36576, NM(99), SITE(47974)), Value(2.0)), TX(770)})}); f4709(t_36586, TX(4134), t75540, made(SHAPE(171), {Value((-1.0))})); }); Value r_36592 = ({ Value t75541 = listed({listed({Value(0.0), Value((num(get(P14_36576, NM(37), SITE(47975))) - 0.6)), TX(48)}), listed({Value(6.2), Value((num(get(P14_36576, NM(37), SITE(47976))) - 0.6)), TX(48)}), listed({Value(7.4), add(get(P14_36576, NM(156), SITE(47977)), Value(0.35)), TX(743)}), listed({Value(8.9), add(get(P14_36576, NM(156), SITE(47978)), Value(0.35)), TX(769)}), listed({Value(9.8), add(get(P14_36576, NM(156), SITE(47979)), Value(0.35)), TX(969)}), listed({Value(10.6), add(get(P14_36576, NM(156), SITE(47980)), Value(0.35)), TX(743)})}); f4709(t_36586, TX(2599), t75541, made(SHAPE(171), {Value(1.0)})); });
if (less(t_36586, Value(10.2), 1)) {
(void)({ const double t75542 = 1.0; set(r_36592, NM(631), Value(t75542), SITE(47981)); t75542; });
}
if ((({ Value t75543 = get(r_36592, NM(79), SITE(47982)); equal(t75543, ({ 0.0; undefined; })); }) || less(t_36586, Value(6.3), 1))) {
(void)({ const Value t75544 = TX(2599); set(r_36592, NM(351), t75544, SITE(47983)); t75544; });
}
return made(SHAPE(835), {made(SHAPE(836), {dx_36587, Value((num(dx_36587) / 0.33)), Value((num(dx_36587) / 0.33)), Value(0.0), Value(false)}), ({ const Value t75546 = ({ Arr* t75545 = array(4); spread(t75545, M6_36589); t75545->push(a2_36590); t75545->push(b_36591); t75545->push(r_36592); Value{t75545}; }); ({ const Value t75547[] = {Value(function(w5061, "", 1, {P14_36576}, 2))}; invoke(t75546, NM(4), SITE(47984), t75547, uint32_t(1)); }); }), listed({Value(function(w5062, "", 1, {P14_36576, Value(push_36588)}, 2))}), listed({Value(function(w5063, "", 1, {P14_36576, Value(push_36588), t_36586}, 2))}), Value(function(w5066, "fx", 2, {Value(hit2_36578), t_36586, G14_36577, P14_36576}, 2))});
}
// at 148060
Value w5070(const Call& c) { Globals& G = *now_; (void)c;   const double half__36610 = num(c.fn->held_()[0]); const Value P14_36606 = c.fn->held_()[1]; const Value X_36608 = c.fn->held_()[2]; const double hit2_36609 = num(c.fn->held_()[3]);  Value t_36615 = c[0]; 
double dx_36616 = f5068(t_36615, hit2_36609); bool second2_36617 = less(t_36615, Value(half__36610), 1); double s2_36618 = (num(t_36615) - half__36610); Value up6_36619 = (second2_36617 ? ({ const Value t75584[] = {Value(s2_36618), Value(2.2), Value(4.2)}; call(G.S19_4582, undefined, t75584, uint32_t(3)); }) : Value(0.0)); bool off3_36620 = (s2_36618 > 3.8); Value lx2_36621 = (second2_36617 ? ({ Value t75588 = ({ const Value t75585[] = {add(get(P14_36606, NM(264), SITE(48012)), Value(2.4)), add(X_36608, Value(1.72)), ({ const Value t75586[] = {Value(s2_36618), Value(0.0), Value(2.0)}; call(G.S19_4582, undefined, t75586, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75585, uint32_t(3)); }); add(t75588, Value((num(({ const Value t75587[] = {Value(s2_36618), Value(4.8), Value(7.0)}; call(G.S19_4582, undefined, t75587, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M6_36622 = Value(array());
if (!second2_36617) {
{
if (less(t_36615, Value(3.8), 1)) {
(void)({ const Value t75589 = M6_36622; ({ const Value t75590[] = {({ Obj* t75591 = object(3); copyInto(t75591, ({ Value t75592 = listed({listed({Value(0.0), Value((num(X_36608) - 3.0)), TX(48)}), listed({Value(5.6), Value((num(X_36608) - 3.0)), TX(940)}), listed({Value(6.6), Value((num(X_36608) - 3.0)), TX(3647)})}); f4709(t_36615, TX(4138), t75592, Value(object())); })); t75591->put(NM(33), Value(0.0)); t75591->put(NM(85), Value((less(t_36615, Value(5.6), 0) ? 1.0 : 1.0))); Value{t75591}; })}; invoke(t75589, NM(5), SITE(48013), t75590, uint32_t(1)); }); });
}
(void)({ const Value t75593 = M6_36622; ({ const Value t75594[] = {({ Value t75595 = listed({listed({Value(0.0), add(X_36608, Value(1.5)), TX(48)}), listed({Value(2.2), add(X_36608, Value(1.5)), TX(907)}), listed({Value(4.2), add(X_36608, Value(1.5)), TX(48)}), listed({Value(5.4), add(X_36608, Value(1.3)), TX(743)})}); f4709(t_36615, TX(4139), t75595, made(SHAPE(171), {Value((-1.0))})); })}; invoke(t75593, NM(5), SITE(48014), t75594, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t75596 = M6_36622; ({ const Value t75597[] = {made(SHAPE(833), {TX(4139), Value((num(get(P14_36606, NM(99), SITE(48015))) - 1.9)), Value(1.0), TX(769), t_36615}), made(SHAPE(833), {TX(4138), Value((num(get(P14_36606, NM(99), SITE(48016))) - 1.2)), Value((-1.0)), TX(770), t_36615}), made(SHAPE(833), {TX(3063), Value((num(get(P14_36606, NM(99), SITE(48017))) - 2.8)), Value(1.0), TX(770), add(t_36615, Value(1.0))}), made(SHAPE(837), {TX(2599), add(lx2_36621, Value(1.25)), Value((-1.0)), TX(2058), t_36615, Value(0.72), Value(1.0), TX(4140)})}; invoke(t75596, NM(5), SITE(48018), t75597, uint32_t(4)); }); });
}
}
return made(SHAPE(838), {Value(1.0), made(SHAPE(839), {Value(dx_36616)}), M6_36622, listed({Value(function(w5071, "", 1, {X_36608, Value(dx_36616), t_36615, Value(off3_36620)}, 2))}), made(SHAPE(235), {up6_36619}), listed({Value(function(w5073, "", 1, {P14_36606, t_36615}, 2))}), listed({Value(function(w5074, "", 1, {Value(second2_36617), lx2_36621, t_36615, up6_36619, Value(off3_36620), P14_36606}, 2))}), Value(function(w5080, "fx", 2, {t_36615, Value(hit2_36609), X_36608}, 2))});
}
// fx 148208
Value w5118(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_36731 = c.fn->held_()[0]; const Value G14_36719 = c.fn->held_()[1]; const Value t_36730 = c.fn->held_()[2];  Value x_36740 = c[0]; Value V3_36741 = c[1]; 
if (truthy(run9_36731)) {
(void)({ const Value t75833[] = {x_36740, V3_36741, G14_36719, Value(19.0), t_36730, Value(9.0), (less(t_36730, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_4598, undefined, t75833, uint32_t(8)); });
}
return undefined;
}
// function 148562
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37021 = c.fn->held_()[0];  Value p2_37034 = c[0]; 
(void)({ const Value t76383 = p2_37034; ({ const Value t76384[] = {Value((-0.5)), Value(0.0), G.creeper_3729}; invoke(t76383, NM(404), SITE(48504), t76384, uint32_t(3)); }); });
(void)({ const Value t76385 = p2_37034; ({ const Value t76386[] = {Value(0.0), Value(0.1), Value(function(w5181, "", 1, {G14_37021}, 2)), Value(0.0), Value(0.72)}; invoke(t76385, NM(404), SITE(48505), t76386, uint32_t(5)); }); });
return undefined;
}
// function 148621
Value w5197(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_37087 = truthy(c.fn->held_()[0]);  Value p2_37094 = c[0]; 
return ({ const Value t76469[] = {p2_37094, made(SHAPE(763), {Value(fresh4_37087)})}; call(G.clutch_3736, undefined, t76469, uint32_t(2)); });
}
// at 151304
Value w5292(const Call& c) { Globals& G = *now_; (void)c;   const double walk4_37519 = num(c.fn->held_()[0]); const Value a2_37515 = c.fn->held_()[1]; const Value w_37520 = c.fn->held_()[2]; const Value q2_37514 = c.fn->held_()[3]; const Value c2_37510 = c.fn->held_()[4]; const Value G14_37513 = c.fn->held_()[5]; const Value d_37511 = c.fn->held_()[6]; const double t1_37517 = num(c.fn->held_()[7]); const double t2_37518 = num(c.fn->held_()[8]); const Value go4_37521 = c.fn->held_()[9]; const double bank6_37516 = num(c.fn->held_()[10]); const Value P14_37512 = c.fn->held_()[11]; const Value foot7_37523 = c.fn->held_()[12];  Value t_37526 = c[0]; 
Value y_37527 = (less(t_37526, Value(walk4_37519), 0) ? made(SHAPE(833), {TX(2704), add(a2_37515, Value(0.1)), Value(1.0), TX(48), t_37526}) : ({ const Value t77219 = w_37520; ({ const Value t77220[] = {t_37526}; invoke(t77219, NM(6), SITE(49069), t77220, uint32_t(1)); }); })); Value s2_37528 = made(SHAPE(833), {get(q2_37514, NM(877), SITE(49070)), add(a2_37515, Value(1.05)), Value((-1.0)), TX(48), t_37526}); Value o_37529 = ({ const Value t77221[] = {q2_37514, c2_37510, t_37526, Value(99.0)}; call(G.props_4735, undefined, t77221, uint32_t(4)); }); Value z_37530 = ({ const Value t77222[] = {G14_37513, get(d_37511, NM(191), SITE(49071)), t_37526}; call(G.see2_4740, undefined, t77222, uint32_t(3)); });
if (truthy(({ const Value t77223 = y_37527; !truthy(t77223) ? t77223 : Value(less(t_37526, Value(walk4_37519), 3)); }))) {
(void)({ const double t77224 = 1.0; set(y_37527, NM(74), Value(t77224), SITE(49072)); t77224; });
}
Value it_37531 = Value(array());
if (less(t_37526, Value(walk4_37519), 0)) {
{
(void)({ const Value t77225 = it_37531; ({ const Value t77226[] = {f5288(y_37527, s2_37528, t_37526, Value(t1_37517), TX(2785)), f5288(s2_37528, y_37527, t_37526, Value(t2_37518), TX(4291))}; invoke(t77225, NM(5), SITE(49073), t77226, uint32_t(2)); }); });
if (truthy(({ const Value t77227[] = {t_37526, Value((t1_37517 + 1.6)), Value((t2_37518 - 0.6))}; call(G.on10_4727, undefined, t77227, uint32_t(3)); }))) {
{
(void)({ const Value t77228 = TX(48); set(s2_37528, NM(84), t77228, SITE(49074)); t77228; });
(void)({ const Value t77229 = TX(2785); set(s2_37528, NM(10), t77229, SITE(49075)); t77229; });
(void)({ const Value t77230 = made(SHAPE(73), {listed({Value((0.3 + (0.03 * std::sin((num(t_37526) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_37528, NM(601), t77230, SITE(49076)); t77230; });
}
}
}
} else {
(void)({ const Value t77231 = (less(t_37526, add(go4_37521, Value(1.0)), 0) ? TX(797) : TX(940)); set(s2_37528, NM(84), t77231, SITE(49077)); t77231; });
}
if (truthy(({ const double t77232 = bank6_37516; !truthy(t77232) ? Value(t77232) : Value(less(t_37526, Value((t1_37517 - 0.4)), 0)); }))) {
{
(void)({ const Value t77233 = TX(901); set(y_37527, NM(84), t77233, SITE(49078)); t77233; });
(void)({ const Value t77234 = TX(674); set(y_37527, NM(10), t77234, SITE(49079)); t77234; });
}
}
Value g_37532 = f5291(t_37526, G14_37513, go4_37521); Value clerk_37533 = (truthy(bank6_37516) ? ({ Value t77235 = listed({listed({Value(0.0), add(a2_37515, Value(0.62)), TX(48), made(SHAPE(795), {made(SHAPE(73), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_37515, Value(0.62)), TX(48), made(SHAPE(92), {TX(674)})}), listed({Value(4.2), add(get(P14_37512, NM(264), SITE(49080)), Value(0.6)), TX(48)})}); f4709(t_37526, TX(4287), t77235, made(SHAPE(783), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(915), {made(SHAPE(921), {g_37532, Value((num(g_37532) / num(get(get(G14_37513, NM(330), SITE(49081)), NM(97), SITE(49082))))), Value((num(g_37532) / num(get(get(G14_37513, NM(330), SITE(49083)), NM(97), SITE(49084))))), Value(0.0), Value((less(t_37526, go4_37521, 1) && !truthy(foot7_37523))), Value(((less(t_37526, get(w_37520, NM(93), SITE(49085)), 1) && !truthy(foot7_37523)) ? 1.0 : 0.0))}), ({ Arr* t77236 = array(5); spread(t77236, get(o_37529, NM(2050), SITE(49086))); spread(t77236, (truthy(({ const Value t77238 = foot7_37523; !truthy(t77238) ? t77238 : Value(less(t_37526, get(w_37520, NM(93), SITE(49087)), 1)); })) ? listed({({ const Value t77237[] = {TX(2704), G14_37513, t_37526, g_37532}; call(G.leads_4743, undefined, t77237, uint32_t(4)); })}) : Value(array()))); spread(t77236, (truthy(({ const Value t77239 = clerk_37533; !truthy(t77239) ? t77239 : Value(less(t_37526, Value(4.2), 0)); })) ? listed({clerk_37533}) : Value(array()))); t77236->push(s2_37528); spread(t77236, (truthy(y_37527) ? listed({y_37527}) : Value(array()))); Value{t77236}; }), get(o_37529, NM(508), SITE(49088)), get(z_37530, NM(423), SITE(49089)), ({ Arr* t77240 = array(3); t77240->push(Value(function(w5293, "", 1, {g_37532, G14_37513, d_37511, t_37526}, 2))); spread(t77240, get(o_37529, NM(330), SITE(49090))); spread(t77240, ({ const Value t77241 = it_37531; ({ const Value t77242[] = {global(NM(476), SITE(49091))}; invoke(t77241, NM(4), SITE(49092), t77242, uint32_t(1)); }); })); Value{t77240}; })});
}
// function 426
Value w5531(const Call& c) { (void)c;      
Value g_38256 = ({ const Value t79879[] = {Value(8192.0)}; construct(global(NM(485), SITE(51808)), t79879, uint32_t(1)); });
double q2_38257 = 1234567.0;
{ double i_38258 = 0.0;
for (; (i_38258 < 8192.0); (i_38258 = (i_38258 + 1.0))) {
{
(void)(q2_38257 = double(i32((Jimul(({ double t79881 = q2_38257; double(i32(t79881) ^ i32(double(u32(q2_38257) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t79884 = i_38258; ({ const double t79883 = (double(u32(({ double t79882 = q2_38257; double(i32(t79882) ^ i32(double(u32(q2_38257) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_38256, Value(t79884), Value(t79883)); t79883; }); });
}
} }
return g_38256;
}
// marksOf 490
Value w5540(const Call& c) { Globals& G = *now_; (void)c;     Value land_38283 = c[0]; 
return ({ const Value t79905 = land_38283; Value t79904 = get(t79905, NM(2357), SITE(51822)); if (!truthy(t79904)) { t79904 = ({ Obj* t79906 = object(2); copyInto(t79906, ({ Value t79909 = G.MARKS_48; element(t79909, ({ const Value t79908 = ({ Value t79907 = G.MARK_49; element(t79907, get(land_38283, NM(1), SITE(51824))); }); truthy(t79908) ? t79908 : TX(1685); })); })); copyInto(t79906, get(land_38283, NM(980), SITE(51825))); Value{t79906}; }); set(t79905, NM(2357), t79904, SITE(51823)); } t79904; });
}
// function 1704
Value w5654(const Call& c) { (void)c;     Value c2_38919 = c[0]; 
return element(c2_38919, 0.0);
}
// live 2882
Value w5772(const Call& c) { (void)c; Value self = c.self;  const Value water5_39179 = c.fn->held_()[0]; const Value fuel2_39180 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3]; const Value SANS3_39187 = c.fn->held_()[4]; const Value SOFT7_39191 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6];  Value p_39628 = c[0]; Value S37_39629 = c[1]; Value D9_39630 = c[2]; Value v_39631 = c[3]; 
Value t_39632 = get(v_39631, NM(93), SITE(54230)); Value N8_39633 = TX(5101); Value hub2_39634 = TX(5102);
(void)({ const Value t83049 = listed({({ const Value t83047[] = {t_39632}; call(water5_39179, undefined, t83047, uint32_t(1)); }), ({ const Value t83048[] = {t_39632, D9_39630}; call(fuel2_39180, undefined, t83048, uint32_t(2)); })}); ({ const Value t83050[] = {Value(function(w5773, "", 2, {p_39628, clk2_39174, clamp50_39176, N8_39633, hub2_39634, self}, 2))}; invoke(t83049, NM(12), SITE(54231), t83050, uint32_t(1)); }); });
(void)({ const Value t83056 = listed({listed({TX(5103), ({ const Value t83051 = get(v_39631, NM(171), SITE(54232)); !truthy(t83051) ? t83051 : Value(!truthy(get(t_39632, NM(2178), SITE(54233)))); })}), listed({TX(5103), ({ const Value t83054 = ({ const Value t83052 = get(v_39631, NM(171), SITE(54234)); !truthy(t83052) ? t83052 : get(t_39632, NM(2178), SITE(54235)); }); !truthy(t83054) ? t83054 : Value(less(({ const Value t83053 = get(t_39632, NM(2421), SITE(54236)); truthy(t83053) ? t83053 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t83055 = get(v_39631, NM(171), SITE(54237)); !truthy(t83055) ? t83055 : Value(!!truthy(get(t_39632, NM(2447), SITE(54238)))); })}), listed({TX(5103), Value(!!truthy(get(t_39632, NM(522), SITE(54239))))})}); ({ const Value t83057[] = {Value(function(w5774, "", 2, {p_39628}, 2))}; invoke(t83056, NM(12), SITE(54240), t83057, uint32_t(1)); }); });
(void)f5707(p_39628, get(v_39631, NM(867), SITE(54241)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t83058 = p_39628; ({ const Value t83059[] = {get(v_39631, NM(57), SITE(54242)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t83060 = v_39631; ({ const Value t83061[] = {TX(5091), TX(5104)}; invoke(t83060, NM(196), SITE(54243), t83061, uint32_t(2)); }); }), ({ Obj* t83062 = object(2); copyInto(t83062, SANS3_39187); t83062->put(NM(2402), Value(14.0)); Value{t83062}; })}; invoke(t83058, NM(2432), SITE(54244), t83059, uint32_t(6)); }); });
for (Walk t83063(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t83065 = p_39628; ({ const Value t83066[] = {S37_39629, get(v_39631, NM(28), SITE(54245))}; invoke(t83065, NM(1353), SITE(54246), t83066, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t83067[] = {Value(((-126.0) + (252.0 * num(f5712(v_39631, f5708(D9_39630), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t83067, uint32_t(1)); })})})); t83063.next();) { const Value t83064 = listOf(t83063.now()); Value X_39642 = element(t83064, 0.0); Value y_39643 = element(t83064, 1.0); Value L2_39644 = element(t83064, 2.0); Value w_39645 = element(t83064, 3.0);
{
(void)({ const Value t83068 = p_39628; ({ const Value t83069[] = {X_39642, y_39643, w_39645, TX(4808), L2_39644, Value(4.0), N8_39633, Value(6.0)}; invoke(t83068, NM(522), SITE(54247), t83069, uint32_t(8)); }); });
(void)({ const Value t83070 = p_39628; ({ const Value t83071[] = {X_39642, y_39643, Value(11.0), hub2_39634}; invoke(t83070, NM(207), SITE(54248), t83071, uint32_t(4)); }); });
(void)({ const Value t83072 = p_39628; ({ const Value t83073[] = {X_39642, y_39643, Value(11.0), Value(0.9), TX(4246)}; invoke(t83072, NM(306), SITE(54249), t83073, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2905
Value w5775(const Call& c) { (void)c;      
return Value(7000.0);
}
// max 3960
Value w5871(const Call& c) { (void)c;     Value r_40327 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_40327) * 1.1) / 1000.0)) * 1000.0)));
}
// doomOf 4647
Value w5890(const Call& c) { Globals& G = *now_; (void)c;     Value place6_40454 = c[0]; 
return ({ const Value t85000 = ({ const Value t84998 = ({ const Value t84996 = global(NM(2), SITE(55352)); ({ const Value t84997[] = {G.DOOMED_162}; invoke(t84996, NM(415), SITE(55353), t84997, uint32_t(1)); }); }); ({ const Value t84999[] = {Value(function(w5891, "", 1, {place6_40454}, 2))}; invoke(t84998, NM(326), SITE(55354), t84999, uint32_t(1)); }); }); truthy(t85000) ? t85000 : TX(26); });
}
// max 5365
Value w5964(const Call& c) { (void)c;     Value r_40916 = c[0]; Value lim9_40917 = c[1]; 
return Value((std::ceil(((num(r_40916) * Jmax(1.05, (num(lim9_40917) * 1.04))) / 2000.0)) * 2000.0));
}
// live 6348
Value w6038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41334 = c[0]; Value S37_41335 = c[1]; Value D9_41336 = c[2]; Value v_41337 = c[3]; 
(void)({ const Value t87404[] = {Value(34.0), Value(function(w6039, "", 2, {v_41337, S37_41335, p_41334, self}, 2))}; call(G.rowOf_198, undefined, t87404, uint32_t(2)); });
double k_41338 = (truthy(get(v_41337, NM(186), SITE(56890))) ? 1.0 : (truthy(get(v_41337, NM(171), SITE(56889))) ? ({ Value t87405 = get(v_41337, NM(1739), SITE(56886)); (num(t87405) / num(get(get(D9_41336, NM(898), SITE(56887)), NM(2165), SITE(56888)))); }) : 0.0));
(void)({ const Value t87406[] = {Value(20.0), Value(function(w6040, "", 2, {Value(k_41338), p_41334, self}, 2))}; call(G.rowOf_198, undefined, t87406, uint32_t(2)); });
(void)({ const Value t87407 = p_41334; ({ const Value t87408[] = {get(v_41337, NM(867), SITE(56891)), Value(38.0), Value(30.0), Value(29.0), TX(5778), TX(5776), made(SHAPE(1055), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t87407, NM(2440), SITE(56892), t87408, uint32_t(7)); }); });
(void)({ const Value t87409 = p_41334; ({ const Value t87410[] = {get(v_41337, NM(2441), SITE(56893)), Value(32.0), Value(55.0), Value(9.0), TX(5774)}; invoke(t87409, NM(60), SITE(56894), t87410, uint32_t(5)); }); });
(void)({ const Value t87411 = p_41334; ({ const Value t87412[] = {get(v_41337, NM(57), SITE(56895)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t87413 = v_41337; ({ const Value t87414[] = {TX(5778), TX(5779)}; invoke(t87413, NM(196), SITE(56896), t87414, uint32_t(2)); }); }), TX(5776), made(SHAPE(1089), {Value(0.2)})}; invoke(t87411, NM(2440), SITE(56897), t87412, uint32_t(7)); }); });
return undefined;
}
// pos 6826
Value w6097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41562 = c[0]; Value r_41563 = c[1]; 
return listed({({ const Value t88102 = self; ({ const Value t88103[] = {({ const Value t88104[] = {Value((num(r_41563) / num(get(S37_41562, NM(252), SITE(57346)))))}; call(G.clamp3_167, undefined, t88104, uint32_t(1)); })}; invoke(t88102, NM(76), SITE(57347), t88103, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// wide4 7192
Value f6129(Value i_41759, Value x_41746) { 
return get(({ const Value t88681 = x_41746; ({ const Value t88682[] = {element(i_41759, 0.0)}; invoke(t88681, NM(50), SITE(57851), t88682, uint32_t(1)); }); }), NM(51), SITE(57852));
}
// roundRect 8763
Value w6196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_42011 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89036 = get(G.P_274, NM(1468), SITE(58095)); ({ const Value t89037[] = {self, l_42011}; invoke(t89036, NM(1624), SITE(58096), t89037, uint32_t(2)); }); });
return undefined;
}
// r 8973
Value f6213(double n3_42054, Value sd_42051, Value i_42048) { Globals& G = *now_; 
return ({ const Value t89105[] = {sd_42051, Value((2600.0 + n3_42054)), i_42048}; call(G.hash_29, undefined, t89105, uint32_t(3)); });
}
// hill 11642
Value f6434(double d_43418, Value c2_43408, Value X_43412, double w_43414, Value m3_43411, Value y_43413, double h4_43415, double top2_43416, Value i_43406, Value K_43405, Value L2_43410, Value T4_43407, Value css11_43409) { Globals& G = *now_; 
(void)({ const Value t92504 = c2_43408; invoke(t92504, NM(132), SITE(60443), nullptr, uint32_t(0)); });
(void)({ const Value t92505 = c2_43408; ({ const Value t92506[] = {add(X_43412, Value((((d_43418 * w_43414) * 0.55) * num(m3_43411)))), add(y_43413, Value((8.0 * num(m3_43411))))}; invoke(t92505, NM(139), SITE(60444), t92506, uint32_t(2)); }); });
(void)({ const Value t92507 = c2_43408; ({ const Value t92508[] = {add(X_43412, Value((((d_43418 * w_43414) * 0.8) * num(m3_43411)))), Value((num(y_43413) - ((h4_43415 * 0.5) * num(m3_43411))))}; invoke(t92507, NM(138), SITE(60445), t92508, uint32_t(2)); }); });
(void)({ const Value t92509 = c2_43408; ({ const Value t92510[] = {add(X_43412, Value((((d_43418 * w_43414) * 0.97) * num(m3_43411)))), Value((top2_43416 - (3.0 * num(m3_43411))))}; invoke(t92509, NM(138), SITE(60446), t92510, uint32_t(2)); }); });
{ double e_43421 = 1.0;
for (; (e_43421 <= 6.0); (e_43421 = (e_43421 + 1.0))) {
(void)({ const Value t92512 = c2_43408; ({ const Value t92513[] = {add(X_43412, Value(((d_43418 * (w_43414 + (e_43421 * 34.0))) * num(m3_43411)))), Value((top2_43416 - (({ double t92517 = ({ double t92515 = (10.0 + (26.0 * std::sin((e_43421 * 0.52)))); (t92515 - (({ double t92514 = e_43421; (t92514 * e_43421); }) * 1.6)); }); (t92517 + (9.0 * num(({ const Value t92516[] = {add(get(i_43406, NM(72), SITE(60447)), Value(d_43418)), Value(5.0), Value((e_43421 * 1.3))}; call(G.noise_30, undefined, t92516, uint32_t(3)); })))); }) * num(m3_43411))))}; invoke(t92512, NM(138), SITE(60448), t92513, uint32_t(2)); }); });
} }
Value g_43419 = ({ const Value t92518 = c2_43408; ({ const Value t92519[] = {Value(0.0), Value(top2_43416), Value(0.0), add(y_43413, Value((8.0 * num(m3_43411))))}; invoke(t92518, NM(225), SITE(60449), t92519, uint32_t(4)); }); }); Value far6_43420 = ({ const Value t92520 = K_43405; ({ const Value t92521[] = {get(K_43405, NM(336), SITE(60450)), get(L2_43410, NM(238), SITE(60451)), get(T4_43407, NM(337), SITE(60452))}; invoke(t92520, NM(189), SITE(60453), t92521, uint32_t(3)); }); });
(void)({ const Value t92522 = g_43419; ({ const Value t92523[] = {Value(0.0), ({ const Value t92524[] = {K_43405, get(i_43406, NM(74), SITE(60454)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__421, undefined, t92524, uint32_t(3)); })}; invoke(t92522, NM(226), SITE(60455), t92523, uint32_t(2)); }); });
(void)({ const Value t92525 = g_43419; ({ const Value t92526[] = {Value(0.72), ({ const Value t92527[] = {K_43405, get(i_43406, NM(74), SITE(60456)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__421, undefined, t92527, uint32_t(3)); })}; invoke(t92525, NM(226), SITE(60457), t92526, uint32_t(2)); }); });
(void)({ const Value t92528 = g_43419; ({ const Value t92529[] = {Value(1.0), ({ const Value t92530[] = {far6_43420}; call(css11_43409, undefined, t92530, uint32_t(1)); })}; invoke(t92528, NM(226), SITE(60458), t92529, uint32_t(2)); }); });
(void)({ const Value t92531 = get(T4_43407, NM(195), SITE(60459)); set(c2_43408, NM(131), t92531, SITE(60460)); t92531; });
(void)({ const double t92532 = 0.8; set(c2_43408, NM(135), Value(t92532), SITE(60461)); t92532; });
(void)({ const Value t92533 = c2_43408; invoke(t92533, NM(136), SITE(60462), nullptr, uint32_t(0)); });
(void)({ const Value t92534 = c2_43408; ({ const Value t92535[] = {add(X_43412, Value(((d_43418 * (w_43414 + 260.0)) * num(m3_43411)))), add(y_43413, Value((8.0 * num(m3_43411))))}; invoke(t92534, NM(138), SITE(60463), t92535, uint32_t(2)); }); });
(void)({ const Value t92536 = c2_43408; invoke(t92536, NM(137), SITE(60464), nullptr, uint32_t(0)); });
(void)({ const Value t92537 = g_43419; set(c2_43408, NM(49), t92537, SITE(60465)); t92537; });
(void)({ const Value t92538 = c2_43408; invoke(t92538, NM(134), SITE(60466), nullptr, uint32_t(0)); });
return undefined;
}
// cooling 12789
Value w6488(const Call& c) { (void)c;     Value P14_43845 = c[0]; Value a2_43846 = c[1]; Value w_43847 = c[2]; Value h4_43848 = c[3]; Value s2_43849 = c[4]; Value al_43850 = c[5]; 
Value l_43851 = Value(array()); double n3_43852 = 14.0;
{ double e_43854 = 0.0;
for (; (e_43854 <= n3_43852); (e_43854 = (e_43854 + 1.0))) {
{
double u_43855 = (e_43854 / n3_43852); double q2_43856 = (0.5 * (0.62 + (0.38 * Jpow(((u_43855 - 0.74) / 0.74), 2.0))));
(void)({ const Value t94066 = l_43851; ({ const Value t94067[] = {listed({Value((u_43855 * num(h4_43848))), Value(q2_43856)})}; invoke(t94066, NM(5), SITE(61663), t94067, uint32_t(1)); }); });
}
} }

(void)({ const Value t94068 = P14_43845; ({ const Value t94069[] = {({ Arr* t94070 = array(2); spread(t94070, f6489((-1.0), l_43851, a2_43846, w_43847)); spread(t94070, ({ const Value t94071 = f6489(1.0, l_43851, a2_43846, w_43847); invoke(t94071, NM(177), SITE(61664), nullptr, uint32_t(0)); })); Value{t94070}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t94068, NM(203), SITE(61665), t94069, uint32_t(3)); }); });
(void)({ const Value t94072 = P14_43845; ({ const Value t94073[] = {({ Arr* t94074 = array(2); spread(t94074, f6489(1.0, l_43851, a2_43846, w_43847)); spread(t94074, ({ const Value t94077 = ({ const Value t94075 = f6489(1.0, l_43851, a2_43846, w_43847); ({ const Value t94076[] = {Value(function(w6491, "", 1, {a2_43846}, 2))}; invoke(t94075, NM(41), SITE(61666), t94076, uint32_t(1)); }); }); invoke(t94077, NM(177), SITE(61667), nullptr, uint32_t(0)); })); Value{t94074}; }), Value(0.15)}; invoke(t94072, NM(210), SITE(61668), t94073, uint32_t(2)); }); });
(void)({ const Value t94078 = P14_43845; ({ const Value t94079[] = {listed({f6489((-1.0), l_43851, a2_43846, w_43847), f6489(1.0, l_43851, a2_43846, w_43847), listed({listed({Value((num(a2_43846) - (num(element(element(l_43851, n3_43852), 1.0)) * num(w_43847)))), h4_43848}), listed({add(a2_43846, Value((num(element(element(l_43851, n3_43852), 1.0)) * num(w_43847)))), h4_43848})})})}; invoke(t94078, NM(205), SITE(61669), t94079, uint32_t(1)); }); });
(void)({ const Value t94080 = P14_43845; ({ const Value t94081[] = {a2_43846, add(h4_43848, Value(2.0)), Value((num(w_43847) * 0.24)), Value((num(w_43847) * 0.62)), Value((num(h4_43848) * 1.5)), al_43850, Value(13.0)}; invoke(t94080, NM(220), SITE(61670), t94081, uint32_t(7)); }); });
return undefined;
}
// hayracks 15634
Value w6706(const Call& c) { Globals& G = *now_; (void)c;     Value K_45251 = c[0]; Value q2_45252 = c[1]; Value T4_45253 = c[2]; 
Value P14_45254 = f89(K_45251, T4_45253, undefined);
(void)({ const Value t97751 = P14_45254; ({ const Value t97752[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t97751, NM(213), SITE(63898), t97752, uint32_t(8)); }); });
(void)({ const Value t97753 = P14_45254; ({ const Value t97754[] = {({ const Value t97755 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t97756[] = {Value(function(w6707, "", 1, {}, 2))}; invoke(t97755, NM(41), SITE(63899), t97756, uint32_t(1)); }); }), get(P14_45254, NM(196), SITE(63900)), Value(0.6)}; invoke(t97753, NM(205), SITE(63901), t97754, uint32_t(3)); }); });
(void)({ const Value t97757 = P14_45254; ({ const Value t97758[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t97757, NM(204), SITE(63902), t97758, uint32_t(5)); }); });
(void)({ const Value t97759 = P14_45254; ({ const Value t97760[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_45254, NM(196), SITE(63903)), Value(0.7)}; invoke(t97759, NM(205), SITE(63904), t97760, uint32_t(3)); }); });
if ((less(get(K_45251, NM(300), SITE(63905)), Value(0.5), 1) || less(get(K_45251, NM(240), SITE(63906)), Value(0.7), 1))) {
return undefined;
}
{ double e_45256 = 0.0;
for (; (e_45256 < 5.0); (e_45256 = (e_45256 + 1.0))) {
{
double a2_45257 = (e_45256 * 2.6);
(void)({ const Value t97762 = P14_45254; ({ const Value t97763[] = {listed({listed({Value((a2_45257 - 0.95)), Value(0.25)}), listed({Value((a2_45257 - 0.8)), Value(1.2)}), listed({Value((a2_45257 - 0.1)), Value(2.0)}), listed({Value((a2_45257 + 0.6)), Value(1.3)}), listed({Value((a2_45257 + 0.95)), Value(0.3)})}), ({ Value t97764 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t97764, double(i32(e_45256) & i32(1.0))); })}; invoke(t97762, NM(203), SITE(63907), t97763, uint32_t(2)); }); });
(void)({ const Value t97765 = P14_45254; ({ const Value t97766[] = {listed({listed({listed({Value(a2_45257), Value(0.0)}), listed({Value(a2_45257), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t97765, NM(205), SITE(63908), t97766, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97769 = ({ const Value t97767[] = {K_45251}; call(G.out_496, undefined, t97767, uint32_t(1)); }); !truthy(t97769) ? t97769 : ({ const Value t97768[] = {K_45251}; call(G.warm2_497, undefined, t97768, uint32_t(1)); }); }))) {
(void)({ const Value t97770[] = {K_45251, q2_45252, Value(12.4), made(SHAPE(1164), {TX(608), TX(915), Value(2.0), TX(6110)})}; call(G.one2_498, undefined, t97770, uint32_t(4)); });
}
return undefined;
}
// function 16191
Value w6759(const Call& c) { (void)c;   const Value h4_45583 = c.fn->held_()[0];  Value s2_45584 = c[0]; 
Value m3_45585 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_45586 = (4.0 + double(i32((num(({ const Value t98704[] = {s2_45584, Value(1.0)}; call(h4_45583, undefined, t98704, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_45587 = 0.0;
for (; (i_45587 < n3_45586); (i_45587 = (i_45587 + 1.0))) {
{
double y_45588 = (0.56 + ((0.38 * i_45587) / (n3_45586 - 1.0))); double w_45589 = ({ double t98707 = (0.25 - ((0.15 * i_45587) / n3_45586)); (t98707 * (0.75 + (0.5 * num(({ const Value t98706[] = {s2_45584, Value(i_45587), Value(2.0)}; call(h4_45583, undefined, t98706, uint32_t(3)); }))))); }); double x_45590 = ({ double t98709 = ((num(({ const Value t98708[] = {s2_45584, Value(i_45587), Value(3.0)}; call(h4_45583, undefined, t98708, uint32_t(3)); })) - 0.5) * 0.2); (t98709 * (1.0 - (i_45587 / n3_45586))); }); Value l_45591 = Value(array());
{ double e_45592 = 0.0;
for (; (e_45592 < 14.0); (e_45592 = (e_45592 + 1.0))) {
{
double a2_45593 = (((e_45592 / 14.0) * M_PI) * 2.0); double r_45594 = (0.82 + (0.3 * num(({ const Value t98711[] = {s2_45584, Value(({ double t98712 = (i_45587 * 20.0); (t98712 + e_45592); }))}; call(h4_45583, undefined, t98711, uint32_t(2)); }))));
(void)({ const Value t98713 = l_45591; ({ const Value t98714[] = {listed({Value((x_45590 + ((std::cos(a2_45593) * w_45589) * r_45594))), Value((y_45588 + (((std::sin(a2_45593) * 0.09) * r_45594) * ((std::sin(a2_45593) < 0.0) ? 0.55 : 1.0))))})}; invoke(t98713, NM(5), SITE(64469), t98714, uint32_t(1)); }); });
}
} }
(void)({ const Value t98715 = m3_45585; ({ const Value t98716[] = {l_45591}; invoke(t98715, NM(5), SITE(64470), t98716, uint32_t(1)); }); });
}
} }
return ({ const Value t98717 = global(NM(2), SITE(64471)); ({ const Value t98718[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {m3_45585})}; invoke(t98717, NM(400), SITE(64472), t98718, uint32_t(2)); }); });
}
// function 17654
Value w6793(const Call& c) { (void)c;   const Value n3_45666 = c.fn->held_()[0];  Value i_45667 = c[0]; 
return Value(equal(Value(Jmod(num(i_45667), 3.0)), n3_45666));
}
// function 18975
Value w6874(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_45946 = c.fn->held_()[0]; const Value e_45945 = c.fn->held_()[1]; const Value S37_45944 = c.fn->held_()[2];  Value o_45970 = c[0]; 
(void)({ const Value t99648 = self; ({ const Value t99649[] = {o_45970, k0_45946, e_45945, S37_45944}; invoke(t99648, NM(1415), SITE(65333), t99649, uint32_t(4)); }); });
(void)({ const Value t99650 = TX(6166); set(o_45970, NM(499), t99650, SITE(65334)); t99650; });
(void)({ const bool t99651 = true; set(o_45970, NM(2514), Value(t99651), SITE(65335)); t99651; });
return undefined;
}
// function 19104
Value w6891(const Call& c) { (void)c;   const Value S37_46032 = c.fn->held_()[0]; const Value T4_46029 = c.fn->held_()[1];  Value o_46040 = c[0]; 
return ({ const Value t99877 = ({ const Value t99874 = ({ const Value t99871 = get(o_46040, NM(870), SITE(65568)); !truthy(t99871) ? t99871 : Value(!truthy(get(o_46040, NM(497), SITE(65569)))); }); !truthy(t99874) ? t99874 : Value(!truthy(({ const Value t99872 = S37_46032; ({ const Value t99873[] = {o_46040}; invoke(t99872, NM(10), SITE(65570), t99873, uint32_t(1)); }); }))); }); !truthy(t99877) ? t99877 : Value(({ double t99876 = std::fabs(({ Value t99875 = get(o_46040, NM(81), SITE(65571)); (num(t99875) - num(get(T4_46029, NM(81), SITE(65572)))); })); (t99876 < f6890(o_46040)); })); });
}
// lane 19845
Value w6972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(107), SITE(66557)), null) ? get(self, NM(156), SITE(66552)) : ({ Value t100835 = ({ const Value t100834 = ({ Value t100832; t100832 = ({ const Value t100833 = get(self, NM(524), SITE(66553)); if (t100833.none()) goto L100831; get(t100833, NM(86), SITE(66554)); }); L100831: t100832; }); !t100834.none() ? t100834 : get(self, NM(86), SITE(66555)); }); add(t100835, get(self, NM(107), SITE(66556))); }));
}
// drum 21749
Value w7114(const Call& c) { Globals& G = *now_; (void)c;     Value t_47201 = c[0]; 
return made(SHAPE(1242), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t103126[] = {Value(0.0), ({ const Value t103127[] = {Value((num(t_47201) * 13.0))}; call(G.sin2_668, undefined, t103127, uint32_t(1)); })}; call(G.max2_671, undefined, t103126, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t103128[] = {Value(0.0), ({ const Value t103129[] = {Value(((num(t_47201) * 13.0) + 2.4))}; call(G.sin2_668, undefined, t103129, uint32_t(1)); })}; call(G.max2_671, undefined, t103128, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t103130[] = {Value((num(t_47201) * 6.5))}; call(G.sin2_668, undefined, t103130, uint32_t(1)); }))))});
}
// shrug 21759
Value w7121(const Call& c) { Globals& G = *now_; (void)c;     Value t_47209 = c[0]; 
Value a2_47210 = ({ const Value t103145[] = {t_47209, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_679, undefined, t103145, uint32_t(4)); });
return made(SHAPE(1235), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_47210))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_47210))))}), Value(0.05)});
}
// photo 21783
Value w7139(const Call& c) { (void)c;      
return made(SHAPE(566), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// gunup 21840
Value w7174(const Call& c) { Globals& G = *now_; (void)c;     Value t_47266 = c[0]; 
return made(SHAPE(1273), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t103235[] = {Value((num(t_47266) * 70.0))}; call(G.sin2_668, undefined, t103235, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// weld 21844
Value w7178(const Call& c) { Globals& G = *now_; (void)c;     Value t_47270 = c[0]; 
return made(SHAPE(1242), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t103239[] = {Value((num(t_47270) * 21.0))}; call(G.sin2_668, undefined, t103239, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 25368
Value w7239(const Call& c) { (void)c;   const double X_47517 = num(c.fn->held_()[0]); const double Y_47518 = num(c.fn->held_()[1]);  Value p_47522 = c[0]; 
return Value(({ double t103658 = (num(element(p_47522, 0.0)) - X_47517); Jhypot(t103658, (num(element(p_47522, 1.0)) - Y_47518)); }));
}
// roofBird 27830
Value w7440(const Call& c) { (void)c;     Value kind3_48277 = c[0]; Value t105943 = c[1]; if (t105943.undef()) t105943 = Value(object()); Value o_48278 = t105943; 
return Value(function(w7441, "", 1, {kind3_48277, o_48278}, 0));
}
// seats 30464
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value T4_48364 = c[0]; 
return listed({listed({Value(({ Value t106379 = get(T4_48364, NM(0), SITE(71608)); (num(t106379) - G.SEAT_896); })), Value((G.TZ_897 - 0.04)), Value(1.0)}), listed({({ Value t106380 = get(T4_48364, NM(0), SITE(71609)); add(t106380, Value(G.SEAT_896)); }), Value((G.TZ_897 - 0.04)), Value((-1.0))}), listed({Value((({ Value t106381 = get(T4_48364, NM(0), SITE(71610)); (num(t106381) - G.SEAT_896); }) - 0.16)), Value((G.TZ_897 + 0.42)), Value(1.0)}), listed({add(({ Value t106382 = get(T4_48364, NM(0), SITE(71611)); add(t106382, Value(G.SEAT_896)); }), Value(0.16)), Value((G.TZ_897 + 0.42)), Value((-1.0))})});
}
// function 32123
Value w7510(const Call& c) { (void)c;   const Value buy2_48475 = c.fn->held_()[0];   
return get(buy2_48475, NM(825), SITE(72072));
}
// function 32275
static Sleeper g7521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48508 = c[0]; 
Value a2_48509 = ({ const Value t107247 = S37_48508; ({ const Value t107248[] = {TX(665)}; invoke(t107247, NM(888), SITE(72252), t107248, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107249 = a2_48509; ({ const Value t107250[] = {get(S37_48508, NM(0), SITE(72253)), get(S37_48508, NM(74), SITE(72254))}; invoke(t107249, NM(886), SITE(72255), t107250, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107251 = a2_48509; ({ const Value t107252[] = {TX(906), ({ const Value t107253 = S37_48508; ({ const Value t107254[] = {Value(5.0), Value(9.0)}; invoke(t107253, NM(86), SITE(72256), t107254, uint32_t(2)); }); }), made(SHAPE(92), {TX(1194)})}; invoke(t107251, NM(890), SITE(72257), t107252, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107255 = a2_48509; ({ const Value t107256[] = {TX(452), Value(1.6)}; invoke(t107255, NM(890), SITE(72258), t107256, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107257 = a2_48509; ({ const Value t107258[] = {TX(452), Value(1.6), made(SHAPE(171), {Value((-num(get(a2_48509, NM(85), SITE(72259)))))})}; invoke(t107257, NM(890), SITE(72260), t107258, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107259 = a2_48509; ({ const Value t107260[] = {TX(969), Value(2.5), made(SHAPE(92), {TX(1194)})}; invoke(t107259, NM(890), SITE(72261), t107260, uint32_t(3)); }); })});
if (truthy(({ const Value t107261 = S37_48508; ({ const Value t107262[] = {Value(0.6)}; invoke(t107261, NM(571), SITE(72262), t107262, uint32_t(1)); }); }))) {
{
Value b_48510 = ({ const Value t107263 = S37_48508; ({ const Value t107264[] = {({ const Value t107265 = S37_48508; ({ const Value t107266[] = {TX(16), TX(653), TX(652), TX(888)}; invoke(t107265, NM(887), SITE(72263), t107266, uint32_t(4)); }); })}; invoke(t107263, NM(888), SITE(72264), t107264, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107267 = b_48510; ({ const Value t107268[] = {add(get(S37_48508, NM(0), SITE(72265)), Value(1.0)), get(S37_48508, NM(74), SITE(72266))}; invoke(t107267, NM(886), SITE(72267), t107268, uint32_t(2)); }); })});
(void)({ const double t107269 = 1.0; set(a2_48509, NM(85), Value(t107269), SITE(72268)); t107269; });
(void)(co_await Each{({ const Value t107270 = b_48510; ({ const Value t107271[] = {TX(45), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t107270, NM(890), SITE(72269), t107271, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107272 = S37_48508; ({ const Value t107273[] = {({ const Value t107274 = b_48510; ({ const Value t107275[] = {TX(452), Value(3.0), made(SHAPE(171), {({ const Value t107276 = S37_48508; ({ const Value t107277[] = {Value((-1.0)), Value(1.0)}; invoke(t107276, NM(887), SITE(72270), t107277, uint32_t(2)); }); })})}; invoke(t107274, NM(890), SITE(72271), t107275, uint32_t(3)); }); }), ({ const Value t107278 = a2_48509; ({ const Value t107279[] = {TX(743), Value(3.0)}; invoke(t107278, NM(890), SITE(72272), t107279, uint32_t(2)); }); })}; invoke(t107272, NM(232), SITE(72273), t107273, uint32_t(2)); }); })});
if (truthy(({ const Value t107280 = S37_48508; ({ const Value t107281[] = {Value(0.35)}; invoke(t107280, NM(571), SITE(72274), t107281, uint32_t(1)); }); }))) {
{
Value c2_48511 = ({ const Value t107282 = S37_48508; ({ const Value t107283[] = {TX(665)}; invoke(t107282, NM(888), SITE(72275), t107283, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107284 = c2_48511; ({ const Value t107285[] = {add(get(S37_48508, NM(0), SITE(72276)), Value(2.0)), get(S37_48508, NM(74), SITE(72277))}; invoke(t107284, NM(886), SITE(72278), t107285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107286 = S37_48508; ({ const Value t107287[] = {({ const Value t107288 = c2_48511; ({ const Value t107289[] = {TX(452), Value(3.0), made(SHAPE(171), {Value((-num(get(b_48510, NM(85), SITE(72279)))))})}; invoke(t107288, NM(890), SITE(72280), t107289, uint32_t(3)); }); }), ({ const Value t107290 = b_48510; ({ const Value t107291[] = {TX(904), Value(3.0)}; invoke(t107290, NM(890), SITE(72281), t107291, uint32_t(2)); }); })}; invoke(t107286, NM(232), SITE(72282), t107287, uint32_t(2)); }); })});
(void)({ const Value t107292 = S37_48508; ({ const Value t107293[] = {({ const Value t107294 = c2_48511; invoke(t107294, NM(892), SITE(72283), nullptr, uint32_t(0)); })}; invoke(t107292, NM(283), SITE(72284), t107293, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107295 = S37_48508; ({ const Value t107296[] = {({ const Value t107297 = a2_48509; ({ const Value t107298[] = {TX(1092), Value(1.6)}; invoke(t107297, NM(890), SITE(72285), t107298, uint32_t(2)); }); }), ({ const Value t107299 = b_48510; ({ const Value t107300[] = {TX(1092), Value(1.6)}; invoke(t107299, NM(890), SITE(72286), t107300, uint32_t(2)); }); })}; invoke(t107295, NM(232), SITE(72287), t107296, uint32_t(2)); }); })});
(void)({ const Value t107301 = S37_48508; ({ const Value t107302[] = {({ const Value t107303 = b_48510; invoke(t107303, NM(892), SITE(72288), nullptr, uint32_t(0)); })}; invoke(t107301, NM(283), SITE(72289), t107302, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107304 = a2_48509; invoke(t107304, NM(892), SITE(72290), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 34037
Value w7643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48900 = c[0]; 
Value L2_48901 = self; bool near11_48903 = (equal(get(g_48900, NM(493), SITE(73726)), TX(1089)) || equal(get(g_48900, NM(493), SITE(73727)), TX(913)));
return ({ Obj* t109234 = object(12); t109234->put(NM(192), g_48900); accessor(t109234, NM(0), Value(function(w7645, "x", 0, {g_48900, L2_48901}, 0)), false); accessor(t109234, NM(74), Value(function(w7646, "z", 0, {g_48900}, 0)), false); accessor(t109234, NM(77), Value(function(w7647, "side", 0, {g_48900, Value(near11_48903)}, 0)), false); t109234->put(NM(11), get(g_48900, NM(11), SITE(73728))); accessor(t109234, NM(508), Value(function(w7648, "back", 0, {g_48900}, 0)), false); accessor(t109234, NM(330), Value(function(w7649, "front", 0, {g_48900}, 0)), false); t109234->put(NM(892), Value(function(w7650, "out", 1, {L2_48901, Value(near11_48903)}, 0))); t109234->put(NM(899), Value(function(w7651, "into", 1, {L2_48901, g_48900}, 0))); t109234->put(NM(900), Value(function(w7652, "start", 0, {L2_48901}, 0))); t109234->put(NM(901), Value(function(w7653, "leave", 0, {g_48900, L2_48901}, 0))); t109234->put(NM(922), Value(function(w7654, "dash", 0, {g_48900, L2_48901}, 0))); Value{t109234}; });
}
// toner 34600
Value w7751(const Call& c) { (void)c;     Value K_49236 = c[0]; Value t110219 = c[1]; if (t110219.undef()) t110219 = Value(0.0); Value k_49237 = t110219; 
return (truthy(get(K_49236, NM(838), SITE(74663))) ? Value(function(w7752, "", 1, {K_49236}, 2)) : Value(function(w7753, "", 1, {K_49236, k_49237}, 2)));
}
// pram 34929
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_49626 = c[0]; Value a2_49627 = c[1]; Value x_49628 = c[2]; Value y_49629 = c[3]; Value m3_49630 = c[4]; Value t_49631 = c[5]; Value line8_49632 = c[6]; 
Value P14_49633 = ({ const Value t110699[] = {K_49626, a2_49627, x_49628, y_49629, m3_49630, line8_49632}; call(G.pen2_997, undefined, t110699, uint32_t(6)); });
(void)({ const Value t110700[] = {P14_49633, t_49631, Value((-0.26)), Value(0.13)}; call(G.wheel2_998, undefined, t110700, uint32_t(4)); });
(void)({ const Value t110701[] = {P14_49633, t_49631, Value(0.26), Value(0.13)}; call(G.wheel2_998, undefined, t110701, uint32_t(4)); });
(void)({ const Value t110702 = P14_49633; ({ const Value t110703[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t110704[] = {({ const Value t110705 = get(a2_49627, NM(121), SITE(74884)); truthy(t110705) ? t110705 : TX(6239); })}; call(t_49631, undefined, t110704, uint32_t(1)); })}; invoke(t110702, NM(242), SITE(74885), t110703, uint32_t(2)); }); });
(void)({ const Value t110706 = P14_49633; ({ const Value t110707[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t110708[] = {TX(69)}; call(t_49631, undefined, t110708, uint32_t(1)); }), Value(0.03)}; invoke(t110706, NM(195), SITE(74886), t110707, uint32_t(3)); }); });
(void)({ const Value t110709 = get(P14_49633, NM(99), SITE(74887)); invoke(t110709, NM(132), SITE(74888), nullptr, uint32_t(0)); });
(void)({ const Value t110710 = get(P14_49633, NM(99), SITE(74889)); ({ const Value t110711[] = {({ const Value t110712 = P14_49633; ({ const Value t110713[] = {Value(0.1)}; invoke(t110712, NM(76), SITE(74890), t110713, uint32_t(1)); }); }), ({ const Value t110714 = P14_49633; ({ const Value t110715[] = {Value(0.7)}; invoke(t110714, NM(198), SITE(74891), t110715, uint32_t(1)); }); }), Value((0.28 * num(m3_49630))), (less(get(a2_49627, NM(85), SITE(74892)), Value(0.0), 1) ? Value(((-num(G.PI8_977)) / 2.0)) : G.PI8_977), Value((less(get(a2_49627, NM(85), SITE(74893)), Value(0.0), 1) ? 0.0 : (num(G.PI8_977) * 1.5)))}; invoke(t110710, NM(146), SITE(74894), t110711, uint32_t(5)); }); });
(void)({ const Value t110716 = get(P14_49633, NM(99), SITE(74895)); ({ const Value t110717[] = {({ const Value t110718 = P14_49633; ({ const Value t110719[] = {Value(0.1)}; invoke(t110718, NM(76), SITE(74896), t110719, uint32_t(1)); }); }), ({ const Value t110720 = P14_49633; ({ const Value t110721[] = {Value(0.7)}; invoke(t110720, NM(198), SITE(74897), t110721, uint32_t(1)); }); })}; invoke(t110716, NM(138), SITE(74898), t110717, uint32_t(2)); }); });
(void)({ Value t110725 = get(P14_49633, NM(99), SITE(74900)); ({ const Value t110724 = ({ const Value t110722[] = {({ const Value t110723 = get(a2_49627, NM(121), SITE(74899)); truthy(t110723) ? t110723 : TX(6239); })}; call(t_49631, undefined, t110722, uint32_t(1)); }); set(t110725, NM(49), t110724, SITE(74901)); t110724; }); });
(void)({ const Value t110726 = get(P14_49633, NM(99), SITE(74902)); invoke(t110726, NM(134), SITE(74903), nullptr, uint32_t(0)); });
return undefined;
}
// function 36470
Value w7884(const Call& c) { (void)c;   const Value K_50095 = c.fn->held_()[0]; const double X_50098 = num(c.fn->held_()[1]); const Value g_50097 = c.fn->held_()[2];   
return f1442(K_50095, X_50098, g_50097);
}
// soft2 37432
Value w7903(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50157 = c[0]; Value b_50158 = c[1]; Value v_50159 = c[2]; 
(void)(v_50159 = ({ const Value t112076[] = {Value(({ double t112077 = (num(v_50159) - num(a2_50157)); (t112077 / (num(b_50158) - num(a2_50157))); }))}; call(G.clamp6_1045, undefined, t112076, uint32_t(1)); }));
return Value(({ double t112079 = ({ Value t112078 = v_50159; (num(t112078) * num(v_50159)); }); (t112079 * (3.0 - (2.0 * num(v_50159)))); }));
}
// function 37909
Value w7917(const Call& c) { (void)c;   const Value g_50249 = c.fn->held_()[0];  const Value t112219 = listOf(c[0]); Value c2_50250 = element(t112219, 0.0); Value p_50251 = element(t112219, 1.0); 
return ({ const Value t112220 = g_50249; ({ const Value t112221[] = {p_50251, c2_50250}; invoke(t112220, NM(226), SITE(76041), t112221, uint32_t(2)); }); });
}
// draw 37913
Value w7918(const Call& c) { (void)c;     Value x_50252 = c[0]; Value w_50253 = c[1]; Value h4_50254 = c[2]; Value r_50255 = c[3]; 
(void)({ const Value t112222 = TX(6369); set(x_50252, NM(49), t112222, SITE(76042)); t112222; });
(void)({ const Value t112223 = x_50252; ({ const Value t112224[] = {Value(0.0), Value(0.0), w_50253, h4_50254}; invoke(t112223, NM(235), SITE(76043), t112224, uint32_t(4)); }); });
for (Walk t112225(listed({listed({Value(1.0), TX(6370), TX(6371)}), listed({Value(0.82), TX(6372), TX(6373)}), listed({Value(0.6), TX(6374), TX(6375)})})); t112225.next();) { const Value t112226 = listOf(t112225.now()); Value s2_50256 = element(t112226, 0.0); Value a2_50257 = element(t112226, 1.0); Value b_50258 = element(t112226, 2.0);
{
Value g_50259 = ({ const Value t112227 = x_50252; ({ const Value t112228[] = {Value((num(w_50253) * 0.45)), Value(0.0), w_50253, Value(0.0)}; invoke(t112227, NM(225), SITE(76044), t112228, uint32_t(4)); }); });
(void)({ const Value t112229 = g_50259; ({ const Value t112230[] = {Value(0.0), a2_50257}; invoke(t112229, NM(226), SITE(76045), t112230, uint32_t(2)); }); });
(void)({ const Value t112231 = g_50259; ({ const Value t112232[] = {Value(1.0), b_50258}; invoke(t112231, NM(226), SITE(76046), t112232, uint32_t(2)); }); });
(void)({ const Value t112233 = g_50259; set(x_50252, NM(49), t112233, SITE(76047)); t112233; });
(void)({ const Value t112234 = x_50252; invoke(t112234, NM(132), SITE(76048), nullptr, uint32_t(0)); });
(void)({ const Value t112235 = x_50252; ({ const Value t112236[] = {w_50253, Value(0.0)}; invoke(t112235, NM(139), SITE(76049), t112236, uint32_t(2)); }); });
(void)({ const Value t112237 = x_50252; ({ const Value t112238[] = {w_50253, h4_50254}; invoke(t112237, NM(138), SITE(76050), t112238, uint32_t(2)); }); });
double n3_50260 = 7.0;
{ double i_50261 = 0.0;
for (; (i_50261 < n3_50260); (i_50261 = (i_50261 + 1.0))) {
{
double y12_50262 = (num(h4_50254) * (1.0 - (i_50261 / n3_50260))); double y02_50263 = (num(h4_50254) * (1.0 - ((i_50261 + 1.0) / n3_50260))); double L2_50264 = ((num(w_50253) * (0.2 + (0.36 * num(({ Value t112240 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t112240, i_50261); }))))) * num(s2_50256)); double X_50265 = (num(w_50253) - L2_50264); double ym_50266 = ((y02_50263 + y12_50262) / 2.0);
(void)({ const Value t112241 = x_50252; ({ const Value t112242[] = {Value((num(w_50253) - (L2_50264 * 0.35))), Value(y12_50262), Value((X_50265 + (L2_50264 * 0.3))), Value((ym_50266 + (num(h4_50254) * 0.06))), Value(X_50265), Value((ym_50266 - ({ double t112243 = (num(h4_50254) * 0.03); (t112243 * (truthy(Jmod(i_50261, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t112241, NM(334), SITE(76051), t112242, uint32_t(6)); }); });
(void)({ const Value t112244 = x_50252; ({ const Value t112245[] = {Value((X_50265 + (L2_50264 * 0.35))), Value((ym_50266 - (num(h4_50254) * 0.05))), Value((num(w_50253) - (L2_50264 * 0.3))), Value((y02_50263 + (num(h4_50254) * 0.03))), Value((num(w_50253) - ((num(w_50253) * 0.13) * num(s2_50256)))), Value(y02_50263)}; invoke(t112244, NM(334), SITE(76052), t112245, uint32_t(6)); }); });
}
} }
(void)({ const Value t112246 = x_50252; ({ const Value t112247[] = {w_50253, Value(0.0)}; invoke(t112246, NM(138), SITE(76053), t112247, uint32_t(2)); }); });
(void)({ const Value t112248 = x_50252; invoke(t112248, NM(134), SITE(76054), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// num3 40647
Value w7950(const Call& c) { (void)c;     Value s2_50380 = c[0]; 
return ({ const Value t112505 = ({ const Value t112503 = s2_50380; ({ const Value t112504[] = {TX(25)}; invoke(t112503, NM(45), SITE(76173), t112504, uint32_t(1)); }); }); ({ const Value t112506[] = {global(NM(1012), SITE(76174))}; invoke(t112505, NM(41), SITE(76175), t112506, uint32_t(1)); }); });
}
// ease1 42959
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value x_50530 = c[0]; Value a2_50531 = c[1]; Value b_50532 = c[2]; 
Value t_50533 = ({ const Value t112838[] = {Value(({ double t112839 = (num(x_50530) - num(a2_50531)); (t112839 / (num(b_50532) - num(a2_50531))); }))}; call(G.clamp_25, undefined, t112838, uint32_t(1)); });
return Value(({ double t112840 = (num(t_50533) * num(t_50533)); (t112840 * (3.0 - (2.0 * num(t_50533)))); }));
}
// function 43439
Value w8081(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_50808 = c.fn->held_()[0];  Value v_50942 = c[0]; Value i_50943 = c[1]; 
return ({ const Value t113652[] = {Value(({ Value t113654 = ({ double t113653 = (num(v_50942) * 0.8); add(Value(t113653), element(listed({Value(22.0), Value(20.0), Value(17.0)}), i_50943)); }); (num(t113654) / num(element(get(k0_50808, NM(255), SITE(76874)), i_50943))); })), Value(0.5), Value(1.9)}; call(G.clamp_25, undefined, t113652, uint32_t(3)); });
}
// function 43529
Value w8097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_51026 = c.fn->held_()[0]; const Value near11_51031 = c.fn->held_()[1]; const Value far6_51032 = c.fn->held_()[2]; const Value dirt2_51033 = c.fn->held_()[3]; const Value area5_51029 = c.fn->held_()[4]; const Value j_51025 = c.fn->held_()[5];  Value h4_51047 = c[0]; Value i_51048 = c[1]; 
Value X_51049 = add(S03_51026, Value(({ Value t113813 = ({ const Value t113812[] = {Value(0.0)}; call(h4_51047, undefined, t113812, uint32_t(1)); }); (num(t113813) * G.CELL7_1145); }))); Value o_51050 = ({ Value t113817 = listed({add(({ const Value t113814[] = {X_51049}; call(near11_51031, undefined, t113814, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t113815[] = {X_51049}; call(far6_51032, undefined, t113815, uint32_t(1)); })) - 0.6))}); element(t113817, double(i32((num(({ const Value t113816[] = {Value(1.0)}; call(h4_51047, undefined, t113816, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t113818[] = {X_51049}; call(dirt2_51033, undefined, t113818, uint32_t(1)); }))) {
{ double e_51051 = 0.0;
for (; (e_51051 < 3.0); (e_51051 = (e_51051 + 1.0))) {
(void)({ const Value t113820[] = {({ const Value t113821 = self; ({ const Value t113822[] = {add(X_51049, Value(({ double t113824 = (e_51051 - 1.0); (t113824 * (0.5 + (1.2 * num(({ const Value t113823[] = {Value(2.0)}; call(h4_51047, undefined, t113823, uint32_t(1)); }))))); }))), add(o_51050, Value(((num(({ const Value t113825 = self; ({ const Value t113826[] = {Value(210.0), add(Value((num(j_51025) * 8.0)), i_51048), Value(e_51051)}; invoke(t113825, NM(155), SITE(76907), t113826, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t113827 = self; ({ const Value t113828[] = {Value(211.0), add(Value((num(j_51025) * 8.0)), i_51048), Value(e_51051)}; invoke(t113827, NM(155), SITE(76908), t113828, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t113830 = ({ double t113829 = (num(j_51025) * 64.0); (t113829 + (num(i_51048) * 4.0)); }); (t113830 + e_51051); }))}; invoke(t113821, NM(1701), SITE(76909), t113822, uint32_t(5)); }); }), Value((truthy(double(i32(e_51051) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(184), {Value(0.3)})}; call(area5_51029, undefined, t113820, uint32_t(3)); });
} }
}
return undefined;
}
// function 43557
Value w8104(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_51084 = c[0]; Value u_51085 = c[1]; 
return (less(u_51085, Value(0.6), 0) ? Value(0.0) : ({ const Value t113897 = ({ const Value t113895 = self; ({ const Value t113896[] = {X_51084, Value((-1.0)), Value(0.0)}; invoke(t113895, NM(493), SITE(76932), t113896, uint32_t(3)); }); }); !t113897.none() ? t113897 : Value(0.0); }));
}
// fog 44700
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51592 = c[0]; Value seed2_51593 = c[1]; Value ph_51594 = c[2]; 
Value s2_51595 = ({ const Value t114562[] = {seed2_51593, Value(5.0)}; call(G.hash_29, undefined, t114562, uint32_t(2)); }); Value s22_51596 = ({ const Value t114563[] = {seed2_51593, Value(6.0)}; call(G.hash_29, undefined, t114563, uint32_t(2)); });
return Value(function(w8166, "", 2, {s2_51595, ph_51594, s22_51596, W6_51592}, 2));
}
// DOM8 45362
Value w8200(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77080)), NM(591), SITE(77081)))), TX(96))));
}
// ink 45649
Value w8218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51910 = c[0]; 
const Value t115189 = get(q2_51910, NM(233), SITE(77531)); needObject(t115189); Value L2_51911 = get(t115189, NM(190), SITE(77532)); Value X_51912 = get(t115189, NM(76), SITE(77533)); Value t_51913 = get(t115189, NM(93), SITE(77534)); Value lay2_51914 = get(t115189, NM(1198), SITE(77535)); Value K_51915 = get(t115189, NM(956), SITE(77536)); Value grim_51916 = get(t115189, NM(1207), SITE(77537)); Value haze2_51917 = get(t115189, NM(337), SITE(77538)); Value k_51918 = get(q2_51910, NM(810), SITE(77539)); Value el2_51919 = get(L2_51911, NM(290), SITE(77540)); const Value t115192 = listOf(({ const Value t115190 = L2_51911; ({ const Value t115191[] = {X_51912, Value((std::atan(num(t_51913)) / G.RAD4_1233)), lay2_51914}; invoke(t115190, NM(159), SITE(77541), t115191, uint32_t(3)); }); })); Value under9_51920 = element(t115192, 0.0); Value rim4_51921 = element(t115192, 1.0); Value sky2_51922 = ({ const Value t115193 = L2_51911; ({ const Value t115194[] = {X_51912, Value((std::atan(num(t_51913)) / G.RAD4_1233))}; invoke(t115193, NM(287), SITE(77542), t115194, uint32_t(2)); }); }); const Value t115195 = K_51915; needObject(t115195); Value mixc12_51923 = get(t115195, NM(189), SITE(77543)); double cover3_51924 = ({ Value t115201 = ({ const Value t115196 = get(get(K_51915, NM(91), SITE(77544)), NM(159), SITE(77545)); truthy(t115196) ? t115196 : Value(0.0); }); (num(t115201) * (1.0 - (0.5 * num(({ const Value t115197[] = {({ Value t115199; t115199 = ({ const Value t115200 = get(self, NM(65), SITE(77546)); if (t115200.none()) goto L115198; get(t115200, NM(100), SITE(77547)); }); L115198: t115199; })}; call(G.openOf_1229, undefined, t115197, uint32_t(1)); }))))); }); Value deck3_51925 = ({ const Value t115202[] = {Value(cover3_51924), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t115202, uint32_t(3)); });
(void)({ Value t115204 = get(self, NM(2670), SITE(77549)); ({ const Value t115203 = get(L2_51911, NM(86), SITE(77548)); set(t115204, NM(86), t115203, SITE(77550)); t115203; }); });
double sun_51926 = ({ double t115208 = ({ double t115207 = ({ Value t115206 = ({ const Value t115205[] = {el2_51919, Value(1.0), Value(15.0)}; call(G.ease_28, undefined, t115205, uint32_t(3)); }); (num(t115206) * (1.0 - num(get(L2_51911, NM(1154), SITE(77551))))); }); (t115207 * (1.0 - (0.62 * num(deck3_51925)))); }); (t115208 * (1.0 - (0.6 * num(grim_51916)))); }); double low9_51927 = ({ Value t115211 = ({ const Value t115209[] = {el2_51919, Value((-9.0)), Value((-2.0))}; call(G.ease_28, undefined, t115209, uint32_t(3)); }); (num(t115211) * (1.0 - num(({ const Value t115210[] = {el2_51919, Value(5.0), Value(16.0)}; call(G.ease_28, undefined, t115210, uint32_t(3)); })))); });
Value lit6_51928 = ({ const Value t115212[] = {rim4_51921, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_51918, NM(300), SITE(77552))) * sun_51926))}; call(mixc12_51923, undefined, t115212, uint32_t(3)); }); Value shade8_51929 = ({ const Value t115213[] = {({ const Value t115214[] = {under9_51920, sky2_51922, Value(0.35)}; call(mixc12_51923, undefined, t115214, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t115215 = ((0.34 * num(get(L2_51911, NM(223), SITE(77553)))) * (1.0 - low9_51927)); (t115215 * (equal(k_51918, get(G.LOOK5_1247, NM(2680), SITE(77554))) ? 0.3 : 1.0)); }))}; call(mixc12_51923, undefined, t115213, uint32_t(3)); }); Value mid6_51930 = ({ const Value t115216[] = {under9_51920, lit6_51928, Value(0.52)}; call(mixc12_51923, undefined, t115216, uint32_t(3)); });
if ((less(get(L2_51911, NM(292), SITE(77555)), Value(0.0), 1) && !equal(k_51918, get(G.LOOK5_1247, NM(2680), SITE(77556))))) {
(void)(shade8_51929 = ({ const Value t115217[] = {shade8_51929, get(L2_51911, NM(62), SITE(77557)), Value((0.42 * num(get(L2_51911, NM(292), SITE(77558)))))}; call(mixc12_51923, undefined, t115217, uint32_t(3)); }));
}
if (less(grim_51916, Value(0.0), 1)) {
{
(void)(shade8_51929 = ({ const Value t115218[] = {shade8_51929, ({ const Value t115219[] = {get(L2_51911, NM(62), SITE(77559)), get(L2_51911, NM(38), SITE(77560)), Value(0.5)}; call(mixc12_51923, undefined, t115219, uint32_t(3)); }), Value((0.62 * num(grim_51916)))}; call(mixc12_51923, undefined, t115218, uint32_t(3)); }));
(void)(mid6_51930 = ({ const Value t115220[] = {mid6_51930, shade8_51929, Value((0.55 * num(grim_51916)))}; call(mixc12_51923, undefined, t115220, uint32_t(3)); }));
(void)(lit6_51928 = ({ const Value t115221[] = {lit6_51928, mid6_51930, Value((0.3 * num(grim_51916)))}; call(mixc12_51923, undefined, t115221, uint32_t(3)); }));
}
}
if (equal(get(q2_51910, NM(9), SITE(77561)), TX(1599))) {
{
(void)(shade8_51929 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_51930 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_51928 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_51910, NM(9), SITE(77562)), TX(1588))) {
{
Value base9_51943 = ({ const Value t115222[] = {({ const Value t115223[] = {get(L2_51911, NM(238), SITE(77563)), get(L2_51911, NM(305), SITE(77564)), Value((0.4 * (1.0 - num(({ const Value t115224[] = {el2_51919, Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t115224, uint32_t(3)); })))))}; call(mixc12_51923, undefined, t115223, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L2_51911, NM(223), SITE(77565))))))}; call(mixc12_51923, undefined, t115222, uint32_t(3)); });
(void)(shade8_51929 = ({ const Value t115225[] = {base9_51943, get(L2_51911, NM(305), SITE(77566)), Value(0.35)}; call(mixc12_51923, undefined, t115225, uint32_t(3)); }));
(void)(mid6_51930 = base9_51943);
(void)(lit6_51928 = ({ const Value t115226[] = {base9_51943, rim4_51921, Value(0.3)}; call(mixc12_51923, undefined, t115226, uint32_t(3)); }));
}
}
if ((equal(k_51918, get(G.LOOK5_1247, NM(2681), SITE(77567))) && equal(lay2_51914, Value(0.0)))) {
{
double gone2_51944 = ({ Value t115229 = ({ const Value t115227[] = {Value((-num(el2_51919))), Value(0.3), Value(2.2)}; call(G.ease_28, undefined, t115227, uint32_t(3)); }); (num(t115229) * (1.0 - num(({ const Value t115228[] = {Value((-num(el2_51919))), Value(6.0), Value(10.0)}; call(G.ease_28, undefined, t115228, uint32_t(3)); })))); }); Value blue2_51945 = ({ const Value t115230[] = {({ const Value t115231[] = {sky2_51922, get(L2_51911, NM(38), SITE(77568)), Value(0.55)}; call(mixc12_51923, undefined, t115231, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc12_51923, undefined, t115230, uint32_t(3)); });
if ((gone2_51944 > 0.0)) {
{
(void)(shade8_51929 = ({ const Value t115232[] = {shade8_51929, blue2_51945, Value((0.82 * gone2_51944))}; call(mixc12_51923, undefined, t115232, uint32_t(3)); }));
(void)(mid6_51930 = ({ const Value t115233[] = {mid6_51930, blue2_51945, Value((0.7 * gone2_51944))}; call(mixc12_51923, undefined, t115233, uint32_t(3)); }));
(void)(lit6_51928 = ({ const Value t115234[] = {lit6_51928, blue2_51945, Value((0.34 * gone2_51944))}; call(mixc12_51923, undefined, t115234, uint32_t(3)); }));
}
}
}
}
if (equal(k_51918, get(G.LOOK5_1247, NM(2682), SITE(77569)))) {
{
double dusk4_51946 = (low9_51927 * (1.0 - num(get(L2_51911, NM(292), SITE(77570)))));
(void)(shade8_51929 = ({ const Value t115235[] = {({ const Value t115236[] = {sky2_51922, get(L2_51911, NM(38), SITE(77571)), Value(0.5)}; call(mixc12_51923, undefined, t115236, uint32_t(3)); }), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(({ double t115238 = ((0.84 * num(get(L2_51911, NM(223), SITE(77572)))) * (1.0 - (0.35 * dusk4_51946))); (t115238 * (1.0 - (0.55 * num(({ const Value t115237 = get(L2_51911, NM(201), SITE(77573)); truthy(t115237) ? t115237 : Value(0.0); }))))); }))}; call(mixc12_51923, undefined, t115235, uint32_t(3)); }));
if ((dusk4_51946 > 0.0)) {
(void)(shade8_51929 = ({ const Value t115239[] = {shade8_51929, ({ const Value t115240[] = {get(L2_51911, NM(38), SITE(77574)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc12_51923, undefined, t115240, uint32_t(3)); }), Value((0.7 * dusk4_51946))}; call(mixc12_51923, undefined, t115239, uint32_t(3)); }));
}
if (less(get(L2_51911, NM(292), SITE(77575)), Value(0.0), 1)) {
(void)(shade8_51929 = ({ const Value t115241[] = {shade8_51929, get(L2_51911, NM(62), SITE(77576)), Value((0.5 * num(get(L2_51911, NM(292), SITE(77577)))))}; call(mixc12_51923, undefined, t115241, uint32_t(3)); }));
}
(void)(lit6_51928 = ({ const Value t115242[] = {rim4_51921, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L2_51911, NM(223), SITE(77578)))) * (1.0 - dusk4_51946)))}; call(mixc12_51923, undefined, t115242, uint32_t(3)); }));
(void)(mid6_51930 = ({ const Value t115243[] = {shade8_51929, lit6_51928, Value(0.36)}; call(mixc12_51923, undefined, t115243, uint32_t(3)); }));
if (less(grim_51916, Value(0.0), 1)) {
{
(void)(mid6_51930 = ({ const Value t115244[] = {mid6_51930, shade8_51929, Value((0.4 * num(grim_51916)))}; call(mixc12_51923, undefined, t115244, uint32_t(3)); }));
(void)(lit6_51928 = ({ const Value t115245[] = {lit6_51928, mid6_51930, Value((0.55 * num(grim_51916)))}; call(mixc12_51923, undefined, t115245, uint32_t(3)); }));
}
}
}
}
if (equal(k_51918, get(G.LOOK5_1247, NM(1176), SITE(77579)))) {
{
Value dark4_51947 = ({ const Value t115246[] = {({ const Value t115247[] = {sky2_51922, get(L2_51911, NM(38), SITE(77580)), Value(0.5)}; call(mixc12_51923, undefined, t115247, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L2_51911, NM(223), SITE(77581)))) * (1.0 - (0.5 * low9_51927))))}; call(mixc12_51923, undefined, t115246, uint32_t(3)); });
(void)(shade8_51929 = (less(get(L2_51911, NM(292), SITE(77584)), Value(0.0), 1) ? ({ const Value t115248[] = {dark4_51947, get(L2_51911, NM(62), SITE(77582)), Value((0.5 * num(get(L2_51911, NM(292), SITE(77583)))))}; call(mixc12_51923, undefined, t115248, uint32_t(3)); }) : dark4_51947));
(void)(mid6_51930 = ({ const Value t115249[] = {shade8_51929, sky2_51922, Value(0.42)}; call(mixc12_51923, undefined, t115249, uint32_t(3)); }));
(void)(lit6_51928 = ({ const Value t115250[] = {sky2_51922, rim4_51921, Value((0.25 * num(get(L2_51911, NM(223), SITE(77585)))))}; call(mixc12_51923, undefined, t115250, uint32_t(3)); }));
}
}
if ((less(haze2_51917, Value(0.0), 1) && !equal(get(q2_51910, NM(9), SITE(77586)), TX(1599)))) {
{
(void)(shade8_51929 = ({ const Value t115251[] = {shade8_51929, sky2_51922, haze2_51917}; call(mixc12_51923, undefined, t115251, uint32_t(3)); }));
(void)(mid6_51930 = ({ const Value t115252[] = {mid6_51930, sky2_51922, haze2_51917}; call(mixc12_51923, undefined, t115252, uint32_t(3)); }));
(void)(lit6_51928 = ({ const Value t115253[] = {lit6_51928, sky2_51922, Value((num(haze2_51917) * 0.8))}; call(mixc12_51923, undefined, t115253, uint32_t(3)); }));
}
}
Value T4_51931 = get(self, NM(2673), SITE(77587)); double crisp_51932 = (sun_51926 * (equal(k_51918, get(G.LOOK5_1247, NM(2681), SITE(77590))) ? 0.55 : (equal(k_51918, get(G.LOOK5_1247, NM(542), SITE(77589))) ? 0.7 : (equal(k_51918, get(G.LOOK5_1247, NM(1172), SITE(77588))) ? 0.45 : 0.0))));
{ double i_51948 = 0.0;
for (; (i_51948 < 256.0); (i_51948 = (i_51948 + 1.0))) {
{
double u_51949 = (i_51948 / 255.0);
(void)(u_51949 = ({ double t115257 = u_51949; (t115257 + ((({ Value t115256 = ({ const Value t115255[] = {Value(u_51949), Value(0.16), Value(0.72)}; call(G.ease_28, undefined, t115255, uint32_t(3)); }); (num(t115256) - u_51949); }) * 0.85) * crisp_51932)); }));
double a2_51950 = ((u_51949 < 0.5) ? (u_51949 * 2.0) : ((u_51949 * 2.0) - 1.0)); Value p_51951 = ((u_51949 < 0.5) ? shade8_51929 : mid6_51930); Value r_51952 = ((u_51949 < 0.5) ? mid6_51930 : lit6_51928);
{ double e2_51953 = 0.0;
for (; (e2_51953 < 3.0); (e2_51953 = (e2_51953 + 1.0))) {
(void)({ double t115263 = ({ double t115261 = (i_51948 * 3.0); (t115261 + e2_51953); }); ({ const Value t115262 = ({ Value t115260 = element(p_51951, e2_51953); add(t115260, Value((({ Value t115259 = element(r_51952, e2_51953); (num(t115259) - num(element(p_51951, e2_51953))); }) * a2_51950))); }); put(T4_51931, Value(t115263), t115262); t115262; }); });
} }
}
} }
Value o_51933 = ((less(get(L2_51911, NM(292), SITE(77595)), Value(0.6), 1) && less(get(L2_51911, NM(291), SITE(77596)), Value(0.05), 1)) ? get(get(K_51915, NM(287), SITE(77591)), NM(291), SITE(77592)) : get(get(K_51915, NM(287), SITE(77593)), NM(222), SITE(77594))); double e_51934 = Jmax((-0.12), num(get(o_51933, NM(290), SITE(77597)))); double d_51935 = ({ double t115265 = ({ Value t115264 = get(o_51933, NM(293), SITE(77598)); (num(t115264) - num(get(K_51915, NM(288), SITE(77599)))); }); (t115265 - num((truthy(get(get(K_51915, NM(92), SITE(77600)), NM(40), SITE(77601))) ? X_51912 : Value(std::atan(num(X_51912)))))); }); double up6_51936 = std::sin(e_51934); Value fire4_51937 = (truthy(get(L2_51911, NM(1211), SITE(77603))) ? element(get(L2_51911, NM(1211), SITE(77602)), lay2_51914) : Value(0.0));
double lx2_51938 = ((std::sin(d_51935) * std::cos(e_51934)) * 1.1); double ly2_51939 = ({ double t115268 = ((up6_51936 * 1.15) + (0.24 * (1.0 - num(fire4_51937)))); (t115268 - ({ double t115267 = (0.1 * num(fire4_51937)); (t115267 * (1.0 - num(({ const Value t115266[] = {el2_51919, Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t115266, uint32_t(3)); })))); })); }); double lz_51940 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_51935))));
double l_51941 = ({ const double t115269 = Jhypot({lx2_51938, ly2_51939, lz_51940}); truthy(t115269) ? t115269 : 1.0; }); double flat9_51942 = (1.0 - (0.5 * num(deck3_51925)));
(void)({ const Value t115278 = made(SHAPE(1411), {({ const Value t115270 = get(get(q2_51910, NM(233), SITE(77604)), NM(234), SITE(77605)); !t115270.none() ? t115270 : Value(0.4); }), Value((lx2_51938 / l_51941)), Value((ly2_51939 / l_51941)), Value((lz_51940 / l_51941)), Value(({ Value t115272 = get(k_51918, NM(1115), SITE(77606)); (num(t115272) * num(({ const Value t115271[] = {Value(1.0), Value(0.55), fire4_51937}; call(G.mix_26, undefined, t115271, uint32_t(3)); }))); })), Value(({ Value t115273 = get(k_51918, NM(1151), SITE(77607)); (num(t115273) - (0.1 * num(grim_51916))); })), Value(({ double t115276 = (num(get(k_51918, NM(590), SITE(77608))) * flat9_51942); (t115276 * num(({ const Value t115274[] = {Value(0.45), Value(1.0), Value(({ Value t115275 = get(L2_51911, NM(223), SITE(77609)); Jmax(num(t115275), num(get(L2_51911, NM(291), SITE(77610)))); }))}; call(G.mix_26, undefined, t115274, uint32_t(3)); }))); })), Value(({ double t115277 = (num(get(k_51918, NM(182), SITE(77611))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_51935))))); (t115277 * (1.0 - num(deck3_51925))); }))}); set(self, NM(1640), t115278, SITE(77612)); t115278; });
return undefined;
}
// mine 46067
Value w8227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_51977 = c[0]; 
for (Keys t115362(G.OWN4_1264); t115362.next();) { Value k_51978 = t115362.now();
if (({ Value t115363 = element(own8_51977, k_51978); !equal(t115363, ({ 0.0; undefined; })); })) {
(void)({ Value t115365 = get(self, NM(1115), SITE(77691)); ({ const Value t115364 = element(own8_51977, k_51978); put(t115365, k_51978, t115364); t115364; }); });
}
}
return undefined;
}
// news 46093
Value w8233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_51991 = c[0]; 
(void)({ const Value t115391 = d_51991; set(self, NM(757), t115391, SITE(77710)); t115391; });
if (({ Value t115392 = get(self, NM(2684), SITE(77711)); equal(t115392, Value(G.LIVE2_1261)); })) {
(void)({ const Value t115393 = self; ({ const Value t115394[] = {(truthy(d_51991) ? TX(6435) : TX(6434)), Value((truthy(get(self, NM(1313), SITE(77712))) ? 0.0 : 20.0))}; invoke(t115393, NM(335), SITE(77713), t115394, uint32_t(2)); }); });
}
return undefined;
}
// edge5 46404
double f8245(double dir_52108, Value w_52093, Box* d_52095, Value top2_52096) { 
double x_52109 = 0.0;
while (((x_52109 < 110.0) && less(({ const Value t115983 = w_52093; ({ const Value t115984[] = {({ Value t115985 = get(d_52095->v, NM(81), SITE(78260)); add(t115985, Value((dir_52108 * x_52109))); })}; invoke(t115983, NM(338), SITE(78261), t115984, uint32_t(1)); }); }), top2_52096, 0))) {
(void)(x_52109 = (x_52109 + 2.0));
}
return x_52109;
}
// things 47683
Value w8352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52673 = c[0]; 
if (truthy(get(self, NM(1313), SITE(79673)))) {
{
(void)({ const bool t117727 = false; set(self, NM(1313), Value(t117727), SITE(79674)); t117727; });
Value W6_52674 = get(self, NM(1010), SITE(79675));
(void)({ const Value t117728 = W6_52674; ({ const Value t117729[] = {K_52673, get(self, NM(2276), SITE(79676))}; invoke(t117728, NM(370), SITE(79677), t117729, uint32_t(2)); }); });
if (truthy(lengthOf(get(W6_52674, NM(1299), SITE(79678)), SITE(79679)))) {
(void)({ const Value t117732 = ({ const Value t117731 = get(K_52673, NM(62), SITE(79682)); Value t117730 = get(t117731, NM(1299), SITE(79680)); if (!truthy(t117730)) { t117730 = Value(array()); set(t117731, NM(1299), t117730, SITE(79681)); } t117730; }); ({ Arr* t117733 = array(1); spread(t117733, ({ const Value t117734 = get(W6_52674, NM(1299), SITE(79683)); ({ const Value t117735[] = {Value(0.0)}; invoke(t117734, NM(284), SITE(79684), t117735, uint32_t(1)); }); })); const Value t117733r = invoke(t117732, NM(5), SITE(79685), t117733->a, uint32_t(t117733->n)); keep(t117733); t117733r; }); });
}
}
}
return ({ const Value t117736 = get(self, NM(1010), SITE(79686)); ({ const Value t117737[] = {K_52673}; invoke(t117736, NM(1326), SITE(79687), t117737, uint32_t(1)); }); });
}
// function 47715
Value w8358(const Call& c) { (void)c;     Value p_52699 = c[0]; 
return ({ const Value t117796 = ({ const Value t117794 = p_52699; ({ const Value t117795[] = {TX(25)}; invoke(t117794, NM(45), SITE(79743), t117795, uint32_t(1)); }); }); ({ const Value t117797[] = {Value(function(w8359, "", 1, {}, 2))}; invoke(t117796, NM(41), SITE(79744), t117797, uint32_t(1)); }); });
}
// some2 47848
double f8370(Value X_52809, Value world_52765) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t118047[] = {get(world_52765, NM(72), SITE(79944)), Value(2116.0), Value(Jround(num(X_52809)))}; call(G.hash_29, undefined, t118047, uint32_t(3)); }))));
}
Value w8370(const Call& c) { (void)c; const Value world_52765 = c.fn->held_()[0]; return Value(f8370(c[0], world_52765)); }
// limitMag 48852
Value w8434(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53566 = c[0]; 
return Value(({ Value t119215 = ({ const Value t119213[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t119214[] = {get(L2_53566, NM(321), SITE(80790)), Value((-3.5)), Value((-17.0))}; call(G.ease_28, undefined, t119214, uint32_t(3)); })), 0.72))}; call(G.mix_26, undefined, t119213, uint32_t(3)); }); (num(t119215) - (1.6 * num(get(L2_53566, NM(291), SITE(80791))))); }));
}
// edgeOf 49859
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value col_53998 = c[0]; Value line8_53999 = c[1]; 
return ({ const Value t120137[] = {({ const Value t120138[] = {col_53998, line8_53999, Value(0.34)}; call(G.mixc_1313, undefined, t120138, uint32_t(3)); }), ({ const Value t120139[] = {col_53998, G.BLACK6_1389, Value(0.66)}; call(G.mixc_1313, undefined, t120139, uint32_t(3)); }), ({ const Value t120140[] = {Value(({ double t120142 = ({ double t120141 = (num(element(col_53998, 0.0)) * 0.3); (t120141 + (num(element(col_53998, 1.0)) * 0.59)); }); (t120142 + (num(element(col_53998, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_28, undefined, t120140, uint32_t(3)); })}; call(G.mixc_1313, undefined, t120137, uint32_t(3)); });
}
// malga 54233
Value w8554(const Call& c) { Globals& G = *now_; (void)c;     Value K_54305 = c[0]; Value i_54306 = c[1]; Value T4_54307 = c[2]; 
Value P14_54308 = f89(K_54305, T4_54307, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t120923 = T4_54307; ({ const Value t120924[] = {Value(1.0)}; invoke(t120923, NM(97), SITE(81875), t120924, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_54309 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t120925 = P14_54308; ({ const Value t120926[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1445, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t120925, NM(123), SITE(81876), t120926, uint32_t(9)); }); });
(void)({ const Value t120927 = P14_54308; ({ const Value t120928[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_54309, Value(false)}; invoke(t120927, NM(204), SITE(81877), t120928, uint32_t(6)); }); });
(void)({ const Value t120929 = P14_54308; ({ const Value t120930[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_54306, NM(72), SITE(81878))}; invoke(t120929, NM(214), SITE(81879), t120930, uint32_t(9)); }); });
(void)({ const Value t120931 = P14_54308; ({ const Value t120932[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t120931, NM(123), SITE(81880), t120932, uint32_t(9)); }); });
(void)({ const Value t120933 = P14_54308; ({ const Value t120934[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_54309}; invoke(t120933, NM(204), SITE(81881), t120934, uint32_t(5)); }); });
(void)({ const Value t120935 = P14_54308; ({ const Value t120936[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_54306, NM(72), SITE(81882)), Value(1.0))}; invoke(t120935, NM(214), SITE(81883), t120936, uint32_t(9)); }); });
(void)({ const Value t120937 = P14_54308; ({ const Value t120938[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_54306, NM(72), SITE(81884)), Value(2.0))}; invoke(t120937, NM(214), SITE(81885), t120938, uint32_t(9)); }); });
(void)({ const Value t120939 = P14_54308; ({ const Value t120940[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t120939, NM(204), SITE(81886), t120940, uint32_t(5)); }); });
(void)({ const Value t120941 = P14_54308; ({ const Value t120942[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t120941, NM(204), SITE(81887), t120942, uint32_t(5)); }); });
(void)({ const Value t120943 = P14_54308; ({ const Value t120944[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t120943, NM(220), SITE(81888), t120944, uint32_t(7)); }); });
(void)({ const Value t120945 = P14_54308; ({ const Value t120946[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_54308, NM(196), SITE(81889)), Value(0.9)}; invoke(t120945, NM(205), SITE(81890), t120946, uint32_t(3)); }); });
(void)({ const Value t120947 = P14_54308; ({ const Value t120948[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t120947, NM(203), SITE(81891), t120948, uint32_t(3)); }); });
{ double e_54310 = 0.0;
for (; (e_54310 < 4.0); (e_54310 = (e_54310 + 1.0))) {
(void)({ const Value t120950 = P14_54308; ({ const Value t120951[] = {Value(((-5.0) + (e_54310 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t120950, NM(204), SITE(81892), t120951, uint32_t(6)); }); });
} }
if (less(get(K_54305, NM(300), SITE(81893)), Value(0.3), 0)) {
(void)({ Value t120953; t120953 = ({ const Value t120954 = K_54305; const Value t120955 = get(t120954, NM(1419), SITE(81894)); if (t120955.none()) goto L120952; ({ const Value t120956[] = {({ Obj* t120957 = object(3); copyInto(t120957, i_54306); t120957->put(NM(74), get(i_54306, NM(74), SITE(81895))); t120957->put(NM(97), get(T4_54307, NM(97), SITE(81896))); Value{t120957}; }), TX(6031), made(SHAPE(871), {Value(5.0)})}; call(t120955, t120954, t120956, uint32_t(3)); }); }); L120952: t120953; });
}
return undefined;
}
// function 54277
Value w8559(const Call& c) { (void)c;     const Value t121119 = listOf(c[0]); Value x_54349 = element(t121119, 0.0); Value y_54350 = element(t121119, 1.0); 
return listed({x_54349, y_54350});
}
// single 55101
Value w8654(const Call& c) { (void)c;     Value f3_54875 = c[0]; 
return Value(function(w8655, "", 3, {f3_54875}, 2));
}
// larchwood 55408
Value w8695(const Call& c) { Globals& G = *now_; (void)c;     Value doy_55037 = c[0]; 
double y_55038 = Jmod((Jmod(num(doy_55037), 365.0) + 365.0), 365.0); Value k_55039 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_55040 = listed({listed({Value(96.0), Value(118.0), Value(66.0)}), listed({Value(122.0), Value(144.0), Value(78.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_55041 = ({ const Value t122766 = k_55039; ({ const Value t122767[] = {Value(function(w8696, "", 2, {Value(y_55038), k_55039}, 2))}; invoke(t122766, NM(475), SITE(83040), t122767, uint32_t(1)); }); });
return ({ const Value t122768[] = {element(c2_55040, element(element(k_55039, i_55041), 1.0)), element(c2_55040, element(element(k_55039, add(i_55041, Value(1.0))), 1.0)), Value(({ double t122770 = (y_55038 - num(element(element(k_55039, i_55041), 0.0))); (t122770 / ({ Value t122769 = element(element(k_55039, add(i_55041, Value(1.0))), 0.0); (num(t122769) - num(element(element(k_55039, i_55041), 0.0))); })); }))}; call(G.between2_1525, undefined, t122768, uint32_t(3)); });
}
// regions4 55412
Value w8697(const Call& c) { Globals& G = *now_; (void)c;     Value old2_55044 = c[0]; Value shape11_55045 = c[1]; 
const Value t122771 = old2_55044; needObject(t122771); Value valley4_55046 = get(t122771, NM(270), SITE(83041)); Value village_55047 = get(t122771, NM(2765), SITE(83042)); Value pass2_55048 = get(t122771, NM(390), SITE(83043)); Value high4_55049 = get(t122771, NM(401), SITE(83044)); Value water5_55050 = made(SHAPE(1445), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1446), {({ Obj* t122772 = object(32); copyInto(t122772, valley4_55046); copyInto(t122772, water5_55050); t122772->put(NM(18), TX(6491)); t122772->put(NM(395), add(get(G.LEVEL3_1495, NM(1473), SITE(83045)), Value(8.0))); t122772->put(NM(24), Value(2600.0)); t122772->put(NM(449), Value(4.0)); t122772->put(NM(370), listed({Value(320.0), Value(440.0)})); t122772->put(NM(450), Value(2.4)); t122772->put(NM(252), Value(7.0)); t122772->put(NM(97), listed({Value(240.0), Value(1500.0)})); t122772->put(NM(410), Value(0.2)); t122772->put(NM(414), Value(13.0)); t122772->put(NM(237), Value(2.2)); t122772->put(NM(396), add(get(G.LEVEL3_1495, NM(1473), SITE(83046)), Value(5.0))); t122772->put(NM(319), Value((-0.05))); t122772->put(NM(394), made(SHAPE(963), {get(G.LEVEL3_1495, NM(1473), SITE(83047))})); t122772->put(NM(309), get(G.BANK2_1496, NM(1473), SITE(83048))); t122772->put(NM(2763), Value(true)); t122772->put(NM(443), Value(80.0)); t122772->put(NM(866), Value(0.52)); t122772->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(1473), SITE(83049)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t122772->put(NM(1724), get(G.SHAPE2_1500, NM(1473), SITE(83050))); t122772->put(NM(1435), Value(0.1)); t122772->put(NM(14), Value(1.2)); t122772->put(NM(336), listed({Value(92.0), Value(114.0), Value(58.0)})); t122772->put(NM(1347), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t122772->put(NM(1381), Value(0.2)); t122772->put(NM(429), listed({listed({TX(6492), Value(500.0), Value(900.0)}), listed({TX(6493), Value(500.0), Value(900.0)}), listed({TX(6494), Value(180.0), Value(252.0)}), listed({TX(6495), Value(250.0), Value(258.0)}), listed({TX(1736), Value(110.0), Value(170.0)}), listed({TX(6493), Value(500.0), Value(900.0)}), listed({TX(6496), Value(500.0), Value(900.0)}), listed({TX(6497), Value(160.0), Value(252.0)}), listed({TX(6492), Value(500.0), Value(900.0)}), listed({TX(6498), Value(270.0), Value(420.0)}), listed({TX(6494), Value(160.0), Value(252.0)})})); t122772->put(NM(860), Value(function(w8698, "species", 1, {}, 2))); t122772->put(NM(465), listed({listed({TX(6003), Value(2.0)}), listed({TX(6005), Value(2.4)}), listed({TX(6499), Value(1.4)}), listed({TX(6500), Value(1.0)})})); t122772->put(NM(1140), listed({listed({TX(6501), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6502), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6503), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6504), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6505), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6506), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6507), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1524}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6013), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6509), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6510), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1523}), listed({TX(6012), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122772->put(NM(1403), listed({listed({TX(6511), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1050), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1058), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6014), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122772}; }), ({ Obj* t122773 = object(9); copyInto(t122773, village_55047); t122773->put(NM(18), TX(6512)); t122773->put(NM(419), TX(6513)); t122773->put(NM(860), Value(function(w8699, "species", 1, {}, 2))); t122773->put(NM(414), Value(6.0)); t122773->put(NM(429), listed({listed({TX(1736), Value(120.0), Value(200.0)}), listed({TX(6493), Value(200.0), Value(380.0)}), listed({TX(6496), Value(140.0), Value(260.0)})})); t122773->put(NM(465), listed({listed({TX(6005), Value(3.0)}), listed({TX(6004), Value(2.0)}), listed({TX(6003), Value(1.4)})})); t122773->put(NM(1140), listed({listed({TX(6501), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6013), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6505), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6504), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6503), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6017), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6506), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6510), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1523}), listed({TX(6014), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(3347), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1519}), listed({TX(1986), Value(1.0), Value(0.0), Value(0.0)})})); t122773->put(NM(1403), listed({listed({TX(1050), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6511), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1058), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122773}; }), ({ Obj* t122774 = object(27); copyInto(t122774, valley4_55046); copyInto(t122774, water5_55050); t122774->put(NM(18), TX(6514)); t122774->put(NM(395), add(get(G.LEVEL3_1495, NM(2767), SITE(83051)), Value(8.0))); t122774->put(NM(24), Value(2800.0)); t122774->put(NM(449), Value(4.0)); t122774->put(NM(370), listed({Value(340.0), Value(460.0)})); t122774->put(NM(450), Value(2.4)); t122774->put(NM(252), Value(6.0)); t122774->put(NM(97), listed({Value(300.0), Value(1900.0)})); t122774->put(NM(410), Value(0.3)); t122774->put(NM(414), Value(12.0)); t122774->put(NM(237), Value(3.0)); t122774->put(NM(396), add(get(G.LEVEL3_1495, NM(2767), SITE(83052)), Value(5.0))); t122774->put(NM(319), Value((-0.03))); t122774->put(NM(394), made(SHAPE(963), {get(G.LEVEL3_1495, NM(2767), SITE(83053))})); t122774->put(NM(309), get(G.BANK2_1496, NM(2767), SITE(83054))); t122774->put(NM(866), Value(0.4)); t122774->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(2767), SITE(83055)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t122774->put(NM(1724), get(G.SHAPE2_1500, NM(2767), SITE(83056))); t122774->put(NM(1386), Value(0.14)); t122774->put(NM(859), Value(0.36)); t122774->put(NM(1435), Value(0.4)); t122774->put(NM(429), listed({listed({TX(6011), Value(160.0), Value(252.0)}), listed({TX(6515), Value(250.0), Value(258.0)}), listed({TX(6516), Value(128.0), Value(129.0)}), listed({TX(6497), Value(160.0), Value(252.0)}), listed({TX(6498), Value(270.0), Value(420.0)}), listed({TX(6517), Value(500.0), Value(900.0)}), listed({TX(6011), Value(150.0), Value(240.0)}), listed({TX(6496), Value(500.0), Value(900.0)}), listed({TX(1738), Value(104.0), Value(128.0)}), listed({TX(6517), Value(500.0), Value(900.0)}), listed({TX(1654), Value(104.0), Value(126.0)})})); t122774->put(NM(465), listed({listed({TX(6003), Value(2.0)}), listed({TX(6499), Value(2.0)}), listed({TX(6005), Value(1.6)}), listed({TX(6500), Value(1.6)}), listed({TX(6006), Value(1.0)})})); t122774->put(NM(1140), listed({listed({TX(6031), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6502), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6518), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6519), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6520), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1669), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1666), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6508), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1524}), listed({TX(6012), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6013), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6483), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6487), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1521})})); t122774->put(NM(1403), listed({listed({TX(714), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6521), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122774}; }), ({ Obj* t122775 = object(32); copyInto(t122775, valley4_55046); copyInto(t122775, water5_55050); t122775->put(NM(18), TX(6522)); t122775->put(NM(395), add(get(G.LEVEL3_1495, NM(2762), SITE(83057)), Value(11.0))); t122775->put(NM(24), Value(2800.0)); t122775->put(NM(449), Value(4.0)); t122775->put(NM(370), listed({Value(360.0), Value(500.0)})); t122775->put(NM(450), Value(2.2)); t122775->put(NM(252), Value(5.0)); t122775->put(NM(97), listed({Value(340.0), Value(2200.0)})); t122775->put(NM(410), Value(0.35)); t122775->put(NM(414), Value(12.0)); t122775->put(NM(237), Value(3.4)); t122775->put(NM(396), add(get(G.LEVEL3_1495, NM(2762), SITE(83058)), Value(7.0))); t122775->put(NM(319), Value(0.12)); t122775->put(NM(394), made(SHAPE(963), {get(G.LEVEL3_1495, NM(2762), SITE(83059))})); t122775->put(NM(309), get(G.BANK2_1496, NM(2762), SITE(83060))); t122775->put(NM(2474), Value(true)); t122775->put(NM(2473), Value(true)); t122775->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(2762), SITE(83061)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t122775->put(NM(1724), get(G.SHAPE2_1500, NM(2762), SITE(83062))); t122775->put(NM(1310), listed({Value(96.0), Value(122.0), Value(60.0)})); t122775->put(NM(336), listed({Value(94.0), Value(116.0), Value(58.0)})); t122775->put(NM(1347), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t122775->put(NM(1381), Value(0.1)); t122775->put(NM(859), Value(0.18)); t122775->put(NM(1386), Value(0.12)); t122775->put(NM(429), listed({listed({TX(6523), Value(520.0), Value(860.0)}), listed({TX(6524), Value(260.0), Value(520.0)}), listed({TX(1738), Value(200.0), Value(340.0)}), listed({TX(6524), Value(320.0), Value(620.0)}), listed({TX(6525), Value(170.0), Value(240.0)}), listed({TX(171), Value(460.0), Value(800.0)}), listed({TX(6526), Value(700.0), Value(1100.0)}), listed({TX(6527), Value(700.0), Value(1100.0)}), listed({TX(6524), Value(240.0), Value(420.0)}), listed({TX(6498), Value(270.0), Value(420.0)})})); t122775->put(NM(860), Value(function(w8700, "species", 1, {}, 2))); t122775->put(NM(465), listed({listed({TX(6499), Value(2.0)}), listed({TX(6005), Value(1.6)}), listed({TX(6528), Value(2.0)}), listed({TX(6006), Value(1.0)}), listed({TX(2050), Value(0.6)})})); t122775->put(NM(1140), listed({listed({TX(6529), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1522}), listed({TX(6530), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6531), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1522}), listed({TX(6532), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6533), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6509), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1653), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6012), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6534), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6535), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6520), Value(0.8), Value(0.0), Value(0.0)})})); t122775->put(NM(1403), listed({listed({TX(6536), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6510), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1523})})); Value{t122775}; }), ({ Obj* t122776 = object(27); copyInto(t122776, high4_55049); t122776->put(NM(18), TX(6537)); t122776->put(NM(395), Value(1560.0)); t122776->put(NM(24), Value(3400.0)); t122776->put(NM(449), Value(26.0)); t122776->put(NM(370), listed({Value(340.0), Value(480.0)})); t122776->put(NM(450), Value(5.0)); t122776->put(NM(252), Value(5.6)); t122776->put(NM(388), Value(55.0)); t122776->put(NM(389), Value(26.0)); t122776->put(NM(97), listed({Value(220.0), Value(1500.0)})); t122776->put(NM(410), Value(0.28)); t122776->put(NM(237), Value(4.4)); t122776->put(NM(319), Value(0.02)); t122776->put(NM(1343), Value(true)); t122776->put(NM(1724), get(G.SHAPE2_1500, NM(2768), SITE(83063))); t122776->put(NM(267), Value(1300.0)); t122776->put(NM(430), Value(2400.0)); t122776->put(NM(625), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t122776->put(NM(336), listed({Value(94.0), Value(118.0), Value(60.0)})); t122776->put(NM(1347), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t122776->put(NM(859), Value(0.3)); t122776->put(NM(1321), Value(0.2)); t122776->put(NM(429), listed({listed({TX(6538), Value(1810.0), Value(1900.0)}), listed({TX(6539), Value(140.0), Value(280.0)}), listed({TX(6540), Value(1810.0), Value(1900.0)}), listed({TX(6541), Value(920.0), Value(1000.0)}), listed({TX(1738), Value(150.0), Value(260.0)}), listed({TX(6542), Value(420.0), Value(760.0)}), listed({TX(6540), Value(1810.0), Value(1900.0)}), listed({TX(6539), Value(160.0), Value(320.0)}), listed({TX(6543), Value(320.0), Value(640.0)}), listed({TX(6541), Value(1810.0), Value(1900.0)}), listed({TX(6538), Value(1810.0), Value(1900.0)}), listed({TX(6544), Value(500.0), Value(900.0)}), listed({TX(1736), Value(180.0), Value(300.0)})})); t122776->put(NM(860), Value(function(w8701, "species", 1, {}, 2))); t122776->put(NM(1140), listed({listed({TX(6031), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1519}), listed({TX(958), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1518}), listed({TX(6545), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(6486), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6546), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6547), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(6548), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6549), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1519}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(709), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6550), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6551), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(6552), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1520}), listed({TX(6012), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6509), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1677), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1518}), listed({TX(6553), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(603), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6554), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t122776->put(NM(1403), listed({listed({TX(6555), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1518}), listed({TX(6556), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1522}), listed({TX(6511), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6557), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1519})})); Value{t122776}; }), ({ Obj* t122777 = object(34); copyInto(t122777, high4_55049); t122777->put(NM(18), TX(6558)); t122777->put(NM(474), Value(0.9)); t122777->put(NM(395), Value(1960.0)); t122777->put(NM(24), Value(3200.0)); t122777->put(NM(449), Value(22.0)); t122777->put(NM(370), listed({Value(320.0), Value(460.0)})); t122777->put(NM(450), Value(6.0)); t122777->put(NM(252), Value(5.8)); t122777->put(NM(388), Value(30.0)); t122777->put(NM(389), Value(20.0)); t122777->put(NM(97), listed({Value(160.0), Value(900.0)})); t122777->put(NM(410), Value(0.24)); t122777->put(NM(237), Value(6.0)); t122777->put(NM(319), Value(0.0)); t122777->put(NM(2680), Value(true)); t122777->put(NM(1724), get(G.SHAPE2_1500, NM(576), SITE(83064))); t122777->put(NM(267), Value(1000.0)); t122777->put(NM(430), Value(1900.0)); t122777->put(NM(625), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t122777->put(NM(336), listed({Value(120.0), Value(121.0), Value(112.0)})); t122777->put(NM(1347), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t122777->put(NM(1381), Value(0.06)); t122777->put(NM(859), Value(0.1)); t122777->put(NM(1386), Value(0.0)); t122777->put(NM(1321), Value(0.3)); t122777->put(NM(1378), listed({Value(138.0), Value(142.0), Value(104.0)})); t122777->put(NM(1310), listed({Value(120.0), Value(118.0), Value(112.0)})); t122777->put(NM(1394), Value(1500.0)); t122777->put(NM(405), Value(true)); t122777->put(NM(429), listed({listed({TX(6559), Value(1810.0), Value(1900.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6560), Value(320.0), Value(640.0)}), listed({TX(6559), Value(1810.0), Value(1900.0)}), listed({TX(6559), Value(1810.0), Value(1900.0)}), listed({TX(6543), Value(320.0), Value(640.0)}), listed({TX(6464), Value(1300.0), Value(1750.0)}), listed({TX(6561), Value(420.0), Value(760.0)}), listed({TX(6544), Value(500.0), Value(900.0)})})); t122777->put(NM(860), Value(function(w8702, "species", 1, {}, 2))); t122777->put(NM(1140), listed({listed({TX(6562), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6546), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1519}), listed({TX(6550), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(461), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1518}), listed({TX(1677), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1518}), listed({TX(6563), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6554), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6547), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6564), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6565), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1520}), listed({TX(6486), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1669), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6487), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122777->put(NM(1403), listed({listed({TX(6557), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1519}), listed({TX(6566), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(714), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1519})})); Value{t122777}; }), ({ Obj* t122778 = object(22); copyInto(t122778, high4_55049); t122778->put(NM(18), TX(6567)); t122778->put(NM(474), Value(0.85)); t122778->put(NM(395), Value(1770.0)); t122778->put(NM(449), Value(12.0)); t122778->put(NM(24), Value(4000.0)); t122778->put(NM(252), Value(5.0)); t122778->put(NM(97), listed({Value(300.0), Value(2000.0)})); t122778->put(NM(410), Value(0.42)); t122778->put(NM(319), Value((-0.04))); t122778->put(NM(267), Value(1300.0)); t122778->put(NM(430), Value(2400.0)); t122778->put(NM(859), Value(0.62)); t122778->put(NM(1386), Value(0.05)); t122778->put(NM(1321), Value(0.06)); t122778->put(NM(625), listed({Value(1500.0), Value(2150.0), G.larchwood_1526})); t122778->put(NM(336), listed({Value(104.0), Value(116.0), Value(66.0)})); t122778->put(NM(1347), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t122778->put(NM(429), listed({listed({TX(6568), Value(300.0), Value(560.0)}), listed({TX(6569), Value(420.0), Value(760.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6525), Value(220.0), Value(400.0)}), listed({TX(6568), Value(340.0), Value(620.0)}), listed({TX(1738), Value(150.0), Value(260.0)}), listed({TX(6539), Value(150.0), Value(300.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6561), Value(520.0), Value(820.0)}), listed({TX(6543), Value(340.0), Value(700.0)})})); t122778->put(NM(860), Value(function(w8703, "species", 1, {}, 2))); t122778->put(NM(1140), listed({listed({TX(6482), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1520}), listed({TX(6551), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(6570), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1520}), listed({TX(6571), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6031), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1519}), listed({TX(1675), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1676), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w8704, "", 1, {}, 2))}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6486), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6550), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6545), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(6572), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6573), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1518}), listed({TX(6520), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6487), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(958), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1518})})); t122778->put(NM(1403), listed({listed({TX(714), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1519}), listed({TX(6566), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1520}), listed({TX(6555), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1518}), listed({TX(6511), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519})})); Value{t122778}; }), ({ Obj* t122779 = object(16); copyInto(t122779, pass2_55048); t122779->put(NM(18), TX(6574)); t122779->put(NM(405), Value(false)); t122779->put(NM(336), listed({Value(104.0), Value(110.0), Value(82.0)})); t122779->put(NM(1347), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t122779->put(NM(1310), listed({Value(112.0), Value(114.0), Value(100.0)})); t122779->put(NM(859), Value(0.3)); t122779->put(NM(1321), Value(0.62)); t122779->put(NM(625), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t122779->put(NM(1724), ({ const Value t122780[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_55045, undefined, t122780, uint32_t(4)); })); t122779->put(NM(390), ({ Obj* t122781 = object(3); copyInto(t122781, get(pass2_55048, NM(390), SITE(83065))); t122781->put(NM(393), listed({Value(1960.0), Value(2360.0)})); t122781->put(NM(402), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t122781}; })); t122779->put(NM(422), listed({listed({TX(41), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(42), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(43), Value(2.0), Value(80.0), Value(300.0)})})); t122779->put(NM(429), listed({listed({TX(6464), Value(1300.0), Value(1750.0)}), listed({TX(6542), Value(360.0), Value(700.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6526), Value(640.0), Value(1100.0)}), listed({TX(6543), Value(320.0), Value(640.0)}), listed({TX(6463), Value(340.0), Value(700.0)}), listed({TX(6465), Value(190.0), Value(420.0)}), listed({TX(6560), Value(300.0), Value(600.0)}), listed({TX(6561), Value(420.0), Value(760.0)}), listed({TX(6527), Value(760.0), Value(1200.0)}), listed({TX(6525), Value(260.0), Value(460.0)})})); t122779->put(NM(860), Value(function(w8705, "species", 3, {}, 2))); t122779->put(NM(1140), listed({listed({TX(6575), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6576), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6487), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6563), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6012), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6550), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w8706, "", 1, {}, 2))}), listed({TX(461), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w8707, "", 1, {}, 2))}), listed({TX(6577), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1519}), listed({TX(6031), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w8708, "", 1, {}, 2))}), listed({TX(6553), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6554), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6547), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6565), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1520}), listed({TX(6578), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1520}), listed({TX(6564), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1675), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w8709, "", 1, {}, 2))})})); t122779->put(NM(1403), listed({listed({TX(6511), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6571), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6557), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1519}), listed({TX(2798), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1519})})); Value{t122779}; }), ({ Obj* t122782 = object(7); copyInto(t122782, village_55047); t122782->put(NM(18), TX(6579)); t122782->put(NM(419), TX(1730)); t122782->put(NM(414), Value(6.0)); t122782->put(NM(429), listed({listed({TX(6580), Value(420.0), Value(760.0)}), listed({TX(6581), Value(110.0), Value(180.0)}), listed({TX(6582), Value(380.0), Value(700.0)}), listed({TX(6583), Value(420.0), Value(760.0)}), listed({TX(6581), Value(120.0), Value(220.0)}), listed({TX(1737), Value(150.0), Value(260.0)})})); t122782->put(NM(1140), listed({listed({TX(6479), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6481), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6480), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6485), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w8710, "", 1, {}, 2))}), listed({TX(6484), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6482), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1520}), listed({TX(6584), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w8711, "", 1, {}, 2))}), listed({TX(6486), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6013), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6017), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6023), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6483), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(1986), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6548), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122782->put(NM(1403), listed({listed({TX(2069), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1519}), listed({TX(6585), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1520}), listed({TX(1050), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1518}), listed({TX(6555), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1518})})); Value{t122782}; })});
}
// shape6 56154
Value w8771(const Call& c) { (void)c;     Value up6_55368 = c[0]; Value down5_55369 = c[1]; Value flat9_55370 = c[2]; Value tall_55371 = c[3]; 
return Value(function(w8772, "", 5, {up6_55368, down5_55369, flat9_55370, tall_55371}, 2));
}
// nap 57907
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value K_56141 = c[0]; Value q2_56142 = c[1]; Value T4_56143 = c[2]; 
Value P14_56144 = ({ const Value t125637[] = {K_56141, q2_56142, T4_56143}; call(G.straight_1605, undefined, t125637, uint32_t(3)); });
(void)({ const Value t125638 = T4_56143; ({ const Value t125639[] = {get(T4_56143, NM(0), SITE(84841)), get(T4_56143, NM(33), SITE(84842)), Value(0.9)}; invoke(t125638, NM(281), SITE(84843), t125639, uint32_t(3)); }); });
(void)({ const Value t125640[] = {K_56141, P14_56144, Value((-0.3)), Value(Jmod(num(get(q2_56142, NM(78), SITE(84844))), 71.0))}; call(G.sleeper_1609, undefined, t125640, uint32_t(4)); });
if (less(({ const Value t125641 = T4_56143; ({ const Value t125642[] = {Value(3.0)}; invoke(t125641, NM(97), SITE(84845), t125642, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t125643[] = {K_56141, P14_56144, Value(2.0), get(q2_56142, NM(78), SITE(84846))}; call(G.lyingDog_1610, undefined, t125643, uint32_t(4)); });
}
if (less(({ const Value t125644 = T4_56143; ({ const Value t125645[] = {Value(4.0)}; invoke(t125644, NM(97), SITE(84847), t125645, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t125646 = P14_56144; ({ const Value t125647[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t125648 = T4_56143; ({ const Value t125649[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t125648, NM(134), SITE(84848), t125649, uint32_t(1)); }); })}; invoke(t125646, NM(203), SITE(84849), t125647, uint32_t(2)); }); });
(void)({ const Value t125650 = P14_56144; ({ const Value t125651[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_56143, NM(196), SITE(84850)), Value(0.8)}; invoke(t125650, NM(205), SITE(84851), t125651, uint32_t(3)); }); });
(void)({ const Value t125652 = P14_56144; ({ const Value t125653[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t125654 = T4_56143; ({ const Value t125655[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t125654, NM(134), SITE(84852), t125655, uint32_t(1)); }); })}; invoke(t125652, NM(204), SITE(84853), t125653, uint32_t(5)); }); });
}
}
return undefined;
}
// patrol 58004
Value w8934(const Call& c) { Globals& G = *now_; (void)c;     Value K_56213 = c[0]; Value q2_56214 = c[1]; Value T4_56215 = c[2]; 
Value fast_56216 = ({ const Value t125876 = ({ const Value t125874 = get(get(K_56213, NM(91), SITE(84985)), NM(443), SITE(84986)); !truthy(t125874) ? t125874 : Value(({ double t125873 = (num(get(K_56213, NM(141), SITE(84987))) * 3.6); (t125873 > (num(get(get(K_56213, NM(91), SITE(84988)), NM(443), SITE(84989))) * 1.12)); })); }); !truthy(t125876) ? t125876 : Value((std::fabs(({ Value t125875 = get(K_56213, NM(81), SITE(84990)); (num(t125875) - num(get(q2_56214, NM(81), SITE(84991)))); })) < 130.0)); });
(void)({ const Value t125877 = K_56213; ({ const Value t125878[] = {made(SHAPE(1478), {(truthy(get(G.CARS_574, NM(2776), SITE(84992))) ? TX(6732) : TX(297)), get(q2_56214, NM(81), SITE(84993)), Value(1.0), Value(0.0), Value(4.7), TX(271), TX(269), TX(282), Value(true), Value(0.0), fast_56216, Value(1.0)}), get(q2_56214, NM(74), SITE(84994)), get(get(K_56213, NM(90), SITE(84995)), NM(338), SITE(84996))}; invoke(t125877, NM(1442), SITE(84997), t125878, uint32_t(3)); }); });
const Value t125879 = K_56213; needObject(t125879); Value c2_56217 = get(t125879, NM(99), SITE(84998)); Value P14_56218 = ({ const Value t125880[] = {K_56213, q2_56214, T4_56215}; call(G.straight_1605, undefined, t125880, uint32_t(3)); });
if (!truthy(get(G.CARS_574, NM(2776), SITE(84999)))) {
(void)({ const Value t125881 = P14_56218; ({ const Value t125882[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t125883 = T4_56215; ({ const Value t125884[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t125883, NM(134), SITE(85000), t125884, uint32_t(1)); }); }), Value(false)}; invoke(t125881, NM(204), SITE(85001), t125882, uint32_t(6)); }); });
}
if (truthy(fast_56216)) {
(void)({ const Value t125885[] = {K_56213, ({ const Value t125886 = P14_56218; ({ const Value t125887[] = {Value((-0.4))}; invoke(t125886, NM(76), SITE(85002), t125887, uint32_t(1)); }); }), ({ const Value t125888 = P14_56218; ({ const Value t125889[] = {Value(1.5)}; invoke(t125888, NM(198), SITE(85003), t125889, uint32_t(1)); }); }), Value((5.0 * num(get(T4_56215, NM(191), SITE(85004))))), ((Jmod((num(get(K_56213, NM(94), SITE(85005))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1570, undefined, t125885, uint32_t(6)); });
}
(void)({ c2_56217; undefined; });
(void)({ const Value t125890 = K_56213; ({ const Value t125891[] = {Value((num(get(q2_56214, NM(81), SITE(85006))) - 3.4)), get(q2_56214, NM(74), SITE(85007)), made(SHAPE(1479), {TX(6733), TX(6734), TX(6735), Value(2.0), TX(291), TX(46), Value((-1.0))})}; invoke(t125890, NM(96), SITE(85008), t125891, uint32_t(3)); }); });
return undefined;
}
// function 58066
Value w8940(const Call& c) { (void)c;     const Value t126044 = listOf(c[0]); Value a2_56268 = element(t126044, 0.0); Value b_56269 = element(t126044, 1.0); 
return listed({add(a2_56268, Value((num(b_56269) * 0.2))), b_56269});
}
// jeffrey 58436
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56482 = c[0]; 
double lean5_56483 = ((num(({ const Value t126395[] = {s2_56482, Value(1.0)}; call(G.hash_29, undefined, t126395, uint32_t(2)); })) - 0.5) * 0.03); Value m3_56484 = listed({({ const Value t126396[] = {Value(0.0), Value(0.0), Value(lean5_56483), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1635, undefined, t126396, uint32_t(6)); })});
{ double e_56486 = 0.0;
for (; (e_56486 < 9.0); (e_56486 = (e_56486 + 1.0))) {
{
double u_56487 = (e_56486 / 8.0); double w_56488 = ((0.155 - (0.115 * u_56487)) * (0.75 + (0.5 * num(({ const Value t126398[] = {s2_56482, Value(e_56486), Value(3.0)}; call(G.hash_29, undefined, t126398, uint32_t(3)); }))))); double d_56489 = (truthy(double(i32(e_56486) & i32(1.0))) ? 1.0 : (-1.0)); double y_56490 = (0.36 + (0.6 * u_56487));
(void)({ const Value t126399 = m3_56484; ({ const Value t126400[] = {({ const Value t126401 = listed({listed({Value(((d_56489 * w_56488) * 0.06)), Value((y_56490 + 0.045))}), listed({Value(((d_56489 * w_56488) * 0.6)), Value((y_56490 + 0.05))}), listed({Value(((d_56489 * w_56488) * 1.02)), Value((y_56490 + 0.012))}), listed({Value(((d_56489 * w_56488) * 0.84)), Value((y_56490 - 0.028))}), listed({Value(((d_56489 * w_56488) * 0.3)), Value((y_56490 - 0.034))}), listed({Value((((-d_56489) * w_56488) * 0.5)), Value((y_56490 - 0.02))}), listed({Value((((-d_56489) * w_56488) * 0.62)), Value((y_56490 + 0.014))}), listed({Value((((-d_56489) * w_56488) * 0.3)), Value((y_56490 + 0.04))})}); ({ const Value t126402[] = {Value(function(w8986, "", 1, {Value(lean5_56483), Value(y_56490)}, 2))}; invoke(t126401, NM(41), SITE(85289), t126402, uint32_t(1)); }); })}; invoke(t126399, NM(5), SITE(85290), t126400, uint32_t(1)); }); });
}
} }
(void)({ const Value t126403 = m3_56484; ({ const Value t126404[] = {listed({listed({Value(((-0.03) + lean5_56483)), Value(0.93)}), listed({Value(lean5_56483), Value(1.0)}), listed({Value((0.03 + lean5_56483)), Value(0.93)})})}; invoke(t126403, NM(5), SITE(85291), t126404, uint32_t(1)); }); });
Value g_56485 = ({ const Value t126405[] = {m3_56484}; call(G.group5_1636, undefined, t126405, uint32_t(1)); });
(void)({ const Value t126408 = listed({({ const Value t126406[] = {Value(0.0), Value(0.0), Value((lean5_56483 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1635, undefined, t126406, uint32_t(6)); }), ({ const Value t126407[] = {Value((lean5_56483 * 0.5)), Value(0.51), Value(lean5_56483), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1635, undefined, t126407, uint32_t(6)); })}); set(g_56485, NM(583), t126408, SITE(85292)); t126408; });
return g_56485;
}
// greats 58904
Value w9009(const Call& c) { Globals& G = *now_; (void)c;     Value K_56581 = c[0]; Value t_56582 = c[1]; 
if (truthy(get(t_56582, NM(2778), SITE(85352)))) {
return get(t_56582, NM(2778), SITE(85353));
}
if (!equal(({ const Value t126561[] = {K_56581, t_56582}; call(G.typeOf_1662, undefined, t126561, uint32_t(2)); }), TX(15))) {
return ({ const Value t126562 = Value(array()); set(t_56582, NM(2778), t126562, SITE(85354)); t126562; });
}
Value l_56583 = ({ const Value t126565 = ({ const Value t126563 = G.GREAT_1658; ({ const Value t126564[] = {Value(function(w9010, "", 2, {K_56581, t_56582}, 2))}; invoke(t126563, NM(41), SITE(85355), t126564, uint32_t(1)); }); }); ({ const Value t126566[] = {Value(function(w9011, "", 2, {}, 2))}; invoke(t126565, NM(21), SITE(85356), t126566, uint32_t(1)); }); }); double room7_56584 = ({ double t126568 = (({ Value t126567 = get(t_56582, NM(82), SITE(85357)); (num(t126567) - num(get(t_56582, NM(81), SITE(85358)))); }) - 700.0); (t126568 / num(lengthOf(l_56583, SITE(85359)))); }); Value busy3_56585 = ({ const Value t126569 = get(K_56581, NM(90), SITE(85360)); ({ const Value t126570[] = {get(t_56582, NM(81), SITE(85361)), get(t_56582, NM(82), SITE(85362)), TX(159)}; invoke(t126569, NM(83), SITE(85363), t126570, uint32_t(3)); }); });
return ({ const Value t126575 = ({ const Value t126573 = ({ const Value t126571 = l_56583; ({ const Value t126572[] = {Value(function(w9012, "", 2, {t_56582, Value(room7_56584), busy3_56585}, 2))}; invoke(t126571, NM(41), SITE(85364), t126572, uint32_t(1)); }); }); ({ const Value t126574[] = {Value(function(w9013, "", 3, {busy3_56585}, 2))}; invoke(t126573, NM(4), SITE(85365), t126574, uint32_t(1)); }); }); set(t_56582, NM(2778), t126575, SITE(85366)); t126575; });
}
// cattletrail 62818
Value w9374(const Call& c) { Globals& G = *now_; (void)c;     Value K_58493 = c[0]; Value q2_58494 = c[1]; Value T4_58495 = c[2]; 
Value g_58496 = ({ const Value t131312[] = {K_58493, Value(90.0), Value(1.1), Value((num(({ const Value t131313 = T4_58495; ({ const Value t131314[] = {Value(1.0)}; invoke(t131313, NM(97), SITE(88303), t131314, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131312, uint32_t(4)); }); Value d_58497 = ({ const Value t131315 = get(g_58496, NM(85), SITE(88304)); truthy(t131315) ? t131315 : Value(1.0); });
{ double e_58498 = 0.0;
for (; (e_58498 < 11.0); (e_58498 = (e_58498 + 1.0))) {
(void)({ const Value t131317 = K_58493; ({ const Value t131318[] = {(less(({ const Value t131319[] = {get(q2_58494, NM(78), SITE(88305)), Value(e_58498), Value(4.0)}; call(G.hash_29, undefined, t131319, uint32_t(3)); }), Value(0.2), 0) ? TX(1681) : TX(433)), Value(({ Value t131323 = ({ Value t131320 = get(q2_58494, NM(81), SITE(88306)); add(t131320, get(g_58496, NM(0), SITE(88307))); }); (num(t131323) - (num(d_58497) * num(({ double t131322 = (e_58498 * 2.5); add(Value(t131322), ({ const Value t131321[] = {get(q2_58494, NM(78), SITE(88308)), Value(e_58498)}; call(G.hash_29, undefined, t131321, uint32_t(2)); })); })))); })), ({ Value t131325 = get(q2_58494, NM(74), SITE(88309)); add(t131325, Value((2.2 * num(({ const Value t131324[] = {get(q2_58494, NM(78), SITE(88310)), Value(e_58498), Value(2.0)}; call(G.hash_29, undefined, t131324, uint32_t(3)); }))))); }), made(SHAPE(1555), {d_58497, Value(({ double t131326 = (num(get(K_58493, NM(94), SITE(88311))) * 2.6); (t131326 + (e_58498 * 1.3)); })), ({ Value t131327 = listed({TX(960), TX(7019), TX(934), TX(7065)}); element(t131327, Jmod(e_58498, 4.0)); }), ((Jmod(e_58498, 4.0) == 1.0) ? TX(6679) : ({ 0.0; undefined; })), ({ Value t131328 = get(K_58493, NM(94), SITE(88312)); add(t131328, Value(e_58498)); })})}; invoke(t131317, NM(914), SITE(88313), t131318, uint32_t(4)); }); });
} }
(void)f2407(K_58493, q2_58494, ({ Value t131329 = get(g_58496, NM(0), SITE(88314)); (num(t131329) - (num(d_58497) * 30.6)); }), d_58497, 1.1, T4_58495, MISSING);
(void)({ const Value t131330 = K_58493; ({ const Value t131331[] = {TX(495), Value(({ Value t131333 = ({ Value t131332 = get(q2_58494, NM(81), SITE(88315)); add(t131332, get(g_58496, NM(0), SITE(88316))); }); (num(t131333) - (num(d_58497) * 28.0)); })), get(q2_58494, NM(74), SITE(88317)), made(SHAPE(1459), {d_58497, Value((num(get(K_58493, NM(94), SITE(88318))) * 6.0)), TX(1975)})}; invoke(t131330, NM(914), SITE(88319), t131331, uint32_t(4)); }); });
return undefined;
}
// function 64206
Value w9467(const Call& c) { (void)c;   const Value f3_59023 = c.fn->held_()[0];  Value __59024 = c[0]; Value i_59025 = c[1]; 
return ({ const Value t132688[] = {add(i_59025, Value(1.0))}; call(f3_59023, undefined, t132688, uint32_t(1)); });
}
// wide2 65336
Value w9650(const Call& c) { (void)c;     Value K_59848 = c[0]; Value i_59849 = c[1]; Value a2_59850 = c[2]; Value b_59851 = c[3]; 
return Value((({ Value t134379 = ({ const Value t134377 = K_59848; ({ const Value t134378[] = {add(get(i_59849, NM(81), SITE(90058)), b_59851), get(i_59849, NM(74), SITE(90059))}; invoke(t134377, NM(260), SITE(90060), t134378, uint32_t(2)); }); }); less(t134379, Value((num(get(get(K_59848, NM(204), SITE(90061)), NM(0), SITE(90062))) - 40.0)), 1); }) && ({ Value t134382 = ({ const Value t134380 = K_59848; ({ const Value t134381[] = {add(get(i_59849, NM(81), SITE(90063)), a2_59850), get(i_59849, NM(74), SITE(90064))}; invoke(t134380, NM(260), SITE(90065), t134381, uint32_t(2)); }); }); less(t134382, add(get(K_59848, NM(264), SITE(90066)), Value(40.0)), 0); })));
}
// function 66793
Value w9789(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60550 = c.fn->held_()[0]; const Value P14_60551 = c.fn->held_()[1]; const Value mat5_60552 = c.fn->held_()[2];   
{ double e_60553 = 0.0;
for (; (e_60553 < 6.0); (e_60553 = (e_60553 + 1.0))) {
(void)({ double t136525 = ((-1.7) + (e_60553 * 0.68)); Value t136526 = ({ Value t136524 = G.GRAIN2_1890; element(t136524, Jmod(double(i32(num(({ double t136523 = e_60553; add(Value(t136523), get(S37_60550, NM(78), SITE(91508))); }))) & i32(7.0)), 5.0)); }); f2524(S37_60550, t136525, t136526, 0.62, (0.5 + (0.14 * double(i32(e_60553) & i32(1.0))))); });
} }
(void)({ const Value t136527 = P14_60551; ({ const Value t136528[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t136529[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_60552, undefined, t136529, uint32_t(1)); })}; invoke(t136527, NM(204), SITE(91509), t136528, uint32_t(5)); }); });
return undefined;
}
// fruits 67077
Value w9829(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60683 = c[0]; 
const Value t136967 = S37_60683; needObject(t136967); Value P14_60684 = get(t136967, NM(601), SITE(91771)); Value mat5_60685 = get(t136967, NM(197), SITE(91772)); Value r_60686 = get(t136967, NM(97), SITE(91773));
if (less(({ const Value t136968[] = {Value(1.0)}; call(r_60686, undefined, t136968, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t136969[] = {S37_60683, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t136972[] = {Value(2.0)}; call(r_60686, undefined, t136972, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t136970 = S37_60683; ({ const Value t136971[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136970, NM(887), SITE(91774), t136971, uint32_t(2)); }); }))}; call(G.tarp_5546, undefined, t136969, uint32_t(5)); });
} else {
(void)({ const Value t136973[] = {S37_60683, Value(0.0), ({ const Value t136974 = S37_60683; ({ const Value t136975[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136974, NM(887), SITE(91775), t136975, uint32_t(2)); }); })}; call(G.sunshade_5547, undefined, t136973, uint32_t(3)); });
}
(void)({ const Value t136976[] = {S37_60683, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_1884, undefined, t136976, uint32_t(4)); });
(void)({ const Value t136977 = S37_60683; ({ const Value t136978[] = {Value(function(w9830, "", 0, {S37_60683, r_60686, P14_60684, mat5_60685}, 2))}; invoke(t136977, NM(1003), SITE(91776), t136978, uint32_t(1)); }); });
(void)({ const Value t136979[] = {S37_60683, Value(0.4)}; call(G.seller_1893, undefined, t136979, uint32_t(2)); });
(void)({ const Value t136980[] = {S37_60683, listed({Value(2.2)})}; call(G.buyers_1894, undefined, t136980, uint32_t(2)); });
return undefined;
}
// behind4 67117
Value w9833(const Call& c) { Globals& G = *now_; (void)c;     Value K_60694 = c[0]; 
return f2527(K_60694, made(SHAPE(1621), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w9834, "kinds", 1, {}, 2)), G.draw2_1896}));
}
// function 69110
Value w9970(const Call& c) { (void)c;   const Value K_61672 = c.fn->held_()[0]; const Value q2_61673 = c.fn->held_()[1];  Value X_61681 = c[0]; 
return ({ const Value t139718 = get(K_61672, NM(62), SITE(93492)); ({ const Value t139719[] = {X_61681, get(q2_61673, NM(74), SITE(93493))}; invoke(t139718, NM(6), SITE(93494), t139719, uint32_t(2)); }); });
}
// r 69746
Value f10008(Value n3_62003, Value i_61993) { Globals& G = *now_; 
return ({ const Value t140624[] = {get(i_61993, NM(72), SITE(94164)), n3_62003}; call(G.hash_29, undefined, t140624, uint32_t(2)); });
}
Value w10008(const Call& c) { (void)c; const Value i_61993 = c.fn->held_()[0]; return Value(f10008(c[0], i_61993)); }
// bougain 70187
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62119 = c[0]; Value P14_62120 = c[1]; Value a2_62121 = c[2]; Value b_62122 = c[3]; Value w_62123 = c[4]; Value h4_62124 = c[5]; Value s2_62125 = c[6]; Value mat5_62126 = c[7]; 
(void)({ const Value t140821 = P14_62120; ({ const Value t140822[] = {({ const Value t140823[] = {s2_62125, a2_62121, b_62122, w_62123, h4_62124, Value(25.0), Value(0.22)}; call(G.blob2_1930, undefined, t140823, uint32_t(7)); }), ({ const Value t140824[] = {listed({Value(92.0), Value(124.0), Value(60.0)})}; call(mat5_62126, undefined, t140824, uint32_t(1)); }), Value(false)}; invoke(t140821, NM(203), SITE(94264), t140822, uint32_t(3)); }); });
(void)({ const Value t140825[] = {P14_62120, add(s2_62125, Value(5.0)), a2_62121, b_62122, Value((num(w_62123) * 0.8)), Value((num(h4_62124) * 0.8)), ({ const Value t140826[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_62126, undefined, t140826, uint32_t(1)); }), ({ const Value t140827[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_62126, undefined, t140827, uint32_t(1)); })}; call(G.bloom_1929, undefined, t140825, uint32_t(8)); });
return undefined;
}
// function 70529
Value w10038(const Call& c) { (void)c;   const Value K_62149 = c.fn->held_()[0];  Value q2_62152 = c[0]; 
return Value(((equal(get(q2_62152, NM(9), SITE(94304)), TX(97)) && ({ double t140884 = (num(get(q2_62152, NM(81), SITE(94305))) - 700.0); less(Value(t140884), get(K_62149, NM(81), SITE(94306)), 0); })) && ({ Value t140885 = add(get(q2_62152, NM(82), SITE(94307)), Value(700.0)); less(t140885, get(K_62149, NM(81), SITE(94308)), 1); })));
}
// longtails 70649
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value K_62229 = c[0]; Value i_62230 = c[1]; Value T4_62231 = c[2]; 
const Value t141171 = T4_62231; needObject(t141171); Value r_62232 = get(t141171, NM(97), SITE(94484)); const Value t141172 = K_62229; needObject(t141172); Value c2_62233 = get(t141172, NM(99), SITE(94485)); double n3_62234 = (3.0 + double(i32((num(({ const Value t141173[] = {Value(1.0)}; call(r_62232, undefined, t141173, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_62235 = 0.0;
for (; (j_62235 < n3_62234); (j_62235 = (j_62235 + 1.0))) {
{
Value z_62236 = ({ Value t141175 = get(i_62230, NM(74), SITE(94486)); add(t141175, Value((Jmod(j_62235, 2.0) * 9.0))); }); double m3_62237 = ({ Value t141176 = get(K_62229, NM(154), SITE(94487)); (num(t141176) / num(add(z_62236, get(K_62229, NM(249), SITE(94488))))); }); Value P14_62238 = ({ const Value t141177[] = {K_62229, ({ const Value t141178 = K_62229; ({ const Value t141179[] = {({ Value t141180 = get(i_62230, NM(81), SITE(94489)); add(t141180, Value(((j_62235 - (n3_62234 / 2.0)) * 12.5))); }), z_62236}; invoke(t141178, NM(260), SITE(94490), t141179, uint32_t(2)); }); }), ({ Value t141184 = ({ const Value t141181 = K_62229; ({ const Value t141182[] = {Value(0.0), z_62236}; invoke(t141181, NM(261), SITE(94491), t141182, uint32_t(2)); }); }); add(t141184, Value((0.5 * std::sin(({ double t141183 = (num(get(K_62229, NM(94), SITE(94492))) * 0.9); (t141183 + (j_62235 * 2.0)); }))))); }), Value(m3_62237), get(T4_62231, NM(195), SITE(94493)), Value((less(({ const Value t141185[] = {Value(9.0)}; call(r_62232, undefined, t141185, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t141177, uint32_t(6)); }); Value q2_62239 = ({ const Value t141186 = T4_62231; ({ const Value t141187[] = {({ Value t141189 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t141189, double(i32((num(({ const Value t141188[] = {Value((10.0 + j_62235))}; call(r_62232, undefined, t141188, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t141186, NM(197), SITE(94494), t141187, uint32_t(1)); }); });
(void)({ const double t141190 = 0.9; set(c2_62233, NM(135), Value(t141190), SITE(94495)); t141190; });
(void)({ const Value t141191[] = {K_62229, ({ const Value t141192 = P14_62238; ({ const Value t141193[] = {Value(0.0)}; invoke(t141192, NM(76), SITE(94496), t141193, uint32_t(1)); }); }), ({ const Value t141194 = P14_62238; ({ const Value t141195[] = {Value(0.0)}; invoke(t141194, NM(198), SITE(94497), t141195, uint32_t(1)); }); }), Value((9.0 * m3_62237)), Value((0.7 * m3_62237))}; call(G.mirrorOf_1963, undefined, t141191, uint32_t(5)); });
(void)({ const Value t141196 = P14_62238; ({ const Value t141197[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_62239}; invoke(t141196, NM(456), SITE(94498), t141197, uint32_t(2)); }); });
(void)({ const Value t141198 = P14_62238; ({ const Value t141199[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t141200 = T4_62231; ({ const Value t141201[] = {({ Value t141202 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t141202, Jmod(j_62235, 3.0)); })}; invoke(t141200, NM(197), SITE(94499), t141201, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_62237)))}; invoke(t141198, NM(205), SITE(94500), t141199, uint32_t(3)); }); });
(void)({ const Value t141203 = P14_62238; ({ const Value t141204[] = {({ const Value t141205 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t141206[] = {Value(function(w10047, "", 1, {}, 2))}; invoke(t141205, NM(41), SITE(94501), t141206, uint32_t(1)); }); }), ({ const Value t141207 = T4_62231; ({ const Value t141208[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t141207, NM(197), SITE(94502), t141208, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_62237)))}; invoke(t141203, NM(205), SITE(94503), t141204, uint32_t(3)); }); });
(void)({ const Value t141209 = P14_62238; ({ const Value t141210[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t141211 = T4_62231; ({ const Value t141212[] = {({ Value t141214 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t141214, double(i32((num(({ const Value t141213[] = {Value((20.0 + j_62235))}; call(r_62232, undefined, t141213, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141211, NM(197), SITE(94504), t141212, uint32_t(1)); }); })}; invoke(t141209, NM(456), SITE(94505), t141210, uint32_t(2)); }); });
(void)({ const Value t141215 = P14_62238; ({ const Value t141216[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_62231, NM(195), SITE(94506)), Value(1.1)}; invoke(t141215, NM(205), SITE(94507), t141216, uint32_t(3)); }); });
(void)({ const Value t141217 = P14_62238; ({ const Value t141218[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t141219 = T4_62231; ({ const Value t141220[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t141219, NM(197), SITE(94508), t141220, uint32_t(1)); }); })}; invoke(t141217, NM(204), SITE(94509), t141218, uint32_t(5)); }); });
{ double e_62241 = 0.0;
for (; (e_62241 < 3.0); (e_62241 = (e_62241 + 1.0))) {
(void)({ const Value t141222 = P14_62238; ({ const Value t141223[] = {listed({listed({Value((5.8 - (e_62241 * 0.16))), Value((2.9 - (e_62241 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_62241 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t141225 = ({ double t141224 = (num(get(K_62229, NM(94), SITE(94510))) * 2.2); (t141224 + e_62241); }); (t141225 + j_62235); }))))), Value((1.7 - (e_62241 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_62241 * 0.2)))}), listed({Value((6.1 - (e_62241 * 0.16))), Value((2.9 - (e_62241 * 0.34)))})}), ({ const Value t141226 = T4_62231; ({ const Value t141227[] = {({ Value t141228 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(84.0), Value(160.0), Value(110.0)})}); element(t141228, e_62241); })}; invoke(t141226, NM(197), SITE(94511), t141227, uint32_t(1)); }); }), Value(false)}; invoke(t141222, NM(456), SITE(94512), t141223, uint32_t(3)); }); });
} }
if ((less(get(get(K_62229, NM(190), SITE(94513)), NM(179), SITE(94514)), Value(0.01), 1) && (Jmod(j_62235, 2.0) == 0.0))) {
(void)({ const Value t141229[] = {K_62229, P14_62238, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM12_1983, Value(0.8), Value(1.8)}; call(G.lampRow_1966, undefined, t141229, uint32_t(6)); });
}
}
} }
return undefined;
}
// seafort 72644
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_63465 = c[0]; Value i_63466 = c[1]; Value T4_63467 = c[2]; 
Value P14_63468 = ({ const Value t144816[] = {K_63465, i_63466, T4_63467}; call(G.PT2_2025, undefined, t144816, uint32_t(3)); }); Value st4_63469 = ({ const Value t144817 = T4_63467; ({ const Value t144818[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t144817, NM(197), SITE(96612), t144818, uint32_t(1)); }); }); Value dk_63470 = ({ const Value t144819 = T4_63467; ({ const Value t144820[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t144819, NM(197), SITE(96613), t144820, uint32_t(1)); }); });
(void)({ const Value t144821 = P14_63468; ({ const Value t144822[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_63469}; invoke(t144821, NM(204), SITE(96614), t144822, uint32_t(5)); }); });

(void)f10207((-26.0), Value(26.0), Value(9.0), st4_63469, P14_63468);
for (Walk t144823(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t144823.next();) { const Value t144824 = listOf(t144823.now()); Value a2_63477 = element(t144824, 0.0); Value w_63478 = element(t144824, 1.0); Value h4_63479 = element(t144824, 2.0);
{
(void)({ const Value t144825 = P14_63468; ({ const Value t144826[] = {listed({listed({Value(((num(a2_63477) - num(w_63478)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_63477) - num(w_63478))), h4_63479}), listed({add(a2_63477, w_63478), h4_63479}), listed({add(add(a2_63477, w_63478), Value(0.5)), Value((-1.4))})}), dk_63470}; invoke(t144825, NM(203), SITE(96615), t144826, uint32_t(2)); }); });
(void)({ double t144827 = (num(a2_63477) - num(w_63478)); f10207(t144827, add(a2_63477, w_63478), h4_63479, dk_63470, P14_63468); });
(void)({ const Value t144828 = P14_63468; ({ const Value t144829[] = {Value((num(a2_63477) - 0.3)), Value((num(h4_63479) * 0.6)), Value(0.6), Value(1.4), ({ const Value t144830[] = {K_63465, Value(0.5)}; call(G.shade6_2026, undefined, t144830, uint32_t(2)); })}; invoke(t144828, NM(204), SITE(96616), t144829, uint32_t(5)); }); });
}
}
(void)({ const Value t144831 = P14_63468; ({ const Value t144832[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t144833 = T4_63467; ({ const Value t144834[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t144833, NM(197), SITE(96617), t144834, uint32_t(1)); }); })}; invoke(t144831, NM(456), SITE(96618), t144832, uint32_t(2)); }); });
(void)({ const Value t144835 = P14_63468; ({ const Value t144836[] = {({ const Value t144837[] = {get(i_63466, NM(72), SITE(96619)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t144837, uint32_t(7)); }), ({ const Value t144838 = T4_63467; ({ const Value t144839[] = {listed({Value(96.0), Value(122.0), Value(66.0)})}; invoke(t144838, NM(197), SITE(96620), t144839, uint32_t(1)); }); }), Value(false)}; invoke(t144835, NM(203), SITE(96621), t144836, uint32_t(3)); }); });
if (less(get(get(K_63465, NM(190), SITE(96622)), NM(179), SITE(96623)), Value(0.01), 1)) {
(void)({ const Value t144840[] = {K_63465, P14_63468, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2023, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144840, uint32_t(6)); });
}
for (Walk t144841(listed({Value((-17.0)), Value(12.0)})); t144841.next();) { Value a2_63480 = t144841.now();
(void)({ Value t144844 = add(get(i_63466, NM(81), SITE(96624)), a2_63480); double t144845 = (num(get(i_63466, NM(74), SITE(96625))) - 0.3); double t144846 = double(i32(num(a2_63480)) & i32(7.0)); Value t144847 = get(T4_63467, NM(197), SITE(96626)); Value t144848 = ({ 0.0; undefined; }); f2458(K_63465, TX(1905), t144844, Value(t144845), Value(9.0), Value(t144846), t144847, t144848, ({ const Value t144842 = P14_63468; ({ const Value t144843[] = {Value(0.0)}; invoke(t144842, NM(198), SITE(96627), t144843, uint32_t(1)); }); })); });
}
return undefined;
}
// species 73476
Value w10291(const Call& c) { (void)c;     Value r_63897 = c[0]; 
return (less(r_63897, Value(0.26), 0) ? listed({TX(7225), Value(1.6), Value(3.4)}) : (less(r_63897, Value(0.5), 0) ? listed({TX(7366), Value(1.0), Value(2.4)}) : (less(r_63897, Value(0.74), 0) ? listed({TX(7360), Value(1.6), Value(3.4)}) : (less(r_63897, Value(0.86), 0) ? listed({TX(7224), Value(4.0), Value(8.0)}) : listed({TX(95), Value(0.7), Value(2.6)})))));
}
// grill 74464
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63984 = c[0]; 
const Value t145990 = S37_63984; needObject(t145990); Value P14_63985 = get(t145990, NM(601), SITE(97308)); Value mat5_63986 = get(t145990, NM(197), SITE(97309)); Value K_63987 = get(t145990, NM(956), SITE(97310));
(void)({ const Value t145991[] = {S37_63984, Value(0.2), ({ const Value t145992 = S37_63984; ({ const Value t145993[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t145992, NM(887), SITE(97311), t145993, uint32_t(2)); }); }), made(SHAPE(1615), {G.WHITE11_1876})}; call(G.sunshade_5547, undefined, t145991, uint32_t(4)); });
(void)({ const Value t145994[] = {S37_63984, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2095, undefined, t145994, uint32_t(4)); });
(void)({ const Value t145995 = P14_63985; ({ const Value t145996[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t145997[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_63986, undefined, t145997, uint32_t(1)); })}; invoke(t145995, NM(204), SITE(97312), t145996, uint32_t(5)); }); });
(void)({ const Value t145998 = S37_63984; ({ const Value t145999[] = {Value(function(w10337, "", 0, {P14_63985, K_63987, S37_63984, mat5_63986}, 2))}; invoke(t145998, NM(1003), SITE(97313), t145999, uint32_t(1)); }); });
(void)f2526(S37_63984, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_63984, NM(180), SITE(97314)), Value(0.03), 1)) {
(void)({ const Value t146000[] = {K_63987, ({ const Value t146001 = P14_63985; ({ const Value t146002[] = {Value(0.0)}; invoke(t146001, NM(76), SITE(97315), t146002, uint32_t(1)); }); }), ({ const Value t146003 = P14_63985; ({ const Value t146004[] = {Value(1.3)}; invoke(t146003, NM(198), SITE(97316), t146004, uint32_t(1)); }); }), Value((3.4 * num(get(S37_63984, NM(191), SITE(97317))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t146005 = (0.3 * num(get(S37_63984, NM(180), SITE(97318)))); (t146005 * num(get(S37_63984, NM(892), SITE(97319)))); }))}; call(G.glow2_1917, undefined, t146000, uint32_t(6)); });
}
(void)({ const Value t146006[] = {S37_63984, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2093, undefined, t146006, uint32_t(2)); });
(void)({ const Value t146007 = S37_63984; ({ const Value t146008[] = {Value(0.2), Value(2.0)}; invoke(t146007, NM(1509), SITE(97320), t146008, uint32_t(2)); }); });
return undefined;
}
// tree2 74704
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value K_64098 = c[0]; Value X_64099 = c[1]; Value m3_64100 = c[2]; Value i_64101 = c[3]; 
Value P14_64102 = ({ const Value t146319[] = {K_64098, ({ const Value t146320 = K_64098; ({ const Value t146321[] = {X_64099, Value(60.0)}; invoke(t146320, NM(260), SITE(97518), t146321, uint32_t(2)); }); }), add(({ const Value t146322 = K_64098; ({ const Value t146323[] = {({ const Value t146324 = get(K_64098, NM(90), SITE(97519)); ({ const Value t146325[] = {X_64099}; invoke(t146324, NM(338), SITE(97520), t146325, uint32_t(1)); }); }), Value(60.0)}; invoke(t146322, NM(261), SITE(97521), t146323, uint32_t(2)); }); }), Value(1.0)), m3_64100, ({ const Value t146326 = K_64098; ({ const Value t146327[] = {get(K_64098, NM(195), SITE(97522)), Value(0.6)}; invoke(t146326, NM(188), SITE(97523), t146327, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146319, uint32_t(5)); }); Value mat5_64103 = ({ const Value t146328[] = {K_64098}; call(G.near6_1913, undefined, t146328, uint32_t(1)); }); double s2_64104 = double(i32(num(i_64101)) & i32(255.0)); double h4_64105 = (5.4 + (2.0 * num(({ const Value t146329[] = {i_64101, Value(3.0)}; call(G.hash_29, undefined, t146329, uint32_t(2)); })))); double sw_64106 = (0.1 * std::sin(num(add(Value((num(get(K_64098, NM(94), SITE(97524))) * 0.9)), i_64101))));
(void)({ const Value t146330 = P14_64102; ({ const Value t146331[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_64105 * 0.5))}), listed({Value((-0.1)), Value((h4_64105 * 0.8))})}), listed({listed({Value(0.15), Value((h4_64105 * 0.45))}), listed({Value(1.2), Value((h4_64105 * 0.8))})}), listed({listed({Value(0.1), Value((h4_64105 * 0.5))}), listed({Value((-1.3)), Value((h4_64105 * 0.85))})})}), ({ const Value t146332[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_64103, undefined, t146332, uint32_t(1)); }), Value((0.3 * num(m3_64100)))}; invoke(t146330, NM(205), SITE(97525), t146331, uint32_t(3)); }); });
(void)({ const Value t146333 = P14_64102; ({ const Value t146334[] = {({ const Value t146335[] = {Value(s2_64104), Value(sw_64106), Value(h4_64105), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_1930, undefined, t146335, uint32_t(7)); }), ({ const Value t146336[] = {listed({Value(84.0), Value(118.0), Value(62.0)})}; call(mat5_64103, undefined, t146336, uint32_t(1)); })}; invoke(t146333, NM(203), SITE(97526), t146334, uint32_t(2)); }); });
bool red_64107 = less(({ const Value t146337[] = {i_64101, Value(5.0)}; call(G.hash_29, undefined, t146337, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t146338[] = {P14_64102, Value((s2_64104 + 3.0)), Value((sw_64106 - 0.2)), Value((h4_64105 + 0.3)), Value(2.5), Value(1.0), ({ const Value t146339[] = {(red_64107 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(102.0), Value(138.0), Value(70.0)}))}; call(mat5_64103, undefined, t146339, uint32_t(1)); }), ({ const Value t146340[] = {(red_64107 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(94.0), Value(130.0), Value(66.0)}))}; call(mat5_64103, undefined, t146340, uint32_t(1)); })}; call(G.bloom_1929, undefined, t146338, uint32_t(8)); });
return undefined;
}
// species 75435
Value w10427(const Call& c) { (void)c;     Value r_64289 = c[0]; 
return (less(r_64289, Value(0.4), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : (less(r_64289, Value(0.6), 0) ? listed({TX(7394), Value(2.4), Value(4.6)}) : (less(r_64289, Value(0.8), 0) ? listed({TX(7391), Value(6.0), Value(11.0)}) : listed({TX(1017), Value(2.4), Value(4.0)}))));
}
// baldcypress 75818
Value w10455(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64405 = c[0]; 
Value bark2_64406 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_64407 = listed({bark2_64406});
{ double i_64409 = 0.0;
for (; (i_64409 < 9.0); (i_64409 = (i_64409 + 1.0))) {
{
double y_64410 = (0.42 + ((0.5 * i_64409) / 8.0)); double d_64411 = (truthy(double(i32(i_64409) & i32(1.0))) ? 1.0 : (-1.0)); double w_64412 = ({ double t146869 = (0.17 - ((0.1 * i_64409) / 8.0)); (t146869 * (0.6 + (0.6 * num(({ const Value t146868[] = {s2_64405, Value(i_64409)}; call(G.hash_29, undefined, t146868, uint32_t(2)); }))))); });
(void)({ const Value t146870 = m3_64407; ({ const Value t146871[] = {({ const Value t146872[] = {Value(0.0), Value((y_64410 - 0.02)), Value((d_64411 * w_64412)), Value((y_64410 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_1927, undefined, t146872, uint32_t(6)); })}; invoke(t146870, NM(5), SITE(97818), t146871, uint32_t(1)); }); });
(void)({ const Value t146873 = m3_64407; ({ const Value t146874[] = {({ const Value t146875[] = {Value(({ double t146876 = (num(s2_64405) * 9.0); (t146876 + i_64409); })), Value(((d_64411 * w_64412) * 0.8)), Value((y_64410 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t146875, uint32_t(7)); })}; invoke(t146873, NM(5), SITE(97819), t146874, uint32_t(1)); }); });
if (less(({ const Value t146877[] = {s2_64405, Value(i_64409), Value(4.0)}; call(G.hash_29, undefined, t146877, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146878 = m3_64407; ({ const Value t146879[] = {listed({listed({Value((((d_64411 * w_64412) * 0.7) - 0.01)), Value((y_64410 + 0.01))}), listed({Value(((d_64411 * w_64412) * 0.7)), Value((y_64410 - 0.1))}), listed({Value((((d_64411 * w_64412) * 0.7) + 0.01)), Value((y_64410 + 0.01))})})}; invoke(t146878, NM(5), SITE(97820), t146879, uint32_t(1)); }); });
}
}
} }
for (Walk t146880(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t146880.next();) { Value x_64413 = t146880.now();
(void)({ const Value t146881 = m3_64407; ({ const Value t146882[] = {listed({listed({Value((num(x_64413) - 0.012)), Value(0.0)}), listed({Value((num(x_64413) - 0.004)), Value(0.05)}), listed({add(x_64413, Value(0.005)), Value(0.05)}), listed({add(x_64413, Value(0.012)), Value(0.0)})})}; invoke(t146881, NM(5), SITE(97821), t146882, uint32_t(1)); }); });
}
Value g_64408 = ({ const Value t146883[] = {m3_64407}; call(G.many3_1926, undefined, t146883, uint32_t(1)); });
(void)({ const Value t146884 = bark2_64406; set(g_64408, NM(185), t146884, SITE(97822)); t146884; });
(void)({ const double t146885 = 14.0; set(g_64408, NM(1392), Value(t146885), SITE(97823)); t146885; });
(void)({ const Value t146886 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_64408, NM(305), t146886, SITE(97824)); t146886; });
return g_64408;
}
// function 79478
Value w10736(const Call& c) { (void)c;   const double x02_66278 = num(c.fn->held_()[0]);  Value __66300 = c[0]; Value e_66301 = c[1]; 
return Value((num(add(Value(std::ceil((x02_66278 / 45.0))), e_66301)) * 45.0));
}
// charHall 82444
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value w_67579 = c[0]; Value t_67580 = c[1]; Value h4_67581 = c[2]; 
return (equal(get(h4_67581, NM(9), SITE(102884)), TX(138)) ? ({ const Value t155604[] = {w_67579, t_67580}; call(G.charOf_2380, undefined, t155604, uint32_t(2)); }) : (equal(get(h4_67581, NM(9), SITE(102883)), TX(167)) ? (less(({ const Value t155605[] = {get(h4_67581, NM(72), SITE(102881)), Value(7901.0)}; call(G.hash_29, undefined, t155605, uint32_t(2)); }), Value(0.5), 0) ? TX(172) : TX(7695)) : get(h4_67581, NM(9), SITE(102882))));
}
// function 82446
Value w11015(const Call& c) { (void)c;   const Value k_67585 = c.fn->held_()[0];  Value v_67586 = c[0]; 
return Value(((num(v_67586) * num(k_67585)) + 14.0));
}
// hives 82698
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67750 = c[0]; 
for (Walk t155981(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t155981.next();) { const Value t155982 = listOf(t155981.now()); Value x_67751 = element(t155982, 0.0); Value q2_67752 = element(t155982, 1.0);
{
for (Walk t155983(listed({Value((-0.3)), Value(0.3)})); t155983.next();) { Value e_67753 = t155983.now();
(void)({ const Value t155984 = B8_67750; ({ const Value t155985[] = {Value((num(add(x_67751, e_67753)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2397}; invoke(t155984, NM(204), SITE(103032), t155985, uint32_t(5)); }); });
}
{ double i_67754 = 0.0;
for (; (i_67754 < 3.0); (i_67754 = (i_67754 + 1.0))) {
(void)({ const Value t155987 = B8_67750; ({ const Value t155988[] = {Value((num(x_67751) - 0.42)), Value((0.3 + (i_67754 * 0.32))), Value(0.84), Value(0.3), q2_67752}; invoke(t155987, NM(204), SITE(103033), t155988, uint32_t(5)); }); });
} }
(void)({ const Value t155989 = B8_67750; ({ const Value t155990[] = {Value((num(x_67751) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t155989, NM(204), SITE(103034), t155990, uint32_t(5)); }); });
(void)({ const Value t155991 = B8_67750; ({ const Value t155992[] = {Value((num(x_67751) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t155991, NM(204), SITE(103035), t155992, uint32_t(6)); }); });
}
}
return undefined;
}
// slide 82737
Value w11046(const Call& c) { (void)c;     Value B8_67772 = c[0]; 
(void)({ const Value t156039 = B8_67772; ({ const Value t156040[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t156039, NM(195), SITE(103053), t156040, uint32_t(3)); }); });
(void)({ const Value t156041 = B8_67772; ({ const Value t156042[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t156041, NM(195), SITE(103054), t156042, uint32_t(3)); }); });
{ double y_67773 = 0.4;
for (; (y_67773 < 3.4); (void)(y_67773 = (y_67773 + 0.36))) {
(void)({ const Value t156044 = B8_67772; ({ const Value t156045[] = {listed({listed({Value((-2.0)), Value(y_67773)}), listed({Value((-1.2)), Value(y_67773)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t156044, NM(195), SITE(103055), t156045, uint32_t(3)); }); });
} }
(void)({ const Value t156046 = B8_67772; ({ const Value t156047[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t156046, NM(204), SITE(103056), t156047, uint32_t(5)); }); });
(void)({ const Value t156048 = B8_67772; ({ const Value t156049[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t156048, NM(203), SITE(103057), t156049, uint32_t(2)); }); });
(void)({ const Value t156050 = B8_67772; ({ const Value t156051[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t156050, NM(195), SITE(103058), t156051, uint32_t(3)); }); });
(void)({ const Value t156052 = B8_67772; ({ const Value t156053[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t156052, NM(195), SITE(103059), t156053, uint32_t(3)); }); });
return undefined;
}
// goal 82746
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67774 = c[0]; Value w_67775 = c[1]; 
(void)({ const Value t156054 = B8_67774; ({ const Value t156055[] = {listed({listed({Value(((-num(w_67775)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_67775)) / 2.0)), Value(2.44)}), listed({Value((num(w_67775) / 2.0)), Value(2.44)}), listed({Value((num(w_67775) / 2.0)), Value(0.0)})}), G.WHITE17_2377, Value(0.12)}; invoke(t156054, NM(195), SITE(103060), t156055, uint32_t(3)); }); });
{ double x_67776 = ((-num(w_67775)) / 2.0);
for (; ({ double t156057 = x_67776; (t156057 <= (num(w_67775) / 2.0)); }); (void)(x_67776 = (x_67776 + 0.3))) {
(void)({ const Value t156058 = B8_67774; ({ const Value t156059[] = {listed({listed({Value(x_67776), Value(0.0)}), listed({Value(x_67776), Value(2.44)})}), G.WHITE17_2377, Value(0.02), Value(0.5)}; invoke(t156058, NM(195), SITE(103061), t156059, uint32_t(4)); }); });
} }
{ double y_67777 = 0.3;
for (; (y_67777 < 2.4); (void)(y_67777 = (y_67777 + 0.3))) {
(void)({ const Value t156061 = B8_67774; ({ const Value t156062[] = {listed({listed({Value(((-num(w_67775)) / 2.0)), Value(y_67777)}), listed({Value((num(w_67775) / 2.0)), Value(y_67777)})}), G.WHITE17_2377, Value(0.02), Value(0.5)}; invoke(t156061, NM(195), SITE(103062), t156062, uint32_t(4)); }); });
} }
return undefined;
}
// ball2 82850
Value w11064(const Call& c) { (void)c;     Value E2_67840 = c[0]; Value x_67841 = c[1]; Value y_67842 = c[2]; Value t156209 = c[3]; if (t156209.undef()) t156209 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_67843 = t156209; Value t156210 = c[4]; if (t156210.undef()) t156210 = Value(0.11); Value R3_67844 = t156210; 
return ({ const Value t156211 = get(E2_67840, NM(601), SITE(103134)); ({ const Value t156212[] = {x_67841, y_67842, R3_67844, ({ const Value t156213 = E2_67840; ({ const Value t156214[] = {q2_67843}; invoke(t156213, NM(199), SITE(103135), t156214, uint32_t(1)); }); }), Value(true)}; invoke(t156211, NM(207), SITE(103136), t156212, uint32_t(5)); }); });
}
// hallPlace 83305
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value w_68037 = c[0]; Value h4_68038 = c[1]; 
return ({ const Value t156692[] = {w_68037, add(TX(504), Value(Jround(num(get(h4_68038, NM(100), SITE(103481)))))), Value(function(w11115, "", 0, {h4_68038, w_68037}, 2))}; call(G.remember_2420, undefined, t156692, uint32_t(3)); });
}
// top 83307
Value w11120(const Call& c) { (void)c;   const Value h4_68038 = c.fn->held_()[0];  Value z_68045 = c[0]; 
return Value(({ Value t156698 = get(h4_68038, NM(401), SITE(103491)); (num(t156698) * (1.0 - (0.28 * Jpow((num(z_68045) / num(get(h4_68038, NM(98), SITE(103492)))), 2.0)))); }));
}
// choose 83320
Value w11129(const Call& c) { (void)c;     Value l_68057 = c[0]; Value r_68058 = c[1]; 
double q2_68059 = (num(r_68058) * num(({ const Value t156710 = l_68057; ({ const Value t156711[] = {Value(function(w11130, "", 2, {}, 2)), Value(0.0)}; invoke(t156710, NM(473), SITE(103509), t156711, uint32_t(2)); }); })));
for (Walk t156712(l_68057); t156712.next();) { Value e_68062 = t156712.now();
if (((q2_68059 = ({ double t156713 = q2_68059; (t156713 - num(element(e_68062, 1.0))); })) < 0.0)) {
return element(e_68062, 0.0);
}
}
return element(element(l_68057, 0.0), 0.0);
}
// r 83642
Value f11135(double i_68074, Value sd_68069) { Globals& G = *now_; 
return ({ const Value t156730[] = {sd_68069, Value(80.0), Value(i_68074)}; call(G.hash_29, undefined, t156730, uint32_t(3)); });
}
// hexa 85750
Value w11213(const Call& c) { (void)c;     Value v_68334 = c[0]; 
return (equal(Value(kindOf(v_68334)), TX(86)) ? ({ const Value t157309 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t157310[] = {Value(function(w11214, "", 1, {v_68334}, 2))}; invoke(t157309, NM(41), SITE(103855), t157310, uint32_t(1)); }); }) : v_68334);
}
// mystery 86370
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_68546 = c[0]; Value i_68547 = c[1]; Value T4_68548 = c[2]; 
const Value t157924 = K_68546; needObject(t157924); Value c2_68549 = get(t157924, NM(99), SITE(104226)); Value L2_68550 = get(t157924, NM(190), SITE(104227)); Value time_68551 = get(t157924, NM(94), SITE(104228)); Value box10_68552 = get(t157924, NM(204), SITE(104229)); Value m3_68553 = get(T4_68548, NM(191), SITE(104230)); Value X_68554 = get(T4_68548, NM(76), SITE(104231)); Value y_68555 = get(T4_68548, NM(33), SITE(104232)); double k_68556 = Jmod(num(get(i_68547, NM(72), SITE(104233))), 5.0); double W6_68557 = (130.0 * num(m3_68553)); double q2_68558 = (0.34 + (0.66 * num(get(L2_68550, NM(179), SITE(104234))))); Value col_68559 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_68556);
if ((less(X_68554, Value((num(get(box10_68552, NM(0), SITE(104235))) - (W6_68557 * 2.4))), 0) || less(X_68554, add(get(K_68546, NM(264), SITE(104236)), Value((W6_68557 * 2.4))), 1))) {
return undefined;
}
Value foot7_68561 = add(y_68555, Value((14.0 * num(m3_68553))));
if ((k_68556 == 0.0)) {
{
double a2_68566 = ((Jpow(Jmax(0.0, std::sin((num(time_68551) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t157925[] = {K_68546, X_68554, foot7_68561, Value((W6_68557 * 1.6)), col_68559, Value(((0.85 * q2_68558) * a2_68566))}; call(G.glow2_1917, undefined, t157925, uint32_t(6)); });
(void)({ const Value t157926[] = {K_68546, X_68554, foot7_68561, Value((W6_68557 * 0.6)), G.WHITE20_2518, Value(((0.5 * q2_68558) * a2_68566))}; call(G.glow2_1917, undefined, t157926, uint32_t(6)); });
}
} else {
if ((k_68556 == 1.0)) {
{
double a2_68567 = f11255(5.0, 34.0, 46.0, time_68551, i_68547);
(void)({ const Value t157927[] = {K_68546, X_68554, foot7_68561, Value((W6_68557 * 1.4)), col_68559, Value((0.5 * q2_68558))}; call(G.glow2_1917, undefined, t157927, uint32_t(6)); });
Value g_68568 = ({ const Value t157928 = c2_68549; ({ const Value t157929[] = {Value(0.0), foot7_68561, Value(0.0), get(box10_68552, NM(33), SITE(104237))}; invoke(t157928, NM(225), SITE(104238), t157929, uint32_t(4)); }); });
(void)({ const Value t157930 = g_68568; ({ const Value t157931[] = {Value(0.0), ({ const Value t157932 = K_68546; ({ const Value t157933[] = {col_68559, Value(((0.5 * a2_68567) * q2_68558))}; invoke(t157932, NM(188), SITE(104239), t157933, uint32_t(2)); }); })}; invoke(t157930, NM(226), SITE(104240), t157931, uint32_t(2)); }); });
(void)({ const Value t157934 = g_68568; ({ const Value t157935[] = {Value(1.0), ({ const Value t157936 = K_68546; ({ const Value t157937[] = {col_68559, Value(0.0)}; invoke(t157936, NM(188), SITE(104241), t157937, uint32_t(2)); }); })}; invoke(t157934, NM(226), SITE(104242), t157935, uint32_t(2)); }); });
(void)({ const Value t157938 = g_68568; set(c2_68549, NM(49), t157938, SITE(104243)); t157938; });
(void)({ const Value t157939 = c2_68549; invoke(t157939, NM(132), SITE(104244), nullptr, uint32_t(0)); });
(void)({ const Value t157940 = c2_68549; ({ const Value t157941[] = {Value((num(X_68554) - (5.0 * num(m3_68553)))), foot7_68561}; invoke(t157940, NM(139), SITE(104245), t157941, uint32_t(2)); }); });
(void)({ const Value t157942 = c2_68549; ({ const Value t157943[] = {add(X_68554, Value((5.0 * num(m3_68553)))), foot7_68561}; invoke(t157942, NM(138), SITE(104246), t157943, uint32_t(2)); }); });
(void)({ const Value t157944 = c2_68549; ({ const Value t157945[] = {add(X_68554, Value((12.0 * num(m3_68553)))), get(box10_68552, NM(33), SITE(104247))}; invoke(t157944, NM(138), SITE(104248), t157945, uint32_t(2)); }); });
(void)({ const Value t157946 = c2_68549; ({ const Value t157947[] = {Value((num(X_68554) - (12.0 * num(m3_68553)))), get(box10_68552, NM(33), SITE(104249))}; invoke(t157946, NM(138), SITE(104250), t157947, uint32_t(2)); }); });
(void)({ const Value t157948 = c2_68549; invoke(t157948, NM(134), SITE(104251), nullptr, uint32_t(0)); });
}
} else {
if ((k_68556 == 2.0)) {
{
(void)({ const Value t157949[] = {K_68546, X_68554, foot7_68561, Value((W6_68557 * 1.7)), col_68559, Value((0.7 * q2_68558))}; call(G.glow2_1917, undefined, t157949, uint32_t(6)); });
(void)({ const Value t157952 = ({ const Value t157950 = K_68546; ({ const Value t157951[] = {G.BLACK17_2519, Value(0.8)}; invoke(t157950, NM(188), SITE(104252), t157951, uint32_t(2)); }); }); set(c2_68549, NM(49), t157952, SITE(104253)); t157952; });
{ double e_68569 = 0.0;
for (; (e_68569 < 3.0); (e_68569 = (e_68569 + 1.0))) {
{
double u_68570 = ((Jmod(({ double t157954 = (num(time_68551) * 0.012); (t157954 + (e_68569 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_68571 = add(X_68554, Value(((u_68570 * W6_68557) * 1.1))); double h4_68572 = ((30.0 + (16.0 * e_68569)) * num(m3_68553)); Value a2_68573 = ({ const Value t157955[] = {Value((1.0 - std::fabs(u_68570))), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t157955, uint32_t(3)); });
(void)({ const double t157956 = (num(a2_68573) * 0.85); set(c2_68549, NM(151), Value(t157956), SITE(104254)); t157956; });
(void)({ const Value t157957 = c2_68549; invoke(t157957, NM(132), SITE(104255), nullptr, uint32_t(0)); });
(void)({ const Value t157958 = c2_68549; ({ const Value t157959[] = {Value((num(x_68571) - (7.0 * num(m3_68553)))), foot7_68561}; invoke(t157958, NM(139), SITE(104256), t157959, uint32_t(2)); }); });
(void)({ const Value t157960 = c2_68549; ({ const Value t157961[] = {Value((num(x_68571) - (6.0 * num(m3_68553)))), Value((num(foot7_68561) - (h4_68572 * 0.8))), Value((num(x_68571) - (1.6 * num(m3_68553)))), Value((num(foot7_68561) - h4_68572))}; invoke(t157960, NM(322), SITE(104257), t157961, uint32_t(4)); }); });
(void)({ const Value t157962 = c2_68549; ({ const Value t157963[] = {x_68571, Value((num(foot7_68561) - (h4_68572 * 1.12))), add(x_68571, Value((1.6 * num(m3_68553)))), Value((num(foot7_68561) - h4_68572))}; invoke(t157962, NM(322), SITE(104258), t157963, uint32_t(4)); }); });
(void)({ const Value t157964 = c2_68549; ({ const Value t157965[] = {add(x_68571, Value((6.0 * num(m3_68553)))), Value((num(foot7_68561) - (h4_68572 * 0.8))), add(x_68571, Value((7.0 * num(m3_68553)))), foot7_68561}; invoke(t157964, NM(322), SITE(104259), t157965, uint32_t(4)); }); });
(void)({ const Value t157966 = c2_68549; invoke(t157966, NM(134), SITE(104260), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t157967 = 1.0; set(c2_68549, NM(151), Value(t157967), SITE(104261)); t157967; });
}
} else {
if ((k_68556 == 3.0)) {
{
{ double e_68574 = 0.0;
for (; (e_68574 < 5.0); (e_68574 = (e_68574 + 1.0))) {
{
double u_68575 = Jmod(std::floor((num(time_68551) * 0.9)), 8.0); double on13_68576 = (({ Value t157969 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_68575); equal(t157969, Value(e_68574)); }) ? 1.0 : 0.16); Value x_68577 = add(X_68554, Value((((e_68574 - 2.0) * 22.0) * num(m3_68553))));
(void)({ const Value t157970[] = {K_68546, x_68577, foot7_68561, Value((W6_68557 * 0.5)), ({ Value t157971 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t157971, e_68574); }), Value(((0.85 * on13_68576) * q2_68558))}; call(G.glow2_1917, undefined, t157970, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t157972[] = {K_68546, X_68554, foot7_68561, Value(W6_68557), col_68559, Value((0.45 * q2_68558))}; call(G.glow2_1917, undefined, t157972, uint32_t(6)); });
Value d_68578 = ({ const Value t157973 = L2_68550; ({ const Value t157974[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t157973, NM(229), SITE(104262), t157974, uint32_t(1)); }); });
{ double e_68579 = 0.0;
for (; (e_68579 < 46.0); (e_68579 = (e_68579 + 1.0))) {
{
const Value t157977 = listOf(({ double t157976 = e_68579; f46(time_68551, Value(0.035), Value(t157976), get(i_68547, NM(72), SITE(104263))); })); Value u_68580 = element(t157977, 0.0); Value r_68581 = element(t157977, 1.0); double a2_68582 = ({ double t157980 = ({ Value t157979 = ({ const Value t157978[] = {Value(1.0)}; call(r_68581, undefined, t157978, uint32_t(1)); }); (num(t157979) * G.TAU46_2517); }); (t157980 + (num(time_68551) * 0.16)); }); double R3_68583 = (({ double t157982 = (6.0 + (8.0 * num(({ const Value t157981[] = {Value(2.0)}; call(r_68581, undefined, t157981, uint32_t(1)); })))); (t157982 + (46.0 * num(u_68580))); }) * num(m3_68553));
(void)({ const Value t157987 = ({ const Value t157983 = K_68546; ({ const Value t157984[] = {({ const Value t157985 = K_68546; ({ const Value t157986[] = {d_68578, col_68559, Value(0.3)}; invoke(t157985, NM(189), SITE(104264), t157986, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_68580)))))}; invoke(t157983, NM(188), SITE(104265), t157984, uint32_t(2)); }); }); set(c2_68549, NM(49), t157987, SITE(104266)); t157987; });
(void)({ const Value t157988 = c2_68549; ({ const Value t157989[] = {add(X_68554, Value((std::cos(a2_68582) * R3_68583))), Value(((num(foot7_68561) - ((150.0 * num(m3_68553)) * num(u_68580))) + ((std::sin(a2_68582) * R3_68583) * 0.2))), Value(1.6), Value(1.6)}; invoke(t157988, NM(235), SITE(104267), t157989, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// rock 86806
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_68743 = c[0]; Value i_68744 = c[1]; Value B8_68745 = c[2]; Value T4_68746 = c[3]; Value P14_68747 = c[4]; Value mat5_68748 = c[5]; Value F6_68749 = c[6]; 
const Value t158586 = K_68743; needObject(t158586); Value c2_68750 = get(t158586, NM(99), SITE(104587)); Value L2_68751 = get(t158586, NM(190), SITE(104588)); double y_68752 = 5.4;
for (Walk t158587(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t158587.next();) { Value x_68753 = t158587.now();
(void)({ const Value t158588 = P14_68747; ({ const Value t158589[] = {listed({listed({listed({x_68753, Value((y_68752 + 0.4))}), listed({x_68753, Value((y_68752 + 60.0))})})}), ({ const Value t158590[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_68748, undefined, t158590, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_68747, NM(191), SITE(104589))))))}; invoke(t158588, NM(205), SITE(104590), t158589, uint32_t(3)); }); });
}
for (Walk t158591(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t158591.next();) { Value x_68754 = t158591.now();
{
(void)({ const Value t158593 = ({ const Value t158592[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_68748, undefined, t158592, uint32_t(1)); }); set(c2_68750, NM(131), t158593, SITE(104591)); t158593; });
(void)({ const double t158594 = Jmax(1.0, (0.14 * num(get(P14_68747, NM(191), SITE(104592))))); set(c2_68750, NM(135), Value(t158594), SITE(104593)); t158594; });
(void)({ const Value t158595 = c2_68750; invoke(t158595, NM(132), SITE(104594), nullptr, uint32_t(0)); });
(void)({ const Value t158596 = c2_68750; ({ const Value t158597[] = {({ const Value t158598 = B8_68745; ({ const Value t158599[] = {x_68754}; invoke(t158598, NM(76), SITE(104595), t158599, uint32_t(1)); }); }), ({ const Value t158600 = B8_68745; ({ const Value t158601[] = {Value(y_68752)}; invoke(t158600, NM(198), SITE(104596), t158601, uint32_t(1)); }); })}; invoke(t158596, NM(139), SITE(104597), t158597, uint32_t(2)); }); });
(void)({ const Value t158602 = c2_68750; ({ const Value t158603[] = {({ const Value t158604 = F6_68749; ({ const Value t158605[] = {x_68754}; invoke(t158604, NM(76), SITE(104598), t158605, uint32_t(1)); }); }), ({ const Value t158606 = F6_68749; ({ const Value t158607[] = {Value(y_68752)}; invoke(t158606, NM(198), SITE(104599), t158607, uint32_t(1)); }); })}; invoke(t158602, NM(138), SITE(104600), t158603, uint32_t(2)); }); });
(void)({ const Value t158608 = c2_68750; invoke(t158608, NM(136), SITE(104601), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t158609 = P14_68747; ({ const Value t158610[] = {({ Arr* t158611 = array(3); t158611->push(listed({listed({Value((-14.0)), Value((y_68752 + 0.5))}), listed({Value(14.0), Value((y_68752 + 0.5))})})); t158611->push(listed({listed({Value((-14.0)), Value(y_68752)}), listed({Value(14.0), Value(y_68752)})})); spread(t158611, ({ const Value t158612 = global(NM(126), SITE(104602)); ({ const Value t158613[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w11281, "", 2, {Value(y_68752)}, 2))}; invoke(t158612, NM(127), SITE(104603), t158613, uint32_t(2)); }); })); Value{t158611}; }), ({ const Value t158614[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_68748, undefined, t158614, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_68747, NM(191), SITE(104604))))))}; invoke(t158609, NM(205), SITE(104605), t158610, uint32_t(3)); }); });
{ double e_68757 = (-3.0);
for (; (e_68757 <= 3.0); (e_68757 = (e_68757 + 1.0))) {
{
double x_68758 = (e_68757 * 4.0);
(void)({ const Value t158616 = P14_68747; ({ const Value t158617[] = {Value((x_68758 - 0.9)), Value((y_68752 - 0.28)), Value(1.8), Value(0.24), ({ const Value t158618[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_68748, undefined, t158618, uint32_t(1)); })}; invoke(t158616, NM(204), SITE(104606), t158617, uint32_t(5)); }); });
(void)({ const Value t158621 = ({ const Value t158619 = K_68743; ({ const Value t158620[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t158619, NM(188), SITE(104607), t158620, uint32_t(2)); }); }); set(c2_68750, NM(49), t158621, SITE(104608)); t158621; });
(void)({ const Value t158622 = c2_68750; ({ const Value t158623[] = {({ const Value t158624 = P14_68747; ({ const Value t158625[] = {Value((x_68758 - 0.8))}; invoke(t158624, NM(76), SITE(104609), t158625, uint32_t(1)); }); }), ({ const Value t158626 = P14_68747; ({ const Value t158627[] = {Value((y_68752 - 0.28))}; invoke(t158626, NM(198), SITE(104610), t158627, uint32_t(1)); }); }), Value((1.6 * num(get(P14_68747, NM(191), SITE(104611))))), Value(Jmax(1.4, (0.07 * num(get(P14_68747, NM(191), SITE(104612))))))}; invoke(t158622, NM(235), SITE(104613), t158623, uint32_t(4)); }); });
(void)({ const Value t158628[] = {K_68743, ({ const Value t158629 = P14_68747; ({ const Value t158630[] = {Value(x_68758)}; invoke(t158629, NM(76), SITE(104614), t158630, uint32_t(1)); }); }), ({ const Value t158631 = P14_68747; ({ const Value t158632[] = {Value((y_68752 - 0.4))}; invoke(t158631, NM(198), SITE(104615), t158632, uint32_t(1)); }); }), Value((2.4 * num(get(P14_68747, NM(191), SITE(104616))))), G.WARM18_2530, Value((0.1 + (0.2 * num(get(L2_68751, NM(179), SITE(104617))))))}; call(G.glow2_1917, undefined, t158628, uint32_t(6)); });
}
} }
(void)({ const Value t158633[] = {K_68743, P14_68747, Value((-13.7)), Value(y_68752), Value(2.6), Value(3.0), mat5_68748}; call(G.vine_2545, undefined, t158633, uint32_t(7)); });
(void)({ const Value t158634[] = {K_68743, P14_68747, Value(13.4), Value(y_68752), Value(1.7), Value(5.0), mat5_68748}; call(G.vine_2545, undefined, t158634, uint32_t(7)); });
return undefined;
}
// function 89842
Value w11512(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69969 = c.fn->held_()[0]; const Value P14_69970 = c.fn->held_()[1]; const Value G14_69973 = c.fn->held_()[2]; const double n3_69975 = num(c.fn->held_()[3]); const Value X_69974 = c.fn->held_()[4]; const Value r_69971 = c.fn->held_()[5];   
return ({ const Value t161036[] = {K_69969, P14_69970, Value((num(G14_69973) * 0.48)), Value((num(G14_69973) * 0.52)), Value((n3_69975 + 2.0)), X_69974, made(SHAPE(1755), {Value((7.0 + double(i32((num(({ const Value t161037[] = {Value(4.0)}; call(r_69971, undefined, t161037, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2716, undefined, t161036, uint32_t(7)); });
}
// kannon 91592
Value w11571(const Call& c) { Globals& G = *now_; (void)c;     Value K_70358 = c[0]; Value i_70359 = c[1]; Value T4_70360 = c[2]; 
(void)({ const double t161876 = 0.9; set(get(K_70358, NM(99), SITE(106359)), NM(135), Value(t161876), SITE(106360)); t161876; });
Value P14_70361 = ({ const Value t161877[] = {K_70358, get(T4_70360, NM(76), SITE(106361)), add(get(T4_70360, NM(33), SITE(106362)), Value(1.0)), Value((num(get(T4_70360, NM(191), SITE(106363))) * 0.46)), get(T4_70360, NM(195), SITE(106364))}; call(G.pen5_2630, undefined, t161877, uint32_t(5)); }); Value q2_70362 = ({ const Value t161878 = T4_70360; ({ const Value t161879[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t161878, NM(197), SITE(106365), t161879, uint32_t(1)); }); }); Value dk_70363 = ({ const Value t161880 = T4_70360; ({ const Value t161881[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t161880, NM(197), SITE(106366), t161881, uint32_t(1)); }); }); double k_70364 = 0.62;

(void)({ const Value t161882 = P14_70361; ({ const Value t161883[] = {Value(f11572((-14.0), k_70364)), Value(0.0), Value(f11572(28.0, k_70364)), Value(6.0), ({ const Value t161884 = T4_70360; ({ const Value t161885[] = {G.CONC2_2759}; invoke(t161884, NM(197), SITE(106367), t161885, uint32_t(1)); }); })}; invoke(t161882, NM(204), SITE(106368), t161883, uint32_t(5)); }); });
(void)({ const Value t161886 = P14_70361; ({ const Value t161887[] = {listed({listed({Value(f11572((-11.0), k_70364)), Value(6.0)}), listed({Value(f11572((-13.0), k_70364)), Value(34.0), Value(f11572((-10.0), k_70364)), Value(52.0)}), listed({Value(f11572((-12.0), k_70364)), Value(66.0), Value(f11572((-7.0), k_70364)), Value(72.0)}), listed({Value(f11572((-5.0), k_70364)), Value(74.0), Value(f11572((-4.0), k_70364)), Value(76.0)}), listed({Value(f11572((-6.4), k_70364)), Value(82.0), Value(f11572((-4.0), k_70364)), Value(90.0)}), listed({Value(f11572(0.0, k_70364)), Value(97.0), Value(f11572(4.0, k_70364)), Value(90.0)}), listed({Value(f11572(6.4, k_70364)), Value(82.0), Value(f11572(4.0, k_70364)), Value(76.0)}), listed({Value(f11572(5.0, k_70364)), Value(74.0), Value(f11572(7.0, k_70364)), Value(72.0)}), listed({Value(f11572(12.0, k_70364)), Value(66.0), Value(f11572(10.0, k_70364)), Value(52.0)}), listed({Value(f11572(13.0, k_70364)), Value(34.0), Value(f11572(11.0, k_70364)), Value(6.0)})}), q2_70362}; invoke(t161886, NM(456), SITE(106369), t161887, uint32_t(2)); }); });
(void)({ const Value t161888 = P14_70361; ({ const Value t161889[] = {listed({listed({listed({Value(f11572((-7.0), k_70364)), Value(60.0)}), listed({Value(f11572((-3.0), k_70364)), Value(40.0)}), listed({Value(f11572((-4.0), k_70364)), Value(8.0)})}), listed({listed({Value(f11572(7.0, k_70364)), Value(60.0)}), listed({Value(f11572(3.0, k_70364)), Value(40.0)}), listed({Value(f11572(5.0, k_70364)), Value(8.0)})}), listed({listed({Value(f11572((-6.0), k_70364)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f11572(6.0, k_70364)), Value(66.0)})}), listed({listed({Value(f11572((-3.0), k_70364)), Value(82.0)}), listed({Value(f11572(3.0, k_70364)), Value(82.0)})})}), dk_70363, Value(1.0)}; invoke(t161888, NM(205), SITE(106370), t161889, uint32_t(3)); }); });
(void)({ const Value t161890 = P14_70361; ({ const Value t161891[] = {listed({listed({Value(f11572((-3.6), k_70364)), Value(85.0)}), listed({Value(f11572((-3.4), k_70364)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f11572(3.4, k_70364)), Value(79.4), Value(f11572(3.6, k_70364)), Value(85.0)}), listed({Value(f11572(2.6, k_70364)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f11572((-2.6), k_70364)), Value(89.6), Value(f11572((-3.6), k_70364)), Value(85.0)})}), ({ const Value t161892 = T4_70360; ({ const Value t161893[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t161892, NM(197), SITE(106371), t161893, uint32_t(1)); }); }), Value(false)}; invoke(t161890, NM(456), SITE(106372), t161891, uint32_t(3)); }); });
if (less(get(P14_70361, NM(191), SITE(106373)), Value(0.5), 1)) {
{
for (Walk t161894(listed({Value((-1.0)), Value(1.0)})); t161894.next();) { Value d_70367 = t161894.now();
(void)({ const Value t161895 = P14_70361; ({ const Value t161896[] = {listed({listed({Value((num(d_70367) * f11572(0.8, k_70364))), Value(85.2)}), listed({Value((num(d_70367) * f11572(1.7, k_70364))), Value(84.7), Value((num(d_70367) * f11572(2.6, k_70364))), Value(85.2)})}), null, dk_70363}; invoke(t161895, NM(456), SITE(106374), t161896, uint32_t(3)); }); });
}
(void)({ const Value t161897 = P14_70361; ({ const Value t161898[] = {listed({listed({Value(f11572((-0.9), k_70364)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f11572(0.9, k_70364)), Value(81.4)})}), null, dk_70363}; invoke(t161897, NM(456), SITE(106375), t161898, uint32_t(3)); }); });
(void)({ const Value t161899 = P14_70361; ({ const Value t161900[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f11572(0.3, k_70364)), Value(83.0)}), listed({Value(f11572((-0.3), k_70364)), Value(82.8)})})}), dk_70363, Value(0.8)}; invoke(t161899, NM(205), SITE(106376), t161900, uint32_t(3)); }); });
}
}
(void)({ const Value t161901 = P14_70361; ({ const Value t161902[] = {listed({listed({Value(f11572((-3.2), k_70364)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f11572(3.2, k_70364)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f11572((-3.2), k_70364)), Value(89.6)})}), dk_70363, Value(false)}; invoke(t161901, NM(456), SITE(106377), t161902, uint32_t(3)); }); });
(void)({ const Value t161903 = P14_70361; ({ const Value t161904[] = {listed({listed({Value(f11572((-3.0), k_70364)), Value(60.0)}), listed({Value(f11572((-1.4), k_70364)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f11572(1.4, k_70364)), Value(63.6), Value(f11572(3.0, k_70364)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f11572((-3.0), k_70364)), Value(60.0)})}), q2_70362}; invoke(t161903, NM(456), SITE(106378), t161904, uint32_t(2)); }); });
if (less(({ const Value t161905[] = {K_70358}; call(G.eve3_2639, undefined, t161905, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t161906[] = {K_70358, P14_70361, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t161906, uint32_t(8)); });
}
return undefined;
}
// function 91931
Value w11602(const Call& c) { (void)c;     Value __70616 = c[0]; Value q2_70617 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_70617) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_70617) * 2.5))), Value(0.9)})});
}
// waterwheel 91996
Value w11607(const Call& c) { Globals& G = *now_; (void)c;     Value K_70653 = c[0]; Value i_70654 = c[1]; Value T4_70655 = c[2]; 
Value P14_70656 = ({ const Value t162792[] = {K_70653, T4_70655}; call(G.at6_2743, undefined, t162792, uint32_t(2)); }); Value f3_70657 = ({ const Value t162793[] = {K_70653}; call(G.near6_1913, undefined, t162793, uint32_t(1)); }); const Value t162794 = K_70653; needObject(t162794); Value c2_70658 = get(t162794, NM(99), SITE(106833)); Value a2_70659 = ({ const Value t162795 = K_70653; ({ const Value t162796[] = {add(TX(7223), ({ const Value t162797[] = {get(i_70654, NM(72), SITE(106834)), Value(9.0)}; call(G.mod2_2693, undefined, t162797, uint32_t(2)); })), Value(0.5)}; invoke(t162795, NM(335), SITE(106835), t162796, uint32_t(2)); }); }); double R3_70660 = 2.6;
(void)({ const Value t162798 = P14_70656; ({ const Value t162799[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t162800[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_70657, undefined, t162800, uint32_t(1)); })}; invoke(t162798, NM(204), SITE(106836), t162799, uint32_t(5)); }); });
(void)({ const Value t162801 = P14_70656; ({ const Value t162802[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t162803[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_70657, undefined, t162803, uint32_t(1)); })}; invoke(t162801, NM(204), SITE(106837), t162802, uint32_t(5)); }); });
(void)({ const Value t162804[] = {K_70653, P14_70656, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t162805[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_70657, undefined, t162805, uint32_t(1)); }), get(i_70654, NM(72), SITE(106838))}; call(G.lattice2_2736, undefined, t162804, uint32_t(8)); });
(void)({ const Value t162806[] = {K_70653, P14_70656, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t162807[] = {G.THATCH2_2758}; call(f3_70657, undefined, t162807, uint32_t(1)); }), made(SHAPE(1761), {Value(0.9), Value(1.0)})}; call(G.roof2_2648, undefined, t162806, uint32_t(8)); });
(void)({ const Value t162808 = P14_70656; ({ const Value t162809[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t162810[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_70657, undefined, t162810, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_70656, NM(191), SITE(106839))))))}; invoke(t162808, NM(205), SITE(106840), t162809, uint32_t(3)); }); });
(void)({ const Value t162812 = ({ const Value t162811[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_70657, undefined, t162811, uint32_t(1)); }); set(c2_70658, NM(131), t162812, SITE(106841)); t162812; });
(void)({ const double t162813 = Jmax(1.4, (0.26 * num(get(P14_70656, NM(191), SITE(106842))))); set(c2_70658, NM(135), Value(t162813), SITE(106843)); t162813; });
(void)({ const Value t162814 = c2_70658; invoke(t162814, NM(132), SITE(106844), nullptr, uint32_t(0)); });
(void)({ const Value t162815 = c2_70658; ({ const Value t162816[] = {({ const Value t162817 = P14_70656; ({ const Value t162818[] = {Value(2.8)}; invoke(t162817, NM(76), SITE(106845), t162818, uint32_t(1)); }); }), ({ const Value t162819 = P14_70656; ({ const Value t162820[] = {Value(2.5)}; invoke(t162819, NM(198), SITE(106846), t162820, uint32_t(1)); }); }), Value((R3_70660 * num(get(P14_70656, NM(191), SITE(106847))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t162815, NM(146), SITE(106848), t162816, uint32_t(5)); }); });
(void)({ const Value t162821 = c2_70658; ({ const Value t162822[] = {({ const Value t162823 = P14_70656; ({ const Value t162824[] = {Value((2.8 + (R3_70660 * 0.8)))}; invoke(t162823, NM(76), SITE(106849), t162824, uint32_t(1)); }); }), ({ const Value t162825 = P14_70656; ({ const Value t162826[] = {Value(2.5)}; invoke(t162825, NM(198), SITE(106850), t162826, uint32_t(1)); }); })}; invoke(t162821, NM(139), SITE(106851), t162822, uint32_t(2)); }); });
(void)({ const Value t162827 = c2_70658; ({ const Value t162828[] = {({ const Value t162829 = P14_70656; ({ const Value t162830[] = {Value(2.8)}; invoke(t162829, NM(76), SITE(106852), t162830, uint32_t(1)); }); }), ({ const Value t162831 = P14_70656; ({ const Value t162832[] = {Value(2.5)}; invoke(t162831, NM(198), SITE(106853), t162832, uint32_t(1)); }); }), Value(((R3_70660 * 0.8) * num(get(P14_70656, NM(191), SITE(106854))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t162827, NM(146), SITE(106855), t162828, uint32_t(5)); }); });
(void)({ const Value t162833 = c2_70658; invoke(t162833, NM(136), SITE(106856), nullptr, uint32_t(0)); });
(void)({ const Value t162834 = P14_70656; ({ const Value t162835[] = {({ const Value t162836 = global(NM(126), SITE(106857)); ({ const Value t162837[] = {made(SHAPE(9), {Value(10.0)}), Value(function(w11608, "", 2, {a2_70659, Value(R3_70660)}, 2))}; invoke(t162836, NM(127), SITE(106858), t162837, uint32_t(2)); }); }), ({ const Value t162838[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_70657, undefined, t162838, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_70656, NM(191), SITE(106859))))))}; invoke(t162834, NM(205), SITE(106860), t162835, uint32_t(3)); }); });
{
Value wet6_70663 = ({ const Value t162839 = K_70653; ({ const Value t162840[] = {({ const Value t162841 = get(K_70653, NM(190), SITE(106861)); ({ const Value t162842[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t162841, NM(229), SITE(106862), t162842, uint32_t(1)); }); }), Value(0.62)}; invoke(t162839, NM(188), SITE(106863), t162840, uint32_t(2)); }); }); Value l_70664 = Value(array());
{ double e_70665 = 0.0;
for (; (e_70665 < 14.0); (e_70665 = (e_70665 + 1.0))) {
{
Value u_70666 = ({ Value t162844 = get(K_70653, NM(94), SITE(106864)); double t162845 = e_70665; f45(t162844, 0.5, t162845, Value(14.0), get(i_70654, NM(72), SITE(106865))); }); double g_70667 = ((-1.25) + (2.5 * num(u_70666))); double r_70668 = (R3_70660 * (1.06 + (0.1 * num(({ const Value t162846[] = {Value(e_70665), Value(3.0)}; call(G.hash_29, undefined, t162846, uint32_t(2)); }))))); double x_70669 = (2.8 + (std::cos(g_70667) * r_70668)); double y_70670 = Jmax(0.2, (2.5 - (std::sin(g_70667) * r_70668)));
(void)({ const Value t162847 = l_70664; ({ const Value t162848[] = {listed({listed({Value(x_70669), Value(y_70670)}), listed({Value((x_70669 + 0.02)), Value(Jmax(0.1, (y_70670 - 0.34)))})})}; invoke(t162847, NM(5), SITE(106866), t162848, uint32_t(1)); }); });
}
} }
(void)({ const Value t162849 = P14_70656; ({ const Value t162850[] = {l_70664, wet6_70663, Value(Jmax(1.0, (0.07 * num(get(P14_70656, NM(191), SITE(106867))))))}; invoke(t162849, NM(205), SITE(106868), t162850, uint32_t(3)); }); });
(void)({ const Value t162851 = P14_70656; ({ const Value t162852[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet6_70663}; invoke(t162851, NM(456), SITE(106869), t162852, uint32_t(3)); }); });
(void)({ const Value t162853 = P14_70656; ({ const Value t162854[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t162855[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_70657, undefined, t162855, uint32_t(1)); }), Value(1.3)}; invoke(t162853, NM(205), SITE(106870), t162854, uint32_t(3)); }); });
}
(void)({ const Value t162856 = P14_70656; ({ const Value t162857[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t162858 = K_70653; ({ const Value t162859[] = {({ const Value t162860 = K_70653; ({ const Value t162861[] = {get(get(K_70653, NM(190), SITE(106871)), NM(238), SITE(106872)), ({ const Value t162862 = get(K_70653, NM(190), SITE(106873)); ({ const Value t162863[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t162862, NM(229), SITE(106874), t162863, uint32_t(1)); }); }), Value(0.4)}; invoke(t162860, NM(189), SITE(106875), t162861, uint32_t(3)); }); }), Value(0.9)}; invoke(t162858, NM(188), SITE(106876), t162859, uint32_t(2)); }); }), Value(false)}; invoke(t162856, NM(203), SITE(106877), t162857, uint32_t(3)); }); });
(void)({ const Value t162864[] = {K_70653, P14_70656, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_70654, NM(72), SITE(106878)), Value(9.0)}; call(G.rim_2766, undefined, t162864, uint32_t(7)); });
(void)({ const Value t162865[] = {K_70653, P14_70656, Value(11.4), Value(6.0), TX(2150), ({ const Value t162866[] = {get(i_70654, NM(72), SITE(106879)), Value(6.0)}; call(G.mod2_2693, undefined, t162866, uint32_t(2)); })}; call(G.grow2_2680, undefined, t162865, uint32_t(6)); });
return undefined;
}
// fire3 92298
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value K_70876 = c[0]; Value P14_70877 = c[1]; Value a2_70878 = c[2]; Value s2_70879 = c[3]; 
Value n3_70880 = ({ const Value t163449[] = {Value(double(i32(num(s2_70879)) & i32(63.0))), Value(5.0), Value((num(get(K_70876, NM(94), SITE(107155))) * 4.0))}; call(G.noise_30, undefined, t163449, uint32_t(3)); });
Value n22_70881 = ({ const Value t163450[] = {Value(double(i32(num(s2_70879)) & i32(63.0))), Value(9.0), Value((num(get(K_70876, NM(94), SITE(107156))) * 5.0))}; call(G.noise_30, undefined, t163450, uint32_t(3)); }); double t_70882 = (0.06 * num(({ const Value t163451[] = {Value(double(i32(num(s2_70879)) & i32(63.0))), Value(2.0), Value((num(get(K_70876, NM(94), SITE(107157))) * 3.0))}; call(G.noise_30, undefined, t163451, uint32_t(3)); })));
(void)({ const Value t163452 = P14_70877; ({ const Value t163453[] = {listed({listed({Value((num(a2_70878) - 0.3)), Value(0.1)}), listed({Value((num(a2_70878) - 0.44)), Value(0.34), Value((num(a2_70878) - 0.2)), Value((0.56 + (0.12 * num(n22_70881))))}), listed({Value((num(a2_70878) - 0.2)), Value(0.4), Value((num(a2_70878) - 0.08)), Value(0.44)}), listed({Value((num(a2_70878) - 0.08)), Value(0.7), add(add(a2_70878, Value(0.04)), Value(t_70882)), Value((0.9 + (0.2 * num(n3_70880))))}), listed({add(a2_70878, Value(0.06)), Value(0.6), add(a2_70878, Value(0.16)), Value(0.46)}), listed({add(a2_70878, Value(0.24)), Value(0.5), add(a2_70878, Value(0.24)), Value((0.66 - (0.1 * num(n22_70881))))}), listed({add(a2_70878, Value(0.44)), Value(0.4), add(a2_70878, Value(0.3)), Value(0.1)})}), ({ const Value t163454 = K_70876; ({ const Value t163455[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t163454, NM(188), SITE(107158), t163455, uint32_t(2)); }); }), Value(false)}; invoke(t163452, NM(456), SITE(107159), t163453, uint32_t(3)); }); });
(void)({ const Value t163456 = P14_70877; ({ const Value t163457[] = {listed({listed({Value((num(a2_70878) - 0.16)), Value(0.1)}), listed({Value((num(a2_70878) - 0.22)), Value(0.3), Value((num(a2_70878) - 0.02)), Value((0.5 + (0.1 * num(n3_70880))))}), listed({add(a2_70878, Value(0.2)), Value(0.32), add(a2_70878, Value(0.16)), Value(0.1)})}), ({ const Value t163458 = K_70876; ({ const Value t163459[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t163458, NM(188), SITE(107160), t163459, uint32_t(2)); }); }), Value(false)}; invoke(t163456, NM(456), SITE(107161), t163457, uint32_t(3)); }); });
(void)({ const Value t163460 = P14_70877; ({ const Value t163461[] = {listed({listed({listed({Value((num(a2_70878) - 0.5)), Value(0.05)}), listed({add(a2_70878, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_70878) - 0.5)), Value(0.16)}), listed({add(a2_70878, Value(0.5)), Value(0.05)})})}), ({ const Value t163463 = ({ const Value t163462[] = {K_70876}; call(G.near6_1913, undefined, t163462, uint32_t(1)); }); ({ const Value t163464[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t163463, undefined, t163464, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_70877, NM(191), SITE(107162))))))}; invoke(t163460, NM(205), SITE(107163), t163461, uint32_t(3)); }); });
(void)({ const Value t163465[] = {K_70876, ({ const Value t163466 = P14_70877; ({ const Value t163467[] = {a2_70878}; invoke(t163466, NM(76), SITE(107164), t163467, uint32_t(1)); }); }), ({ const Value t163468 = P14_70877; ({ const Value t163469[] = {Value(0.5)}; invoke(t163468, NM(198), SITE(107165), t163469, uint32_t(1)); }); }), Value(({ double t163470 = (3.0 + (0.5 * num(n3_70880))); (t163470 * num(get(P14_70877, NM(191), SITE(107166)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t163471[] = {K_70876}; call(G.eve3_2639, undefined, t163471, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t163465, uint32_t(6)); });
return undefined;
}
// rail 92580
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value t_71024 = c[0]; 
return Value(Jmin(1.0, ({ double t163728 = ({ double t163726 = (0.06 + (0.7 * num(({ const Value t163724[] = {t_71024, Value(8.2), Value(1.2)}; call(G.bump_2799, undefined, t163724, uint32_t(3)); })))); (t163726 + (0.4 * num(({ const Value t163725[] = {t_71024, Value(13.0), Value(3.0)}; call(G.bump_2799, undefined, t163725, uint32_t(3)); })))); }); (t163728 + (0.9 * num(({ const Value t163727[] = {t_71024, Value(19.6), Value(2.0)}; call(G.bump_2799, undefined, t163727, uint32_t(3)); })))); })));
}
// function 93772
Value w11792(const Call& c) { Globals& G = *now_; (void)c;     Value K_71831 = c[0]; Value X_71832 = c[1]; 
double m3_71833 = ({ Value t166146 = get(K_71831, NM(154), SITE(108693)); (num(t166146) / num(add(Value(62.0), get(K_71831, NM(249), SITE(108694))))); }); Value P14_71834 = ({ const Value t166147[] = {K_71831, ({ const Value t166148 = K_71831; ({ const Value t166149[] = {X_71832, Value(62.0)}; invoke(t166148, NM(260), SITE(108695), t166149, uint32_t(2)); }); }), ({ const Value t166150 = K_71831; ({ const Value t166151[] = {({ const Value t166152 = get(K_71831, NM(90), SITE(108696)); ({ const Value t166153[] = {X_71832}; invoke(t166152, NM(338), SITE(108697), t166153, uint32_t(1)); }); }), Value(62.0)}; invoke(t166150, NM(261), SITE(108698), t166151, uint32_t(2)); }); }), Value(m3_71833)}; call(G.pen5_2630, undefined, t166147, uint32_t(4)); });
(void)({ const double t166154 = 0.9; set(get(K_71831, NM(99), SITE(108699)), NM(135), Value(t166154), SITE(108700)); t166154; });
(void)f3385(K_71831, P14_71834, 0.0, 28.0, made(SHAPE(539), {Value(1.0), TX(2171)}));
return undefined;
}
// white 93979
Value w11804(const Call& c) { (void)c;     Value e_71853 = c[0]; 
return Value(less(get(e_71853, NM(300), SITE(108708)), Value(0.4), 1));
}
// high3 93998
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value X_71888 = c[0]; Value z_71889 = c[1]; Value base9_71890 = c[2]; Value k_71891 = c[3]; Value sd_71892 = c[4]; 
return Value(({ double t166182 = (less(z_71889, Value(52.0), 0) ? (num(base9_71890) - 1.0) : (num(base9_71890) - 14.0)); (t166182 + (less(z_71889, Value(9000.0), 1) ? (260.0 * num(({ const Value t166181[] = {sd_71892, add(k_71891, Value(100.0)), X_71888, Value((num(z_71889) * 0.3))}; call(G.ribs2_2832, undefined, t166181, uint32_t(4)); }))) : 0.0)); }));
}
// function 94697
Value w11846(const Call& c) { (void)c;     Value r_71988 = c[0]; 
return listed({r_71988, ({ const Value t166287 = get(r_71988, NM(1107), SITE(108725)); !t166287.none() ? t166287 : Value(1.0); })});
}
// hue2 95066
Value w11873(const Call& c) { (void)c;   const Value K_72116 = c.fn->held_()[0]; const Value at11_72067 = c.fn->held_()[1];  Value q2_72119 = c[0]; 
return ({ const Value t166577 = K_72116; ({ const Value t166578[] = {({ const Value t166579 = K_72116; ({ const Value t166580[] = {get(at11_72067, NM(74), SITE(108972)), ({ const Value t166581 = get(K_72116, NM(190), SITE(108973)); ({ const Value t166582[] = {q2_72119}; invoke(t166581, NM(229), SITE(108974), t166582, uint32_t(1)); }); })}; invoke(t166579, NM(248), SITE(108975), t166580, uint32_t(2)); }); }), get(get(K_72116, NM(190), SITE(108976)), NM(62), SITE(108977)), Value((0.5 * (1.0 - num(get(get(K_72116, NM(190), SITE(108978)), NM(223), SITE(108979))))))}; invoke(t166577, NM(189), SITE(108980), t166578, uint32_t(3)); }); });
}
// seamOn 95899
Value w11955(const Call& c) { (void)c;     Value f3_72547 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_72547)))));
}
// function 96704
Value w12047(const Call& c) { (void)c;     Value p_72986 = c[0]; Value q3_72987 = c[1]; 
return Value(({ Value t167940 = get(p_72986, NM(100), SITE(110034)); (num(t167940) - num(get(q3_72987, NM(100), SITE(110035)))); }));
}
// function 96770
Value w12077(const Call& c) { (void)c;     Value f3_73062 = c[0]; 
return add(get(f3_73062, NM(1630), SITE(110092)), Value(1.36));
}
// rib 97019
Value f12137(Value p_73423, Value q2_73424, double wd_73425, Value col_73426, Value C3_73372, Value d_73351, Value L2_73353) { Globals& G = *now_; 
Value m3_73427 = listed({Value((num(({ Value t168631 = element(p_73423, 0.0); add(t168631, element(q2_73424, 0.0)); })) / 2.0)), Value((num(({ Value t168632 = element(p_73423, 1.0); add(t168632, element(q2_73424, 1.0)); })) / 2.0)), Value((num(({ Value t168633 = element(p_73423, 2.0); add(t168633, element(q2_73424, 2.0)); })) / 2.0))}); Value n3_73428 = f12132(f12130(m3_73427, listed({element(C3_73372, 0.0), Value(({ Value t168634 = element(C3_73372, 1.0); (num(t168634) - (num(get(d_73351, NM(401), SITE(110329))) * 0.4)); })), element(C3_73372, 2.0)}))); Value t_73429 = f12132(f12131(f12130(q2_73424, p_73423), n3_73428)); double h4_73430 = (wd_73425 / 2.0);
(void)f12138(t_73429, col_73426, L2_73353, p_73423, h4_73430, q2_73424);
(void)({ Value t168636 = f12134(n3_73428, t_73429, 0.001); f12138(t168636, ({ const Value t168635[] = {col_73426, Value(0.74)}; call(G.dim3_2958, undefined, t168635, uint32_t(2)); }), L2_73353, p_73423, h4_73430, q2_73424); });
return undefined;
}
// X 97495
double f12251(Value x_73970, double w_73950, double q2_73948) { 
return ((num(x_73970) - (w_73950 / 2.0)) / q2_73948);
}
// function 97516
Value w12253(const Call& c) { (void)c;     Value e_73979 = c[0]; 
return Value((({ Value t169349 = element(e_73979, 1.0); (num(t169349) - num(element(e_73979, 0.0))); }) > 1.8));
}
// function 100679
Value w12505(const Call& c) { (void)c;   const Value X_75114 = c.fn->held_()[0];  Value q3_75137 = c[0]; 
return Value((less(X_75114, Value((num(get(q3_75137, NM(81), SITE(112740))) - 14.0)), 1) && less(X_75114, add(get(q3_75137, NM(82), SITE(112741)), Value(14.0)), 0)));
}
// land 101005
Value w12555(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_75410 = c.fn->held_()[0]; const Value sg_75413 = c.fn->held_()[1];  Value X_75429 = c[0]; Value o_75430 = c[1]; 
Value p_75431 = ({ const Value t172290 = self; ({ const Value t172291[] = {X_75429, out7_75410}; invoke(t172290, NM(199), SITE(113599), t172291, uint32_t(2)); }); });
return (({ double t172297 = (num(o_75430) * num(sg_75413)); less(Value(t172297), add((less(sg_75413, Value(0.0), 0) ? get(p_75431, NM(1628), SITE(113603)) : get(p_75431, NM(1655), SITE(113604))), Value(1.0)), 0); }) ? get(p_75431, NM(176), SITE(113600)) : ({ const Value t172292 = self; ({ const Value t172293[] = {({ Obj* t172294 = object(2); copyInto(t172294, p_75431); t172294->put(NM(81), X_75429); Value{t172294}; }), sg_75413, Value(std::fabs(num(o_75430))), ({ const Value t172295 = self; ({ const Value t172296[] = {p_75431, o_75430}; invoke(t172295, NM(2887), SITE(113601), t172296, uint32_t(2)); }); })}; invoke(t172292, NM(726), SITE(113602), t172293, uint32_t(4)); }); }));
}
// pt 101008
Value w12556(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out7_75410 = c.fn->held_()[0];  Value X_75432 = c[0]; Value o_75433 = c[1]; Value h4_75434 = c[2]; 
Value p_75435 = ({ const Value t172298 = self; ({ const Value t172299[] = {X_75432, out7_75410}; invoke(t172298, NM(199), SITE(113605), t172299, uint32_t(2)); }); }); Value l_75436 = ({ const Value t172300[] = {p_75435, o_75433}; call(G.bow2_2864, undefined, t172300, uint32_t(2)); });
return listed({({ Value t172301 = get(p_75435, NM(0), SITE(113606)); add(t172301, Value((num(get(p_75435, NM(99), SITE(113607))) * num(l_75436)))); }), Value((num(h4_75434) - num(get(out7_75410, NM(33), SITE(113608))))), ({ Value t172302 = get(p_75435, NM(74), SITE(113609)); add(t172302, Value((num(get(p_75435, NM(86), SITE(113610))) * num(l_75436)))); })});
}
// nose 103205
Value w12709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76151 = c[0]; 
(void)({ Value t173880 = ({ const Value t173879[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3161, undefined, t173879, uint32_t(4)); }); f4036(P14_76151, t173880, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173881 = P14_76151; ({ const Value t173882[] = {({ const Value t173883[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3163, undefined, t173883, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173881, NM(1709), SITE(114816), t173882, uint32_t(4)); }); });
(void)({ const Value t173884 = P14_76151; ({ const Value t173885[] = {TX(1711), ({ const Value t173886[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3161, undefined, t173886, uint32_t(4)); })}; invoke(t173884, NM(217), SITE(114817), t173885, uint32_t(2)); }); });
Value d_76152 = ({ const Value t173887[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_3164, undefined, t173887, uint32_t(7)); });
(void)({ const Value t173888[] = {P14_76151, d_76152, Value(55.0), Value(67.0)}; call(G.hole2_3187, undefined, t173888, uint32_t(4)); });
{ double x_76153 = 4.0;
for (; (x_76153 < 38.0); (void)(x_76153 = (x_76153 + 5.0))) {
(void)({ const Value t173890 = P14_76151; ({ const Value t173891[] = {glue({TX(2295), Value(x_76153), TX(8046), Value((x_76153 + 1.2)), TX(8047)}), Value(0.7), TX(2336), Value(0.6)}; invoke(t173890, NM(1709), SITE(114818), t173891, uint32_t(4)); }); });
} }
(void)({ const Value t173892 = P14_76151; ({ const Value t173893[] = {d_76152, Value(1.1), TX(2336), Value(0.85)}; invoke(t173892, NM(156), SITE(114819), t173893, uint32_t(4)); }); });
(void)({ const Value t173894[] = {P14_76151, ({ const Value t173895[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173895, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173894, uint32_t(4)); });
(void)({ const Value t173896 = P14_76151; ({ const Value t173897[] = {({ const Value t173898[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3163, undefined, t173898, uint32_t(4)); }), TX(1408)}; invoke(t173896, NM(169), SITE(114820), t173897, uint32_t(2)); }); });
(void)f4048(P14_76151, 70.0, 32.0, 3.4);
return undefined;
}
// back 103311
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76174 = c[0]; 
(void)({ const Value t173968 = P14_76174; ({ const Value t173969[] = {TX(8061), Value(0.5), TX(2299), Value(0.7)}; invoke(t173968, NM(156), SITE(114842), t173969, uint32_t(4)); }); });
(void)({ const Value t173970[] = {P14_76174, TX(8062)}; call(G.line5_3185, undefined, t173970, uint32_t(2)); });
(void)({ const Value t173971 = P14_76174; ({ const Value t173972[] = {({ const Value t173973[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_3164, undefined, t173973, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173971, NM(154), SITE(114843), t173972, uint32_t(3)); }); });
(void)({ const Value t173974 = P14_76174; ({ const Value t173975[] = {({ const Value t173976[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3162, undefined, t173976, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t173974, NM(154), SITE(114844), t173975, uint32_t(3)); }); });
(void)({ const Value t173977[] = {P14_76174, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8063), Value(false), Value(3.0), TX(8035)}; call(G.lam_5900, undefined, t173977, uint32_t(6)); });
(void)({ const Value t173978 = P14_76174; ({ const Value t173979[] = {TX(1405), ({ const Value t173980[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3162, undefined, t173980, uint32_t(5)); })}; invoke(t173978, NM(217), SITE(114845), t173979, uint32_t(2)); }); });
(void)({ const Value t173981 = P14_76174; ({ const Value t173982[] = {({ const Value t173983[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_3164, undefined, t173983, uint32_t(5)); }), TX(2304)}; invoke(t173981, NM(154), SITE(114846), t173982, uint32_t(2)); }); });
for (Walk t173984(listed({Value(56.0), Value(47.0)})); t173984.next();) { Value x_76175 = t173984.now();
(void)({ const Value t173985 = P14_76174; ({ const Value t173986[] = {({ const Value t173987[] = {x_76175, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3163, undefined, t173987, uint32_t(4)); }), TX(2336)}; invoke(t173985, NM(169), SITE(114847), t173986, uint32_t(2)); }); });
}
for (Walk t173988(listed({Value(56.0), Value(47.0)})); t173988.next();) { Value x_76176 = t173988.now();
(void)({ const Value t173989 = P14_76174; ({ const Value t173990[] = {({ const Value t173991[] = {x_76176, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3163, undefined, t173991, uint32_t(4)); }), TX(1408)}; invoke(t173989, NM(169), SITE(114848), t173990, uint32_t(2)); }); });
}
(void)({ const Value t173992 = P14_76174; ({ const Value t173993[] = {({ const Value t173994[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3162, undefined, t173994, uint32_t(5)); }), TX(8035)}; invoke(t173992, NM(169), SITE(114849), t173993, uint32_t(2)); }); });
return undefined;
}
// drawbar 105960
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76650 = c[0]; Value t176722 = c[1]; if (t176722.undef()) t176722 = Value(46.0); Value y_76651 = t176722; Value t176723 = c[2]; if (t176723.undef()) t176723 = Value(46.0); Value w_76652 = t176723; 
(void)({ const Value t176724 = P14_76650; ({ const Value t176725[] = {glue({TX(2295), w_76652, TX(25), add(y_76651, Value(6.0)), TX(8217), Value((num(y_76651) - 2.0))}), Value(6.0), TX(2318), Value(1.0)}; invoke(t176724, NM(1709), SITE(115633), t176725, uint32_t(4)); }); });
(void)({ const Value t176726 = P14_76650; ({ const Value t176727[] = {glue({TX(2295), w_76652, TX(25), add(y_76651, Value(3.4)), TX(8217), Value((num(y_76651) - 4.6))}), Value(1.2), TX(1408), Value(0.5)}; invoke(t176726, NM(1709), SITE(115634), t176727, uint32_t(4)); }); });
(void)({ const Value t176728 = P14_76650; ({ const Value t176729[] = {({ const Value t176730[] = {Value((-6.0)), Value((num(y_76651) - 9.0)), Value(6.0), add(y_76651, Value(7.0)), Value(3.0)}; call(G.bx_3162, undefined, t176730, uint32_t(5)); }), TX(2304)}; invoke(t176728, NM(154), SITE(115635), t176729, uint32_t(2)); }); });
(void)({ const Value t176731 = P14_76650; ({ const Value t176732[] = {({ const Value t176733[] = {Value(12.0), Value(4.0), Value(17.0), add(y_76651, Value(14.0)), Value(1.0)}; call(G.bx_3162, undefined, t176733, uint32_t(5)); }), TX(2317)}; invoke(t176731, NM(154), SITE(115636), t176732, uint32_t(2)); }); });
(void)({ const Value t176734 = P14_76650; ({ const Value t176735[] = {({ const Value t176736[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3163, undefined, t176736, uint32_t(4)); }), TX(2338)}; invoke(t176734, NM(154), SITE(115637), t176735, uint32_t(2)); }); });
return undefined;
}
// tyre 106373
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76719 = c[0]; Value r_76720 = c[1]; Value w_76721 = c[2]; Value t177226 = c[3]; if (t177226.undef()) t177226 = Value(0.0); Value y_76722 = t177226; 
Value d_76723 = ({ const Value t177227[] = {Value(((-num(w_76721)) / 2.0)), y_76722, Value((num(w_76721) / 2.0)), add(y_76722, Value((2.0 * num(r_76720)))), Value((num(w_76721) * 0.45))}; call(G.bx_3162, undefined, t177227, uint32_t(5)); });
(void)({ const Value t177228 = P14_76719; ({ const Value t177229[] = {d_76723, TX(2338)}; invoke(t177228, NM(154), SITE(115796), t177229, uint32_t(2)); }); });
(void)({ const Value t177230 = P14_76719; ({ const Value t177231[] = {d_76723, Value(((-num(w_76721)) / 2.0)), Value((num(w_76721) / 2.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t177230, NM(1708), SITE(115797), t177231, uint32_t(4)); }); });
if (less(w_76721, Value(8.0), 1)) {
{ double i_76724 = 1.0;
for (; (i_76724 < 9.0); (i_76724 = (i_76724 + 1.0))) {
(void)({ const Value t177233 = P14_76719; ({ const Value t177234[] = {glue({TX(2295), Value((num(w_76721) * 0.12)), TX(25), add(y_76722, Value((({ double t177235 = (num(r_76720) * 2.0); (t177235 * i_76724); }) / 9.0))), TX(2296), Value((num(w_76721) * 0.42)), TX(25), add(add(y_76722, Value((({ double t177236 = (num(r_76720) * 2.0); (t177236 * i_76724); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1408), Value(0.7)}; invoke(t177233, NM(1709), SITE(115798), t177234, uint32_t(4)); }); });
} }
}
return undefined;
}
// nose 107620
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76972 = c[0]; 
(void)({ const Value t178771 = P14_76972; ({ const Value t178772[] = {({ const Value t178773[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3163, undefined, t178773, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t178771, NM(156), SITE(116296), t178772, uint32_t(4)); }); });
(void)({ const Value t178774[] = {P14_76972, Value(92.0), Value(108.0)}; call(G.deck2_3246, undefined, t178774, uint32_t(3)); });
(void)({ const Value t178775 = P14_76972; ({ const Value t178776[] = {({ const Value t178777[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3162, undefined, t178777, uint32_t(4)); }), TX(2304)}; invoke(t178775, NM(169), SITE(116297), t178776, uint32_t(2)); }); });
return undefined;
}
// dash 107908
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77052 = c[0]; 
(void)({ const Value t179178 = P14_77052; ({ const Value t179179[] = {({ const Value t179180[] = {TX(8428)}; call(G.s_3291, undefined, t179180, uint32_t(1)); }), TX(2304)}; invoke(t179178, NM(154), SITE(116434), t179179, uint32_t(2)); }); });
(void)({ const Value t179181 = P14_77052; ({ const Value t179182[] = {({ const Value t179183[] = {TX(8429)}; call(G.s_3291, undefined, t179183, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t179181, NM(192), SITE(116435), t179182, uint32_t(4)); }); });
(void)({ const Value t179184 = P14_77052; ({ const Value t179185[] = {({ const Value t179186[] = {TX(8430)}; call(G.s_3291, undefined, t179186, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t179184, NM(154), SITE(116436), t179185, uint32_t(2)); }); });
(void)({ const Value t179187 = P14_77052; ({ const Value t179188[] = {({ const Value t179189[] = {TX(8430)}; call(G.s_3291, undefined, t179189, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t179187, NM(192), SITE(116437), t179188, uint32_t(4)); }); });
(void)({ const Value t179190 = P14_77052; ({ const Value t179191[] = {({ const Value t179192[] = {TX(8431)}; call(G.s_3291, undefined, t179192, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t179190, NM(156), SITE(116438), t179191, uint32_t(4)); }); });
(void)({ const Value t179193 = P14_77052; ({ const Value t179194[] = {({ const Value t179195[] = {TX(8432)}; call(G.s_3291, undefined, t179195, uint32_t(1)); }), TX(2336)}; invoke(t179193, NM(154), SITE(116439), t179194, uint32_t(2)); }); });
for (Walk t179196(listed({Value(28.6), Value(51.8)})); t179196.next();) { Value a2_77054 = t179196.now();
{
(void)({ const Value t179197 = P14_77052; ({ const Value t179198[] = {({ const Value t179199[] = {glue({a2_77054, TX(8433), add(a2_77054, Value(21.8)), TX(8433), add(a2_77054, Value(21.2)), TX(8434), add(a2_77054, Value(1.0)), TX(8435)})}; call(G.s_3291, undefined, t179199, uint32_t(1)); }), TX(1408)}; invoke(t179197, NM(154), SITE(116440), t179198, uint32_t(2)); }); });
{ double y_77055 = (-34.2);
for (; (y_77055 > (-41.0)); (void)(y_77055 = (y_77055 - 2.0))) {
(void)({ const Value t179201 = P14_77052; ({ const Value t179202[] = {glue({TX(2295), add(a2_77054, Value(0.8)), TX(25), Value(y_77055), TX(2296), add(a2_77054, Value(21.0)), TX(25), Value(y_77055)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t179201, NM(156), SITE(116441), t179202, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t179203 = P14_77052; ({ const Value t179204[] = {({ const Value t179205[] = {TX(8436)}; call(G.s_3291, undefined, t179205, uint32_t(1)); }), TX(1408)}; invoke(t179203, NM(154), SITE(116442), t179204, uint32_t(2)); }); });
(void)({ const Value t179206 = P14_77052; ({ const Value t179207[] = {({ const Value t179208[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box4_3295, undefined, t179208, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t179206, NM(154), SITE(116443), t179207, uint32_t(2)); }); });
(void)({ const Value t179209 = P14_77052; ({ const Value t179210[] = {({ const Value t179211[] = {TX(8437)}; call(G.s_3291, undefined, t179211, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t179209, NM(154), SITE(116444), t179210, uint32_t(2)); }); });
(void)({ const Value t179212 = P14_77052; ({ const Value t179213[] = {({ const Value t179214[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3294, undefined, t179214, uint32_t(3)); }), TX(2336)}; invoke(t179212, NM(154), SITE(116445), t179213, uint32_t(2)); }); });
(void)({ const Value t179215 = P14_77052; ({ const Value t179216[] = {({ const Value t179217[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3294, undefined, t179217, uint32_t(3)); }), TX(1408)}; invoke(t179215, NM(154), SITE(116446), t179216, uint32_t(2)); }); });
for (Walk t179218(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t179218.next();) { Value y_77056 = t179218.now();
(void)({ const Value t179219 = P14_77052; ({ const Value t179220[] = {glue({TX(2295), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_77056, Value(34.0))), 2.0))))), TX(25), y_77056, TX(8438), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_77056, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t179219, NM(156), SITE(116447), t179220, uint32_t(4)); }); });
}
Value F6_77053 = ({ const Value t179221[] = {TX(8439)}; call(G.m_3292, undefined, t179221, uint32_t(1)); });
(void)({ const Value t179222 = P14_77052; ({ const Value t179223[] = {F6_77053, TX(2304)}; invoke(t179222, NM(154), SITE(116448), t179223, uint32_t(2)); }); });
(void)({ const Value t179224 = P14_77052; ({ const Value t179225[] = {F6_77053, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t179224, NM(192), SITE(116449), t179225, uint32_t(4)); }); });
(void)({ const Value t179226 = P14_77052; ({ const Value t179227[] = {F6_77053, Value(0.4), TX(1408), Value(0.6)}; invoke(t179226, NM(156), SITE(116450), t179227, uint32_t(4)); }); });
(void)({ const Value t179228 = P14_77052; ({ const Value t179229[] = {({ const Value t179230[] = {TX(8440)}; call(G.s_3291, undefined, t179230, uint32_t(1)); }), TX(1408)}; invoke(t179228, NM(169), SITE(116451), t179229, uint32_t(2)); }); });
(void)({ const Value t179231 = P14_77052; ({ const Value t179232[] = {({ const Value t179233[] = {TX(8441)}; call(G.s_3291, undefined, t179233, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t179231, NM(154), SITE(116452), t179232, uint32_t(2)); }); });
(void)({ const Value t179234 = P14_77052; ({ const Value t179235[] = {({ const Value t179236[] = {TX(8442)}; call(G.s_3291, undefined, t179236, uint32_t(1)); }), TX(1408)}; invoke(t179234, NM(154), SITE(116453), t179235, uint32_t(2)); }); });
(void)({ const Value t179237 = P14_77052; ({ const Value t179238[] = {({ const Value t179239[] = {TX(8443)}; call(G.s_3291, undefined, t179239, uint32_t(1)); }), TX(1408)}; invoke(t179237, NM(154), SITE(116454), t179238, uint32_t(2)); }); });
(void)({ const Value t179240 = P14_77052; ({ const Value t179241[] = {({ const Value t179242[] = {TX(8444)}; call(G.s_3291, undefined, t179242, uint32_t(1)); }), TX(1408)}; invoke(t179240, NM(154), SITE(116455), t179241, uint32_t(2)); }); });
(void)({ const Value t179243 = P14_77052; ({ const Value t179244[] = {({ const Value t179245[] = {TX(8445)}; call(G.s_3291, undefined, t179245, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179243, NM(154), SITE(116456), t179244, uint32_t(2)); }); });
return undefined;
}
// bonnet 112540
Value w13265(const Call& c) { (void)c;     Value P14_78226 = c[0]; 
(void)({ const Value t188538 = P14_78226; ({ const Value t188539[] = {TX(10200), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t188538, NM(192), SITE(119607), t188539, uint32_t(4)); }); });
(void)({ const Value t188540 = P14_78226; ({ const Value t188541[] = {TX(10201), Value(0.9), TX(1408), Value(1.0)}; invoke(t188540, NM(156), SITE(119608), t188541, uint32_t(4)); }); });
(void)({ const Value t188542 = P14_78226; ({ const Value t188543[] = {TX(10202), Value(0.9), TX(1408), Value(1.0)}; invoke(t188542, NM(156), SITE(119609), t188543, uint32_t(4)); }); });
return undefined;
}
// dim6 113777
Value f13312(Value d_78475, double y02_78476, double y12_78477, Value s2_78478, Value b_78479, Value P14_78464) { 
return ({ const Value t190721 = P14_78464; const Value t190722 = element(t190721, (truthy(b_78479) ? TX(9989) : TX(1340))); ({ const Value t190723[] = {d_78475, Value(y02_78476), Value(y12_78477), ({ const Value t190724 = s2_78478; ({ const Value t190725[] = {Value(function(w13313, "", 1, {}, 2))}; invoke(t190724, NM(41), SITE(120501), t190725, uint32_t(1)); }); })}; call(t190722, t190721, t190723, uint32_t(4)); }); });
}
// dash 114604
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78729 = c[0]; 
(void)({ const Value t192108[] = {P14_78729, TX(10954), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3414, undefined, t192108, uint32_t(6)); });
(void)({ const Value t192109 = P14_78729; ({ const Value t192110[] = {TX(10955), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t192109, NM(192), SITE(121023), t192110, uint32_t(4)); }); });
(void)({ const Value t192111 = P14_78729; ({ const Value t192112[] = {({ const Value t192113[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3402, undefined, t192113, uint32_t(5)); }), TX(1408)}; invoke(t192111, NM(154), SITE(121024), t192112, uint32_t(2)); }); });
{ double i_78731 = 0.0;
for (; (i_78731 < 11.0); (i_78731 = (i_78731 + 1.0))) {
for (Walk t192115(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t192115.next();) { Value y_78732 = t192115.now();
(void)({ const Value t192116 = P14_78729; ({ const Value t192117[] = {({ const Value t192118[] = {Value((39.8 + (i_78731 * 1.36))), y_78732, Value(0.34)}; call(G.el_3403, undefined, t192118, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t192116, NM(154), SITE(121025), t192117, uint32_t(2)); }); });
}
} }
Value b_78730 = TX(10956);
(void)({ const Value t192119 = P14_78729; ({ const Value t192120[] = {b_78730, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192119, NM(154), SITE(121026), t192120, uint32_t(2)); }); });
(void)({ const Value t192121 = P14_78729; ({ const Value t192122[] = {b_78730, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t192121, NM(192), SITE(121027), t192122, uint32_t(4)); }); });
(void)({ const Value t192123 = P14_78729; ({ const Value t192124[] = {b_78730, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t192123, NM(156), SITE(121028), t192124, uint32_t(4)); }); });
for (Walk t192125(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t192125.next();) { Value x_78733 = t192125.now();
{
(void)({ const Value t192126 = P14_78729; ({ const Value t192127[] = {({ const Value t192128[] = {x_78733, Value((-40.6)), Value(1.5)}; call(G.el_3403, undefined, t192128, uint32_t(3)); }), TX(1408)}; invoke(t192126, NM(154), SITE(121029), t192127, uint32_t(2)); }); });
(void)({ const Value t192129 = P14_78729; ({ const Value t192130[] = {({ const Value t192131[] = {x_78733, Value((-40.4)), Value(0.9)}; call(G.el_3403, undefined, t192131, uint32_t(3)); }), TX(1407)}; invoke(t192129, NM(154), SITE(121030), t192130, uint32_t(2)); }); });
}
}
(void)({ const Value t192132 = P14_78729; ({ const Value t192133[] = {({ const Value t192134[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3403, undefined, t192134, uint32_t(3)); }), TX(2317)}; invoke(t192132, NM(154), SITE(121031), t192133, uint32_t(2)); }); });
(void)({ const Value t192135 = P14_78729; ({ const Value t192136[] = {({ const Value t192137[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3403, undefined, t192137, uint32_t(3)); }), TX(1408)}; invoke(t192135, NM(154), SITE(121032), t192136, uint32_t(2)); }); });
(void)({ const Value t192138 = P14_78729; ({ const Value t192139[] = {TX(10957), Value(0.5), TX(1408), Value(0.8)}; invoke(t192138, NM(156), SITE(121033), t192139, uint32_t(4)); }); });
(void)({ const Value t192140[] = {P14_78729, Value((-48.0)), Value((-23.0)), Value((-68.0)), Value(60.0), Value(5.0), Value(6.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3416, undefined, t192140, uint32_t(8)); });
(void)({ const Value t192141[] = {P14_78729, Value(104.0), Value((-23.0)), Value(126.0), Value(60.0), Value(6.0), Value(8.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3416, undefined, t192141, uint32_t(8)); });
(void)({ const Value t192142[] = {P14_78729, Value((-50.4)), Value((-23.0)), Value((-71.0)), Value(60.0), Value(4.0), Value(6.0)}; call(G.pillar_3416, undefined, t192142, uint32_t(7)); });
(void)({ const Value t192143[] = {P14_78729, Value(107.0), Value((-23.0)), Value(130.0), Value(60.0), Value(5.0), Value(8.0)}; call(G.pillar_3416, undefined, t192143, uint32_t(7)); });
(void)({ const Value t192144[] = {P14_78729, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3415, undefined, t192144, uint32_t(5)); });
return undefined;
}
// rear 116434
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79222 = c[0]; 
Value D9_79223 = ({ const Value t195259[] = {G.B39_3437}; call(G.sym_3368, undefined, t195259, uint32_t(1)); });
(void)({ const Value t195260 = P14_79222; ({ const Value t195261[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t195260, NM(513), SITE(122246), t195261, uint32_t(3)); }); });
(void)({ const Value t195262[] = {P14_79222, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t195262, uint32_t(4)); });
(void)({ const Value t195263 = P14_79222; ({ const Value t195264[] = {D9_79223}; invoke(t195263, NM(154), SITE(122247), t195264, uint32_t(1)); }); });
(void)({ const Value t195265[] = {P14_79222, D9_79223, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3372, undefined, t195265, uint32_t(5)); });
(void)({ const Value t195266[] = {P14_79222, D9_79223, Value(52.0), Value(60.0), Value(66.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t195266, uint32_t(7)); });
(void)({ const Value t195267[] = {P14_79222, D9_79223, Value(32.0), Value(38.0), Value(43.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t195267, uint32_t(7)); });
Value W6_79224 = TX(11577);
(void)({ const Value t195268[] = {P14_79222, W6_79224, TX(11578), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t195268, uint32_t(6)); });
{ double y_79229 = 109.0;
for (; (y_79229 < 133.0); (void)(y_79229 = (y_79229 + 2.0))) {
(void)({ const Value t195270 = P14_79222; ({ const Value t195271[] = {glue({TX(2295), Value((-(56.4 - ((y_79229 - 109.0) * 0.37)))), TX(25), Value(y_79229), TX(2314), Value((y_79229 - 1.4)), TX(183), Value((56.4 - ((y_79229 - 109.0) * 0.37))), TX(25), Value(y_79229)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t195270, NM(156), SITE(122248), t195271, uint32_t(4)); }); });
} }
(void)({ const Value t195272 = P14_79222; ({ const Value t195273[] = {TX(11579), Value(0.4), TX(2299), Value(0.35)}; invoke(t195272, NM(1709), SITE(122249), t195273, uint32_t(4)); }); });
(void)({ const Value t195274 = P14_79222; ({ const Value t195275[] = {TX(11580), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195274, NM(192), SITE(122250), t195275, uint32_t(4)); }); });
Value K_79225 = TX(11581);
(void)({ const Value t195276 = P14_79222; ({ const Value t195277[] = {TX(11582), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.06)})})}; invoke(t195276, NM(192), SITE(122251), t195277, uint32_t(4)); }); });
(void)({ const Value t195278 = P14_79222; ({ const Value t195279[] = {TX(11583), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1621), Value(0.34)})})}; invoke(t195278, NM(192), SITE(122252), t195279, uint32_t(4)); }); });
(void)({ const Value t195280 = P14_79222; ({ const Value t195281[] = {K_79225, Value(0.55), TX(2299), Value(0.85)}; invoke(t195280, NM(1709), SITE(122253), t195281, uint32_t(4)); }); });
(void)({ const Value t195282 = P14_79222; ({ const Value t195283[] = {TX(11584), Value(0.35), TX(2299), Value(0.4)}; invoke(t195282, NM(156), SITE(122254), t195283, uint32_t(4)); }); });
(void)({ const Value t195284 = P14_79222; ({ const Value t195285[] = {({ const Value t195286[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3370, undefined, t195286, uint32_t(3)); }), TX(1400)}; invoke(t195284, NM(154), SITE(122255), t195285, uint32_t(2)); }); });
(void)({ const Value t195287 = P14_79222; ({ const Value t195288[] = {({ const Value t195289[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3370, undefined, t195289, uint32_t(3)); }), TX(2336)}; invoke(t195287, NM(154), SITE(122256), t195288, uint32_t(2)); }); });
(void)({ const Value t195290 = P14_79222; ({ const Value t195291[] = {({ const Value t195292[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box6_3371, undefined, t195292, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195290, NM(154), SITE(122257), t195291, uint32_t(3)); }); });
Value L2_79226 = TX(11585);
(void)({ const Value t195293 = P14_79222; ({ const Value t195294[] = {L2_79226, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t195293, NM(169), SITE(122258), t195294, uint32_t(2)); }); });
(void)({ const Value t195295 = P14_79222; ({ const Value t195296[] = {TX(23), TX(11586), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t195295, NM(217), SITE(122259), t195296, uint32_t(3)); }); });
(void)({ const Value t195297 = P14_79222; ({ const Value t195298[] = {TX(1711), TX(11587), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t195297, NM(217), SITE(122260), t195298, uint32_t(3)); }); });
(void)({ const Value t195299 = P14_79222; ({ const Value t195300[] = {TX(2329), TX(11588), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t195299, NM(217), SITE(122261), t195300, uint32_t(3)); }); });
{ double y_79230 = 75.0;
for (; (y_79230 < 84.0); (void)(y_79230 = (y_79230 + 1.4))) {
(void)({ const Value t195302 = P14_79222; ({ const Value t195303[] = {glue({TX(2295), Value((47.0 + ((y_79230 - 73.0) * 0.4))), TX(25), Value(y_79230), TX(11589), Value((y_79230 + 1.0))}), Value(0.2), TX(1408), Value(0.35)}; invoke(t195302, NM(1709), SITE(122262), t195303, uint32_t(4)); }); });
} }
(void)({ const Value t195304 = P14_79222; ({ const Value t195305[] = {L2_79226, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t195304, NM(1710), SITE(122263), t195305, uint32_t(4)); }); });
(void)({ const Value t195306 = P14_79222; ({ const Value t195307[] = {L2_79226, Value(0.5), TX(2299), Value(0.85)}; invoke(t195306, NM(1709), SITE(122264), t195307, uint32_t(4)); }); });
(void)({ const Value t195308 = P14_79222; ({ const Value t195309[] = {TX(11590), Value(0.5), TX(2299), Value(0.7)}; invoke(t195308, NM(1709), SITE(122265), t195309, uint32_t(4)); }); });
(void)({ const Value t195310 = P14_79222; ({ const Value t195311[] = {TX(11591), Value(0.4), TX(2299), Value(0.5)}; invoke(t195310, NM(1709), SITE(122266), t195311, uint32_t(4)); }); });
(void)({ const Value t195312 = P14_79222; ({ const Value t195313[] = {TX(11592), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195312, NM(1710), SITE(122267), t195313, uint32_t(4)); }); });
Value N8_79227 = TX(11593);
(void)({ const Value t195314 = P14_79222; ({ const Value t195315[] = {N8_79227, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t195314, NM(192), SITE(122268), t195315, uint32_t(4)); }); });
(void)({ const Value t195316 = P14_79222; ({ const Value t195317[] = {TX(11594), Value(0.4), TX(2299), Value(0.6)}; invoke(t195316, NM(156), SITE(122269), t195317, uint32_t(4)); }); });
(void)({ const Value t195318 = P14_79222; ({ const Value t195319[] = {({ const Value t195320[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box6_3371, undefined, t195320, uint32_t(5)); }), TX(1408)}; invoke(t195318, NM(154), SITE(122270), t195319, uint32_t(2)); }); });
for (Walk t195321(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t195321.next();) { Value x_79231 = t195321.now();
(void)({ const Value t195322 = P14_79222; ({ const Value t195323[] = {({ const Value t195324[] = {x_79231, Value(44.6), Value(1.0), Value(1.9)}; call(G.box6_3371, undefined, t195324, uint32_t(4)); }), TX(1400)}; invoke(t195322, NM(154), SITE(122271), t195323, uint32_t(2)); }); });
}
(void)({ const Value t195325 = P14_79222; ({ const Value t195326[] = {TX(11595), Value(0.35), TX(2299), Value(0.45)}; invoke(t195325, NM(156), SITE(122272), t195326, uint32_t(4)); }); });
(void)({ const Value t195327 = P14_79222; ({ const Value t195328[] = {TX(11596), Value(0.4), TX(2299), Value(0.45)}; invoke(t195327, NM(1709), SITE(122273), t195328, uint32_t(4)); }); });
(void)({ const Value t195329 = P14_79222; ({ const Value t195330[] = {TX(11597), Value(0.5), TX(1621), Value(0.8)}; invoke(t195329, NM(156), SITE(122274), t195330, uint32_t(4)); }); });
(void)({ const Value t195331 = P14_79222; ({ const Value t195332[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t195331, NM(542), SITE(122275), t195332, uint32_t(4)); }); });
(void)({ const Value t195333 = P14_79222; ({ const Value t195334[] = {TX(11598), TX(1408)}; invoke(t195333, NM(154), SITE(122276), t195334, uint32_t(2)); }); });
(void)({ const Value t195335 = P14_79222; ({ const Value t195336[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t195335, NM(709), SITE(122277), t195336, uint32_t(5)); }); });
Value G14_79228 = TX(11599);
(void)({ const Value t195337 = P14_79222; ({ const Value t195338[] = {({ const Value t195339[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box6_3371, undefined, t195339, uint32_t(4)); }), TX(1400)}; invoke(t195337, NM(154), SITE(122278), t195338, uint32_t(2)); }); });
(void)({ const Value t195340 = P14_79222; ({ const Value t195341[] = {G14_79228}; invoke(t195340, NM(154), SITE(122279), t195341, uint32_t(1)); }); });
(void)({ const Value t195342 = P14_79222; ({ const Value t195343[] = {G14_79228, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t195342, NM(192), SITE(122280), t195343, uint32_t(4)); }); });
(void)({ const Value t195344 = P14_79222; ({ const Value t195345[] = {G14_79228, Value(0.4), TX(2299), Value(0.65)}; invoke(t195344, NM(156), SITE(122281), t195345, uint32_t(4)); }); });
(void)({ const Value t195346 = P14_79222; ({ const Value t195347[] = {TX(1405), TX(11600)}; invoke(t195346, NM(217), SITE(122282), t195347, uint32_t(2)); }); });
if (!truthy(get(get(P14_79222, NM(80), SITE(122283)), NM(946), SITE(122284)))) {
{
Value U2_79232 = TX(11601); Value T4_79233 = TX(11602);
(void)({ const Value t195348 = P14_79222; ({ const Value t195349[] = {T4_79233}; invoke(t195348, NM(154), SITE(122285), t195349, uint32_t(1)); }); });
(void)({ const Value t195350 = P14_79222; ({ const Value t195351[] = {T4_79233, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t195350, NM(192), SITE(122286), t195351, uint32_t(4)); }); });
(void)({ const Value t195352 = P14_79222; ({ const Value t195353[] = {T4_79233, Value(0.35), TX(2299), Value(0.6)}; invoke(t195352, NM(156), SITE(122287), t195353, uint32_t(4)); }); });
(void)({ const Value t195354 = P14_79222; ({ const Value t195355[] = {U2_79232}; invoke(t195354, NM(169), SITE(122288), t195355, uint32_t(1)); }); });
(void)({ const Value t195356 = P14_79222; ({ const Value t195357[] = {U2_79232, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t195356, NM(1710), SITE(122289), t195357, uint32_t(4)); }); });
(void)({ const Value t195358 = P14_79222; ({ const Value t195359[] = {TX(11603), Value(0.3), TX(2299), Value(0.35)}; invoke(t195358, NM(1709), SITE(122290), t195359, uint32_t(4)); }); });
(void)({ const Value t195360 = P14_79222; ({ const Value t195361[] = {U2_79232, Value(0.4), TX(2299), Value(0.65)}; invoke(t195360, NM(1709), SITE(122291), t195361, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 119430
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80058 = c[0]; Value L2_80059 = c[1]; Value X_80060 = c[2]; 
(void)({ const Value t200886[] = {P14_80058, L2_80059, X_80060, made(SHAPE(1903), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3494, undefined, t200886, uint32_t(4)); });
return undefined;
}
// fill 119908
Value w13604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80331 = c[0]; Value canvas2_80332 = c[1]; Value t201560 = c[2]; if (t201560.undef()) t201560 = Value(0.0); Value x_80333 = t201560; Value t201561 = c[3]; if (t201561.undef()) t201561 = Value(0.0); Value y_80334 = t201561; Value t201562 = c[4]; if (t201562.undef()) t201562 = Value(true); Value mips_80335 = t201562; 
Value w_80336 = get(canvas2_80332, NM(51), SITE(124346)); Value h4_80337 = get(canvas2_80332, NM(338), SITE(124347)); Value c2_80338 = ({ const Value t201563 = canvas2_80332; ({ const Value t201564[] = {TX(304)}; invoke(t201563, NM(592), SITE(124348), t201564, uint32_t(1)); }); }); double row7_80339 = Jmax(1.0, std::floor((262144.0 / num(w_80336))));
{ double a2_80340 = 0.0;
for (; less(Value(a2_80340), h4_80337, 0); (void)(a2_80340 = (a2_80340 + row7_80339))) {
{
double n3_80341 = Jmin(row7_80339, (num(h4_80337) - a2_80340)); Value d_80342 = get(({ const Value t201566 = c2_80338; ({ const Value t201567[] = {Value(0.0), Value(a2_80340), w_80336, Value(n3_80341)}; invoke(t201566, NM(1009), SITE(124349), t201567, uint32_t(4)); }); }), NM(594), SITE(124350)); Value u_80343 = ({ const Value t201568[] = {get(d_80342, NM(1626), SITE(124351))}; construct(global(NM(1627), SITE(124352)), t201568, uint32_t(1)); });
{ double i_80344 = 0.0; double j_80345 = 3.0;
for (; ({ double t201570 = i_80344; less(Value(t201570), lengthOf(u_80343, SITE(124353)), 0); }); (i_80344 = (i_80344 + 1.0)), (void)(j_80345 = (j_80345 + 4.0))) {
{
Value k_80346 = element(d_80342, j_80345);
if (equal(k_80346, Value(255.0))) {
continue;
}
if (equal(k_80346, Value(0.0))) {
{
(void)({ const double t201571 = 0.0; put(u_80343, Value(i_80344), Value(t201571)); t201571; });
continue;
}
}
(void)({ double t201573 = (j_80345 - 3.0); ({ const double t201572 = ((num(element(d_80342, (j_80345 - 3.0))) * num(k_80346)) / 255.0); put(d_80342, Value(t201573), Value(t201572)); t201572; }); });
(void)({ double t201575 = (j_80345 - 2.0); ({ const double t201574 = ((num(element(d_80342, (j_80345 - 2.0))) * num(k_80346)) / 255.0); put(d_80342, Value(t201575), Value(t201574)); t201574; }); });
(void)({ double t201577 = (j_80345 - 1.0); ({ const double t201576 = ((num(element(d_80342, (j_80345 - 1.0))) * num(k_80346)) / 255.0); put(d_80342, Value(t201577), Value(t201576)); t201576; }); });
}
} }
(void)({ const Value t201578 = self; ({ const Value t201579[] = {TX(638), get(t_80331, NM(1), SITE(124354)), ({ const Value t201580[] = {get(d_80342, NM(1626), SITE(124355))}; construct(global(NM(1144), SITE(124356)), t201580, uint32_t(1)); }), w_80336, Value(n3_80341), x_80333, add(y_80334, Value(a2_80340))}; invoke(t201578, NM(935), SITE(124357), t201579, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t201581 = get(t_80331, NM(2880), SITE(124358)); !truthy(t201581) ? t201581 : mips_80335; }))) {
(void)({ const Value t201582 = self; ({ const Value t201583[] = {TX(12603), get(t_80331, NM(1), SITE(124359))}; invoke(t201582, NM(935), SITE(124360), t201583, uint32_t(2)); }); });
}
return undefined;
}
// function 120214
Value w13640(const Call& c) { (void)c;     Value a2_80429 = c[0]; Value b_80430 = c[1]; 
return Value(({ Value t201920 = get(element(a2_80429, 1.0), NM(1094), SITE(124790)); (num(t201920) - num(get(element(b_80430, 1.0), NM(1094), SITE(124791)))); }));
}
// P14 121828
Value f13780(Value x_81323, Value y_81324, Value z_81325, Value q2_81309, Value M6_81312) { 
return listed({({ Value t204281 = ({ Value t204280 = ({ Value t204279 = get(q2_81309, NM(0), SITE(126854)); add(t204279, Value((num(element(M6_81312, 0.0)) * num(x_81323)))); }); add(t204280, Value((num(element(M6_81312, 4.0)) * num(y_81324)))); }); add(t204281, Value((num(element(M6_81312, 8.0)) * num(z_81325)))); }), ({ Value t204284 = ({ Value t204283 = ({ Value t204282 = get(q2_81309, NM(33), SITE(126855)); add(t204282, Value((num(element(M6_81312, 1.0)) * num(x_81323)))); }); add(t204283, Value((num(element(M6_81312, 5.0)) * num(y_81324)))); }); add(t204284, Value((num(element(M6_81312, 9.0)) * num(z_81325)))); }), ({ Value t204287 = ({ Value t204286 = ({ Value t204285 = get(q2_81309, NM(74), SITE(126856)); add(t204285, Value((num(element(M6_81312, 2.0)) * num(x_81323)))); }); add(t204286, Value((num(element(M6_81312, 6.0)) * num(y_81324)))); }); add(t204287, Value((num(element(M6_81312, 10.0)) * num(z_81325)))); })});
}
Value w13780(const Call& c) { (void)c; const Value q2_81309 = c.fn->held_()[0]; const Value M6_81312 = c.fn->held_()[1]; return Value(f13780(c[0], c[1], c[2], q2_81309, M6_81312)); }
// tx 122875
Value w13896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81983 = c[0]; Value x_81984 = c[1]; Value y_81985 = c[2]; Value h4_81986 = c[3]; Value c2_81987 = c[4]; Value t206049 = c[5]; if (t206049.undef()) t206049 = TX(34); Value al_81988 = t206049; Value t206050 = c[6]; if (t206050.undef()) t206050 = Value(600.0); Value w_81989 = t206050; Value t206051 = c[7]; if (t206051.undef()) t206051 = Value(1.0); Value sx_81990 = t206051; 
if (({ double t206052 = (num(h4_81986) * num(get(self, NM(3122), SITE(128413)))); (t206052 < (G.LEAST_3607 * 0.98)); })) {
return Value(0.0);
}
Value q2_81991 = get(self, NM(0), SITE(128414)); double f3_81992 = (1.0 / 32.0);
(void)({ const Value t206053 = q2_81991; invoke(t206053, NM(54), SITE(128415), nullptr, uint32_t(0)); });
(void)({ const Value t206054 = q2_81991; ({ const Value t206055[] = {x_81984, y_81985}; invoke(t206054, NM(153), SITE(128416), t206055, uint32_t(2)); }); });
(void)({ const Value t206056 = q2_81991; ({ const Value t206057[] = {Value((((num(h4_81986) / 0.7) * f3_81992) * num(sx_81990))), Value(((num(h4_81986) / 0.7) * f3_81992))}; invoke(t206056, NM(128), SITE(128417), t206057, uint32_t(2)); }); });
(void)({ const Value t206058 = glue({w_81989, TX(12673)}); set(q2_81991, NM(48), t206058, SITE(128418)); t206058; });
(void)({ const Value t206059 = al_81988; set(q2_81991, NM(52), t206059, SITE(128419)); t206059; });
(void)({ const Value t206060 = TX(2262); set(q2_81991, NM(1665), t206060, SITE(128420)); t206060; });
(void)({ const Value t206061 = c2_81987; set(q2_81991, NM(49), t206061, SITE(128421)); t206061; });
(void)({ const Value t206062 = q2_81991; ({ const Value t206063[] = {s2_81983, Value(0.0), Value((0.35 * 32.0))}; invoke(t206062, NM(53), SITE(128422), t206063, uint32_t(3)); }); });
(void)({ const Value t206064 = q2_81991; invoke(t206064, NM(61), SITE(128423), nullptr, uint32_t(0)); });
return Value(1.0);
}
// set 123341
Value w13942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_82186 = c[0]; Value spec_82187 = c[1]; Value t206386 = c[2]; if (t206386.undef()) t206386 = Value(1.0); Value limiter_82188 = t206386; Value C3_82189 = c[3]; 
Value key7_82190 = ({ const Value t206393 = listed({car3_82186, ({ Value t206388; t206388 = ({ const Value t206389 = spec_82187; if (t206389.none()) goto L206387; get(t206389, NM(1749), SITE(128710)); }); L206387: t206388; }), limiter_82188, ({ Value t206391; t206391 = ({ const Value t206392 = spec_82187; if (t206392.none()) goto L206390; get(t206392, NM(2166), SITE(128711)); }); L206390: t206391; })}); invoke(t206393, NM(42), SITE(128712), nullptr, uint32_t(0)); });
if (equal(key7_82190, get(self, NM(167), SITE(128713)))) {
return undefined;
}
(void)({ const Value t206394 = key7_82190; set(self, NM(167), t206394, SITE(128714)); t206394; });
(void)({ const Value t206395 = car3_82186; set(self, NM(898), t206395, SITE(128715)); t206395; });
(void)({ const Value t206397 = ({ const Value t206396 = spec_82187; truthy(t206396) ? t206396 : Value(object()); }); set(self, NM(2072), t206397, SITE(128716)); t206397; });
Value red_82191 = ({ const Value t206402 = ({ const Value t206401 = ({ Value t206399; t206399 = ({ const Value t206400 = spec_82187; if (t206400.none()) goto L206398; get(t206400, NM(1749), SITE(128717)); }); L206398: t206399; }); truthy(t206401) ? t206401 : Value(6500.0); }); set(self, NM(1067), t206402, SITE(128718)); t206402; });
(void)({ const double t206403 = 1.0; set(self, NM(1313), Value(t206403), SITE(128719)); t206403; });
(void)({ const double t206404 = 0.0; set(self, NM(2414), Value(t206404), SITE(128720)); t206404; });
(void)({ const Value t206406 = ({ const Value t206405[] = {car3_82186}; call(G.norm2_3632, undefined, t206405, uint32_t(1)); }); set(self, NM(190), t206406, SITE(128721)); t206406; });
if (truthy(get(self, NM(1115), SITE(128722)))) {
{
Value D9_82192 = ({ const Value t206407 = self; ({ const Value t206408[] = {car3_82186, C3_82189}; invoke(t206407, NM(1115), SITE(128723), t206408, uint32_t(2)); }); }); Value n3_82193 = get(D9_82192, NM(881), SITE(128724)); Value gone2_82194 = element(get(self, NM(190), SITE(128725)), n3_82193); Value small9_82195 = ({ const Value t206409 = get(self, NM(190), SITE(128726)); ({ const Value t206410[] = {Value(function(w13943, "", 1, {gone2_82194}, 2))}; invoke(t206409, NM(475), SITE(128727), t206410, uint32_t(1)); }); });
if ((equal(({ Value t206412; t206412 = ({ const Value t206413 = gone2_82194; if (t206413.none()) goto L206411; get(t206413, NM(107), SITE(128728)); }); L206411: t206412; }), TX(4733)) && less(small9_82195, Value(0.0), 3))) {
{
const Value t206414 = element(get(self, NM(190), SITE(128729)), small9_82195); needObject(t206414); Value x_82197 = get(t206414, NM(0), SITE(128730)); Value y_82198 = get(t206414, NM(33), SITE(128731)); Value Y_82199 = get(t206414, NM(198), SITE(128732)); Value r_82200 = get(t206414, NM(97), SITE(128733));
(void)({ Value t206417 = get(self, NM(190), SITE(128736)); ({ const Value t206416 = ({ Obj* t206415 = object(8); copyInto(t206415, gone2_82194); t206415->put(NM(0), x_82197); t206415->put(NM(33), y_82198); t206415->put(NM(198), Y_82199); t206415->put(NM(97), r_82200); t206415->put(NM(2926), listed({element(get(gone2_82194, NM(2926), SITE(128734)), 0.0), Value(40.0), element(get(gone2_82194, NM(2926), SITE(128735)), 2.0), Value(40.0)})); t206415->put(NM(2465), Value(0.0)); t206415->put(NM(710), Value(0.0)); Value{t206415}; }); put(t206417, small9_82195, t206416); t206416; }); });
}
}
(void)({ const Value t206420 = ({ const Value t206418 = get(self, NM(190), SITE(128737)); ({ const Value t206419[] = {Value(function(w13944, "", 2, {n3_82193, D9_82192}, 2))}; invoke(t206418, NM(4), SITE(128738), t206419, uint32_t(1)); }); }); set(self, NM(190), t206420, SITE(128739)); t206420; });
}
}
(void)({ const Value t206423 = ({ const Value t206421 = get(self, NM(190), SITE(128740)); ({ const Value t206422[] = {Value(function(w13945, "", 1, {}, 2))}; invoke(t206421, NM(8), SITE(128741), t206422, uint32_t(1)); }); }); set(self, NM(180), t206423, SITE(128742)); t206423; });
(void)({ const double t206424 = (std::ceil(((num(red_82191) * 1.09) / 1000.0)) * 1000.0); set(self, NM(38), Value(t206424), SITE(128743)); t206424; });
for (Walk t206425(get(self, NM(190), SITE(128744))); t206425.next();) { Value c2_82204 = t206425.now();
{
(void)({ const double t206427 = ({ const double t206426 = 0.0; set(c2_82204, NM(951), Value(t206426), SITE(128745)); t206426; }); set(c2_82204, NM(3123), Value(t206427), SITE(128746)); t206427; });
if (equal(get(c2_82204, NM(107), SITE(128747)), TX(4732))) {
{
Value top2_82205 = get(c2_82204, NM(252), SITE(128748)); Value major_82206 = ({ const Value t206428 = get(c2_82204, NM(2454), SITE(128749)); truthy(t206428) ? t206428 : Value(1000.0); });
double need3_82207 = ((num(red_82191) * Jmax(1.0, Jmin(num(limiter_82188), 1.2))) * 1.015);
if (less(Value(need3_82207), top2_82205, 1)) {
{
(void)(top2_82205 = Value(({ double t206429 = std::ceil(((need3_82207 * 1.02) / num(major_82206))); (t206429 * num(major_82206)); })));
(void)({ const Value t206430 = null; set(c2_82204, NM(303), t206430, SITE(128750)); t206430; });
}
}
if (less(red_82191, Value((num(top2_82205) * 0.5)), 0)) {
(void)(top2_82205 = Value(({ double t206433 = (num(major_82206) * 2.0); Jmax(t206433, ({ double t206432 = std::ceil(({ double t206431 = (num(red_82191) * 1.3); (t206431 / num(major_82206)); })); (t206432 * num(major_82206)); })); })));
}
while ((({ Value t206434 = top2_82205; (num(t206434) / num(major_82206)); }) > 17.0)) {
(void)(major_82206 = Value((num(major_82206) * 2.0)));
}
(void)({ const Value t206435 = global(NM(2), SITE(128751)); ({ const Value t206436[] = {c2_82204, made(SHAPE(1970), {top2_82205, Value(0.0), major_82206, ({ const Value t206437 = get(c2_82204, NM(2435), SITE(128752)); truthy(t206437) ? t206437 : Value(1000.0); }), red_82191})}; invoke(t206435, NM(400), SITE(128753), t206436, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t206438 = self; invoke(t206438, NM(830), SITE(128754), nullptr, uint32_t(0)); });
return undefined;
}
// door 124625
Value w14071(const Call& c) { (void)c;     Value D9_82842 = c[0]; 
Value T4_82843 = TX(12866);
(void)({ const Value t208284 = D9_82842; ({ const Value t208285[] = {T4_82843, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t208284, NM(154), SITE(130015), t208285, uint32_t(2)); }); });
(void)({ const Value t208286 = D9_82842; ({ const Value t208287[] = {T4_82843, listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208286, NM(192), SITE(130016), t208287, uint32_t(2)); }); });
(void)({ const Value t208288 = D9_82842; ({ const Value t208289[] = {TX(12867), Value(0.45), TX(1408), Value(0.8)}; invoke(t208288, NM(156), SITE(130017), t208289, uint32_t(4)); }); });
(void)({ const Value t208290 = D9_82842; ({ const Value t208291[] = {TX(12847), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t208290, NM(156), SITE(130018), t208291, uint32_t(4)); }); });
(void)({ const Value t208292 = D9_82842; ({ const Value t208293[] = {({ const Value t208294 = D9_82842; ({ const Value t208295[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t208294, NM(204), SITE(130019), t208295, uint32_t(5)); }); }), TX(1408)}; invoke(t208292, NM(154), SITE(130020), t208293, uint32_t(2)); }); });
(void)({ const Value t208296 = D9_82842; ({ const Value t208297[] = {TX(12868), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208296, NM(192), SITE(130021), t208297, uint32_t(3)); }); });
(void)({ const Value t208298 = D9_82842; ({ const Value t208299[] = {TX(12869), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t208298, NM(154), SITE(130022), t208299, uint32_t(4)); }); });
(void)({ const Value t208300 = D9_82842; ({ const Value t208301[] = {TX(12870), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t208300, NM(156), SITE(130023), t208301, uint32_t(5)); }); });
return undefined;
}
// function 125358
Value w14117(const Call& c) { (void)c;   Box* u_82993 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t209223 = listOf(c[0]); Value a2_82994 = element(t209223, 0.0); Value b_82995 = element(t209223, 1.0); 
return listed({add(u_82993->v, a2_82994), add(Value(((-28.0) - ((num(u_82993->v) - 46.0) * 0.12))), b_82995)});
}
// function 125868
Value w14172(const Call& c) { (void)c;   const Value x_83200 = c.fn->held_()[0];  Value a2_83226 = c[0]; Value b_83227 = c[1]; Value r_83228 = c[2]; Value s2_83229 = c[3]; 
if (less(r_83228, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t209899 = x_83200; ({ const Value t209900[] = {add(a2_83226, Value((num(r_83228) * std::cos((-2.9))))), add(b_83227, Value((num(s2_83229) * std::sin((-2.9)))))}; invoke(t209899, NM(139), SITE(131033), t209900, uint32_t(2)); }); });
(void)({ const Value t209901 = x_83200; ({ const Value t209902[] = {a2_83226, b_83227, r_83228, s2_83229, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t209901, NM(133), SITE(131034), t209902, uint32_t(7)); }); });
return undefined;
}
// fires 126108
Value w14223(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_3733;
}
// hoistHook 126112
Value w14227(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_3739;
}
// boxstand 126386
Value w14287(const Call& c) { (void)c;     Value p_83394 = c[0]; Value h4_83395 = c[1]; 
(void)({ const Value t210115 = p_83394; ({ const Value t210116[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_83395}), listed({Value((-0.17)), h4_83395})}), TX(13016)}; invoke(t210115, NM(571), SITE(131181), t210116, uint32_t(2)); }); });
(void)({ const Value t210117 = p_83394; ({ const Value t210118[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_83395) - 0.07))}), listed({Value((-0.1)), Value((num(h4_83395) - 0.07))})}), TX(13017), Value(0.0)}; invoke(t210117, NM(571), SITE(131182), t210118, uint32_t(3)); }); });
(void)({ const Value t210119 = p_83394; ({ const Value t210120[] = {Value((-0.19)), Value((num(h4_83395) - 0.025)), Value(0.38), Value(0.025), TX(197), Value(1.0), Value(0.008)}; invoke(t210119, NM(97), SITE(131183), t210120, uint32_t(7)); }); });
return undefined;
}
// bench 126678
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value p_83474 = c[0]; Value t210435 = c[1]; if (t210435.undef()) t210435 = Value(object()); Value s2_83475 = t210435; 
(void)({ const Value t210436 = p_83474; ({ const Value t210437[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t210436, NM(281), SITE(131350), t210437, uint32_t(3)); }); });
for (Walk t210438(listed({Value(0.06), Value(1.46)})); t210438.next();) { Value a2_83476 = t210438.now();
(void)({ const Value t210439 = p_83474; ({ const Value t210440[] = {a2_83476, Value(0.0), Value(0.08), Value(0.8), G.OLD2_3718}; invoke(t210439, NM(97), SITE(131351), t210440, uint32_t(5)); }); });
}
(void)({ const Value t210441 = p_83474; ({ const Value t210442[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(13058)}; invoke(t210441, NM(97), SITE(131352), t210442, uint32_t(5)); }); });
(void)({ const Value t210443 = p_83474; ({ const Value t210444[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t210445 = p_83474; ({ const Value t210446[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(13059)}), listed({Value(1.0), TX(3952)})}; invoke(t210445, NM(192), SITE(131353), t210446, uint32_t(6)); }); })}; invoke(t210443, NM(97), SITE(131354), t210444, uint32_t(5)); }); });
for (Walk t210447(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t210447.next();) { const Value t210448 = listOf(t210447.now()); Value a2_83477 = element(t210448, 0.0); Value b_83478 = element(t210448, 1.0);
(void)({ const Value t210449 = p_83474; ({ const Value t210450[] = {listed({listed({a2_83477, Value(0.868)}), listed({b_83478, Value(0.866)})}), TX(13060), Value(0.012)}; invoke(t210449, NM(156), SITE(131355), t210450, uint32_t(3)); }); });
}
(void)({ const Value t210451 = p_83474; ({ const Value t210452[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3547)}; invoke(t210451, NM(97), SITE(131356), t210452, uint32_t(5)); }); });
(void)({ const Value t210453 = p_83474; ({ const Value t210454[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK21_3720}; invoke(t210453, NM(80), SITE(131357), t210454, uint32_t(4)); }); });
return undefined;
}
// jacket 126834
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value p_83537 = c[0]; 
(void)({ const Value t210684 = p_83537; ({ const Value t210685[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL6_3715}; invoke(t210684, NM(80), SITE(131487), t210685, uint32_t(4)); }); });
(void)({ const Value t210686 = p_83537; ({ const Value t210687[] = {TX(13107), ({ const Value t210688 = p_83537; ({ const Value t210689[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(13108)}), listed({Value(0.5), TX(13109)}), listed({Value(1.0), TX(13110)})}; invoke(t210688, NM(192), SITE(131488), t210689, uint32_t(7)); }); })}; invoke(t210686, NM(755), SITE(131489), t210687, uint32_t(2)); }); });
(void)({ const Value t210690 = p_83537; ({ const Value t210691[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(13111), Value(0.012)}; invoke(t210690, NM(156), SITE(131490), t210691, uint32_t(3)); }); });
(void)({ const Value t210692 = p_83537; ({ const Value t210693[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2275)}; invoke(t210692, NM(97), SITE(131491), t210693, uint32_t(5)); }); });
(void)({ const Value t210694 = p_83537; ({ const Value t210695[] = {TX(13112), Value((-0.1)), Value(0.508), Value(0.034), TX(3537)}; invoke(t210694, NM(93), SITE(131492), t210695, uint32_t(5)); }); });
(void)({ const Value t210696 = p_83537; ({ const Value t210697[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(13113), Value(0.01)}; invoke(t210696, NM(156), SITE(131493), t210697, uint32_t(3)); }); });
(void)({ const Value t210698 = p_83537; ({ const Value t210699[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(13113), Value(0.01)}; invoke(t210698, NM(156), SITE(131494), t210699, uint32_t(3)); }); });
return undefined;
}
// function 126968
Value w14353(const Call& c) { (void)c;     Value p2_83619 = c[0]; 
(void)({ const Value t210925 = p2_83619; ({ const Value t210926[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2522)}; invoke(t210925, NM(97), SITE(131625), t210926, uint32_t(5)); }); });
return undefined;
}
// still 127298
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value x_83728 = c[0]; Value V3_83729 = c[1]; Value P14_83730 = c[2]; Value s2_83731 = c[3]; 
const Value t211144 = V3_83729; needObject(t211144); Value k_83732 = get(t211144, NM(107), SITE(131749)); Value X_83733 = get(t211144, NM(76), SITE(131750)); Value g_83734 = get(t211144, NM(33), SITE(131751)); Value w_83735 = get(t211144, NM(32), SITE(131752)); Value h4_83736 = get(t211144, NM(155), SITE(131753)); Value B8_83737 = get(V3_83729, NM(799), SITE(131754)); Value R3_83738 = ({ const Value t211145[] = {Value(37.0)}; call(G.rng_3780, undefined, t211145, uint32_t(1)); }); Value p_83739 = ({ const Value t211146[] = {x_83728, k_83732}; construct(G.Pen4_3714, t211146, uint32_t(2)); }); double L2_83740 = (num(w_83735) / num(k_83732));
Value G14_83741 = ({ const Value t211147 = x_83728; ({ const Value t211148[] = {Value(0.0), Value(0.0), Value(0.0), B8_83737}; invoke(t211147, NM(225), SITE(131755), t211148, uint32_t(4)); }); });
(void)({ const Value t211149 = G14_83741; ({ const Value t211150[] = {Value(0.0), TX(13219)}; invoke(t211149, NM(226), SITE(131756), t211150, uint32_t(2)); }); });
(void)({ const Value t211151 = G14_83741; ({ const Value t211152[] = {Value(1.0), TX(13220)}; invoke(t211151, NM(226), SITE(131757), t211152, uint32_t(2)); }); });
(void)({ const Value t211153 = G14_83741; set(x_83728, NM(49), t211153, SITE(131758)); t211153; });
(void)({ const Value t211154 = x_83728; ({ const Value t211155[] = {Value(0.0), Value(0.0), w_83735, B8_83737}; invoke(t211154, NM(235), SITE(131759), t211155, uint32_t(4)); }); });
(void)({ const Value t211156 = p_83739; ({ const Value t211157[] = {Value(0.0), B8_83737, Value(function(w14401, "", 1, {Value(L2_83740), R3_83738}, 2))}; invoke(t211156, NM(6), SITE(131760), t211157, uint32_t(3)); }); });
(void)(G14_83741 = ({ const Value t211158 = x_83728; ({ const Value t211159[] = {Value(0.0), B8_83737, Value(0.0), g_83734}; invoke(t211158, NM(225), SITE(131761), t211159, uint32_t(4)); }); }));
(void)({ const Value t211160 = G14_83741; ({ const Value t211161[] = {Value(0.0), TX(13221)}; invoke(t211160, NM(226), SITE(131762), t211161, uint32_t(2)); }); });
(void)({ const Value t211162 = G14_83741; ({ const Value t211163[] = {Value(1.0), TX(13222)}; invoke(t211162, NM(226), SITE(131763), t211163, uint32_t(2)); }); });
(void)({ const Value t211164 = G14_83741; set(x_83728, NM(49), t211164, SITE(131764)); t211164; });
(void)({ const Value t211165 = x_83728; ({ const Value t211166[] = {Value(0.0), B8_83737, w_83735, Value((num(h4_83736) - num(B8_83737)))}; invoke(t211165, NM(235), SITE(131765), t211166, uint32_t(4)); }); });
{ double n3_83749 = 0.0;
for (; (n3_83749 < (L2_83740 * 110.0)); (n3_83749 = (n3_83749 + 1.0))) {
{
(void)({ const Value t211168 = (less(call(R3_83738, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13223) : TX(13224)); set(x_83728, NM(49), t211168, SITE(131766)); t211168; });
(void)({ const Value t211169 = x_83728; ({ const Value t211170[] = {Value((num(call(R3_83738, undefined, nullptr, uint32_t(0))) * num(w_83735))), add(B8_83737, Value(({ Value t211171 = call(R3_83738, undefined, nullptr, uint32_t(0)); (num(t211171) * (num(h4_83736) - num(B8_83737))); }))), Value(2.0), Value(1.4)}; invoke(t211169, NM(235), SITE(131767), t211170, uint32_t(4)); }); });
}
} }
(void)({ const Value t211172 = TX(13225); set(x_83728, NM(131), t211172, SITE(131768)); t211172; });
for (Walk t211173(listed({Value(0.2), Value(0.04)})); t211173.next();) { Value y_83750 = t211173.now();
{
(void)({ const double t211174 = (0.1 * num(k_83732)); set(x_83728, NM(135), Value(t211174), SITE(131769)); t211174; });
(void)({ const Value t211175 = x_83728; invoke(t211175, NM(132), SITE(131770), nullptr, uint32_t(0)); });
(void)({ const Value t211176 = x_83728; ({ const Value t211177[] = {Value(0.0), Value((num(g_83734) - (num(y_83750) * num(k_83732))))}; invoke(t211176, NM(139), SITE(131771), t211177, uint32_t(2)); }); });
(void)({ const Value t211178 = x_83728; ({ const Value t211179[] = {({ const Value t211180[] = {Value((num(get(P14_83730, NM(310), SITE(131772))) - 0.5))}; call(X_83733, undefined, t211180, uint32_t(1)); }), Value((num(g_83734) - (num(y_83750) * num(k_83732))))}; invoke(t211178, NM(138), SITE(131773), t211179, uint32_t(2)); }); });
(void)({ const Value t211181 = x_83728; invoke(t211181, NM(136), SITE(131774), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plan 127956
Value w14470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84014 = c[0]; 
double d_84015 = ({ Value t211754 = ({ const Value t211753 = get(p_84014, NM(0), SITE(132027)); !t211753.none() ? t211753 : ({ Value t211752 = get(self, NM(0), SITE(132028)); add(t211752, get(p_84014, NM(1752), SITE(132029))); }); }); (num(t211754) - num(get(self, NM(0), SITE(132030)))); }); double f3_84016 = std::fabs(d_84015);
(void)({ const double t211755 = ((d_84015 < 0.0) ? (-1.0) : 1.0); set(p_84014, NM(85), Value(t211755), SITE(132031)); t211755; });
(void)({ const double t211756 = 0.26; set(p_84014, NM(571), Value(t211756), SITE(132032)); t211756; });
(void)({ const double t211757 = 0.0; set(p_84014, NM(896), Value(t211757), SITE(132033)); t211757; });
(void)({ const double t211758 = f3_84016; set(p_84014, NM(11), Value(t211758), SITE(132034)); t211758; });
if (truthy(get(p_84014, NM(304), SITE(132035)))) {
{
(void)({ const double t211759 = 1.0; set(p_84014, NM(449), Value(t211759), SITE(132036)); t211759; });
return undefined;
}
}
double n3_84017 = Jmax(1.0, std::ceil(((f3_84016 / (G.LONG5_3838 / 2.0)) - 0.12)));
(void)({ const double t211760 = Jmax(0.02, ((f3_84016 / n3_84017) * 2.0)); set(p_84014, NM(190), Value(t211760), SITE(132037)); t211760; });
(void)({ const double t211762 = ({ Value t211761 = get(p_84014, NM(190), SITE(132038)); (num(t211761) / G.LONG5_3838); }); set(p_84014, NM(449), Value(t211762), SITE(132039)); t211762; });
(void)({ const double t211766 = ({ double t211765 = (1.3 * std::sqrt(num(({ const Value t211763[] = {get(p_84014, NM(449), SITE(132040)), Value(0.3), Value(1.05)}; call(G.clamp18_3816, undefined, t211763, uint32_t(3)); })))); (t211765 * num(({ const Value t211764 = get(p_84014, NM(991), SITE(132041)); truthy(t211764) ? t211764 : Value(1.0); }))); }); set(p_84014, NM(141), Value(t211766), SITE(132042)); t211766; });
(void)({ const double t211767 = n3_84017; set(p_84014, NM(589), Value(t211767), SITE(132043)); t211767; });
return undefined;
}
// face4 129347
double f14554(double i_84547, Value X02_84516, Value k_84507, double bend3_84534) { Globals& G = *now_; 
return ({ double t213735 = (num(X02_84516) - (0.02 * num(k_84507))); (t213735 - ((bend3_84534 * (1.0 - num(element(G.RAILS_3884, (i_84547 + 1.0))))) * 0.6)); });
}
// P14 130622
Value f14631(double u_85251, double v_85252, double w_85253, Value E12_85254, Value E2_85255, Value E32_85256, double dx_85226, double dy_85227, double dz_85228) { 
return listed({Value(({ double t215569 = ({ double t215568 = (dx_85226 + (num(element(E12_85254, 0.0)) * u_85251)); (t215568 + (num(element(E2_85255, 0.0)) * v_85252)); }); (t215569 + (num(element(E32_85256, 0.0)) * w_85253)); })), Value(({ double t215571 = ({ double t215570 = (dy_85227 + (num(element(E12_85254, 1.0)) * u_85251)); (t215570 + (num(element(E2_85255, 1.0)) * v_85252)); }); (t215571 + (num(element(E32_85256, 1.0)) * w_85253)); })), Value(({ double t215573 = ({ double t215572 = (dz_85228 + (num(element(E12_85254, 2.0)) * u_85251)); (t215572 + (num(element(E2_85255, 2.0)) * v_85252)); }); (t215573 + (num(element(E32_85256, 2.0)) * w_85253)); }))});
}
// frame 132107
Value w14803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t217575; t217575 = ({ const Value t217576 = get(self, NM(456), SITE(137476)); if (t217576.none()) goto L217574; ({ const Value t217577[] = {null}; invoke(t217576, NM(271), SITE(137477), t217577, uint32_t(1)); }); }); L217574: t217575; });
return undefined;
}
// function 133477
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value e_86438 = c[0]; 
return Value((({ double t220325 = ({ Value t220321 = ({ const Value t220318[] = {e_86438, TX(1895), TX(7226), TX(13521), TX(13555), TX(13522), TX(1760)}; call(G.at9_3983, undefined, t220318, uint32_t(7)); }); (num(t220321) * num(add(({ const Value t220319 = e_86438; ({ const Value t220320[] = {Value(1600.0)}; invoke(t220319, NM(173), SITE(139528), t220320, uint32_t(1)); }); }), Value(0.4)))); }); (t220325 * num(({ Value t220324 = ({ const Value t220322[] = {e_86438, Value(6.0), Value(9.0)}; call(G.hours_3984, undefined, t220322, uint32_t(3)); }); add(t220324, Value((0.8 * num(({ const Value t220323[] = {e_86438, Value(15.5), Value(18.4)}; call(G.hours_3984, undefined, t220323, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 134117
Value w15340(const Call& c) { (void)c;   const Value v_86836 = c.fn->held_()[0];  Value r_86840 = c[0]; 
return Value(equal(get(r_86840, NM(141), SITE(140914)), v_86836));
}
// function 134719
Value w15404(const Call& c) { (void)c;     Value p_87115 = c[0]; 
return Value(!equal(get(p_87115, NM(1960), SITE(141861)), TX(190)));
}
// function 134834
Value w15412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_87152 = c[0]; 
return Value(({ Value t223536 = get(element(get(self, NM(3461), SITE(142005)), k2_87152), NM(62), SITE(142006)); equal(t223536, get(self, NM(62), SITE(142007))); }));
}
// start 134938
Value w15430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87198 = c[0]; 
bool own8_87199 = equal(get(p_87198, NM(1960), SITE(142141)), TX(190));

if (((!own8_87199 && less(get(p_87198, NM(3361), SITE(142142)), Value(2.0), 0)) && ({ Value t223665 = lengthOf(({ const Value t223663 = get(self, NM(1323), SITE(142143)); ({ const Value t223664[] = {Value(function(w15432, "", 1, {p_87198}, 2))}; invoke(t223663, NM(4), SITE(142144), t223664, uint32_t(1)); }); }), SITE(142145)); less(t223665, Value((truthy(f15431(p_87198)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_87201 = made(SHAPE(2137), {get(p_87198, NM(107), SITE(142146)), p_87198, get(self, NM(93), SITE(142147)), ({ Value t223668 = get(self, NM(93), SITE(142148)); add(t223668, Value(({ Value t223667 = get(({ Value t223666 = get(self, NM(3329), SITE(142149)); element(t223666, get(p_87198, NM(107), SITE(142150))); }), NM(81), SITE(142151)); (num(t223667) / num(get(p_87198, NM(1552), SITE(142152)))); }))); })});
(void)({ const Value t223669 = get(self, NM(1323), SITE(142153)); ({ const Value t223670[] = {v_87201}; invoke(t223669, NM(5), SITE(142154), t223670, uint32_t(1)); }); });
(void)({ Value t223672; t223672 = ({ const Value t223673 = self; const Value t223674 = get(t223673, NM(1802), SITE(142155)); if (t223674.none()) goto L223671; ({ const Value t223675[] = {made(SHAPE(2138), {get(self, NM(93), SITE(142156)), get(p_87198, NM(107), SITE(142157)), get(p_87198, NM(871), SITE(142158)), get(p_87198, NM(1960), SITE(142159)), get(p_87198, NM(305), SITE(142160)), get(self, NM(1739), SITE(142161)), get(self, NM(173), SITE(142162)), Value(!!truthy(get(p_87198, NM(6), SITE(142163))))})}; call(t223674, t223673, t223675, uint32_t(1)); }); }); L223671: t223672; });
(void)({ const Value t223676 = self; ({ const Value t223677[] = {v_87201}; invoke(t223676, NM(1982), SITE(142164), t223677, uint32_t(1)); }); });
return v_87201;
}
// function 135819
Value w15522(const Call& c) { (void)c;   const Value d_87582 = c.fn->held_()[0]; const Value more7_87559 = c.fn->held_()[1]; const Value who4_87579 = c.fn->held_()[2]; const Value all6_87584 = c.fn->held_()[3];  Value f3_87590 = c[0]; Value n3_87591 = c[1]; 
return ({ const Value t224924 = ({ const Value t224919 = ({ const Value t224918 = get(d_87582, NM(2911), SITE(143365)); truthy(t224918) ? t224918 : Value(array()); }); ({ const Value t224920[] = {add(n3_87591, Value(1.0))}; invoke(t224919, NM(241), SITE(143366), t224920, uint32_t(1)); }); }); truthy(t224924) ? t224924 : ({ const Value t224921 = more7_87559; ({ const Value t224922[] = {listed({who4_87579, f3_87590, f15519(add(n3_87591, Value(1.0)), all6_87584), ({ const Value t224923 = get(d_87582, NM(1552), SITE(143367)); truthy(t224923) ? t224923 : Value(24000.0); })})}; invoke(t224921, NM(5), SITE(143368), t224922, uint32_t(1)); }); }); });
}
// function 135882
Value w15543(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value car3_87639 = c.fn->held_()[0];  Value q2_87648 = c[0]; 
return ({ const Value t225074 = car3_87639; ({ const Value t225075[] = {Value(function(w15544, "", 1, {q2_87648, self}, 2))}; invoke(t225074, NM(268), SITE(143478), t225075, uint32_t(1)); }); });
}
// rolls 136075
Value w15577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_87729 = ({ Value t225263 = G.ART_1119; element(t225263, get(self, NM(78), SITE(143645))); }); Value ax2_87730 = get(A3_87729, NM(552), SITE(143646)); Value d_87731 = get(get(self, NM(2108), SITE(143647)), NM(1962), SITE(143648));
if (equal(get(get(self, NM(2108), SITE(143649)), NM(9), SITE(143650)), TX(7993))) {
return Value(array());
}
return ({ const Value t225264 = ax2_87730; ({ const Value t225265[] = {Value(function(w15578, "", 2, {d_87731, ax2_87730}, 2))}; invoke(t225264, NM(4), SITE(143651), t225265, uint32_t(1)); }); });
}
// function 137358
Value w15665(const Call& c) { (void)c;     Value p_88379 = c[0]; Value q2_88380 = c[1]; 
return Value(({ Value t227168 = element(q2_88380, 0.0); (num(t227168) - num(element(p_88379, 0.0))); }));
}
// function 137477
Value w15676(const Call& c) { (void)c;     Value q2_88453 = c[0]; 
return Value((equal(get(q2_88453, NM(9), SITE(145507)), TX(17)) || equal(get(q2_88453, NM(9), SITE(145508)), TX(18))));
}
// set 138690
static Sleeper g15793(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_88895 = c[0]; 
if (!truthy(on13_88895)) {
{
(void)({ const bool t228875 = false; set(self, NM(171), Value(t228875), SITE(147340)); t228875; });
(void)({ const Value t228876 = TX(26); set(self, NM(494), t228876, SITE(147341)); t228876; });
(void)({ Value t228878; t228878 = ({ const Value t228879 = global(NM(1080), SITE(147342)); const Value t228880 = get(t228879, NM(3568), SITE(147343)); if (t228880.none()) goto L228877; ({ const Value t228881[] = {Value(false)}; call(t228880, t228879, t228881, uint32_t(1)); }); }); L228877: t228878; });
(void)({ const Value t228882[] = {TX(13787), get(self, NM(1859), SITE(147345))}; call(global(NM(3569), SITE(147344)), undefined, t228882, uint32_t(2)); });
(void)({ const Value t228883[] = {TX(13788), get(self, NM(3564), SITE(147347))}; call(global(NM(3569), SITE(147346)), undefined, t228883, uint32_t(2)); });
co_return ({ const Value t228884 = self; invoke(t228884, NM(2871), SITE(147348), nullptr, uint32_t(0)); });
}
}
Value D9_88896 = get(global(NM(1080), SITE(147349)), NM(3570), SITE(147350));
if (!truthy(D9_88896)) {
co_return ({ const Value t228885 = TX(189); set(self, NM(494), t228885, SITE(147351)); t228885; });
}
if (truthy(get(D9_88896, NM(3571), SITE(147352)))) {
{
{ bool t228888 = false; Value t228887; try {
if (!equal((co_await Wait{({ const Value t228889 = D9_88896; invoke(t228889, NM(3571), SITE(147353), nullptr, uint32_t(0)); })}), TX(13789))) {
co_return ({ const Value t228890 = TX(2606); set(self, NM(494), t228890, SITE(147354)); t228890; });
}
}
 catch (Thrown& t228886) { t228888 = true; t228887 = t228886.v; } if (t228888) { 
co_return ({ const Value t228891 = TX(47); set(self, NM(494), t228891, SITE(147355)); t228891; });
} }
}
}
if (!truthy(get(self, NM(171), SITE(147356)))) {
{
(void)({ const bool t228892 = true; set(self, NM(171), Value(t228892), SITE(147357)); t228892; });
(void)({ const Value t228893 = self; invoke(t228893, NM(2871), SITE(147358), nullptr, uint32_t(0)); });
(void)({ Value t228895; t228895 = ({ const Value t228896 = global(NM(1080), SITE(147359)); const Value t228897 = get(t228896, NM(3568), SITE(147360)); if (t228897.none()) goto L228894; ({ const Value t228898[] = {Value(true)}; call(t228897, t228896, t228898, uint32_t(1)); }); }); L228894: t228895; });
(void)({ const Value t228899[] = {TX(13787), get(self, NM(1859), SITE(147362))}; call(global(NM(2214), SITE(147361)), undefined, t228899, uint32_t(2)); });
(void)({ const Value t228900[] = {TX(13788), get(self, NM(3564), SITE(147364))}; call(global(NM(2214), SITE(147363)), undefined, t228900, uint32_t(2)); });
(void)({ const Value t228901 = TX(2241); set(self, NM(494), t228901, SITE(147365)); t228901; });
(void)(co_await Wait{({ const Value t228902[] = {Value(function(w15794, "", 1, {}, 2))}; construct(global(NM(1742), SITE(147366)), t228902, uint32_t(1)); })});
if ((equal(get(self, NM(523), SITE(147367)), null) && !truthy(get(self, NM(93), SITE(147368))))) {
(void)({ const Value t228903 = TX(189); set(self, NM(494), t228903, SITE(147369)); t228903; });
}
}
}
co_return get(self, NM(494), SITE(147370));
}
Value w15793(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15793(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodyBill 140162
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value i_89219 = c[0]; Value points_89220 = c[1]; 
return Value(Jmax(120.0, (((num(points_89220) * ({ Value t229731 = get(element(G.CARS3_4161, i_89219), NM(1878), SITE(148009)); (num(t229731) - num(get(element(G.CARS3_4161, i_89219), NM(1874), SITE(148010)))); })) / 55.0) * 1.9)));
}
// person5 140240
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89254 = c[0]; Value id_89255 = c[1]; 
return ({ const Value t229798 = ({ const Value t229792 = element(G.RIVALS_4204, id_89255); truthy(t229792) ? t229792 : ({ Value t229789; t229789 = ({ const Value t229791 = ({ const Value t229790 = get(s2_89254, NM(1899), SITE(148071)); if (t229790.none()) goto L229788; get(t229790, NM(1370), SITE(148072)); }); if (t229791.none()) goto L229788; element(t229791, id_89255); }); L229788: t229789; }); }); truthy(t229798) ? t229798 : ({ const Value t229796 = ({ const Value t229795 = ({ const Value t229793 = global(NM(2), SITE(148073)); ({ const Value t229794[] = {get(s2_89254, NM(1835), SITE(148074))}; invoke(t229793, NM(1114), SITE(148075), t229794, uint32_t(1)); }); }); invoke(t229795, NM(605), SITE(148076), nullptr, uint32_t(0)); }); ({ const Value t229797[] = {Value(function(w15942, "", 1, {id_89255}, 2))}; invoke(t229796, NM(326), SITE(148077), t229797, uint32_t(1)); }); }); });
}
// nameOf 140241
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89257 = c[0]; Value id_89258 = c[1]; 
return ({ const Value t229802 = ({ Value t229800; t229800 = ({ const Value t229801 = element(G.RIVALS_4204, id_89258); if (t229801.none()) goto L229799; get(t229801, NM(86), SITE(148079)); }); L229799: t229800; }); truthy(t229802) ? t229802 : id_89258; });
}
// builtHorn 140295
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value i_89286 = c[0]; 
return made(SHAPE(628), {(truthy(({ Value t229849; t229849 = ({ const Value t229850 = element(G.BUILT_4254, i_89286); if (t229850.none()) goto L229848; get(t229850, NM(86), SITE(148104)); }); L229848: t229849; })) ? ({ const Value t229847 = ({ Value t229844; t229844 = ({ const Value t229846 = ({ const Value t229845[] = {get(element(G.BUILT_4254, i_89286), NM(86), SITE(148102))}; call(G.hornAt_4256, undefined, t229845, uint32_t(1)); }); if (t229846.none()) goto L229843; get(t229846, NM(18), SITE(148103)); }); L229843: t229844; }); truthy(t229847) ? t229847 : TX(13847); }) : (truthy(element(G.BUILT_4254, i_89286)) ? TX(189) : TX(13847))), ({ const Value t229854 = ({ Value t229852; t229852 = ({ const Value t229853 = element(G.BUILT_4254, i_89286); if (t229853.none()) goto L229851; get(t229853, NM(60), SITE(148105)); }); L229851: t229852; }); truthy(t229854) ? t229854 : TX(13848); })});
}
// function 140714
Value w16059(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89391 = c.fn->held_()[0];  Value c2_89392 = c[0]; 
return ({ const Value t230067 = ({ const Value t230064[] = {s2_89391, c2_89392}; call(G.fit_4299, undefined, t230064, uint32_t(2)); }); !truthy(t230067) ? t230067 : ({ const Value t230065 = get(c2_89392, NM(1801), SITE(148276)); ({ const Value t230066[] = {Value(function(w16060, "", 1, {}, 2))}; invoke(t230065, NM(8), SITE(148277), t230066, uint32_t(1)); }); }); });
}
// shortly 142571
Value w16218(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89777 = c[0]; Value s2_89778 = c[1]; 
return (equal(get(q2_89777, NM(9), SITE(149332)), TX(511)) ? glue({TX(14131), ({ const Value t231390[] = {({ const Value t231391[] = {s2_89778, element(get(q2_89777, NM(1882), SITE(149314)), 0.0)}; call(G.pays_4353, undefined, t231391, uint32_t(2)); })}; call(G.money_4150, undefined, t231390, uint32_t(1)); }), TX(14132)}) : (equal(get(q2_89777, NM(9), SITE(149331)), TX(2928)) ? glue({TX(14133), ({ const Value t231392[] = {({ const Value t231393[] = {s2_89778, element(get(q2_89777, NM(1882), SITE(149315)), 0.0)}; call(G.pays_4353, undefined, t231393, uint32_t(2)); })}; call(G.money_4150, undefined, t231392, uint32_t(1)); }), TX(14132)}) : (equal(get(q2_89777, NM(167), SITE(149330)), TX(3000)) ? glue({TX(14134), ({ const Value t231394[] = {({ const Value t231395[] = {s2_89778, element(get(q2_89777, NM(1882), SITE(149316)), 0.0)}; call(G.pays_4353, undefined, t231395, uint32_t(2)); })}; call(G.money_4150, undefined, t231394, uint32_t(1)); }), TX(14132)}) : (equal(get(q2_89777, NM(9), SITE(149329)), TX(2799)) ? glue({TX(14135), ({ const Value t231396[] = {({ const Value t231397[] = {s2_89778, element(get(q2_89777, NM(1882), SITE(149317)), 0.0)}; call(G.pays_4353, undefined, t231397, uint32_t(2)); })}; call(G.money_4150, undefined, t231396, uint32_t(1)); }), TX(14132)}) : (equal(get(q2_89777, NM(9), SITE(149328)), TX(3005)) ? glue({Value(Jpow(2.0, num(get(q2_89777, NM(930), SITE(149318))))), TX(14136), ({ const Value t231398[] = {({ const Value t231399[] = {s2_89778, element(get(q2_89777, NM(1882), SITE(149319)), 0.0)}; call(G.pays_4353, undefined, t231399, uint32_t(2)); })}; call(G.money_4150, undefined, t231398, uint32_t(1)); }), TX(14132)}) : (truthy(get(q2_89777, NM(192), SITE(149327))) ? (truthy(get(get(q2_89777, NM(192), SITE(149322)), NM(775), SITE(149323))) ? TX(14137) : glue({({ const Value t231400[] = {get(get(q2_89777, NM(192), SITE(149320)), NM(1934), SITE(149321))}; call(G.money_4150, undefined, t231400, uint32_t(1)); }), TX(14138)})) : (equal(get(q2_89777, NM(9), SITE(149326)), TX(2984)) ? (equal(get(q2_89777, NM(167), SITE(149324)), TX(3028)) ? TX(14139) : TX(14140)) : get(q2_89777, NM(60), SITE(149325)))))))));
}
// function 142811
Value w16355(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90035 = c.fn->held_()[0];  Value v_90042 = c[0]; 
return ({ const Value t232606[] = {glue({TX(14537), ({ const Value t232607[] = {v_90042}; call(G.money_4150, undefined, t232607, uint32_t(1)); })}), listed({TX(2788), v_90042}), made(SHAPE(2257), {v_90042, glue({TX(14538), ({ const Value t232608[] = {Value((num(v_90042) * 1.12))}; call(G.money_4150, undefined, t232608, uint32_t(1)); }), TX(2624)}), (({ Value t232610 = get(get(s2_90035, NM(1815), SITE(150616)), NM(3628), SITE(150617)); less(t232610, ({ const Value t232609[] = {s2_90035}; call(G.stamp2_4243, undefined, t232609, uint32_t(1)); }), 1); }) ? TX(14007) : TX(26))})}; call(G.ch_4359, undefined, t232606, uint32_t(3)); });
}
// rng2 143399
Value w16431(const Call& c) { (void)c;     Box* s2_90217 = box(c[0]); 
return Value(function(w16432, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90217), 0)}, 2));
}
// coated 143847
Value w16485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90320 = c[0]; Value V3_90321 = c[1]; Value s2_90322 = c[2]; 
Value q2_90323 = get(s2_90322, NM(2106), SITE(151604)); Value to_90324 = get(self, NM(990), SITE(151605)); Value rest5_90325 = ({ Obj* t233369 = object(2); copyInto(t233369, s2_90322); t233369->put(NM(2106), null); Value{t233369}; }); Value M6_90326 = ({ const Value t233374 = get(q2_90323, NM(807), SITE(151606)); !truthy(t233374) ? t233374 : ({ Value t233371; t233371 = ({ const Value t233372 = x_90320; const Value t233373 = get(t233372, NM(1291), SITE(151607)); if (t233373.none()) goto L233370; call(t233373, t233372, nullptr, uint32_t(0)); }); L233370: t233371; }); }); Value k_90327 = get(V3_90321, NM(107), SITE(151608)); Value X_90328 = ({ const Value t233375 = V3_90321; ({ const Value t233376[] = {get(get(self, NM(1153), SITE(151609)), NM(297), SITE(151610))}; invoke(t233375, NM(76), SITE(151611), t233376, uint32_t(1)); }); });
if (truthy(get(q2_90323, NM(807), SITE(151612)))) {
{
(void)({ const Value t233377 = get(q2_90323, NM(127), SITE(151613)); set(self, NM(990), t233377, SITE(151614)); t233377; });
(void)({ const Value t233378 = self; ({ const Value t233379[] = {x_90320, V3_90321, rest5_90325}; invoke(t233378, NM(271), SITE(151615), t233379, uint32_t(3)); }); });
(void)({ const Value t233380 = to_90324; set(self, NM(990), t233380, SITE(151616)); t233380; });
}
} else {
(void)({ const Value t233381 = self; ({ const Value t233382[] = {x_90320, V3_90321, rest5_90325}; invoke(t233381, NM(271), SITE(151617), t233382, uint32_t(3)); }); });
}
if (truthy(({ const Value t233383 = M6_90326; !truthy(t233383) ? t233383 : lengthOf(get(q2_90323, NM(807), SITE(151618)), SITE(151619)); }))) {
{
Value W6_90329 = get(get(x_90320, NM(1461), SITE(151620)), NM(51), SITE(151621)); Value H5_90330 = get(get(x_90320, NM(1461), SITE(151622)), NM(338), SITE(151623)); Value page4_90331 = Value(function(w16486, "page4", 1, {W6_90329, H5_90330, M6_90326, self}, 2)); Value a2_90332 = ({ const Value t233384[] = {Value(0.0)}; call(page4_90331, undefined, t233384, uint32_t(1)); }); Value b_90333 = ({ const Value t233385[] = {Value(1.0)}; call(page4_90331, undefined, t233385, uint32_t(1)); });
(void)({ const Value t233386 = self; ({ const Value t233387[] = {a2_90332, V3_90321, rest5_90325}; invoke(t233386, NM(271), SITE(151624), t233387, uint32_t(3)); }); });
(void)({ const Value t233388 = TX(2247); set(b_90333, NM(49), t233388, SITE(151625)); t233388; });
(void)({ const double t233389 = 0.34; set(b_90333, NM(151), Value(t233389), SITE(151626)); t233389; });
for (Walk t233390(get(q2_90323, NM(807), SITE(151627))); t233390.next();) { const Value t233391 = listOf(t233390.now()); Value x02_90336 = element(t233391, 0.0); Value x12_90337 = element(t233391, 1.0); Value y02_90338 = element(t233391, 2.0); Value y12_90339 = element(t233391, 3.0);
{ double n3_90340 = 0.0;
for (; (n3_90340 < 8.0); (n3_90340 = (n3_90340 + 1.0))) {
{
double e_90341 = (((n3_90340 - 5.0) * 0.022) * num(k_90327));
(void)({ const Value t233393 = b_90333; ({ const Value t233394[] = {Value((num(add(X_90328, Value((num(x02_90336) * num(k_90327))))) - e_90341)), Value((({ Value t233395 = get(V3_90321, NM(33), SITE(151628)); (num(t233395) - (num(y12_90339) * num(k_90327))); }) - e_90341)), Value((((num(x12_90337) - num(x02_90336)) * num(k_90327)) + (2.0 * e_90341))), Value((((num(y12_90339) - num(y02_90338)) * num(k_90327)) + (2.0 * e_90341)))}; invoke(t233393, NM(235), SITE(151629), t233394, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t233396 = a2_90332; ({ const Value t233397[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233396, NM(1008), SITE(151630), t233397, uint32_t(6)); }); });
(void)({ const Value t233398 = TX(1723); set(a2_90332, NM(273), t233398, SITE(151631)); t233398; });
(void)({ const Value t233399 = a2_90332; ({ const Value t233400[] = {get(b_90333, NM(1461), SITE(151632)), Value(0.0), Value(0.0)}; invoke(t233399, NM(152), SITE(151633), t233400, uint32_t(3)); }); });
(void)({ const Value t233401 = x_90320; invoke(t233401, NM(54), SITE(151634), nullptr, uint32_t(0)); });
(void)({ const Value t233402 = x_90320; ({ const Value t233403[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233402, NM(1008), SITE(151635), t233403, uint32_t(6)); }); });
(void)({ const Value t233404 = x_90320; ({ const Value t233405[] = {get(a2_90332, NM(1461), SITE(151636)), Value(0.0), Value(0.0)}; invoke(t233404, NM(152), SITE(151637), t233405, uint32_t(3)); }); });
(void)({ const Value t233406 = x_90320; invoke(t233406, NM(61), SITE(151638), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_90323, NM(816), SITE(151639)))) {
(void)({ const Value t233407 = self; ({ const Value t233408[] = {x_90320, V3_90321, get(q2_90323, NM(816), SITE(151640))}; invoke(t233407, NM(816), SITE(151641), t233408, uint32_t(3)); }); });
}
return undefined;
}
// function 143908
Value w16489(const Call& c) { (void)c;   const Value B8_90363 = c.fn->held_()[0];  Value a2_90365 = c[0]; Value b_90366 = c[1]; Value i_90367 = c[2]; 
return (({ double t233516 = ({ double t233512 = ({ Value t233510 = element(b_90366, 2.0); (num(t233510) - num(element(b_90366, 0.0))); }); (t233512 * ({ Value t233511 = element(b_90366, 3.0); (num(t233511) - num(element(b_90366, 1.0))); })); }); (t233516 > ({ double t233515 = ({ Value t233513 = element(element(B8_90363, a2_90365), 2.0); (num(t233513) - num(element(element(B8_90363, a2_90365), 0.0))); }); (t233515 * ({ Value t233514 = element(element(B8_90363, a2_90365), 3.0); (num(t233514) - num(element(element(B8_90363, a2_90365), 1.0))); })); })); }) ? i_90367 : a2_90365);
}
// function 144235
Value w16527(const Call& c) { (void)c;   const Value c2_90477 = c.fn->held_()[0];  Value p_90478 = c[0]; 
(void)({ const Value t233766 = p_90478; ({ const Value t233767[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2505), Value(1.0), Value(0.02)}; invoke(t233766, NM(97), SITE(151983), t233767, uint32_t(7)); }); });
(void)({ const Value t233768 = p_90478; ({ const Value t233769[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(2505), Value(0.02)}; invoke(t233768, NM(215), SITE(151984), t233769, uint32_t(3)); }); });
double u_90479 = Jmod(num(get(c2_90477, NM(93), SITE(151985))), 6.0);
if ((u_90479 < 0.5)) {
(void)({ const Value t233770 = p_90478; ({ const Value t233771[] = {Value(0.2), Value((0.15 - ((u_90479 * u_90479) * 0.6))), Value(0.006), Value(0.01), TX(3438), Value(0.0)}; invoke(t233770, NM(586), SITE(151986), t233771, uint32_t(6)); }); });
}
return undefined;
}
// tugs 144301
Value w16536(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90501 = c[0]; Value b_90502 = c[1]; 
Value l_90503 = Value(array());
{ double q2_90504 = (M_PI / 14.0);
for (; ({ double t233802 = q2_90504; (t233802 < (num(b_90502) - 0.3)); }); (void)(q2_90504 = ({ double t233800 = q2_90504; (t233800 + (G.TAU58_3706 / 7.0)); }))) {
if (less(Value(q2_90504), a2_90501, 3)) {
(void)({ const Value t233803 = l_90503; ({ const Value t233804[] = {Value(q2_90504)}; invoke(t233803, NM(5), SITE(151997), t233804, uint32_t(1)); }); });
}
} }
return l_90503;
}
// function 145227
Value w16673(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90785 = c.fn->held_()[0]; const Value a2_90786 = c.fn->held_()[1]; const Value t_90787 = c.fn->held_()[2]; const Value pull2_90788 = c.fn->held_()[3]; const Value side7_90789 = c.fn->held_()[4];  Value p2_90790 = c[0]; 
return ({ const Value t234531[] = {p2_90790, hook_90785, a2_90786, t_90787, pull2_90788, side7_90789}; call(G.blockAt_4487, undefined, t234531, uint32_t(6)); });
}
// hauled 145372
Value w16693(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90869 = c[0]; Value b_90870 = c[1]; 
return ({ const Value t234663 = ({ const Value t234662[] = {a2_90869, b_90870}; call(G.tugs_4420, undefined, t234662, uint32_t(2)); }); ({ const Value t234664[] = {Value(function(w16694, "", 1, {}, 2))}; invoke(t234663, NM(41), SITE(152608), t234664, uint32_t(1)); }); });
}
// PLACES 145611
Value w16780(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_4520;
}
// function 146039
Value w16812(const Call& c) { (void)c;   const double S03_91028 = num(c.fn->held_()[0]); const Value u_91030 = c.fn->held_()[1]; const Value c2_91023 = c.fn->held_()[2];  Value p_91031 = c[0]; 
{ double r_91032 = 0.0;
for (; (r_91032 < 6.0); (r_91032 = (r_91032 + 1.0))) {
{ double n3_91033 = 0.0;
for (; (n3_91033 < 15.0); (n3_91033 = (n3_91033 + 1.0))) {
{
double a2_91034 = ({ double t235150 = ((S03_91028 + 0.45) + (r_91032 * 0.42)); (t235150 + (n3_91033 * 0.17)); }); double q2_91035 = (Jmod(({ double t235151 = (n3_91033 * 37.0); (t235151 + (r_91032 * 61.0)); }), 100.0) / 100.0);
if (((a2_91034 > (S03_91028 + 3.0)) || less(Value(q2_91035), u_91030, 1))) {
continue;
}
double y_91036 = ((0.95 + (r_91032 * 0.2)) + 0.2); double j_91037 = (0.05 * std::fabs(std::sin(((num(get(c2_91023, NM(93), SITE(152983))) * (6.0 + (q2_91035 * 4.0))) + (q2_91035 * 9.0)))));
(void)({ const Value t235152 = p_91031; ({ const Value t235153[] = {listed({listed({Value((a2_91034 - 0.03)), Value(((y_91036 - 0.06) + j_91037))}), listed({Value((a2_91034 - 0.05)), Value(((y_91036 + 0.05) + j_91037))})}), ({ Value t235154 = listed({TX(3856), TX(3857), TX(3546)}); element(t235154, Jmod(n3_91033, 3.0)); }), Value(0.02)}; invoke(t235152, NM(156), SITE(152984), t235153, uint32_t(3)); }); });
(void)({ const Value t235155 = p_91031; ({ const Value t235156[] = {listed({listed({Value((a2_91034 + 0.03)), Value(((y_91036 - 0.06) + j_91037))}), listed({Value((a2_91034 + 0.055)), Value(((y_91036 + 0.05) + j_91037))})}), ({ Value t235157 = listed({TX(3856), TX(3857), TX(3546)}); element(t235157, Jmod(n3_91033, 3.0)); }), Value(0.02)}; invoke(t235155, NM(156), SITE(152985), t235156, uint32_t(3)); }); });
(void)({ const Value t235158 = p_91031; ({ const Value t235159[] = {Value(a2_91034), Value(((y_91036 - 0.01) + j_91037)), Value(0.034), ({ Value t235160 = listed({TX(3856), TX(3857), TX(3546)}); element(t235160, Jmod(n3_91033, 3.0)); }), Value(0.0)}; invoke(t235158, NM(80), SITE(152986), t235159, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 146273
Value w16851(const Call& c) { (void)c;   const Value p_91136 = c.fn->held_()[0];  const Value t235457 = listOf(c[0]); Value a2_91138 = element(t235457, 0.0); Value c2_91139 = element(t235457, 1.0); Value q2_91140 = element(t235457, 2.0); Value n3_91141 = c[1]; 
(void)({ const Value t235458 = p_91136; ({ const Value t235459[] = {a2_91138, Value(0.0), Value(0.18), Value(0.19), TX(5161), Value(1.0), Value(0.01)}; invoke(t235458, NM(97), SITE(153218), t235459, uint32_t(7)); }); });
(void)({ const Value t235460 = p_91136; ({ const Value t235461[] = {a2_91138, Value(0.05), Value(0.18), Value(0.09), c2_91139, Value(0.0)}; invoke(t235460, NM(97), SITE(153219), t235461, uint32_t(6)); }); });
(void)({ const Value t235462 = p_91136; ({ const Value t235463[] = {q2_91140, add(a2_91138, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_91141, Value(1.0)) ? TX(3846) : TX(3891))}; invoke(t235462, NM(93), SITE(153220), t235463, uint32_t(5)); }); });
(void)({ const Value t235464 = p_91136; ({ const Value t235465[] = {listed({listed({add(a2_91138, Value(0.02)), Value(0.19)}), listed({add(a2_91138, Value(0.03)), Value(0.15)})}), c2_91139, Value(0.012)}; invoke(t235464, NM(156), SITE(153221), t235465, uint32_t(3)); }); });
return undefined;
}
// function 146812
Value w16903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91264 = c[0]; 
double u_91265 = Jmod((num(get(c2_91264, NM(93), SITE(153465))) * 0.13), 1.0); Value a2_91266 = ({ const Value t235840[] = {Value((num(get(get(c2_91264, NM(601), SITE(153466)), NM(37), SITE(153467))) - 0.1)), add(get(get(c2_91264, NM(601), SITE(153468)), NM(37), SITE(153469)), Value(0.9)), Value(((u_91265 < 0.7) ? (u_91265 / 0.7) : 1.0))}; call(G.mix24_4530, undefined, t235840, uint32_t(3)); });
if ((!equal(get(get(c2_91264, NM(81), SITE(153470)), NM(1309), SITE(153471)), TX(3773)) && !equal(get(get(c2_91264, NM(81), SITE(153472)), NM(1309), SITE(153473)), TX(3776)))) {
return undefined;
}
(void)({ const Value t235841 = get(c2_91264, NM(571), SITE(153474)); ({ const Value t235842[] = {({ const Value t235843 = c2_91264; ({ const Value t235844[] = {a2_91266}; invoke(t235843, NM(76), SITE(153475), t235844, uint32_t(1)); }); }), Value(({ Value t235846 = get(get(c2_91264, NM(2067), SITE(153476)), NM(33), SITE(153477)); (num(t235846) - ({ double t235845 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_91264, NM(93), SITE(153478))) * 2.0)))) * ((u_91265 < 0.7) ? 1.0 : 0.0))); (t235845 * num(get(get(c2_91264, NM(2067), SITE(153479)), NM(107), SITE(153480)))); })); })), Value(function(w16904, "", 1, {c2_91264, Value(u_91265)}, 2))}; invoke(t235841, NM(6), SITE(153481), t235842, uint32_t(3)); }); });
return undefined;
}
// function 147626
Value w17042(const Call& c) { (void)c;   const Value G14_91644 = c.fn->held_()[0];  Value q2_91654 = c[0]; 
return Value((({ Value t236997 = element(q2_91654, 0.0); less(t236997, get(G14_91644, NM(507), SITE(154208)), 0); }) && less(element(q2_91654, 1.0), Value(0.6), 1)));
}
// lying4 147740
Value w17071(const Call& c) { Globals& G = *now_; (void)c;     Value d_91701 = c[0]; 
return (equal(get(d_91701, NM(107), SITE(154258)), TX(1268)) ? made(SHAPE(2376), {Value(G.CHIN_4603), Value(true)}) : (equal(get(d_91701, NM(107), SITE(154257)), TX(4109)) ? made(SHAPE(2377), {Value(G.UP_4606)}) : ({ const Value t237082[] = {d_91701}; call(G.low7_4604, undefined, t237082, uint32_t(1)); })));
}
// function 147747
Value w17075(const Call& c) { (void)c;   const Value G14_91703 = c.fn->held_()[0]; const Value j_91706 = c.fn->held_()[1];  Value p2_91710 = c[0]; 
return ({ const Value t237097 = p2_91710; ({ const Value t237098[] = {Value((num(get(G14_91703, NM(507), SITE(154272))) - 0.74)), add(Value((0.5 - num(get(get(G14_91703, NM(508), SITE(154273)), NM(97), SITE(154274))))), j_91706), Value(function(w17076, "", 1, {}, 2))}; invoke(t237097, NM(404), SITE(154275), t237098, uint32_t(3)); }); });
}
// standing2 147749
Value w17077(const Call& c) { Globals& G = *now_; (void)c;     Value k_91712 = c[0]; Value G14_91713 = c[1]; Value dead2_91714 = c[2]; 
Value d_91715 = made(SHAPE(137), {k_91712}); Value at11_91716 = (truthy(dead2_91714) ? ({ const Value t237099[] = {d_91715, G14_91713}; call(G.wrecked_4617, undefined, t237099, uint32_t(2)); }) : ({ const Value t237100[] = {d_91715}; call(G.low7_4604, undefined, t237100, uint32_t(1)); })); const Value t237101 = at11_91716; needObject(t237101); Value hood_91717 = get(t237101, NM(1696), SITE(154276)); Value car3_91718 = restOf(t237101, {NM(1696)});
return made(SHAPE(2379), {car3_91718, listed({({ const Value t237102[] = {d_91715, G14_91713, ({ const Value t237103 = get(at11_91716, NM(143), SITE(154277)); truthy(t237103) ? t237103 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2380), {dead2_91714, Value((truthy(dead2_91714) ? 0.25 : 0.0))})}; call(G.ghost_4607, undefined, t237102, uint32_t(6)); })})});
}
// function 147831
Value w17084(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91735 = c[0]; 
(void)({ const Value t237144 = p3_91735; ({ const Value t237145[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4158), G.INK14_4581, Value(0.06)}; invoke(t237144, NM(97), SITE(154297), t237145, uint32_t(7)); }); });
(void)({ const Value t237146 = p3_91735; ({ const Value t237147[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(2480)}; invoke(t237146, NM(97), SITE(154298), t237147, uint32_t(5)); }); });
(void)({ const Value t237148 = p3_91735; ({ const Value t237149[] = {TX(15052), Value(0.0), TX(2480), Value(0.022)}; invoke(t237148, NM(755), SITE(154299), t237149, uint32_t(4)); }); });
(void)({ const Value t237150 = p3_91735; ({ const Value t237151[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4110), G.INK14_4581, Value(0.004)}; invoke(t237150, NM(97), SITE(154300), t237151, uint32_t(7)); }); });
(void)({ const Value t237152 = p3_91735; ({ const Value t237153[] = {TX(15053), Value((-0.03)), Value((-0.022)), Value(0.06), TX(2480)}; invoke(t237152, NM(93), SITE(154301), t237153, uint32_t(5)); }); });
return undefined;
}
// function 149512
Value w17265(const Call& c) { (void)c;      
return Value(1.0);
}
// stop 149806
Value w17295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238431 = null; set(self, NM(1607), t238431, SITE(155327)); t238431; });
for (Walk t238432(({ Arr* t238433 = array(1); spread(t238433, ({ const Value t238434 = get(self, NM(171), SITE(155328)); invoke(t238434, NM(415), SITE(155329), nullptr, uint32_t(0)); })); Value{t238433}; })); t238432.next();) { Value w_92305 = t238432.now();
(void)({ const Value t238435 = self; ({ const Value t238436[] = {w_92305}; invoke(t238435, NM(2241), SITE(155330), t238436, uint32_t(1)); }); });
}
return undefined;
}
// tick 150151
Value w17337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t238799 = c[0]; if (t238799.undef()) t238799 = Value(array()); Value alive2_92422 = t238799; 
Value c2_92423 = get(self, NM(3377), SITE(155655));
if (!truthy(c2_92423)) {
{
(void)({ const Value t238800 = get(self, NM(1323), SITE(155656)); invoke(t238800, NM(149), SITE(155657), nullptr, uint32_t(0)); });
(void)({ const Value t238801 = Value(object()); set(self, NM(1416), t238801, SITE(155658)); t238801; });
return undefined;
}
}
if (equal(({ Value t238803; t238803 = ({ const Value t238804 = get(self, NM(3708), SITE(155659)); if (t238804.none()) goto L238802; get(t238804, NM(3387), SITE(155660)); }); L238802: t238803; }), c2_92423)) {
(void)({ const Value t238805 = get(get(self, NM(3708), SITE(155661)), NM(590), SITE(155662)); ({ const Value t238806[] = {Value(({ Value t238807 = get(self, NM(590), SITE(155663)); (num(t238807) * num(get(self, NM(3474), SITE(155664)))); })), get(c2_92423, NM(3378), SITE(155665)), Value((less(get(self, NM(3474), SITE(155666)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t238805, NM(3380), SITE(155667), t238806, uint32_t(3)); }); });
}
(void)({ const Value t238808 = get(c2_92423, NM(3378), SITE(155668)); set(self, NM(788), t238808, SITE(155669)); t238808; });
if (truthy(({ const Value t238809 = get(get(self, NM(1323), SITE(155670)), NM(148), SITE(155671)); !truthy(t238809) ? t238809 : Value(!truthy(get(self, NM(1945), SITE(155672)))); }))) {
(void)({ const Value t238811 = ({ const Value t238810[] = {Value(function(w17338, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2199), SITE(155673)), undefined, t238810, uint32_t(2)); }); set(self, NM(1945), t238811, SITE(155674)); t238811; });
}
for (Walk t238812(({ Arr* t238813 = array(1); spread(t238813, get(self, NM(1323), SITE(155675))); Value{t238813}; })); t238812.next();) { Value v_92424 = t238812.now();
{
if (truthy(get(v_92424, NM(896), SITE(155676)))) {
{
(void)({ const Value t238814 = get(self, NM(1323), SITE(155677)); ({ const Value t238815[] = {v_92424}; invoke(t238814, NM(471), SITE(155678), t238815, uint32_t(1)); }); });
continue;
}
}
Value own8_92425 = get(get(v_92424, NM(80), SITE(155679)), NM(924), SITE(155680)); Value a2_92426 = get(c2_92423, NM(3378), SITE(155681));
if (truthy(({ const Value t238818 = own8_92425; !truthy(t238818) ? t238818 : Value(!truthy(({ const Value t238816 = alive2_92422; ({ const Value t238817[] = {own8_92425}; invoke(t238816, NM(241), SITE(155682), t238817, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t238820 = ({ const Value t238819 = get(own8_92425, NM(3711), SITE(155683)); truthy(t238819) ? t238819 : get(v_92424, NM(82), SITE(155684)); }); truthy(t238820) ? t238820 : Value(less(get(v_92424, NM(127), SITE(155685)), a2_92426, 1)); }))) {
(void)({ const Value t238821 = self; ({ const Value t238822[] = {v_92424, Value((truthy(get(own8_92425, NM(3711), SITE(155686))) ? 0.05 : 0.12))}; invoke(t238821, NM(881), SITE(155687), t238822, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t238823 = get(v_92424, NM(127), SITE(155688)); less(t238823, add(a2_92426, Value(0.02)), 1); }) && ({ double t238826 = std::fabs(num(({ const Value t238824 = self; ({ const Value t238825[] = {v_92424}; invoke(t238824, NM(1197), SITE(155689), t238825, uint32_t(1)); }); }))); (t238826 > G.LATE5_4696); }))) {
{
(void)({ const Value t238827 = null; set(get(v_92424, NM(814), SITE(155690)), NM(3408), t238827, SITE(155691)); t238827; });
{ try {
(void)({ const Value t238829 = get(v_92424, NM(814), SITE(155692)); invoke(t238829, NM(912), SITE(155693), nullptr, uint32_t(0)); });
(void)({ const Value t238830 = get(v_92424, NM(192), SITE(155694)); invoke(t238830, NM(3315), SITE(155695), nullptr, uint32_t(0)); });
}
 catch (Thrown& t238828) { (void)t238828; 
} }
(void)({ const Value t238831 = self; ({ const Value t238832[] = {c2_92423, v_92424}; invoke(t238831, NM(1193), SITE(155696), t238832, uint32_t(2)); }); });
}
}
if (truthy(get(v_92424, NM(82), SITE(155697)))) {
{
double e_92427 = ({ double t238837 = ({ Value t238836 = ({ const Value t238833 = v_92424; invoke(t238833, NM(82), SITE(155698), nullptr, uint32_t(0)); }); (num(t238836) - num(({ const Value t238835 = ({ const Value t238834 = get(c2_92423, NM(3709), SITE(155699)); truthy(t238834) ? t238834 : get(c2_92423, NM(3710), SITE(155700)); }); truthy(t238835) ? t238835 : Value(0.0); }))); }); (t238837 - (num(get(v_92424, NM(59), SITE(155701))) / 2.0)); });
if ((e_92427 < 0.05)) {
{
Value s2_92428 = add(a2_92426, Value(Jmax(0.0, e_92427)));
(void)({ const Value t238838 = get(get(v_92424, NM(192), SITE(155702)), NM(590), SITE(155703)); ({ const Value t238839[] = {a2_92426}; invoke(t238838, NM(3379), SITE(155704), t238839, uint32_t(1)); }); });
(void)({ const Value t238840 = get(get(v_92424, NM(192), SITE(155705)), NM(590), SITE(155706)); ({ const Value t238841[] = {get(v_92424, NM(449), SITE(155707)), a2_92426}; invoke(t238840, NM(3403), SITE(155708), t238841, uint32_t(2)); }); });
(void)({ const Value t238842 = get(get(v_92424, NM(192), SITE(155709)), NM(590), SITE(155710)); ({ const Value t238843[] = {get(v_92424, NM(449), SITE(155711)), s2_92428}; invoke(t238842, NM(3403), SITE(155712), t238843, uint32_t(2)); }); });
(void)({ const Value t238844 = get(get(v_92424, NM(192), SITE(155713)), NM(590), SITE(155714)); ({ const Value t238845[] = {Value(0.0), add(s2_92428, get(v_92424, NM(59), SITE(155715)))}; invoke(t238844, NM(3404), SITE(155716), t238845, uint32_t(2)); }); });
{ try {
(void)({ const Value t238847 = get(v_92424, NM(814), SITE(155717)); ({ const Value t238848[] = {add(add(s2_92428, get(v_92424, NM(59), SITE(155718))), Value(0.02))}; invoke(t238847, NM(912), SITE(155719), t238848, uint32_t(1)); }); });
}
 catch (Thrown& t238846) { (void)t238846; 
} }
(void)({ const Value t238849 = get(self, NM(1323), SITE(155720)); ({ const Value t238850[] = {v_92424}; invoke(t238849, NM(471), SITE(155721), t238850, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 150246
Value w17346(const Call& c) { (void)c;   const Value x_92443 = c.fn->held_()[0]; const Value f3_92444 = c.fn->held_()[1];  Value text2_92445 = c[0]; Value X_92446 = c[1]; Value Y_92447 = c[2]; Value max13_92448 = c[3]; 
Value w_92449 = ({ const Value t238905 = get(({ const Value t238903 = x_92443; ({ const Value t238904[] = {text2_92445}; invoke(t238903, NM(50), SITE(155767), t238904, uint32_t(1)); }); }), NM(51), SITE(155768)); truthy(t238905) ? t238905 : Value(0.0); }); Value a2_92450 = get(x_92443, NM(52), SITE(155769)); Value c2_92451 = add(X_92446, Value((equal(a2_92450, TX(34)) ? 0.0 : ((equal(a2_92450, TX(32)) || equal(a2_92450, TX(7957))) ? ((-num(w_92449)) / 2.0) : (num(w_92449) / 2.0)))));
(void)({ const Value t238906 = x_92443; invoke(t238906, NM(54), SITE(155770), nullptr, uint32_t(0)); });
(void)({ const Value t238907 = x_92443; ({ const Value t238908[] = {Value((2.0 * num(c2_92451))), Value(0.0)}; invoke(t238907, NM(153), SITE(155771), t238908, uint32_t(2)); }); });
(void)({ const Value t238909 = x_92443; ({ const Value t238910[] = {Value((-1.0)), Value(1.0)}; invoke(t238909, NM(128), SITE(155772), t238910, uint32_t(2)); }); });
(void)({ const Value t238911 = f3_92444; ({ const Value t238912[] = {x_92443, text2_92445, X_92446, Y_92447}; invoke(t238911, NM(272), SITE(155773), t238912, uint32_t(4)); }); });
(void)({ const Value t238913 = x_92443; invoke(t238913, NM(61), SITE(155774), nullptr, uint32_t(0)); });
return undefined;
}
// function 150996
Value w17489(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_92837 = c.fn->held_()[0]; const Value next3_92834 = c.fn->held_()[1]; const Value id_92836 = c.fn->held_()[2]; const Value say5_92854 = c.fn->held_()[3];   
(void)({ const Value t240422 = self; ({ const Value t240423[] = {x_92837}; invoke(t240422, NM(899), SITE(157284), t240423, uint32_t(1)); }); });
(void)({ const Value t240424 = null; set(get(self, NM(331), SITE(157285)), NM(167), t240424, SITE(157286)); t240424; });
if (!truthy(({ const Value t240425 = self; ({ const Value t240426[] = {next3_92834, id_92836, Value(true)}; invoke(t240425, NM(421), SITE(157287), t240426, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t240427 = null; set(get(self, NM(331), SITE(157288)), NM(1904), t240427, SITE(157289)); t240427; });
(void)({ const Value t240428 = get(self, NM(331), SITE(157290)); ({ const Value t240429[] = {x_92837, say5_92854, Value(0.4)}; invoke(t240428, NM(3677), SITE(157291), t240429, uint32_t(3)); }); });
return undefined;
}
// function 151356
Value w17543(const Call& c) { (void)c;   const Value d_92988 = c.fn->held_()[0];  Value c2_92989 = c[0]; 
return f5279(c2_92989, d_92988);
}
// function 151776
Value w17607(const Call& c) { (void)c;   const Value id_93121 = c.fn->held_()[0];  Value l2_93123 = c[0]; 
return Value(({ Value t241106 = get(l2_93123, NM(1), SITE(157859)); equal(t241106, Value(num(id_93121))); }));
}
// function 152601
Value w17724(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t242302 = Value(object()); set(self, NM(3744), t242302, SITE(158519)); t242302; });
return undefined;
}
// cross 154060
Value w17903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94375 = c[0]; Value n3_94376 = c[1]; Value u_94377 = c[2]; 
const Value t244352 = listOf(({ const Value t244351[] = {n3_94376}; call(G.cell2_4898, undefined, t244351, uint32_t(1)); })); Value x_94378 = element(t244352, 0.0); Value y_94379 = element(t244352, 1.0); Value W6_94380 = element(t244352, 2.0); Value h4_94381 = element(t244352, 3.0); double a2_94382 = (num(W6_94380) * 0.3); double b_94383 = (num(h4_94381) * 0.28);
for (Walk t244353(listed({listed({({ const Value t244355[] = {Value((num(u_94377) / 0.4))}; call(G.clamp48_4883, undefined, t244355, uint32_t(1)); }), listed({Value(({ double t244356 = (num(x_94378) - a2_94382); (t244356 + f17904(1.0, n3_94376, W6_94380)); })), ({ Value t244357 = add(y_94379, Value(b_94383)); add(t244357, Value(f17904(2.0, n3_94376, W6_94380))); })}), listed({({ Value t244358 = add(x_94378, Value(a2_94382)); add(t244358, Value(f17904(3.0, n3_94376, W6_94380))); }), Value(({ double t244359 = (num(y_94379) - b_94383); (t244359 + f17904(4.0, n3_94376, W6_94380)); }))})}), listed({({ const Value t244360[] = {Value(((num(u_94377) - 0.6) / 0.4))}; call(G.clamp48_4883, undefined, t244360, uint32_t(1)); }), listed({({ Value t244361 = add(x_94378, Value(a2_94382)); add(t244361, Value(f17904(5.0, n3_94376, W6_94380))); }), ({ Value t244362 = add(y_94379, Value(b_94383)); add(t244362, Value(f17904(6.0, n3_94376, W6_94380))); })}), listed({Value(({ double t244363 = (num(x_94378) - a2_94382); (t244363 + f17904(7.0, n3_94376, W6_94380)); })), Value(({ double t244364 = (num(y_94379) - b_94383); (t244364 + f17904(8.0, n3_94376, W6_94380)); }))})})})); t244353.next();) { const Value t244354 = listOf(t244353.now()); Value q2_94386 = element(t244354, 0.0); Value s2_94387 = element(t244354, 1.0); Value e_94388 = element(t244354, 2.0);
if (less(q2_94386, Value(0.0), 1)) {
(void)({ const Value t244365 = p_94375; ({ const Value t244366[] = {listed({s2_94387, listed({({ const Value t244367[] = {element(s2_94387, 0.0), element(e_94388, 0.0), q2_94386}; call(G.mix37_4884, undefined, t244367, uint32_t(3)); }), ({ const Value t244368[] = {element(s2_94387, 1.0), element(e_94388, 1.0), q2_94386}; call(G.mix37_4884, undefined, t244368, uint32_t(3)); })})}), TX(15644), Value(0.0042)}; invoke(t244365, NM(156), SITE(160230), t244366, uint32_t(3)); }); });
}
}
return undefined;
}
// garden 154065
Value w17905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_94389 = std::ceil(({ Value t244370 = element(G.PANE2_4887, 2.0); (num(t244370) * num(get(self, NM(107), SITE(160231)))); })); double h4_94390 = std::ceil(({ Value t244371 = element(G.PANE2_4887, 3.0); (num(t244371) * num(get(self, NM(107), SITE(160232)))); })); double g_94391 = ({ const double t244372 = (w_94389 / G.ACROSS_4888); set(self, NM(192), Value(t244372), SITE(160233)); t244372; }); Value bare6_94393 = ({ const Value t244373 = f17906(w_94389, h4_94390); set(self, NM(240), t244373, SITE(160234)); t244373; }); Value snow2_94394 = ({ const Value t244374 = f17906(w_94389, h4_94390); set(self, NM(201), t244374, SITE(160235)); t244374; }); Value b_94395 = ({ const Value t244375 = get(G.PLACES7_4827, NM(2720), SITE(160236)); ({ const Value t244376[] = {Value(G.ACROSS_4888)}; invoke(t244375, NM(204), SITE(160237), t244376, uint32_t(1)); }); }); Value W6_94397 = TX(15645);
(void)f17907(bare6_94393, Value(function(w17908, "", 1, {b_94395}, 2)), g_94391, w_94389, h4_94390);
if (truthy(get(get(self, NM(755), SITE(160238)), NM(2928), SITE(160239)))) {
{
Value sky2_94402 = ({ const Value t244377 = f17906(w_94389, h4_94390); set(self, NM(330), t244377, SITE(160240)); t244377; }); Value q2_94403 = ({ const Value t244380 = ({ const Value t244378 = bare6_94393; ({ const Value t244379[] = {TX(304)}; invoke(t244378, NM(592), SITE(160241), t244379, uint32_t(1)); }); }); ({ const Value t244381[] = {Value(0.0), Value(0.0), Value(w_94389), Value(h4_94390)}; invoke(t244380, NM(1009), SITE(160242), t244381, uint32_t(4)); }); }); Value z_94404 = get(q2_94403, NM(594), SITE(160243)); Value tone3_94405 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_94406 = 0.0;
for (; (j_94406 < h4_94390); (j_94406 = (j_94406 + 1.0))) {
{
Value row7_94407 = Value(array());
{ double i_94411 = 0.0;
for (; (i_94411 < w_94389); (i_94411 = (i_94411 + 1.0))) {
(void)({ const Value t244384 = row7_94407; ({ const Value t244385[] = {Value((({ double t244386 = (j_94406 * w_94389); (t244386 + i_94411); }) * 4.0))}; invoke(t244384, NM(5), SITE(160244), t244385, uint32_t(1)); }); });
} }
Value lum2_94408 = ({ const Value t244389 = ({ const Value t244387 = row7_94407; ({ const Value t244388[] = {Value(function(w17909, "", 1, {z_94404}, 2))}; invoke(t244387, NM(41), SITE(160245), t244388, uint32_t(1)); }); }); ({ const Value t244390[] = {Value(function(w17910, "", 2, {}, 2))}; invoke(t244389, NM(21), SITE(160246), t244390, uint32_t(1)); }); }); Value top2_94409 = element(lum2_94408, double(i32((w_94389 * 0.97)) | i32(0.0))); Value o_94410 = ({ const Value t244391 = row7_94407; ({ const Value t244392[] = {Value(function(w17911, "", 1, {z_94404, top2_94409}, 2))}; invoke(t244391, NM(326), SITE(160247), t244392, uint32_t(1)); }); });
if ((j_94406 < (h4_94390 * 0.5))) {
{ double c2_94416 = 0.0;
for (; (c2_94416 < 3.0); (c2_94416 = (c2_94416 + 1.0))) {
(void)({ double t244395 = c2_94416; ({ const Value t244394 = element(z_94404, add(o_94410, Value(c2_94416))); put(tone3_94405, Value(t244395), t244394); t244394; }); });
} }
}
for (Walk t244396(row7_94407); t244396.next();) { Value o2_94417 = t244396.now();
{
double far6_94418 = ({ double t244401 = ({ double t244399 = std::fabs(({ Value t244397 = element(z_94404, o2_94417); (num(t244397) - num(element(tone3_94405, 0.0))); })); (t244399 + std::fabs(({ Value t244398 = element(z_94404, add(o2_94417, Value(1.0))); (num(t244398) - num(element(tone3_94405, 1.0))); }))); }); (t244401 + std::fabs(({ Value t244400 = element(z_94404, add(o2_94417, Value(2.0))); (num(t244400) - num(element(tone3_94405, 2.0))); }))); });
(void)({ Value t244404 = add(o2_94417, Value(3.0)); ({ const double t244403 = ((j_94406 < (h4_94390 * 0.62)) ? (num(({ const Value t244402[] = {Value(((far6_94418 - 14.0) / 40.0))}; call(G.clamp48_4883, undefined, t244402, uint32_t(1)); })) * 255.0) : 255.0); put(z_94404, t244404, Value(t244403)); t244403; }); });
}
}
}
} }
(void)({ const Value t244407 = ({ const Value t244405 = sky2_94402; ({ const Value t244406[] = {TX(304)}; invoke(t244405, NM(592), SITE(160248), t244406, uint32_t(1)); }); }); ({ const Value t244408[] = {q2_94403, Value(0.0), Value(0.0)}; invoke(t244407, NM(595), SITE(160249), t244408, uint32_t(3)); }); });
}
}
(void)f17907(snow2_94394, Value(function(w17912, "", 1, {W6_94397, b_94395}, 2)), g_94391, w_94389, h4_94390);
return undefined;
}
// make6 154066
Value f17906(double w_94389, double h4_94390) { 
Value c2_94398 = ({ const Value t244409 = global(NM(30), SITE(160250)); ({ const Value t244410[] = {TX(303)}; invoke(t244409, NM(591), SITE(160251), t244410, uint32_t(1)); }); });
(void)({ const double t244411 = w_94389; set(c2_94398, NM(51), Value(t244411), SITE(160252)); t244411; });
(void)({ const double t244412 = h4_94390; set(c2_94398, NM(338), Value(t244412), SITE(160253)); t244412; });
return c2_94398;
}
// fore 154377
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value p_94651 = c[0]; Value w_94652 = c[1]; Value h4_94653 = c[2]; Value t244849 = c[3]; if (t244849.undef()) t244849 = Value(object()); Value o_94654 = t244849; 
(void)({ const Value t244850[] = {p_94651, w_94652, h4_94653, TX(15670), TX(15671)}; call(G.night9_4923, undefined, t244850, uint32_t(5)); });
{ double i_94656 = 0.0;
for (; (i_94656 < 14.0); (i_94656 = (i_94656 + 1.0))) {
(void)({ const Value t244852 = p_94651; ({ const Value t244853[] = {Value(({ double t244855 = ((i_94656 * 0.9) - 0.2); (t244855 + (0.4 * num(({ const Value t244854[] = {Value(6.0), Value(i_94656)}; call(G.hash_29, undefined, t244854, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t244856[] = {Value(7.0), Value(i_94656)}; call(G.hash_29, undefined, t244856, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t244857[] = {Value(8.0), Value(i_94656)}; call(G.hash_29, undefined, t244857, uint32_t(2)); }))))), TX(15672), Value(0.0)}; invoke(t244852, NM(80), SITE(160506), t244853, uint32_t(5)); }); });
} }
Value a2_94655 = ({ const Value t244858 = get(o_94654, NM(331), SITE(160507)); !t244858.none() ? t244858 : Value(6.2); });
(void)({ const Value t244859 = p_94651; ({ const Value t244860[] = {a2_94655, Value(0.0), Value(((num(w_94652) - num(a2_94655)) + 0.2)), h4_94653, TX(14590), G.INK21_4904}; invoke(t244859, NM(97), SITE(160508), t244860, uint32_t(6)); }); });
(void)({ const Value t244861 = p_94651; ({ const Value t244862[] = {a2_94655, Value(0.0), Value(((num(w_94652) - num(a2_94655)) + 0.2)), Value(0.5), TX(15673), Value(0.0)}; invoke(t244861, NM(97), SITE(160509), t244862, uint32_t(6)); }); });
(void)({ const Value t244863 = p_94651; ({ const Value t244864[] = {add(a2_94655, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(15674), G.INK21_4904}; invoke(t244863, NM(97), SITE(160510), t244864, uint32_t(6)); }); });
for (Walk t244865(listed({Value(0.6), Value(1.0), Value(1.4)})); t244865.next();) { Value y_94657 = t244865.now();
{
(void)({ const Value t244866 = p_94651; ({ const Value t244867[] = {add(a2_94655, Value(0.34)), y_94657, Value(2.82), Value(0.03), TX(3788), Value(0.0)}; invoke(t244866, NM(97), SITE(160511), t244867, uint32_t(6)); }); });
{ double i_94658 = 0.0;
for (; (i_94658 < 17.0); (i_94658 = (i_94658 + 1.0))) {
(void)({ const Value t244869 = p_94651; ({ const Value t244870[] = {({ Value t244871 = add(a2_94655, Value(0.38)); add(t244871, Value((i_94658 * 0.163))); }), add(y_94657, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t244872[] = {Value(double(i32((num(y_94657) * 9.0)) | i32(0.0))), Value(i_94658)}; call(G.hash_29, undefined, t244872, uint32_t(2)); }))))), ({ Value t244874 = listed({TX(15675), TX(15676), TX(14936), TX(15677), TX(3568), TX(15678)}); element(t244874, double(i32((num(({ const Value t244873[] = {Value(i_94658), Value(double(i32((num(y_94657) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t244873, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t244869, NM(97), SITE(160512), t244870, uint32_t(6)); }); });
} }
}
}
for (Walk t244875(listed({Value(1.0), Value(2.0)})); t244875.next();) { Value b_94659 = t244875.now();
(void)({ const Value t244876 = p_94651; ({ const Value t244877[] = {add(add(a2_94655, Value(0.3)), b_94659), Value(0.55), Value(0.05), Value(1.5), TX(15679), Value(0.0)}; invoke(t244876, NM(97), SITE(160513), t244877, uint32_t(6)); }); });
}
(void)({ const Value t244878 = p_94651; ({ const Value t244879[] = {add(a2_94655, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(15680), G.INK21_4904}; invoke(t244878, NM(97), SITE(160514), t244879, uint32_t(6)); }); });
(void)({ const Value t244880 = p_94651; ({ const Value t244881[] = {add(a2_94655, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(15681), Value(0.0)}; invoke(t244880, NM(97), SITE(160515), t244881, uint32_t(6)); }); });
(void)({ const Value t244882 = p_94651; ({ const Value t244883[] = {add(a2_94655, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(15682), Value(0.0)}; invoke(t244882, NM(97), SITE(160516), t244883, uint32_t(6)); }); });
(void)({ const Value t244884 = p_94651; ({ const Value t244885[] = {TX(6988), add(a2_94655, Value(3.92)), Value(1.6), Value(0.16), TX(15251)}; invoke(t244884, NM(93), SITE(160517), t244885, uint32_t(5)); }); });
(void)({ const Value t244886[] = {p_94651, w_94652, TX(15683)}; call(G.tarmac2_4925, undefined, t244886, uint32_t(3)); });
for (Walk t244887(({ const Value t244888 = get(o_94654, NM(848), SITE(160518)); truthy(t244888) ? t244888 : listed({Value(2.05), Value(5.9)}); })); t244887.next();) { Value b_94660 = t244887.now();
{
(void)({ const Value t244889 = p_94651; ({ const Value t244890[] = {Value((num(b_94660) - 0.1)), Value((G.BACK5_4908 - 0.04)), Value(0.2), h4_94653, ({ const Value t244891 = p_94651; ({ const Value t244892[] = {Value((num(b_94660) - 0.1)), Value(0.0), add(b_94660, Value(0.1)), Value(0.0), listed({Value(0.0), TX(15684)}), listed({Value(0.4), TX(15685)}), listed({Value(1.0), TX(15686)})}; invoke(t244891, NM(192), SITE(160519), t244892, uint32_t(7)); }); }), G.INK21_4904}; invoke(t244889, NM(97), SITE(160520), t244890, uint32_t(6)); }); });
(void)({ const Value t244893 = p_94651; ({ const Value t244894[] = {Value((num(b_94660) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(15251), Value(0.0)}; invoke(t244893, NM(97), SITE(160521), t244894, uint32_t(6)); }); });
}
}
for (Walk t244895(({ const Value t244897 = get(o_94654, NM(845), SITE(160522)); truthy(t244897) ? t244897 : listed({listed({Value(3.0), Value(3.3)})}); })); t244895.next();) { const Value t244896 = listOf(t244895.now()); Value n3_94661 = element(t244896, 0.0); Value b_94662 = element(t244896, 1.0);
(void)({ const Value t244898[] = {p_94651, b_94662, n3_94661}; call(G.pumpAt_4927, undefined, t244898, uint32_t(3)); });
}
return undefined;
}
// function 154737
Value w18000(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94815 = c[0]; 
(void)({ const Value t245343 = p2_94815; ({ const Value t245344[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(15764), G.INK21_4904, Value(0.01)}; invoke(t245343, NM(97), SITE(160705), t245344, uint32_t(7)); }); });
{ Box* i_94816 = box(Value(0.0));
for (bool t245345 = false;; t245345 = true) { if (t245345) { i_94816 = box(i_94816->v); (i_94816->v = Value((num(i_94816->v) + 1.0)));
 } if (!less(i_94816->v, Value(11.0), 0)) break;
(void)({ const Value t245346 = p2_94815; ({ const Value t245347[] = {Value((0.09 + (num(i_94816->v) * 0.13))), Value(0.16), Value(function(w18001, "", 1, {Value(reinterpret_cast<uint64_t>(i_94816), 0)}, 2)), Value(0.0)}; invoke(t245346, NM(404), SITE(160706), t245347, uint32_t(4)); }); });
} }
return undefined;
}
// function 156144
Value w18260(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95411 = c[0]; 
return glue({TX(16035), get(c2_95411, NM(1), SITE(162166)), TX(16036), ({ const Value t247354[] = {({ const Value t247355[] = {get(c2_95411, NM(78), SITE(162167))}; call(G.ours2_4170, undefined, t247355, uint32_t(1)); })}; call(G.h3_4949, undefined, t247354, uint32_t(1)); }), TX(4448)});
}
// table 156271
Value w18327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95562 = c[0]; 
return made(SHAPE(2555), {TX(14505), listed({TX(2716)}), glue({TX(16031), ({ const Value t247728[] = {get(v_95562, NM(60), SITE(162544))}; call(G.h3_4949, undefined, t247728, uint32_t(1)); }), TX(4445), ({ const Value t247731 = ({ const Value t247729 = get(v_95562, NM(1508), SITE(162545)); ({ const Value t247730[] = {Value(function(w18328, "", 1, {}, 2))}; invoke(t247729, NM(41), SITE(162546), t247730, uint32_t(1)); }); }); ({ const Value t247732[] = {TX(26)}; invoke(t247731, NM(42), SITE(162547), t247732, uint32_t(1)); }); }), ({ const Value t247735 = ({ const Value t247733 = get(v_95562, NM(1847), SITE(162548)); ({ const Value t247734[] = {Value(function(w18330, "", 1, {self}, 2))}; invoke(t247733, NM(41), SITE(162549), t247734, uint32_t(1)); }); }); ({ const Value t247736[] = {TX(26)}; invoke(t247735, NM(42), SITE(162550), t247736, uint32_t(1)); }); })})});
}
// function 156876
Value w18384(const Call& c) { Globals& G = *now_; (void)c;     Value t_95645 = c[0]; Value k_95646 = c[1]; 
Value r_95647 = get(G.S36_4984, NM(304), SITE(162991));
if (truthy(({ const Value t248231 = ({ const Value t248230 = r_95647; !truthy(t248230) ? t248230 : Value(less(get(t_95645, NM(1681), SITE(162992)), Value(1.0), 3)); }); !truthy(t248231) ? t248231 : Value(less(get(t_95645, NM(1681), SITE(162993)), Value(3.0), 2)); }))) {
{
Value q2_95648 = ({ const Value t248233 = r_95647; Value t248232 = get(t248233, NM(3782), SITE(162994)); if (!truthy(t248232)) { t248232 = listed({({ const Value t248234[] = {get(r_95647, NM(950), SITE(162996)), Value(10.0), Value(3.0)}; construct(G.Tape_3957, t248234, uint32_t(3)); }), ({ const Value t248235[] = {get(r_95647, NM(28), SITE(162997)), Value(20.0), Value(0.0)}; construct(G.Tape_3957, t248235, uint32_t(3)); }), ({ const Value t248236[] = {get(r_95647, NM(1751), SITE(162998)), Value(20.0), Value(2.0)}; construct(G.Tape_3957, t248236, uint32_t(3)); })}); set(t248233, NM(3782), t248232, SITE(162995)); } t248232; });
(void)({ const Value t248237 = element(q2_95648, 0.0); ({ const Value t248238[] = {get(t_95645, NM(25), SITE(162999)), get(t_95645, NM(1680), SITE(163000)), Value(1400.0)}; invoke(t248237, NM(432), SITE(163001), t248238, uint32_t(3)); }); });
(void)({ const Value t248239 = element(q2_95648, 1.0); ({ const Value t248240[] = {get(t_95645, NM(25), SITE(163002)), get(t_95645, NM(28), SITE(163003)), Value(2800.0)}; invoke(t248239, NM(432), SITE(163004), t248240, uint32_t(3)); }); });
(void)({ const Value t248241 = element(q2_95648, 2.0); ({ const Value t248242[] = {get(t_95645, NM(25), SITE(163005)), get(t_95645, NM(517), SITE(163006)), Value(2800.0)}; invoke(t248241, NM(432), SITE(163007), t248242, uint32_t(3)); }); });
}
}
return undefined;
}
// function 157631
Value w18533(const Call& c) { Globals& G = *now_; (void)c;     const Value t248900 = listOf(c[0]); Value n3_95800 = element(t248900, 0.0); 
Value c2_95801 = add(TX(555), n3_95800); Value d_95802 = ({ const Value t248901[] = {c2_95801}; call(G.doing_5127, undefined, t248901, uint32_t(1)); });
return glue({TX(16501), c2_95801, TX(4447), (equal(G.chosen_5125, c2_95801) ? TX(2241) : TX(26)), TX(16502), ({ const Value t248904 = ({ const Value t248902 = G.pad_5175; ({ const Value t248903[] = {c2_95801}; invoke(t248902, NM(18), SITE(163693), t248903, uint32_t(1)); }); }); ({ const Value t248905[] = {TX(16503), TX(26)}; invoke(t248904, NM(1497), SITE(163694), t248905, uint32_t(2)); }); }), TX(16504), ({ const Value t248910 = ({ const Value t248908 = ({ const Value t248906 = d_95802; ({ const Value t248907[] = {Value(function(w18534, "", 1, {}, 2))}; invoke(t248906, NM(41), SITE(163695), t248907, uint32_t(1)); }); }); ({ const Value t248909[] = {TX(2680)}; invoke(t248908, NM(42), SITE(163696), t248909, uint32_t(1)); }); }); truthy(t248910) ? t248910 : TX(16505); }), TX(16056)});
}
// function 157932
Value w18595(const Call& c) { (void)c;   const Value v_95862 = c.fn->held_()[0];  Value x_95879 = c[0]; 
return Value(!equal(x_95879, v_95862));
}
// function 157984
Value w18604(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t249400 = G.sheet8_5110; !truthy(t249400) ? t249400 : Value(!equal(G.sheet8_5110, TX(4434))); })) ? f5419(G.sheet8_5110, undefined) : f5419(G.last5_5111, undefined));
}
// onmessage 159133
static Sleeper g18746(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_96004 = c[0]; 
Value d_96005 = get(e_96004, NM(594), SITE(164572)); double id_96006 = (G.job2_5212 = (G.job2_5212 + 1.0)); Value rpm_96007 = ({ const Value t249900[] = {get(d_96005, NM(1748), SITE(164573)), get(d_96005, NM(1749), SITE(164574)), get(get(d_96005, NM(1983), SITE(164575)), NM(2160), SITE(164576))}; call(G.dynoGrid_109, undefined, t249900, uint32_t(3)); });
(void)({ const Value t249901[] = {get(d_96005, NM(78), SITE(164578)), get(get(d_96005, NM(1983), SITE(164579)), NM(1803), SITE(164580)), get(get(d_96005, NM(1983), SITE(164581)), NM(2160), SITE(164582))}; call(global(NM(3810), SITE(164577)), undefined, t249901, uint32_t(3)); });
Value out7_96008 = made(SHAPE(2577), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_96009 = 0.0;
for (; ({ double t249903 = k_96009; less(Value(t249903), lengthOf(rpm_96007, SITE(164583)), 0); }); (k_96009 = (k_96009 + 1.0))) {
{
Value p_96010 = ({ const Value t249904[] = {element(rpm_96007, k_96009), Value((truthy(k_96009) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(3811), SITE(164584)), undefined, t249904, uint32_t(3)); });
(void)({ const Value t249905 = get(out7_96008, NM(28), SITE(164585)); ({ const Value t249906[] = {Value(Jround(num(element(rpm_96007, k_96009))))}; invoke(t249905, NM(5), SITE(164586), t249906, uint32_t(1)); }); });
(void)({ const Value t249907 = get(out7_96008, NM(29), SITE(164587)); ({ const Value t249908[] = {element(p_96010, 0.0)}; invoke(t249907, NM(5), SITE(164588), t249908, uint32_t(1)); }); });
(void)({ const Value t249909 = get(out7_96008, NM(1803), SITE(164589)); ({ const Value t249910[] = {element(p_96010, 1.0)}; invoke(t249909, NM(5), SITE(164590), t249910, uint32_t(1)); }); });
(void)({ const Value t249911 = get(out7_96008, NM(2164), SITE(164591)); ({ const Value t249912[] = {element(p_96010, 2.0)}; invoke(t249911, NM(5), SITE(164592), t249912, uint32_t(1)); }); });
(void)({ const Value t249913[] = {made(SHAPE(2578), {get(d_96005, NM(167), SITE(164594)), get(d_96005, NM(78), SITE(164595)), out7_96008, Value(({ double t249914 = k_96009; (t249914 == (num(lengthOf(rpm_96007, SITE(164596))) - 1.0)); }))})}; call(global(NM(2302), SITE(164593)), undefined, t249913, uint32_t(1)); });
(void)(co_await Wait{({ const Value t249915[] = {Value(function(w18747, "", 1, {}, 2))}; construct(global(NM(1742), SITE(164597)), t249915, uint32_t(1)); })});
if (!(id_96006 == G.job2_5212)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w18746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f22, "townfolk.js:14 folkIn"},
{(const void*)f38, "townfolk.js:62 limb6"},
{(const void*)f165, "germanyview.js:112 beach"},
{(const void*)w288, "road.js:138 function"},
{(const void*)w319, "road.js:27 function"},
{(const void*)f396, "road.js:218 heavens"},
{(const void*)w466, "figure.js:142 function"},
{(const void*)f492, "figure.js:176 head"},
{(const void*)w532, "figure.js:196 loot"},
{(const void*)f596, "fauna.js:157 ear"},
{(const void*)w630, "fauna.js:275 function"},
{(const void*)w707, "stationroom.js:81 function"},
{(const void*)f728, "roadstop.js:19 run9"},
{(const void*)w753, "roadstop.js:51 r"},
{(const void*)f767, "restplace.js:20 near11"}, {(const void*)w767, "restplace.js:20 near11"},
{(const void*)w846, "stationlocal.js:61 function"},
{(const void*)w879, "stationlocal.js:80 function"},
{(const void*)g966, "stationlocal.js:132 function"}, {(const void*)w966, "stationlocal.js:132 function"},
{(const void*)w985, "stationlocal.js:147 function"},
{(const void*)g990, "stationlocal.js:149 function"}, {(const void*)w990, "stationlocal.js:149 function"},
{(const void*)w1029, "stationwild.js:17 function"},
{(const void*)w1069, "stationwild.js:31 function"},
{(const void*)w1074, "stationwild.js:33 function"},
{(const void*)w1205, "stationrest.js:58 function"},
{(const void*)g1211, "stationrest.js:61 function"}, {(const void*)w1211, "stationrest.js:61 function"},
{(const void*)w1281, "stationmoonrest.js:38 function"},
{(const void*)f1441, "roadherd.js:71 pose"},
{(const void*)f1464, "bodylight.js:21 next"}, {(const void*)w1464, "bodylight.js:21 next"},
{(const void*)f1466, "bodylight.js:23 plate5"},
{(const void*)f1491, "carpipes.js:43 line8"},
{(const void*)f1605, "carart.js:1419 dots2"},
{(const void*)w1618, "carart.js:1474 coat3"},
{(const void*)w1637, "roadcut.js:33 function"},
{(const void*)f1881, "roadview.js:219 flyer"},
{(const void*)f1887, "roadview.js:233 ocean"},
{(const void*)w1919, "roadview.js:347 function"},
{(const void*)f1957, "roadview.js:410 wires"},
{(const void*)f1959, "roadview.js:413 on13"},
{(const void*)f2034, "roadview.js:576 rail2"}, {(const void*)w2034, "roadview.js:576 rail2"},
{(const void*)f2132, "roadview.js:177 seaAt"}, {(const void*)w2132, "roadview.js:177 seaAt"},
{(const void*)w2259, "nevadaview.js:74 function"},
{(const void*)f2268, "nevadaview.js:107 over7"}, {(const void*)w2268, "nevadaview.js:107 over7"},
{(const void*)w2307, "nevadaview.js:319 Y"},
{(const void*)w2309, "nevadaview.js:331 function"},
{(const void*)f2352, "nevadaland.js:124 skyline2"},
{(const void*)w2438, "nevadacity.js:160 r"},
{(const void*)f2595, "asiaview.js:147 r"},
{(const void*)w2630, "asiaview.js:410 function"},
{(const void*)w2674, "asiaplaces.js:125 function"},
{(const void*)f2789, "floridaview.js:338 conch"}, {(const void*)w2789, "floridaview.js:338 conch"},
{(const void*)f2920, "mooncity.js:63 t"}, {(const void*)w2920, "mooncity.js:63 t"},
{(const void*)w2962, "mooncity.js:111 function"},
{(const void*)w3033, "mooncity.js:188 function"},
{(const void*)f3046, "mooncity.js:203 pave"},
{(const void*)w3086, "moonsky.js:12 after"},
{(const void*)f3092, "moonsky.js:24 due"},
{(const void*)w3222, "dreamview.js:179 function"},
{(const void*)f3228, "japankit.js:127 rim4"},
{(const void*)w3263, "japankit.js:182 function"},
{(const void*)w3312, "japantokyo.js:134 function"},
{(const void*)f3358, "japantokyo.js:198 traincar"},
{(const void*)w3464, "japanplaces.js:90 function"},
{(const void*)f3600, "form3.js:101 U2"}, {(const void*)w3600, "form3.js:101 U2"},
{(const void*)f3652, "form3.js:115 uv"}, {(const void*)w3652, "form3.js:115 uv"},
{(const void*)f3738, "fans.js:11 blob3"},
{(const void*)f3741, "fans.js:12 arm3"},
{(const void*)w3840, "skin.js:22 function"},
{(const void*)w3859, "solid.js:8 function"},
{(const void*)w3969, "solid.js:76 function"},
{(const void*)w4047, "traffic.js:57 function"},
{(const void*)w4087, "traffic.js:622 function"},
{(const void*)w4107, "rows.js:10 function"},
{(const void*)f4217, "garage.js:5 wide4"},
{(const void*)w4348, "builder.js:53 unswap"},
{(const void*)w4405, "career.js:263 function"},
{(const void*)w4527, "career.js:732 function"},
{(const void*)w4556, "career.js:816 work"},
{(const void*)w4559, "career.js:816 function"},
{(const void*)w4583, "career.js:842 function"},
{(const void*)w4606, "career.js:867 function"},
{(const void*)f4673, "shoprudy.js:45 ground3"},
{(const void*)w4679, "shoprudy.js:50 function"},
{(const void*)w4782, "shopollie.js:73 function"},
{(const void*)w4829, "shopdrive.js:32 function"},
{(const void*)w4850, "shopdrive.js:41 function"},
{(const void*)w4932, "shophome.js:110 function"},
{(const void*)w4979, "shopshed.js:143 view"},
{(const void*)w5032, "shopshed.js:219 fx"},
{(const void*)w5060, "shopshed.js:251 at"},
{(const void*)w5070, "shopshed.js:259 at"},
{(const void*)w5118, "shopshed.js:296 fx"},
{(const void*)w5180, "shopacts.js:56 function"},
{(const void*)w5197, "shopacts.js:76 function"},
{(const void*)w5292, "shopdeal.js:88 at"},
{(const void*)w5531, "noise.js:8 function"},
{(const void*)w5540, "roadshape.js:35 marksOf"},
{(const void*)w5654, "draw.js:160 function"},
{(const void*)w5772, "dials2.js:175 live"},
{(const void*)w5775, "dials2.js:179 max"},
{(const void*)w5871, "dials2.js:408 max"},
{(const void*)w5890, "swaps.js:370 doomOf"},
{(const void*)w5964, "dials.js:164 max"},
{(const void*)w6038, "dials.js:336 live"},
{(const void*)w6097, "dials.js:398 pos"},
{(const void*)f6129, "dials.js:475 wide4"},
{(const void*)w6196, "form.js:43 roundRect"},
{(const void*)f6213, "water.js:47 r"},
{(const void*)f6434, "alpsview.js:90 hill"},
{(const void*)w6488, "germanysights.js:6 cooling"},
{(const void*)w6706, "germanylittles.js:54 hayracks"},
{(const void*)w6759, "europe.js:24 function"},
{(const void*)w6793, "roadcars.js:10 function"},
{(const void*)w6874, "roadfast.js:50 function"},
{(const void*)w6891, "roadfast.js:77 function"},
{(const void*)w6972, "roadhand.js:11 lane"},
{(const void*)w7114, "figure.js:64 drum"},
{(const void*)w7121, "figure.js:71 shrug"},
{(const void*)w7139, "figure.js:89 photo"},
{(const void*)w7174, "figure.js:125 gunup"},
{(const void*)w7178, "figure.js:129 weld"},
{(const void*)w7239, "roadbeasts.js:31 function"},
{(const void*)w7440, "stationlocal.js:15 roofBird"},
{(const void*)w7471, "stationrest.js:25 seats"},
{(const void*)w7510, "stationplays.js:81 function"},
{(const void*)g7521, "stationplays.js:88 function"}, {(const void*)w7521, "stationplays.js:88 function"},
{(const void*)w7643, "stationlife.js:105 inCar"},
{(const void*)w7751, "stationlife.js:222 toner"},
{(const void*)w7809, "stationlife.js:257 pram"},
{(const void*)w7884, "roadherd.js:63 function"},
{(const void*)w7903, "bodylight.js:5 soft2"},
{(const void*)w7917, "paint.js:77 function"},
{(const void*)w7918, "paint.js:78 draw"},
{(const void*)w7950, "carart.js:1157 num3"},
{(const void*)w7999, "groundwork.js:28 ease1"},
{(const void*)w8081, "roadage.js:119 function"},
{(const void*)w8097, "roadage.js:142 function"},
{(const void*)w8104, "roadage.js:150 function"},
{(const void*)w8165, "cloudpaint.js:157 fog"},
{(const void*)w8200, "clouds.js:113 DOM8"},
{(const void*)w8218, "clouds.js:160 ink"},
{(const void*)w8227, "weather.js:53 mine"},
{(const void*)w8233, "weather.js:59 news"},
{(const void*)f8245, "weather.js:137 edge5"},
{(const void*)w8352, "weatherview.js:55 things"},
{(const void*)w8358, "weatherview.js:63 function"},
{(const void*)f8370, "weatherview.js:83 some2"}, {(const void*)w8370, "weatherview.js:83 some2"},
{(const void*)w8434, "light.js:151 limitMag"},
{(const void*)w8515, "roadview.js:141 edgeOf"},
{(const void*)w8554, "alpssights.js:57 malga"},
{(const void*)w8559, "alpssights.js:65 function"},
{(const void*)w8654, "alpsland.js:18 single"},
{(const void*)w8695, "alpsregions.js:7 larchwood"},
{(const void*)w8697, "alpsregions.js:8 regions4"},
{(const void*)w8771, "alps.js:9 shape6"},
{(const void*)w8920, "nevadaview.js:273 nap"},
{(const void*)w8934, "nevadaview.js:286 patrol"},
{(const void*)w8940, "nevadaview.js:293 function"},
{(const void*)w8985, "nevadaland.js:28 jeffrey"},
{(const void*)w9009, "nevadaland.js:121 greats"},
{(const void*)w9374, "nevadalittles.js:180 cattletrail"},
{(const void*)w9467, "africaplants.js:3 function"},
{(const void*)w9650, "africaview.js:6 wide2"},
{(const void*)w9789, "africamarket.js:15 function"},
{(const void*)w9829, "africamarket.js:46 fruits"},
{(const void*)w9833, "africamarket.js:56 behind4"},
{(const void*)w9970, "asiaview.js:319 function"},
{(const void*)f10008, "asiaview.js:418 r"}, {(const void*)w10008, "asiaview.js:418 r"},
{(const void*)w10034, "asiaplaces.js:83 bougain"},
{(const void*)w10038, "asiaplaces.js:142 function"},
{(const void*)w10046, "asiaplaces.js:164 longtails"},
{(const void*)w10206, "africaplaces.js:176 seafort"},
{(const void*)w10291, "africa.js:80 species"},
{(const void*)w10336, "asiabazaar.js:21 grill"},
{(const void*)w10376, "asiabazaar.js:61 tree2"},
{(const void*)w10427, "asia.js:86 species"},
{(const void*)w10455, "floridaview.js:24 baldcypress"},
{(const void*)w10736, "floridaplaces.js:209 function"},
{(const void*)w11012, "moontown.js:11 charHall"},
{(const void*)w11015, "moontown.js:13 function"},
{(const void*)w11041, "moontown.js:51 hives"},
{(const void*)w11046, "moontown.js:56 slide"},
{(const void*)w11047, "moontown.js:57 goal"},
{(const void*)w11064, "moontown.js:74 ball2"},
{(const void*)w11114, "mooncity.js:15 hallPlace"},
{(const void*)w11120, "mooncity.js:15 top"},
{(const void*)w11129, "mooncity.js:24 choose"},
{(const void*)f11135, "mooncity.js:76 r"},
{(const void*)w11213, "moonlockview.js:60 hexa"},
{(const void*)w11254, "moonsights.js:37 mystery"},
{(const void*)w11280, "moonstation.js:64 rock"},
{(const void*)w11512, "japantokyo.js:153 function"},
{(const void*)w11571, "japanplaces.js:34 kannon"},
{(const void*)w11602, "japanplaces.js:62 function"},
{(const void*)w11607, "japanplaces.js:68 waterwheel"},
{(const void*)w11636, "japanplaces.js:99 fire3"},
{(const void*)w11667, "japanlittles.js:40 rail"},
{(const void*)w11792, "japanview.js:7 function"},
{(const void*)w11804, "japan.js:4 white"},
{(const void*)w11814, "japan.js:13 high3"},
{(const void*)w11846, "japan.js:129 function"},
{(const void*)w11873, "stamps.js:24 hue2"},
{(const void*)w11955, "mend.js:7 seamOn"},
{(const void*)w12047, "moon.js:50 function"},
{(const void*)w12077, "moon.js:69 function"},
{(const void*)f12137, "moon.js:119 rib"},
{(const void*)f12251, "moon.js:195 X"},
{(const void*)w12253, "moon.js:199 function"},
{(const void*)w12505, "scene.js:144 function"},
{(const void*)w12555, "scene.js:205 land"},
{(const void*)w12556, "scene.js:205 pt"},
{(const void*)w12709, "traffic.js:102 nose"},
{(const void*)w12717, "traffic.js:125 back"},
{(const void*)w12921, "traffic.js:482 drawbar"},
{(const void*)w12950, "traffic.js:531 tyre"},
{(const void*)w13045, "traffic.js:670 nose"},
{(const void*)w13073, "eight.js:80 dash"},
{(const void*)w13265, "street.js:89 bonnet"},
{(const void*)f13312, "street.js:505 dim6"},
{(const void*)w13359, "icons.js:301 dash"},
{(const void*)w13428, "cars3.js:222 rear"},
{(const void*)w13548, "hoods.js:47 draw"},
{(const void*)w13604, "maker.js:8 fill"},
{(const void*)w13640, "mirror.js:21 function"},
{(const void*)f13780, "others.js:61 P14"}, {(const void*)w13780, "others.js:61 P14"},
{(const void*)w13896, "clocks.js:41 tx"},
{(const void*)w13942, "clocks.js:220 set"},
{(const void*)w14071, "eight.js:48 door"},
{(const void*)w14117, "cars2.js:40 function"},
{(const void*)w14172, "glass.js:21 function"},
{(const void*)w14223, "shopthings.js:1 fires"},
{(const void*)w14227, "shopthings.js:1 hoistHook"},
{(const void*)w14287, "shopthings.js:49 boxstand"},
{(const void*)w14311, "shopthings.js:100 bench"},
{(const void*)w14328, "shopthings.js:116 jacket"},
{(const void*)w14353, "shopthings.js:135 function"},
{(const void*)w14400, "shopwrecks.js:97 still"},
{(const void*)w14470, "scene.js:161 plan"},
{(const void*)f14554, "scene.js:530 face4"},
{(const void*)f14631, "crash.js:95 P14"},
{(const void*)w14803, "garage.js:91 frame"},
{(const void*)w15077, "surroundlife.js:172 function"},
{(const void*)w15340, "surround.js:246 function"},
{(const void*)w15404, "station.js:98 function"},
{(const void*)w15412, "station.js:126 function"},
{(const void*)w15430, "station.js:144 start"},
{(const void*)w15522, "announcer.js:36 function"},
{(const void*)w15543, "announcer.js:58 function"},
{(const void*)w15577, "stage.js:27 rolls"},
{(const void*)w15665, "venue.js:63 function"},
{(const void*)w15676, "roaddock.js:20 function"},
{(const void*)g15793, "tilt.js:12 set"}, {(const void*)w15793, "tilt.js:12 set"},
{(const void*)w15922, "career.js:211 bodyBill"},
{(const void*)w15941, "career.js:254 person5"},
{(const void*)w15943, "career.js:254 nameOf"},
{(const void*)w15957, "career.js:281 builtHorn"},
{(const void*)w16059, "career.js:462 function"},
{(const void*)w16218, "career.js:839 shortly"},
{(const void*)w16355, "career.js:951 function"},
{(const void*)w16431, "shoprudy.js:6 rng2"},
{(const void*)w16485, "shopcar.js:16 coated"},
{(const void*)w16489, "shopcar.js:33 function"},
{(const void*)w16527, "shopmarta.js:45 function"},
{(const void*)w16536, "shopway.js:15 tugs"},
{(const void*)w16673, "shopollie.js:115 function"},
{(const void*)w16693, "shopollie.js:150 hauled"},
{(const void*)w16780, "shopdrive.js:1 PLACES"},
{(const void*)w16812, "shopdrive.js:61 function"},
{(const void*)w16851, "shophome.js:29 function"},
{(const void*)w16903, "shophome.js:98 function"},
{(const void*)w17042, "shopshed.js:101 function"},
{(const void*)w17071, "shopshed.js:150 lying4"},
{(const void*)w17075, "shopshed.js:156 function"},
{(const void*)w17077, "shopshed.js:158 standing2"},
{(const void*)w17084, "shopshed.js:177 function"},
{(const void*)w17265, "shoplife.js:57 function"},
{(const void*)w17295, "shopvoice.js:71 stop"},
{(const void*)w17337, "shopsound.js:57 tick"},
{(const void*)w17346, "shop.js:14 function"},
{(const void*)w17489, "shopview.js:45 function"},
{(const void*)w17543, "shopdeal.js:104 function"},
{(const void*)w17607, "shopfilm.js:56 function"},
{(const void*)w17724, "firstevening.js:40 function"},
{(const void*)w17903, "lastweek.js:48 cross"},
{(const void*)w17905, "lastweek.js:50 garden"},
{(const void*)f17906, "lastweek.js:51 make6"},
{(const void*)w17952, "weekcard.js:38 fore"},
{(const void*)w18000, "weekcard.js:98 function"},
{(const void*)w18260, "careerview.js:172 function"},
{(const void*)w18327, "careerview.js:240 table"},
{(const void*)w18384, "main.js:159 function"},
{(const void*)w18533, "main.js:321 function"},
{(const void*)w18595, "main.js:376 function"},
{(const void*)w18604, "main.js:384 function"},
{(const void*)g18746, "dyno.worker.js:4 onmessage"}, {(const void*)w18746, "dyno.worker.js:4 onmessage"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
