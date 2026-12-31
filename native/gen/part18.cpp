#include "game.hpp"
// function 10569
Value w126(const Call& c) { (void)c; Value self = c.self;  const Value only2_8219 = c.fn->held_()[0]; const Value was_8340 = c.fn->held_()[1]; const Value own__8341 = c.fn->held_()[2];   
return ({ const Value t1244 = (truthy(({ const Value t1243 = only2_8219; !truthy(t1243) ? t1243 : Value(!equal(self, only2_8219)); })) ? was_8340 : own__8341); ({ const Value t1245[] = {self, argumentsOf(c)}; invoke(t1244, NM(242), SITE(844), t1245, uint32_t(2)); }); });
}
// oval 10659
Value w139(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8348 = c.fn->held_()[0]; const Value X_8359 = c.fn->held_()[1]; const Value Y_8360 = c.fn->held_()[2]; const double m3_8353 = num(c.fn->held_()[3]); const Value col_8364 = c.fn->held_()[4]; const bool edge5_8362 = truthy(c.fn->held_()[5]); const Value ink_8357 = c.fn->held_()[6]; const double w0_8361 = num(c.fn->held_()[7]); const Value x_8355 = c.fn->held_()[8]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8354 = c.fn->held_()[10]; const double y_8356 = num(c.fn->held_()[11]); const Value mat5_8358 = c.fn->held_()[12];  Value a2_8402 = c[0]; Value b_8403 = c[1]; Value rx_8404 = c[2]; Value ry_8405 = c[3]; Value q2_8406 = c[4]; Value t1308 = c[5]; if (t1308.undef()) t1308 = Value(true); Value s2_8407 = t1308; 
(void)({ const Value t1309 = c2_8348; invoke(t1309, NM(174), SITE(888), nullptr, uint32_t(0)); });
(void)({ const Value t1310 = c2_8348; ({ const Value t1311[] = {f129(a2_8402, x_8355, ox_8365, m3_8353, dir_8354), Value(f130(b_8403, y_8356, m3_8353)), Value(Jmax(0.5, (num(rx_8404) * m3_8353))), Value(Jmax(0.5, (num(ry_8405) * m3_8353))), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t1310, NM(175), SITE(889), t1311, uint32_t(7)); }); });
if (truthy(q2_8406)) {
{
(void)({ const Value t1312 = f131(q2_8406, mat5_8358); set(c2_8348, NM(25), t1312, SITE(890)); t1312; });
(void)({ const Value t1313 = c2_8348; invoke(t1313, NM(176), SITE(891), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1314 = s2_8407; !truthy(t1314) ? t1314 : Value((edge5_8362 || !truthy(q2_8406))); }))) {
{
(void)({ const Value t1315 = ink_8357; set(c2_8348, NM(173), t1315, SITE(892)); t1315; });
(void)({ const double t1316 = w0_8361; set(c2_8348, NM(177), Value(t1316), SITE(893)); t1316; });
(void)({ const Value t1317 = c2_8348; invoke(t1317, NM(178), SITE(894), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim 10673
Value w141(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_8349 = c.fn->held_()[1]; const Value L3_8351 = c.fn->held_()[2]; const Value c2_8348 = c.fn->held_()[3];  Value l_8409 = c[0]; Value t1322 = c[1]; if (t1322.undef()) t1322 = Value(0.2); Value a2_8410 = t1322; 
(void)({ const Value t1323 = P15_8366->v; ({ const Value t1324[] = {l_8409}; invoke(t1323, NM(259), SITE(896), t1324, uint32_t(1)); }); });
(void)({ const Value t1326 = ({ const Value t1325[] = {G.BLACK2_423, Value((num(a2_8410) * (0.45 + (0.55 * num(get(L3_8351, NM(278), SITE(897)))))))}; call(css12_8349, undefined, t1325, uint32_t(2)); }); set(c2_8348, NM(25), t1326, SITE(898)); t1326; });
(void)({ const Value t1327 = c2_8348; invoke(t1327, NM(176), SITE(899), nullptr, uint32_t(0)); });
return undefined;
}
// function 15975
Value w277(const Call& c) { (void)c;   const Value a2_9623 = c.fn->held_()[0]; Box* x_9649 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9624 = num(c.fn->held_()[2]);  const Value t3958 = listOf(c[0]); Value u_9652 = element(t3958, 0.0); Value v_9653 = element(t3958, 1.0); 
return listed({add(add(a2_9623, x_9649->v), u_9652), add(Value(b_9624), v_9653)});
}
// chapter2 20251
Value f416(double id_10371, Box* chapters_9895, Box* build9_9919) { 
return f375(chapters_9895->v, Value(id_10371), build9_9919->v, 40.0);
}
// of3 20359
Value f432(Value s2_10443, Value f3_10444, Box* blend4_9927, Box* REG_9886, Box* find2_9923, Box* EDGE6_9926, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; 
const Value t5462 = listOf(f420(s2_10443, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); Value a2_10445 = element(t5462, 0.0); Value b_10446 = element(t5462, 1.0); Value t_10447 = element(t5462, 2.0);
return (truthy(t_10447) ? ({ const Value t5463[] = {({ const Value t5464[] = {element(REG_9886->v, a2_10445), a2_10445}; call(f3_10444, undefined, t5464, uint32_t(2)); }), ({ const Value t5465[] = {element(REG_9886->v, b_10446), b_10446}; call(f3_10444, undefined, t5465, uint32_t(2)); }), t_10447}; call(G.mix3_225, undefined, t5463, uint32_t(3)); }) : ({ const Value t5466[] = {element(REG_9886->v, a2_10445), a2_10445}; call(f3_10444, undefined, t5466, uint32_t(2)); }));
}
Value w432(const Call& c) { (void)c; Box* blend4_9927 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_9926 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f432(c[0], c[1], blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// step4 20423
Value f445(Value s2_10481, Value t_10482, Value at15_9943, Box* find2_9923, Box* sky2_9938, Box* windAt_9941, Box* land2_9885, Box* self2_9949, Box* here3_9922, Box* seed2_9883, Box* of3_9937, Box* day0_9891, Box* journeys9_9893, Box* JOURNEYS_9887, Box* N8_9901, Box* chapters_9895, Box* build9_9919, Box* blend4_9927, Box* REG_9886, Box* EDGE6_9926) { if (missing(t_10482)) t_10482 = Value(12.0); 
Value a2_10483 = f373(s2_10481, t_10482, find2_9923, sky2_9938, windAt_9941, land2_9885, self2_9949, here3_9922, seed2_9883, of3_9937, day0_9891, journeys9_9893, JOURNEYS_9887, N8_9901, chapters_9895, build9_9919, blend4_9927, REG_9886, EDGE6_9926);
return listed({get(a2_10483, NM(407), SITE(3565)), get(a2_10483, NM(40), SITE(3566)), get(a2_10483, NM(129), SITE(3567)), ({ const Value t5511 = get(a2_10483, NM(527), SITE(3568)); !t5511.none() ? t5511 : get(a2_10483, NM(508), SITE(3569)); }), get(a2_10483, NM(288), SITE(3570))});
}
Value w445(const Call& c) { (void)c; const Value at15_9943 = c.fn->held_()[0]; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_9938 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_9941 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_9949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_9937 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_9891 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_9927 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_9926 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f445(c[0], c[1], at15_9943, find2_9923, sky2_9938, windAt_9941, land2_9885, self2_9949, here3_9922, seed2_9883, of3_9937, day0_9891, journeys9_9893, JOURNEYS_9887, N8_9901, chapters_9895, build9_9919, blend4_9927, REG_9886, EDGE6_9926)); }
// kindOf3 21228
Value f488(Value k_10821, Value rear2_10822) { Globals& G = *now_; if (missing(rear2_10822)) rear2_10822 = TX(2); 
Value id_10823 = add(k_10821, rear2_10822);
Value q2_10824 = ({ const Value t6201 = G.kinds_861; ({ const Value t6202[] = {id_10823}; invoke(t6201, NM(191), SITE(4069), t6202, uint32_t(1)); }); });
if (!truthy(q2_10824)) {
{
Value p_10825 = (truthy(element(G.JOINT_859, k_10821)) ? ({ const Value t6203 = G.JOINT_859; const Value t6204 = element(t6203, k_10821); ({ const Value t6205[] = {({ const Value t6206 = rear2_10822; truthy(t6206) ? t6206 : TX(55); })}; call(t6204, t6203, t6205, uint32_t(1)); }); }) : listed({element(G.CARS_856, k_10821)})); Value nose2_10826 = get(element(p_10825, 0.0), NM(561), SITE(4070)); Value back5_10827 = (truthy(element(p_10825, 1.0)) ? ({ Value t6207 = element(get(element(p_10825, 0.0), NM(452), SITE(4071)), 0.0); add(t6207, get(element(p_10825, 1.0), NM(562), SITE(4072))); }) : get(element(p_10825, 0.0), NM(562), SITE(4073)));
(void)({ const Value t6208 = G.kinds_861; ({ const Value t6209[] = {id_10823, (q2_10824 = made(SHAPE(85), {p_10825, Value((num(nose2_10826) - num(back5_10827))), Value((num(add(nose2_10826, back5_10827)) / 2.0)), ({ const Value t6210 = global(NM(14), SITE(4074)); ({ Arr* t6211 = array(1); spread(t6211, ({ const Value t6212 = p_10825; ({ const Value t6213[] = {Value(function(w489, "", 1, {}, 2))}; invoke(t6212, NM(16), SITE(4075), t6213, uint32_t(1)); }); })); const Value t6211r = invoke(t6210, NM(303), SITE(4076), t6211->a, uint32_t(t6211->n)); keep(t6211); t6211r; }); }), element(p_10825, 0.0)}))}; invoke(t6208, NM(194), SITE(4077), t6209, uint32_t(2)); }); });
}
}
return q2_10824;
}
// function 26428
Value w555(const Call& c) { (void)c;     Value q2_11480 = c[0]; 
return element(q2_11480, 3.0);
}
// bag 26977
Value w603(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value o_11578 = c.fn->held_()[3]; const Value area5_11575 = c.fn->held_()[4]; const Value line8_11573 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
(void)({ double t8326 = (num(x_11580) - 0.11); double t8327 = (num(y_11581) - 0.3); f579(Value(t8326), Value(t8327), 0.24, 0.26, ({ const Value t8324[] = {({ const Value t8325 = get(o_11578, NM(162), SITE(5721)); truthy(t8325) ? t8325 : TX(405); })}; call(tint4_11572, undefined, t8324, uint32_t(1)); }), undefined, area5_11575); });
(void)f580(listed({listed({Value((num(x_11580) - 0.05)), Value((num(y_11581) - 0.04))}), listed({x_11580, add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.06)), Value((num(y_11581) - 0.04))})}), 0.015, undefined, line8_11573, c2_11569, w_11570);
return undefined;
}
// hose 27015
Value w613(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value c2_11569 = c.fn->held_()[3]; const Value w_11570 = c.fn->held_()[4]; const Value time_11579 = c.fn->held_()[5]; const Value line8_11573 = c.fn->held_()[6];   
(void)({ Value t8360 = listed({listed({Value((num(x_11580) - 0.4)), Value(0.02)}), listed({Value((num(x_11580) - 0.2)), Value((num(y_11581) - 0.4))}), listed({x_11580, y_11581}), listed({add(x_11580, Value(0.1)), add(y_11581, Value(0.04))})}); f580(t8360, 0.035, ({ const Value t8359[] = {TX(416)}; call(tint4_11572, undefined, t8359, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8362 = ({ const Value t8361[] = {TX(390)}; call(tint4_11572, undefined, t8361, uint32_t(1)); }); set(c2_11569, NM(173), t8362, SITE(5725)); t8362; });
(void)({ const Value t8364 = ({ const Value t8363[] = {Value(0.02), Value((0.9 * num(w_11570)))}; call(G.max2_1009, undefined, t8363, uint32_t(2)); }); set(c2_11569, NM(177), t8364, SITE(5726)); t8364; });
(void)({ const Value t8365 = c2_11569; invoke(t8365, NM(174), SITE(5727), nullptr, uint32_t(0)); });
{ double i_11615 = 0.0;
for (; (i_11615 < 6.0); (i_11615 = (i_11615 + 1.0))) {
{
Value u_11616 = f60(time_11579, 2.2, i_11615, Value(6.0), undefined); Value X_11617 = ({ Value t8367 = add(x_11580, Value(0.12)); add(t8367, Value((num(u_11616) * 1.3))); }); double Y_11618 = ({ Value t8369 = ({ Value t8368 = add(y_11581, Value(0.05)); add(t8368, Value((num(u_11616) * 0.25))); }); (num(t8369) - ((num(u_11616) * num(u_11616)) * 0.8)); });
(void)({ const Value t8370 = c2_11569; ({ const Value t8371[] = {X_11617, Value(Y_11618)}; invoke(t8370, NM(181), SITE(5728), t8371, uint32_t(2)); }); });
(void)({ const Value t8372 = c2_11569; ({ const Value t8373[] = {add(X_11617, Value(0.1)), Value((Y_11618 - 0.02))}; invoke(t8372, NM(180), SITE(5729), t8373, uint32_t(2)); }); });
}
} }
(void)({ const Value t8374 = c2_11569; invoke(t8374, NM(178), SITE(5730), nullptr, uint32_t(0)); });
return undefined;
}
// sticks 27044
Value w622(const Call& c) { (void)c;   const Value L3_11568 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
const Value t8393 = listOf(L3_11568); Value a2_11619 = element(t8393, 0.0); Value b_11620 = element(t8393, 1.0);
(void)({ Value t8395 = listed({listed({Value((num(x_11580) - 0.02)), add(y_11581, Value(0.06))}), listed({add(x_11580, Value(0.1)), Value(0.02)})}); f580(t8395, 0.024, ({ const Value t8394[] = {TX(422)}; call(tint4_11572, undefined, t8394, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8397 = listed({listed({Value((num(a2_11619) - 0.02)), add(b_11620, Value(0.06))}), listed({add(a2_11619, Value(0.08)), Value(0.02)})}); f580(t8397, 0.024, ({ const Value t8396[] = {TX(422)}; call(tint4_11572, undefined, t8396, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// pipe 27203
Value w662(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
return ({ Value t8587 = listed({listed({Value((num(x_11580) - 0.13)), add(y_11581, Value(0.05))}), listed({add(x_11580, Value(0.34)), Value((num(y_11581) - 0.12))})}); f580(t8587, 0.032, ({ const Value t8586[] = {TX(469)}; call(tint4_11572, undefined, t8586, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
}
// toe 27836
Value f690(Value l_11873, Value q2_11667, Box* c2_11661, Value suit2_11681, Value L42_11690, bool close3_11678, double down5_11707, Value o_11666, Value base10_11684) { Globals& G = *now_; 
const Value t9395 = listOf(element(get(l_11873, NM(236), SITE(6189)), 4.0)); Value fx2_11874 = element(t9395, 0.0); Value fy2_11875 = element(t9395, 1.0); Value w_11876 = element(get(l_11873, NM(4), SITE(6190)), 4.0);
if (truthy(get(q2_11667, NM(795), SITE(6191)))) {
{
(void)({ const Value t9396 = c2_11661->v; invoke(t9396, NM(174), SITE(6192), nullptr, uint32_t(0)); });
(void)({ const Value t9397 = c2_11661->v; ({ const Value t9398[] = {add(fx2_11874, Value(0.022)), add(fy2_11875, Value(0.004)), Value((num(w_11876) * 1.5)), Value((num(w_11876) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9397, NM(175), SITE(6193), t9398, uint32_t(7)); }); });
(void)({ Value t9401 = c2_11661->v; ({ const Value t9400 = (truthy(suit2_11681) ? get(suit2_11681, NM(804), SITE(6194)) : (truthy(get(l_11873, NM(352), SITE(6195))) ? ({ const Value t9399[] = {L42_11690, TX(497), Value(0.34)}; call(G.blend3_1042, undefined, t9399, uint32_t(3)); }) : L42_11690)); set(t9401, NM(25), t9400, SITE(6196)); t9400; }); });
(void)({ const Value t9402 = c2_11661->v; invoke(t9402, NM(176), SITE(6197), nullptr, uint32_t(0)); });
if (((close3_11678 && !truthy(get(l_11873, NM(352), SITE(6198)))) && !truthy(suit2_11681))) {
{
(void)({ const Value t9403 = c2_11661->v; invoke(t9403, NM(174), SITE(6199), nullptr, uint32_t(0)); });
for (Walk t9404(listed({Value(0.0), Value(0.032)})); t9404.next();) { Value d_11878 = t9404.now();
{
(void)({ const Value t9405 = c2_11661->v; ({ const Value t9406[] = {add(add(fx2_11874, d_11878), Value(0.012)), add(fy2_11875, Value(0.012))}; invoke(t9405, NM(181), SITE(6200), t9406, uint32_t(2)); }); });
(void)({ const Value t9407 = c2_11661->v; ({ const Value t9408[] = {add(add(fx2_11874, d_11878), Value(0.022)), Value((num(fy2_11875) - 0.016))}; invoke(t9407, NM(180), SITE(6201), t9408, uint32_t(2)); }); });
}
}
(void)({ const Value t9409 = TX(526); set(c2_11661->v, NM(173), t9409, SITE(6202)); t9409; });
(void)({ const double t9410 = 0.008; set(c2_11661->v, NM(177), Value(t9410), SITE(6203)); t9410; });
(void)({ const Value t9411 = c2_11661->v; invoke(t9411, NM(178), SITE(6204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_11877 = (less(fy2_11875, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t9412 = c2_11661->v; invoke(t9412, NM(31), SITE(6205), nullptr, uint32_t(0)); });
(void)({ const Value t9413 = c2_11661->v; ({ const Value t9414[] = {fx2_11874, fy2_11875}; invoke(t9413, NM(195), SITE(6206), t9414, uint32_t(2)); }); });
(void)({ const Value t9415 = c2_11661->v; ({ const Value t9416[] = {Value((truthy(down5_11707) ? (-1.2) : up6_11877))}; invoke(t9415, NM(583), SITE(6207), t9416, uint32_t(1)); }); });
(void)({ const Value t9417 = c2_11661->v; invoke(t9417, NM(174), SITE(6208), nullptr, uint32_t(0)); });
(void)({ const Value t9418 = c2_11661->v; ({ const Value t9419[] = {Value(((-num(w_11876)) * 0.85)), Value(0.035)}; invoke(t9418, NM(181), SITE(6209), t9419, uint32_t(2)); }); });
(void)({ const Value t9420 = c2_11661->v; ({ const Value t9421[] = {Value((num(w_11876) * 0.8)), Value(0.035)}; invoke(t9420, NM(180), SITE(6210), t9421, uint32_t(2)); }); });
(void)({ const Value t9422 = c2_11661->v; ({ const Value t9423[] = {Value((num(w_11876) * 1.55)), Value((-0.02))}; invoke(t9422, NM(180), SITE(6211), t9423, uint32_t(2)); }); });
(void)({ const Value t9424 = c2_11661->v; ({ const Value t9425[] = {Value(((-num(w_11876)) * 1.05)), Value((-0.02))}; invoke(t9424, NM(180), SITE(6212), t9425, uint32_t(2)); }); });
(void)({ const Value t9426 = c2_11661->v; invoke(t9426, NM(179), SITE(6213), nullptr, uint32_t(0)); });
(void)({ Value t9432 = c2_11661->v; ({ const Value t9431 = (truthy(suit2_11681) ? get(suit2_11681, NM(804), SITE(6214)) : (truthy(({ const Value t9430 = get(o_11666, NM(306), SITE(6217)); !truthy(t9430) ? t9430 : get(q2_11667, NM(823), SITE(6218)); })) ? ({ const Value t9427 = o_11666; ({ const Value t9428[] = {get(q2_11667, NM(823), SITE(6215))}; invoke(t9427, NM(306), SITE(6216), t9428, uint32_t(1)); }); }) : ({ const Value t9429[] = {base10_11684, TX(527), Value(0.75)}; call(G.blend3_1042, undefined, t9429, uint32_t(3)); }))); set(t9432, NM(25), t9431, SITE(6219)); t9431; }); });
if (truthy(get(l_11873, NM(352), SITE(6220)))) {
(void)({ Value t9435 = c2_11661->v; ({ const Value t9434 = ({ const Value t9433[] = {get(c2_11661->v, NM(25), SITE(6221)), TX(497), Value(0.3)}; call(G.blend3_1042, undefined, t9433, uint32_t(3)); }); set(t9435, NM(25), t9434, SITE(6222)); t9434; }); });
}
(void)({ const Value t9436 = c2_11661->v; invoke(t9436, NM(176), SITE(6223), nullptr, uint32_t(0)); });
(void)({ const Value t9437 = c2_11661->v; invoke(t9437, NM(38), SITE(6224), nullptr, uint32_t(0)); });
return undefined;
}
Value w690(const Call& c) { (void)c; const Value q2_11667 = c.fn->held_()[0]; Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_11681 = c.fn->held_()[2]; const Value L42_11690 = c.fn->held_()[3]; const bool close3_11678 = truthy(c.fn->held_()[4]); const double down5_11707 = num(c.fn->held_()[5]); const Value o_11666 = c.fn->held_()[6]; const Value base10_11684 = c.fn->held_()[7]; return Value(f690(c[0], q2_11667, c2_11661, suit2_11681, L42_11690, close3_11678, down5_11707, o_11666, base10_11684)); }
// function 27961
Value w699(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_11925 = c.fn->held_()[1]; const Value Y_11926 = c.fn->held_()[2]; const Value a2_11927 = c.fn->held_()[3]; const Value b_11928 = c.fn->held_()[4]; const Value pale2_11689 = c.fn->held_()[5]; const bool near13_11677 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9556 = c2_11661->v; invoke(t9556, NM(174), SITE(6279), nullptr, uint32_t(0)); });
(void)({ const Value t9557 = c2_11661->v; ({ const Value t9558[] = {X_11925, Y_11926, a2_11927, b_11928, Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9557, NM(175), SITE(6280), t9558, uint32_t(7)); }); });
(void)({ Value t9561 = c2_11661->v; ({ const Value t9560 = ({ const Value t9559[] = {pale2_11689, TX(534), Value(0.6)}; call(G.blend3_1042, undefined, t9559, uint32_t(3)); }); set(t9561, NM(25), t9560, SITE(6281)); t9560; }); });
(void)({ const Value t9562 = c2_11661->v; invoke(t9562, NM(176), SITE(6282), nullptr, uint32_t(0)); });
if (near13_11677) {
{
(void)({ const Value t9563 = c2_11661->v; invoke(t9563, NM(174), SITE(6283), nullptr, uint32_t(0)); });
(void)({ const Value t9564 = c2_11661->v; ({ const Value t9565[] = {Value((num(X_11925) - 0.03)), Value((num(Y_11926) - (num(b_11928) * 0.8)))}; invoke(t9564, NM(181), SITE(6284), t9565, uint32_t(2)); }); });
(void)({ const Value t9566 = c2_11661->v; ({ const Value t9567[] = {Value((num(X_11925) - 0.03)), Value((num(Y_11926) - (num(b_11928) * 1.35)))}; invoke(t9566, NM(180), SITE(6285), t9567, uint32_t(2)); }); });
(void)({ const Value t9568 = c2_11661->v; ({ const Value t9569[] = {add(X_11925, Value(0.05)), Value((num(Y_11926) - (num(b_11928) * 0.8)))}; invoke(t9568, NM(181), SITE(6286), t9569, uint32_t(2)); }); });
(void)({ const Value t9570 = c2_11661->v; ({ const Value t9571[] = {add(X_11925, Value(0.055)), Value((num(Y_11926) - (num(b_11928) * 1.3)))}; invoke(t9570, NM(180), SITE(6287), t9571, uint32_t(2)); }); });
(void)({ Value t9573 = c2_11661->v; ({ const Value t9572 = get(c2_11661->v, NM(25), SITE(6288)); set(t9573, NM(173), t9572, SITE(6289)); t9572; }); });
(void)({ const double t9574 = 0.028; set(c2_11661->v, NM(177), Value(t9574), SITE(6290)); t9574; });
(void)({ const Value t9575 = c2_11661->v; invoke(t9575, NM(178), SITE(6291), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tame 30330
Value f770(Value land2_12595) { 
if (truthy(({ const Value t12250 = get(land2_12595, NM(874), SITE(7945)); truthy(t12250) ? t12250 : get(land2_12595, NM(875), SITE(7946)); }))) {
return land2_12595;
}
(void)({ const bool t12251 = true; set(land2_12595, NM(875), Value(t12251), SITE(7947)); t12251; });
for (Keys t12252(get(land2_12595, NM(408), SITE(7948))); t12252.next();) { Value k_12596 = t12252.now();
{
Value R4_12597 = element(get(land2_12595, NM(408), SITE(7949)), k_12596);
if (truthy(get(R4_12597, NM(875), SITE(7950)))) {
continue;
}
(void)({ const bool t12253 = true; set(R4_12597, NM(875), Value(t12253), SITE(7951)); t12253; });
for (Walk t12254(listed({TX(670), TX(671), TX(672)})); t12254.next();) { Value n3_12598 = t12254.now();
if (truthy(element(R4_12597, n3_12598))) {
(void)({ const Value t12255 = f767(element(R4_12597, n3_12598), true); put(R4_12597, n3_12598, t12255); t12255; });
}
}
if (truthy(get(R4_12597, NM(876), SITE(7952)))) {
(void)({ const Value t12258 = ({ const Value t12256 = get(R4_12597, NM(876), SITE(7953)); ({ const Value t12257[] = {Value(function(w771, "", 1, {}, 2))}; invoke(t12256, NM(16), SITE(7954), t12257, uint32_t(1)); }); }); set(R4_12597, NM(876), t12258, SITE(7955)); t12258; });
}
if (truthy(get(R4_12597, NM(212), SITE(7956)))) {
(void)({ const Value t12261 = ({ const Value t12259 = get(R4_12597, NM(212), SITE(7957)); ({ const Value t12260[] = {Value(function(w772, "", 1, {}, 2))}; invoke(t12259, NM(16), SITE(7958), t12260, uint32_t(1)); }); }); set(R4_12597, NM(212), t12261, SITE(7959)); t12261; });
}
if (truthy(get(R4_12597, NM(685), SITE(7960)))) {
(void)({ const Value t12264 = ({ const Value t12262 = get(R4_12597, NM(685), SITE(7961)); ({ const Value t12263[] = {Value(function(w773, "", 2, {}, 2))}; invoke(t12262, NM(16), SITE(7962), t12263, uint32_t(1)); }); }); set(R4_12597, NM(685), t12264, SITE(7963)); t12264; });
}
}
}
if (truthy(get(land2_12595, NM(877), SITE(7964)))) {
(void)f769(get(land2_12595, NM(877), SITE(7965)));
}
return land2_12595;
}
Value w770(const Call& c) { (void)c;  return Value(f770(c[0])); }
// function 31347
Value w819(const Call& c) { (void)c;   const Value x_12906 = c.fn->held_()[0]; const Value w_12908 = c.fn->held_()[1]; const Value m3_12910 = c.fn->held_()[2]; const Value y_12907 = c.fn->held_()[3]; const Value h4_12909 = c.fn->held_()[4];  Value __12911 = c[0]; Value e_12912 = c[1]; 
return listed({listed({add(x_12906, Value(((num(add(e_12912, Value(1.0))) * num(w_12908)) / num(m3_12910)))), y_12907}), listed({add(x_12906, Value(((num(add(e_12912, Value(1.0))) * num(w_12908)) / num(m3_12910)))), add(y_12907, h4_12909)})});
}
// slabSide 31810
Value f820(Value K_12924, Value i_12925, Value S37_12926, Value T5_12927, Value box10_12928) { Globals& G = *now_; 
const Value t13102 = K_12924; needObject(t13102); Value c2_12929 = get(t13102, NM(154), SITE(8471)); Value L3_12930 = get(t13102, NM(186), SITE(8472)); Value P15_12931 = get(T5_12927, NM(663), SITE(8473)); Value N8_12932 = ({ const Value t13103[] = {add(get(S37_12926, NM(898), SITE(8474)), Value(6.4))}; call(box10_12928, undefined, t13103, uint32_t(1)); }); Value F6_12933 = ({ const Value t13104[] = {add(get(S37_12926, NM(899), SITE(8475)), Value(6.4))}; call(box10_12928, undefined, t13104, uint32_t(1)); }); Value y02_12934 = ({ const Value t13105 = S37_12926; ({ const Value t13106[] = {get(S37_12926, NM(898), SITE(8476))}; invoke(t13105, NM(197), SITE(8477), t13106, uint32_t(1)); }); }); Value y12_12935 = ({ const Value t13107 = S37_12926; ({ const Value t13108[] = {get(S37_12926, NM(899), SITE(8478))}; invoke(t13107, NM(197), SITE(8479), t13108, uint32_t(1)); }); }); Value n3_12936 = ({ const Value t13109 = get(S37_12926, NM(561), SITE(8480)); truthy(t13109) ? t13109 : Value(0.0); }); Value M7_12937 = ({ const Value t13111 = n3_12936; !truthy(t13111) ? t13111 : ({ const Value t13110[] = {add(add(get(S37_12926, NM(898), SITE(8481)), n3_12936), Value(6.4))}; call(box10_12928, undefined, t13110, uint32_t(1)); }); }); Value ym_12938 = ({ const Value t13114 = n3_12936; !truthy(t13114) ? t13114 : ({ const Value t13112 = S37_12926; ({ const Value t13113[] = {add(get(S37_12926, NM(898), SITE(8482)), n3_12936)}; invoke(t13112, NM(197), SITE(8483), t13113, uint32_t(1)); }); }); });

(void)({ Value t13115 = f822(Value(0.0), n3_12936, F6_12933, S37_12926, y12_12935, M7_12937, ym_12938, N8_12932, y02_12934); f825(t13115, f821(get(S37_12926, NM(900), SITE(8484)), K_12924, P15_12931, L3_12930), c2_12929); });
Value t_12942 = f822(get(S37_12926, NM(147), SITE(8485)), n3_12936, F6_12933, S37_12926, y12_12935, M7_12937, ym_12938, N8_12932, y02_12934);
if (({ Value t13116 = element(element(t_12942, 0.0), 1.0); less(t13116, element(element(t_12942, (truthy(n3_12936) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f825(t_12942, ({ const Value t13117 = K_12924; ({ const Value t13118[] = {({ const Value t13119[] = {K_12924, T5_12927, get(S37_12926, NM(13), SITE(8486))}; call(G.top_1224, undefined, t13119, uint32_t(3)); })}; invoke(t13117, NM(248), SITE(8487), t13118, uint32_t(1)); }); }), c2_12929);
if (truthy(({ const Value t13120 = get(S37_12926, NM(901), SITE(8488)); !truthy(t13120) ? t13120 : Value(!truthy(get(S37_12926, NM(397), SITE(8489)))); }))) {
{
Value q3_12960 = ({ const Value t13121 = K_12924; ({ const Value t13122[] = {({ const Value t13123[] = {get(S37_12926, NM(901), SITE(8490))}; call(P15_12931, undefined, t13123, uint32_t(1)); }), Value(0.7)}; invoke(t13121, NM(248), SITE(8491), t13122, uint32_t(2)); }); });
(void)({ const Value t13124 = q3_12960; set(c2_12929, NM(173), t13124, SITE(8492)); t13124; });
(void)({ const double t13125 = 0.8; set(c2_12929, NM(177), Value(t13125), SITE(8493)); t13125; });
(void)({ const Value t13126 = c2_12929; invoke(t13126, NM(174), SITE(8494), nullptr, uint32_t(0)); });
{ Value x_12961 = add(get(S37_12926, NM(120), SITE(8495)), Value(1.0));
for (; ({ Value t13128 = x_12961; less(t13128, get(S37_12926, NM(121), SITE(8496)), 0); }); (void)(x_12961 = add(x_12961, Value(1.0)))) {
{
(void)({ const Value t13129 = c2_12929; ({ const Value t13130[] = {({ const Value t13131 = N8_12932; ({ const Value t13132[] = {x_12961}; invoke(t13131, NM(108), SITE(8497), t13132, uint32_t(1)); }); }), ({ const Value t13133 = N8_12932; ({ const Value t13134[] = {add(y02_12934, get(S37_12926, NM(147), SITE(8498)))}; invoke(t13133, NM(256), SITE(8499), t13134, uint32_t(1)); }); })}; invoke(t13129, NM(181), SITE(8500), t13130, uint32_t(2)); }); });
(void)({ const Value t13135 = c2_12929; ({ const Value t13136[] = {({ const Value t13137 = F6_12933; ({ const Value t13138[] = {x_12961}; invoke(t13137, NM(108), SITE(8501), t13138, uint32_t(1)); }); }), ({ const Value t13139 = F6_12933; ({ const Value t13140[] = {add(y12_12935, get(S37_12926, NM(147), SITE(8502)))}; invoke(t13139, NM(256), SITE(8503), t13140, uint32_t(1)); }); })}; invoke(t13135, NM(180), SITE(8504), t13136, uint32_t(2)); }); });
}
} }
(void)({ const Value t13141 = c2_12929; invoke(t13141, NM(178), SITE(8505), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S37_12926, NM(397), SITE(8506)))) {
{
Value y_12967 = add(y02_12934, get(S37_12926, NM(147), SITE(8507))); Value mid5_12968 = ({ const Value t13142[] = {Value(((num(({ Value t13143 = get(S37_12926, NM(898), SITE(8508)); add(t13143, get(S37_12926, NM(899), SITE(8509))); })) / 2.0) + 6.4))}; call(box10_12928, undefined, t13142, uint32_t(1)); }); Value r_12971 = listed({({ double t13144 = (num(get(S37_12926, NM(120), SITE(8510))) - 0.3); f829(Value(t13144), (num(y_12967) - 0.1), N8_12932); }), ({ Value t13145 = get(S37_12926, NM(120), SITE(8511)); f828(t13145, add(y_12967, get(S37_12926, NM(397), SITE(8512))), mid5_12968); }), ({ Value t13146 = get(S37_12926, NM(121), SITE(8513)); f828(t13146, add(y_12967, get(S37_12926, NM(397), SITE(8514))), mid5_12968); }), ({ Value t13147 = add(get(S37_12926, NM(121), SITE(8515)), Value(0.3)); f829(t13147, (num(y_12967) - 0.1), N8_12932); })});
(void)f825(r_12971, ({ const Value t13148 = K_12924; ({ const Value t13149[] = {({ const Value t13150[] = {K_12924, T5_12927, get(S37_12926, NM(13), SITE(8516))}; call(G.top_1224, undefined, t13150, uint32_t(3)); })}; invoke(t13148, NM(248), SITE(8517), t13149, uint32_t(1)); }); }), c2_12929);
(void)({ const Value t13154 = ({ const Value t13151 = K_12924; ({ const Value t13152[] = {({ const Value t13153[] = {get(S37_12926, NM(901), SITE(8518))}; call(P15_12931, undefined, t13153, uint32_t(1)); }), Value(0.8)}; invoke(t13151, NM(248), SITE(8519), t13152, uint32_t(2)); }); }); set(c2_12929, NM(173), t13154, SITE(8520)); t13154; });
(void)({ const double t13155 = 0.9; set(c2_12929, NM(177), Value(t13155), SITE(8521)); t13155; });
(void)({ const Value t13156 = c2_12929; invoke(t13156, NM(174), SITE(8522), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13157[] = {S37_12926}; call(G.reedy_1230, undefined, t13157, uint32_t(1)); }))) {
for (Walk t13158(listed({Value(0.25), Value(0.5), Value(0.75)})); t13158.next();) { Value u_12976 = t13158.now();
{
Value p_12978 = ({ Value t13159 = element(r_12971, 0.0); f830(t13159, element(r_12971, 1.0), u_12976); }); Value q3_12979 = ({ Value t13160 = element(r_12971, 3.0); f830(t13160, element(r_12971, 2.0), u_12976); });
(void)({ const Value t13161 = c2_12929; ({ const Value t13162[] = {element(p_12978, 0.0), element(p_12978, 1.0)}; invoke(t13161, NM(181), SITE(8523), t13162, uint32_t(2)); }); });
(void)({ const Value t13163 = c2_12929; ({ const Value t13164[] = {element(q3_12979, 0.0), element(q3_12979, 1.0)}; invoke(t13163, NM(180), SITE(8524), t13164, uint32_t(2)); }); });
}
}
} else {
{ Value x_12982 = add(get(S37_12926, NM(120), SITE(8525)), Value(0.8));
for (; ({ Value t13166 = x_12982; less(t13166, get(S37_12926, NM(121), SITE(8526)), 0); }); (void)(x_12982 = add(x_12982, Value(0.8)))) {
{
(void)({ const Value t13167 = c2_12929; ({ const Value t13168[] = {({ const Value t13169 = N8_12932; ({ const Value t13170[] = {x_12982}; invoke(t13169, NM(108), SITE(8527), t13170, uint32_t(1)); }); }), ({ const Value t13171 = N8_12932; ({ const Value t13172[] = {y_12967}; invoke(t13171, NM(256), SITE(8528), t13172, uint32_t(1)); }); })}; invoke(t13167, NM(181), SITE(8529), t13168, uint32_t(2)); }); });
(void)({ const Value t13173 = c2_12929; ({ const Value t13174[] = {({ const Value t13175 = mid5_12968; ({ const Value t13176[] = {x_12982}; invoke(t13175, NM(108), SITE(8530), t13176, uint32_t(1)); }); }), ({ const Value t13177 = mid5_12968; ({ const Value t13178[] = {add(y_12967, get(S37_12926, NM(397), SITE(8531)))}; invoke(t13177, NM(256), SITE(8532), t13178, uint32_t(1)); }); })}; invoke(t13173, NM(180), SITE(8533), t13174, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t13179 = c2_12929; invoke(t13179, NM(178), SITE(8534), nullptr, uint32_t(0)); });
(void)({ const Value t13180 = c2_12929; invoke(t13180, NM(174), SITE(8535), nullptr, uint32_t(0)); });
(void)({ const Value t13181 = r_12971; ({ const Value t13182[] = {Value(function(w831, "", 2, {c2_12929}, 2))}; invoke(t13181, NM(21), SITE(8536), t13182, uint32_t(1)); }); });
(void)({ const Value t13183 = c2_12929; invoke(t13183, NM(179), SITE(8537), nullptr, uint32_t(0)); });
(void)({ const Value t13184 = get(T5_12927, NM(254), SITE(8538)); set(c2_12929, NM(173), t13184, SITE(8539)); t13184; });
(void)({ const double t13185 = 1.0; set(c2_12929, NM(177), Value(t13185), SITE(8540)); t13185; });
(void)({ const Value t13186 = c2_12929; invoke(t13186, NM(178), SITE(8541), nullptr, uint32_t(0)); });
}
}
(void)({ Value t13190 = get(S37_12926, NM(147), SITE(8542)); f827(Value(0.0), t13190, ({ const Value t13187 = K_12924; ({ const Value t13188[] = {({ const Value t13189[] = {get(S37_12926, NM(202), SITE(8543))}; call(P15_12931, undefined, t13189, uint32_t(1)); })}; invoke(t13187, NM(248), SITE(8544), t13188, uint32_t(1)); }); }), n3_12936, N8_12932, S37_12926, y02_12934, c2_12929, F6_12933, y12_12935, M7_12937, ym_12938); });
for (Walk t13191(listed({get(S37_12926, NM(48), SITE(8545)), get(S37_12926, NM(902), SITE(8546))})); t13191.next();) { Value q3_12986 = t13191.now();
if (truthy(q3_12986)) {
(void)({ Value t13197 = element(q3_12986, 1.0); Value t13198 = element(q3_12986, 2.0); f827(t13197, t13198, ({ const Value t13192 = K_12924; ({ const Value t13193[] = {({ const Value t13194 = K_12924; ({ const Value t13195[] = {({ const Value t13196[] = {element(q3_12986, 0.0)}; call(P15_12931, undefined, t13196, uint32_t(1)); }), element(q3_12986, 0.0), Value((0.6 * num(get(L3_12930, NM(218), SITE(8547)))))}; invoke(t13194, NM(249), SITE(8548), t13195, uint32_t(3)); }); })}; invoke(t13192, NM(248), SITE(8549), t13193, uint32_t(1)); }); }), n3_12936, N8_12932, S37_12926, y02_12934, c2_12929, F6_12933, y12_12935, M7_12937, ym_12938); });
}
}
(void)({ const Value t13199 = get(T5_12927, NM(254), SITE(8550)); set(c2_12929, NM(173), t13199, SITE(8551)); t13199; });
(void)({ const double t13200 = 1.0; set(c2_12929, NM(177), Value(t13200), SITE(8552)); t13200; });
(void)({ const Value t13201 = c2_12929; invoke(t13201, NM(174), SITE(8553), nullptr, uint32_t(0)); });
{
Value p_12987 = f822(Value(0.0), n3_12936, F6_12933, S37_12926, y12_12935, M7_12937, ym_12938, N8_12932, y02_12934); Value q3_12988 = f822(get(S37_12926, NM(147), SITE(8554)), n3_12936, F6_12933, S37_12926, y12_12935, M7_12937, ym_12938, N8_12932, y02_12934); Value o_12989 = (truthy(n3_12936) ? listed({element(p_12987, 1.0), element(p_12987, 2.0), element(p_12987, 3.0), element(p_12987, 4.0), element(q3_12988, 4.0), element(q3_12988, 3.0), element(q3_12988, 2.0), element(q3_12988, 1.0)}) : listed({element(p_12987, 1.0), element(p_12987, 2.0), element(q3_12988, 2.0), element(q3_12988, 1.0)}));
(void)({ const Value t13202 = o_12989; ({ const Value t13203[] = {Value(function(w832, "", 2, {c2_12929}, 2))}; invoke(t13202, NM(21), SITE(8555), t13203, uint32_t(1)); }); });
(void)({ const Value t13204 = c2_12929; invoke(t13204, NM(179), SITE(8556), nullptr, uint32_t(0)); });
(void)({ const Value t13205 = c2_12929; invoke(t13205, NM(178), SITE(8557), nullptr, uint32_t(0)); });
}
if (less(get(L3_12930, NM(218), SITE(8558)), Value(0.01), 1)) {
{
(void)({ const Value t13208 = ({ const Value t13206 = K_12924; ({ const Value t13207[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L3_12930, NM(218), SITE(8559)))))}; invoke(t13206, NM(248), SITE(8560), t13207, uint32_t(2)); }); }); set(c2_12929, NM(25), t13208, SITE(8561)); t13208; });
{ Value x_12993 = add(get(S37_12926, NM(120), SITE(8562)), Value(1.0));
for (; ({ Value t13210 = x_12993; less(t13210, Value((num(get(S37_12926, NM(121), SITE(8563))) - 1.2)), 0); }); (void)(x_12993 = add(x_12993, Value(2.8)))) {
(void)({ const Value t13211 = c2_12929; ({ const Value t13212[] = {({ const Value t13213 = N8_12932; ({ const Value t13214[] = {x_12993}; invoke(t13213, NM(108), SITE(8564), t13214, uint32_t(1)); }); }), Value((num(({ const Value t13215 = N8_12932; ({ const Value t13216[] = {y02_12934}; invoke(t13215, NM(256), SITE(8565), t13216, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_12932, NM(250), SITE(8566))))), Value(1.6)}; invoke(t13211, NM(44), SITE(8567), t13212, uint32_t(4)); }); });
} }
}
}
Value q2_12944 = ({ Value t13217 = get(K_12924, NM(144), SITE(8568)); f232(t13217, i_12925, get(T5_12927, NM(892), SITE(8569))); }); double x02_12945 = (num(({ Value t13218 = get(S37_12926, NM(120), SITE(8570)); add(t13218, get(S37_12926, NM(121), SITE(8571))); })) / 2.0); Value z_12946 = ({ const Value t13219[] = {S37_12926}; call(G.wordSize_1231, undefined, t13219, uint32_t(1)); });
if (truthy(q2_12944)) {
{
Value y_12994 = add(y02_12934, (truthy(get(S37_12926, NM(397), SITE(8574))) ? add(get(S37_12926, NM(147), SITE(8572)), Value(0.12)) : Value((num(get(S37_12926, NM(147), SITE(8573))) - 0.02)))); Value y2_12995 = y_12994;
if (!truthy(get(q2_12944, NM(375), SITE(8575)))) {
for (Walk t13220(listed({Value((-1.0)), Value(1.0)})); t13220.next();) { Value e_12996 = t13220.now();
(void)({ const Value t13221 = N8_12932; ({ const Value t13222[] = {Value((x02_12945 + (((num(e_12996) * num(get(q2_12944, NM(4), SITE(8576)))) * num(z_12946)) * 0.36))), Value((num(y_12994) - 0.1)), Value(0.06), Value(0.4), ({ const Value t13223[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_12931, undefined, t13223, uint32_t(1)); }), Value(false)}; invoke(t13221, NM(229), SITE(8577), t13222, uint32_t(6)); }); });
}
}
(void)f233(K_12924, made(SHAPE(109), {get(N8_12932, NM(250), SITE(8578)), Value(function(w833, "rect", 6, {N8_12932, Value(x02_12945), z_12946, y2_12995}, 2)), Value(function(w834, "text", 7, {N8_12932, Value(x02_12945), z_12946, y2_12995}, 2))}), q2_12944);
}
}
return undefined;
}
// function 31873
Value w832(const Call& c) { (void)c;   const Value c2_12929 = c.fn->held_()[0];  const Value t13285 = listOf(c[0]); Value x_12990 = element(t13285, 0.0); Value y_12991 = element(t13285, 1.0); Value e_12992 = c[1]; 
return ({ const Value t13286 = c2_12929; const Value t13287 = element(t13286, (truthy(e_12992) ? TX(106) : TX(107))); ({ const Value t13288[] = {x_12990, y_12991}; call(t13287, t13286, t13288, uint32_t(2)); }); });
}
// shopBack 31936
Value f839(Value K_13037, Value i_13038) { Globals& G = *now_; 
const Value t13353 = K_13037; needObject(t13353); Value c2_13039 = get(t13353, NM(154), SITE(8655)); Value world_13040 = get(t13353, NM(144), SITE(8656)); Value css12_13041 = get(t13353, NM(248), SITE(8657)); Value mixc17_13042 = get(t13353, NM(249), SITE(8658)); Value L3_13043 = get(t13353, NM(186), SITE(8659)); Value PX_13044 = get(t13353, NM(311), SITE(8660)); Value PY_13045 = get(t13353, NM(312), SITE(8661)); Value X02_13046 = get(t13353, NM(142), SITE(8662)); Value X12_13047 = get(t13353, NM(143), SITE(8663)); Value line8_13048 = get(t13353, NM(48), SITE(8664)); Value white2_13049 = get(t13353, NM(347), SITE(8665)); double a2_13050 = Jmax((({ Value t13354 = get(i_13038, NM(77), SITE(8666)); (num(t13354) - num(get(G.STOP_774, NM(125), SITE(8667)))); }) - 30.0), num(X02_13046)); double b_13051 = Jmin(num(add(({ Value t13355 = get(i_13038, NM(77), SITE(8668)); add(t13355, get(G.STOP_774, NM(125), SITE(8669))); }), Value(30.0))), num(X12_13047));
if ((b_13051 <= a2_13050)) {
return undefined;
}
Value XS_13052 = ({ const Value t13356 = K_13037; ({ const Value t13357[] = {Value(a2_13050), Value(b_13051), Value(3.0)}; invoke(t13356, NM(383), SITE(8670), t13357, uint32_t(3)); }); }); double n3_13053 = (num(lengthOf(XS_13052, SITE(8671))) - 1.0);
Value near13_13054 = Value(function(w840, "near13", 1, {i_13038}, 2)); Value far7_13055 = Value(function(w841, "far7", 1, {i_13038}, 2));
(void)f776(K_13037, i_13038, XS_13052);
Value tar5_13057 = ({ const Value t13358[] = {({ const Value t13359 = L3_13043; ({ const Value t13360[] = {({ const Value t13364 = ({ Value t13362; t13362 = ({ const Value t13363 = get(get(get(K_13037, NM(144), SITE(8672)), NM(78), SITE(8673)), NM(540), SITE(8674)); if (t13363.none()) goto L13361; get(t13363, NM(381), SITE(8675)); }); L13361: t13362; }); truthy(t13364) ? t13364 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13359, NM(282), SITE(8676), t13360, uint32_t(1)); }); }), get(get(K_13037, NM(186), SITE(8677)), NM(48), SITE(8678)), Value(0.08)}; call(mixc17_13042, undefined, t13358, uint32_t(3)); });
(void)({ const Value t13365 = c2_13039; invoke(t13365, NM(174), SITE(8679), nullptr, uint32_t(0)); });
(void)f842(near13_13054, undefined, n3_13053, XS_13052, c2_13039, PX_13044, PY_13045, world_13040);
(void)f842(far7_13055, Value(true), n3_13053, XS_13052, c2_13039, PX_13044, PY_13045, world_13040);
(void)({ const Value t13366 = c2_13039; invoke(t13366, NM(179), SITE(8680), nullptr, uint32_t(0)); });
(void)({ const Value t13371 = ({ const Value t13367[] = {(less(white2_13049, Value(0.3), 1) ? ({ const Value t13368[] = {tar5_13057, ({ const Value t13369 = L3_13043; ({ const Value t13370[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13369, NM(282), SITE(8681), t13370, uint32_t(1)); }); }), Value((0.25 * num(white2_13049)))}; call(mixc17_13042, undefined, t13368, uint32_t(3)); }) : tar5_13057)}; call(css12_13041, undefined, t13367, uint32_t(1)); }); set(c2_13039, NM(25), t13371, SITE(8682)); t13371; });
(void)({ const Value t13372 = c2_13039; invoke(t13372, NM(176), SITE(8683), nullptr, uint32_t(0)); });
if (less(get(get(K_13037, NM(145), SITE(8684)), NM(508), SITE(8685)), Value(0.05), 1)) {
{
(void)({ const Value t13375 = ({ const Value t13373[] = {({ const Value t13374[] = {get(L3_13043, NM(289), SITE(8686)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13042, undefined, t13374, uint32_t(3)); }), Value((0.24 * num(get(get(K_13037, NM(145), SITE(8687)), NM(508), SITE(8688)))))}; call(css12_13041, undefined, t13373, uint32_t(2)); }); set(c2_13039, NM(25), t13375, SITE(8689)); t13375; });
(void)({ const Value t13376 = c2_13039; invoke(t13376, NM(176), SITE(8690), nullptr, uint32_t(0)); });
}
}
Value mark2_13058 = ({ const Value t13377[] = {get(L3_13043, NM(48), SITE(8691)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_13042, undefined, t13377, uint32_t(3)); });
(void)f843(Value(function(w844, "", 1, {near13_13054, i_13038}, 2)), 0.75, 1.4, c2_13039, n3_13053, XS_13052, PX_13044, PY_13045, world_13040, css12_13041, mark2_13058);
(void)f843(Value(function(w845, "", 1, {far7_13055, i_13038}, 2)), 0.45, 1.0, c2_13039, n3_13053, XS_13052, PX_13044, PY_13045, world_13040, css12_13041, mark2_13058);
Value slab3_13060 = Value(function(w846, "slab3", 5, {X02_13046, X12_13047, c2_13039, PX_13044, PY_13045, world_13040, css12_13041}, 2));
(void)({ double t13381 = (num(get(i_13038, NM(77), SITE(8692))) - 17.0); Value t13382 = add(get(i_13038, NM(77), SITE(8693)), Value(17.0)); f846(Value(t13381), t13382, Value(11.45), Value(23.9), ({ const Value t13378[] = {({ const Value t13379 = L3_13043; ({ const Value t13380[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t13379, NM(282), SITE(8694), t13380, uint32_t(1)); }); }), get(L3_13043, NM(78), SITE(8695)), Value(0.1)}; call(mixc17_13042, undefined, t13378, uint32_t(3)); }), undefined, X02_13046, X12_13047, c2_13039, PX_13044, PY_13045, world_13040, css12_13041); });
if (less(get(L3_13043, NM(218), SITE(8696)), Value(0.01), 1)) {
{
(void)({ double t13383 = (num(get(i_13038, NM(77), SITE(8697))) - 19.0); Value t13384 = add(get(i_13038, NM(77), SITE(8698)), Value(19.0)); Value t13385 = listed({Value(255.0), Value(226.0), Value(178.0)}); f846(Value(t13383), t13384, Value(13.9), Value(23.4), t13385, Value((0.2 * num(get(L3_13043, NM(218), SITE(8699))))), X02_13046, X12_13047, c2_13039, PX_13044, PY_13045, world_13040, css12_13041); });
(void)({ double t13386 = (num(get(i_13038, NM(77), SITE(8700))) - 19.0); Value t13387 = add(get(i_13038, NM(77), SITE(8701)), Value(19.0)); Value t13388 = listed({Value(255.0), Value(226.0), Value(178.0)}); f846(Value(t13386), t13387, Value(11.45), Value(13.9), t13388, Value((0.1 * num(get(L3_13043, NM(218), SITE(8702))))), X02_13046, X12_13047, c2_13039, PX_13044, PY_13045, world_13040, css12_13041); });
}
}
(void)({ Value t13389 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f847(K_13037, i_13038, slab3_13060, mark2_13058, t13389, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_13083 = 0.0;
for (; ({ double t13391 = q2_13083; less(Value(t13391), get(G.STOP_774, NM(904), SITE(8703)), 0); }); (q2_13083 = (q2_13083 + 1.0))) {
{
Value X_13084 = ({ const Value t13392[] = {i_13038, Value(q2_13083)}; call(G.dockAt_780, undefined, t13392, uint32_t(2)); });
for (Walk t13393(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t13393.next();) { const Value t13394 = listOf(t13393.now()); Value za_13085 = element(t13394, 0.0); Value zb_13086 = element(t13394, 1.0);
(void)({ double t13395 = (num(X_13084) - 2.7); f846(Value(t13395), add(X_13084, Value(2.7)), za_13085, zb_13086, mark2_13058, Value(0.55), X02_13046, X12_13047, c2_13039, PX_13044, PY_13045, world_13040, css12_13041); });
}
}
} }
return undefined;
}
Value w839(const Call& c) { (void)c;  return Value(f839(c[0], c[1])); }
// function 33797
static Sleeper g1028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13752 = c[0]; 
Value s2_13753 = ({ const Value t15760 = S37_13752; ({ const Value t15761[] = {TX(12), TX(9)}; invoke(t15760, NM(946), SITE(10152), t15761, uint32_t(2)); }); }); Value a2_13754 = ({ const Value t15762 = S37_13752; ({ const Value t15763[] = {TX(762), s2_13753}; invoke(t15762, NM(947), SITE(10153), t15763, uint32_t(2)); }); }); Value b_13755 = ({ const Value t15764 = S37_13752; ({ const Value t15765[] = {TX(1059), get(a2_13754, NM(7), SITE(10154)), Value((num(get(S37_13752, NM(133), SITE(10155))) - 0.02))}; invoke(t15764, NM(954), SITE(10156), t15765, uint32_t(3)); }); }); double d_13756 = (equal(s2_13753, TX(12)) ? 1.0 : (-1.0));
(void)({ const Value t15767 = ({ const Value t15766 = TX(1060); set(a2_13754, NM(476), t15766, SITE(10157)); t15766; }); set(a2_13754, NM(138), t15767, SITE(10158)); t15767; });
(void)({ const double t15768 = 0.12; set(a2_13754, NM(665), Value(t15768), SITE(10159)); t15768; });
(void)({ const Value t15769 = S37_13752; ({ const Value t15770[] = {TX(1060), Value((-20.0)), a2_13754}; invoke(t15769, NM(930), SITE(10160), t15770, uint32_t(3)); }); });
Value roll4_13757 = Value(function(w1029, "roll4", 1, {a2_13754, Value(d_13756), S37_13752, b_13755}, 0));
(void)(co_await Each{({ const Value t15771[] = {get(S37_13752, NM(7), SITE(10161))}; call(roll4_13757, undefined, t15771, uint32_t(1)); })});
double t_13758 = 0.0;
Value good_13759 = ({ const Value t15772 = S37_13752; ({ const Value t15773[] = {Value(0.65)}; invoke(t15772, NM(236), SITE(10162), t15773, uint32_t(1)); }); });
while ((t_13758 < 1.0)) {
{
(void)(t_13758 = ({ double t15774 = t_13758; (t15774 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15775 = a2_13754; const Value t15777 = get(t15775, NM(7), SITE(10163)); const Value t15778 = add(t15777, Value((d_13756 * 0.035))); set(t15775, NM(7), t15778, SITE(10164)); t15778; });
(void)({ const Value t15779 = get(a2_13754, NM(7), SITE(10165)); set(b_13755, NM(7), t15779, SITE(10166)); t15779; });
(void)({ const double t15781 = (0.12 + ({ double t15780 = (2.2 * t_13758); (t15780 * (1.0 - t_13758)); })); set(a2_13754, NM(665), Value(t15781), SITE(10167)); t15781; });
(void)({ const double t15783 = Jmax(0.0, ({ double t15782 = (1.9 * t_13758); (t15782 * (1.0 - t_13758)); })); set(b_13755, NM(665), Value(t15783), SITE(10168)); t15783; });
}
}
(void)({ const double t15784 = 0.0; set(b_13755, NM(665), Value(t15784), SITE(10169)); t15784; });
(void)({ const double t15785 = 0.12; set(a2_13754, NM(665), Value(t15785), SITE(10170)); t15785; });
if (!truthy(good_13759)) {
{
(void)({ const double t15786 = 0.0; set(a2_13754, NM(665), Value(t15786), SITE(10171)); t15786; });
(void)({ const double t15787 = 0.0; set(a2_13754, NM(476), Value(t15787), SITE(10172)); t15787; });
(void)({ const Value t15788 = S37_13752; ({ const Value t15789[] = {TX(1023), Value((-14.0)), a2_13754}; invoke(t15788, NM(930), SITE(10173), t15789, uint32_t(3)); }); });
(void)({ const Value t15790 = b_13755; const Value t15792 = get(t15790, NM(7), SITE(10174)); const Value t15793 = add(t15792, Value((d_13756 * 1.5))); set(t15790, NM(7), t15793, SITE(10175)); t15793; });
(void)(co_await Each{({ const Value t15794 = a2_13754; ({ const Value t15795[] = {TX(1061), Value(2.2)}; invoke(t15794, NM(949), SITE(10176), t15795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15796 = a2_13754; ({ const Value t15797[] = {TX(729), Value(2.0)}; invoke(t15796, NM(949), SITE(10177), t15797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15798 = a2_13754; ({ const Value t15799[] = {get(b_13755, NM(7), SITE(10178)), get(S37_13752, NM(133), SITE(10179))}; invoke(t15798, NM(945), SITE(10180), t15799, uint32_t(2)); }); })});
(void)({ const double t15800 = 0.12; set(a2_13754, NM(665), Value(t15800), SITE(10181)); t15800; });
(void)({ const Value t15802 = ({ const Value t15801 = TX(1060); set(a2_13754, NM(476), t15801, SITE(10182)); t15801; }); set(a2_13754, NM(138), t15802, SITE(10183)); t15802; });
}
} else {
if (truthy(({ const Value t15803 = S37_13752; ({ const Value t15804[] = {Value(0.4)}; invoke(t15803, NM(236), SITE(10184), t15804, uint32_t(1)); }); }))) {
(void)({ const Value t15805 = S37_13752; ({ const Value t15806[] = {TX(836), Value((-22.0)), a2_13754}; invoke(t15805, NM(930), SITE(10185), t15806, uint32_t(3)); }); });
}
}
(void)({ const Value t15807 = S37_13752; ({ const Value t15808[] = {TX(1060), Value((-20.0)), a2_13754}; invoke(t15807, NM(930), SITE(10186), t15808, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15809[] = {((d_13756 > 0.0) ? add(element(get(S37_13752, NM(337), SITE(10187)), 1.0), Value(2.0)) : Value((num(element(get(S37_13752, NM(337), SITE(10188)), 0.0)) - 2.0)))}; call(roll4_13757, undefined, t15809, uint32_t(1)); })});
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34653
static Sleeper g1168(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14051 = c[0]; 
Value a2_14052 = ({ const Value t17679 = S37_14051; ({ const Value t17680[] = {({ Obj* t17681 = object(8); copyInto(t17681, ({ const Value t17682 = S37_14051; ({ const Value t17683[] = {TX(715)}; invoke(t17682, NM(936), SITE(11440), t17683, uint32_t(1)); }); })); t17681->put(NM(677), TX(1028)); t17681->put(NM(86), TX(1179)); t17681->put(NM(92), TX(1179)); t17681->put(NM(685), TX(362)); t17681->put(NM(95), Value(0.0)); t17681->put(NM(88), Value(0.0)); t17681->put(NM(98), Value(0.0)); Value{t17681}; }), TX(730)}; invoke(t17679, NM(947), SITE(11441), t17680, uint32_t(2)); }); });
(void)({ const Value t17684 = TX(664); set(a2_14052, NM(57), t17684, SITE(11442)); t17684; });
(void)(co_await Each{({ const Value t17685 = a2_14052; ({ const Value t17686[] = {get(S37_14051, NM(7), SITE(11443)), get(S37_14051, NM(133), SITE(11444))}; invoke(t17685, NM(945), SITE(11445), t17686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17687 = a2_14052; ({ const Value t17688[] = {TX(717), Value(6.0), made(SHAPE(118), {TX(664)})}; invoke(t17687, NM(949), SITE(11446), t17688, uint32_t(3)); }); })});
(void)({ const Value t17689 = ({ 0.0; undefined; }); set(a2_14052, NM(57), t17689, SITE(11447)); t17689; });
Value k_14053 = ({ const Value t17690 = S37_14051; ({ const Value t17691[] = {TX(1000), TX(9)}; invoke(t17690, NM(947), SITE(11448), t17691, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17692 = k_14053; ({ const Value t17693[] = {add(get(S37_14051, NM(7), SITE(11449)), Value(1.0)), get(S37_14051, NM(133), SITE(11450)), made(SHAPE(218), {Value(true)})}; invoke(t17692, NM(945), SITE(11451), t17693, uint32_t(3)); }); })});
(void)({ const double t17694 = 1.0; set(a2_14052, NM(139), Value(t17694), SITE(11452)); t17694; });
(void)(co_await Each{({ const Value t17695 = S37_14051; ({ const Value t17696[] = {({ const Value t17697 = k_14053; ({ const Value t17698[] = {TX(983), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t17697, NM(949), SITE(11453), t17698, uint32_t(3)); }); }), ({ const Value t17699 = a2_14052; ({ const Value t17700[] = {TX(807), Value(2.6)}; invoke(t17699, NM(949), SITE(11454), t17700, uint32_t(2)); }); })}; invoke(t17695, NM(285), SITE(11455), t17696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17701 = S37_14051; ({ const Value t17702[] = {({ const Value t17703 = a2_14052; ({ const Value t17704[] = {TX(835), Value(3.0)}; invoke(t17703, NM(949), SITE(11456), t17704, uint32_t(2)); }); }), ({ const Value t17705 = k_14053; ({ const Value t17706[] = {TX(835), Value(3.0)}; invoke(t17705, NM(949), SITE(11457), t17706, uint32_t(2)); }); })}; invoke(t17701, NM(285), SITE(11458), t17702, uint32_t(2)); }); })});
(void)({ const Value t17707 = S37_14051; ({ const Value t17708[] = {TX(1014), Value((-16.0)), k_14053}; invoke(t17707, NM(930), SITE(11459), t17708, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17709 = S37_14051; ({ const Value t17710[] = {({ const Value t17711 = k_14053; ({ const Value t17712[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t17711, NM(951), SITE(11460), t17712, uint32_t(2)); }); }), ({ const Value t17713 = a2_14052; ({ const Value t17714[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t17713, NM(951), SITE(11461), t17714, uint32_t(2)); }); })}; invoke(t17709, NM(285), SITE(11462), t17710, uint32_t(2)); }); })});
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35640
Value w1275(const Call& c) { (void)c;   const Value X_14292 = c.fn->held_()[0]; const Value z_14293 = c.fn->held_()[1];  Value q2_14294 = c[0]; Value i_14295 = c[1]; 
return ({ const Value t19783 = q2_14294; ({ const Value t19784[] = {Value((num(add(X_14292, Value(4.0))) - num(i_14295))), z_14293, made(SHAPE(218), {Value(true)})}; invoke(t19783, NM(945), SITE(12927), t19784, uint32_t(3)); }); });
}
// function 35668
Value w1281(const Call& c) { (void)c;   const Value S37_14303 = c.fn->held_()[0];  Value a2_14307 = c[0]; Value i_14308 = c[1]; 
return ({ const Value t19824 = a2_14307; ({ const Value t19825[] = {Value(({ double t19826 = (num(get(S37_14303, NM(7), SITE(12950))) - 1.2); (t19826 + (num(i_14308) * 1.2)); })), get(S37_14303, NM(133), SITE(12951)), made(SHAPE(207), {Value(0.8)})}; invoke(t19824, NM(945), SITE(12952), t19825, uint32_t(3)); }); });
}
// function 38513
static Sleeper g1476(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14922 = c[0]; 
Value t_14923 = ({ const Value t23589 = S37_14922; ({ const Value t23590[] = {TX(943), TX(12)}; invoke(t23589, NM(947), SITE(15374), t23590, uint32_t(2)); }); }); Value l_14924 = ({ const Value t23591[] = {S37_14922, listed({TX(715), TX(969), TX(714)}), Value(3.0)}; call(G.group4_1320, undefined, t23591, uint32_t(3)); });
(void)({ const Value t23592 = ({ 0.0; undefined; }); set(t_14923, NM(57), t23592, SITE(15375)); t23592; });
(void)({ const Value t23593 = TX(1384); set(t_14923, NM(683), t23593, SITE(15376)); t23593; });
(void)({ const Value t23594 = l_14924; ({ const Value t23595[] = {Value(function(w1477, "", 1, {}, 2))}; invoke(t23594, NM(21), SITE(15377), t23595, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23596 = S37_14922; ({ Arr* t23597 = array(2); t23597->push(({ const Value t23598 = t_14923; ({ const Value t23599[] = {add(get(S37_14922, NM(7), SITE(15378)), Value(2.2)), get(S37_14922, NM(133), SITE(15379))}; invoke(t23598, NM(945), SITE(15380), t23599, uint32_t(2)); }); })); spread(t23597, ({ const Value t23600 = l_14924; ({ const Value t23601[] = {Value(function(w1478, "", 2, {S37_14922}, 2))}; invoke(t23600, NM(16), SITE(15381), t23601, uint32_t(1)); }); })); const Value t23597r = invoke(t23596, NM(285), SITE(15382), t23597->a, uint32_t(t23597->n)); keep(t23597); t23597r; }); })});
(void)({ const double t23602 = (-1.0); set(t_14923, NM(139), Value(t23602), SITE(15383)); t23602; });
(void)({ const Value t23603 = l_14924; ({ const Value t23604[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t23603, NM(21), SITE(15384), t23604, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23605 = S37_14922; ({ Arr* t23606 = array(2); t23606->push(({ const Value t23607 = t_14923; ({ const Value t23608[] = {TX(62), Value(4.0)}; invoke(t23607, NM(949), SITE(15385), t23608, uint32_t(2)); }); })); spread(t23606, ({ const Value t23609 = l_14924; ({ const Value t23610[] = {Value(function(w1480, "", 1, {}, 2))}; invoke(t23609, NM(16), SITE(15386), t23610, uint32_t(1)); }); })); const Value t23606r = invoke(t23605, NM(285), SITE(15387), t23606->a, uint32_t(t23606->n)); keep(t23606); t23606r; }); })});
(void)(co_await Each{({ const Value t23611[] = {S37_14922, t_14923, add(get(S37_14922, NM(7), SITE(15388)), Value(0.6)), Value(0.12)}; call(G.bound_6445, undefined, t23611, uint32_t(4)); })});
(void)({ const double t23612 = (-1.0); set(t_14923, NM(139), Value(t23612), SITE(15389)); t23612; });
for (Walk t23613(l_14924); t23613.next();) { Value a2_14930 = t23613.now();
{
Value x_14931 = get(a2_14930, NM(7), SITE(15390));
(void)(co_await Each{({ const Value t23614[] = {S37_14922, a2_14930, add(x_14931, Value(1.6)), ({ const Value t23615 = S37_14922; ({ const Value t23616[] = {Value(0.3), Value(0.9)}; invoke(t23615, NM(140), SITE(15391), t23616, uint32_t(2)); }); })}; call(G.bound_6445, undefined, t23614, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23617 = a2_14930; ({ const Value t23618[] = {({ const Value t23619 = S37_14922; ({ const Value t23620[] = {TX(860), TX(983), TX(776)}; invoke(t23619, NM(946), SITE(15392), t23620, uint32_t(3)); }); }), Value(1.6)}; invoke(t23617, NM(949), SITE(15393), t23618, uint32_t(2)); }); })});
(void)({ const double t23621 = (-1.0); set(a2_14930, NM(139), Value(t23621), SITE(15394)); t23621; });
(void)(co_await Each{({ const Value t23622 = a2_14930; ({ const Value t23623[] = {x_14931, get(S37_14922, NM(133), SITE(15395))}; invoke(t23622, NM(945), SITE(15396), t23623, uint32_t(2)); }); })});
(void)({ const double t23624 = 1.0; set(a2_14930, NM(139), Value(t23624), SITE(15397)); t23624; });
}
}
(void)({ const Value t23625 = S37_14922; ({ const Value t23626[] = {TX(777), Value((-20.0)), element(l_14924, 0.0)}; invoke(t23625, NM(930), SITE(15398), t23626, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23627 = S37_14922; ({ Arr* t23628 = array(2); t23628->push(({ const Value t23629 = t_14923; ({ const Value t23630[] = {TX(861), Value(2.0)}; invoke(t23629, NM(949), SITE(15399), t23630, uint32_t(2)); }); })); spread(t23628, ({ const Value t23631 = l_14924; ({ const Value t23632[] = {Value(function(w1481, "", 1, {}, 2))}; invoke(t23631, NM(16), SITE(15400), t23632, uint32_t(1)); }); })); const Value t23628r = invoke(t23627, NM(285), SITE(15401), t23628->a, uint32_t(t23628->n)); keep(t23628); t23628r; }); })});
(void)(co_await Each{({ const Value t23633 = S37_14922; ({ Arr* t23634 = array(2); t23634->push(({ const Value t23635 = t_14923; ({ const Value t23636[] = {Value(1.0)}; invoke(t23635, NM(951), SITE(15402), t23636, uint32_t(1)); }); })); spread(t23634, ({ const Value t23637 = l_14924; ({ const Value t23638[] = {Value(function(w1482, "", 1, {}, 2))}; invoke(t23637, NM(16), SITE(15403), t23638, uint32_t(1)); }); })); const Value t23634r = invoke(t23633, NM(285), SITE(15404), t23634->a, uint32_t(t23634->n)); keep(t23634); t23634r; }); })});
co_return undefined;
}
Value w1476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38546
Value w1485(const Call& c) { (void)c;   const Value S37_14934 = c.fn->held_()[0];  Value a2_14938 = c[0]; Value i_14939 = c[1]; 
return ({ const Value t23695 = a2_14938; ({ const Value t23696[] = {add(Value((num(get(S37_14934, NM(7), SITE(15439))) - 1.9)), i_14939), get(S37_14934, NM(133), SITE(15440))}; invoke(t23695, NM(945), SITE(15441), t23696, uint32_t(2)); }); });
}
// r 43549
double f1603(Box* s2_15822) { 
return (num((s2_15822->v = Value(Jmod((num(s2_15822->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1603(const Call& c) { (void)c; Box* s2_15822 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1603(s2_15822)); }
// function 46678
Value w1673(const Call& c) { (void)c;     Value e_16338 = c[0]; 
return element(e_16338, 1.0);
}
// crown3 46866
Value f1693(Value q2_16460, Value lit7_16405, Value ctx_16370, double W9_16395, Value lv_16383, double fin2_16385, double u_16396, Value base10_16398, Value P15_16387, Value topL_16401, Value footL_16402, Value lum2_16391, Value fill_16390, Value d_16377) { 
for (Walk t27095(lit7_16405); t27095.next();) { Value l_16461 = t27095.now();
(void)({ double t27097 = (((W9_16395 * 0.5) + (equal(lv_16383, Value(2.0)) ? (1.1 + (0.3 * fin2_16385)) : 0.8)) / u_16396); Value t27098 = element(l_16461, 0.0); Value t27099 = element(l_16461, 1.0); Value t27100 = f1691(l_16461, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_16370, topL_16401, footL_16402, lum2_16391, fill_16390, d_16377); f472(ctx_16370, q2_16460, t27097, t27098, t27099, t27100, ({ double t27096 = (num(base10_16398) * num(element(l_16461, 2.0))); (t27096 * (truthy(get(P15_16387, NM(1136), SITE(17975))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// disc 47655
Value f1733(double R4_16686, Value S37_16687, Value ctx_16370, double turn5_16681, Value tone3_16388) { Globals& G = *now_; 
(void)({ const Value t28072 = ctx_16370; invoke(t28072, NM(31), SITE(18724), nullptr, uint32_t(0)); });
(void)({ const Value t28073 = ctx_16370; ({ const Value t28074[] = {Value(turn5_16681)}; invoke(t28073, NM(583), SITE(18725), t28074, uint32_t(1)); }); });
Value g_16688 = ({ const Value t28075 = ctx_16370; ({ const Value t28076[] = {Value(0.0), Value(R4_16686), Value(0.0), Value((-R4_16686))}; invoke(t28075, NM(280), SITE(18726), t28076, uint32_t(4)); }); });
(void)({ const Value t28077 = S37_16687; ({ const Value t28078[] = {Value(function(w1734, "", 2, {g_16688, S37_16687, tone3_16388}, 2))}; invoke(t28077, NM(21), SITE(18727), t28078, uint32_t(1)); }); });
(void)({ const Value t28079 = ctx_16370; invoke(t28079, NM(174), SITE(18728), nullptr, uint32_t(0)); });
(void)({ const Value t28080 = ctx_16370; ({ const Value t28081[] = {Value(0.0), Value(0.0), Value(R4_16686), Value(0.0), Value(G.TAU23_1470)}; invoke(t28080, NM(190), SITE(18729), t28081, uint32_t(5)); }); });
(void)({ const Value t28082 = g_16688; set(ctx_16370, NM(25), t28082, SITE(18730)); t28082; });
(void)({ const Value t28083 = ctx_16370; invoke(t28083, NM(176), SITE(18731), nullptr, uint32_t(0)); });
(void)({ const Value t28084 = ctx_16370; invoke(t28084, NM(178), SITE(18732), nullptr, uint32_t(0)); });
(void)({ const Value t28085 = ctx_16370; invoke(t28085, NM(38), SITE(18733), nullptr, uint32_t(0)); });
return undefined;
}
// function 48790
Value w1754(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_16835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_16834 = c.fn->held_()[1]; const Value o_16817 = c.fn->held_()[2]; const Value flat11_16821 = c.fn->held_()[3]; const Value ox_16832 = c.fn->held_()[4]; const Value oy_16833 = c.fn->held_()[5]; const Value knit_16831 = c.fn->held_()[6]; const Value melt_16828 = c.fn->held_()[7]; const Value foot8_16820 = c.fn->held_()[8]; const Value fine_16824 = c.fn->held_()[9]; const Value rough_16822 = c.fn->held_()[10]; const Value wisp_16825 = c.fn->held_()[11]; const Value fray_16829 = c.fn->held_()[12]; const Value soft9_16823 = c.fn->held_()[13]; const Value bump3_16830 = c.fn->held_()[14]; const Value dark5_16826 = c.fn->held_()[15]; const Value high4_16827 = c.fn->held_()[16];  Value x_16836 = c[0]; Value y_16837 = c[1]; 
if (!equal(y_16837, row7_16835->v)) {
{
(void)(row7_16835->v = y_16837);
(void)({ const double t28468 = 0.0; set(near13_16834, NM(54), Value(t28468), SITE(18978)); t28468; });
for (Walk t28469(o_16817); t28469.next();) { Value q3_16850 = t28469.now();
if (({ double t28470 = std::fabs((num(y_16837) - num(element(q3_16850, 1.0)))); (t28470 < ((num(element(q3_16850, 2.0)) / num(flat11_16821)) * 1.5)); })) {
(void)({ const Value t28471 = near13_16834; ({ const Value t28472[] = {q3_16850}; invoke(t28471, NM(2), SITE(18979), t28472, uint32_t(1)); }); });
}
}
}
}
Value s1_16838 = ({ const Value t28473[] = {add(Value((num(x_16836) * 0.55)), ox_16832), add(Value((num(y_16837) * 0.55)), oy_16833)}; call(G.fb_1562, undefined, t28473, uint32_t(2)); }); Value s2_16839 = ({ const Value t28474[] = {add(Value((num(x_16836) * 1.7)), oy_16833), add(Value((num(y_16837) * 1.7)), ox_16832)}; call(G.fb_1562, undefined, t28474, uint32_t(2)); }); Value xx_16840 = ({ Value t28475 = add(x_16836, Value((0.06 * num(s1_16838)))); add(t28475, Value((0.025 * num(s2_16839)))); }); Value yy_16841 = ({ Value t28476 = add(y_16837, Value((0.045 * num(s1_16838)))); add(t28476, Value((0.015 * num(s2_16839)))); });
Value q2_16842 = Value((-3.0)); Value z_16843 = Value((less(knit_16831, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28477(near13_16834); t28477.next();) { const Value t28478 = listOf(t28477.now()); Value cx_16851 = element(t28478, 0.0); Value cy_16852 = element(t28478, 1.0); Value r_16853 = element(t28478, 2.0); Value f3_16854 = element(t28478, 3.0);
{
double dx_16855 = ((num(xx_16840) - num(cx_16851)) / num(r_16853)); double dy_16856 = (((num(yy_16841) - num(cy_16852)) * num(flat11_16821)) / num(r_16853)); double d_16857 = ((1.0 - (dx_16855 * dx_16855)) - (dy_16856 * dy_16856));
if ((d_16857 < (-1.6))) {
continue;
}
(void)(q2_16842 = ({ const Value t28479[] = {q2_16842, Value(d_16857), melt_16828}; call(G.join_1569, undefined, t28479, uint32_t(3)); }));
if (less(knit_16831, Value(0.06), 1)) {
(void)(z_16843 = ({ const Value t28480[] = {z_16843, Value(({ double t28481 = (0.7 * num(f3_16854)); (t28481 + (num(r_16853) * ((1.05 * d_16857) - 0.55))); })), knit_16831}; call(G.join_1569, undefined, t28480, uint32_t(3)); }));
} else {
if ((d_16857 > 0.0)) {
(void)(z_16843 = ({ const Value t28482[] = {z_16843, add(f3_16854, Value((num(r_16853) * std::sqrt(d_16857)))), knit_16831}; call(G.join_1569, undefined, t28482, uint32_t(3)); }));
}
}
}
}
if (less(q2_16842, Value((-0.95)), 0)) {
{
(void)(G.A_1564 = (G.H2_1565 = (G.O_1566 = Value(0.0))));
return undefined;
}
}
Value up6_16844 = ({ const Value t28483[] = {Value(((num(y_16837) - num(foot8_16820)) / 0.14))}; call(G.clamp4_224, undefined, t28483, uint32_t(1)); }); Value g_16845 = ({ const Value t28484[] = {add(Value(((num(x_16836) * num(fine_16824)) * 0.42)), ox_16832), add(Value(((num(y_16837) * num(fine_16824)) * 0.42)), oy_16833)}; call(G.wo_1563, undefined, t28484, uint32_t(2)); }); Value g2_16846 = ({ const Value t28485[] = {add(Value((num(x_16836) * num(fine_16824))), oy_16833), add(Value((num(y_16837) * num(fine_16824))), ox_16832)}; call(G.wo_1563, undefined, t28485, uint32_t(2)); }); Value s3_16847 = ({ const Value t28486[] = {add(Value((num(x_16836) * 4.1)), ox_16832), add(Value((num(y_16837) * 4.1)), oy_16833)}; call(G.fb_1562, undefined, t28486, uint32_t(2)); });
(void)(q2_16842 = ({ Value t28491 = q2_16842; add(t28491, Value(({ double t28490 = ({ double t28489 = ({ double t28488 = (num(rough_16822) * ({ double t28487 = ((num(g_16845) - 0.52) * 0.95); (t28487 + ((num(g2_16846) - 0.5) * 0.5)); })); (t28488 * (0.35 + (0.65 * num(up6_16844)))); }); (t28489 + (num(wisp_16825) * num(s2_16839))); }); (t28490 + (num(fray_16829) * num(s3_16847))); }))); }));
Value base10_16848 = ({ Value t28492 = add(foot8_16820, Value((0.016 * num(s1_16838)))); add(t28492, Value((0.014 * num(s2_16839)))); }); Value body3_16849 = ({ const Value t28493[] = {q2_16842, Value(0.1), Value(0.9)}; call(G.ease_227, undefined, t28493, uint32_t(3)); });
(void)(G.A_1564 = Value(({ Value t28497 = ({ const Value t28494[] = {q2_16842, Value((-0.08)), add(soft9_16823, Value((0.2 * (1.0 - num(up6_16844)))))}; call(G.ease_227, undefined, t28494, uint32_t(3)); }); (num(t28497) * num(({ const Value t28495[] = {y_16837, Value((num(base10_16848) - 0.03)), ({ Value t28496 = add(base10_16848, Value(0.045)); add(t28496, Value((0.03 * num(wisp_16825)))); })}; call(G.ease_227, undefined, t28495, uint32_t(3)); }))); })));
(void)(G.H2_1565 = ({ Value t28500 = z_16843; add(t28500, Value(({ double t28499 = ((({ double t28498 = (0.07 * num(g_16845)); (t28498 + (0.026 * num(g2_16846))); }) * num(bump3_16830)) * num(rough_16822)); (t28499 * (0.4 + (0.6 * num(body3_16849)))); }))); }));
(void)(G.O_1566 = Value(({ double t28504 = ({ double t28503 = ({ double t28502 = (num(dark5_16826) * (1.0 - num(({ const Value t28501[] = {y_16837, foot8_16820, add(foot8_16820, Value((0.42 * num(high4_16827))))}; call(G.ease_227, undefined, t28501, uint32_t(3)); })))); (t28502 * (0.55 + (0.45 * num(body3_16849)))); }); (t28503 + ((0.2 * (1.0 - num(g_16845))) * num(body3_16849))); }); (t28504 + (0.05 * num(s2_16839))); })));
return undefined;
}
// function 50388
Value w1789(const Call& c) { (void)c;   const Value z_17535 = c.fn->held_()[0]; const Value f3_17428 = c.fn->held_()[1]; const Value dz_17429 = c.fn->held_()[2]; const Value r_17530 = c.fn->held_()[3]; const double id_17554 = num(c.fn->held_()[4]); const double seed2_17555 = num(c.fn->held_()[5]); const Value stay_17442 = c.fn->held_()[6]; const Value X_17552 = c.fn->held_()[7]; const double m3_17536 = num(c.fn->held_()[8]); const Value carX_17435 = c.fn->held_()[9]; const double at15_17549 = num(c.fn->held_()[10]); const double dr_17540 = num(c.fn->held_()[11]); const Value s2_17430 = c.fn->held_()[12]; const double come_17553 = num(c.fn->held_()[13]); const Value yh_17427 = c.fn->held_()[14]; const Value box10_17424 = c.fn->held_()[15]; const double soon2_17447 = num(c.fn->held_()[16]); const Value right_17425 = c.fn->held_()[17]; const Value here3_17433 = c.fn->held_()[18]; const double clear2_17440 = num(c.fn->held_()[19]); const Value L3_17423 = c.fn->held_()[20]; const Value H6_17436 = c.fn->held_()[21]; const Value K_17421 = c.fn->held_()[22]; const Value cx_17438 = c.fn->held_()[23]; const Value rain2_17441 = c.fn->held_()[24]; Box* SPOT2_17456 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17451 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17432 = c.fn->held_()[27]; const Value c2_17422 = c.fn->held_()[28];  Value q2_17574 = c[0]; Value n3_17575 = c[1]; 
if (less(element(q2_17574, 2.0), Value(0.0), 2)) {
(void)f1787(q2_17574, n3_17575, z_17535, f3_17428, dz_17429, r_17530, id_17554, seed2_17555, stay_17442, X_17552, m3_17536, carX_17435, at15_17549, dr_17540, s2_17430, come_17553, yh_17427, box10_17424, soon2_17447, right_17425, here3_17433, clear2_17440, L3_17423, H6_17436, K_17421, cx_17438, rain2_17441, SPOT2_17456, drawn2_17451, time_17432, c2_17422);
}
return undefined;
}
// far7 55038
Value f1892(Value X_18365, Value world_18343) { Globals& G = *now_; 
return ({ const Value t31323[] = {({ const Value t31324 = world_18343; ({ const Value t31325[] = {X_18365}; invoke(t31324, NM(141), SITE(20504), t31325, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t31323, uint32_t(1)); });
}
Value w1892(const Call& c) { (void)c; const Value world_18343 = c.fn->held_()[0]; return Value(f1892(c[0], world_18343)); }
// function 55050
Value w1901(const Call& c) { (void)c;   const Value q2_18387 = c.fn->held_()[0];  Value v_18390 = c[0]; Value i_18391 = c[1]; 
return Value((num(v_18390) * num(element(get(q2_18387, NM(196), SITE(20531)), i_18391))));
}
// function 58309
Value w2079(const Call& c) { (void)c;   const double lit7_19995 = num(c.fn->held_()[0]); const bool wet__19948 = truthy(c.fn->held_()[1]);  Value v2_20060 = c[0]; Value k__20061 = c[1]; 
return Value(({ double t35194 = (num(v2_20060) * lit7_19995); (t35194 * num((wet__19948 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__20061)))); }));
}
// function 58990
Value w2140(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36393 = c2_19412->v; invoke(t36393, NM(176), SITE(23431), nullptr, uint32_t(0)); });
}
// function 58998
Value w2141(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20521 = c.fn->held_()[0]; Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_20522 = c.fn->held_()[2]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_20543 = c[0]; 
if (truthy(get(element(l_20521, i_20543), NM(258), SITE(23432)))) {
{
if (truthy(WX_19470->v)) {
(void)(G.BEND_1930 = ({ const Value t36394 = WX_19470->v; ({ const Value t36395[] = {element(l_20521, add(i_20543, Value(1.0))), element(l_20521, add(i_20543, Value(4.0))), name_20522}; invoke(t36394, NM(454), SITE(23433), t36395, uint32_t(3)); }); }));
}
for (Walk t36396(get(element(l_20521, i_20543), NM(258), SITE(23434))); t36396.next();) { Value q2_20544 = t36396.now();
(void)({ const Value t36397[] = {c2_19412->v, q2_20544, element(l_20521, add(i_20543, Value(1.0))), element(l_20521, add(i_20543, Value(2.0))), element(l_20521, add(i_20543, Value(3.0)))}; call(G.poly_1931, undefined, t36397, uint32_t(5)); });
}
}
}
return undefined;
}
// lit7 59221
Value f2171(Value a2_20718, Value j_20719, Box* L3_19469, Value r_20700, Box* win3_19491, double haze2_20701, Value i_20696) { Globals& G = *now_; if (missing(a2_20718)) a2_20718 = Value(1.0); 
return ({ const Value t37266[] = {G.WARM10_1890, Value(((num((equal(j_20719, ({ 0.0; undefined; })) ? ({ const Value t37267[] = {get(L3_19469->v, NM(367), SITE(23935)), f2168(Value(58.0), undefined, i_20696), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1851, undefined, t37267, uint32_t(5)); }) : ({ const Value t37268[] = {f2168(Value(60.0), j_20719, i_20696), f2168(Value(61.0), j_20719, i_20696)}; call(win3_19491->v, undefined, t37268, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_20701))) * num(a2_20718)))}; call(G.css2_1815, undefined, t37266, uint32_t(2)); });
}
Value w2171(const Call& c) { (void)c; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_20700 = c.fn->held_()[1]; Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_20701 = num(c.fn->held_()[3]); const Value i_20696 = c.fn->held_()[4]; return Value(f2171(c[0], c[1], L3_19469, r_20700, win3_19491, haze2_20701, i_20696)); }
// little_ 59776
Value f2190(Value q2_20901, Box* f3_19433, Box* dz_19425, Box* PX_19448, Box* PY_19449, Value world_19414, Box* land2_19430, Box* line8_19508, Box* airy2_19510, Box* tone3_19512, Box* L3_19469, Box* c2_19412, Box* SOFT9_19472, Box* herd_19627, Box* time_19427, Box* here3_19440, Box* dust2_19628, Box* veh_19669, Box* turn5_19429, Box* white2_19463, Box* blinkOn_19629, Box* folk3_19623, Box* looks_19622, Box* RG_19426, Box* v_19422, Box* s2_19435, Box* frost_19502, Box* LEAFS2_19497, Box* stroll2_19624, Value st4_19415, Box* carX_19443, Box* yh_19445, Box* H0_19442, Box* keep4_19523, Box* big3_19516, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Value box10_19413, Box* right_19447, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* lives_19619, Box* animal_19625, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519, Box* WX_19470, Box* note2_19517, Box* rests_19416, Box* gone__19428, Box* snowy7_19501, Box* mo_19419, Box* need3_19477, Box* facing_19456, Box* w_19417) { Globals& G = *now_; 
const Value t37464 = q2_20901; needObject(t37464); Value z_20902 = get(t37464, NM(133), SITE(24028)); Value r_20903 = get(t37464, NM(152), SITE(24029)); Value name_20904 = get(t37464, NM(64), SITE(24030)); double m3_20905 = (num(f3_19433->v) / num(add(z_20902, dz_19425->v))); Value X_20906 = get(q2_20901, NM(77), SITE(24031)); Value at15_20907 = Value(function(w2191, "at15", 1, {Value(reinterpret_cast<uint64_t>(PX_19448), 0), z_20902, Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2)); Value ink_20908 = ({ const Value t37465[] = {line8_19508->v, Value((0.66 * (1.0 - (f2337(z_20902, st4_19415, here3_19440) * 0.8))))}; call(G.css2_1815, undefined, t37465, uint32_t(2)); }); Value fill_20909 = Value(function(w2192, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_19512), 0), z_20902, Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)); const Value t37467 = listOf((truthy(({ const bool t37466 = less(z_20902, Value(52.0), 3); !t37466 ? Value(t37466) : element(G.SPAN2_1922, name_20904); })) ? listed({f2318(X_20906, z_20902, carX_19443, s2_19435, f3_19433, dz_19425), Value((f2319(f2166(name_20904, X_20906, z_20902, st4_19415, land2_19430), z_20902, yh_19445, H0_19442, f3_19433, dz_19425) + 1.0))}) : f2191(X_20906, PX_19448, z_20902, PY_19449, world_19414, land2_19430, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442))); Value x_20910 = element(t37467, 0.0); Value y_20911 = element(t37467, 1.0);
(void)({ const Value t37468 = c2_19412->v; invoke(t37468, NM(31), SITE(24032), nullptr, uint32_t(0)); });
Value shade8_20912 = Value(function(w2193, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19472), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(m3_20905)}, 2)); Value put7_20913 = Value(function(w2194, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(m3_20905), ink_20908, fill_20909, Value(reinterpret_cast<uint64_t>(tone3_19512), 0), z_20902, Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)); Value field4_20914 = Value(function(w2195, "field4", 1, {z_20902, world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0)}, 2)); Value own10_20915 = ({ Value t37470; t37470 = ({ const Value t37471 = get(get(world_19414, NM(78), SITE(24033)), NM(1460), SITE(24034)); if (t37471.none()) goto L37469; element(t37471, name_20904); }); L37469: t37470; });
if (truthy(own10_20915)) {
(void)({ const Value t37472[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), q2_20901, made(SHAPE(418), {x_20910, y_20911, Value(m3_20905), X_20906, z_20902, r_20903, at15_20907, ink_20908, fill_20909, shade8_20912, put7_20913, field4_20914})}; call(own10_20915, undefined, t37472, uint32_t(3)); });
} else {
if (equal(name_20904, TX(1845))) {
{
double n3_20930 = double(i32((4.0 + (num(({ const Value t37473[] = {Value(1.0)}; call(r_20903, undefined, t37473, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_20931 = 0.0;
for (; (j_20931 < n3_20930); (j_20931 = (j_20931 + 1.0))) {
{
const Value t37477 = listOf(f2191(({ Value t37476 = add(X_20906, Value(((j_20931 - (n3_20930 / 2.0)) * 7.0))); add(t37476, Value((4.0 * num(({ const Value t37475[] = {Value(971.0), Value(j_20931), get(q2_20901, NM(135), SITE(24035))}; call(G.hash_228, undefined, t37475, uint32_t(3)); }))))); }), PX_19448, z_20902, PY_19449, world_19414, land2_19430, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); Value x12_20932 = element(t37477, 0.0); Value y12_20933 = element(t37477, 1.0);
bool side7_20934 = less(({ const Value t37478[] = {Value(972.0), Value(j_20931), get(q2_20901, NM(135), SITE(24036))}; call(G.hash_228, undefined, t37478, uint32_t(3)); }), Value(0.45), 0); Value straw2_20935 = ({ Value t37479 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t37479, double(i32(j_20931) & i32(1.0))); });
(void)f2193(x12_20932, y12_20933, Value((side7_20934 ? 0.75 : 0.7)), L3_19469, SOFT9_19472, c2_19412, m3_20905);
(void)f2194((side7_20934 ? TX(1846) : TX(1847)), x12_20932, y12_20933, straw2_20935, undefined, c2_19412, m3_20905, ink_20908, fill_20909, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440);
}
} }
}
} else {
if (truthy(element(G.HERD_1932, name_20904))) {
(void)f2206(q2_20901, name_20904, undefined, L3_19469, c2_19412, WX_19470, here3_19440, time_19427, s2_19435, v_19422, land2_19430, animal_19625, lampK_19479, glare_19486, PX_19448, PY_19449, f3_19433, dz_19425, note2_19517, box10_19413, right_19447, world_19414, tone3_19512, airy2_19510, line8_19508, carX_19443, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
} else {
if (equal(name_20904, TX(1848))) {
{
double T6_20936 = 66.0; double u_20937 = Jmod(num(({ double t37481 = (num(time_19427->v) / T6_20936); add(Value(t37481), ({ const Value t37480[] = {Value(1.0)}; call(r_20903, undefined, t37480, uint32_t(1)); })); })), 2.0); double on13_20938 = ((u_20937 < 1.0) ? u_20937 : (2.0 - u_20937)); double dir_20939 = ((u_20937 < 1.0) ? 1.0 : (-1.0)); double X13_20940 = ((num(X_20906) - 90.0) + (180.0 * on13_20938));
if (less(get(here3_19440->v, NM(508), SITE(24037)), Value(0.3), 0)) {
(void)f2208(Value((X13_20940 - (dir_20939 * 2.5))), field4_20914, z_20902, Value(dir_20939), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_19433, dz_19425, time_19427, c2_19412, PX_19448, PY_19449, tone3_19512, L3_19469, here3_19440, carX_19443, s2_19435, yh_19445, H0_19442, ground5_19505, airy2_19510, st4_19415);
}
(void)f2280(made(SHAPE(419), {(less(({ const Value t37482[] = {Value(3.0)}; call(r_20903, undefined, t37482, uint32_t(1)); }), Value(0.5), 0) ? TX(1849) : TX(1848)), (less(({ const Value t37483[] = {Value(3.0)}; call(r_20903, undefined, t37483, uint32_t(1)); }), Value(0.5), 0) ? TX(1850) : TX(2)), Value(X13_20940), Value(dir_20939), Value(2.7), Value(5.0), (less(({ const Value t37484[] = {Value(2.0)}; call(r_20903, undefined, t37484, uint32_t(1)); }), Value(0.5), 0) ? TX(1851) : TX(1852)), Value((180.0 * on13_20938)), Value(1.0)}), z_20902, field4_20914, undefined, note2_19517, c2_19412, rests_19416, f3_19433, dz_19425, world_19414, tone3_19512, L3_19469, airy2_19510, pale2_19507, time_19427, PX_19448, PY_19449, mo_19419, need3_19477, carX_19443, s2_19435, yh_19445, H0_19442, facing_19456, sunX_19454, w_19417, near13_19556, st4_19415, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519);
}
} else {
if (equal(name_20904, TX(1844))) {
{
double u_20941 = Jmod(num(({ double t37486 = (num(time_19427->v) / 95.0); add(Value(t37486), ({ const Value t37485[] = {Value(1.0)}; call(r_20903, undefined, t37485, uint32_t(1)); })); })), 2.0); double dir_20942 = ((u_20941 < 1.0) ? 1.0 : (-1.0)); double X13_20943 = (num(add(X_20906, Value((((u_20941 < 1.0) ? u_20941 : (2.0 - u_20941)) * 640.0)))) - 320.0);
(void)f2208(Value((X13_20943 - (dir_20942 * 2.0))), field4_20914, z_20902, Value(dir_20942), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_19433, dz_19425, time_19427, c2_19412, PX_19448, PY_19449, tone3_19512, L3_19469, here3_19440, carX_19443, s2_19435, yh_19445, H0_19442, ground5_19505, airy2_19510, st4_19415);
(void)f2280(made(SHAPE(420), {TX(1338), Value(X13_20943), Value(dir_20942), Value(6.7), Value(5.2), TX(1853), Value((640.0 * ((u_20941 < 1.0) ? u_20941 : (2.0 - u_20941))))}), z_20902, field4_20914, undefined, note2_19517, c2_19412, rests_19416, f3_19433, dz_19425, world_19414, tone3_19512, L3_19469, airy2_19510, pale2_19507, time_19427, PX_19448, PY_19449, mo_19419, need3_19477, carX_19443, s2_19435, yh_19445, H0_19442, facing_19456, sunX_19454, w_19417, near13_19556, st4_19415, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519);
}
} else {
if (equal(name_20904, TX(1023))) {
{
double u_20944 = Jmod(num(({ Value t37488 = add(TX(1023), Value(double(i32((num(({ const Value t37487[] = {Value(1.0)}; call(r_20903, undefined, t37487, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2317(t37488, Value((1.2 + (0.35 * num(get(here3_19440->v, NM(334), SITE(24038)))))), gone__19428); })), 340.0); const Value t37489 = listOf(f2191(Value((num(add(X_20906, Value(170.0))) - u_20944)), PX_19448, z_20902, PY_19449, world_19414, land2_19430, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); Value x12_20945 = element(t37489, 0.0); Value y12_20946 = element(t37489, 1.0);
if (less(get(here3_19440->v, NM(508), SITE(24039)), Value(0.3), 0)) {
{
double hop2_20947 = (std::fabs(std::sin((u_20944 * 1.1))) * 0.45); double R4_20948 = (0.45 * m3_20905);
(void)f2193(x12_20945, y12_20946, Value((0.42 * (1.0 - (0.5 * hop2_20947)))), L3_19469, SOFT9_19472, c2_19412, m3_20905);
(void)({ const Value t37490 = c2_19412->v; ({ const Value t37491[] = {x12_20945, Value(((num(y12_20946) - (hop2_20947 * m3_20905)) - R4_20948))}; invoke(t37490, NM(195), SITE(24040), t37491, uint32_t(2)); }); });
(void)({ const Value t37492 = c2_19412->v; ({ const Value t37493[] = {Value(((-u_20944) / 0.45))}; invoke(t37492, NM(583), SITE(24041), t37493, uint32_t(1)); }); });
(void)({ Value t37495 = c2_19412->v; ({ const Value t37494 = f2192(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t37495, NM(173), t37494, SITE(24042)); t37494; }); });
(void)({ const double t37496 = 0.8; set(c2_19412->v, NM(177), Value(t37496), SITE(24043)); t37496; });
(void)({ const Value t37497 = c2_19412->v; invoke(t37497, NM(174), SITE(24044), nullptr, uint32_t(0)); });
{ double j_20949 = 0.0;
for (; (j_20949 < 7.0); (j_20949 = (j_20949 + 1.0))) {
{
double a2_20950 = (j_20949 * 0.9);
(void)({ const Value t37499 = c2_19412->v; ({ const Value t37500[] = {Value((std::cos(a2_20950) * R4_20948)), Value((std::sin(a2_20950) * R4_20948))}; invoke(t37499, NM(181), SITE(24045), t37500, uint32_t(2)); }); });
(void)({ const Value t37501 = c2_19412->v; ({ const Value t37502[] = {Value(((std::sin(j_20949) * R4_20948) * 0.7)), Value(((std::cos((j_20949 * 2.0)) * R4_20948) * 0.7)), Value((std::cos((a2_20950 + 2.4)) * R4_20948)), Value((std::sin((a2_20950 + 2.4)) * R4_20948))}; invoke(t37501, NM(227), SITE(24046), t37502, uint32_t(4)); }); });
}
} }
(void)({ const Value t37503 = c2_19412->v; ({ const Value t37504[] = {Value(0.0), Value(0.0), Value((R4_20948 * 0.9)), Value(0.0), Value(G.TAU34_1878)}; invoke(t37503, NM(190), SITE(24047), t37504, uint32_t(5)); }); });
(void)({ const Value t37505 = c2_19412->v; invoke(t37505, NM(178), SITE(24048), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_20904, TX(1854))) {
{
(void)f2193(x_20910, y_20911, Value(3.0), L3_19469, SOFT9_19472, c2_19412, m3_20905);
(void)f2194(TX(1854), x_20910, y_20911, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_19412, m3_20905, ink_20908, fill_20909, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440);
double a2_20951 = (std::sin(({ double t37507 = (num(time_19427->v) * 0.9); (t37507 + (num(({ const Value t37506[] = {Value(1.0)}; call(r_20903, undefined, t37506, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_20952 = std::sin(a2_20951); double K_20953 = std::cos(a2_20951);
(void)({ const Value t37508 = ink_20908; set(c2_19412->v, NM(173), t37508, SITE(24049)); t37508; });
(void)({ const double t37509 = Jmax(1.2, (0.28 * m3_20905)); set(c2_19412->v, NM(177), Value(t37509), SITE(24050)); t37509; });
(void)({ const Value t37510 = c2_19412->v; invoke(t37510, NM(174), SITE(24051), nullptr, uint32_t(0)); });
(void)({ const Value t37511 = c2_19412->v; ({ Arr* t37512 = array(1); spread(t37512, f2196((-1.9), 0.0, x_20910, K_20953, S37_20952, m3_20905, y_20911)); const Value t37512r = invoke(t37511, NM(181), SITE(24052), t37512->a, uint32_t(t37512->n)); keep(t37512); t37512r; }); });
(void)({ const Value t37513 = c2_19412->v; ({ Arr* t37514 = array(1); spread(t37514, f2196(2.3, 0.0, x_20910, K_20953, S37_20952, m3_20905, y_20911)); const Value t37514r = invoke(t37513, NM(180), SITE(24053), t37514->a, uint32_t(t37514->n)); keep(t37514); t37514r; }); });
(void)({ const Value t37515 = c2_19412->v; invoke(t37515, NM(178), SITE(24054), nullptr, uint32_t(0)); });
(void)({ const double t37516 = 1.0; set(c2_19412->v, NM(177), Value(t37516), SITE(24055)); t37516; });
(void)({ Value t37518 = c2_19412->v; ({ const Value t37517 = f2192(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t37518, NM(25), t37517, SITE(24056)); t37517; }); });
(void)({ const Value t37519 = c2_19412->v; invoke(t37519, NM(174), SITE(24057), nullptr, uint32_t(0)); });
(void)({ const Value t37520 = c2_19412->v; ({ Arr* t37521 = array(1); spread(t37521, f2196(2.2, 0.8, x_20910, K_20953, S37_20952, m3_20905, y_20911)); const Value t37521r = invoke(t37520, NM(181), SITE(24058), t37521->a, uint32_t(t37521->n)); keep(t37521); t37521r; }); });
(void)({ const Value t37522 = c2_19412->v; ({ Arr* t37523 = array(2); spread(t37523, f2196(3.1, 0.0, x_20910, K_20953, S37_20952, m3_20905, y_20911)); spread(t37523, f2196(2.2, (-1.1), x_20910, K_20953, S37_20952, m3_20905, y_20911)); const Value t37523r = invoke(t37522, NM(227), SITE(24059), t37523->a, uint32_t(t37523->n)); keep(t37523); t37523r; }); });
(void)({ const Value t37524 = c2_19412->v; invoke(t37524, NM(179), SITE(24060), nullptr, uint32_t(0)); });
(void)({ const Value t37525 = c2_19412->v; invoke(t37525, NM(176), SITE(24061), nullptr, uint32_t(0)); });
(void)({ const Value t37526 = c2_19412->v; invoke(t37526, NM(178), SITE(24062), nullptr, uint32_t(0)); });
Value e_20955 = f2196(2.65, (-0.4), x_20910, K_20953, S37_20952, m3_20905, y_20911);
(void)({ const Value t37527 = c2_19412->v; invoke(t37527, NM(174), SITE(24063), nullptr, uint32_t(0)); });
(void)({ const Value t37528 = c2_19412->v; ({ const Value t37529[] = {add(x_20910, Value((2.65 * m3_20905))), element(e_20955, 1.0)}; invoke(t37528, NM(181), SITE(24064), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_19412->v; ({ const Value t37531[] = {add(x_20910, Value((2.65 * m3_20905))), y_20911}; invoke(t37530, NM(180), SITE(24065), t37531, uint32_t(2)); }); });
Value b_20956 = f2196((-1.8), 0.0, x_20910, K_20953, S37_20952, m3_20905, y_20911);
(void)({ const Value t37532 = c2_19412->v; ({ const Value t37533[] = {element(b_20956, 0.0), element(b_20956, 1.0)}; invoke(t37532, NM(181), SITE(24066), t37533, uint32_t(2)); }); });
(void)({ const Value t37534 = c2_19412->v; ({ const Value t37535[] = {Value((num(x_20910) - (1.65 * m3_20905))), Value((num(y_20911) - (1.5 * m3_20905)))}; invoke(t37534, NM(180), SITE(24067), t37535, uint32_t(2)); }); });
(void)({ const Value t37536 = c2_19412->v; invoke(t37536, NM(178), SITE(24068), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_20904, TX(1855))) {
{
(void)f2194(TX(1855), x_20910, y_20911, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_19412, m3_20905, ink_20908, fill_20909, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440);
(void)({ const Value t37537 = ink_20908; set(c2_19412->v, NM(173), t37537, SITE(24069)); t37537; });
(void)({ const double t37538 = 0.8; set(c2_19412->v, NM(177), Value(t37538), SITE(24070)); t37538; });
(void)({ const Value t37539 = c2_19412->v; invoke(t37539, NM(174), SITE(24071), nullptr, uint32_t(0)); });
Value t_20959 = f2317(TX(1856), Value((num(({ const Value t37540[] = {get(here3_19440->v, NM(334), SITE(24072)), Value(1.0), Value(8.0)}; call(G.clamp4_224, undefined, t37540, uint32_t(3)); })) * 0.35)), gone__19428);
{ double j_20960 = 0.0;
for (; (j_20960 < 9.0); (j_20960 = (j_20960 + 1.0))) {
{
Value a2_20961 = add(t_20959, Value((({ double t37542 = j_20960; (t37542 * G.TAU34_1878); }) / 9.0)));
(void)({ const Value t37543 = c2_19412->v; ({ const Value t37544[] = {x_20910, Value((num(y_20911) - (8.2 * m3_20905)))}; invoke(t37543, NM(181), SITE(24073), t37544, uint32_t(2)); }); });
(void)({ const Value t37545 = c2_19412->v; ({ const Value t37546[] = {add(x_20910, Value(((std::cos(num(a2_20961)) * 1.5) * m3_20905))), Value((num(y_20911) - ((8.2 + (std::sin(num(a2_20961)) * 1.7)) * m3_20905)))}; invoke(t37545, NM(180), SITE(24074), t37546, uint32_t(2)); }); });
}
} }
(void)({ const Value t37547 = c2_19412->v; ({ const Value t37548[] = {x_20910, Value((num(y_20911) - (8.2 * m3_20905)))}; invoke(t37547, NM(181), SITE(24075), t37548, uint32_t(2)); }); });
(void)({ const Value t37549 = c2_19412->v; ({ const Value t37550[] = {Value((num(x_20910) - (2.2 * m3_20905))), Value((num(y_20911) - (8.2 * m3_20905)))}; invoke(t37549, NM(180), SITE(24076), t37550, uint32_t(2)); }); });
(void)({ const Value t37551 = c2_19412->v; ({ const Value t37552[] = {Value((num(x_20910) - (2.2 * m3_20905))), Value((num(y_20911) - (8.7 * m3_20905)))}; invoke(t37551, NM(181), SITE(24077), t37552, uint32_t(2)); }); });
(void)({ const Value t37553 = c2_19412->v; ({ const Value t37554[] = {Value((num(x_20910) - (3.0 * m3_20905))), Value((num(y_20911) - (8.9 * m3_20905)))}; invoke(t37553, NM(180), SITE(24078), t37554, uint32_t(2)); }); });
(void)({ const Value t37555 = c2_19412->v; ({ const Value t37556[] = {Value((num(x_20910) - (3.0 * m3_20905))), Value((num(y_20911) - (7.5 * m3_20905)))}; invoke(t37555, NM(180), SITE(24079), t37556, uint32_t(2)); }); });
(void)({ const Value t37557 = c2_19412->v; ({ const Value t37558[] = {Value((num(x_20910) - (2.2 * m3_20905))), Value((num(y_20911) - (7.7 * m3_20905)))}; invoke(t37557, NM(180), SITE(24080), t37558, uint32_t(2)); }); });
(void)({ const Value t37559 = c2_19412->v; invoke(t37559, NM(179), SITE(24081), nullptr, uint32_t(0)); });
(void)({ const Value t37560 = c2_19412->v; invoke(t37560, NM(178), SITE(24082), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_20904, TX(1857))) {
{
Value B14_20962 = ({ const Value t37561 = get(get(world_19414, NM(78), SITE(24083)), NM(1462), SITE(24084)); truthy(t37561) ? t37561 : Value(object()); }); Value l_20963 = ({ const Value t37563 = ({ const Value t37562 = element(B14_20962, get(here3_19440->v, NM(393), SITE(24085))); truthy(t37562) ? t37562 : element(B14_20962, TX(2)); }); truthy(t37563) ? t37563 : listed({TX(1858)}); }); Value t_20964 = element(l_20963, double(i32(({ Value t37565 = ({ const Value t37564[] = {get(world_19414, NM(131), SITE(24086)), get(q2_20901, NM(135), SITE(24087)), Value(5.0)}; call(G.spread_1936, undefined, t37564, uint32_t(3)); }); (num(t37565) * num(lengthOf(l_20963, SITE(24088)))); })) | i32(0.0)));
(void)({ Value t37567 = c2_19412->v; ({ const Value t37566 = f2192(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t37567, NM(25), t37566, SITE(24089)); t37566; }); });
for (Walk t37568(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t37568.next();) { Value u_20965 = t37568.now();
(void)({ const Value t37569 = c2_19412->v; ({ const Value t37570[] = {add(x_20910, Value(((num(u_20965) - 0.13) * m3_20905))), Value((num(y_20911) - (2.5 * m3_20905))), Value((0.26 * m3_20905)), Value((2.55 * m3_20905))}; invoke(t37569, NM(44), SITE(24090), t37570, uint32_t(4)); }); });
}
(void)f2194(TX(1857), x_20910, y_20911, ({ Value t37572 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t37572, double(i32((num(({ const Value t37571[] = {Value(2.0)}; call(r_20903, undefined, t37571, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_19412, m3_20905, ink_20908, fill_20909, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440);
(void)({ Value t37575 = c2_19412->v; ({ const Value t37574 = ({ const Value t37573[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_20905)), ((8.4 * m3_20905) / (num(lengthOf(t_20964, SITE(24091))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t37573, uint32_t(2)); }); set(t37575, NM(24), t37574, SITE(24092)); t37574; }); });
(void)({ const Value t37576 = TX(11); set(c2_19412->v, NM(28), t37576, SITE(24093)); t37576; });
(void)({ Value t37579 = c2_19412->v; ({ const Value t37578 = ({ const Value t37577[] = {G.WHITE9_1891, Value((0.5 + (0.4 * num(get(L3_19469->v, NM(278), SITE(24094))))))}; call(G.css2_1815, undefined, t37577, uint32_t(2)); }); set(t37579, NM(25), t37578, SITE(24095)); t37578; }); });
(void)({ const Value t37580 = c2_19412->v; ({ const Value t37581[] = {t_20964, x_20910, Value((num(y_20911) - (3.45 * m3_20905)))}; invoke(t37580, NM(29), SITE(24096), t37581, uint32_t(3)); }); });
(void)({ const Value t37582 = TX(12); set(c2_19412->v, NM(28), t37582, SITE(24097)); t37582; });
}
} else {
if (equal(name_20904, TX(1859))) {
{
Value l_20966 = ({ const Value t37583 = get(get(get(world_19414, NM(78), SITE(24098)), NM(613), SITE(24099)), NM(1425), SITE(24100)); truthy(t37583) ? t37583 : G.PARK_1937; }); Value K_2_20967 = ({ Value t37586 = G.PARKED2_1938; element(t37586, double(i32(({ Value t37585 = ({ const Value t37584[] = {get(world_19414, NM(131), SITE(24101)), get(q2_20901, NM(135), SITE(24102)), Value(6.0)}; call(G.spread_1936, undefined, t37584, uint32_t(3)); }); (num(t37585) * num(lengthOf(G.PARKED2_1938, SITE(24103)))); })) | i32(0.0))); }); Value k2_20968 = (equal(l_20966, G.PARK_1937) ? K_2_20967 : element(element(l_20966, double(i32(({ Value t37588 = ({ const Value t37587[] = {get(world_19414, NM(131), SITE(24104)), get(q2_20901, NM(135), SITE(24105)), Value(6.0)}; call(G.spread_1936, undefined, t37587, uint32_t(3)); }); (num(t37588) * num(lengthOf(l_20966, SITE(24106)))); })) | i32(0.0))), 0.0)); Value len__20969 = get(f488(k2_20968, undefined), NM(58), SITE(24107)); Value P16_20970 = get(get(get(world_19414, NM(78), SITE(24108)), NM(613), SITE(24109)), NM(282), SITE(24110));
(void)({ Value t37605 = made(SHAPE(421), {k2_20968, X_20906, Value((less(({ const Value t37589[] = {Value(1.0)}; call(r_20903, undefined, t37589, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__20969, element(P16_20970, double(i32(({ Value t37591 = ({ const Value t37590[] = {Value(2.0)}; call(r_20903, undefined, t37590, uint32_t(1)); }); (num(t37591) * num(lengthOf(P16_20970, SITE(24111)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t37602 = less(({ const Value t37598[] = {Value(7.0)}; call(r_20903, undefined, t37598, uint32_t(1)); }), Value(0.3), 0); !t37602 ? Value(t37602) : ({ Value t37600; t37600 = ({ const Value t37601 = get(get(get(world_19414, NM(78), SITE(24121)), NM(613), SITE(24122)), NM(1463), SITE(24123)); if (t37601.none()) goto L37599; element(t37601, k2_20968); }); L37599: t37600; }); })) ? element(element(element(element(get(get(get(world_19414, NM(78), SITE(24112)), NM(613), SITE(24113)), NM(1463), SITE(24114)), k2_20968), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_19414, NM(78), SITE(24118)), NM(613), SITE(24119)), NM(1463), SITE(24120)))), TX(115)) && less(({ const Value t37597[] = {Value(7.0)}; call(r_20903, undefined, t37597, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t37593; t37593 = element(element(({ const Value t37596 = ({ const Value t37594 = get(get(world_19414, NM(78), SITE(24115)), NM(613), SITE(24116)); ({ const Value t37595[] = {k2_20968, made(SHAPE(422), {white2_19463->v})}; invoke(t37594, NM(1463), SITE(24117), t37595, uint32_t(2)); }); }); if (t37596.none()) goto L37592; element(t37596, 0.0); }), 0.0), 0.0); L37592: t37593; }) : null)), Value((({ Value t37604 = get(L3_19469->v, NM(367), SITE(24124)); less(t37604, Value((1.0 - (4.0 * num(({ const Value t37603[] = {Value(13.0)}; call(r_20903, undefined, t37603, uint32_t(1)); }))))), 0); }) && f2209(Value(1.1), time_19427))), Value(1.0)}); f2280(t37605, z_20902, get(world_19414, NM(40), SITE(24125)), undefined, note2_19517, c2_19412, rests_19416, f3_19433, dz_19425, world_19414, tone3_19512, L3_19469, airy2_19510, pale2_19507, time_19427, PX_19448, PY_19449, mo_19419, need3_19477, carX_19443, s2_19435, yh_19445, H0_19442, facing_19456, sunX_19454, w_19417, near13_19556, st4_19415, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519); });
double out__20971 = (1.0 - num(({ const Value t37606[] = {get(L3_19469->v, NM(367), SITE(24126)), ({ const Value t37607[] = {Value(12.0)}; call(r_20903, undefined, t37607, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1851, undefined, t37606, uint32_t(5)); })));
if ((less(({ const Value t37608[] = {Value(4.0)}; call(r_20903, undefined, t37608, uint32_t(1)); }), Value(0.6), 0) && (out__20971 > 0.0))) {
{
(void)({ const double t37609 = out__20971; set(c2_19412->v, NM(45), Value(t37609), SITE(24127)); t37609; });
Value pose3_20972 = ({ Value t37611 = listed({TX(63), TX(65), TX(665), TX(664)}); element(t37611, double(i32((num(({ const Value t37610[] = {Value(5.0)}; call(r_20903, undefined, t37610, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t37616 = ({ Value t37613 = add(add(X_20906, Value((num(len__20969) / 2.0))), Value(1.2)); add(t37613, ({ const Value t37612[] = {Value(6.0)}; call(r_20903, undefined, t37612, uint32_t(1)); })); }); f2199(t37616, z_20902, ({ Obj* t37614 = object(4); copyInto(t37614, f2197(get(q2_20901, NM(135), SITE(24128)), world_19414, s2_19435, here3_19440)); t37614->put(NM(138), (equal(pose3_20972, TX(63)) ? TX(63) : TX(65))); t37614->put(NM(57), ((equal(pose3_20972, TX(665)) || equal(pose3_20972, TX(664))) ? pose3_20972 : ({ 0.0; undefined; }))); t37614->put(NM(139), Value((less(({ const Value t37615[] = {Value(6.0)}; call(r_20903, undefined, t37615, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t37614}; }), note2_19517, c2_19412, PX_19448, box10_19413, right_19447, WX_19470, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, line8_19508, airy2_19510, time_19427, carX_19443, s2_19435, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
if (less(({ const Value t37617[] = {Value(8.0)}; call(r_20903, undefined, t37617, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t37620 = ((num(X_20906) - (num(len__20969) / 2.0)) - 1.6); f2199(Value(t37620), z_20902, ({ Obj* t37618 = object(3); copyInto(t37618, f2197(add(get(q2_20901, NM(135), SITE(24129)), Value(7.0)), world_19414, s2_19435, here3_19440)); t37618->put(NM(158), Value((less(({ const Value t37619[] = {Value(9.0)}; call(r_20903, undefined, t37619, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t37618->put(NM(139), Value(1.0)); Value{t37618}; }), note2_19517, c2_19412, PX_19448, box10_19413, right_19447, WX_19470, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, line8_19508, airy2_19510, time_19427, carX_19443, s2_19435, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
}
}
}
}
} else {
if (equal(name_20904, TX(346))) {
{
Value arid_20973 = get(element(RG_19426->v, get(here3_19440->v, NM(393), SITE(24130))), NM(497), SITE(24131)); Value fast_20974 = ({ const Value t37623 = ({ const Value t37622 = get(here3_19440->v, NM(486), SITE(24132)); !truthy(t37622) ? t37622 : Value(({ double t37621 = (num(v_19422->v) * 3.6); (t37621 > (num(get(here3_19440->v, NM(486), SITE(24133))) * 1.12)); })); }); !truthy(t37623) ? t37623 : Value((std::fabs((num(s2_19435->v) - num(X_20906))) < 130.0)); });
(void)({ Value t37627 = ({ Obj* t37624 = object(8); copyInto(t37624, ({ const Value t37625[] = {get(get(land2_19430->v, NM(613), SITE(24134)), NM(550), SITE(24135)), ({ const Value t37626[] = {world_19414, X_20906}; call(G.policeAt_912, undefined, t37626, uint32_t(2)); })}; call(G.cop_932, undefined, t37625, uint32_t(2)); })); t37624->put(NM(77), X_20906); t37624->put(NM(139), Value(1.0)); t37624->put(NM(182), Value(0.0)); t37624->put(NM(58), Value(4.7)); t37624->put(NM(553), Value(0.0)); t37624->put(NM(605), fast_20974); t37624->put(NM(879), Value(1.0)); Value{t37624}; }); f2280(t37627, z_20902, get(world_19414, NM(40), SITE(24136)), undefined, note2_19517, c2_19412, rests_19416, f3_19433, dz_19425, world_19414, tone3_19512, L3_19469, airy2_19510, pale2_19507, time_19427, PX_19448, PY_19449, mo_19419, need3_19477, carX_19443, s2_19435, yh_19445, H0_19442, facing_19456, sunX_19454, w_19417, near13_19556, st4_19415, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519); });
if (truthy(fast_20974)) {
{
Value X__20977 = add(x_20910, Value((0.3 * m3_20905))); Value g_20978 = ({ const Value t37628 = c2_19412->v; ({ const Value t37629[] = {X__20977, Value((num(y_20911) - (1.5 * m3_20905))), Value(0.0), X__20977, Value((num(y_20911) - (1.5 * m3_20905))), Value((5.0 * m3_20905))}; invoke(t37628, NM(42), SITE(24137), t37629, uint32_t(6)); }); });
(void)({ const Value t37630 = g_20978; ({ const Value t37631[] = {Value(0.0), ({ const Value t37632[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1815, undefined, t37632, uint32_t(2)); })}; invoke(t37630, NM(43), SITE(24138), t37631, uint32_t(2)); }); });
(void)({ const Value t37633 = g_20978; ({ const Value t37634[] = {Value(1.0), ({ const Value t37635[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1815, undefined, t37635, uint32_t(2)); })}; invoke(t37633, NM(43), SITE(24139), t37634, uint32_t(2)); }); });
(void)({ const Value t37636 = g_20978; set(c2_19412->v, NM(25), t37636, SITE(24140)); t37636; });
(void)({ const Value t37637 = c2_19412->v; ({ const Value t37638[] = {Value((num(x_20910) - (5.0 * m3_20905))), Value((num(y_20911) - (7.0 * m3_20905))), Value((11.0 * m3_20905)), Value((8.0 * m3_20905))}; invoke(t37637, NM(44), SITE(24141), t37638, uint32_t(4)); }); });
}
}
Value n3_20975 = (truthy(arid_20973) ? TX(1860) : TX(92)); Value b_20976 = ({ Value t37640 = element(G.SHAPES2_1921, n3_20975); element(t37640, double(i32((num(({ const Value t37639[] = {Value(3.0)}; call(r_20903, undefined, t37639, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t37641 = c2_19412->v; invoke(t37641, NM(174), SITE(24142), nullptr, uint32_t(0)); });
(void)({ const Value t37642[] = {c2_19412->v, b_20976, Value((num(x_20910) - (2.6 * m3_20905))), add(y_20911, Value(1.5)), Value((2.3 * m3_20905)), Value(1.1)}; call(G.poly_1931, undefined, t37642, uint32_t(6)); });
(void)({ const Value t37643[] = {c2_19412->v, b_20976, Value((num(x_20910) - (0.9 * m3_20905))), add(y_20911, Value(1.5)), Value((1.2 * m3_20905)), Value(1.2)}; call(G.poly_1931, undefined, t37643, uint32_t(6)); });
(void)({ Value t37648 = c2_19412->v; ({ const Value t37647 = ({ const Value t37644[] = {f2335(({ const Value t37645 = L3_19469->v; ({ const Value t37646[] = {element(LEAFS2_19497->v, n3_20975)}; invoke(t37645, NM(282), SITE(24143), t37646, uint32_t(1)); }); }), Value(0.5), snowy7_19501, white2_19463)}; call(G.css2_1815, undefined, t37644, uint32_t(1)); }); set(t37648, NM(25), t37647, SITE(24144)); t37647; }); });
(void)({ const Value t37649 = c2_19412->v; invoke(t37649, NM(176), SITE(24145), nullptr, uint32_t(0)); });
(void)({ Value t37652 = c2_19412->v; ({ const Value t37651 = ({ const Value t37650[] = {line8_19508->v, Value(0.4)}; call(G.css2_1815, undefined, t37650, uint32_t(2)); }); set(t37652, NM(173), t37651, SITE(24146)); t37651; }); });
(void)({ const double t37653 = 0.8; set(c2_19412->v, NM(177), Value(t37653), SITE(24147)); t37653; });
(void)({ const Value t37654 = c2_19412->v; invoke(t37654, NM(178), SITE(24148), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_20904, TX(1861))) {
{
double out__20979 = (1.0 - num(({ const Value t37655[] = {get(L3_19469->v, NM(367), SITE(24149)), ({ const Value t37656[] = {Value(12.0)}; call(r_20903, undefined, t37656, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1851, undefined, t37655, uint32_t(5)); })));
(void)({ const double t37657 = out__20979; set(c2_19412->v, NM(45), Value(t37657), SITE(24150)); t37657; });
if ((out__20979 > 0.0)) {
(void)({ Value t37664 = ({ Obj* t37658 = object(4); copyInto(t37658, f2197(get(q2_20901, NM(135), SITE(24151)), world_19414, s2_19435, here3_19440)); t37658->put(NM(57), ({ Value t37660 = listed({TX(76), TX(990), TX(660), ({ 0.0; undefined; })}); element(t37660, double(i32((num(({ const Value t37659[] = {Value(2.0)}; call(r_20903, undefined, t37659, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t37658->put(NM(98), Value((less(({ const Value t37661[] = {Value(5.0)}; call(r_20903, undefined, t37661, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t37658->put(NM(99), TX(981)); Value{t37658}; }); Value t37665 = (less(({ const Value t37662[] = {Value(3.0)}; call(r_20903, undefined, t37662, uint32_t(1)); }), Value(0.35), 0) ? TX(554) : null); f2201(q2_20901, Value(60.0), Value(1.3), t37664, t37665, (less(({ const Value t37663[] = {Value(4.0)}; call(r_20903, undefined, t37663, uint32_t(1)); }), Value(0.5), 0) ? f2197(add(get(q2_20901, NM(135), SITE(24152)), Value(3.0)), world_19414, s2_19435, here3_19440) : null), time_19427, folk3_19623, animal_19625, note2_19517, c2_19412, PX_19448, box10_19413, right_19447, WX_19470, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, line8_19508, airy2_19510, carX_19443, s2_19435, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, lives_19619, herd_19627, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
}
}
} else {
{
(void)f2193(x_20910, y_20911, Value((equal(name_20904, TX(1863)) ? 2.0 : (equal(name_20904, TX(1862)) ? 2.3 : 0.8))), L3_19469, SOFT9_19472, c2_19412, m3_20905);
(void)f2194(name_20904, x_20910, y_20911, ({ const Value t37666 = element(made(SHAPE(423), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_20904); truthy(t37666) ? t37666 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_19412, m3_20905, ink_20908, fill_20909, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440);
double out__20980 = (1.0 - num(({ const Value t37667[] = {get(L3_19469->v, NM(367), SITE(24153)), ({ const Value t37668[] = {Value(12.0)}; call(r_20903, undefined, t37668, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1851, undefined, t37667, uint32_t(5)); })));
if (((equal(name_20904, TX(1864)) && less(({ const Value t37669[] = {Value(1.0)}; call(r_20903, undefined, t37669, uint32_t(1)); }), Value(0.55), 0)) && (out__20980 > 0.0))) {
(void)({ const double t37670 = out__20980; set(c2_19412->v, NM(45), Value(t37670), SITE(24154)); t37670; });
(void)({ double t37672 = (num(X_20906) - 0.3); f2199(Value(t37672), z_20902, ({ Obj* t37671 = object(2); copyInto(t37671, f2197(get(q2_20901, NM(135), SITE(24155)), world_19414, s2_19435, here3_19440)); t37671->put(NM(138), TX(921)); Value{t37671}; }), note2_19517, c2_19412, PX_19448, box10_19413, right_19447, WX_19470, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, line8_19508, airy2_19510, time_19427, carX_19443, s2_19435, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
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
(void)({ const Value t37673 = c2_19412->v; invoke(t37673, NM(38), SITE(24156), nullptr, uint32_t(0)); });
return undefined;
}
// ride6 60958
Value f2278(Value o_21510, Value z_21511, Value H6_21512, Value world_19414, Box* f3_19433, Box* dz_19425, Box* PX_19448, Value box10_19413, Box* right_19447, Box* PY_19449, Box* vel_19421, Box* headlamp_19671, Box* glare_19486, Box* thick_19488, Box* c2_19412, Box* L3_19469, Box* time_19427, Box* own9_19420, Box* mo_19419, Box* veh_19669, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Box* need3_19477, Box* bore2_19476, Box* SOFT9_19472, Box* onGround_19475, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* land2_19430, Box* v_19422, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* line8_19508, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* near13_19556, Box* clearOf_19563, Box* kit__19519, Box* eye4_19441, Box* note2_19517, Box* rests_19416, Box* facing_19456, Box* w_19417) { Globals& G = *now_; if (missing(H6_21512)) H6_21512 = get(world_19414, NM(40), SITE(25022)); 
double m3_21513 = (num(f3_19433->v) / num(add(z_21511, dz_19425->v))); Value x_21514 = f2318(get(o_21510, NM(77), SITE(25023)), z_21511, carX_19443, s2_19435, f3_19433, dz_19425); double W9_21515 = (num(get(o_21510, NM(58), SITE(25024))) * m3_21513);
if ((less(x_21514, Value(({ Value t39113 = get(box10_19413, NM(7), SITE(25025)); (num(t39113) - (truthy(get(o_21510, NM(605), SITE(25026))) ? (9.0 * m3_21513) : W9_21515)); })), 0) || less(x_21514, add(right_19447->v, Value((truthy(get(o_21510, NM(605), SITE(25027))) ? (9.0 * m3_21513) : W9_21515))), 1))) {
return undefined;
}
double y_21516 = f2319(({ const Value t39114[] = {get(o_21510, NM(77), SITE(25028))}; call(H6_21512, undefined, t39114, uint32_t(1)); }), z_21511, yh_19445, H0_19442, f3_19433, dz_19425); double rel_21517 = ((std::fabs((num(vel_19421->v) - ({ Value t39115 = get(o_21510, NM(139), SITE(25029)); (num(t39115) * num(get(o_21510, NM(182), SITE(25030)))); }))) * 0.012) * m3_21513); double a2_21518 = (1.0 / (1.0 + (rel_21517 / 30.0))); Value beam2_21519 = ((f2328(o_21510) || (less(get(o_21510, NM(147), SITE(25031)), Value(2.0), 1) && !truthy(get(o_21510, NM(955), SITE(25032))))) ? Value(0.0) : f2329(o_21510, L3_19469, world_19414, need3_19477));
if (less(beam2_21519, Value(0.01), 1)) {
(void)({ Value t39120 = add(x_21514, Value(((({ Value t39116 = get(o_21510, NM(139), SITE(25033)); (num(t39116) * num(get(o_21510, NM(58), SITE(25034)))); }) * 0.48) * m3_21513))); Value t39121 = get(o_21510, NM(139), SITE(25035)); double t39122 = (({ double t39117 = (0.035 * (0.1 + (0.9 * num(glare_19486->v)))); (t39117 + (0.26 * num(thick_19488->v))); }) * num(beam2_21519)); f2293(t39120, Value(y_21516), Value(m3_21513), t39121, Value(t39122), Value(20.0), z_21511, ({ Value t39119 = get(o_21510, NM(77), SITE(25036)); add(t39119, Value((({ Value t39118 = get(o_21510, NM(139), SITE(25037)); (num(t39118) * num(get(o_21510, NM(58), SITE(25038)))); }) * 0.48))); }), H6_21512, world_19414, PY_19449, yh_19445, H0_19442, f3_19433, dz_19425, c2_19412); });
}
(void)f2273(x_21514, y_21516, W9_21515, z_21511, get(o_21510, NM(139), SITE(25039)), f3_19433, dz_19425, world_19414, L3_19469, bore2_19476, SOFT9_19472, onGround_19475, s2_19435, carX_19443, PX_19448, PY_19449, c2_19412, yh_19445, H0_19442);
(void)({ Value t39127 = c2_19412->v; double t39128 = std::atan((({ Value t39125 = ({ const Value t39123[] = {add(get(o_21510, NM(77), SITE(25040)), Value(1.0))}; call(H6_21512, undefined, t39123, uint32_t(1)); }); (num(t39125) - num(({ const Value t39124[] = {Value((num(get(o_21510, NM(77), SITE(25041))) - 1.0))}; call(H6_21512, undefined, t39124, uint32_t(1)); }))); }) / 2.0)); Value t39129 = get(L3_19469->v, NM(218), SITE(25042)); f508(t39127, o_21510, x_21514, y_21516, m3_21513, t39128, t39129, time_19427->v, ((less(get(o_21510, NM(139), SITE(25043)), Value(0.0), 1) && less(get(o_21510, NM(77), SITE(25044)), own9_19420->v, 1)) && ({ Value t39126 = get(o_21510, NM(77), SITE(25045)); less(t39126, add(own9_19420->v, Value(50.0)), 0); }))); });
(void)({ Value t39131; t39131 = ({ const Value t39132 = mo_19419->v; if (t39132.none()) goto L39130; ({ const Value t39133[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), o_21510, x_21514, Value(y_21516), Value(m3_21513), Value(less(beam2_21519, Value(0.3), 1))}; invoke(t39132, NM(1483), SITE(25046), t39133, uint32_t(6)); }); }); L39130: t39131; });
(void)({ Value t39135; t39135 = ({ const Value t39136 = get(world_19414, NM(78), SITE(25047)); const Value t39137 = get(t39136, NM(1484), SITE(25048)); if (t39137.none()) goto L39134; ({ const Value t39138[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), o_21510, x_21514, Value(y_21516), Value(m3_21513), z_21511}; call(t39137, t39136, t39138, uint32_t(6)); }); }); L39134: t39135; });
if ((std::fabs(num(({ const Value t39139 = get(o_21510, NM(1219), SITE(25049)); truthy(t39139) ? t39139 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t39140 = c2_19412->v; invoke(t39140, NM(31), SITE(25050), nullptr, uint32_t(0)); });
(void)({ Value t39141 = get(o_21510, NM(139), SITE(25051)); Value t39142 = get(o_21510, NM(1219), SITE(25052)); Value t39143 = get(o_21510, NM(182), SITE(25053)); f2277(t39141, t39142, t39143, x_21514, y_21516, get(o_21510, NM(58), SITE(25054)), c2_19412, eye4_19441); });
(void)f2280(o_21510, z_21511, H6_21512, Value(less(beam2_21519, Value(0.5), 1)), note2_19517, c2_19412, rests_19416, f3_19433, dz_19425, world_19414, tone3_19512, L3_19469, airy2_19510, pale2_19507, time_19427, PX_19448, PY_19449, mo_19419, need3_19477, carX_19443, s2_19435, yh_19445, H0_19442, facing_19456, sunX_19454, w_19417, near13_19556, st4_19415, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519);
(void)({ const Value t39144 = c2_19412->v; invoke(t39144, NM(38), SITE(25055), nullptr, uint32_t(0)); });
}
} else {
(void)f2280(o_21510, z_21511, H6_21512, Value(less(beam2_21519, Value(0.5), 1)), note2_19517, c2_19412, rests_19416, f3_19433, dz_19425, world_19414, tone3_19512, L3_19469, airy2_19510, pale2_19507, time_19427, PX_19448, PY_19449, mo_19419, need3_19477, carX_19443, s2_19435, yh_19445, H0_19442, facing_19456, sunX_19454, w_19417, near13_19556, st4_19415, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519);
}
if (less(beam2_21519, Value(0.01), 1)) {
(void)({ Value t39147 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t39148 = add(x_21514, Value(((({ Value t39145 = get(o_21510, NM(139), SITE(25056)); (num(t39145) * num(get(o_21510, NM(58), SITE(25057)))); }) * 0.47) * m3_21513))); Value t39149 = G.LAMP4_1893; f2026(t39147, t39148, (y_21516 - (0.66 * m3_21513)), (4.2 * m3_21513), t39149, ({ double t39146 = (0.8 * num(beam2_21519)); (t39146 * (0.2 + (0.8 * num(glare_19486->v)))); })); });
}
if ((rel_21517 > 7.0)) {
{
(void)({ Value t39157 = c2_19412->v; ({ const Value t39156 = ({ const Value t39150[] = {({ const Value t39151[] = {({ const Value t39152 = L3_19469->v; ({ const Value t39153[] = {({ const Value t39154[] = {({ const Value t39155 = get(o_21510, NM(282), SITE(25058)); truthy(t39155) ? t39155 : TX(1896); })}; call(G.hex3_1814, undefined, t39154, uint32_t(1)); })}; invoke(t39152, NM(282), SITE(25059), t39153, uint32_t(1)); }); }), get(L3_19469->v, NM(289), SITE(25060)), Value(0.35)}; call(G.mixc2_1816, undefined, t39151, uint32_t(3)); }), Value((0.3 * (1.0 - a2_21518)))}; call(G.css2_1815, undefined, t39150, uint32_t(2)); }); set(t39157, NM(173), t39156, SITE(25061)); t39156; }); });
(void)({ const double t39158 = 1.0; set(c2_19412->v, NM(177), Value(t39158), SITE(25062)); t39158; });
(void)({ const Value t39159 = c2_19412->v; invoke(t39159, NM(174), SITE(25063), nullptr, uint32_t(0)); });
for (Walk t39160(listed({Value(0.35), Value(0.8)})); t39160.next();) { Value e_21520 = t39160.now();
{
(void)({ const Value t39161 = c2_19412->v; ({ const Value t39162[] = {Value(((num(x_21514) - (W9_21515 / 2.0)) - rel_21517)), Value((y_21516 - (num(e_21520) * m3_21513)))}; invoke(t39161, NM(181), SITE(25064), t39162, uint32_t(2)); }); });
(void)({ const Value t39163 = c2_19412->v; ({ const Value t39164[] = {Value((num(x_21514) - (W9_21515 / 2.0))), Value((y_21516 - (num(e_21520) * m3_21513)))}; invoke(t39163, NM(180), SITE(25065), t39164, uint32_t(2)); }); });
(void)({ const Value t39165 = c2_19412->v; ({ const Value t39166[] = {add(x_21514, Value((W9_21515 / 2.0))), Value((y_21516 - (num(e_21520) * m3_21513)))}; invoke(t39165, NM(181), SITE(25066), t39166, uint32_t(2)); }); });
(void)({ const Value t39167 = c2_19412->v; ({ const Value t39168[] = {add(add(x_21514, Value((W9_21515 / 2.0))), Value(rel_21517)), Value((y_21516 - (num(e_21520) * m3_21513)))}; invoke(t39167, NM(180), SITE(25067), t39168, uint32_t(2)); }); });
}
}
(void)({ const Value t39169 = c2_19412->v; invoke(t39169, NM(178), SITE(25068), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2278(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19413 = c.fn->held_()[4]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_19477 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_19476 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT9_19472 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_19475 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19415 = c.fn->held_()[25]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_19441 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_19416 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_19456 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2278(c[0], c[1], c[2], world_19414, f3_19433, dz_19425, PX_19448, box10_19413, right_19447, PY_19449, vel_19421, headlamp_19671, glare_19486, thick_19488, c2_19412, L3_19469, time_19427, own9_19420, mo_19419, veh_19669, carX_19443, s2_19435, yh_19445, H0_19442, need3_19477, bore2_19476, SOFT9_19472, onGround_19475, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, land2_19430, v_19422, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, near13_19556, clearOf_19563, kit__19519, eye4_19441, note2_19517, rests_19416, facing_19456, w_19417)); }
// touch2 60987
Value f2279(Value X_21521, Value x_21522, Value aside6_21523, Value world_19414, Box* L3_19469, Box* facing_19456, Box* sunX_19454, Box* w_19417, Box* near13_19556) { Globals& G = *now_; if (missing(aside6_21523)) aside6_21523 = Value(0.0); 
double kin4_21524 = f25(world_19414, X_21521);
if ((kin4_21524 > 0.45)) {
return ({ const Value t39170[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t39171[] = {Value(kin4_21524), Value(0.45), Value(0.9)}; call(G.ease_227, undefined, t39171, uint32_t(3)); })))), TX(1897)}; call(G.from_815, undefined, t39170, uint32_t(4)); });
}
Value best2_21525 = ((less(get(L3_19469->v, NM(1349), SITE(25071)), Value(0.05), 1) && less(facing_19456->v, Value(0.05), 1)) ? ({ const Value t39172[] = {({ const Value t39173[] = {Value(({ double t39174 = (num(sunX_19454->v) - num(x_21522)); (t39174 / (num(w_19417->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_224, undefined, t39173, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_19469->v, NM(1349), SITE(25069)))) * num(facing_19456->v))), ({ const Value t39175[] = {get(L3_19469->v, NM(246), SITE(25070))}; call(G.hexOf2_1877, undefined, t39175, uint32_t(1)); })}; call(G.from_815, undefined, t39172, uint32_t(4)); }) : null);
for (Walk t39176(near13_19556->v); t39176.next();) { Value t_21526 = t39176.now();
if ((((equal(get(t_21526, NM(56), SITE(25072)), TX(56)) && !truthy(get(t_21526, NM(119), SITE(25073)))) && less(X_21521, get(t_21526, NM(77), SITE(25074)), 1)) && less(X_21521, get(t_21526, NM(75), SITE(25075)), 0))) {
{
double N8_21527 = Jround((num(X_21521) / 35.0)); Value on13_21528 = ((less(Value((N8_21527 * 35.0)), add(get(t_21526, NM(77), SITE(25077)), Value(20.0)), 1) && ((N8_21527 * 35.0) < (num(get(t_21526, NM(75), SITE(25078))) - 20.0))) ? ({ const Value t39177[] = {L3_19469->v, ({ const Value t39178[] = {get(world_19414, NM(131), SITE(25076)), Value(1400.0), Value(N8_21527)}; call(G.hash_228, undefined, t39178, uint32_t(3)); })}; call(G.street_1854, undefined, t39177, uint32_t(2)); }) : Value(0.0)); double d_21529 = ((N8_21527 * 35.0) - num(X_21521)); double k2_21530 = ({ double t39181 = ({ double t39179 = (0.8 * num(on13_21528)); (t39179 * num(get(L3_19469->v, NM(218), SITE(25079)))); }); (t39181 * (1.0 - num(({ const Value t39180[] = {Value(std::fabs(d_21529)), Value(5.0), Value(17.0)}; call(G.ease_227, undefined, t39180, uint32_t(3)); })))); });
if (less(Value(k2_21530), ({ const Value t39185 = ({ Value t39183; t39183 = ({ const Value t39184 = best2_21525; if (t39184.none()) goto L39182; get(t39184, NM(158), SITE(25080)); }); L39182: t39183; }); truthy(t39185) ? t39185 : Value(0.04); }), 1)) {
(void)(best2_21525 = ({ const Value t39186[] = {Value(d_21529), Value(7.0), Value(k2_21530), ({ const Value t39187[] = {G.WARM10_1890}; call(G.hexOf2_1877, undefined, t39187, uint32_t(1)); })}; call(G.from_815, undefined, t39186, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_21523, Value(2.0), 1) && less(get(L3_19469->v, NM(218), SITE(25081)), Value(0.05), 1))) {
{
for (Walk t39188(near13_19556->v); t39188.next();) { Value t_21531 = t39188.now();
if (equal(get(t_21531, NM(56), SITE(25082)), TX(40))) {
{
double k2_21532 = ({ double t39192 = ({ double t39190 = (0.75 * num(get(L3_19469->v, NM(218), SITE(25083)))); (t39190 * num(({ const Value t39189[] = {aside6_21523, Value(2.0), Value(9.0)}; call(G.ease_227, undefined, t39189, uint32_t(3)); }))); }); (t39192 * (1.0 - num(({ const Value t39191[] = {Value(std::fabs((num(X_21521) - num(get(t_21531, NM(77), SITE(25084)))))), Value(14.0), Value(30.0)}; call(G.ease_227, undefined, t39191, uint32_t(3)); })))); });
if (less(Value(k2_21532), ({ const Value t39196 = ({ Value t39194; t39194 = ({ const Value t39195 = best2_21525; if (t39195.none()) goto L39193; get(t39195, NM(158), SITE(25085)); }); L39193: t39194; }); truthy(t39196) ? t39196 : Value(0.04); }), 1)) {
(void)(best2_21525 = ({ const Value t39197[] = {Value((num(get(t_21531, NM(77), SITE(25086))) - num(X_21521))), Value(9.0), Value(k2_21532), TX(1898)}; call(G.from_815, undefined, t39197, uint32_t(4)); }));
}
}
}
}
}
}
return best2_21525;
}
// kit5 57251
Value f2341(Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* c2_19412, Value box10_19413, Box* right_19447, Value world_19414, Box* land2_19430, Box* s2_19435, Box* v_19422, Box* vel_19421, Box* f3_19433, Box* k_19432, Box* dz_19425, Box* PX_19448, Box* PY_19449, Box* H0_19442, Box* yh_19445, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* L3_19469, Box* line8_19508, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
return ({ Value t39978 = kit__19519->v; if (!truthy(t39978)) { t39978 = made(SHAPE(433), {Value(!!truthy(get(st4_19415, NM(1365), SITE(25531)))), keep4_19523->v, big3_19516->v, turn5_19429->v, sunX_19454->v, view10_19450->v, along3_19630->v, inTunnel_19529->v, Value(G.STEP7_1885), c2_19412->v, box10_19413, right_19447->v, world_19414, land2_19430->v, st4_19415, s2_19435->v, v_19422->v, vel_19421->v, f3_19433->v, k_19432->v, dz_19425->v, PX_19448->v, PY_19449->v, H0_19442->v, yh_19445->v, bot_19446->v, X02_19547->v, X12_19548->v, L3_19469->v, line8_19508->v, pale2_19507->v, white2_19463->v, here3_19440->v, here__19467->v, time_19427->v, sky2_19451->v, lamps3_19482->v, lampK_19479->v, Value(true), glare_19486->v, thick_19488->v, win3_19491->v, hour_19487->v, dew_19515->v, doy_19458->v, sunEl_19452->v, bare6_19460->v, autumn2_19459->v, snow2_19461->v, ra_19464->v, rb_19465->v, rt_19466->v, RG_19426->v, now4_19494->v, own9_19420->v, len2_19431->v, water5_19528->v, seaNow_19537->v, FARS2_19542->v, motor_19543->v, G.css2_1815, G.mixc2_1816, G.hex3_1814, G.F_31, tone3_19512->v, across3_19588->v, airy2_19510->v, frost_19502->v, dry6_19503->v, ground5_19505->v, rock3_19506->v, smear_19513->v, ({ const Value t39979[] = {line8_19508->v, Value(0.7)}; call(G.css2_1815, undefined, t39979, uint32_t(2)); }), ride6_19667->v, veh_19669->v, folk3_19623->v, lives_19619->v, herd_19627->v, animal_19625->v, stroll2_19624->v, looks_19622->v, dust2_19628->v, blinkOn_19629->v, headlamp_19671->v, near13_19556->v, clearOf_19563->v, world_19414, G.hash_228, G.noise_229, G.clamp4_224, G.mix3_225, G.ease_227, G.SHAPES2_1921, G.poly_1931, G.bird_6381, G.beast_6379, G.person_6380, G.sketch_6360, G.WARM10_1890, G.WHITE9_1891, G.LAMP4_1893, G.RED8_1892, G.BLACK7_1894}); kit__19519->v = t39978; } t39978; });
}
// still_ 57257
Value f2342(Value X_21879, Value paint4_21880, Box* c2_19412, Box* time_19427, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Value box10_19413, Box* right_19447, Value world_19414, Box* land2_19430, Box* s2_19435, Box* v_19422, Box* vel_19421, Box* f3_19433, Box* k_19432, Box* dz_19425, Box* PX_19448, Box* PY_19449, Box* H0_19442, Box* yh_19445, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* L3_19469, Box* line8_19508, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { 
Box* K_21886 = box();
Value was_21881 = c2_19412->v; Value K0_21882 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
Box* moves_21883 = box(Value(false));
Value hold4_21884 = ({ const Value t39980 = global(NM(50), SITE(25532)); ({ const Value t39981[] = {Value(array()), made(SHAPE(434), {Value(array())})}; invoke(t39980, NM(443), SITE(25533), t39981, uint32_t(2)); }); }); K_21886->v = ({ Obj* t39982 = object(6); copyInto(t39982, K0_21882); t39982->put(NM(154), X_21879); t39982->put(NM(518), hold4_21884); t39982->put(NM(668), Value(function(w2345, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_21886), 0)}, 2))); accessor(t39982, NM(148), Value(function(w2346, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_21883), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0)}, 0)), false); t39982->put(NM(146), ({ const Value t39983 = global(NM(50), SITE(25534)); ({ const Value t39984[] = {st4_19415, made(SHAPE(374), {made(SHAPE(435), {Value(function(w2347, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_21883), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0)}, 0))})})}; invoke(t39983, NM(1513), SITE(25535), t39984, uint32_t(2)); }); })); Value{t39982}; });
for (Walk t39985(listed({TX(1899), TX(1866)})); t39985.next();) { Value q2_21896 = t39985.now();
(void)({ const Value t39986 = Value(function(w2348, "", 0, {hold4_21884, q2_21896}, 2)); put(K_21886->v, q2_21896, t39986); t39986; });
}
if (truthy(get(global(NM(1140), SITE(25536)), NM(1514), SITE(25537)))) {
for (Walk t39987(listed({TX(535), TX(9), TX(55), TX(1903), TX(1904)})); t39987.next();) { Value q2_21899 = t39987.now();
{
Value v2_21900 = element(K_21886->v, q2_21899);
(void)({ const Value t39988 = global(NM(50), SITE(25538)); ({ const Value t39989[] = {K_21886->v, q2_21899, made(SHAPE(435), {Value(function(w2350, "get", 0, {q2_21899, v2_21900}, 0))})}; invoke(t39988, NM(1515), SITE(25539), t39989, uint32_t(3)); }); });
}
}
}
for (Walk t39990(listed({TX(1905), TX(1906), TX(1907), TX(1908), TX(1909), TX(1910), TX(1844), TX(1911)})); t39990.next();) { Value q2_21903 = t39990.now();
(void)({ const Value t39991 = f2343(element(K0_21882, q2_21903), moves_21883); put(K_21886->v, q2_21903, t39991); t39991; });
}
(void)(c2_19412->v = X_21879);
{ Finally fin_39992([&] {
(void)(c2_19412->v = was_21881);
});
{
(void)({ const Value t39993[] = {K_21886->v}; call(paint4_21880, undefined, t39993, uint32_t(1)); });
}
}
return (truthy(moves_21883->v) ? null : hold4_21884);
}
Value w2342(const Call& c) { (void)c; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_19415 = c.fn->held_()[2]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19413 = c.fn->held_()[10]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19414 = c.fn->held_()[12]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2342(c[0], c[1], c2_19412, time_19427, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)); }
// fore2 57923
Value f2394(Value k2_22114, Value R22_22103, Box* land2_19430, Box* n3_22067, Box* f3_19433, double u2_22107, double q2_22108) { 
return ({ Value t40303 = get(R22_22103, NM(477), SITE(25734)); element(t40303, ({ const Value t40301 = land2_19430->v; ({ const Value t40302[] = {add(n3_22067->v, Value(1.0)), f3_19433->v, Value(Jround((u2_22107 + (num(k2_22114) * q2_22108))))}; invoke(t40301, NM(1404), SITE(25735), t40302, uint32_t(3)); }); })); });
}
// function 61585
Value w2437(const Call& c) { (void)c;   Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_19675 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_19674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_19663 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_19662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_19664 = c.fn->held_()[6]; Box* T5_19660 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_19480 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19415 = c.fn->held_()[10]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_19413 = c.fn->held_()[19]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_19414 = c.fn->held_()[21]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t40508 = WX_19470->v; ({ const Value t40509[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), made(SHAPE(438), {myX_19675->v, carY_19674->v, me_19663->v, zMe_19662->v, len2_19431->v, laneZ3_19664, get(T5_19660->v, NM(198), SITE(25891)), Value(Jmax(num(lampK_19479->v), num(highK_19480->v)))})}; invoke(t40508, NM(376), SITE(25892), t40509, uint32_t(2)); }); });
}
// dim15 63203
Value f2475(Value q2_22580, Value css12_22562, Value mixc17_22563, Value K_22556, Value o_22560, Value L3_22564) { 
return ({ const Value t41060[] = {({ const Value t41061[] = {({ const Value t41062 = K_22556; ({ const Value t41063[] = {get(o_22560, NM(133), SITE(26308)), ({ const Value t41064 = L3_22564; ({ const Value t41065[] = {q2_22580}; invoke(t41064, NM(282), SITE(26309), t41065, uint32_t(1)); }); })}; invoke(t41062, NM(299), SITE(26310), t41063, uint32_t(2)); }); }), get(L3_22564, NM(78), SITE(26311)), Value((0.2 + (0.5 * (1.0 - num(get(L3_22564, NM(278), SITE(26312)))))))}; call(mixc17_22563, undefined, t41061, uint32_t(3)); })}; call(css12_22562, undefined, t41060, uint32_t(1)); });
}
Value w2475(const Call& c) { (void)c; const Value css12_22562 = c.fn->held_()[0]; const Value mixc17_22563 = c.fn->held_()[1]; const Value K_22556 = c.fn->held_()[2]; const Value o_22560 = c.fn->held_()[3]; const Value L3_22564 = c.fn->held_()[4]; return Value(f2475(c[0], css12_22562, mixc17_22563, K_22556, o_22560, L3_22564)); }
// full 63343
Value f2489(double X_22638, Value items_22610) { 
return ({ const Value t41199 = items_22610; ({ const Value t41200[] = {Value(function(w2490, "", 1, {Value(X_22638)}, 2))}; invoke(t41199, NM(55), SITE(26417), t41200, uint32_t(1)); }); });
}
// function 66919
Value w2599(const Call& c) { (void)c;   const Value W9_23418 = c.fn->held_()[0]; const Value H6_23419 = c.fn->held_()[1];  Value u_23440 = c[0]; 
return listed({listed({Value((num(W9_23418) * num(u_23440))), Value(0.0)}), listed({Value((num(W9_23418) * num(u_23440))), Value((num(H6_23419) * (0.9 + (0.1 * std::sin((M_PI * num(u_23440)))))))})});
}
// either3 76249
Value f2861(Value k_25284, Value A3_25281, Value B13_25282) { 
return ({ const Value t46721 = element(A3_25281, k_25284); truthy(t46721) ? t46721 : element(B13_25282, k_25284); });
}
// r 80144
Value f2961(Value e_26276, Value i_26268, Value n3_26269) { Globals& G = *now_; 
return ({ const Value t48834[] = {i_26268, e_26276, n3_26269}; call(G.hash_228, undefined, t48834, uint32_t(3)); });
}
Value w2961(const Call& c) { (void)c; const Value i_26268 = c.fn->held_()[0]; const Value n3_26269 = c.fn->held_()[1]; return Value(f2961(c[0], i_26268, n3_26269)); }
// function 80267
Value w2972(const Call& c) { (void)c;   const double w_26344 = num(c.fn->held_()[0]); const double h4_26372 = num(c.fn->held_()[1]);  Value __26374 = c[0]; Value e_26375 = c[1]; 
return listed({listed({Value((1.0 + (((w_26344 - 2.0) * num(add(e_26375, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_26344 - 2.0) * num(add(e_26375, Value(1.0)))) / 6.0))), Value(h4_26372)})});
}
// roofAt 90215
double f3126(Value h4_27775, Value X_27776, Value z_27777, Value sd_27778) { Globals& G = *now_; 
double rag_27779 = ({ double t52290 = (6.0 + (num(z_27777) * 0.035)); (t52290 * num(({ const Value t52287[] = {sd_27778, Value(7010.0), Value(({ double t52289 = ({ double t52288 = Jmod(num(get(h4_27775, NM(131), SITE(32908))), 97.0); (t52288 + (num(z_27777) / 60.0)); }); (t52289 + (num(X_27776) / (30.0 + (num(z_27777) * 0.12)))); }))}; call(G.noise_229, undefined, t52287, uint32_t(3)); }))); }); double d_27780 = ({ double t52295 = ((({ double t52291 = (num(X_27776) - num(get(h4_27775, NM(120), SITE(32909)))); Jmin(t52291, (num(get(h4_27775, NM(121), SITE(32910))) - num(X_27776))); }) + rag_27779) - 4.0); (t52295 - (less(z_27777, Value(40.0), 1) ? ({ double t52294 = (num(z_27777) * 0.05); (t52294 * (0.5 + (0.5 * num(({ const Value t52292[] = {sd_27778, Value(7011.0), Value(({ double t52293 = Jmod(num(get(h4_27775, NM(131), SITE(32911))), 89.0); (t52293 + (num(z_27777) / 90.0)); }))}; call(G.noise_229, undefined, t52292, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_27780 <= 0.0)) {
return (-9.0);
}
double side7_27781 = (1.0 - std::exp(((-d_27780) / (equal(get(h4_27775, NM(56), SITE(32912)), TX(2149)) ? 46.0 : 62.0)))); double u_27782 = (num(z_27777) / num(get(h4_27775, NM(153), SITE(32913)))); double arch4_27783 = (equal(get(h4_27775, NM(56), SITE(32914)), TX(2149)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_27782) * u_27782)))) : (1.0 - ((0.28 * u_27782) * u_27782))); double rough_27784 = ({ double t52300 = (1.0 + ({ double t52297 = (equal(get(h4_27775, NM(56), SITE(32915)), TX(2149)) ? 0.1 : 0.055); (t52297 * num(({ const Value t52296[] = {sd_27778, Value(7012.0), add(Value((num(X_27776) / (24.0 + (num(z_27777) * 0.1)))), z_27777)}; call(G.noise_229, undefined, t52296, uint32_t(3)); }))); })); (t52300 + (0.05 * num(({ const Value t52298[] = {sd_27778, Value(7013.0), Value(({ double t52299 = (num(X_27776) / (7.0 + (num(z_27777) * 0.03))); (t52299 + (num(z_27777) * 3.0)); }))}; call(G.noise_229, undefined, t52298, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_27775, NM(444), SITE(32916))) * arch4_27783) * side7_27781) - 4.0) * rough_27784)));
}
// r 91643
Value f3154(double n3_27983, Value Q5_27971, double z_27972, Box* i_27978) { Globals& G = *now_; 
return ({ const Value t52675[] = {get(Q5_27971, NM(131), SITE(33183)), Value((7140.0 + n3_27983)), Value(double(i32(z_27972) | i32(0.0))), i_27978->v}; call(G.hash_228, undefined, t52675, uint32_t(4)); });
}
// isles 92658
Value f3268(Value K_28662, Value Q5_28663, Value z_28664, Value fog_28665) { Globals& G = *now_; 
const Value t54354 = K_28662; needObject(t54354); Value c2_28666 = get(t54354, NM(154), SITE(34160)); double G17_28667 = 210.0;
const Value t54356 = listOf(({ const Value t54355[] = {K_28662, z_28664, Value(90.0)}; call(G.span3_2934, undefined, t54355, uint32_t(3)); })); Value x02_28668 = element(t54356, 0.0); Value x12_28669 = element(t54356, 1.0);
{ Box* i_28670 = box(Value(std::floor((num(x02_28668) / G17_28667))));
for (bool t54357 = false;; t54357 = true) { if (t54357) { i_28670 = box(i_28670->v); (i_28670->v = Value((num(i_28670->v) + 1.0)));
 } if (!({ Value t54358 = i_28670->v; less(t54358, Value(std::ceil((num(x12_28669) / G17_28667))), 2); })) break;
{

if (less(f3269(0.0, Q5_28663, z_28664, i_28670), Value(0.72), 1)) {
continue;
}
double X_28672 = (num(({ Value t54359 = add(i_28670->v, Value(0.3)); add(t54359, Value((0.4 * num(f3269(1.0, Q5_28663, z_28664, i_28670))))); })) * G17_28667); double w_28673 = (34.0 + (30.0 * num(f3269(2.0, Q5_28663, z_28664, i_28670)))); double g_28674 = ({ Value t54362 = ({ const Value t54360 = Q5_28663; ({ const Value t54361[] = {Value(X_28672)}; invoke(t54360, NM(381), SITE(34161), t54361, uint32_t(1)); }); }); (num(t54362) - G.DEEP2_2970); });
if ((less(Value((X_28672 - w_28673)), add(({ const Value t54363 = Q5_28663; ({ const Value t54364[] = {z_28664}; invoke(t54363, NM(120), SITE(34162), t54364, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_28672 + w_28673) > (num(({ const Value t54365 = Q5_28663; ({ const Value t54366[] = {z_28664}; invoke(t54365, NM(121), SITE(34163), t54366, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_28675 = ({ Value t54367 = get(K_28662, NM(196), SITE(34164)); (num(t54367) / num(add(z_28664, get(K_28662, NM(300), SITE(34165))))); }); Value P15_28676 = ({ const Value t54368[] = {K_28662, ({ const Value t54369 = K_28662; ({ const Value t54370[] = {Value(X_28672), z_28664}; invoke(t54369, NM(311), SITE(34166), t54370, uint32_t(2)); }); }), ({ const Value t54371 = K_28662; ({ const Value t54372[] = {Value(g_28674), z_28664}; invoke(t54371, NM(312), SITE(34167), t54372, uint32_t(2)); }); }), Value(m3_28675), ({ const Value t54373 = K_28662; ({ const Value t54374[] = {get(K_28662, NM(48), SITE(34168)), Value(0.5)}; invoke(t54373, NM(248), SITE(34169), t54374, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t54368, uint32_t(5)); }); Value D10_28678 = Value(array());
{ double e_28681 = (-1.0);
for (; (e_28681 <= 1.0); (e_28681 = (e_28681 + 1.0))) {
{
Value kind3_28682 = ({ Value t54376 = listed({TX(2191), TX(698), TX(2192), TX(2193)}); element(t54376, double(i32((num(f3269((4.0 + e_28681), Q5_28663, z_28664, i_28670)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t54377 = e_28681; !truthy(t54377) ? Value(t54377) : Value(less(f3269((7.0 + e_28681), Q5_28663, z_28664, i_28670), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t54378 = D10_28678; ({ const Value t54379[] = {listed({Value((X_28672 + ((e_28681 * w_28673) * 0.56))), made(SHAPE(489), {kind3_28682, Value(Jround((equal(kind3_28682, TX(2191)) ? 30.0 : 15.0))), Value(Jround(({ double t54380 = (truthy(e_28681) ? 16.0 : 26.0); (t54380 + (34.0 * num(f3269((9.0 + e_28681), Q5_28663, z_28664, i_28670)))); }))), Value(double(i32((num(f3269((12.0 + e_28681), Q5_28663, z_28664, i_28670)) * 99.0)) | i32(0.0)))})})}; invoke(t54378, NM(2), SITE(34170), t54379, uint32_t(1)); }); });
}
} }
if (truthy(get(K_28662, NM(1619), SITE(34171)))) {
(void)({ const Value t54381 = K_28662; ({ const Value t54382[] = {TX(2194), made(SHAPE(517), {Value(X_28672), z_28664, Value(w_28673)})}; invoke(t54381, NM(1619), SITE(34172), t54382, uint32_t(2)); }); });
}
(void)({ const Value t54383 = c2_28666; invoke(t54383, NM(31), SITE(34173), nullptr, uint32_t(0)); });
(void)({ const Value t54384 = c2_28666; invoke(t54384, NM(174), SITE(34174), nullptr, uint32_t(0)); });
(void)({ const Value t54385 = c2_28666; ({ const Value t54386[] = {get(get(K_28662, NM(107), SITE(34175)), NM(7), SITE(34176)), ({ const Value t54387 = P15_28676; ({ const Value t54388[] = {Value(0.0)}; invoke(t54387, NM(256), SITE(34177), t54388, uint32_t(1)); }); }), Value(({ Value t54389 = get(K_28662, NM(315), SITE(34178)); (num(t54389) - num(get(get(K_28662, NM(107), SITE(34179)), NM(7), SITE(34180)))); })), Value(900.0)}; invoke(t54385, NM(229), SITE(34181), t54386, uint32_t(4)); }); });
(void)({ const Value t54390 = c2_28666; invoke(t54390, NM(305), SITE(34182), nullptr, uint32_t(0)); });
for (Walk t54391(D10_28678); t54391.next();) { const Value t54392 = listOf(t54391.now()); Value x_28683 = element(t54392, 0.0); Value d_28684 = element(t54392, 1.0);
(void)f3146(K_28662, Q5_28663, d_28684, x_28683, z_28664, Value((g_28674 - 3.0)), made(SHAPE(491), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t54393 = c2_28666; invoke(t54393, NM(38), SITE(34183), nullptr, uint32_t(0)); });
(void)({ const Value t54394 = P15_28676; ({ const Value t54395[] = {listed({listed({Value(((-w_28673) * 1.15)), Value(0.0)}), listed({Value((-w_28673)), Value(3.4), Value(((-w_28673) * 0.6)), Value(3.2)}), listed({Value((w_28673 * 0.6)), Value(3.4)}), listed({Value(w_28673), Value(3.2), Value((w_28673 * 1.15)), Value(0.0)})}), f3270(listed({Value(104.0), Value(100.0), Value(96.0)}), K_28662, fog_28665, z_28664)}; invoke(t54394, NM(501), SITE(34184), t54395, uint32_t(2)); }); });
(void)({ const Value t54396 = P15_28676; ({ const Value t54397[] = {Value((-w_28673)), Value(2.6), Value((2.0 * w_28673)), Value(0.9), f3270(listed({Value(150.0), Value(146.0), Value(136.0)}), K_28662, fog_28665, z_28664), Value(false)}; invoke(t54396, NM(107), SITE(34185), t54397, uint32_t(6)); }); });
for (Walk t54398(D10_28678); t54398.next();) { const Value t54399 = listOf(t54398.now()); Value x_28685 = element(t54399, 0.0); Value d_28686 = element(t54399, 1.0);
(void)f3146(K_28662, Q5_28663, d_28686, x_28685, z_28664, Value((g_28674 + 3.0)), undefined);
}
{ double e_28687 = 0.0;
for (; (e_28687 < 7.0); (e_28687 = (e_28687 + 1.0))) {
{
double x_28688 = (X_28672 + (((num(f3269((20.0 + e_28687), Q5_28663, z_28664, i_28670)) - 0.5) * 2.0) * w_28673)); double sd_28689 = double(i32((num(f3269((30.0 + e_28687), Q5_28663, z_28664, i_28670)) * 9.0)) | i32(0.0));
(void)({ const Value t54401[] = {K_28662, glue({TX(2195), Value(sd_28689)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t54402 = K_28662; ({ const Value t54403[] = {Value(x_28688), z_28664}; invoke(t54402, NM(311), SITE(34186), t54403, uint32_t(2)); }); }), ({ const Value t54404 = K_28662; ({ const Value t54405[] = {Value((g_28674 + 3.0)), z_28664}; invoke(t54404, NM(312), SITE(34187), t54405, uint32_t(2)); }); }), Value(m3_28675), Value(function(w3271, "", 1, {Value(sd_28689)}, 2))}; call(G.lay_6725, undefined, t54401, uint32_t(9)); });
}
} }
(void)({ const Value t54408 = ({ const Value t54406 = K_28662; ({ const Value t54407[] = {G.WARM20_2877, Value(0.9)}; invoke(t54406, NM(248), SITE(34188), t54407, uint32_t(2)); }); }); set(c2_28666, NM(25), t54408, SITE(34189)); t54408; });
{ double e_28691 = (-5.0);
for (; (e_28691 <= 5.0); (e_28691 = (e_28691 + 1.0))) {
(void)({ const Value t54410 = c2_28666; ({ const Value t54411[] = {({ const Value t54412 = P15_28676; ({ const Value t54413[] = {Value(((e_28691 * w_28673) * 0.19))}; invoke(t54412, NM(108), SITE(34190), t54413, uint32_t(1)); }); }), ({ const Value t54414 = P15_28676; ({ const Value t54415[] = {Value(2.2)}; invoke(t54414, NM(256), SITE(34191), t54415, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t54410, NM(44), SITE(34192), t54411, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 93273
Value w3344(const Call& c) { Globals& G = *now_; (void)c;   const Value e_29127 = c.fn->held_()[0];   
return ({ const Value t55461[] = {Value(std::tan(({ Value t55463 = ({ const Value t55462[] = {e_29127, Value(0.0), Value(60.0)}; call(G.clamp4_224, undefined, t55462, uint32_t(3)); }); (num(t55463) * G.RAD8_2980); })))}; call(G.space_2984, undefined, t55461, uint32_t(1)); });
}
// comet 93397
Value f3354(Value c2_29201, double w_29202) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_29203 = ({ const Value t55598 = G.tails_2991; ({ const Value t55599[] = {TX(1649)}; invoke(t55598, NM(191), SITE(35001), t55599, uint32_t(1)); }); });
if (!truthy(el2_29203)) {
{
(void)(el2_29203 = ({ const Value t55600 = global(NM(5), SITE(35002)); ({ const Value t55601[] = {TX(18)}; invoke(t55600, NM(39), SITE(35003), t55601, uint32_t(1)); }); }));
(void)({ const double t55602 = 300.0; set(el2_29203, NM(27), Value(t55602), SITE(35004)); t55602; });
(void)({ const double t55603 = 110.0; set(el2_29203, NM(40), Value(t55603), SITE(35005)); t55603; });
Value g_29205 = ({ const Value t55604 = el2_29203; ({ const Value t55605[] = {TX(19)}; invoke(t55604, NM(41), SITE(35006), t55605, uint32_t(1)); }); });
Value im_29206 = ({ Value t55607; t55607 = ({ const Value t55608 = g_29205; if (t55608.none()) goto L55606; const Value t55609 = get(t55608, NM(658), SITE(35007)); if (t55609.none()) goto L55606; ({ const Value t55610[] = {Value(300.0), Value(110.0)}; call(t55609, t55608, t55610, uint32_t(2)); }); }); L55606: t55607; });
if (!truthy(({ Value t55612; t55612 = ({ const Value t55613 = im_29206; if (t55613.none()) goto L55611; get(t55613, NM(659), SITE(35008)); }); L55611: t55612; }))) {
return undefined;
}
{ double j_29207 = 0.0;
for (; (j_29207 < 110.0); (j_29207 = (j_29207 + 1.0))) {
{ double i_29208 = 0.0;
for (; (i_29208 < 300.0); (i_29208 = (i_29208 + 1.0))) {
{
double u_29209 = ((i_29208 - 14.0) / 286.0); double v_29210 = (j_29207 - 55.0); double o_29211 = (({ double t55616 = (j_29207 * 300.0); (t55616 + i_29208); }) * 4.0);
Box* R4_29212 = box(Value(0.0)); Box* G17_29213 = box(Value(0.0)); Box* B13_29214 = box(Value(0.0));

if ((u_29209 > 0.0)) {
{
(void)f3355(((-6.0) * u_29209), (1.3 + (8.0 * u_29209)), (0.75 * Jpow((1.0 - u_29209), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_29210, u_29209, R4_29212, G17_29213, B13_29214);
(void)f3355(((9.0 * u_29209) + ((24.0 * u_29209) * u_29209)), (1.8 + (21.0 * u_29209)), (0.62 * Jpow((1.0 - u_29209), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_29210, u_29209, R4_29212, G17_29213, B13_29214);
}
}
double r_29216 = Jhypot((i_29208 - 14.0), v_29210);
double h5_29217 = ((1.25 * std::exp((-Jpow((r_29216 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_29216) / 7.0))) * Jmax(0.0, (1.0 - (r_29216 / 14.0)))));
(void)(R4_29212->v = add(R4_29212->v, Value((236.0 * h5_29217))));
(void)(G17_29213->v = add(G17_29213->v, Value((248.0 * h5_29217))));
(void)(B13_29214->v = add(B13_29214->v, Value((255.0 * h5_29217))));
double a2_29218 = Jmin(1.0, (({ Value t55617 = R4_29212->v; Value t55618 = G17_29213->v; Jmax(Jmax(num(t55617), num(t55618)), num(B13_29214->v)); }) / 255.0));
(void)({ Value t55620 = get(im_29206, NM(659), SITE(35009)); ({ const double t55619 = (truthy(a2_29218) ? (num(R4_29212->v) / a2_29218) : 0.0); put(t55620, Value(o_29211), Value(t55619)); t55619; }); });
(void)({ Value t55622 = get(im_29206, NM(659), SITE(35010)); ({ const double t55621 = (truthy(a2_29218) ? (num(G17_29213->v) / a2_29218) : 0.0); put(t55622, Value((o_29211 + 1.0)), Value(t55621)); t55621; }); });
(void)({ Value t55624 = get(im_29206, NM(659), SITE(35011)); ({ const double t55623 = (truthy(a2_29218) ? (num(B13_29214->v) / a2_29218) : 0.0); put(t55624, Value((o_29211 + 2.0)), Value(t55623)); t55623; }); });
(void)({ const double t55625 = (255.0 * a2_29218); put(get(im_29206, NM(659), SITE(35012)), Value((o_29211 + 3.0)), Value(t55625)); t55625; });
}
} }
} }
(void)({ const Value t55626 = g_29205; ({ const Value t55627[] = {im_29206, Value(0.0), Value(0.0)}; invoke(t55626, NM(660), SITE(35013), t55627, uint32_t(3)); }); });
(void)({ const Value t55628 = G.tails_2991; ({ const Value t55629[] = {TX(1649), el2_29203}; invoke(t55628, NM(194), SITE(35014), t55629, uint32_t(2)); }); });
}
}
(void)({ const bool t55630 = true; set(c2_29201, NM(1183), Value(t55630), SITE(35015)); t55630; });
double h4_29204 = (w_29202 * 0.5);
(void)({ const Value t55631 = c2_29201; ({ const Value t55632[] = {el2_29203, Value((((-w_29202) * 14.0) / 300.0)), Value((((-h4_29204) * 55.0) / 110.0)), Value(w_29202), Value(((h4_29204 * 0.74) / 0.74))}; invoke(t55631, NM(46), SITE(35016), t55632, uint32_t(5)); }); });
return undefined;
}
// G17 93930
Value f3369(Value X_29419, Value world_29411) { 
return ({ const Value t56037 = world_29411; ({ const Value t56038[] = {X_29419}; invoke(t56037, NM(40), SITE(35266), t56038, uint32_t(1)); }); });
}
// rocket 95718
Value f3460(Value K_30125, Value P15_30126, Value x_30127, Value h4_30128, Value mat5_30129, Value o_30130) { Globals& G = *now_; if (missing(o_30130)) o_30130 = Value(object()); 
double w_30131 = (num(h4_30128) * 0.085);
(void)({ const Value t57579 = P15_30126; ({ const Value t57580[] = {listed({listed({Value((num(x_30127) - w_30131)), Value((num(h4_30128) * 0.1))}), listed({Value((num(x_30127) - w_30131)), Value((num(h4_30128) * 0.72))}), listed({Value((num(x_30127) - w_30131)), Value((num(h4_30128) * 0.93)), x_30127, h4_30128}), listed({add(x_30127, Value(w_30131)), Value((num(h4_30128) * 0.93)), add(x_30127, Value(w_30131)), Value((num(h4_30128) * 0.72))}), listed({add(x_30127, Value(w_30131)), Value((num(h4_30128) * 0.1))})}), ({ const Value t57581[] = {({ const Value t57582 = get(o_30130, NM(6), SITE(36207)); truthy(t57582) ? t57582 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_30129, undefined, t57581, uint32_t(1)); })}; invoke(t57579, NM(501), SITE(36208), t57580, uint32_t(2)); }); });
for (Walk t57583(listed({Value((-1.0)), Value(1.0)})); t57583.next();) { Value s2_30132 = t57583.now();
{
(void)({ const Value t57584 = P15_30126; ({ const Value t57585[] = {listed({listed({add(x_30127, Value((num(s2_30132) * w_30131))), Value((num(h4_30128) * 0.3))}), listed({add(x_30127, Value(((num(s2_30132) * w_30131) * 2.5))), Value((num(h4_30128) * 0.04))}), listed({add(x_30127, Value(((num(s2_30132) * w_30131) * 2.5))), Value(0.0)}), listed({add(x_30127, Value(((num(s2_30132) * w_30131) * 1.9))), Value(0.0)}), listed({add(x_30127, Value((num(s2_30132) * w_30131))), Value((num(h4_30128) * 0.12))})}), ({ const Value t57586[] = {({ const Value t57587 = get(o_30130, NM(1655), SITE(36209)); truthy(t57587) ? t57587 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30129, undefined, t57586, uint32_t(1)); })}; invoke(t57584, NM(260), SITE(36210), t57585, uint32_t(2)); }); });
(void)({ const Value t57588 = P15_30126; ({ const Value t57589[] = {listed({listed({add(x_30127, Value((num(s2_30132) * w_30131))), Value((num(h4_30128) * 0.8))}), listed({add(x_30127, Value(((num(s2_30132) * w_30131) * 1.7))), Value((num(h4_30128) * 0.72))}), listed({add(x_30127, Value((num(s2_30132) * w_30131))), Value((num(h4_30128) * 0.7))})}), ({ const Value t57590[] = {({ const Value t57591 = get(o_30130, NM(1655), SITE(36211)); truthy(t57591) ? t57591 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30129, undefined, t57590, uint32_t(1)); })}; invoke(t57588, NM(260), SITE(36212), t57589, uint32_t(2)); }); });
}
}
(void)({ const Value t57592 = P15_30126; ({ const Value t57593[] = {Value((num(x_30127) - w_30131)), Value((num(h4_30128) * 0.46)), Value((2.0 * w_30131)), Value((num(h4_30128) * 0.04)), ({ const Value t57594[] = {({ const Value t57595 = get(o_30130, NM(1655), SITE(36213)); truthy(t57595) ? t57595 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30129, undefined, t57594, uint32_t(1)); }), Value(false)}; invoke(t57592, NM(107), SITE(36214), t57593, uint32_t(6)); }); });
for (Walk t57596(listed({Value(0.56), Value(0.64)})); t57596.next();) { Value y_30133 = t57596.now();
(void)({ const Value t57597 = P15_30126; ({ const Value t57598[] = {x_30127, Value((num(h4_30128) * num(y_30133))), Value((w_30131 * 0.3)), ({ const Value t57599 = K_30125; ({ const Value t57600[] = {({ const Value t57601 = K_30125; ({ const Value t57602[] = {({ const Value t57603 = mat5_30129; ({ const Value t57604[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t57603, NM(1654), SITE(36215), t57604, uint32_t(1)); }); }), G.WARM23_3083, Value((0.8 * num(get(get(K_30125, NM(186), SITE(36216)), NM(218), SITE(36217)))))}; invoke(t57601, NM(249), SITE(36218), t57602, uint32_t(3)); }); })}; invoke(t57599, NM(248), SITE(36219), t57600, uint32_t(1)); }); }), Value(true)}; invoke(t57597, NM(246), SITE(36220), t57598, uint32_t(5)); }); });
}
(void)({ const Value t57605 = P15_30126; ({ const Value t57606[] = {listed({listed({Value((num(x_30127) - (w_30131 * 0.6))), Value((num(h4_30128) * 0.1))}), listed({add(x_30127, Value((w_30131 * 0.6))), Value((num(h4_30128) * 0.1))}), listed({add(x_30127, Value((w_30131 * 0.8))), Value((num(h4_30128) * 0.04))}), listed({Value((num(x_30127) - (w_30131 * 0.8))), Value((num(h4_30128) * 0.04))})}), ({ const Value t57607[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_30129, undefined, t57607, uint32_t(1)); })}; invoke(t57605, NM(260), SITE(36221), t57606, uint32_t(2)); }); });
return undefined;
}
// fronts13 96225
Value f3465(Value K_30161) { Globals& G = *now_; 
Box* mat5_30178 = box();
if (!truthy(({ const Value t57658[] = {K_30161, TX(56)}; call(G.either2_3096, undefined, t57658, uint32_t(2)); }))) {
return undefined;
}
const Value t57659 = K_30161; needObject(t57659); Value world_30162 = get(t57659, NM(144), SITE(36251)); Value right_30163 = get(t57659, NM(315), SITE(36252)); Value box10_30164 = get(t57659, NM(107), SITE(36253)); Value PX_30165 = get(t57659, NM(311), SITE(36254)); Value PY_30166 = get(t57659, NM(312), SITE(36255)); Value f3_30167 = get(t57659, NM(196), SITE(36256)); Value dz_30168 = get(t57659, NM(300), SITE(36257)); Value s2_30169 = get(t57659, NM(77), SITE(36258)); Value around2_30170 = get(t57659, NM(212), SITE(36259)); Value clearOf_30171 = get(t57659, NM(320), SITE(36260)); Value c2_30172 = get(t57659, NM(154), SITE(36261)); Value L3_30173 = get(t57659, NM(186), SITE(36262)); double z_30174 = 60.0; double m3_30175 = (num(f3_30167) / num(add(Value(z_30174), dz_30168))); double G17_30176 = 21.0; Value ink_30177 = ({ const Value t57660 = K_30161; ({ const Value t57661[] = {get(K_30161, NM(48), SITE(36263)), Value(0.7)}; invoke(t57660, NM(248), SITE(36264), t57661, uint32_t(2)); }); }); mat5_30178->v = Value(function(w3466, "mat5", 1, {K_30161, Value(reinterpret_cast<uint64_t>(mat5_30178), 0)}, 2));
(void)({ const Value t57662 = Value(function(w3467, "", 1, {K_30161, L3_30173}, 2)); set(mat5_30178->v, NM(1654), t57662, SITE(36265)); t57662; });
{ Box* i_30181 = box(Value((std::floor(((num(s2_30169) - ((({ Value t57665 = ({ const Value t57664[] = {s2_30169, Value(z_30174)}; call(PX_30165, undefined, t57664, uint32_t(2)); }); (num(t57665) - num(get(box10_30164, NM(7), SITE(36266)))); }) + 60.0) / m3_30175)) / G17_30176)) - 1.0)));
for (bool t57663 = false;; t57663 = true) { if (t57663) { i_30181 = box(i_30181->v); (i_30181->v = Value((num(i_30181->v) + 1.0)));
 } if (!({ Value t57667 = i_30181->v; less(t57667, Value(std::ceil((num(add(s2_30169, Value((((num(right_30163) - num(({ const Value t57666[] = {s2_30169, Value(z_30174)}; call(PX_30165, undefined, t57666, uint32_t(2)); }))) + 40.0) / m3_30175)))) / G17_30176))), 2); })) break;
{
double X_30182 = (num(i_30181->v) * G17_30176); Value r_30183 = Value(function(w3468, "r", 1, {world_30162, Value(reinterpret_cast<uint64_t>(i_30181), 0)}, 2)); Value t_30184 = ({ const Value t57668[] = {K_30161, Value(X_30182)}; call(G.homeAt_338, undefined, t57668, uint32_t(2)); });
if (truthy(({ const bool t57672 = ((!truthy(t_30184) || less(f3468(Value(0.0), world_30162, i_30181), Value(0.92), 1)) || !truthy(({ const Value t57669[] = {Value((X_30182 + (G17_30176 / 2.0))), Value(28.0)}; call(clearOf_30171, undefined, t57669, uint32_t(2)); }))); t57672 ? Value(t57672) : ({ const Value t57670 = around2_30170; ({ const Value t57671[] = {Value(function(w3469, "", 1, {Value(X_30182), Value(G17_30176)}, 2))}; invoke(t57670, NM(55), SITE(36267), t57671, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t57673 = 0.9; set(c2_30172, NM(177), Value(t57673), SITE(36268)); t57673; });
(void)({ const Value t57674 = ink_30177; set(c2_30172, NM(173), t57674, SITE(36269)); t57674; });
Value P15_30185 = ({ const Value t57675[] = {K_30161, ({ const Value t57676[] = {Value(X_30182), Value(z_30174)}; call(PX_30165, undefined, t57676, uint32_t(2)); }), add(({ const Value t57677[] = {({ const Value t57678 = world_30162; ({ const Value t57679[] = {Value((X_30182 + (G17_30176 / 2.0)))}; invoke(t57678, NM(40), SITE(36270), t57679, uint32_t(1)); }); }), Value(z_30174)}; call(PY_30166, undefined, t57677, uint32_t(2)); }), Value(2.0)), Value(m3_30175), ink_30177}; call(G.pen5_2429, undefined, t57675, uint32_t(5)); });
(void)({ Value t57681 = i_30181->v; f3470(K_30161, P15_30185, r_30183, mat5_30178->v, num(t57681), G17_30176, ({ Value t57680 = G.SIGNS_3117; element(t57680, Jmod((Jmod((num(i_30181->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3465(const Call& c) { (void)c;  return Value(f3465(c[0])); }
// put7 97645
Value f3527(Value a2_30639, Value b_30640, Value t_30641, double L0_30633, double nb_30634, Value hide_30635) { Globals& G = *now_; 
{ double q2_30642 = Jmax(0.0, std::ceil(({ double t58651 = (num(a2_30639) - L0_30633); (t58651 / G.BIN2_3232); })));
for (; ({ double t58653 = q2_30642; (t58653 <= Jmin((nb_30634 - 1.0), (std::floor(({ double t58652 = (num(b_30640) - L0_30633); (t58652 / G.BIN2_3232); })) - 1.0))); }); (q2_30642 = (q2_30642 + 1.0))) {
if (less(t_30641, element(hide_30635, q2_30642), 0)) {
(void)({ const Value t58654 = t_30641; put(hide_30635, Value(q2_30642), t58654); t58654; });
}
} }
return undefined;
}
// function 97685
Value w3535(const Call& c) { (void)c;   const Value css12_30700 = c.fn->held_()[0]; const Value mixc17_30701 = c.fn->held_()[1]; const Value tone3_30702 = c.fn->held_()[2]; const Value z_30690 = c.fn->held_()[3]; const Value L3_30699 = c.fn->held_()[4]; const double dim15_30708 = num(c.fn->held_()[5]);  Value q2_30721 = c[0]; 
return ({ const Value t58818[] = {({ const Value t58819[] = {({ const Value t58820[] = {z_30690, ({ const Value t58821 = L3_30699; ({ const Value t58822[] = {q2_30721}; invoke(t58821, NM(282), SITE(36987), t58822, uint32_t(1)); }); })}; call(tone3_30702, undefined, t58820, uint32_t(2)); }), get(L3_30699, NM(78), SITE(36988)), Value(dim15_30708)}; call(mixc17_30701, undefined, t58819, uint32_t(3)); })}; call(css12_30700, undefined, t58818, uint32_t(1)); });
}
// function 97927
Value w3556(const Call& c) { (void)c;     Value v_30894 = c[0]; 
return Value((num(v_30894) * 0.7));
}
// back5 98301
double f3605(double Zf_31128) { 
return Zf_31128;
}
Value w3605(const Call& c) { (void)c; const double Zf_31128 = num(c.fn->held_()[0]); return Value(f3605(Zf_31128)); }
// zojo 99332
Value f3692(Value K_31820, Value i_31821, Value T5_31822) { Globals& G = *now_; 
Value P15_31823 = ({ const Value t61739[] = {K_31820, T5_31822}; call(G.at7_3266, undefined, t61739, uint32_t(2)); }); Value s2_31824 = get(i_31821, NM(131), SITE(38305));
(void)({ const Value t61740[] = {K_31820, P15_31823, listed({listed({Value((-17.0)), Value(12.0), TX(2296)}), listed({Value(17.0), Value(13.0), TX(2303)}), listed({Value((-23.0)), Value(11.0), TX(2288)}), listed({Value(23.0), Value(9.0), TX(2296)})}), s2_31824}; call(G.trees_3271, undefined, t61740, uint32_t(4)); });
(void)f3653(K_31820, P15_31823, 0.0, 20.0, made(SHAPE(583), {Value(1.0), TX(2371), Value(1.0)}));
Value f3_31825 = ({ const Value t61741[] = {K_31820}; call(G.near6_2426, undefined, t61741, uint32_t(1)); });
for (Walk t61742(listed({Value((-1.0)), Value(1.0)})); t61742.next();) { Value d_31826 = t61742.now();
{
(void)({ const Value t61743 = P15_31823; ({ const Value t61744[] = {Value(((num(d_31826) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t61745[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_31825, undefined, t61745, uint32_t(1)); })}; invoke(t61743, NM(107), SITE(38306), t61744, uint32_t(5)); }); });
(void)({ const Value t61746 = P15_31823; ({ const Value t61747[] = {listed({listed({Value(((num(d_31826) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_31826) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_31826) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_31826) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t61748[] = {element(G.TILE5_3254, 0.0)}; call(f3_31825, undefined, t61748, uint32_t(1)); })}; invoke(t61746, NM(260), SITE(38307), t61747, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3692(const Call& c) { (void)c;  return Value(f3692(c[0], c[1], c[2])); }
// kombinat 99590
Value f3707(Value K_32006, Value i_32007, Value T5_32008) { Globals& G = *now_; 
Value P15_32009 = ({ const Value t62368[] = {K_32006, T5_32008}; call(G.at7_3266, undefined, t62368, uint32_t(2)); }); Value q2_32010 = get(T5_32008, NM(255), SITE(38622)); const Value t62369 = K_32006; needObject(t62369); Value L3_32011 = get(t62369, NM(186), SITE(38623)); double n3_32012 = 9.0; Value st4_32013 = ({ const Value t62370 = T5_32008; ({ const Value t62371[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t62370, NM(255), SITE(38624), t62371, uint32_t(1)); }); });
(void)({ const Value t62372[] = {K_32006, P15_32009, Value(190.0), T5_32008}; call(G.quay3_3279, undefined, t62372, uint32_t(4)); });
{ double e_32016 = 0.0;
for (; (e_32016 < 7.0); (e_32016 = (e_32016 + 1.0))) {
{
double a2_32017 = ({ double t62376 = ((-150.0) + (e_32016 * 22.0)); (t62376 + (6.0 * num(({ const Value t62374 = T5_32008; ({ const Value t62375[] = {Value(e_32016)}; invoke(t62374, NM(152), SITE(38625), t62375, uint32_t(1)); }); })))); });
(void)({ const Value t62377 = P15_32009; ({ const Value t62378[] = {Value(a2_32017), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t62379 = T5_32008; ({ const Value t62380[] = {Value((20.0 + e_32016))}; invoke(t62379, NM(152), SITE(38626), t62380, uint32_t(1)); }); }))))), ({ const Value t62381[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_32010, undefined, t62381, uint32_t(1)); })}; invoke(t62377, NM(107), SITE(38627), t62378, uint32_t(5)); }); });
}
} }
{ double e_32018 = 0.0;
for (; (e_32018 < 6.0); (e_32018 = (e_32018 + 1.0))) {
{
double a2_32019 = (14.0 + (e_32018 * 21.0)); double h4_32020 = (34.0 + (40.0 * num(({ const Value t62383 = T5_32008; ({ const Value t62384[] = {Value((40.0 + e_32018))}; invoke(t62383, NM(152), SITE(38628), t62384, uint32_t(1)); }); }))));
(void)({ const Value t62385 = P15_32009; ({ const Value t62386[] = {Value(a2_32019), Value(0.0), Value(5.0), Value(h4_32020), st4_32013}; invoke(t62385, NM(107), SITE(38629), t62386, uint32_t(5)); }); });
(void)({ const Value t62387 = P15_32009; ({ const Value t62388[] = {({ const Value t62389 = global(NM(169), SITE(38630)); ({ const Value t62390[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3708, "", 2, {Value(a2_32019), Value(h4_32020)}, 2))}; invoke(t62389, NM(125), SITE(38631), t62390, uint32_t(2)); }); }), st4_32013, Value(1.0)}; invoke(t62387, NM(261), SITE(38632), t62388, uint32_t(3)); }); });
}
} }
Value l_32014 = Value(array());
{ double e_32023 = 0.0;
for (; (e_32023 < 14.0); (e_32023 = (e_32023 + 1.0))) {
(void)({ const Value t62392 = l_32014; ({ const Value t62393[] = {listed({listed({Value((10.0 + (e_32023 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_32023 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_32023 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62394 = T5_32008; ({ const Value t62395[] = {Value((60.0 + e_32023))}; invoke(t62394, NM(152), SITE(38633), t62395, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_32023 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62396 = T5_32008; ({ const Value t62397[] = {Value((60.0 + e_32023))}; invoke(t62396, NM(152), SITE(38634), t62397, uint32_t(1)); }); })))))})})}; invoke(t62392, NM(2), SITE(38635), t62393, uint32_t(2)); }); });
} }
(void)({ const Value t62398 = P15_32009; ({ const Value t62399[] = {l_32014, st4_32013, Value(1.1)}; invoke(t62398, NM(261), SITE(38636), t62399, uint32_t(3)); }); });
for (Walk t62400(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t62400.next();) { const Value t62401 = listOf(t62400.now()); Value a2_32024 = element(t62401, 0.0); Value h4_32025 = element(t62401, 1.0); Value red_32026 = element(t62401, 2.0);
{
(void)({ const Value t62402 = P15_32009; ({ const Value t62403[] = {listed({listed({Value((num(a2_32024) - 3.4)), Value(0.0)}), listed({Value((num(a2_32024) - 2.0)), h4_32025}), listed({add(a2_32024, Value(2.0)), h4_32025}), listed({add(a2_32024, Value(3.4)), Value(0.0)})}), ({ const Value t62404[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_32010, undefined, t62404, uint32_t(1)); })}; invoke(t62402, NM(260), SITE(38637), t62403, uint32_t(2)); }); });
if (truthy(red_32026)) {
{ double e_32027 = 0.0;
for (; (e_32027 < 4.0); (e_32027 = (e_32027 + 1.0))) {
(void)({ const Value t62406 = P15_32009; ({ const Value t62407[] = {Value(({ double t62408 = (num(a2_32024) - 2.8); (t62408 + (0.16 * e_32027)); })), Value((num(h4_32025) * (0.32 + (e_32027 * 0.19)))), Value((5.4 - (0.3 * e_32027))), Value((num(h4_32025) * 0.09)), ({ const Value t62409[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32010, undefined, t62409, uint32_t(1)); }), Value(false)}; invoke(t62406, NM(107), SITE(38638), t62407, uint32_t(6)); }); });
} }
}
(void)({ const Value t62410[] = {K_32006, P15_32009, a2_32024, h4_32025, Value(5.0), Value(60.0), Value(0.8), a2_32024}; call(G.steam_3208, undefined, t62410, uint32_t(8)); });
if ((less(({ const Value t62411[] = {K_32006}; call(G.eve3_3159, undefined, t62411, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_32006, NM(148), SITE(38639))) * 2.2)), a2_32024))) > 0.0))) {
(void)({ const Value t62412 = T5_32008; ({ const Value t62413[] = {({ const Value t62414 = P15_32009; ({ const Value t62415[] = {a2_32024}; invoke(t62414, NM(108), SITE(38640), t62415, uint32_t(1)); }); }), ({ const Value t62416 = P15_32009; ({ const Value t62417[] = {h4_32025}; invoke(t62416, NM(256), SITE(38641), t62417, uint32_t(1)); }); }), Value(2.0), G.RED16_3143}; invoke(t62412, NM(219), SITE(38642), t62413, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t62418[] = {K_32006}; call(G.eve3_3159, undefined, t62418, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_32028 = Value(array());
{ double e_32029 = 0.0;
for (; (e_32029 < 90.0); (e_32029 = (e_32029 + 1.0))) {
(void)({ const Value t62420 = pts3_32028; ({ const Value t62421[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t62422 = T5_32008; ({ const Value t62423[] = {Value((100.0 + e_32029))}; invoke(t62422, NM(152), SITE(38643), t62423, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t62424 = T5_32008; ({ const Value t62425[] = {Value((200.0 + e_32029))}; invoke(t62424, NM(152), SITE(38644), t62425, uint32_t(1)); }); })), 2.4))))})}; invoke(t62420, NM(2), SITE(38645), t62421, uint32_t(1)); }); });
} }
(void)({ const Value t62426[] = {K_32006, P15_32009, pts3_32028, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t62427[] = {K_32006}; call(G.eve3_3159, undefined, t62427, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2484, undefined, t62426, uint32_t(6)); });
}
}
double fl_32015 = (6.0 + (2.0 * num(({ const Value t62428[] = {Value(3.0), Value(9.0), Value((num(get(K_32006, NM(148), SITE(38646))) * 3.0))}; call(G.noise_229, undefined, t62428, uint32_t(3)); }))));
(void)({ const Value t62429 = P15_32009; ({ const Value t62430[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_32015 * 0.6))), Value((-60.0)), Value((58.0 + fl_32015))}), listed({Value((-57.6)), Value((58.0 + (fl_32015 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t62431 = K_32006; ({ const Value t62432[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t62431, NM(248), SITE(38647), t62432, uint32_t(2)); }); })}; invoke(t62429, NM(501), SITE(38648), t62430, uint32_t(2)); }); });
(void)({ const Value t62433 = P15_32009; ({ const Value t62434[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_32013, Value(1.4)}; invoke(t62433, NM(261), SITE(38649), t62434, uint32_t(3)); }); });
if (less(({ const Value t62435[] = {K_32006}; call(G.eve3_3159, undefined, t62435, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t62436[] = {K_32006, ({ const Value t62437 = P15_32009; ({ const Value t62438[] = {Value((-60.0))}; invoke(t62437, NM(108), SITE(38650), t62438, uint32_t(1)); }); }), ({ const Value t62439 = P15_32009; ({ const Value t62440[] = {Value(62.0)}; invoke(t62439, NM(256), SITE(38651), t62440, uint32_t(1)); }); }), Value((30.0 * num(get(P15_32009, NM(250), SITE(38652))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t62441[] = {K_32006}; call(G.eve3_3159, undefined, t62441, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t62436, uint32_t(6)); });
}
return undefined;
}
Value w3707(const Call& c) { (void)c;  return Value(f3707(c[0], c[1], c[2])); }
// function 103713
Value w3768(const Call& c) { (void)c;   const Value w_32477 = c.fn->held_()[0]; const double S03_32474 = num(c.fn->held_()[1]); const Value len2_32475 = c.fn->held_()[2];  Value u_32480 = c[0]; 
return Value(less(({ const Value t63442 = w_32477; ({ const Value t63443[] = {Value((S03_32474 + (num(u_32480) * num(len2_32475)))), Value(function(w3769, "", 1, {}, 2))}; invoke(t63442, NM(317), SITE(39153), t63443, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 104122
Value w3828(const Call& c) { (void)c;   Box* s2_33056 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33072 = c[0]; 
return Value((({ Value t64290 = s2_33056->v; less(t64290, Value((num(get(q2_33072, NM(77), SITE(39653))) - 14.0)), 1); }) && ({ Value t64291 = s2_33056->v; less(t64291, add(get(q2_33072, NM(75), SITE(39654)), Value(14.0)), 0); })));
}
// land 104548
Value f3897(Value sc_33548, Value L3_33549, Value l_33550, Value K_33551, Value side7_33552, Value o_33553, double j_33554) { 
Value W9_33555 = get(o_33553, NM(799), SITE(40224)); double wood4_33556 = ({ Value t65088 = get(element(K_33551, 0.0), NM(1091), SITE(40225)); Value t65089 = get(element(K_33551, 1.0), NM(1091), SITE(40226)); Value t65090 = get(element(K_33551, 2.0), NM(1091), SITE(40227)); Jmax(Jmax(Jmax(num(t65088), num(t65089)), num(t65090)), num(get(element(K_33551, 3.0), NM(1091), SITE(40228)))); }); Value R4_33557 = get(get(element(K_33551, 0.0), NM(555), SITE(40229)), NM(115), SITE(40230));
if (truthy(get(o_33553, NM(684), SITE(40231)))) {
{
(void)f3890(L3_33549, l_33550, 0.0, Value(function(w3898, "", 0, {o_33553}, 2)), W9_33555, undefined, undefined);
return undefined;
}
}
if (((((j_33554 == 0.0) && !truthy(get(o_33553, NM(499), SITE(40232)))) && !truthy(({ Value t65093 = ({ Value t65092 = ({ Value t65091 = get(element(K_33551, 0.0), NM(1633), SITE(40233)); add(t65091, get(element(K_33551, 1.0), NM(1633), SITE(40234))); }); add(t65092, get(element(K_33551, 2.0), NM(1633), SITE(40235))); }); add(t65093, get(element(K_33551, 3.0), NM(1633), SITE(40236))); }))) || ((((((j_33554 == 1.0) && !truthy(get(o_33553, NM(499), SITE(40237)))) && !truthy(get(element(K_33551, 0.0), NM(1633), SITE(40238)))) && !truthy(get(element(K_33551, 1.0), NM(1633), SITE(40239)))) && !truthy(get(element(K_33551, 2.0), NM(1633), SITE(40240)))) && !truthy(get(element(K_33551, 3.0), NM(1633), SITE(40241)))))) {
{
(void)({ Value t65094 = Value(function(w3899, "", 1, {sc_33548}, 2)); Value t65095 = Value(function(w3900, "", 1, {sc_33548}, 2)); f3890(L3_33549, l_33550, 0.0, t65094, W9_33555, t65095, Value(function(w3901, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_33558 = ({ Value t65098 = ({ Value t65097 = ({ Value t65096 = get(element(K_33551, 0.0), NM(1633), SITE(40242)); add(t65096, get(element(K_33551, 1.0), NM(1633), SITE(40243))); }); add(t65097, get(element(K_33551, 2.0), NM(1633), SITE(40244))); }); add(t65098, get(element(K_33551, 3.0), NM(1633), SITE(40245))); });
if (truthy(P15_33558)) {
{
Value c2_33567 = get(o_33553, NM(1441), SITE(40246)); Value W10_33568 = get(o_33553, NM(667), SITE(40247)); Value tiled2_33569 = ({ const Value t65102 = ({ const Value t65101 = ({ const Value t65100 = ({ const Value t65099 = get(o_33553, NM(1713), SITE(40248)); !truthy(t65099) ? t65099 : Value(less(get(element(l_33550, 0.0), NM(232), SITE(40249)), Value(9.0), 0)); }); !truthy(t65100) ? t65100 : Value(less(get(element(l_33550, 1.0), NM(232), SITE(40250)), Value(9.1), 0)); }); !truthy(t65101) ? t65101 : Value(less(get(element(l_33550, 2.0), NM(232), SITE(40251)), Value(9.1), 0)); }); !truthy(t65102) ? t65102 : Value(less(get(element(l_33550, 3.0), NM(232), SITE(40252)), Value(9.1), 0)); });

if (equal(P15_33558, Value(4.0))) {
{
(void)({ double t65103 = (truthy(tiled2_33569) ? 5.0 : 0.0); f3890(L3_33549, l_33550, t65103, Value(function(w3903, "", 1, {sc_33548, tiled2_33569, Value(j_33554), c2_33567}, 2)), W10_33568, undefined, undefined); });
return undefined;
}
}
(void)({ double t65104 = (truthy(tiled2_33569) ? 5.0 : 20.0); Value t65105 = Value(function(w3904, "", 1, {sc_33548}, 2)); Value t65106 = Value(function(w3905, "", 1, {sc_33548, tiled2_33569, Value(j_33554), c2_33567}, 2)); f3890(L3_33549, l_33550, t65104, t65105, W10_33568, t65106, Value(function(w3906, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_33559 = (equal(get(get(get(sc_33548, NM(4), SITE(40253)), NM(78), SITE(40254)), NM(49), SITE(40255)), TX(74)) || equal(get(get(get(sc_33548, NM(4), SITE(40256)), NM(78), SITE(40257)), NM(49), SITE(40258)), TX(136))); Value damp_33560 = ({ const Value t65113 = ({ const Value t65112 = ({ const Value t65111 = ({ const Value t65110 = ({ const Value t65109 = ({ const Value t65108 = ({ const bool t65107 = wet7_33559; !t65107 ? Value(t65107) : get(o_33553, NM(858), SITE(40259)); }); !truthy(t65108) ? t65108 : get(o_33553, NM(1708), SITE(40260)); }); !truthy(t65109) ? t65109 : Value(!truthy(get(sc_33548, NM(340), SITE(40261)))); }); !truthy(t65110) ? t65110 : Value(!truthy(get(element(K_33551, 0.0), NM(298), SITE(40262)))); }); !truthy(t65111) ? t65111 : Value(!truthy(get(element(K_33551, 1.0), NM(298), SITE(40263)))); }); !truthy(t65112) ? t65112 : Value(!truthy(get(element(K_33551, 2.0), NM(298), SITE(40264)))); }); !truthy(t65113) ? t65113 : Value(!truthy(get(element(K_33551, 3.0), NM(298), SITE(40265)))); });
if (truthy(({ const Value t65117 = damp_33560; !truthy(t65117) ? t65117 : Value(less(({ Value t65116 = ({ Value t65115 = ({ Value t65114 = get(element(K_33551, 0.0), NM(152), SITE(40266)); add(t65114, get(element(K_33551, 1.0), NM(152), SITE(40267))); }); add(t65115, get(element(K_33551, 2.0), NM(152), SITE(40268))); }); add(t65116, get(element(K_33551, 3.0), NM(152), SITE(40269))); }), Value(2.2), 1)); }))) {
{
(void)f3936(sc_33548, L3_33549, l_33550, o_33553, W9_33555, Value(function(w3907, "", 1, {sc_33548}, 2)));
return undefined;
}
}
if (truthy(({ const bool t65122 = (wood4_33556 > 0.12); t65122 ? Value(t65122) : ({ const Value t65121 = damp_33560; !truthy(t65121) ? t65121 : Value(((wood4_33556 + ({ Value t65118 = get(element(K_33551, 0.0), NM(1313), SITE(40270)); Value t65119 = get(element(K_33551, 1.0), NM(1313), SITE(40271)); Value t65120 = get(element(K_33551, 2.0), NM(1313), SITE(40272)); Jmax(Jmax(Jmax(num(t65118), num(t65119)), num(t65120)), num(get(element(K_33551, 3.0), NM(1313), SITE(40273)))); })) > 0.03)); }); }))) {
{
(void)({ Value t65123 = (wet7_33559 ? Value(function(w3908, "", 1, {damp_33560, sc_33548}, 2)) : Value(function(w3909, "", 1, {sc_33548}, 2))); Value t65124 = Value(function(w3910, "", 1, {K_33551, sc_33548}, 2)); f3890(L3_33549, l_33550, 4.0, t65123, W9_33555, t65124, Value(function(w3911, "", 1, {}, 2))); });
return undefined;
}
}
if (((((equal(get(R4_33557, NM(1560), SITE(40274)), TX(1988)) && !truthy(get(sc_33548, NM(340), SITE(40275)))) && (({ Value t65125 = get(element(K_33551, 0.0), NM(152), SITE(40276)); Value t65126 = get(element(K_33551, 1.0), NM(152), SITE(40277)); Value t65127 = get(element(K_33551, 2.0), NM(152), SITE(40278)); Jmax(Jmax(Jmax(num(t65125), num(t65126)), num(t65127)), num(get(element(K_33551, 3.0), NM(152), SITE(40279)))); }) > 0.02)) && !(({ Value t65132 = ({ const Value t65128 = get(element(l_33550, 0.0), NM(182), SITE(40280)); truthy(t65128) ? t65128 : Value(0.0); }); Value t65133 = ({ const Value t65129 = get(element(l_33550, 1.0), NM(182), SITE(40281)); truthy(t65129) ? t65129 : Value(0.0); }); Value t65134 = ({ const Value t65130 = get(element(l_33550, 2.0), NM(182), SITE(40282)); truthy(t65130) ? t65130 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65132), num(t65133)), num(t65134)), num(({ const Value t65131 = get(element(l_33550, 3.0), NM(182), SITE(40283)); truthy(t65131) ? t65131 : Value(0.0); }))); }) > 0.3)) && less(({ Value t65137 = ({ Value t65136 = ({ Value t65135 = get(element(l_33550, 0.0), NM(232), SITE(40284)); add(t65135, get(element(l_33550, 1.0), NM(232), SITE(40285))); }); add(t65136, get(element(l_33550, 2.0), NM(232), SITE(40286))); }); add(t65137, get(element(l_33550, 3.0), NM(232), SITE(40287))); }), Value(40.0), 1))) {
{
(void)({ Value t65138 = Value(function(w3912, "", 1, {sc_33548}, 2)); Value t65139 = Value(function(w3913, "", 1, {o_33553, sc_33548}, 2)); Value t65140 = Value(function(w3914, "", 1, {sc_33548}, 2)); f3890(L3_33549, l_33550, 6.0, t65138, t65139, t65140, Value(function(w3915, "", 1, {}, 2))); });
return undefined;
}
}
if (truthy(({ const Value t65159 = ({ const Value t65143 = ({ const Value t65141 = get(o_33553, NM(858), SITE(40288)); !truthy(t65141) ? t65141 : Value(!truthy(get(sc_33548, NM(340), SITE(40289)))); }); !truthy(t65143) ? t65143 : Value(!truthy(({ const Value t65142 = get(element(K_33551, 0.0), NM(298), SITE(40290)); !truthy(t65142) ? t65142 : get(get(element(K_33551, 0.0), NM(298), SITE(40291)), NM(656), SITE(40292)); }))); }); !truthy(t65159) ? t65159 : Value((truthy(get(o_33553, NM(1708), SITE(40313))) ? ((({ Value t65144 = get(element(K_33551, 0.0), NM(152), SITE(40293)); Value t65145 = get(element(K_33551, 1.0), NM(152), SITE(40294)); Value t65146 = get(element(K_33551, 2.0), NM(152), SITE(40295)); Jmax(Jmax(Jmax(num(t65144), num(t65145)), num(t65146)), num(get(element(K_33551, 3.0), NM(152), SITE(40296)))); }) > 0.003) && (less(({ Value t65149 = ({ Value t65148 = ({ Value t65147 = get(element(K_33551, 0.0), NM(182), SITE(40297)); add(t65147, get(element(K_33551, 1.0), NM(182), SITE(40298))); }); add(t65148, get(element(K_33551, 2.0), NM(182), SITE(40299))); }); add(t65149, get(element(K_33551, 3.0), NM(182), SITE(40300))); }), Value(1.0), 1) || (({ Value t65150 = get(element(K_33551, 0.0), NM(434), SITE(40301)); Value t65151 = get(element(K_33551, 1.0), NM(434), SITE(40302)); Value t65152 = get(element(K_33551, 2.0), NM(434), SITE(40303)); Jmax(Jmax(Jmax(num(t65150), num(t65151)), num(t65152)), num(get(element(K_33551, 3.0), NM(434), SITE(40304)))); }) > 0.6))) : ((({ Value t65153 = get(element(K_33551, 0.0), NM(152), SITE(40305)); Value t65154 = get(element(K_33551, 1.0), NM(152), SITE(40306)); Value t65155 = get(element(K_33551, 2.0), NM(152), SITE(40307)); Jmax(Jmax(Jmax(num(t65153), num(t65154)), num(t65155)), num(get(element(K_33551, 3.0), NM(152), SITE(40308)))); }) > 0.3) && (({ Value t65156 = get(element(K_33551, 0.0), NM(434), SITE(40309)); Value t65157 = get(element(K_33551, 1.0), NM(434), SITE(40310)); Value t65158 = get(element(K_33551, 2.0), NM(434), SITE(40311)); Jmax(Jmax(Jmax(num(t65156), num(t65157)), num(t65158)), num(get(element(K_33551, 3.0), NM(434), SITE(40312)))); }) > 0.8)))); }))) {
{
(void)f3936(sc_33548, L3_33549, l_33550, o_33553, W9_33555, undefined);
return undefined;
}
}
Value f3_33561 = get(element(K_33551, 0.0), NM(196), SITE(40314));
if (((!equal(get(element(K_33551, 1.0), NM(196), SITE(40315)), f3_33561) || !equal(get(element(K_33551, 2.0), NM(196), SITE(40316)), f3_33561)) || !equal(get(element(K_33551, 3.0), NM(196), SITE(40317)), f3_33561))) {
{
Box* I2_33587 = box(f3_33561); double most_33588 = 0.0;
for (Walk t65160(K_33551); t65160.next();) { Value k_33596 = t65160.now();
{
double n3_33597 = 0.0;
for (Walk t65161(K_33551); t65161.next();) { Value q2_33598 = t65161.now();
if (({ Value t65162 = get(q2_33598, NM(196), SITE(40318)); equal(t65162, get(k_33596, NM(196), SITE(40319))); })) {
(n3_33597 = (n3_33597 + 1.0));
}
}
if (({ double t65163 = n3_33597; (t65163 > most_33588); })) {
{
(void)(most_33588 = n3_33597);
(void)(I2_33587->v = get(k_33596, NM(196), SITE(40320)));
}
}
}
}
Box* near13_33589 = box(null);
for (Walk t65164(K_33551); t65164.next();) { Value k_33599 = t65164.now();
if (({ Value t65165 = get(k_33599, NM(196), SITE(40321)); equal(t65165, I2_33587->v); })) {
(void)(near13_33589->v = k_33599);
}
}
Box* far7_33590 = box(null);
for (Walk t65166(K_33551); t65166.next();) { Value k_33600 = t65166.now();
if (({ Value t65167 = get(k_33600, NM(196), SITE(40322)); !equal(t65167, I2_33587->v); })) {
(void)(far7_33590->v = k_33600);
}
}
Value A3_33592 = ({ const Value t65168 = get(near13_33589->v, NM(298), SITE(40323)); truthy(t65168) ? t65168 : get(far7_33590->v, NM(298), SITE(40324)); }); Value own9_33593 = ({ const Value t65169 = l_33550; ({ const Value t65170[] = {Value(function(w3917, "", 1, {A3_33592}, 2))}; invoke(t65169, NM(370), SITE(40325), t65170, uint32_t(1)); }); }); Value fine_33594 = ({ const Value t65175 = ({ const Value t65174 = ({ const Value t65172 = A3_33592; !truthy(t65172) ? t65172 : Value(({ Value t65171 = get(A3_33592, NM(198), SITE(40326)); !equal(t65171, ({ 0.0; undefined; })); })); }); !truthy(t65174) ? t65174 : Value(({ Value t65173 = get(A3_33592, NM(152), SITE(40327)); !equal(t65173, ({ 0.0; undefined; })); })); }); !truthy(t65175) ? t65175 : Value(!truthy(get(A3_33592, NM(641), SITE(40328)))); }); Value S37_33595 = (truthy(fine_33594) ? ({ const Value t65176 = Value(function(w3918, "", 0, {own9_33593, A3_33592, Value(reinterpret_cast<uint64_t>(near13_33589), 0), l_33550}, 2)); call(t65176, undefined, nullptr, uint32_t(0)); }) : ({ const Value t65177 = l_33550; ({ const Value t65178[] = {Value(function(w3921, "", 2, {l_33550, Value(reinterpret_cast<uint64_t>(I2_33587), 0)}, 2))}; invoke(t65177, NM(16), SITE(40329), t65178, uint32_t(1)); }); }));
(void)({ Value t65179 = Value(function(w3922, "", 1, {Value(reinterpret_cast<uint64_t>(I2_33587), 0), Value(reinterpret_cast<uint64_t>(near13_33589), 0), sc_33548}, 2)); Value t65180 = Value(function(w3923, "", 1, {Value(reinterpret_cast<uint64_t>(I2_33587), 0), Value(reinterpret_cast<uint64_t>(far7_33590), 0), sc_33548}, 2)); f3890(L3_33549, l_33550, 20.0, t65179, W9_33555, t65180, Value(function(w3924, "", 2, {S37_33595}, 2))); });
return undefined;
}
}
Value F6_33562 = get(element(K_33551, 0.0), NM(298), SITE(40330)); double r_33563 = ({ Value t65181 = get(element(K_33551, 0.0), NM(152), SITE(40331)); Value t65182 = get(element(K_33551, 1.0), NM(152), SITE(40332)); Value t65183 = get(element(K_33551, 2.0), NM(152), SITE(40333)); Jmax(Jmax(Jmax(num(t65181), num(t65182)), num(t65183)), num(get(element(K_33551, 3.0), NM(152), SITE(40334)))); });
if (truthy(({ const Value t65185 = ({ const Value t65184 = F6_33562; !truthy(t65184) ? t65184 : get(F6_33562, NM(641), SITE(40335)); }); !truthy(t65185) ? t65185 : Value((r_33563 < 0.75)); }))) {
{
(void)({ Value t65186 = Value(function(w3925, "", 1, {sc_33548}, 2)); f3890(L3_33549, l_33550, 7.0, t65186, (truthy(get(F6_33562, NM(793), SITE(40336))) ? Value(function(w3926, "", 1, {o_33553, F6_33562}, 2)) : Value(function(w3927, "", 1, {o_33553, F6_33562, sc_33548}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t65199 = ({ const Value t65195 = ({ const Value t65187 = get(R4_33557, NM(1560), SITE(40337)); !truthy(t65187) ? t65187 : Value((r_33563 > 0.02)); }); !truthy(t65195) ? t65195 : Value(!(({ Value t65192 = ({ const Value t65188 = get(element(l_33550, 0.0), NM(182), SITE(40338)); truthy(t65188) ? t65188 : Value(0.0); }); Value t65193 = ({ const Value t65189 = get(element(l_33550, 1.0), NM(182), SITE(40339)); truthy(t65189) ? t65189 : Value(0.0); }); Value t65194 = ({ const Value t65190 = get(element(l_33550, 2.0), NM(182), SITE(40340)); truthy(t65190) ? t65190 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65192), num(t65193)), num(t65194)), num(({ const Value t65191 = get(element(l_33550, 3.0), NM(182), SITE(40341)); truthy(t65191) ? t65191 : Value(0.0); }))); }) > 0.3)); }); !truthy(t65199) ? t65199 : Value(less(({ Value t65198 = ({ Value t65197 = ({ Value t65196 = get(element(l_33550, 0.0), NM(232), SITE(40342)); add(t65196, get(element(l_33550, 1.0), NM(232), SITE(40343))); }); add(t65197, get(element(l_33550, 2.0), NM(232), SITE(40344))); }); add(t65198, get(element(l_33550, 3.0), NM(232), SITE(40345))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t65200 = Value(function(w3928, "", 1, {sc_33548}, 2)); Value t65201 = Value(function(w3929, "", 1, {o_33553}, 2)); Value t65202 = Value(function(w3930, "", 1, {sc_33548}, 2)); f3890(L3_33549, l_33550, 6.0, t65200, t65201, t65202, Value(function(w3931, "", 1, {}, 2))); });
return undefined;
}
}
if ((r_33563 > 0.003)) {
(void)({ Value t65203 = Value(function(w3932, "", 1, {sc_33548}, 2)); Value t65204 = Value(function(w3933, "", 1, {sc_33548}, 2)); f3890(L3_33549, l_33550, 0.0, t65203, W9_33555, t65204, Value(function(w3934, "", 1, {}, 2))); });
} else {
(void)f3890(L3_33549, l_33550, 0.0, Value(function(w3935, "", 1, {sc_33548}, 2)), W9_33555, undefined, undefined);
}
return undefined;
}
// function 104622
Value w3923(const Call& c) { (void)c;   Box* I2_33587 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far7_33590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33548 = c.fn->held_()[2];  Value e_33616 = c[0]; 
return f3916(e_33616, (({ Value t65268 = get(get(e_33616, NM(1016), SITE(40440)), NM(196), SITE(40441)); equal(t65268, I2_33587->v); }) ? far7_33590->v : get(e_33616, NM(1016), SITE(40439))), sc_33548);
}
// function 104631
Value w3931(const Call& c) { (void)c;     Value e_33625 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_33625, NM(1016), SITE(40461)), NM(152), SITE(40462)))));
}
// flag3 106294
Value f4063(Value q2_34632, double h4_34633, double high4_34634, Value word4_34635, Value col_34636, Value ink_34637, Value L3_34347, Value C6_34354, Value sc_34346, Value out10_34348) { Globals& G = *now_; 
Value G17_34638 = ({ const Value t66941[] = {word4_34635}; call(G.strokes_331, undefined, t66941, uint32_t(1)); }); double k_34639 = (high4_34634 * 0.6); double wide4_34640 = ((num(get(G17_34638, NM(4), SITE(41416))) * k_34639) + (high4_34634 * 0.34)); Value e_34641 = get(q2_34632, NM(109), SITE(41417));
for (Walk t66942(listed({Value((-1.0)), Value(1.0)})); t66942.next();) { Value dir_34642 = t66942.now();
{
Value p_34643 = f4031(({ Value t66943 = get(q2_34632, NM(108), SITE(41418)); add(t66943, Value((num(dir_34642) * 0.07))); }), C6_34354, sc_34346, out10_34348); double o0_34644 = ({ Value t66944 = f4033(p_34643, e_34641); (num(t66944) - (num(e_34641) * (0.06 + wide4_34640))); }); Value lo_34645 = (less(e_34641, Value(0.0), 1) ? Value(o0_34644) : add(f4033(p_34643, e_34641), Value(0.06)));
(void)({ const Value t66945 = L3_34347; ({ const Value t66946[] = {f4032(p_34643, lo_34645, Value(h4_34633), out10_34348), f4032(p_34643, add(lo_34645, Value(wide4_34640)), Value(h4_34633), out10_34348), f4032(p_34643, add(lo_34645, Value(wide4_34640)), Value((h4_34633 + high4_34634)), out10_34348), f4032(p_34643, lo_34645, Value((h4_34633 + high4_34634)), out10_34348), col_34636, Value(2.0)}; invoke(t66945, NM(1650), SITE(41419), t66946, uint32_t(6)); }); });
Value f3_34646 = f4031(({ Value t66947 = get(q2_34632, NM(108), SITE(41420)); add(t66947, Value((num(dir_34642) * 0.1))); }), C6_34354, sc_34346, out10_34348); bool flip4_34647 = less(dir_34642, Value(0.0), 1);
for (Walk t66948(get(G17_34638, NM(198), SITE(41421))); t66948.next();) { const Value t66949 = listOf(t66948.now()); Value x02_34648 = element(t66949, 0.0); Value y02_34649 = element(t66949, 1.0); Value x12_34650 = element(t66949, 2.0); Value y12_34651 = element(t66949, 3.0); Value th2_34652 = element(t66949, 4.0);
{
double dx_34655 = (num(x12_34650) - num(x02_34648)); double dy_34656 = (num(y12_34651) - num(y02_34649)); double z_34657 = ({ const double t66950 = Jhypot(dx_34655, dy_34656); truthy(t66950) ? t66950 : 1.0; }); double nx_34658 = ((((-dy_34656) / z_34657) * num(th2_34652)) / 2.0); double ny_34659 = (((dx_34655 / z_34657) * num(th2_34652)) / 2.0); double ex_34660 = (((dx_34655 / z_34657) * num(th2_34652)) * 0.5); double ey_34661 = (((dy_34656 / z_34657) * num(th2_34652)) * 0.5);
(void)({ const Value t66951 = L3_34347; ({ const Value t66952[] = {({ Value t66953 = f4064(Value(((num(x02_34648) - ex_34660) + nx_34658)), lo_34645, flip4_34647, wide4_34640, high4_34634, k_34639); f4032(f3_34646, t66953, Value(f4065(Value(((num(y02_34649) - ey_34661) + ny_34659)), h4_34633, high4_34634, k_34639)), out10_34348); }), ({ Value t66954 = f4064(add(add(x12_34650, Value(ex_34660)), Value(nx_34658)), lo_34645, flip4_34647, wide4_34640, high4_34634, k_34639); f4032(f3_34646, t66954, Value(f4065(add(add(y12_34651, Value(ey_34661)), Value(ny_34659)), h4_34633, high4_34634, k_34639)), out10_34348); }), ({ Value t66955 = f4064(Value((num(add(x12_34650, Value(ex_34660))) - nx_34658)), lo_34645, flip4_34647, wide4_34640, high4_34634, k_34639); f4032(f3_34646, t66955, Value(f4065(Value((num(add(y12_34651, Value(ey_34661))) - ny_34659)), h4_34633, high4_34634, k_34639)), out10_34348); }), ({ Value t66956 = f4064(Value(((num(x02_34648) - ex_34660) - nx_34658)), lo_34645, flip4_34647, wide4_34640, high4_34634, k_34639); f4032(f3_34646, t66956, Value(f4065(Value(((num(y02_34649) - ey_34661) - ny_34659)), h4_34633, high4_34634, k_34639)), out10_34348); }), ink_34637, Value(2.0)}; invoke(t66951, NM(1650), SITE(41422), t66952, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(261), {Value(wide4_34640)});
}
// y 106527
double f4080(double t_34810, Value a2_34802, Value b_34803) { 
return (num(({ Value t67088 = element(a2_34802, 1.0); add(t67088, Value((({ Value t67087 = element(b_34803, 1.0); (num(t67087) - num(element(a2_34802, 1.0))); }) * t_34810))); })) - (0.08 * std::sin((t_34810 * M_PI))));
}
// function 108742
Value w4124(const Call& c) { (void)c;     Value p_35099 = c[0]; Value q3_35100 = c[1]; 
return Value(({ Value t67554 = get(p_35099, NM(133), SITE(41636)); (num(t67554) - num(get(q3_35100, NM(133), SITE(41637)))); }));
}
// band3 109168
Value f4177(Value S37_35494, Value L3_35495, Value p_35496, Value at15_35497, double o_35498, double w_35499, double d_35500, Value y02_35501, Value y12_35502, Value tilt2_35503, Value col_35504) { Globals& G = *now_; 
Value a2_35505 = ({ const Value t68048 = S37_35494; ({ const Value t68049[] = {p_35496, Value(0.02)}; invoke(t68048, NM(562), SITE(41871), t68049, uint32_t(2)); }); }); Value b_35506 = ({ const Value t68050 = S37_35494; ({ const Value t68051[] = {p_35496, Value((-d_35500))}; invoke(t68050, NM(562), SITE(41872), t68051, uint32_t(2)); }); }); double l_35507 = (o_35498 - (w_35499 / 2.0)); double r_35508 = (o_35498 + (w_35499 / 2.0)); double k_35509 = ((o_35498 > 0.0) ? 1.0 : (-1.0)); double hl_35510 = (((-num(tilt2_35503)) * k_35509) / 2.0); double hr_35511 = ((num(tilt2_35503) * k_35509) / 2.0);
(void)({ const Value t68052 = L3_35495; ({ const Value t68053[] = {f4178(a2_35505, l_35507, add(y02_35501, Value(hl_35510)), at15_35497, p_35496), f4178(a2_35505, r_35508, add(y02_35501, Value(hr_35511)), at15_35497, p_35496), f4178(a2_35505, r_35508, add(y12_35502, Value(hr_35511)), at15_35497, p_35496), f4178(a2_35505, l_35507, add(y12_35502, Value(hl_35510)), at15_35497, p_35496), ({ const Value t68054[] = {col_35504, Value(0.86)}; call(G.dim9_3632, undefined, t68054, uint32_t(2)); }), Value(3.0)}; invoke(t68052, NM(1650), SITE(41873), t68053, uint32_t(6)); }); });
if ((o_35498 > 0.0)) {
(void)({ const Value t68055 = L3_35495; ({ const Value t68056[] = {f4178(b_35506, l_35507, add(y02_35501, Value(hl_35510)), at15_35497, p_35496), f4178(a2_35505, l_35507, add(y02_35501, Value(hl_35510)), at15_35497, p_35496), f4178(a2_35505, l_35507, add(y12_35502, Value(hl_35510)), at15_35497, p_35496), f4178(b_35506, l_35507, add(y12_35502, Value(hl_35510)), at15_35497, p_35496), ({ const Value t68057[] = {col_35504, Value(0.72)}; call(G.dim9_3632, undefined, t68057, uint32_t(2)); }), Value(3.0)}; invoke(t68055, NM(1650), SITE(41874), t68056, uint32_t(6)); }); });
} else {
(void)({ const Value t68058 = L3_35495; ({ const Value t68059[] = {f4178(a2_35505, r_35508, add(y02_35501, Value(hr_35511)), at15_35497, p_35496), f4178(b_35506, r_35508, add(y02_35501, Value(hr_35511)), at15_35497, p_35496), f4178(b_35506, r_35508, add(y12_35502, Value(hr_35511)), at15_35497, p_35496), f4178(a2_35505, r_35508, add(y12_35502, Value(hr_35511)), at15_35497, p_35496), ({ const Value t68060[] = {col_35504, Value(0.72)}; call(G.dim9_3632, undefined, t68060, uint32_t(2)); }), Value(3.0)}; invoke(t68058, NM(1650), SITE(41875), t68059, uint32_t(6)); }); });
}
(void)({ const Value t68061 = L3_35495; ({ const Value t68062[] = {f4178(b_35506, r_35508, add(y02_35501, Value(hr_35511)), at15_35497, p_35496), f4178(b_35506, l_35507, add(y02_35501, Value(hl_35510)), at15_35497, p_35496), f4178(b_35506, l_35507, add(y12_35502, Value(hl_35510)), at15_35497, p_35496), f4178(b_35506, r_35508, add(y12_35502, Value(hr_35511)), at15_35497, p_35496), ({ const Value t68063[] = {col_35504, Value(0.8)}; call(G.dim9_3632, undefined, t68063, uint32_t(2)); }), Value(3.0)}; invoke(t68061, NM(1650), SITE(41876), t68062, uint32_t(6)); }); });
return undefined;
}
// function 111492
Value w4240(const Call& c) { (void)c;     Value q2_36026 = c[0]; 
return get(q2_36026, NM(121), SITE(42973));
}
// land2 112233
Value f4364(Value x_36716, Value b_36717, Value swim2_36662, Value sc_36657, Value out10_36659, Value X_36682, Value ex_36688, Value eb_36689, Value Z6_36683, Value i_36658, Value sg_36665, double cs2_36674, double sn_36675) { 
if (!equal(swim2_36662, ({ 0.0; undefined; }))) {
return swim2_36662;
}
return ({ const Value t70341 = sc_36657; ({ const Value t70342[] = {out10_36659, ({ Value t70343 = add(X_36682, Value((num(element(ex_36688, 0.0)) * num(x_36716)))); add(t70343, Value((num(element(eb_36689, 0.0)) * num(b_36717)))); }), ({ Value t70344 = add(Z6_36683, Value((num(element(ex_36688, 1.0)) * num(x_36716)))); add(t70344, Value((num(element(eb_36689, 1.0)) * num(b_36717)))); }), ({ Value t70345 = get(i_36658, NM(108), SITE(43787)); add(t70345, Value(f4362(x_36716, b_36717, sg_36665, cs2_36674, sn_36675))); })}; invoke(t70341, NM(439), SITE(43788), t70342, uint32_t(4)); }); });
}
// list 113470
Value w4456(const Call& c) { (void)c;   const Value w_37221 = c.fn->held_()[0];  Value a2_37236 = c[0]; Value b_37237 = c[1]; Value kind3_37238 = c[2]; 
return (truthy(({ const Value t71302 = kind3_37238; !truthy(t71302) ? t71302 : Value(!equal(kind3_37238, TX(194))); })) ? Value(array()) : ({ const Value t71300 = w_37221; ({ const Value t71301[] = {a2_37236, b_37237, TX(194)}; invoke(t71300, NM(74), SITE(44521), t71301, uint32_t(3)); }); }));
}
// fr 113497
Value f4480(Value q2_37371, Value sc_37242) { 
return ({ const Value t71737 = sc_37242; ({ const Value t71738[] = {q2_37371, Value(0.8)}; invoke(t71737, NM(296), SITE(44665), t71738, uint32_t(2)); }); });
}
// steam2 113852
Value f4502(Value A3_37581, Value st4_37582) { Globals& G = *now_; 
Value m3_37583 = get(get(A3_37581, NM(4), SITE(44817)), NM(117), SITE(44818)); Value S37_37584 = ({ const Value t71938[] = {get(A3_37581, NM(4), SITE(44819))}; call(G.siteOf_3597, undefined, t71938, uint32_t(1)); });
if ((!equal(get(S37_37584, NM(503), SITE(44820)), TX(499)) || !truthy(get(st4_37582, NM(818), SITE(44821))))) {
return undefined;
}
if (!equal(get(A3_37581, NM(1812), SITE(44822)), m3_37583)) {
{
(void)({ const Value t71939 = m3_37583; set(A3_37581, NM(1812), t71939, SITE(44823)); t71939; });
(void)({ const Value t71940 = construct(global(NM(412), SITE(44824)), nullptr, uint32_t(0)); set(A3_37581, NM(1813), t71940, SITE(44825)); t71940; });
}
}
double n0_37585 = std::floor(({ double t71942 = (({ Value t71941 = get(st4_37582, NM(77), SITE(44826)); (num(t71941) - num(get(m3_37583, NM(77), SITE(44827)))); }) - 8.0); (t71942 / G.G13_3799); })); Value l_37586 = Value(array()); Value e_37587 = get(A3_37581, NM(832), SITE(44828)); Value L3_37588 = ({ Value t71944; t71944 = ({ const Value t71945 = get(A3_37581, NM(1016), SITE(44829)); if (t71945.none()) goto L71943; get(t71945, NM(186), SITE(44830)); }); L71943: t71944; });
double made4_37590 = 0.0;
{ double n3_37597 = n0_37585;
for (; (n3_37597 < (n0_37585 + 4.0)); (n3_37597 = (n3_37597 + 1.0))) {
for (Walk t71947(listed({Value((-1.0)), Value(1.0)})); t71947.next();) { Value s2_37598 = t71947.now();
{
double k_37599 = ({ double t71948 = (n3_37597 * 2.0); (t71948 + double(less(s2_37598, Value(0.0), 1))); });
Value q2_37600 = ({ const Value t71949 = get(A3_37581, NM(1813), SITE(44831)); ({ const Value t71950[] = {Value(k_37599)}; invoke(t71949, NM(191), SITE(44832), t71950, uint32_t(1)); }); });
if (!truthy(q2_37600)) {
{
if (truthy(({ const double t71951 = made4_37590; made4_37590 = (t71951 + 1.0); t71951; }))) {
continue;
}
(void)({ const Value t71952 = get(A3_37581, NM(1813), SITE(44833)); ({ const Value t71953[] = {Value(k_37599), (q2_37600 = get(({ double t71954 = n3_37597; f4091(S37_37584, Value(t71954), s2_37598, get(m3_37583, NM(1753), SITE(44834)), MISSING); }), NM(1814), SITE(44835)))}; invoke(t71952, NM(194), SITE(44836), t71953, uint32_t(2)); }); });
}
}
for (Walk t71955(q2_37600); t71955.next();) { Value p_37601 = t71955.now();
for (Walk t71956(({ const Value t71958[] = {p_37601, get(st4_37582, NM(148), SITE(44837)), Value(0.0)}; call(G.puffs3_3595, undefined, t71958, uint32_t(3)); })); t71956.next();) { const Value t71957 = listOf(t71956.now()); Value dx_37602 = element(t71957, 0.0); Value y_37603 = element(t71957, 1.0); Value r_37604 = element(t71957, 2.0); Value a2_37605 = element(t71957, 3.0);
{
Value w_37606 = ({ const Value t71959 = get(A3_37581, NM(1459), SITE(44838)); ({ const Value t71960[] = {add(({ Value t71961 = get(m3_37583, NM(77), SITE(44839)); add(t71961, get(p_37601, NM(108), SITE(44840))); }), dx_37602), (less(s2_37598, Value(0.0), 0) ? Value(({ double t71962 = (G.EL2_3791 - 0.15); (t71962 - num(get(p_37601, NM(232), SITE(44841)))); })) : ({ double t71963 = (G.ER2_3792 + 0.15); add(Value(t71963), get(p_37601, NM(232), SITE(44842))); })), y_37603}; invoke(t71959, NM(853), SITE(44843), t71960, uint32_t(3)); }); });
(void)({ const Value t71964 = l_37586; ({ const Value t71965[] = {listed({Value(({ Value t71966 = element(w_37606, 0.0); (num(t71966) - num(element(e_37587, 0.0))); })), Value(({ Value t71967 = element(w_37606, 1.0); (num(t71967) - num(element(e_37587, 1.0))); })), Value(({ Value t71968 = element(w_37606, 2.0); (num(t71968) - num(element(e_37587, 2.0))); })), r_37604, f4503(get(p_37601, NM(154), SITE(44844)), L3_37588), a2_37605})}; invoke(t71964, NM(2), SITE(44845), t71965, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_37586, SITE(44846)))) {
return undefined;
}
Value g_37591 = get(get(A3_37581, NM(327), SITE(44847)), NM(251), SITE(44848)); Value X_37592 = get(A3_37581, NM(1496), SITE(44849)); Value b_37593 = ({ const Value t71970 = A3_37581; Value t71969 = get(t71970, NM(1815), SITE(44850)); if (!truthy(t71969)) { t71969 = ({ const Value t71971[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(528), SITE(44852)), t71971, uint32_t(1)); }); set(t71970, NM(1815), t71969, SITE(44851)); } t71969; });
double j_37594 = 0.0;
for (Walk t71972(({ const Value t71974 = l_37586; ({ const Value t71975[] = {Value(0.0), Value(160.0)}; invoke(t71974, NM(226), SITE(44853), t71975, uint32_t(2)); }); })); t71972.next();) { const Value t71973 = listOf(t71972.now()); Value x_37607 = element(t71973, 0.0); Value y_37608 = element(t71973, 1.0); Value z_37609 = element(t71973, 2.0); Value r_37610 = element(t71973, 3.0); Value c2_37611 = element(t71973, 4.0); Value a2_37612 = element(t71973, 5.0);
for (Walk t71976(G.CORNER2_3789); t71976.next();) { const Value t71977 = listOf(t71976.now()); Value u_37613 = element(t71977, 0.0); Value v_37614 = element(t71977, 1.0);
{
(void)({ double t71980 = ({ const double t71978 = j_37594; j_37594 = (t71978 + 1.0); t71978; }); ({ const Value t71979 = add(x_37607, Value(((num(element(X_37592, 0.0)) * num(u_37613)) * num(r_37610)))); put(b_37593, Value(t71980), t71979); t71979; }); });
(void)({ double t71983 = ({ const double t71981 = j_37594; j_37594 = (t71981 + 1.0); t71981; }); ({ const Value t71982 = add(y_37608, Value((num(v_37614) * num(r_37610)))); put(b_37593, Value(t71983), t71982); t71982; }); });
(void)({ double t71986 = ({ const double t71984 = j_37594; j_37594 = (t71984 + 1.0); t71984; }); ({ const Value t71985 = add(z_37609, Value(((num(element(X_37592, 2.0)) * num(u_37613)) * num(r_37610)))); put(b_37593, Value(t71986), t71985); t71985; }); });
(void)({ const Value t71988 = u_37613; put(b_37593, Value(({ const double t71987 = j_37594; j_37594 = (t71987 + 1.0); t71987; })), t71988); t71988; });
(void)({ const Value t71990 = v_37614; put(b_37593, Value(({ const double t71989 = j_37594; j_37594 = (t71989 + 1.0); t71989; })), t71990); t71990; });
(void)({ double t71993 = ({ const double t71991 = j_37594; j_37594 = (t71991 + 1.0); t71991; }); ({ const Value t71992 = element(c2_37611, 0.0); put(b_37593, Value(t71993), t71992); t71992; }); });
(void)({ double t71996 = ({ const double t71994 = j_37594; j_37594 = (t71994 + 1.0); t71994; }); ({ const Value t71995 = element(c2_37611, 1.0); put(b_37593, Value(t71996), t71995); t71995; }); });
(void)({ double t71999 = ({ const double t71997 = j_37594; j_37594 = (t71997 + 1.0); t71997; }); ({ const Value t71998 = element(c2_37611, 2.0); put(b_37593, Value(t71999), t71998); t71998; }); });
(void)({ const Value t72001 = a2_37612; put(b_37593, Value(({ const double t72000 = j_37594; j_37594 = (t72000 + 1.0); t72000; })), t72001); t72001; });
}
}
}
(void)({ const Value t72002 = g_37591; ({ const Value t72003[] = {get(g_37591, NM(1726), SITE(44854))}; invoke(t72002, NM(1727), SITE(44855), t72003, uint32_t(1)); }); });
(void)({ const Value t72004 = g_37591; ({ const Value t72005[] = {Value(false)}; invoke(t72004, NM(1728), SITE(44856), t72005, uint32_t(1)); }); });
(void)({ const Value t72006 = get(A3_37581, NM(327), SITE(44857)); ({ const Value t72007[] = {TX(2423)}; invoke(t72006, NM(625), SITE(44858), t72007, uint32_t(1)); }); });
(void)({ const Value t72008 = g_37591; ({ const Value t72009[] = {element(get(get(get(get(get(A3_37581, NM(327), SITE(44859)), NM(236), SITE(44860)), NM(882), SITE(44861)), NM(878), SITE(44862)), NM(53), SITE(44863)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72008, NM(1729), SITE(44864), t72009, uint32_t(4)); }); });
(void)({ const Value t72010 = get(A3_37581, NM(327), SITE(44865)); ({ const Value t72011[] = {TX(2423), b_37593, Value(j_37594)}; invoke(t72010, NM(818), SITE(44866), t72011, uint32_t(3)); }); });
(void)({ const Value t72012 = g_37591; ({ const Value t72013[] = {Value(true)}; invoke(t72012, NM(1728), SITE(44867), t72013, uint32_t(1)); }); });
return undefined;
}
Value w4502(const Call& c) { (void)c;  return Value(f4502(c[0], c[1])); }
// F6 114144
double f4540(Value p_37827) { Globals& G = *now_; 
return ({ double t72436 = (-num(get(p_37827, NM(1688), SITE(45190)))); (t72436 - G.ARCH_3828); });
}
Value w4540(const Call& c) { (void)c;  return Value(f4540(c[0])); }
// smooth3 117346
Value f4627(Value l_38336, double r_38337) { 
Value have2_38338 = ({ const Value t73140 = ({ const Value t73138 = l_38336; ({ const Value t73139[] = {Value(function(w4628, "", 2, {}, 2))}; invoke(t73138, NM(16), SITE(45562), t73139, uint32_t(1)); }); }); ({ const Value t73141[] = {Value(function(w4629, "", 1, {}, 2))}; invoke(t73140, NM(52), SITE(45563), t73141, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_38338, SITE(45564)))) {
return null;
}
return ({ const Value t73142 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t73143[] = {Value(function(w4630, "", 1, {l_38336, have2_38338, Value(r_38337)}, 2))}; invoke(t73142, NM(16), SITE(45565), t73143, uint32_t(1)); }); });
}
// draw 117516
Value w4652(const Call& c) { Globals& G = *now_; (void)c;   const Value o_38493 = c.fn->held_()[0]; const Value A3_38501 = c.fn->held_()[1];  Value c2_38504 = c[0]; Value k_38505 = c[1]; Value alone_38506 = c[2]; 
(void)({ const Value t73207 = c2_38504; invoke(t73207, NM(31), SITE(45637), nullptr, uint32_t(0)); });
(void)({ Value t73212 = get(o_38493, NM(1419), SITE(45638)); double t73213 = (((-num(get(A3_38501, NM(563), SITE(45639)))) * 100.0) * num(k_38505)); double t73214 = (100.0 * num(k_38505)); f1685(c2_38504, t73212, Value(t73213), Value(0.0), Value(t73214), made(SHAPE(680), {Value(1.0), get(o_38493, NM(282), SITE(45640)), Value(function(w4653, "tone", 1, {}, 2)), TX(330), ({ const Value t73210 = ({ const Value t73209 = ({ const Value t73208 = get(A3_38501, NM(388), SITE(45641)); truthy(t73208) ? t73208 : get(A3_38501, NM(1121), SITE(45642)); }); !truthy(t73209) ? t73209 : Value(!truthy(get(o_38493, NM(569), SITE(45643)))); }); !truthy(t73210) ? t73210 : Value(!truthy(alone_38506)); }), (truthy(get(o_38493, NM(1834), SITE(45647))) ? ({ const Value t73211[] = {get(o_38493, NM(1419), SITE(45644)), get(get(o_38493, NM(282), SITE(45645)), NM(154), SITE(45646))}; call(G.racer_1520, undefined, t73211, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t73215 = c2_38504; invoke(t73215, NM(38), SITE(45648), nullptr, uint32_t(0)); });
return undefined;
}
// function 118412
Value w4836(const Call& c) { (void)c;     Value a2_39554 = c[0]; Value b_39555 = c[1]; 
return (({ double t74815 = ({ double t74813 = std::fabs(num(get(b_39555, NM(7), SITE(46483)))); (t74813 * num(get(b_39555, NM(152), SITE(46484)))); }); (t74815 > ({ double t74814 = std::fabs(num(get(a2_39554, NM(7), SITE(46485)))); (t74814 * num(get(a2_39554, NM(152), SITE(46486)))); })); }) ? b_39555 : a2_39554);
}
// h4 143214
double f5012(double n3_40736, double seed2_40724) { 
double q2_40737 = (std::sin(((seed2_40724 * 12.9) + (n3_40736 * 78.2))) * 43758.5);
return (q2_40737 - std::floor(q2_40737));
}
// y 143235
double f5013(double u_40740, double bow4_40733) { 
return ((-bow4_40733) * (1.0 - ((4.0 * u_40740) * u_40740)));
}
// wonder 157162
Value f5153(Value s2_41487, Value c2_41488, Box* stamp3_41261, Box* ours3_41272, Value K_41248, Box* ch2_41268) { Globals& G = *now_; 
Value D10_41489 = ({ Value t79079 = G.DOOMED_95; element(t79079, get(c2_41488, NM(1993), SITE(49295))); }); bool dead2_41490 = (less(get(c2_41488, NM(1901), SITE(49296)), Value(0.0), 2) || less(get(c2_41488, NM(1908), SITE(49297)), Value(0.0), 2)); Value off3_41491 = (({ Value t79081 = get(c2_41488, NM(951), SITE(49298)); less(t79081, ({ const Value t79080[] = {s2_41487}; call(stamp3_41261->v, undefined, t79080, uint32_t(1)); }), 1); }) ? TX(2935) : (dead2_41490 ? TX(2936) : TX(2)));
return made(SHAPE(760), {TX(213), ({ const Value t79082[] = {get(c2_41488, NM(135), SITE(49299))}; call(ours3_41272->v, undefined, t79082, uint32_t(1)); }), get(c2_41488, NM(135), SITE(49300)), ({ const Value t79083 = K_41248; ({ const Value t79084[] = {c2_41488}; invoke(t79083, NM(2020), SITE(49301), t79084, uint32_t(1)); }); }), listed({TX(2937)}), (dead2_41490 ? glue({get(D10_41489, NM(1994), SITE(49302)), TX(2938)}) : (truthy(off3_41491) ? TX(2939) : get(D10_41489, NM(966), SITE(49303)))), (truthy(({ const bool t79087 = dead2_41490; t79087 ? Value(t79087) : off3_41491; })) ? null : ({ const Value t79085 = K_41248; ({ const Value t79086[] = {s2_41487, c2_41488}; invoke(t79085, NM(2031), SITE(49304), t79086, uint32_t(2)); }); })), (truthy(({ const bool t79088 = dead2_41490; t79088 ? Value(t79088) : off3_41491; })) ? null : get(c2_41488, NM(49), SITE(49305))), get(D10_41489, NM(2032), SITE(49306)), listed({listed({TX(2705), ((dead2_41490 && less(get(c2_41488, NM(1901), SITE(49307)), Value(0.0), 2)) ? TX(2940) : TX(2941))}), listed({TX(2723), (less(get(c2_41488, NM(1908), SITE(49308)), Value(0.0), 2) ? TX(2942) : TX(2943))}), listed({TX(2944), TX(226)})}), listed({made(SHAPE(746), {TX(2), listed({made(SHAPE(747), {TX(2945), listed({TX(2832), get(c2_41488, NM(49), SITE(49309))}), TX(2946), off3_41491}), ({ const Value t79089[] = {TX(2947), listed({TX(2778), get(c2_41488, NM(49), SITE(49310))}), made(SHAPE(761), {Value(200.0), Value(1.0), off3_41491})}; call(ch2_41268->v, undefined, t79089, uint32_t(3)); }), ({ const Value t79090[] = {TX(2948), listed({TX(2949), get(c2_41488, NM(49), SITE(49311))}), made(SHAPE(759), {TX(2950), off3_41491})}; call(ch2_41268->v, undefined, t79090, uint32_t(3)); })})}), made(SHAPE(749), {TX(2951), TX(2952), Value(array())})})});
}
Value w5153(const Call& c) { (void)c; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41272 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_41248 = c.fn->held_()[2]; Box* ch2_41268 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5153(c[0], c[1], stamp3_41261, ours3_41272, K_41248, ch2_41268)); }
// ev 157102
Value f5216(Value n3_41636) { 
return glue({n3_41636, TX(2993), (less(n3_41636, Value(1.0), 1) ? TX(535) : TX(2))});
}
// within3 159080
Value f5333(Value l_42052, double most_42053) { 
Value c2_42054 = get(l_42052, NM(957), SITE(50694));
while ((((f5285(c2_42054) * 1.06) > most_42053) && less(get(c2_42054, NM(6), SITE(50695)), Value(40.0), 1))) {
(void)({ const Value t80666 = c2_42054; const Value t80668 = get(t80666, NM(6), SITE(50696)); const double t80669 = (num(t80668) - 4.0); set(t80666, NM(6), Value(t80669), SITE(50697)); t80669; });
}
while ((((f5285(c2_42054) * 1.06) > most_42053) && less(get(c2_42054, NM(1908), SITE(50698)), Value(30.0), 1))) {
(void)({ const Value t80670 = c2_42054; const Value t80672 = get(t80670, NM(1908), SITE(50699)); const double t80673 = (num(t80672) - 4.0); set(t80670, NM(1908), Value(t80673), SITE(50700)); t80673; });
}
while ((((f5285(c2_42054) * 1.06) > most_42053) && less(get(c2_42054, NM(1901), SITE(50701)), Value(30.0), 1))) {
(void)({ const Value t80674 = c2_42054; const Value t80676 = get(t80674, NM(1901), SITE(50702)); const double t80677 = (num(t80676) - 4.0); set(t80674, NM(1901), Value(t80677), SITE(50703)); t80677; });
}
(void)({ const double t80678 = Jmin(num(get(l_42052, NM(535), SITE(50704))), most_42053); set(l_42052, NM(535), Value(t80678), SITE(50705)); t80678; });
return l_42052;
}
// function 160445
Value w5402(const Call& c) { (void)c;   const Value q2_42251 = c.fn->held_()[0];  Value g_42279 = c[0]; 
return Value(!equal(g_42279, get(q2_42251, NM(251), SITE(51461))));
}
// function 160927
Value w5437(const Call& c) { (void)c;   const Value car3_42442 = c.fn->held_()[0];  Value x_42454 = c[0]; 
return Value(!equal(x_42454, car3_42442));
}
// function 161341
Value w5515(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42641 = c.fn->held_()[0];  Value c2_42646 = c[0]; 
return (truthy(get(c2_42646, NM(949), SITE(53159))) ? ({ const Value t83112[] = {s2_42641, c2_42646}; call(G.guard_5200, undefined, t83112, uint32_t(2)); }) : c2_42646);
}
// function 162343
Value w5563(const Call& c) { (void)c;     Value p2_42875 = c[0]; 
return ({ const Value t83639 = p2_42875; ({ const Value t83640[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3878)}; invoke(t83639, NM(152), SITE(53483), t83640, uint32_t(5)); }); });
}
// function 162932
Value w5616(const Call& c) { (void)c;   const Value s2_43019 = c.fn->held_()[0];  Value p2_43038 = c[0]; 
return f5619(p2_43038, ({ const Value t84004 = get(s2_43019, NM(1899), SITE(53742)); !t84004.none() ? t84004 : Value(0.4); }));
}
// cat 163049
Value f5621(Value p_43048, Value t_43049, Value s2_43050) { if (missing(s2_43050)) s2_43050 = Value(object()); 
Value f3_43051 = TX(3961); double tail3_43052 = (std::sin((num(t_43049) * 1.3)) * 0.05); bool blink2_43053 = (Jmod(num(t_43049), 5.3) < 0.15); Value up6_43054 = get(s2_43050, NM(2248), SITE(53762));
(void)({ const Value t84045 = p_43048; ({ const Value t84046[] = {glue({TX(3962), Value((0.37 + tail3_43052)), TX(3963), Value((0.36 + tail3_43052)), TX(3964), Value((0.33 + tail3_43052)), TX(3965)}), Value(0.0), f3_43051, Value(0.035)}; invoke(t84045, NM(232), SITE(53763), t84046, uint32_t(4)); }); });
(void)({ const Value t84047 = p_43048; ({ const Value t84048[] = {TX(3966), f3_43051}; invoke(t84047, NM(232), SITE(53764), t84048, uint32_t(2)); }); });
(void)({ const Value t84049 = p_43048; ({ const Value t84050[] = {TX(3967), f3_43051}; invoke(t84049, NM(232), SITE(53765), t84050, uint32_t(2)); }); });
(void)({ const Value t84051 = p_43048; ({ const Value t84052[] = {TX(3968), f3_43051, f3_43051, Value(0.008)}; invoke(t84051, NM(232), SITE(53766), t84052, uint32_t(4)); }); });
(void)({ const Value t84053 = p_43048; ({ const Value t84054[] = {TX(3969), TX(3970), Value(0.0)}; invoke(t84053, NM(232), SITE(53767), t84054, uint32_t(3)); }); });
for (Walk t84055(listed({Value(0.065), Value(0.13)})); t84055.next();) { Value a2_43055 = t84055.now();
if (blink2_43053) { (void)({ const Value t84056 = p_43048; ({ const Value t84057[] = {listed({listed({Value((num(a2_43055) - 0.014)), Value(0.2)}), listed({add(a2_43055, Value(0.014)), Value(0.2)})}), TX(1712), Value(0.006)}; invoke(t84056, NM(198), SITE(53768), t84057, uint32_t(3)); }); });
 } else { (void)({ const Value t84058 = p_43048; ({ const Value t84059[] = {a2_43055, Value(0.2), Value(0.015), Value((truthy(up6_43054) ? 0.018 : 0.012)), TX(3971), Value(0.0)}; invoke(t84058, NM(231), SITE(53769), t84059, uint32_t(6)); }); });
 }
}
(void)({ const Value t84060 = p_43048; ({ const Value t84061[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3972), Value(0.0)}; invoke(t84060, NM(236), SITE(53770), t84061, uint32_t(3)); }); });
return undefined;
}
Value w5621(const Call& c) { (void)c;  return Value(f5621(c[0], c[1], c[2])); }
// at15 163305
Value f5651(Value t_43176, double T1_43174, Value y02_43169, double y12_43170, bool swap3_43165, Value X_43168, double end_43171, Value c2_43159, double mx_43172, Value up6_43167, Value i1_43163, Value i2_43164) { Globals& G = *now_; 
bool old3_43177 = less(t_43176, Value(T1_43174), 0); Value y_43178 = (old3_43177 ? ({ const Value t84239[] = {y02_43169, Value(y12_43170), ({ const Value t84240[] = {t_43176, Value(0.9), Value(2.1)}; call(G.S16_5272, undefined, t84240, uint32_t(3)); })}; call(G.mix21_5269, undefined, t84239, uint32_t(3)); }) : ({ const Value t84241[] = {Value(y12_43170), y02_43169, Value((num(({ Value t84246 = ({ Value t84244 = ({ const Value t84242[] = {t_43176, Value(5.14), Value(5.5)}; call(G.S16_5272, undefined, t84242, uint32_t(3)); }); add(t84244, ({ const Value t84243[] = {t_43176, Value(5.6), Value(5.96)}; call(G.S16_5272, undefined, t84243, uint32_t(3)); })); }); add(t84246, ({ const Value t84245[] = {t_43176, Value(6.06), Value(6.42)}; call(G.S16_5272, undefined, t84245, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_5269, undefined, t84241, uint32_t(3)); })); Value u_43179 = (old3_43177 ? ({ const Value t84247[] = {t_43176, Value(2.3), Value((swap3_43165 ? 3.6 : 4.5))}; call(G.S16_5272, undefined, t84247, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84248[] = {t_43176, Value(3.8), Value(5.0)}; call(G.S16_5272, undefined, t84248, uint32_t(3)); }))))); Value x_43180 = ({ const Value t84249[] = {X_43168, Value(end_43171), u_43179}; call(G.mix21_5269, undefined, t84249, uint32_t(3)); }); bool bolts2_43181 = (old3_43177 ? less(t_43176, Value(0.85), 0) : less(t_43176, Value(6.7), 1)); Value m3_43182 = (bolts2_43181 ? ({ const Value t84250[] = {t_43176, get(c2_43159, NM(936), SITE(53883)), Value(((num(X_43168) - 0.1) + 0.72)), Value(1.0), made(SHAPE(118), {TX(3975)})}; call(G.lies2_5279, undefined, t84250, uint32_t(5)); }) : made(SHAPE(896), {get(c2_43159, NM(936), SITE(53884)), Value((mx_43172 - 0.02)), Value(1.0), t_43176, TX(3977)}));
if (bolts2_43181) {
(void)({ const Value t84251[] = {m3_43182, add(X_43168, Value(0.1)), Value(({ double t84253 = Jmin(num(add(y02_43169, Value(0.03))), 0.69); (t84253 + (0.03 * num(({ const Value t84252[] = {(old3_43177 ? t_43176 : Value(Jmin(num(t_43176), 7.9))), Value((old3_43177 ? 0.02 : 6.72))}; call(G.swing2_5260, undefined, t84252, uint32_t(2)); })))); }))}; call(G.reach5_5275, undefined, t84251, uint32_t(3)); });
} else {
(void)({ double t84254 = Jmin((num(x_43180) - 0.5), (mx_43172 + 0.62)); f5623(m3_43182, Value(t84254), Value(0.36), made(SHAPE(897), {Value(1.0)})); });
}
double j_43183 = ((bolts2_43181 || (!old3_43177 && less(y_43178, Value((num(y02_43169) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t84255 = object(5); t84255->put(NM(957), made(SHAPE(272), {up6_43167})); t84255->put(NM(2251), listed({m3_43182})); t84255->put(NM(468), (bolts2_43181 ? listed({({ const Value t84256[] = {add(X_43168, Value(0.62)), Value(1.0)}; call(G.board8_5276, undefined, t84256, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_43179, Value(0.02), 1) ? TX(704) : TX(536))); t84255->put(k_, listed({Value(function(w5652, "", 1, {x_43180, y_43178, Value(old3_43177), i1_43163, i2_43164}, 2))})); } t84255->put(NM(2260), Value(j_43183)); Value{t84255}; });
}
Value w5651(const Call& c) { (void)c; const double T1_43174 = num(c.fn->held_()[0]); const Value y02_43169 = c.fn->held_()[1]; const double y12_43170 = num(c.fn->held_()[2]); const bool swap3_43165 = truthy(c.fn->held_()[3]); const Value X_43168 = c.fn->held_()[4]; const double end_43171 = num(c.fn->held_()[5]); const Value c2_43159 = c.fn->held_()[6]; const double mx_43172 = num(c.fn->held_()[7]); const Value up6_43167 = c.fn->held_()[8]; const Value i1_43163 = c.fn->held_()[9]; const Value i2_43164 = c.fn->held_()[10]; return Value(f5651(c[0], T1_43174, y02_43169, y12_43170, swap3_43165, X_43168, end_43171, c2_43159, mx_43172, up6_43167, i1_43163, i2_43164)); }
// function 163867
Value w5698(const Call& c) { (void)c;   const Value d_43328 = c.fn->held_()[0];  Value q2_43335 = c[0]; 
return Value(double(i32((num(q2_43335) * (0.2 + (0.8 * num(d_43328))))) | i32(0.0)));
}
// plan8 164962
Value f5780(Value i_43624, Value wide4_43625, Value G17_43626, Value q2_43627) { Globals& G = *now_; if (missing(wide4_43625)) wide4_43625 = Value(0.0); if (missing(q2_43627)) q2_43627 = Value(object()); 
if (truthy(({ const Value t85563 = G17_43626; !truthy(t85563) ? t85563 : Value(!truthy(({ const Value t85562[] = {G17_43626}; call(G.fits2_5385, undefined, t85562, uint32_t(1)); }))); }))) {
return f5736(i_43624, wide4_43625, G17_43626, made(SHAPE(920), {TX(3379)}));
}
Value H6_43628 = ({ const Value t85564 = get(q2_43627, NM(465), SITE(54537)); truthy(t85564) ? t85564 : G.NONE9_5387; }); Value A3_43629 = element(G.ART_1499, i_43624); double c2_43630 = (num(({ Value t85565 = get(A3_43629, NM(563), SITE(54538)); add(t85565, get(A3_43629, NM(561), SITE(54539))); })) / 2.0); double h4_43631 = ({ double t85566 = G.HALF7_5384; Jmax(t85566, (num(lengthOf(A3_43629, SITE(54540))) / 2.0)); }); double l_43632 = ((c2_43630 - h4_43631) - 0.22); double r_43633 = ((c2_43630 + h4_43631) + 0.2); Value W9_43634 = Value(array()); Value bench2_43636 = ({ const Value t85567[] = {H6_43628, TX(1864)}; call(G.has8_5389, undefined, t85567, uint32_t(2)); });
(void)f5781(TX(1864), (l_43632 - 1.62), 0.0, TX(2453), made(SHAPE(223), {(truthy(bench2_43636) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5376, NM(2280), SITE(54541)))}), W9_43634);
double top3_43637 = (truthy(bench2_43636) ? 0.88 : 0.8);
if (truthy(bench2_43636)) {
(void)f5781(TX(3824), (l_43632 - 0.5), 0.88, TX(1864), undefined, W9_43634);
}
(void)f5781(TX(3825), (l_43632 - 1.56), top3_43637, TX(1864), undefined, W9_43634);
(void)f5781(TX(4223), (l_43632 - 1.14), top3_43637, TX(1864), made(SHAPE(223), {listed({Value(0.3), Value(0.06)})}), W9_43634);
(void)f5781(TX(1136), (l_43632 - 0.74), top3_43637, TX(1864), made(SHAPE(223), {listed({Value(0.16), Value(0.09)})}), W9_43634);
(void)f5781(TX(4224), (l_43632 - 1.6), 1.24, TX(1133), made(SHAPE(223), {listed({Value(1.25), Value(0.78)})}), W9_43634);
(void)f5781(TX(3829), (c2_43630 - 2.0), 1.4, TX(1133), made(SHAPE(223), {listed({Value(0.92), Value(0.72)})}), W9_43634);
(void)f5781(TX(3830), (c2_43630 - 0.94), 1.42, TX(1133), made(SHAPE(223), {listed({Value(0.4), Value(0.59)})}), W9_43634);
(void)f5781(TX(172), (c2_43630 - 0.34), 1.9, TX(1133), made(SHAPE(223), {listed({Value(1.7), Value(0.03)})}), W9_43634);
(void)({ const Value t85570 = ({ const Value t85568 = get(H6_43628, NM(1385), SITE(54542)); ({ const Value t85569[] = {Value((-2.0))}; invoke(t85568, NM(226), SITE(54543), t85569, uint32_t(1)); }); }); ({ const Value t85571[] = {Value(function(w5782, "", 2, {Value(c2_43630), W9_43634}, 2))}; invoke(t85570, NM(21), SITE(54544), t85571, uint32_t(1)); }); });
{ double n3_43647 = 0.0;
for (; ({ double t85573 = n3_43647; (t85573 < Jmin(5.0, num(get(H6_43628, NM(2100), SITE(54545))))); }); (n3_43647 = (n3_43647 + 1.0))) {
(void)({ Value t85574 = add(TX(664), Value(n3_43647)); double t85575 = ((c2_43630 + 1.12) - (n3_43647 * 0.15)); f5781(t85574, t85575, 1.93, TX(172), made(SHAPE(223), {listed({Value(0.13), Value(0.24)})}), W9_43634); });
} }
(void)f5781(TX(3838), (c2_43630 - 0.34), 1.36, TX(1133), made(SHAPE(223), {listed({Value(1.7), Value(0.03)})}), W9_43634);
(void)f5781(TX(133), (c2_43630 - 0.3), 1.39, TX(3838), made(SHAPE(223), {listed({Value(0.62), Value(0.2)})}), W9_43634);
if (truthy(get(get(H6_43628, NM(35), SITE(54546)), NM(1076), SITE(54547)))) {
(void)f5781(TX(2666), (c2_43630 + 0.42), 1.39, TX(3838), made(SHAPE(223), {listed({Value(0.3), Value(0.26)})}), W9_43634);
}
(void)f5781(TX(3988), (c2_43630 + 0.8), 1.39, TX(3838), made(SHAPE(223), {listed({Value(0.46), Value(0.15)})}), W9_43634);
(void)f5781(TX(4225), (c2_43630 + 1.52), 1.72, TX(1133), made(SHAPE(223), {listed({Value(0.42), Value(0.24)})}), W9_43634);
if (truthy(get(H6_43628, NM(1040), SITE(54548)))) {
(void)f5781(TX(2793), (c2_43630 + 1.56), 1.2, TX(1133), made(SHAPE(223), {listed({Value(0.3), Value(0.4)})}), W9_43634);
}
(void)f5781(TX(4226), (r_43633 + 0.04), 0.0, TX(2453), undefined, W9_43634);
(void)f5781(TX(4227), (r_43633 + 0.1), 0.85, TX(4226), made(SHAPE(223), {listed({Value(0.2), Value(0.26)})}), W9_43634);
(void)f5781(TX(4228), (r_43633 + 0.14), 1.42, TX(1133), undefined, W9_43634);
(void)f5781(TX(680), (r_43633 + 0.76), 0.0, TX(2453), undefined, W9_43634);
(void)f5781(TX(4229), (r_43633 + 0.92), 2.24, TX(1133), made(SHAPE(223), {listed({Value(0.14), Value(0.06)})}), W9_43634);
if (truthy(get(get(H6_43628, NM(35), SITE(54549)), NM(2281), SITE(54550)))) {
(void)f5781(TX(3074), (r_43633 + 0.8), 1.44, TX(1133), made(SHAPE(223), {listed({Value(0.42), Value(0.32)})}), W9_43634);
}
if (truthy(lengthOf(get(H6_43628, NM(2033), SITE(54551)), SITE(54552)))) {
(void)f5781(TX(39), (r_43633 + 1.38), 0.0, TX(2453), made(SHAPE(878), {TX(4230)}), W9_43634);
} else {
if (truthy(({ const Value t85576[] = {H6_43628, TX(3943)}; call(G.has8_5389, undefined, t85576, uint32_t(2)); }))) {
(void)f5781(TX(3943), (r_43633 + 1.42), 0.0, TX(2453), undefined, W9_43634);
} else {
(void)f5781(TX(4231), (r_43633 + 1.42), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.5), Value(0.9)})}), W9_43634);
}
}
(void)f5781(TX(969), (r_43633 + 1.46), 1.06, TX(1133), made(SHAPE(223), {listed({Value(0.56), Value(1.1)})}), W9_43634);
if (less(wide4_43625, Value(0.9), 1)) {
(void)f5781(TX(1180), (l_43632 - 2.12), 0.0, TX(2453), undefined, W9_43634);
}
if (truthy(({ const Value t85579 = ({ const bool t85578 = less(wide4_43625, Value(0.75), 1); !t85578 ? Value(t85578) : ({ const Value t85577[] = {H6_43628, TX(3943)}; call(G.has8_5389, undefined, t85577, uint32_t(2)); }); }); !truthy(t85579) ? t85579 : lengthOf(get(H6_43628, NM(2033), SITE(54553)), SITE(54554)); }))) {
(void)f5781(TX(3943), (r_43633 + 2.3), 0.0, TX(2453), undefined, W9_43634);
}
if (truthy(({ const Value t85580[] = {H6_43628, TX(4232)}; call(G.has8_5389, undefined, t85580, uint32_t(2)); }))) {
(void)f5781(TX(3823), (l_43632 - 1.42), 0.155, TX(1864), undefined, W9_43634);
}
return made(SHAPE(921), {W9_43634, ({ const Value t85581 = global(NM(50), SITE(54555)); ({ const Value t85582[] = {({ const Value t85583 = W9_43634; ({ const Value t85584[] = {Value(function(w5783, "", 1, {}, 2))}; invoke(t85583, NM(16), SITE(54556), t85584, uint32_t(1)); }); })}; invoke(t85581, NM(1111), SITE(54557), t85582, uint32_t(1)); }); }), Value(l_43632), Value(r_43633), Value(c2_43630), Value((l_43632 - 0.62)), Value((l_43632 - 0.06)), H6_43628, Value(top3_43637), Value((c2_43630 + 0.15)), Value((r_43633 + 0.34)), Value(1.0)});
}
Value w5780(const Call& c) { (void)c;  return Value(f5780(c[0], c[1], c[2], c[3])); }
// function 165388
Value w5813(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43662 = c.fn->held_()[0];  Value p2_43730 = c[0]; 
if (truthy(({ const Value t85934[] = {H6_43662, TX(1864)}; call(G.has8_5389, undefined, t85934, uint32_t(2)); }))) {
{
(void)({ const Value t85935[] = {p2_43730}; call(G.bench_1716, undefined, t85935, uint32_t(1)); });
if (!truthy(({ const Value t85936[] = {H6_43662, TX(4232)}; call(G.has8_5389, undefined, t85936, uint32_t(2)); }))) {
(void)({ const Value t85937[] = {p2_43730}; call(G.under11_5394, undefined, t85937, uint32_t(1)); });
}
}
} else {
(void)({ const Value t85938[] = {p2_43730}; call(G.trestle_5393, undefined, t85938, uint32_t(1)); });
}
return undefined;
}
// function 166480
Value w5870(const Call& c) { (void)c;   const Value X_43884 = c.fn->held_()[0];  Value p_43892 = c[0]; 
return ({ const Value t86402 = p_43892; ({ const Value t86403[] = {X_43884, Value(0.122), Value(function(w5871, "", 1, {}, 2))}; invoke(t86402, NM(447), SITE(54996), t86403, uint32_t(3)); }); });
}
// at 166713
Value w5929(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44041 = c.fn->held_()[0]; const bool v_44042 = truthy(c.fn->held_()[1]); const Value X_44045 = c.fn->held_()[2]; const Value P15_44040 = c.fn->held_()[3]; const double dead2_44044 = num(c.fn->held_()[4]); const Value d_44039 = c.fn->held_()[5];  Value t_44051 = c[0]; 
double dx_44052 = f5926(t_44051); Value m3_44053 = ({ Value t86769 = listed({listed({Value(0.0), get(G17_44041, NM(154), SITE(55212)), TX(65), made(SHAPE(945), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44041, NM(154), SITE(55213))) - 0.1)), TX(65), made(SHAPE(500), {Value(1.0)})}), listed({Value((v_44042 ? 5.7 : 4.9)), add(X_44045, Value(0.2)), (v_44042 ? TX(1165) : TX(1044)), made(SHAPE(209), {Value((-1.0))})}), listed({Value(9.4), add(X_44045, Value(0.2)), TX(807), made(SHAPE(209), {Value((-1.0))})})}); f5622(t_44051, TX(2925), t86769, Value(object())); }); Value helper2_44054 = (v_44042 ? null : ({ Value t86770 = listed({listed({Value(0.0), add(get(P15_44040, NM(315), SITE(55214)), Value(0.5)), TX(65)}), listed({Value(4.0), add(get(P15_44040, NM(315), SITE(55215)), Value(0.5)), TX(65)}), listed({Value(7.0), add(get(G17_44041, NM(561), SITE(55216)), Value(0.8)), TX(511)})}); f5622(t_44051, TX(4380), t86770, made(SHAPE(209), {Value((-1.0))})); }));
return made(SHAPE(946), {made(SHAPE(947), {Value(dx_44052), Value(less(t_44051, Value(4.5), 0)), Value((dx_44052 / num(get(get(G17_44041, NM(376), SITE(55217)), NM(152), SITE(55218))))), Value((dx_44052 / num(get(get(G17_44041, NM(376), SITE(55219)), NM(152), SITE(55220))))), Value(0.0), (v_44042 ? ({ const Value t86771[] = {t_44051, Value(5.9), Value(6.6)}; call(G.S19_5425, undefined, t86771, uint32_t(3)); }) : Value(0.0)), Value(!v_44042), Value(true), (v_44042 ? Value(0.0) : f5927(t_44051, dead2_44044)), Value(((!v_44042 || less(t_44051, Value(dead2_44044), 0)) ? (0.012 * std::sin((num(t_44051) * 40.0))) : 0.0))}), ({ const Value t86772 = listed({(truthy(get(m3_44053, NM(955), SITE(55221))) ? null : m3_44053), helper2_44054}); ({ const Value t86773[] = {global(NM(519), SITE(55222))}; invoke(t86772, NM(52), SITE(55223), t86773, uint32_t(1)); }); }), listed({({ const Value t86774[] = {d_44039, G17_44041, (v_44042 ? Value(0.0) : f5927(t_44051, dead2_44044)), Value(dx_44052)}; call(G.ghost_5450, undefined, t86774, uint32_t(4)); }), Value(function(w5930, "", 1, {Value(v_44042), t_44051, Value(dead2_44044), G17_44041, Value(dx_44052)}, 2))}), Value(function(w5931, "fx", 2, {t_44051, Value(v_44042), G17_44041, d_44039, Value(dx_44052), Value(dead2_44044)}, 2)), listed({Value(function(w5932, "", 1, {Value(v_44042), t_44051, G17_44041}, 2))})});
}
// function 166741
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44065 = truthy(c.fn->held_()[0]); const Value G17_44064 = c.fn->held_()[1]; const Value t_44070 = c.fn->held_()[2];  Value p_44075 = c[0]; 
if (v_44065) {
(void)({ const Value t86802[] = {p_44075, Value((num(get(G17_44064, NM(1980), SITE(55252))) - 0.52)), ({ const Value t86803[] = {t_44070, Value(0.3), Value(4.0)}; call(G.S19_5425, undefined, t86803, uint32_t(3)); }), t_44070}; call(G.glitter_5456, undefined, t86802, uint32_t(4)); });
}
return undefined;
}
// function 166878
Value w5992(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44236 = c[0]; 
return ({ const Value t87054[] = {p2_44236, Value(0.44)}; call(G.sack_1767, undefined, t87054, uint32_t(2)); });
}
// ditched 166919
Value f6005(Value c2_44271) { 
const Value t87128 = c2_44271; needObject(t87128); Value P15_44272 = get(t87128, NM(663), SITE(55487)); Value G17_44273 = get(t87128, NM(441), SITE(55488)); Value X_44274 = get(P15_44272, NM(7), SITE(55489)); double len2_44275 = 13.0;

return made(SHAPE(927), {Value(len2_44275), listed({Value(6.8)}), Value(function(w6007, "view", 1, {P15_44272}, 2)), listed({listed({Value(2.6), TX(2821), TX(4467)}), listed({Value(8.6), TX(3359), TX(4468)})}), listed({listed({Value(0.1), TX(4462), Value(0.0), Value(0.5), Value(len2_44275)}), listed({Value(1.0), TX(4469), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4463), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1908), Value(0.0), Value(0.2), Value(len2_44275)})}), Value(function(w6008, "at", 1, {P15_44272, X_44274}, 0))});
}
Value w6005(const Call& c) { (void)c;  return Value(f6005(c[0])); }
// function 167330
Value w6085(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_44599 = truthy(c.fn->held_()[0]); const Value t_44608 = c.fn->held_()[1];  Value p2_44617 = c[0]; 
return (lift6_44599 ? ({ const Value t87782[] = {p2_44617, t_44608}; call(G.drainer_1742, undefined, t87782, uint32_t(2)); }) : ({ const Value t87783 = p2_44617; ({ const Value t87784[] = {Value((-0.23)), Value(0.0), Value(function(w6086, "", 1, {t_44608}, 2))}; invoke(t87783, NM(447), SITE(55892), t87784, uint32_t(3)); }); }));
}
// dx 170235
double f6235(Value t_45228, double stop2_45223) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t88865[] = {Value((num(t_45228) / stop2_45223))}; call(G.clamp46_5591, undefined, t88865, uint32_t(1)); }))), 2.0));
}
// view 170243
Value w6240(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45239 = c.fn->held_()[0]; const Value a2_45241 = c.fn->held_()[1];  Value t_45250 = c[0]; 
return listed({({ const Value t88878[] = {Value((num(add(add(get(G17_45239, NM(563), SITE(56657)), a2_45241), Value(1.4))) / 2.0)), add(a2_45241, Value(0.25)), ({ const Value t88879[] = {t_45250, Value(1.5), Value(3.0)}; call(G.S35_5595, undefined, t88879, uint32_t(3)); })}; call(G.mix31_5592, undefined, t88878, uint32_t(3)); }), Value(1.25), ({ const Value t88880[] = {Value(1.2), Value(1.6), ({ const Value t88881[] = {t_45250, Value(1.5), Value(3.0)}; call(G.S35_5595, undefined, t88881, uint32_t(3)); })}; call(G.mix31_5592, undefined, t88880, uint32_t(3)); })});
}
// topOf2 1116
Value f6570(Value km_46445, Value U2_46408) { 
return (f6569(U2_46408) ? Value((std::ceil((((num(km_46445) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_46445);
}
// at15 1116
Value f6571(Value v_46446, Value km_46447, Value clamp54_46399, Value U2_46408) { 
return ({ const Value t92744[] = {Value(({ double t92746 = ({ Value t92745 = get(v_46446, NM(1891), SITE(60555)); (num(t92745) / (f6569(U2_46408) ? 1.609 : 1.0)); }); (t92746 / num(f6570(km_46447, U2_46408))); })), Value(0.0), Value(1.03)}; call(clamp54_46399, undefined, t92744, uint32_t(3)); });
}
// max 1220
Value w6583(const Call& c) { (void)c;     Value r_46532 = c[0]; 
return Value(((std::ceil(((num(r_46532) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 2142
Value w6651(const Call& c) { (void)c; Value self = c.self;  const Value water5_46402 = c.fn->held_()[0]; const Value fuel2_46403 = c.fn->held_()[1]; const Value oilP2_46400 = c.fn->held_()[2]; const Value clk2_46397 = c.fn->held_()[3]; const Value clamp54_46399 = c.fn->held_()[4]; const Value SANS3_46411 = c.fn->held_()[5]; const Value SOFT9_46415 = c.fn->held_()[6]; const Value U2_46408 = c.fn->held_()[7];  Value p_47000 = c[0]; Value S37_47001 = c[1]; Value D10_47002 = c[2]; Value v_47003 = c[3]; 
Value t_47004 = get(v_47003, NM(147), SITE(61416)); Value N8_47005 = TX(5559); const Value t94219 = listOf(get(self, NM(186), SITE(61417))); Value l_47006 = element(t94219, 0.0); Value m3_47007 = element(t94219, 1.0); Value q2_47008 = element(t94219, 2.0); const Value t94220 = listOf(get(self, NM(115), SITE(61418))); Value a2_47009 = element(t94220, 0.0); Value b_47010 = element(t94220, 1.0); Value r_47011 = element(t94220, 2.0);
(void)({ const Value t94226 = listed({listed({TX(5518), ({ const Value t94221 = get(v_47003, NM(126), SITE(61419)); !truthy(t94221) ? t94221 : Value(!truthy(get(t_47004, NM(2378), SITE(61420)))); })}), listed({TX(5518), ({ const Value t94224 = ({ const Value t94222 = get(v_47003, NM(126), SITE(61421)); !truthy(t94222) ? t94222 : get(t_47004, NM(2378), SITE(61422)); }); !truthy(t94224) ? t94224 : Value(less(({ const Value t94223 = get(t_47004, NM(2538), SITE(61423)); truthy(t94223) ? t94223 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94225 = get(v_47003, NM(126), SITE(61424)); !truthy(t94225) ? t94225 : Value(!!truthy(get(t_47004, NM(2579), SITE(61425)))); })}), listed({TX(5518), Value(!!truthy(get(t_47004, NM(579), SITE(61426))))})}); ({ const Value t94227[] = {Value(function(w6652, "", 2, {p_47000}, 2))}; invoke(t94226, NM(21), SITE(61427), t94227, uint32_t(1)); }); });
(void)({ const Value t94231 = listed({listed({({ const Value t94228[] = {t_47004}; call(water5_46402, undefined, t94228, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t94229[] = {t_47004, D10_47002}; call(fuel2_46403, undefined, t94229, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t94230[] = {t_47004}; call(oilP2_46400, undefined, t94230, uint32_t(1)); }), Value(72.0)})}); ({ const Value t94232[] = {Value(function(w6653, "", 1, {clk2_46397, clamp54_46399, p_47000, N8_47005, l_47006, q2_47008, m3_47007}, 2))}; invoke(t94231, NM(21), SITE(61428), t94232, uint32_t(1)); }); });
(void)({ Value t94233 = get(v_47003, NM(927), SITE(61429)); f6566(p_47000, t94233, a2_47009, add(b_47010, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT9_46415); });
(void)({ const Value t94234 = p_47000; ({ const Value t94235[] = {get(v_47003, NM(35), SITE(61430)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t94236 = v_47003; ({ const Value t94237[] = {TX(5549), TX(5560)}; invoke(t94236, NM(254), SITE(61431), t94237, uint32_t(2)); }); }), ({ Obj* t94238 = object(2); copyInto(t94238, SANS3_46411); t94238->put(NM(2518), Value(18.0)); Value{t94238}; })}; invoke(t94234, NM(2565), SITE(61432), t94235, uint32_t(6)); }); });
for (Walk t94239(listed({listed({a2_47009, b_47010, ({ const Value t94241[] = {Value(((-132.0) + (264.0 * num(f6571(v_47003, Value(400.0), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t94241, uint32_t(1)); }), Value((num(r_47011) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t94242 = p_47000; ({ const Value t94243[] = {S37_47001, get(v_47003, NM(0), SITE(61433))}; invoke(t94242, NM(1411), SITE(61434), t94243, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t94239.next();) { const Value t94240 = listOf(t94239.now()); Value X_47018 = element(t94240, 0.0); Value y_47019 = element(t94240, 1.0); Value w_47020 = element(t94240, 2.0); Value n3_47021 = element(t94240, 3.0); Value h4_47022 = element(t94240, 4.0);
{
(void)({ const Value t94244 = p_47000; ({ const Value t94245[] = {X_47018, y_47019, w_47020, TX(5223), n3_47021, Value(3.6), N8_47005, Value(10.0)}; invoke(t94244, NM(579), SITE(61435), t94245, uint32_t(8)); }); });
(void)({ const Value t94246 = p_47000; ({ const Value t94247[] = {X_47018, y_47019, h4_47022, TX(268)}; invoke(t94246, NM(246), SITE(61436), t94247, uint32_t(4)); }); });
(void)({ const Value t94248 = p_47000; ({ const Value t94249[] = {X_47018, y_47019, h4_47022, Value(1.0), TX(4150)}; invoke(t94248, NM(47), SITE(61437), t94249, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4049
Value w6779(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_47883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_47884 = c.fn->held_()[1]; const Value py2_47885 = c.fn->held_()[2]; const Value h4_47886 = c.fn->held_()[3]; const Value on13_47887 = c.fn->held_()[4]; const Value o_47889 = c.fn->held_()[5];   
return ({ const Value t96217 = self; ({ const Value t96218[] = {s2_47883->v, px3_47884, py2_47885, h4_47886, on13_47887, null, o_47889}; invoke(t96217, NM(1097), SITE(62590), t96218, uint32_t(7)); }); });
}
// function 5936
Value w6966(const Call& c) { (void)c;   const Value p_48848 = c.fn->held_()[0]; const Value f3_48852 = c.fn->held_()[1]; const Value v_48851 = c.fn->held_()[2];  Value i_48855 = c[0]; Value q2_48856 = c[1]; 
return ({ const Value t98955 = p_48848; ({ const Value t98956[] = {Value(104.0), Value((80.0 - (num(i_48855) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t98957 = less(q2_48856, f3_48852, 0); t98957 ? Value(t98957) : get(v_48851, NM(225), SITE(64341)); })) ? TX(6240) : TX(6237))}; invoke(t98955, NM(229), SITE(64342), t98956, uint32_t(5)); }); });
}
// back 6377
Value w7017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49065 = c[0]; Value S37_49066 = c[1]; 
(void)({ const Value t99578 = p_49065; ({ const Value t99579[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4091), TX(5568), Value(1.4)}; invoke(t99578, NM(107), SITE(64769), t99579, uint32_t(8)); }); });
(void)({ const Value t99580 = p_49065; ({ const Value t99581[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6348), TX(6349)}; invoke(t99580, NM(107), SITE(64770), t99581, uint32_t(7)); }); });
(void)({ const Value t99582 = self; ({ const Value t99583[] = {p_49065, S37_49066, Value(function(w7018, "", 1, {S37_49066}, 2))}; invoke(t99582, NM(190), SITE(64771), t99583, uint32_t(3)); }); });
(void)({ const Value t99584 = p_49065; ({ const Value t99585[] = {S37_49066, Value(104.0), Value(10.5), TX(6350), made(SHAPE(1233), {({ Obj* t99586 = object(2); copyInto(t99586, G.SQUARE_133); t99586->put(NM(147), Value(0.13)); Value{t99586}; }), TX(6304), Value(((({ Value t99587 = get(S37_49066, NM(303), SITE(64772)); (num(t99587) / num(get(S37_49066, NM(2591), SITE(64773)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t99584, NM(2567), SITE(64774), t99585, uint32_t(5)); }); });
(void)({ const Value t99588 = p_49065; ({ const Value t99589[] = {add(TX(5269), get(S37_49066, NM(2568), SITE(64775))), Value(0.0), Value((-23.0)), Value(7.8), TX(6351)}; invoke(t99588, NM(103), SITE(64776), t99589, uint32_t(5)); }); });
(void)({ const Value t99590 = p_49065; ({ const Value t99591[] = {TX(5179), Value((-123.0)), Value(74.0), Value(7.6), TX(6351), made(SHAPE(1234), {Value(0.0)})}; invoke(t99590, NM(103), SITE(64777), t99591, uint32_t(6)); }); });
(void)({ const Value t99592 = p_49065; ({ const Value t99593[] = {TX(5176), Value(18.0), Value(74.0), Value(7.6), TX(6351)}; invoke(t99592, NM(103), SITE(64778), t99593, uint32_t(5)); }); });
(void)({ const Value t99594 = p_49065; ({ const Value t99595[] = {TX(6352), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t99594, NM(48), SITE(64779), t99595, uint32_t(6)); }); });
return undefined;
}
// mid5 6485
double f7031(double half6_49120, Value edge5_49111, Value sl_49100, Value w_49096, Value sr_49101) { 
return (truthy(edge5_49111) ? (half6_49120 + 2.0) : ({ double t99731 = ((num(add(sl_49100, w_49096)) - num(sr_49101)) / 2.0); (t99731 + (truthy(({ const Value t99730 = sl_49100; !truthy(t99730) ? t99730 : Value(!truthy(sr_49101)); })) ? 4.0 : 0.0)); }));
}
// ink 6679
Value w7045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49218 = c[0]; Value D10_49219 = c[1]; Value S37_49220 = c[2]; Value L3_49221 = c[3]; Value n3_49222 = c[4]; Value f3_49223 = c[5]; Value face5_49224 = c[6]; 
Value s2_49225 = get(self, NM(77), SITE(65218)); Value b_49226 = ({ const Value t100007 = self; Value t100006 = get(t100007, NM(219), SITE(65219)); if (!truthy(t100006)) { t100006 = ({ const Value t100008 = global(NM(5), SITE(65221)); ({ const Value t100009[] = {TX(18)}; invoke(t100008, NM(39), SITE(65222), t100009, uint32_t(1)); }); }); set(t100007, NM(219), t100006, SITE(65220)); } t100006; });
if (!truthy(get(self, NM(2604), SITE(65223)))) {
{
(void)({ const bool t100010 = true; set(self, NM(2604), Value(t100010), SITE(65224)); t100010; });
(void)({ const Value t100011 = get(get(s2_49225, NM(339), SITE(65225)), NM(27), SITE(65226)); set(b_49226, NM(27), t100011, SITE(65227)); t100011; });
(void)({ const Value t100012 = get(get(s2_49225, NM(339), SITE(65228)), NM(40), SITE(65229)); set(b_49226, NM(40), t100012, SITE(65230)); t100012; });
Value c2_49227 = ({ const Value t100013 = b_49226; ({ const Value t100014[] = {TX(19)}; invoke(t100013, NM(41), SITE(65231), t100014, uint32_t(1)); }); });
(void)({ const Value t100015 = c2_49227; invoke(t100015, NM(31), SITE(65232), nullptr, uint32_t(0)); });
(void)({ const Value t100016 = c2_49227; ({ const Value t100017[] = {get(s2_49225, NM(232), SITE(65233)), Value(0.0), Value(0.0), get(s2_49225, NM(232), SITE(65234)), Value(0.0), Value(0.0)}; invoke(t100016, NM(1069), SITE(65235), t100017, uint32_t(6)); }); });
(void)({ const Value t100018 = c2_49227; ({ const Value t100019[] = {Value(0.0), Value(0.0), get(s2_49225, NM(4), SITE(65236)), get(s2_49225, NM(197), SITE(65237))}; invoke(t100018, NM(1822), SITE(65238), t100019, uint32_t(4)); }); });
(void)({ const Value t100020 = self; ({ const Value t100021[] = {c2_49227, L3_49221, Value(function(w7046, "", 1, {n3_49222, c2_49227, s2_49225, face5_49224, D10_49219, S37_49220, self}, 2))}; invoke(t100020, NM(991), SITE(65239), t100021, uint32_t(3)); }); });
(void)({ const Value t100022 = c2_49227; invoke(t100022, NM(38), SITE(65240), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100023 = f3_49223; set(x_49218, NM(45), t100023, SITE(65241)); t100023; });
(void)({ const Value t100024 = x_49218; ({ const Value t100025[] = {b_49226, Value(0.0), Value(0.0), get(s2_49225, NM(4), SITE(65242)), get(s2_49225, NM(197), SITE(65243))}; invoke(t100024, NM(46), SITE(65244), t100025, uint32_t(5)); }); });
(void)({ const double t100026 = 1.0; set(x_49218, NM(45), Value(t100026), SITE(65245)); t100026; });
return undefined;
}
// at15 6705
Value f7048(Value r_49241, Value D10_49231, Value S37_49232, Value rpm_49235, Value p_49230, Value rim4_49237, double size2_49239) { 
if (truthy(get(D10_49231, NM(1806), SITE(65292)))) {
return ({ const Value t100073 = D10_49231; ({ const Value t100074[] = {S37_49232, r_49241, rpm_49235}; invoke(t100073, NM(1806), SITE(65293), t100074, uint32_t(3)); }); });
}
Value a2_49242 = ({ const Value t100075 = p_49230; ({ const Value t100076[] = {S37_49232, r_49241}; invoke(t100075, NM(1411), SITE(65294), t100076, uint32_t(2)); }); }); double c2_49243 = std::cos(num(a2_49242)); double s2_49244 = std::sin(num(a2_49242)); Value R4_49245 = (truthy(rim4_49237) ? Value(({ Value t100078 = ({ const Value t100077 = get(D10_49231, NM(786), SITE(65295)); truthy(t100077) ? t100077 : add(get(S37_49232, NM(152), SITE(65296)), Value(3.0)); }); Jmin(num(t100078), (num(rim4_49237) - (size2_49239 * 1.6))); })) : ({ const Value t100079 = get(D10_49231, NM(786), SITE(65297)); truthy(t100079) ? t100079 : add(get(S37_49232, NM(152), SITE(65298)), Value(3.0)); }));
return listed({({ Value t100080 = get(S37_49232, NM(7), SITE(65299)); add(t100080, Value((c2_49243 * num(R4_49245)))); }), ({ Value t100081 = get(S37_49232, NM(8), SITE(65300)); add(t100081, Value((s2_49244 * num(R4_49245)))); }), Value(c2_49243), Value(s2_49244)});
}
// norm 7418
Value w7116(const Call& c) { Globals& G = *now_; (void)c;     Value i_49561 = c[0]; 
Value P15_49562 = element(G.PANELS_184, i_49561);
if (!truthy(P15_49562)) {
return Value(array());
}
const Value t100623 = P15_49562; needObject(t100623); Value list5_49563 = get(t100623, NM(74), SITE(65786)); Value look7_49564 = restOf(t100623, {NM(74)});
return ({ const Value t100624 = list5_49563; ({ const Value t100625[] = {Value(function(w7117, "", 1, {look7_49564}, 2))}; invoke(t100624, NM(16), SITE(65787), t100625, uint32_t(1)); }); });
}
// w 7801
double f7181(double q2_49852, Value r_49841, Value kc_49845) { 
return ({ double t101271 = (num(r_49841) * q2_49852); Jmax(t101271, (0.7 / num(kc_49845))); });
}
// nearOf 8514
Value w7279(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50203 = c[0]; 
return Value(({ double t102283 = ({ double t102282 = G.OURS_233; (t102282 - G.HALF_234); }); (t102283 - num(get(q2_50203, NM(1330), SITE(67344)))); }));
}
// function 10001
Value w7398(const Call& c) { (void)c;   const Value n3_50830 = c.fn->held_()[0];  Value _2_50831 = c[0]; Value j_50832 = c[1]; 
return Value((less(n3_50830, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_50832, Value(0.5)))) / num(n3_50830)) - 1.0))) / (M_PI / 2.0))));
}
// h4 12176
Value f7526(double q3_51489, Value world_51427, Box* i_51470, Value n3_51416) { Globals& G = *now_; 
return ({ const Value t104777[] = {get(world_51427, NM(131), SITE(69213)), Value((1400.0 + q3_51489)), i_51470->v, n3_51416}; call(G.hash_228, undefined, t104777, uint32_t(4)); });
}
// cab 13029
Value w7599(const Call& c) { (void)c;     Value K_51837 = c[0]; Value X_51838 = c[1]; Value z_51839 = c[2]; Value t105604 = c[3]; if (t105604.undef()) t105604 = TX(2100); Value k_51840 = t105604; Value t105605 = c[4]; if (t105605.undef()) t105605 = TX(6523); Value paint4_51841 = t105605; 
return ({ const Value t105606 = K_51837; ({ const Value t105607[] = {made(SHAPE(460), {k_51840, X_51838, Value(1.0), Value(0.0), Value(4.6), paint4_51841, Value(0.0), Value(1.0), Value(true)}), z_51839, Value(function(w7600, "", 1, {K_51837, z_51839}, 2))}; invoke(t105606, NM(1501), SITE(69696), t105607, uint32_t(3)); }); });
}
// function 13518
Value w7668(const Call& c) { (void)c;      
return Value(4.97);
}
// shop 13862
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value K_52375 = c[0]; Value i_52376 = c[1]; Value B13_52377 = c[2]; Value T5_52378 = c[3]; 
Value P15_52379 = get(T5_52378, NM(663), SITE(70639));
(void)({ const Value t107107 = B13_52377; ({ const Value t107108[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t107109[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_52379, undefined, t107109, uint32_t(1)); })}; invoke(t107107, NM(229), SITE(70640), t107108, uint32_t(5)); }); });
(void)({ const Value t107110 = B13_52377; ({ const Value t107111[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t107112[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_52379, undefined, t107112, uint32_t(1)); })}; invoke(t107110, NM(229), SITE(70641), t107111, uint32_t(5)); }); });
(void)({ const Value t107113 = B13_52377; ({ const Value t107114[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t107115 = K_52375; ({ const Value t107116[] = {({ const Value t107117 = K_52375; ({ const Value t107118[] = {({ const Value t107119[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_52379, undefined, t107119, uint32_t(1)); }), G.WARM6_627, Value((0.6 * num(get(get(K_52375, NM(186), SITE(70642)), NM(218), SITE(70643)))))}; invoke(t107117, NM(249), SITE(70644), t107118, uint32_t(3)); }); })}; invoke(t107115, NM(248), SITE(70645), t107116, uint32_t(1)); }); })}; invoke(t107113, NM(229), SITE(70646), t107114, uint32_t(5)); }); });
if (less(get(B13_52377, NM(250), SITE(70647)), Value(5.0), 1)) {
(void)({ const Value t107120 = B13_52377; ({ const Value t107121[] = {({ Arr* t107122 = array(2); t107122->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t107122, ({ const Value t107123 = global(NM(169), SITE(70648)); ({ const Value t107124[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w7719, "", 2, {}, 2))}; invoke(t107123, NM(125), SITE(70649), t107124, uint32_t(2)); }); })); Value{t107122}; }), Value(0.8), Value(0.5)}; invoke(t107120, NM(261), SITE(70650), t107121, uint32_t(3)); }); });
}
(void)({ const Value t107125 = B13_52377; ({ const Value t107126[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t107127[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_52379, undefined, t107127, uint32_t(1)); })}; invoke(t107125, NM(229), SITE(70651), t107126, uint32_t(5)); }); });
(void)({ const Value t107128 = B13_52377; ({ const Value t107129[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t107130[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_52379, undefined, t107130, uint32_t(1)); })}; invoke(t107128, NM(229), SITE(70652), t107129, uint32_t(5)); }); });
if (less(get(B13_52377, NM(250), SITE(70653)), Value(6.0), 1)) {
(void)({ const Value t107131 = B13_52377; ({ const Value t107132[] = {({ const Value t107133 = global(NM(169), SITE(70654)); ({ const Value t107134[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w7720, "", 2, {}, 2))}; invoke(t107133, NM(125), SITE(70655), t107134, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t107131, NM(261), SITE(70656), t107132, uint32_t(3)); }); });
}
(void)({ const Value t107135 = T5_52378; ({ const Value t107136[] = {B13_52377}; invoke(t107135, NM(435), SITE(70657), t107136, uint32_t(1)); }); });
(void)({ const Value t107137 = B13_52377; ({ const Value t107138[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t107139 = K_52375; ({ const Value t107140[] = {({ const Value t107141 = K_52375; ({ const Value t107142[] = {({ const Value t107143[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_52379, undefined, t107143, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K_52375, NM(186), SITE(70658)), NM(218), SITE(70659)))))}; invoke(t107141, NM(249), SITE(70660), t107142, uint32_t(3)); }); })}; invoke(t107139, NM(248), SITE(70661), t107140, uint32_t(1)); }); })}; invoke(t107137, NM(229), SITE(70662), t107138, uint32_t(5)); }); });
(void)({ const Value t107144 = B13_52377; ({ const Value t107145[] = {TX(126), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t107146 = K_52375; ({ const Value t107147[] = {(less(get(get(K_52375, NM(186), SITE(70665)), NM(218), SITE(70666)), Value(0.3), 1) ? get(T5_52378, NM(892), SITE(70663)) : ({ const Value t107148[] = {get(T5_52378, NM(892), SITE(70664))}; call(P15_52379, undefined, t107148, uint32_t(1)); }))}; invoke(t107146, NM(248), SITE(70667), t107147, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t107144, NM(37), SITE(70668), t107145, uint32_t(7)); }); });
return undefined;
}
// near2 13997
Value w7730(const Call& c) { (void)c;     Value K_52439 = c[0]; 
return ({ const Value t107292 = global(NM(50), SITE(70753)); ({ const Value t107293[] = {Value(function(w7731, "", 1, {K_52439}, 2)), made(SHAPE(527), {Value(function(w7732, "sun", 1, {K_52439}, 2))})}; invoke(t107292, NM(443), SITE(70754), t107293, uint32_t(2)); }); });
}
// q2 14313
Value f7750(Value l_52534, Value f3_52535, Value c2_52527, Value X_52529, Value m3_52528, Value y_52530) { 
(void)({ const Value t107485 = c2_52527; invoke(t107485, NM(174), SITE(70906), nullptr, uint32_t(0)); });
(void)({ const Value t107486 = l_52534; ({ const Value t107487[] = {Value(function(w7751, "", 2, {c2_52527, X_52529, m3_52528, y_52530}, 2))}; invoke(t107486, NM(21), SITE(70907), t107487, uint32_t(1)); }); });
(void)({ const Value t107488 = c2_52527; invoke(t107488, NM(179), SITE(70908), nullptr, uint32_t(0)); });
(void)({ const Value t107489 = f3_52535; set(c2_52527, NM(25), t107489, SITE(70909)); t107489; });
(void)({ const Value t107490 = c2_52527; invoke(t107490, NM(176), SITE(70910), nullptr, uint32_t(0)); });
(void)({ const Value t107491 = c2_52527; invoke(t107491, NM(178), SITE(70911), nullptr, uint32_t(0)); });
return undefined;
}
// rhine 17252
Value w7942(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54012 = c[0]; Value X_54013 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t112133[] = {sd_54012, Value(1425.0), Value((num(X_54013) / 2400.0))}; call(G.noise_229, undefined, t112133, uint32_t(3)); })))));
}
// function 17614
Value w7984(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54299 = c.fn->held_()[0];  Value K_54300 = c[0]; Value n3_54301 = c[1]; Value z_54302 = c[2]; Value i0_54303 = c[3]; Value N8_54304 = c[4]; Value x02_54305 = c[5]; Value dx_54306 = c[6]; Value SP_54307 = c[7]; Value Y_54308 = c[8]; 
(void)({ const Value t112718[] = {K_54300, n3_54301, z_54302, i0_54303, N8_54304, x02_54305, dx_54306, SP_54307, Y_54308}; call(first3_54299, undefined, t112718, uint32_t(9)); });
Value sd_54309 = get(get(K_54300, NM(144), SITE(74368)), NM(131), SITE(74369));
if (truthy(({ const Value t112720 = ({ const Value t112719[] = {K_54300, TX(6643)}; call(G.has2_702, undefined, t112719, uint32_t(2)); }); !truthy(t112720) ? t112720 : Value((((equal(z_54302, Value(53.0)) || equal(z_54302, Value(68.0))) || equal(z_54302, Value(95.0))) || equal(z_54302, Value(150.0)))); }))) {
for (Walk t112721((equal(z_54302, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_54302, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_54302, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t112721.next();) { const Value t112722 = listOf(t112721.now()); Value zz_54310 = element(t112722, 0.0); Value e_54311 = element(t112722, 1.0);
(void)f162(K_54300, made(SHAPE(1328), {zz_54310, e_54311, Value(96.0), Value((less(zz_54310, Value(60.0), 0) ? 0.34 : 0.82)), zz_54310, Value(function(w7985, "has", 1, {}, 2)), ({ const Value t112723[] = {((equal(zz_54310, Value(84.0)) || equal(zz_54310, Value(61.0))) ? TX(6641) : TX(6644))}; call(G.fruit_691, undefined, t112723, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t112725 = ({ const Value t112724[] = {K_54300, TX(6645)}; call(G.has2_702, undefined, t112724, uint32_t(2)); }); !truthy(t112725) ? t112725 : Value(((equal(z_54302, Value(68.0)) || equal(z_54302, Value(95.0))) || equal(z_54302, Value(150.0)))); }))) {
for (Walk t112726((equal(z_54302, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_54302, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t112726.next();) { Value zz_54313 = t112726.now();
(void)f162(K_54300, made(SHAPE(1329), {zz_54313, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_54313, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7986, "has", 1, {}, 2)), G.hops_692}));
}
}
for (Walk t112727(listed({listed({TX(6646), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6646), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6646), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(188), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(188), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(178), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(178), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t112727.next();) { const Value t112728 = listOf(t112727.now()); Value k_54315 = element(t112728, 0.0); Value zr_54316 = element(t112728, 1.0); Value zz_54317 = element(t112728, 2.0); Value G17_54318 = element(t112728, 3.0); Value sh3_54319 = element(t112728, 4.0);
if (truthy(({ const bool t112732 = equal(z_54302, zr_54316); !t112732 ? Value(t112732) : ({ const Value t112731 = element(({ Value t112729 = get(K_54300, NM(389), SITE(74370)); element(t112729, get(K_54300, NM(390), SITE(74371))); }), k_54315); truthy(t112731) ? t112731 : element(({ Value t112730 = get(K_54300, NM(389), SITE(74372)); element(t112730, get(K_54300, NM(392), SITE(74373))); }), k_54315); }); }))) {
(void)f162(K_54300, made(SHAPE(1283), {zz_54317, G17_54318, G17_54318, Value(0.0), sh3_54319, Value(function(w7987, "sure", 1, {K_54300, zz_54317, G17_54318}, 2)), add(Value(60.0), zz_54317), Value(60.0), Value(true), Value(function(w7988, "has", 1, {k_54315}, 2)), ({ const Value t112733[] = {k_54315}; call(G.behind_699, undefined, t112733, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t112735 = ({ const Value t112734[] = {K_54300, TX(188)}; call(G.has2_702, undefined, t112734, uint32_t(2)); }); !truthy(t112735) ? t112735 : Value(equal(z_54302, Value(53.0))); }))) {
(void)f162(K_54300, made(SHAPE(1330), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7989, "has", 1, {}, 2)), G.quay_701}));
}
if (truthy(({ const Value t112737 = ({ const Value t112736[] = {K_54300, TX(2155)}; call(G.has2_702, undefined, t112736, uint32_t(2)); }); !truthy(t112737) ? t112737 : Value(equal(z_54302, Value(53.0))); }))) {
(void)f162(K_54300, made(SHAPE(1330), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7990, "has", 1, {}, 2)), G.avenue_693}));
}
if (truthy(({ const Value t112740 = ({ const Value t112739 = ({ const Value t112738[] = {K_54300, TX(6647)}; call(G.has2_702, undefined, t112738, uint32_t(2)); }); !truthy(t112739) ? t112739 : Value(less(z_54302, Value(2000.0), 0)); }); !truthy(t112740) ? t112740 : Value(less(z_54302, Value(100.0), 1)); }))) {
{
Value on13_54324 = Value(function(w7991, "on13", 1, {sd_54309, K_54300}, 2)); Value col_54325 = element(made(SHAPE(449), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_54302);
if (truthy(({ const Value t112741 = col_54325; !truthy(t112741) ? t112741 : Value(f161(K_54300, z_54302, i0_54303, N8_54304, x02_54305, dx_54306, SP_54307, Y_54308, col_54325, on13_54324, 0.96)); }))) {
{
double m3_54328 = ({ Value t112742 = get(K_54300, NM(196), SITE(74374)); (num(t112742) / num(add(z_54302, get(K_54300, NM(300), SITE(74375))))); }); Value seams2_54329 = element(made(SHAPE(449), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_54302);
for (Walk t112743(seams2_54329); t112743.next();) { const Value t112744 = listOf(t112743.now()); Value b_54330 = element(t112744, 0.0); Value q2_54331 = element(t112744, 1.0); Value h4_54332 = element(t112744, 2.0);
{
const Value t112745 = K_54300; needObject(t112745); Value c2_54333 = get(t112745, NM(154), SITE(74376)); Value l_54334 = Value(array());
{ double i_54336 = 0.0;
for (; less(Value(i_54336), N8_54304, 0); (i_54336 = (i_54336 + 1.0))) {
if (((!truthy(i_54336) || ({ double t112747 = i_54336; (t112747 == (num(N8_54304) - 1.0)); })) || !truthy(double(i32(num(add(i0_54303, Value(i_54336)))) & i32(1.0))))) {
(void)({ const Value t112748 = l_54334; ({ const Value t112749[] = {listed({add(x02_54305, Value((i_54336 * num(SP_54307)))), ({ Value t112752 = element(Y_54308, i_54336); add(t112752, Value((num(add(b_54330, Value((2.2 * num(({ const Value t112750[] = {sd_54309, add(Value(1690.0), b_54330), Value(({ double t112751 = (num(add(i0_54303, Value(i_54336))) * num(dx_54306)); (t112751 / (num(z_54302) * 0.2)); }))}; call(G.noise_229, undefined, t112750, uint32_t(3)); })))))) * m3_54328))); })})}; invoke(t112748, NM(2), SITE(74377), t112749, uint32_t(1)); }); });
}
} }
Value g_54335 = ({ const Value t112753 = c2_54333; ({ const Value t112754[] = {x02_54305, Value(0.0), add(x02_54305, Value(((num(N8_54304) - 1.0) * num(SP_54307)))), Value(0.0)}; invoke(t112753, NM(280), SITE(74378), t112754, uint32_t(4)); }); });
{ double e_54337 = 0.0;
for (; (e_54337 <= 8.0); (e_54337 = (e_54337 + 1.0))) {
(void)({ const Value t112756 = g_54335; ({ const Value t112757[] = {Value((e_54337 / 8.0)), ({ const Value t112758 = K_54300; ({ const Value t112759[] = {({ const Value t112760 = K_54300; ({ const Value t112761[] = {z_54302, ({ const Value t112762 = K_54300; ({ const Value t112763[] = {({ const Value t112764 = get(K_54300, NM(186), SITE(74379)); ({ const Value t112765[] = {q2_54331}; invoke(t112764, NM(282), SITE(74380), t112765, uint32_t(1)); }); }), Value(0.6)}; invoke(t112762, NM(296), SITE(74381), t112763, uint32_t(2)); }); })}; invoke(t112760, NM(299), SITE(74382), t112761, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t112766[] = {Value(f7991(Value((num(add(i0_54303, Value(({ double t112767 = (e_54337 / 8.0); (t112767 * (num(N8_54304) - 1.0)); })))) * num(dx_54306))), sd_54309, K_54300))}; call(G.clamp4_224, undefined, t112766, uint32_t(1)); }))))}; invoke(t112758, NM(248), SITE(74383), t112759, uint32_t(2)); }); })}; invoke(t112756, NM(43), SITE(74384), t112757, uint32_t(2)); }); });
} }
(void)({ const Value t112768 = c2_54333; invoke(t112768, NM(174), SITE(74385), nullptr, uint32_t(0)); });
(void)({ const Value t112769 = l_54334; ({ const Value t112770[] = {Value(function(w7993, "", 2, {c2_54333}, 2))}; invoke(t112769, NM(21), SITE(74386), t112770, uint32_t(1)); }); });
for (Walk t112771(({ const Value t112774 = ({ const Value t112773 = l_54334; invoke(t112773, NM(226), SITE(74387), nullptr, uint32_t(0)); }); invoke(t112774, NM(216), SITE(74388), nullptr, uint32_t(0)); })); t112771.next();) { const Value t112772 = listOf(t112771.now()); Value x_54341 = element(t112772, 0.0); Value y_54342 = element(t112772, 1.0);
(void)({ const Value t112775 = c2_54333; ({ const Value t112776[] = {x_54341, add(y_54342, Value((num(h4_54332) * m3_54328)))}; invoke(t112775, NM(180), SITE(74389), t112776, uint32_t(2)); }); });
}
(void)({ const Value t112777 = c2_54333; invoke(t112777, NM(179), SITE(74390), nullptr, uint32_t(0)); });
(void)({ const Value t112778 = g_54335; set(c2_54333, NM(25), t112778, SITE(74391)); t112778; });
(void)({ const Value t112779 = c2_54333; invoke(t112779, NM(176), SITE(74392), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t112780(G.CLIFFS_688); t112780.next();) { Value k_54343 = t112780.now();
if (truthy(({ const Value t112782 = ({ const Value t112781[] = {K_54300, k_54343}; call(G.has2_702, undefined, t112781, uint32_t(2)); }); !truthy(t112782) ? t112782 : element(get(element(G.CLIFFS_688, k_54343), NM(153), SITE(74393)), z_54302); }))) {
{
Value C6_54344 = element(G.CLIFFS_688, k_54343);
(void)f159(K_54300, n3_54301, z_54302, i0_54303, N8_54304, x02_54305, dx_54306, SP_54307, Y_54308, made(SHAPE(1331), {Value(function(w7994, "share", 2, {C6_54344, sd_54309, K_54300, k_54343}, 2)), element(get(C6_54344, NM(153), SITE(74394)), z_54302), get(C6_54344, NM(188), SITE(74395)), get(C6_54344, NM(304), SITE(74396)), element(get(C6_54344, NM(308), SITE(74397)), z_54302), get(C6_54344, NM(208), SITE(74398))}));
}
}
}
return undefined;
}
// maytree 18840
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value K_54659 = c[0]; Value q2_54660 = c[1]; Value T5_54661 = c[2]; 
Value P15_54662 = f128(K_54659, T5_54661, undefined); double h4_54663 = 17.0;
{ double e_54664 = 0.0;
for (; (e_54664 < 17.0); (e_54664 = (e_54664 + 1.0))) {
(void)({ const Value t113442 = P15_54662; ({ const Value t113443[] = {listed({listed({listed({Value(0.0), Value(((e_54664 * h4_54663) / 17.0))}), listed({Value(0.0), Value((((e_54664 + 1.0) * h4_54663) / 17.0))})})}), (truthy(double(i32(e_54664) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T5_54661, NM(250), SITE(74842))))))}; invoke(t113442, NM(261), SITE(74843), t113443, uint32_t(3)); }); });
} }
for (Walk t113444(listed({listed({Value((h4_54663 - 1.4)), Value(0.9)}), listed({Value((h4_54663 - 3.4)), Value(1.3)})})); t113444.next();) { const Value t113445 = listOf(t113444.now()); Value b_54665 = element(t113445, 0.0); Value r_54666 = element(t113445, 1.0);
{
(void)({ const Value t113446 = get(P15_54662, NM(154), SITE(74844)); invoke(t113446, NM(174), SITE(74845), nullptr, uint32_t(0)); });
(void)({ const Value t113447 = get(P15_54662, NM(154), SITE(74846)); ({ const Value t113448[] = {({ const Value t113449 = P15_54662; ({ const Value t113450[] = {Value(0.0)}; invoke(t113449, NM(108), SITE(74847), t113450, uint32_t(1)); }); }), ({ const Value t113451 = P15_54662; ({ const Value t113452[] = {b_54665}; invoke(t113451, NM(256), SITE(74848), t113452, uint32_t(1)); }); }), Value((num(r_54666) * num(get(T5_54661, NM(250), SITE(74849))))), Value((0.3 * num(get(T5_54661, NM(250), SITE(74850))))), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t113447, NM(175), SITE(74851), t113448, uint32_t(7)); }); });
(void)({ Value t113456 = get(P15_54662, NM(154), SITE(74853)); ({ const Value t113455 = ({ const Value t113453 = T5_54661; ({ const Value t113454[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t113453, NM(176), SITE(74852), t113454, uint32_t(1)); }); }); set(t113456, NM(173), t113455, SITE(74854)); t113455; }); });
(void)({ Value t113458 = get(P15_54662, NM(154), SITE(74856)); ({ const double t113457 = Jmax(1.4, (0.26 * num(get(T5_54661, NM(250), SITE(74855))))); set(t113458, NM(177), Value(t113457), SITE(74857)); t113457; }); });
(void)({ const Value t113459 = get(P15_54662, NM(154), SITE(74858)); invoke(t113459, NM(178), SITE(74859), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113460 = P15_54662; ({ const Value t113461[] = {Value(0.0), Value((h4_54663 - 0.4)), Value(2.4), TX(109), Value(1.0)}; invoke(t113460, NM(276), SITE(74860), t113461, uint32_t(5)); }); });
{ double e_54667 = 0.0;
for (; (e_54667 < 5.0); (e_54667 = (e_54667 + 1.0))) {
for (Walk t113463(listed({Value((-1.0)), Value(1.0)})); t113463.next();) { Value d_54668 = t113463.now();
{
(void)({ const Value t113464 = P15_54662; ({ const Value t113465[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_54667 * 1.7)))}), listed({Value((num(d_54668) * 1.5)), Value((4.6 + (e_54667 * 1.7)))})})}), get(P15_54662, NM(254), SITE(74861)), Value(0.8)}; invoke(t113464, NM(261), SITE(74862), t113465, uint32_t(3)); }); });
(void)({ const Value t113466 = P15_54662; ({ const Value t113467[] = {Value((less(d_54668, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_54667 * 1.7))), Value(0.85), Value(0.9), ({ Value t113469 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t113469, Jmod(({ double t113468 = (e_54667 * 2.0); (t113468 + (less(d_54668, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t113466, NM(107), SITE(74863), t113467, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// dockAt 20502
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value i_55068 = c[0]; Value n3_55069 = c[1]; 
return ({ Value t114505 = get(i_55068, NM(77), SITE(75482)); add(t114505, Value(({ double t114504 = (num(n3_55069) - ((num(get(G.STOP_774, NM(904), SITE(75483))) - 1.0) / 2.0)); (t114504 * num(get(G.STOP_774, NM(318), SITE(75484)))); }))); });
}
// canoe 21317
Value w8202(const Call& c) { (void)c;     Value c2_55242 = c[0]; Value a2_55243 = c[1]; Value b_55244 = c[2]; Value y_55245 = c[3]; 
(void)({ const Value t114802 = c2_55242; ({ const Value t114803[] = {Value((num(a2_55243) - 0.7)), add(y_55245, Value(0.42))}; invoke(t114802, NM(181), SITE(75603), t114803, uint32_t(2)); }); });
(void)({ const Value t114804 = c2_55242; ({ const Value t114805[] = {Value((num(add(a2_55243, b_55244)) / 2.0)), Value((num(y_55245) - 0.12)), add(b_55244, Value(0.8)), add(y_55245, Value(0.42))}; invoke(t114804, NM(227), SITE(75604), t114805, uint32_t(4)); }); });
(void)({ const Value t114806 = c2_55242; ({ const Value t114807[] = {Value((num(add(a2_55243, b_55244)) / 2.0)), add(y_55245, Value(0.3)), Value((num(a2_55243) - 0.7)), add(y_55245, Value(0.42))}; invoke(t114806, NM(227), SITE(75605), t114807, uint32_t(4)); }); });
return Value(true);
}
// plan 22704
Value w8280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55538 = c[0]; Value v_55539 = c[1]; Value c2_55540 = c[2]; 
Value T5_55541 = get(self, NM(550), SITE(76475)); Value w_55542 = get(T5_55541, NM(4), SITE(76476));
{ Box* x_55543 = box(add(s2_55538, Value(Jmax(1900.0, (num(v_55539) * num(({ const Value t115627 = self; ({ const Value t115628[] = {Value(55.0), Value(100.0)}; invoke(t115627, NM(447), SITE(76477), t115628, uint32_t(2)); }); }))))))); double n3_55544 = 0.0;
for (bool t115626 = false;; t115626 = true) { if (t115626) { x_55543 = box(x_55543->v); (n3_55544 = (n3_55544 + 1.0));
(void)(x_55543->v = add(x_55543->v, Value(130.0)));
 } if (!(n3_55544 < 60.0)) break;
{
bool ok2_55545 = true;
for (Walk t115629(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t115629.next();) { Value a2_55546 = t115629.now();
{
Value q2_55547 = ({ const Value t115630 = get(T5_55541, NM(105), SITE(76478)); ({ const Value t115631[] = {add(x_55543->v, a2_55546)}; invoke(t115630, NM(53), SITE(76479), t115631, uint32_t(1)); }); });
if (truthy(({ const Value t115639 = ({ const Value t115635 = ({ const Value t115634 = ({ const Value t115633 = ({ const Value t115632 = get(q2_55547, NM(124), SITE(76480)); truthy(t115632) ? t115632 : get(q2_55547, NM(471), SITE(76481)); }); truthy(t115633) ? t115633 : Value(less(get(q2_55547, NM(501), SITE(76482)), Value((1.0 / 420.0)), 1)); }); truthy(t115634) ? t115634 : Value((std::fabs(num(get(q2_55547, NM(407), SITE(76483)))) > 0.045)); }); truthy(t115635) ? t115635 : Value(equal(get(q2_55547, NM(428), SITE(76484)), TX(197))); }); truthy(t115639) ? t115639 : Value(({ Value t115638 = get(q2_55547, NM(1100), SITE(76485)); !equal(t115638, get(({ const Value t115636 = get(T5_55541, NM(105), SITE(76486)); ({ const Value t115637[] = {x_55543->v}; invoke(t115636, NM(53), SITE(76487), t115637, uint32_t(1)); }); }), NM(1100), SITE(76488))); })); }))) {
(void)(ok2_55545 = false);
}
}
}
if (truthy(({ const bool t115640 = ok2_55545; !t115640 ? Value(t115640) : get(T5_55541, NM(304), SITE(76489)); }))) {
{
for (Walk t115641(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t115641.next();) { Value a2_55548 = t115641.now();
if (truthy(({ const Value t115649 = ({ const Value t115646 = ({ const Value t115642 = get(T5_55541, NM(304), SITE(76490)); ({ const Value t115643[] = {add(x_55543->v, a2_55548), Value(1.0)}; invoke(t115642, NM(523), SITE(76491), t115643, uint32_t(2)); }); }); truthy(t115646) ? t115646 : ({ const Value t115644 = get(T5_55541, NM(304), SITE(76492)); ({ const Value t115645[] = {add(x_55543->v, a2_55548), Value(1.0)}; invoke(t115644, NM(399), SITE(76493), t115645, uint32_t(2)); }); }); }); truthy(t115649) ? t115649 : Value(less(({ const Value t115647 = get(T5_55541, NM(304), SITE(76494)); ({ const Value t115648[] = {add(x_55543->v, a2_55548), Value(1.0)}; invoke(t115647, NM(1315), SITE(76495), t115648, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_55545 = false);
}
}
}
}
if (truthy(({ const bool t115654 = !ok2_55545; t115654 ? Value(t115654) : ({ const Value t115652 = ({ const Value t115650 = w_55542; ({ const Value t115651[] = {Value((num(x_55543->v) - 420.0)), add(x_55543->v, Value(420.0))}; invoke(t115650, NM(74), SITE(76496), t115651, uint32_t(2)); }); }); ({ const Value t115653[] = {Value(function(w8281, "", 1, {Value(reinterpret_cast<uint64_t>(x_55543), 0)}, 2))}; invoke(t115652, NM(55), SITE(76497), t115653, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t115655 = made(SHAPE(1370), {x_55543->v, get(c2_55540, NM(198), SITE(76498)), null}); set(self, NM(2052), t115655, SITE(76499)); t115655; });
return undefined;
}
} }
return undefined;
}
// function 22753
Value w8287(const Call& c) { (void)c;   const Value T5_55561 = c.fn->held_()[0];  Value a2_55573 = c[0]; Value b_55574 = c[1]; 
return Value(({ double t115765 = ({ double t115763 = ({ double t115762 = (truthy(get(a2_55573, NM(605), SITE(76600))) ? 0.0 : 10000.0); (t115762 + std::fabs(({ Value t115761 = get(a2_55573, NM(77), SITE(76601)); (num(t115761) - num(get(T5_55561, NM(77), SITE(76602)))); }))); }); (t115763 - (truthy(get(b_55574, NM(605), SITE(76603))) ? 0.0 : 10000.0)); }); (t115765 - std::fabs(({ Value t115764 = get(b_55574, NM(77), SITE(76604)); (num(t115764) - num(get(T5_55561, NM(77), SITE(76605)))); }))); }));
}
// fresh 22824
Value w8300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115842 = null; set(self, NM(1174), t115842, SITE(76673)); t115842; });
(void)({ const Value t115843 = null; set(self, NM(2785), t115843, SITE(76674)); t115843; });
(void)({ const Value t115844 = null; set(self, NM(1750), t115844, SITE(76675)); t115844; });
(void)({ const double t115845 = 0.0; set(self, NM(1315), Value(t115845), SITE(76676)); t115845; });
(void)({ const Value t115846 = construct(global(NM(412), SITE(76677)), nullptr, uint32_t(0)); set(self, NM(2396), t115846, SITE(76678)); t115846; });
return undefined;
}
// thin 23102
Value w8325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_55773 = c[0]; Value tm_55774 = c[1]; 
if (equal(E2_55773, get(self, NM(550), SITE(77119)))) {
{
if (less(tm_55774, Value(1.0), 0)) {
(void)({ const Value t116236 = made(SHAPE(1376), {Value((-0.25)), Value(true)}); set(self, NM(2785), t116236, SITE(77120)); t116236; });
}
return undefined;
}
}
(void)({ const Value t116237 = self; ({ const Value t116238[] = {E2_55773, Value(({ double t116241 = G.OUT_937; Jmax(t116241, Jmin((-0.2), num(({ const Value t116239 = self; ({ const Value t116240[] = {E2_55773}; invoke(t116239, NM(537), SITE(77121), t116240, uint32_t(1)); }); })))); })), Value(0.4), get(E2_55773, NM(1050), SITE(77122))}; invoke(t116237, NM(2057), SITE(77123), t116238, uint32_t(4)); }); });
(void)({ const double t116243 = Jmax(num(({ const Value t116242 = get(E2_55773, NM(1984), SITE(77124)); truthy(t116242) ? t116242 : Value(0.0); })), 0.3); set(E2_55773, NM(1984), Value(t116243), SITE(77125)); t116243; });
return undefined;
}
// home 24174
Value w8429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56328 = c[0]; 
Value T5_56329 = get(self, NM(550), SITE(78468)); Value S37_56330 = get(self, NM(631), SITE(78469)); Value q2_56331 = get(o_56328, NM(581), SITE(78470)); bool wrong_56332 = (less(get(o_56328, NM(139), SITE(78474)), Value(0.0), 1) ? ({ Value t117568 = get(o_56328, NM(53), SITE(78471)); less(t117568, Value((num(get(q2_56331, NM(140), SITE(78472))) - 0.7)), 1); }) : less(get(o_56328, NM(53), SITE(78473)), Value((-0.3)), 1));
if (!wrong_56332) {
{
if (!less(get(o_56328, NM(2786), SITE(78475)), Value(0.0), 1)) {
(void)({ const Value t117569 = ({ 0.0; undefined; }); set(o_56328, NM(2788), t117569, SITE(78476)); t117569; });
}
return undefined;
}
}
double l_56333 = Jmax(0.0, ({ Value t117571 = get(o_56328, NM(537), SITE(78477)); Jmin(num(t117571), (num(({ const Value t117570[] = {q2_56331, get(o_56328, NM(139), SITE(78478))}; call(G.lanesOf_244, undefined, t117570, uint32_t(2)); })) - 1.0)); })); Value z_56334 = ({ const Value t117572 = get(T5_56329, NM(4), SITE(78479)); ({ const Value t117573[] = {get(o_56328, NM(77), SITE(78480)), Value((less(get(o_56328, NM(139), SITE(78482)), Value(0.0), 1) ? l_56333 : (l_56333 - num(get(q2_56331, NM(250), SITE(78481)))))), get(o_56328, NM(139), SITE(78483))}; invoke(t117572, NM(133), SITE(78484), t117573, uint32_t(3)); }); }); Value z0_56335 = ({ const Value t117574 = S37_56330; ({ const Value t117575[] = {o_56328}; invoke(t117574, NM(133), SITE(78485), t117575, uint32_t(1)); }); }); Value free4_56336 = ({ const Value t117576 = S37_56330; ({ const Value t117577[] = {o_56328, z0_56335, z_56334, ({ const Value t117578[] = {o_56328}; call(G.halfOf_957, undefined, t117578, uint32_t(1)); }), ({ const Value t117579 = S37_56330; ({ const Value t117580[] = {o_56328, Value(1.2)}; invoke(t117579, NM(1007), SITE(78486), t117580, uint32_t(2)); }); }), Value(G.TINY_971)}; invoke(t117576, NM(225), SITE(78487), t117577, uint32_t(6)); }); });
(void)({ const Value t117581 = add(get(T5_56329, NM(148), SITE(78488)), Value(0.3)); set(o_56328, NM(2789), t117581, SITE(78489)); t117581; });
if ((equal(({ Value t117583; t117583 = ({ const Value t117584 = get(get(T5_56329, NM(859), SITE(78490)), NM(1750), SITE(78491)); if (t117584.none()) goto L117582; get(t117584, NM(1324), SITE(78492)); }); L117582: t117583; }), o_56328) && less(({ const Value t117585 = get(T5_56329, NM(859), SITE(78493)); ({ const Value t117586[] = {o_56328}; invoke(t117585, NM(537), SITE(78494), t117586, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_56336, null) && !less(get(S37_56330, NM(475), SITE(78495)), Value(0.0), 1))) {
{
(void)({ const Value t117587 = ({ 0.0; undefined; }); set(o_56328, NM(2057), t117587, SITE(78496)); t117587; });
(void)({ const double t117588 = 0.0; set(o_56328, NM(2786), Value(t117588), SITE(78497)); t117588; });
(void)({ const double t117589 = l_56333; set(o_56328, NM(2788), Value(t117589), SITE(78498)); t117589; });
}
}
(void)({ const Value t117590 = get(T5_56329, NM(859), SITE(78499)); ({ const Value t117591[] = {o_56328, get(o_56328, NM(2788), SITE(78500)), Value(0.3), Value(true)}; invoke(t117590, NM(2057), SITE(78501), t117591, uint32_t(4)); }); });
return undefined;
}
// fresh 24472
Value w8443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t118035 = null; set(self, NM(936), t118035, SITE(78973)); t118035; });
(void)({ const bool t118036 = false; set(self, NM(1668), Value(t118036), SITE(78974)); t118036; });
(void)({ const Value t118037 = made(SHAPE(1400), {Value(0.0), Value(0.0)}); set(self, NM(1875), t118037, SITE(78975)); t118037; });
return undefined;
}
// sees 24500
Value w8447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56471 = c[0]; Value dir_56472 = c[1]; Value far7_56473 = c[2]; 
Value m3_56474 = far7_56473;
{ double x_56475 = 0.0;
for (; ({ double t118055 = x_56475; (t118055 < Jmin(num(m3_56474), 260.0)); }); (void)(x_56475 = (x_56475 + 20.0))) {
{
Value p_56476 = ({ const Value t118056 = get(get(self, NM(550), SITE(78989)), NM(105), SITE(78990)); ({ const Value t118057[] = {add(s2_56471, Value((num(dir_56472) * x_56475)))}; invoke(t118056, NM(53), SITE(78991), t118057, uint32_t(1)); }); });
if (truthy(get(p_56476, NM(471), SITE(78992)))) {
return Value(x_56475);
}
if (less(get(p_56476, NM(501), SITE(78993)), Value((1.0 / 760.0)), 1)) {
(void)(m3_56474 = Value(({ Value t118059 = m3_56474; Jmin(num(t118059), ({ double t118058 = x_56475; (t118058 + (6.3 / std::sqrt(num(get(p_56476, NM(501), SITE(78994)))))); })); })));
} else {
if (truthy(get(p_56476, NM(419), SITE(78995)))) {
(void)(m3_56474 = Value(({ Value t118060 = m3_56474; Jmin(num(t118060), (x_56475 + 150.0)); })));
}
}
}
} }
return m3_56474;
}
// stops 25094
Value w8506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_56772 = c[0]; 
if ((less(get(self, NM(975), SITE(80037)), Value((-0.4)), 1) || less(v_56772, Value(((-num(get(self, NM(975), SITE(80038)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_56773 = ({ const Value t119001 = self; invoke(t119001, NM(953), SITE(80039), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t119004 = ({ const Value t119002 = q2_56773; !truthy(t119002) ? t119002 : Value(less(get(q2_56773, NM(182), SITE(80040)), Value(1.0), 1)); }); !truthy(t119004) ? t119004 : Value(({ Value t119003 = get(q2_56773, NM(232), SITE(80041)); less(t119003, Value((12.0 + (num(v_56772) * 4.0))), 0); })); })));
}
// sitsip 26196
Value w8565(const Call& c) { Globals& G = *now_; (void)c;     Value t_57119 = c[0]; 
Value u_57120 = ({ const Value t120261[] = {t_57119, Value(5.0), Value(2.4)}; call(G.tog_1017, undefined, t120261, uint32_t(3)); });
return made(SHAPE(1423), {Value(0.47), Value(0.03), ({ const Value t120262[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_57120}; call(G.mid2_1018, undefined, t120262, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_57120)))});
}
// board 26327
Value w8645(const Call& c) { (void)c;     Value t_57211 = c[0]; 
return made(SHAPE(644), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// gunup 26330
Value w8647(const Call& c) { Globals& G = *now_; (void)c;     Value t_57213 = c[0]; 
return made(SHAPE(1454), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t120429[] = {Value((num(t_57213) * 70.0))}; call(G.sin2_1006, undefined, t120429, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// trace 29159
Value w8687(const Call& c) { (void)c;     Value c2_57372 = c[0]; Value l_57373 = c[1]; Value t120674 = c[2]; if (t120674.undef()) t120674 = Value(0.55); Value k_57374 = t120674; 
Value n3_57375 = lengthOf(l_57373, SITE(81617)); double t_57376 = (num(k_57374) / 3.0);
(void)({ const Value t120675 = c2_57372; ({ const Value t120676[] = {element(element(l_57373, 0.0), 0.0), element(element(l_57373, 0.0), 1.0)}; invoke(t120675, NM(181), SITE(81618), t120676, uint32_t(2)); }); });
{ double i_57377 = 0.0;
for (; less(Value(i_57377), n3_57375, 0); (i_57377 = (i_57377 + 1.0))) {
{
Value p_57378 = element(l_57373, Jmod((num(add(Value(i_57377), n3_57375)) - 1.0), num(n3_57375))); Value a2_57379 = element(l_57373, i_57377); Value b_57380 = element(l_57373, Jmod((i_57377 + 1.0), num(n3_57375))); Value q2_57381 = element(l_57373, Jmod((i_57377 + 2.0), num(n3_57375)));
(void)({ const Value t120678 = c2_57372; ({ const Value t120679[] = {({ Value t120681 = element(a2_57379, 0.0); add(t120681, Value((({ Value t120680 = element(b_57380, 0.0); (num(t120680) - num(element(p_57378, 0.0))); }) * t_57376))); }), ({ Value t120683 = element(a2_57379, 1.0); add(t120683, Value((({ Value t120682 = element(b_57380, 1.0); (num(t120682) - num(element(p_57378, 1.0))); }) * t_57376))); }), Value(({ Value t120685 = element(b_57380, 0.0); (num(t120685) - (({ Value t120684 = element(q2_57381, 0.0); (num(t120684) - num(element(a2_57379, 0.0))); }) * t_57376)); })), Value(({ Value t120687 = element(b_57380, 1.0); (num(t120687) - (({ Value t120686 = element(q2_57381, 1.0); (num(t120686) - num(element(a2_57379, 1.0))); }) * t_57376)); })), element(b_57380, 0.0), element(b_57380, 1.0)}; invoke(t120678, NM(228), SITE(81619), t120679, uint32_t(6)); }); });
}
} }
(void)({ const Value t120688 = c2_57372; invoke(t120688, NM(179), SITE(81620), nullptr, uint32_t(0)); });
return undefined;
}
// hx2 30839
Value w8796(const Call& c) { (void)c;     Value v_57802 = c[0]; 
return (equal(Value(kindOf(v_57802)), TX(104)) ? ({ const Value t121501 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121502[] = {Value(function(w8797, "", 1, {v_57802}, 2))}; invoke(t121501, NM(16), SITE(82180), t121502, uint32_t(1)); }); }) : v_57802);
}
// function 30913
Value w8811(const Call& c) { (void)c;     Value a2_57837 = c[0]; 
return Value((equal(get(a2_57837, NM(1005), SITE(82250)), Value(2.0)) && !truthy(get(a2_57837, NM(955), SITE(82251)))));
}
// visit 30928
static Sleeper g8820(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_57850 = c[0]; Value t121611 = c[1]; if (t121611.undef()) t121611 = Value(12.0); Value secs2_57851 = t121611; Value t121612 = c[2]; if (t121612.undef()) t121612 = Value(object()); Value o_57852 = t121612; 
Value S37_57853 = get(a2_57850, NM(631), SITE(82297)); Value p_57854 = get(self, NM(236), SITE(82298)); Value t0_57855 = get(S37_57853, NM(147), SITE(82299)); Value had_57856 = get(a2_57850, NM(57), SITE(82300));
(void)(co_await Each{({ const Value t121613 = a2_57850; ({ const Value t121614[] = {get(p_57854, NM(887), SITE(82301)), get(G.IN_1211, NM(376), SITE(82302)), made(SHAPE(264), {Value(true), get(o_57852, NM(351), SITE(82303))})}; invoke(t121613, NM(945), SITE(82304), t121614, uint32_t(3)); }); })});
if (truthy(get(o_57852, NM(1000), SITE(82305)))) {
{
(void)(co_await Each{({ const Value t121615 = a2_57850; ({ const Value t121616[] = {get(p_57854, NM(104), SITE(82306)), add(get(G.IN_1211, NM(562), SITE(82307)), Value(0.1)), made(SHAPE(264), {Value(true), get(o_57852, NM(351), SITE(82308))})}; invoke(t121615, NM(945), SITE(82309), t121616, uint32_t(3)); }); })});
(void)({ const bool t121617 = true; set(a2_57850, NM(979), Value(t121617), SITE(82310)); t121617; });
(void)(co_await Each{({ const Value t121618 = S37_57853; ({ const Value t121619[] = {secs2_57851}; invoke(t121618, NM(881), SITE(82311), t121619, uint32_t(1)); }); })});
(void)({ const bool t121620 = false; set(a2_57850, NM(979), Value(t121620), SITE(82312)); t121620; });
if (truthy(({ const Value t121621 = S37_57853; ({ const Value t121622[] = {Value(0.4)}; invoke(t121621, NM(236), SITE(82313), t121622, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_57851 = Value(10.0));
}
}
Value took_57857 = Value(false);
while ((({ double t121623 = (num(get(S37_57853, NM(147), SITE(82314))) - num(t0_57855)); (t121623 < (num(secs2_57851) - 7.0)); }) && !truthy(get(self, NM(2883), SITE(82315))))) {
{
Value q2_57858 = ({ const Value t121624 = self; ({ const Value t121625[] = {S37_57853}; invoke(t121624, NM(853), SITE(82316), t121625, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t121626 = a2_57850; ({ const Value t121627[] = {({ Value t121630 = get(q2_57858, NM(7), SITE(82317)); add(t121630, ({ const Value t121628 = S37_57853; ({ const Value t121629[] = {Value((-0.2)), Value(0.2)}; invoke(t121628, NM(140), SITE(82318), t121629, uint32_t(2)); }); })); }), get(q2_57858, NM(133), SITE(82319)), made(SHAPE(1469), {Value(true)})}; invoke(t121626, NM(945), SITE(82320), t121627, uint32_t(3)); }); })});
if (truthy(({ const Value t121631 = S37_57853; ({ const Value t121632[] = {Value(0.5)}; invoke(t121631, NM(236), SITE(82321), t121632, uint32_t(1)); }); }))) {
(void)({ const double t121633 = (-num(get(a2_57850, NM(139), SITE(82322)))); set(a2_57850, NM(139), Value(t121633), SITE(82323)); t121633; });
}
if (equal(get(q2_57858, NM(158), SITE(82324)), TX(681))) {
{
(void)(co_await Each{({ const Value t121634 = a2_57850; ({ const Value t121635[] = {TX(389), ({ const Value t121636 = S37_57853; ({ const Value t121637[] = {Value(3.0), Value(6.0)}; invoke(t121636, NM(140), SITE(82325), t121637, uint32_t(2)); }); })}; invoke(t121634, NM(949), SITE(82326), t121635, uint32_t(2)); }); })});
(void)(took_57857 = TX(664));
}
} else {
if (equal(get(q2_57858, NM(158), SITE(82327)), TX(682))) {
(void)(co_await Each{({ const Value t121638 = a2_57850; ({ const Value t121639[] = {TX(982), ({ const Value t121640 = S37_57853; ({ const Value t121641[] = {Value(3.0), Value(9.0)}; invoke(t121640, NM(140), SITE(82328), t121641, uint32_t(2)); }); }), made(SHAPE(118), {TX(736)})}; invoke(t121638, NM(949), SITE(82329), t121639, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t121642 = a2_57850; ({ const Value t121643[] = {({ const Value t121644 = S37_57853; ({ const Value t121645[] = {TX(807), TX(1044), TX(202), TX(833), TX(64)}; invoke(t121644, NM(946), SITE(82330), t121645, uint32_t(5)); }); }), ({ const Value t121646 = S37_57853; ({ const Value t121647[] = {Value(1.2), Value(3.6)}; invoke(t121646, NM(140), SITE(82331), t121647, uint32_t(2)); }); })}; invoke(t121642, NM(949), SITE(82332), t121643, uint32_t(2)); }); })});
if (truthy(({ const Value t121648 = S37_57853; ({ const Value t121649[] = {Value(0.7)}; invoke(t121648, NM(236), SITE(82333), t121649, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t121650 = a2_57850; ({ const Value t121651[] = {TX(511), ({ const Value t121652 = S37_57853; ({ const Value t121653[] = {Value(0.7), Value(1.3)}; invoke(t121652, NM(140), SITE(82334), t121653, uint32_t(2)); }); })}; invoke(t121650, NM(949), SITE(82335), t121651, uint32_t(2)); }); })});
(void)(took_57857 = (equal(get(q2_57858, NM(158), SITE(82338)), TX(680)) ? ({ const Value t121654 = S37_57853; ({ const Value t121655[] = {TX(737), TX(859)}; invoke(t121654, NM(946), SITE(82336), t121655, uint32_t(2)); }); }) : ({ const Value t121656 = S37_57853; ({ const Value t121657[] = {TX(55), TX(719), TX(737), TX(364)}; invoke(t121656, NM(946), SITE(82337), t121657, uint32_t(4)); }); })));
if (equal(took_57857, TX(364))) {
{
(void)({ const double t121658 = 1.0; set(a2_57850, NM(161), Value(t121658), SITE(82339)); t121658; });
}
}
}
}
}
}
}
if (truthy(({ const Value t121659 = took_57857; !truthy(t121659) ? t121659 : Value(!equal(took_57857, TX(364))); }))) {
(void)({ const Value t121660 = took_57857; set(a2_57850, NM(57), t121660, SITE(82340)); t121660; });
}
}
}
if ((!equal(get(o_57852, NM(888), SITE(82341)), Value(false)) && !truthy(get(self, NM(2883), SITE(82342))))) {
(void)(co_await Each{({ const Value t121661 = self; ({ const Value t121662[] = {a2_57850}; invoke(t121661, NM(888), SITE(82343), t121662, uint32_t(1)); }); })});
}
(void)({ const double t121663 = 0.0; set(a2_57850, NM(161), Value(t121663), SITE(82344)); t121663; });
(void)({ const Value t121664 = had_57856; set(a2_57850, NM(57), t121664, SITE(82345)); t121664; });
co_return undefined;
}
Value w8820(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8820(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sit 30994
static Sleeper g8822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_57866 = c[0]; Value secs2_57867 = c[1]; 
Value S37_57868 = get(a2_57866, NM(631), SITE(82384)); Value p_57869 = get(self, NM(236), SITE(82385));
if (looseEqual(get(p_57869, NM(550), SITE(82386)), null)) {
co_return Value(false);
}
Value n3_57870 = ({ const Value t121709 = get(self, NM(986), SITE(82387)); ({ const Value t121710[] = {null}; invoke(t121709, NM(372), SITE(82388), t121710, uint32_t(1)); }); });
if (less(n3_57870, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t121711 = a2_57866; put(get(self, NM(986), SITE(82389)), n3_57870, t121711); t121711; });
(void)(co_await Each{({ const Value t121712 = a2_57866; ({ const Value t121713[] = {({ Value t121714 = get(p_57869, NM(550), SITE(82390)); add(t121714, Value((truthy(n3_57870) ? 0.62 : (-0.62)))); }), add(get(G.IN_1211, NM(376), SITE(82391)), Value(0.3)), made(SHAPE(1469), {Value(true)})}; invoke(t121712, NM(945), SITE(82392), t121713, uint32_t(3)); }); })});
(void)({ const double t121715 = (truthy(n3_57870) ? (-1.0) : 1.0); set(a2_57866, NM(139), Value(t121715), SITE(82393)); t121715; });
(void)({ const Value t121717 = ({ const Value t121716 = TX(921); set(a2_57866, NM(138), t121716, SITE(82394)); t121716; }); set(a2_57866, NM(476), t121717, SITE(82395)); t121717; });
Value T5_57871 = add(get(S37_57868, NM(147), SITE(82396)), secs2_57867);
while ((less(get(S37_57868, NM(147), SITE(82397)), T5_57871, 0) && !truthy(get(self, NM(2883), SITE(82398))))) {
{
Value two8_57872 = ({ const Value t121718 = get(self, NM(986), SITE(82399)); ({ const Value t121719[] = {global(NM(519), SITE(82400))}; invoke(t121718, NM(319), SITE(82401), t121719, uint32_t(1)); }); }); Value k_57873 = (truthy(({ const Value t121724 = two8_57872; !truthy(t121724) ? t121724 : ({ const Value t121722 = S37_57868; ({ const Value t121723[] = {Value(0.6)}; invoke(t121722, NM(236), SITE(82403), t121723, uint32_t(1)); }); }); })) ? TX(1066) : ({ const Value t121720 = S37_57868; ({ const Value t121721[] = {TX(1065), TX(1221), TX(921), TX(1065), TX(63), TX(736)}; invoke(t121720, NM(946), SITE(82402), t121721, uint32_t(6)); }); }));
if ((equal(k_57873, TX(63)) || equal(k_57873, TX(736)))) {
(void)(co_await Each{({ const Value t121725 = a2_57866; ({ const Value t121726[] = {TX(921), ({ const Value t121727 = S37_57868; ({ const Value t121728[] = {Value(5.0), Value(12.0)}; invoke(t121727, NM(140), SITE(82404), t121728, uint32_t(2)); }); }), made(SHAPE(118), {k_57873})}; invoke(t121725, NM(949), SITE(82405), t121726, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t121729 = a2_57866; ({ const Value t121730[] = {k_57873, ({ const Value t121731 = S37_57868; ({ const Value t121732[] = {Value(4.0), Value(11.0)}; invoke(t121731, NM(140), SITE(82406), t121732, uint32_t(2)); }); }), made(SHAPE(118), {(equal(k_57873, TX(1065)) ? TX(664) : (equal(k_57873, TX(1221)) ? TX(719) : ({ 0.0; undefined; })))})}; invoke(t121729, NM(949), SITE(82407), t121730, uint32_t(3)); }); })});
}
}
}
(void)({ const double t121733 = 0.0; set(a2_57866, NM(476), Value(t121733), SITE(82408)); t121733; });
(void)({ const Value t121734 = TX(65); set(a2_57866, NM(138), t121734, SITE(82409)); t121734; });
(void)({ const Value t121735 = null; put(get(self, NM(986), SITE(82410)), n3_57870, t121735); t121735; });
co_return Value(true);
}
Value w8822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// merge 32650
Value w8940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58459 = c[0]; Value i_58460 = c[1]; Value dt_58461 = c[2]; 
if (truthy(({ const Value t123781 = get(g_58459, NM(193), SITE(83867)); truthy(t123781) ? t123781 : Value(!truthy(({ Value t123779; t123779 = ({ const Value t123780 = get(self, NM(428), SITE(83868)); if (t123780.none()) goto L123778; get(t123780, NM(198), SITE(83869)); }); L123778: t123779; }))); }))) {
return Value(true);
}
(void)({ const Value t123784 = ({ Value t123783 = ({ const Value t123782 = get(g_58459, NM(1470), SITE(83870)); truthy(t123782) ? t123782 : Value(0.0); }); add(t123783, (less(get(g_58459, NM(182), SITE(83871)), Value(0.5), 0) ? dt_58461 : Value(0.0))); }); set(g_58459, NM(1470), t123784, SITE(83872)); t123784; });
if (less(get(g_58459, NM(1470), SITE(83873)), Value(25.0), 1)) {
return Value(({ const bool t123785 = true; set(g_58459, NM(193), Value(t123785), SITE(83874)); t123785; }));
}
for (Walk t123786(get(get(self, NM(428), SITE(83875)), NM(198), SITE(83876))); t123786.next();) { Value o_58462 = t123786.now();
if (((less(get(o_58462, NM(139), SITE(83877)), Value(0.0), 1) && less(({ const Value t123787 = get(o_58462, NM(53), SITE(83878)); !t123787.none() ? t123787 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_58462, NM(541), SITE(83879))))) {
{
Value m3_58463 = add(({ Value t123788 = get(i_58460, NM(77), SITE(83880)); add(t123788, get(G.STOP_774, NM(125), SITE(83881))); }), Value(90.0)); double his2_58464 = ({ double t123789 = (num(m3_58463) - num(get(o_58462, NM(77), SITE(83882)))); (t123789 / Jmax(4.0, num(get(o_58462, NM(182), SITE(83883))))); }); double mine5_58465 = ({ double t123790 = (num(m3_58463) - num(get(g_58459, NM(77), SITE(83884)))); (t123790 / Jmax(9.0, num(add(get(g_58459, NM(182), SITE(83885)), Value(5.0))))); });
if (((less(get(o_58462, NM(77), SITE(83886)), m3_58463, 0) && (his2_58464 < (mine5_58465 + 1.5))) && ({ Value t123791 = get(o_58462, NM(77), SITE(83887)); less(t123791, Value((num(get(g_58459, NM(77), SITE(83888))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t123793 = get(g_58459, NM(77), SITE(83890)); less(t123793, add(get(i_58460, NM(77), SITE(83891)), Value(140.0)), 1); }) ? ({ const bool t123792 = true; set(g_58459, NM(193), Value(t123792), SITE(83889)); t123792; }) : true));
}
// function 37293
static Sleeper g9028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58708 = c[0]; 
Value a2_58709 = ({ const Value t124810 = S37_58708; ({ const Value t124811[] = {({ const Value t124812 = S37_58708; ({ const Value t124813[] = {TX(964), TX(722)}; invoke(t124812, NM(946), SITE(84640), t124813, uint32_t(2)); }); }), ({ const Value t124814 = S37_58708; ({ const Value t124815[] = {TX(12), TX(9)}; invoke(t124814, NM(946), SITE(84641), t124815, uint32_t(2)); }); })}; invoke(t124810, NM(947), SITE(84642), t124811, uint32_t(2)); }); }); Value c2_58710 = ({ const Value t124816 = S37_58708; ({ const Value t124817[] = {TX(6817), ({ Value t124818 = get(a2_58709, NM(7), SITE(84643)); add(t124818, Value((num(get(a2_58709, NM(139), SITE(84644))) * 0.5))); }), Value((num(get(S37_58708, NM(133), SITE(84645))) - 0.05)), made(SHAPE(1001), {({ const Value t124819 = S37_58708; ({ const Value t124820[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t124819, NM(946), SITE(84646), t124820, uint32_t(3)); }); })})}; invoke(t124816, NM(954), SITE(84647), t124817, uint32_t(4)); }); });
(void)({ const double t124821 = 1.0; set(a2_58709, NM(668), Value(t124821), SITE(84648)); t124821; });
Value push_58711 = Value(function(w9029, "push", 1, {a2_58709, S37_58708, c2_58710}, 0));
(void)({ const Value t124822 = S37_58708; ({ const Value t124823[] = {TX(2096), Value((-24.0)), a2_58709}; invoke(t124822, NM(930), SITE(84649), t124823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124824[] = {Value((num(get(get(S37_58708, NM(956), SITE(84650)), NM(886), SITE(84651))) - 0.8))}; call(push_58711, undefined, t124824, uint32_t(1)); })});
(void)(co_await Each{({ const Value t124825 = a2_58709; ({ const Value t124826[] = {TX(725), Value(2.4)}; invoke(t124825, NM(949), SITE(84652), t124826, uint32_t(2)); }); })});
(void)({ const bool t124827 = true; set(c2_58710, NM(955), Value(t124827), SITE(84653)); t124827; });
(void)(co_await Each{({ const Value t124828 = a2_58709; invoke(t124828, NM(465), SITE(84654), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38098
static Sleeper g9100(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_58922 = c.fn->held_()[0]; const Value S37_58921 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t126457 = c2_58922; ({ const Value t126458[] = {add(element(get(S37_58921, NM(337), SITE(85810)), 1.0), Value(1.0)), get(G.Z_1307, NM(356), SITE(85811)), made(SHAPE(207), {Value(1.4)})}; invoke(t126457, NM(945), SITE(85812), t126458, uint32_t(3)); }); })});
(void)({ const bool t126459 = true; set(c2_58922, NM(955), Value(t126459), SITE(85813)); t126459; });
co_return undefined;
}
Value w9100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39596
Value w9200(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_59266 = c.fn->held_()[0];  Value g_59269 = c[0]; 
return ({ const Value t127761 = ({ const bool t127757 = less(get(g_59269, NM(147), SITE(86930)), Value(0.0), 0); t127757 ? Value(t127757) : get(g_59269, NM(955), SITE(86931)); }); !truthy(t127761) ? t127761 : ({ const Value t127758[] = {g_59269, ({ Value t127759 = get(a2_59266, NM(7), SITE(86932)); add(t127759, get(get(self, NM(956), SITE(86933)), NM(77), SITE(86934))); }), get(a2_59266, NM(133), SITE(86935)), Value(((num(({ const Value t127760[] = {g_59269}; call(G.width_1173, undefined, t127760, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1362, undefined, t127758, uint32_t(5)); }); });
}
// deep4 39844
Value f9258(Value a2_59446, Value c2_59447, Value P15_59429, Value b_59443) { Globals& G = *now_; 
double X_59448 = ({ Value t128201 = add(a2_59446, P15_59429); (num(t128201) - num(get(b_59443, NM(7), SITE(87386)))); }); double Y_59449 = ({ double t128202 = (30.0 - num(c2_59447)); (t128202 - num(get(b_59443, NM(8), SITE(87387)))); });
return ({ const Value t128203[] = {Value(({ Value t128206 = ({ const Value t128204[] = {Value(({ double t128205 = (X_59448 * num(get(b_59443, NM(154), SITE(87388)))); (t128205 + (Y_59449 * num(get(b_59443, NM(77), SITE(87389))))); }))}; call(G.abs7_1346, undefined, t128204, uint32_t(1)); }); (num(t128206) - num(get(b_59443, NM(120), SITE(87390)))); })), Value(({ Value t128209 = ({ const Value t128207[] = {Value(({ double t128208 = (Y_59449 * num(get(b_59443, NM(154), SITE(87391)))); (t128208 - (X_59448 * num(get(b_59443, NM(77), SITE(87392))))); }))}; call(G.abs7_1346, undefined, t128207, uint32_t(1)); }); (num(t128209) - num(get(b_59443, NM(121), SITE(87393)))); }))}; call(G.max8_1345, undefined, t128203, uint32_t(2)); });
}
// inside 39862
Value w9260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59452 = c[0]; Value z_59453 = c[1]; 
Value P15_59454 = get(get(self, NM(956), SITE(87404)), NM(77), SITE(87405));
return ({ const Value t128217 = ({ const Value t128215 = get(get(self, NM(1425), SITE(87406)), NM(198), SITE(87407)); ({ const Value t128216[] = {Value(function(w9261, "", 1, {x_59452, P15_59454, z_59453}, 2))}; invoke(t128215, NM(370), SITE(87408), t128216, uint32_t(1)); }); }); truthy(t128217) ? t128217 : null; });
}
// lounger 40180
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_59736 = c[0]; Value a2_59737 = c[1]; Value x_59738 = c[2]; Value y_59739 = c[3]; Value m3_59740 = c[4]; Value t_59741 = c[5]; Value line8_59742 = c[6]; 
Value P15_59743 = ({ const Value t128708[] = {K_59736, a2_59737, x_59738, y_59739, m3_59740, line8_59742}; call(G.pen2_1368, undefined, t128708, uint32_t(6)); }); Value q2_59744 = ({ const Value t128709[] = {({ const Value t128710 = get(a2_59737, NM(165), SITE(87697)); truthy(t128710) ? t128710 : TX(454); })}; call(t_59741, undefined, t128709, uint32_t(1)); });
(void)({ const Value t128711 = P15_59743; ({ const Value t128712[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_59744, Value(0.06)}; invoke(t128711, NM(48), SITE(87698), t128712, uint32_t(3)); }); });
(void)({ const Value t128713 = P15_59743; ({ const Value t128714[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_59744}; invoke(t128713, NM(48), SITE(87699), t128714, uint32_t(2)); }); });
(void)({ const Value t128715 = P15_59743; ({ const Value t128716[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_59744}; invoke(t128715, NM(48), SITE(87700), t128716, uint32_t(2)); }); });
return undefined;
}
// mix5 46761
Value w9516(const Call& c) { (void)c;     Value a2_60797 = c[0]; Value b_60798 = c[1]; Value t_60799 = c[2]; 
Value x_60801 = f9517(a2_60797); Value y_60802 = f9517(b_60798);
return add(TX(1395), ({ const Value t130946 = ({ const Value t130944 = x_60801; ({ const Value t130945[] = {Value(function(w9519, "", 2, {y_60802, t_60799}, 2))}; invoke(t130944, NM(16), SITE(89213), t130945, uint32_t(1)); }); }); ({ const Value t130947[] = {TX(2)}; invoke(t130946, NM(17), SITE(89214), t130947, uint32_t(1)); }); }));
}
// star 48153
Value w9569(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6521;
}
// clamp 48176
Value w9587(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1677;
}
// drainer 48181
Value w9592(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1742;
}
// radio 48207
Value w9618(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1725;
}
// function 48621
Value w9717(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_61288 = c.fn->held_()[0]; const Value dirt2_61295 = c.fn->held_()[1]; const Value area5_61291 = c.fn->held_()[2]; const Value j_61287 = c.fn->held_()[3];  Value h4_61297 = c[0]; 
Value X_61298 = add(S03_61288, Value(({ Value t131910 = ({ const Value t131909[] = {Value(0.0)}; call(h4_61297, undefined, t131909, uint32_t(1)); }); (num(t131910) * G.CELL7_1524); }))); double l_61299 = (5.0 + (14.0 * num(({ const Value t131911[] = {Value(1.0)}; call(h4_61297, undefined, t131911, uint32_t(1)); })))); Value o_61300 = ({ Value t131913 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t131913, double(i32((num(({ const Value t131912[] = {Value(2.0)}; call(h4_61297, undefined, t131912, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t131916 = ({ const Value t131914[] = {X_61298}; call(dirt2_61295, undefined, t131914, uint32_t(1)); }); !truthy(t131916) ? t131916 : ({ const Value t131915[] = {add(X_61298, Value(l_61299))}; call(dirt2_61295, undefined, t131915, uint32_t(1)); }); }))) {
(void)({ const Value t131917[] = {({ const Value t131918 = self; ({ const Value t131919[] = {add(X_61298, Value((l_61299 / 2.0))), o_61300, Value((0.45 + (0.5 * num(({ const Value t131920[] = {Value(3.0)}; call(h4_61297, undefined, t131920, uint32_t(1)); }))))), Value((l_61299 / 1.6)), ({ double t131923 = (num(j_61287) * 3.0); add(Value(t131923), ({ const Value t131921[] = {Value((num(({ const Value t131922[] = {Value(4.0)}; call(h4_61297, undefined, t131922, uint32_t(1)); })) * 900.0))}; call(G.floor4_1528, undefined, t131921, uint32_t(1)); })); })}; invoke(t131918, NM(1845), SITE(89652), t131919, uint32_t(5)); }); }), Value((less(({ const Value t131924[] = {Value(5.0)}; call(h4_61297, undefined, t131924, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(223), {Value(3.0)})}; call(area5_61291, undefined, t131917, uint32_t(3)); });
}
return undefined;
}
// function 48661
Value w9724(const Call& c) { (void)c;   const Value area5_61323 = c.fn->held_()[0]; const Value k_61321 = c.fn->held_()[1];  Value p_61343 = c[0]; 
return ({ const Value t132023[] = {p_61343, ({ const Value t132024 = get(k_61321, NM(306), SITE(89679)); ({ const Value t132025[] = {Value(function(w9725, "", 2, {}, 2))}; invoke(t132024, NM(16), SITE(89680), t132025, uint32_t(1)); }); }), made(SHAPE(223), {Value(2.0)})}; call(area5_61323, undefined, t132023, uint32_t(3)); });
}
// fits 50672
Value w9842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_62175 = c[0]; 
Value T5_62176 = ({ const Value t133452 = ({ const Value t133451 = get(self, NM(526), SITE(90421)); !t133451.none() ? t133451 : get(self, NM(2499), SITE(90422)); }); !t133452.none() ? t133452 : Value(12.0); }); double h4_62177 = Jmod((Jmod(num(get(self, NM(147), SITE(90423))), 24.0) + 24.0), 24.0); double night11_62178 = (((h4_62177 < 7.5) || (h4_62177 > 21.0)) ? 1.0 : 0.0); Value arid_62179 = ({ const Value t133453 = get(self, NM(497), SITE(90424)); truthy(t133453) ? t133453 : Value(0.0); }); double sea_62180 = (((equal(get(get(self, NM(78), SITE(90425)), NM(49), SITE(90426)), TX(33)) || equal(get(get(self, NM(78), SITE(90427)), NM(49), SITE(90428)), TX(136))) || equal(get(get(self, NM(78), SITE(90429)), NM(49), SITE(90430)), TX(74))) ? 1.0 : 0.0);
if (equal(k_62175, TX(7019))) {
return Value((truthy(arid_62179) ? 0.0 : ({ double t133454 = (((h4_62177 > 1.0) && (h4_62177 < 8.0)) ? 1.0 : ((((h4_62177 > 22.0) || (h4_62177 <= 1.0)) || ((h4_62177 < 10.0) && less(T5_62176, Value(8.0), 0))) ? 0.5 : 0.0)); (t133454 * (less(T5_62176, Value(22.0), 1) ? 0.1 : (less(T5_62176, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_62175, TX(7020))) {
return Value((truthy(({ const bool t133456 = less(T5_62176, Value((-1.0)), 0); !t133456 ? Value(t133456) : ({ const double t133455 = night11_62178; truthy(t133455) ? Value(t133455) : Value((h4_62177 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_62175, TX(3269))) {
return Value((((less(T5_62176, Value(24.0), 1) && (h4_62177 > 10.0)) && (h4_62177 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_62175, TX(7021))) {
return Value((less(T5_62176, Value(14.0), 1) ? (((h4_62177 > 13.0) && (h4_62177 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_62175, TX(7022))) {
return Value((less(T5_62176, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_62175, TX(7023))) {
return Value(((less(T5_62176, Value(16.0), 1) && !truthy(sea_62180)) ? 1.0 : (less(T5_62176, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_62175, TX(7024))) {
return Value((truthy(({ const double t133457 = sea_62180; !truthy(t133457) ? Value(t133457) : Value(less(T5_62176, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_62175, TX(7025))) {
return Value((less(T5_62176, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_62175, TX(7026))) {
return arid_62179;
}
if ((((equal(k_62175, TX(7027)) || equal(k_62175, TX(7028))) || equal(k_62175, TX(7029))) || equal(k_62175, TX(3266)))) {
return Value((truthy(arid_62179) ? 0.35 : 1.0));
}
return Value(1.0);
}
// soak 51007
Value w9863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62296 = c[0]; Value o_62297 = c[1]; Value rate_62298 = c[2]; 
Value g_62299 = get(self, NM(381), SITE(90962)); Value T5_62300 = get(o_62297, NM(129), SITE(90963)); double m3_62301 = ({ double t134046 = (num(dt_62296) / 60.0); (t134046 * num(({ const Value t134045[] = {rate_62298, Value(12.0), Value(90.0)}; call(G.clamp4_224, undefined, t134045, uint32_t(3)); }))); }); bool dry6_62302 = !!truthy(get(o_62297, NM(471), SITE(90964))); Value r_62303 = (dry6_62302 ? Value(0.0) : get(o_62297, NM(128), SITE(90965))); double liquid_62304 = ({ Value t134048 = ({ const Value t134047[] = {r_62303}; call(G.mmh_1642, undefined, t134047, uint32_t(1)); }); (num(t134048) * (1.0 - num(get(o_62297, NM(918), SITE(90966))))); }); double I2_62305 = (liquid_62304 + Jmin(2.6, (({ Value t134049 = get(g_62299, NM(2958), SITE(90967)); (num(t134049) * Jmax(0.0, (num(T5_62300) - 0.5))); }) * 0.3))); Value was_62306 = ({ const Value t134051 = ({ const bool t134050 = equal(get(self, NM(966), SITE(90968)), TX(3267)); !t134050 ? Value(t134050) : get(o_62297, NM(512), SITE(90969)); }); truthy(t134051) ? t134051 : Value(0.0); });
double aim2_62307 = ({ Value t134053 = ({ const Value t134052[] = {Value(I2_62305)}; call(G.film_1648, undefined, t134052, uint32_t(1)); }); double t134054 = (num(was_62306) * 0.2); double t134055 = ((less(get(o_62297, NM(1175), SITE(90971)), Value(0.5), 1) && less(T5_62300, Value(0.0), 1)) ? (0.02 * num(get(o_62297, NM(1175), SITE(90970)))) : 0.0); Jmax(Jmax(Jmax(num(t134053), t134054), t134055), ((less(get(g_62299, NM(258), SITE(90973)), Value(0.1), 1) && less(T5_62300, Value((-4.0)), 1)) ? (0.1 * num(get(g_62299, NM(258), SITE(90972)))) : 0.0)); });
if (less(Value(aim2_62307), get(g_62299, NM(527), SITE(90974)), 1)) {
(void)({ const Value t134056 = g_62299; const Value t134058 = get(t134056, NM(527), SITE(90975)); const Value t134059 = add(t134058, Value(({ double t134060 = (aim2_62307 - num(get(g_62299, NM(527), SITE(90976)))); (t134060 * (1.0 - std::exp(((-num(dt_62296)) / 11.0)))); }))); set(t134056, NM(527), t134059, SITE(90977)); t134059; });
} else {
{
if (less(get(g_62299, NM(527), SITE(90978)), Value(0.25), 1)) {
(void)({ const Value t134061 = g_62299; const Value t134063 = get(t134061, NM(527), SITE(90979)); const double t134064 = (num(t134063) - ({ double t134065 = ((num(get(g_62299, NM(527), SITE(90980))) - Jmax(0.25, aim2_62307)) + 0.01); (t134065 * (1.0 - std::exp(((-num(dt_62296)) / 22.0)))); })); set(t134061, NM(527), Value(t134064), SITE(90981)); t134064; });
}
(void)({ const double t134069 = Jmax(aim2_62307, ({ Value t134068 = get(g_62299, NM(527), SITE(90982)); (num(t134068) - ({ double t134067 = (({ double t134066 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T5_62300))))) * (1.0 + (0.1 * num(get(o_62297, NM(334), SITE(90983)))))); (t134066 * (1.0 - (0.5 * num(get(o_62297, NM(201), SITE(90984)))))); }) * m3_62301); (t134067 * (less(get(self, NM(976), SITE(90985)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_62299, NM(527), Value(t134069), SITE(90986)); t134069; });
}
}
(void)({ const Value t134073 = ({ const Value t134070[] = {Value(({ Value t134072 = ({ Value t134071 = get(g_62299, NM(1717), SITE(90987)); add(t134071, Value(((((I2_62305 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_62299, NM(1717), SITE(90988))) - 1.2)))) * m3_62301))); }); (num(t134072) - (((0.004 + (0.0004 * Jmax(0.0, num(T5_62300)))) * (less(get(g_62299, NM(1717), SITE(90989)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_62301)); })), Value(0.0), Value(12.0)}; call(G.clamp4_224, undefined, t134070, uint32_t(3)); }); set(g_62299, NM(1717), t134073, SITE(90990)); t134073; });
(void)({ const Value t134075 = ({ const Value t134074[] = {add(get(g_62299, NM(267), SITE(90991)), Value((((Jmax(0.0, (I2_62305 - 24.0)) / 60.0) - 0.12) * m3_62301))), Value(0.0), Value(26.0)}; call(G.clamp4_224, undefined, t134074, uint32_t(3)); }); set(g_62299, NM(267), t134075, SITE(90992)); t134075; });
double fall3_62308 = ((5.0 * Jpow(num(r_62303), 1.4)) * num(get(o_62297, NM(918), SITE(90993))));
(void)({ const Value t134081 = ({ const Value t134076[] = {Value((({ double t134080 = ({ Value t134077 = add(get(g_62299, NM(2958), SITE(90994)), Value(((fall3_62308 / 60.0) * m3_62301))); (num(t134077) - ((Jmax(0.0, (num(T5_62300) - 0.5)) * 0.06) * m3_62301)); }); (t134080 - ((({ Value t134079 = get(g_62299, NM(2958), SITE(90995)); (num(t134079) * num(({ const Value t134078[] = {T5_62300, Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t134078, uint32_t(3)); }))); }) * num(dt_62296)) / 22.0)); }) - (truthy(liquid_62304) ? ((liquid_62304 * 0.004) * m3_62301) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_224, undefined, t134076, uint32_t(3)); }); set(g_62299, NM(2958), t134081, SITE(90996)); t134081; });
(void)({ const Value t134085 = ({ const Value t134082[] = {({ Value t134084 = get(g_62299, NM(258), SITE(90997)); add(t134084, Value((((((fall3_62308 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t134083[] = {Value((num(T5_62300) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_224, undefined, t134083, uint32_t(3)); })) / 25.0)) * num(dt_62296)))); })}; call(G.clamp4_224, undefined, t134082, uint32_t(1)); }); set(g_62299, NM(258), t134085, SITE(90998)); t134085; });
(void)({ const Value t134089 = ({ const Value t134086[] = {({ Value t134088 = get(g_62299, NM(2945), SITE(90999)); add(t134088, Value(((equal(get(self, NM(966), SITE(91000)), TX(7020)) && less(T5_62300, Value(0.0), 0)) ? (num(dt_62296) / 40.0) : ({ double t134087 = ((-num(dt_62296)) / 90.0); (t134087 - ((Jmax(0.0, num(T5_62300)) * num(dt_62296)) / 60.0)); })))); })}; call(G.clamp4_224, undefined, t134086, uint32_t(1)); }); set(g_62299, NM(2945), t134089, SITE(91001)); t134089; });
double most_62309 = (less(get(g_62299, NM(2945), SITE(91003)), Value(0.3), 1) ? 0.34 : (less(get(g_62299, NM(258), SITE(91002)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t134096 = ({ const Value t134090[] = {Value(((less(T5_62300, Value((-0.5)), 0) && less(get(g_62299, NM(2943), SITE(91011)), Value(most_62309), 1)) ? Jmax(most_62309, ({ Value t134091 = get(g_62299, NM(2943), SITE(91004)); (num(t134091) - (num(dt_62296) / 40.0)); })) : ({ double t134095 = Jmax(most_62309, num(get(g_62299, NM(2943), SITE(91005)))); Jmin(t134095, num(({ Value t134094 = get(g_62299, NM(2943), SITE(91006)); add(t134094, Value((less(T5_62300, Value((-0.5)), 0) ? (((less(get(g_62299, NM(527), SITE(91008)), Value(0.04), 1) || less(get(g_62299, NM(2945), SITE(91009)), Value(0.3), 1)) || less(get(g_62299, NM(258), SITE(91010)), Value(0.5), 1)) ? ({ double t134092 = (num(dt_62296) / 80.0); (t134092 * (less(get(g_62299, NM(2945), SITE(91007)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_62296)) / 300.0)) : (((-num(({ const Value t134093[] = {T5_62300, Value(0.3), Value(0.9)}; call(G.clamp4_224, undefined, t134093, uint32_t(3)); }))) * num(dt_62296)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_224, undefined, t134090, uint32_t(3)); }); set(g_62299, NM(2943), t134096, SITE(91012)); t134096; });
if ((less(T5_62300, Value((-1.0)), 0) && !truthy(liquid_62304))) {
(void)({ const double t134098 = Jmax(0.0, ({ Value t134097 = get(g_62299, NM(527), SITE(91013)); (num(t134097) - (num(dt_62296) / 200.0)); })); set(g_62299, NM(527), Value(t134098), SITE(91014)); t134098; });
}
{
double u_62310 = ({ double t134103 = (0.96 * num(({ const Value t134099[] = {Value(({ Value t134100 = get(g_62299, NM(258), SITE(91015)); Jmax(num(t134100), (num(get(g_62299, NM(2958), SITE(91016))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_227, undefined, t134099, uint32_t(3)); }))); double t134104 = (0.92 * num(({ const Value t134101[] = {get(o_62297, NM(1208), SITE(91017)), Value(0.34), Value(0.8)}; call(G.ease_227, undefined, t134101, uint32_t(3)); }))); Jmax(Jmax(t134103, t134104), (0.42 * num(({ const Value t134102[] = {get(o_62297, NM(1368), SITE(91018)), Value(0.4), Value(1.0)}; call(G.ease_227, undefined, t134102, uint32_t(3)); })))); });
(void)({ const double t134107 = (less(Value(u_62310), get(g_62299, NM(1196), SITE(91022)), 1) ? Jmin(u_62310, num(({ Value t134105 = get(g_62299, NM(1196), SITE(91019)); add(t134105, Value((num(dt_62296) / (less(get(self, NM(976), SITE(91020)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_62310, ({ Value t134106 = get(g_62299, NM(1196), SITE(91021)); (num(t134106) - (num(dt_62296) / 80.0)); }))); set(g_62299, NM(1196), Value(t134107), SITE(91023)); t134107; });
}
(void)({ const Value t134111 = ({ const Value t134108[] = {Value(({ Value t134110 = ({ Value t134109 = get(g_62299, NM(204), SITE(91024)); add(t134109, Value((dry6_62302 ? 0.0 : (less(get(o_62297, NM(204), SITE(91026)), Value(0.15), 1) ? ((num(get(o_62297, NM(204), SITE(91025))) * num(dt_62296)) / 45.0) : ((-num(dt_62296)) / 220.0))))); }); (num(t134110) - ((num(r_62303) * num(dt_62296)) / 30.0)); }))}; call(G.clamp4_224, undefined, t134108, uint32_t(1)); }); set(g_62299, NM(204), t134111, SITE(91027)); t134111; });
return undefined;
}
// ground 51320
Value w9897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62456 = c[0]; Value X_62457 = c[1]; Value z_62458 = c[2]; 
return (less(z_62458, Value(52.0), 0) ? ({ const Value t134457 = get(self, NM(4), SITE(91324)); ({ const Value t134458[] = {X_62457}; invoke(t134457, NM(40), SITE(91325), t134458, uint32_t(1)); }); }) : ({ const Value t134459 = get(K_62456, NM(78), SITE(91326)); ({ const Value t134460[] = {X_62457, z_62458}; invoke(t134459, NM(53), SITE(91327), t134460, uint32_t(2)); }); }));
}
// function 52064
Value w9953(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_62741 = c.fn->held_()[0]; const Value z_62748 = c.fn->held_()[1]; const Value here3_62743 = c.fn->held_()[2]; const double X_62747 = num(c.fn->held_()[3]); const Value S37_62745 = c.fn->held_()[4]; Box* i_62746 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_62749 = ({ Value t135581 = get(K_62741, NM(196), SITE(92176)); (num(t135581) / num(add(z_62748, get(K_62741, NM(300), SITE(92177))))); }); const Value t135582 = K_62741; needObject(t135582); Value c2_62750 = get(t135582, NM(154), SITE(92178));
(void)({ const Value t135583 = c2_62750; invoke(t135583, NM(31), SITE(92179), nullptr, uint32_t(0)); });
(void)({ const Value t135585 = ({ const Value t135584[] = {get(here3_62743, NM(2958), SITE(92180)), Value(1.4), Value(2.4)}; call(G.ease_227, undefined, t135584, uint32_t(3)); }); set(c2_62750, NM(45), t135585, SITE(92181)); t135585; });
(void)({ const Value t135586 = c2_62750; ({ const Value t135587[] = {({ const Value t135588 = K_62741; ({ const Value t135589[] = {Value(X_62747), z_62748}; invoke(t135588, NM(311), SITE(92182), t135589, uint32_t(2)); }); }), ({ const Value t135590 = K_62741; ({ const Value t135591[] = {({ const Value t135592 = get(self, NM(4), SITE(92183)); ({ const Value t135593[] = {Value(X_62747)}; invoke(t135592, NM(40), SITE(92184), t135593, uint32_t(1)); }); }), z_62748}; invoke(t135590, NM(312), SITE(92185), t135591, uint32_t(2)); }); })}; invoke(t135586, NM(195), SITE(92186), t135587, uint32_t(2)); }); });
(void)({ const Value t135594 = c2_62750; ({ const Value t135595[] = {Value(m3_62749), Value((-m3_62749))}; invoke(t135594, NM(170), SITE(92187), t135595, uint32_t(2)); }); });
(void)({ const double t135596 = (0.9 / m3_62749); set(c2_62750, NM(177), Value(t135596), SITE(92188)); t135596; });
(void)({ const Value t135598 = ({ const Value t135597 = TX(86); set(c2_62750, NM(172), t135597, SITE(92189)); t135597; }); set(c2_62750, NM(171), t135598, SITE(92190)); t135598; });
(void)({ const Value t135599 = get(K_62741, NM(254), SITE(92191)); set(c2_62750, NM(173), t135599, SITE(92192)); t135599; });
(void)({ const Value t135600 = self; ({ const Value t135601[] = {c2_62750, Value(function(w9954, "", 2, {K_62741, z_62748, self}, 2)), ({ const Value t135602[] = {S37_62745, Value(1342.0), i_62746->v}; call(G.hash_228, undefined, t135602, uint32_t(3)); }), Value(1.0)}; invoke(t135600, NM(2266), SITE(92193), t135601, uint32_t(4)); }); });
(void)({ const Value t135603 = c2_62750; invoke(t135603, NM(38), SITE(92194), nullptr, uint32_t(0)); });
return undefined;
}
// lamp3 53952
Value w10133(const Call& c) { Globals& G = *now_; (void)c;     Value p_64093 = c[0]; 
(void)({ const Value t138349 = p_64093; ({ const Value t138350[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4115)}; invoke(t138349, NM(152), SITE(94230), t138350, uint32_t(5)); }); });
(void)({ const Value t138351 = p_64093; ({ const Value t138352[] = {TX(7221), TX(7222), TX(1687), Value(0.01)}; invoke(t138351, NM(232), SITE(94231), t138352, uint32_t(4)); }); });
(void)({ const Value t138353 = p_64093; ({ const Value t138354[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_1676), G.STEEL3_1685, Value(0.008)}; invoke(t138353, NM(190), SITE(94232), t138354, uint32_t(7)); }); });
return undefined;
}
// mixc_ 55018
Value w10226(const Call& c) { (void)c;     Value K_64467 = c[0]; Value q2_64468 = c[1]; Value t_64469 = c[2]; 
return ({ const Value t139066 = K_64467; ({ const Value t139067[] = {({ const Value t139068 = K_64467; ({ const Value t139069[] = {({ const Value t139070 = get(K_64467, NM(186), SITE(94730)); ({ const Value t139071[] = {q2_64468}; invoke(t139070, NM(282), SITE(94731), t139071, uint32_t(1)); }); }), Value(0.3)}; invoke(t139068, NM(296), SITE(94732), t139069, uint32_t(2)); }); }), get(get(K_64467, NM(186), SITE(94733)), NM(48), SITE(94734)), t_64469}; invoke(t139066, NM(249), SITE(94735), t139067, uint32_t(3)); }); });
}
// mixc2 55607
Value w10235(const Call& c) { Globals& G = *now_; (void)c;     Value a2_64508 = c[0]; Value b_64509 = c[1]; Value t_64510 = c[2]; 
return listed({({ const Value t139124[] = {element(a2_64508, 0.0), element(b_64509, 0.0), t_64510}; call(G.mix3_225, undefined, t139124, uint32_t(3)); }), ({ const Value t139125[] = {element(a2_64508, 1.0), element(b_64509, 1.0), t_64510}; call(G.mix3_225, undefined, t139125, uint32_t(3)); }), ({ const Value t139126[] = {element(a2_64508, 2.0), element(b_64509, 2.0), t_64510}; call(G.mix3_225, undefined, t139126, uint32_t(3)); })});
}
// joshua 56999
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65052 = c[0]; 
Value m3_65053 = Value(array());
(void)f10329(0.0, 0.0, ((num(({ const Value t140238[] = {s2_65052, Value(1.0)}; call(G.hash_228, undefined, t140238, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_65053, s2_65052);
return ({ const Value t140239 = global(NM(50), SITE(95426)); ({ const Value t140240[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {m3_65053})}; invoke(t140239, NM(443), SITE(95427), t140240, uint32_t(2)); }); });
}
// vineyards 63044
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65985 = c[0]; Value X_65986 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t142724[] = {sd_65985, Value(1424.0), Value((num(X_65986) / 1500.0))}; call(G.noise_229, undefined, t142724, uint32_t(3)); })))));
}
// species 63594
Value w10546(const Call& c) { (void)c;     Value r_66256 = c[0]; 
return (less(r_66256, Value(0.16), 0) ? listed({TX(1824), Value(4.0), Value(9.0)}) : (less(r_66256, Value(0.4), 0) ? listed({TX(7442), Value(0.8), Value(1.8)}) : listed({TX(114), Value(0.7), Value(3.4)})));
}
// iceposts 63972
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_66455 = c[0]; Value q2_66456 = c[1]; Value T5_66457 = c[2]; 
Value P15_66458 = f128(K_66455, T5_66457, undefined);
(void)({ const Value t143566 = listed({listed({TX(7464), Value((-8.0))}), listed({TX(7465), Value(0.0)}), listed({TX(7466), Value(8.0)})}); ({ const Value t143567[] = {Value(function(w10592, "", 1, {P15_66458}, 2))}; invoke(t143566, NM(21), SITE(97452), t143567, uint32_t(1)); }); });
if (truthy(({ const Value t143568[] = {K_66455}; call(G.out4_2045, undefined, t143568, uint32_t(1)); }))) {
{
(void)({ const Value t143569[] = {K_66455, q2_66456, Value(2.0), made(SHAPE(213), {Value((-1.0)), TX(76)})}; call(G.one3_2048, undefined, t143569, uint32_t(4)); });
(void)({ const Value t143570[] = {K_66455, q2_66456, Value(3.0), made(SHAPE(213), {Value((-1.0)), TX(665)}), Value(1.0)}; call(G.one3_2048, undefined, t143570, uint32_t(5)); });
}
}
return undefined;
}
// function 64159
Value w10616(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_66569 = c.fn->held_()[0]; const Value down5_66570 = c.fn->held_()[1]; const Value flat11_66571 = c.fn->held_()[2]; const Value tall2_66572 = c.fn->held_()[3];  Value X_66573 = c[0]; Value z_66574 = c[1]; Value base10_66575 = c[2]; Value k_66576 = c[3]; Value sd_66577 = c[4]; 
double off3_66578 = Jmax(0.0, (num(z_66574) - 36.0)); double n3_66579 = ({ double t143840 = ({ double t143838 = (num(({ const Value t143836[] = {sd_66577, k_66576, Value((num(X_66573) / ((num(z_66574) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t143836, uint32_t(3)); })) * 0.6); (t143838 + (num(({ const Value t143837[] = {sd_66577, add(k_66576, Value(40.0)), Value((num(X_66573) / ((num(z_66574) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t143837, uint32_t(3)); })) * 0.28)); }); (t143840 + (num(({ const Value t143839[] = {sd_66577, add(k_66576, Value(80.0)), Value((num(X_66573) / ((num(z_66574) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t143839, uint32_t(3)); })) * 0.12)); }); Value side7_66580 = ({ const Value t143841[] = {Value(((num(({ const Value t143842[] = {sd_66577, Value(610.0), Value((num(X_66573) / 2600.0))}; call(G.noise_229, undefined, t143842, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t143841, uint32_t(3)); }); Value near13_66581 = add(add(base10_66575, Value(({ double t143844 = ((Jmin(off3_66578, 620.0) * num((less(side7_66580, Value(0.0), 1) ? up6_66569 : down5_66570))) * num(side7_66580)); (t143844 * num(({ const Value t143843[] = {Value(off3_66578), Value(0.0), flat11_66571}; call(G.ease_227, undefined, t143843, uint32_t(3)); }))); }))), Value(((off3_66578 * 0.035) * n3_66579)));
if (less(z_66574, Value(500.0), 0)) {
return near13_66581;
}
Value open11_66582 = ({ const Value t143845[] = {({ const Value t143846[] = {sd_66577, add(Value(614.0), k_66576), Value((num(X_66573) / (num(z_66574) * 1.5)))}; call(G.noise_229, undefined, t143846, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_227, undefined, t143845, uint32_t(3)); }); double r_66583 = (1.0 - std::fabs(num(({ const Value t143847[] = {sd_66577, k_66576, Value((num(X_66573) / ((num(z_66574) * 0.55) + 300.0)))}; call(G.noise_229, undefined, t143847, uint32_t(3)); })))); double far7_66584 = ({ Value t143850 = add(base10_66575, Value((({ double t143848 = (num(z_66574) * num(tall2_66572)); (t143848 * (0.28 + (0.72 * num(open11_66582)))); }) * ((0.45 + ((0.55 * r_66583) * r_66583)) + (0.22 * n3_66579))))); (num(t143850) - (less(side7_66580, Value(0.0), 0) ? ({ double t143849 = (num(down5_66570) * 260.0); (t143849 * (-num(side7_66580))); }) : 0.0)); });
return ({ const Value t143851[] = {near13_66581, Value(far7_66584), ({ const Value t143852[] = {Value(std::log(num(z_66574))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_227, undefined, t143852, uint32_t(3)); })}; call(G.mix3_225, undefined, t143851, uint32_t(3)); });
}
// function 65891
Value w10762(const Call& c) { (void)c;     Value a2_67329 = c[0]; 
return listed({listed({a2_67329, Value(0.0)}), listed({add(a2_67329, Value(0.1)), Value(0.34)}), listed({add(a2_67329, Value(0.3)), Value(0.4)})});
}
// function 66449
Value w10825(const Call& c) { (void)c;   const Value k_67668 = c.fn->held_()[0];  Value R4_67670 = c[0]; 
return Value((truthy(element(R4_67670, k_67668)) ? 1.0 : 0.0));
}
// function 68584
Value w10975(const Call& c) { (void)c;     Value a2_68279 = c[0]; Value b_68280 = c[1]; 
return Value(({ Value t147956 = element(b_68280, 1.0); (num(t147956) - num(element(a2_68279, 1.0))); }));
}
// cliffhouse 68619
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value K_68301 = c[0]; Value i_68302 = c[1]; Value T5_68303 = c[2]; 
Value P15_68304 = ({ const Value t147997[] = {K_68301, T5_68303, made(SHAPE(1321), {({ const Value t147998 = K_68301; ({ const Value t147999[] = {Value(0.95), get(T5_68303, NM(250), SITE(100112))}; invoke(t147998, NM(30), SITE(100113), t147999, uint32_t(2)); }); }), Value((less(({ const Value t148000 = T5_68303; ({ const Value t148001[] = {Value(1.0)}; invoke(t148000, NM(152), SITE(100114), t148001, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t147997, uint32_t(3)); }); Value s2_68305 = get(i_68302, NM(131), SITE(100115)); Value l_68306 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_68308 = 0.0;
for (; (e_68308 <= 10.0); (e_68308 = (e_68308 + 1.0))) {
(void)({ const Value t148003 = l_68306; ({ const Value t148004[] = {listed({Value(((-66.0) + (e_68308 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t148005[] = {s2_68305, Value(e_68308)}; call(G.hash_228, undefined, t148005, uint32_t(2)); })))))})}; invoke(t148003, NM(2), SITE(100116), t148004, uint32_t(1)); }); });
} }
(void)({ const Value t148006 = l_68306; ({ const Value t148007[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t148006, NM(2), SITE(100117), t148007, uint32_t(7)); }); });
(void)({ const Value t148008[] = {K_68301, P15_68304, l_68306, G.RED10_2235, Value(9.0), Value(0.28)}; call(G.beds_2245, undefined, t148008, uint32_t(6)); });
(void)({ const Value t148009 = P15_68304; ({ const Value t148010[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t148009, NM(260), SITE(100118), t148010, uint32_t(3)); }); });
Value st4_68307 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_68309 = 0.0;
for (; (e_68309 < 9.0); (e_68309 = (e_68309 + 1.0))) {
{
double a2_68310 = ((-40.0) + (e_68309 * 9.4)); double h4_68311 = (4.0 + (6.0 * num(({ const Value t148012[] = {s2_68305, Value(e_68309), Value(4.0)}; call(G.hash_228, undefined, t148012, uint32_t(3)); })))); double w_68312 = (6.0 + (2.6 * num(({ const Value t148013[] = {s2_68305, Value(e_68309), Value(5.0)}; call(G.hash_228, undefined, t148013, uint32_t(3)); }))));
if ((e_68309 == 3.0)) {
{
(void)({ const Value t148014 = P15_68304; ({ const Value t148015[] = {Value(a2_68310), Value(14.0), Value(6.0), Value(13.0), st4_68307, Value(5.0)}; invoke(t148014, NM(270), SITE(100119), t148015, uint32_t(6)); }); });
(void)({ const Value t148016 = P15_68304; ({ const Value t148017[] = {Value((a2_68310 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1326), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t148016, NM(269), SITE(100120), t148017, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t148018 = P15_68304; ({ const Value t148019[] = {Value(a2_68310), Value(14.0), Value(w_68312), Value(h4_68311), (truthy(double(i32(e_68309) & i32(1.0))) ? st4_68307 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t148018, NM(107), SITE(100121), t148019, uint32_t(5)); }); });
(void)({ const Value t148020 = P15_68304; ({ const Value t148021[] = {Value((a2_68310 + 1.4)), Value(15.4), Value(2.0), Value(((h4_68311 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1326), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t148020, NM(269), SITE(100122), t148021, uint32_t(10)); }); });
}
} }
(void)({ const Value t148022 = P15_68304; ({ const Value t148023[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t148022, NM(261), SITE(100123), t148023, uint32_t(3)); }); });
(void)({ const Value t148024 = P15_68304; ({ const Value t148025[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t148024, NM(267), SITE(100124), t148025, uint32_t(3)); }); });
return undefined;
}
// function 69381
Value w11041(const Call& c) { (void)c;     Value a2_68729 = c[0]; 
return listed({listed({Value((num(a2_68729) - 18.0)), Value((53.0 - ((num(a2_68729) - 10.0) * 0.3)))}), listed({a2_68729, Value((-6.0))})});
}
// byWater 69752
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value K_68960 = c[0]; Value q2_68961 = c[1]; 
return ({ const Value t149981[] = {K_68960, made(SHAPE(1702), {get(q2_68961, NM(77), SITE(101320)), Value(118.0)})}; call(G.wet3_2025, undefined, t149981, uint32_t(2)); });
}
// lobe 72306
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70274 = c[0]; Value x_70275 = c[1]; Value y_70276 = c[2]; Value rx_70277 = c[3]; Value ry_70278 = c[4]; Value t153184 = c[5]; if (t153184.undef()) t153184 = Value(14.0); Value n3_70279 = t153184; Value t153185 = c[6]; if (t153185.undef()) t153185 = Value(0.16); Value rough_70280 = t153185; 
Value l_70281 = Value(array());
{ double e_70282 = 0.0;
for (; less(Value(e_70282), n3_70279, 0); (e_70282 = (e_70282 + 1.0))) {
{
double a2_70283 = ({ double t153187 = (e_70282 / num(n3_70279)); (t153187 * G.TAU37_2307); }); double k_70284 = ({ double t153191 = (1.0 - num(rough_70280)); (t153191 + ({ double t153190 = ({ double t153189 = (2.0 * num(rough_70280)); (t153189 * num(({ const Value t153188[] = {s2_70274, Value(e_70282), n3_70279}; call(G.hash_228, undefined, t153188, uint32_t(3)); }))); }); (t153190 * (truthy(double(i32(e_70282) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t153192 = l_70281; ({ const Value t153193[] = {listed({add(x_70275, Value(((std::cos(a2_70283) * num(rx_70277)) * k_70284))), Value(Jmax(0.01, num(add(y_70276, Value(((std::sin(a2_70283) * num(ry_70278)) * k_70284))))))})}; invoke(t153192, NM(2), SITE(103348), t153193, uint32_t(1)); }); });
}
} }
return l_70281;
}
// on13 73012
Value f11444(Value q3_70814, Value c2_70806, Value e_70808) { 
(void)({ const Value t153962 = c2_70806; invoke(t153962, NM(174), SITE(103692), nullptr, uint32_t(0)); });
(void)({ const Value t153963 = e_70808; ({ const Value t153964[] = {Value(function(w11445, "", 2, {c2_70806}, 2))}; invoke(t153963, NM(21), SITE(103693), t153964, uint32_t(1)); }); });
(void)({ const Value t153965 = c2_70806; invoke(t153965, NM(179), SITE(103694), nullptr, uint32_t(0)); });
(void)({ const Value t153966 = q3_70814; set(c2_70806, NM(25), t153966, SITE(103695)); t153966; });
(void)({ const Value t153967 = c2_70806; invoke(t153967, NM(176), SITE(103696), nullptr, uint32_t(0)); });
return undefined;
}
// weddingtaxi 73205
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_70956 = c[0]; Value q2_70957 = c[1]; Value T5_70958 = c[2]; 
Value P15_70959 = ({ const Value t154461[] = {K_70956, q2_70957, T5_70958}; call(G.straight2_2352, undefined, t154461, uint32_t(3)); });
(void)({ const Value t154462[] = {K_70956, q2_70957, made(SHAPE(1793), {TX(1106), get(q2_70957, NM(77), SITE(103991)), Value(4.9), TX(8055), TX(8056)})}; call(G.van_2366, undefined, t154462, uint32_t(3)); });
{ double e_70960 = 0.0;
for (; (e_70960 < 9.0); (e_70960 = (e_70960 + 1.0))) {
(void)({ const Value t154464 = P15_70959; ({ const Value t154465[] = {Value(((-2.2) + (e_70960 * 0.55))), Value((2.22 + (0.12 * double(i32(e_70960) & i32(1.0))))), Value(0.13), ({ const Value t154466 = T5_70958; ({ const Value t154467[] = {({ Value t154468 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t154468, Jmod(e_70960, 3.0)); })}; invoke(t154466, NM(176), SITE(103992), t154467, uint32_t(1)); }); }), Value(true)}; invoke(t154464, NM(246), SITE(103993), t154465, uint32_t(5)); }); });
} }
{ double j_70961 = 0.0;
for (; (j_70961 < 7.0); (j_70961 = (j_70961 + 1.0))) {
{
Value X_70962 = ({ Value t154470 = add(get(q2_70957, NM(77), SITE(103994)), Value(3.4)); add(t154470, Value((j_70961 * 0.9))); }); double t_70963 = ({ double t154471 = (num(get(K_70956, NM(148), SITE(103995))) * 4.4); (t154471 + j_70961); });
if (truthy(double(i32(j_70961) & i32(1.0)))) { (void)({ const Value t154472 = K_70956; ({ const Value t154473[] = {X_70962, get(q2_70957, NM(133), SITE(103996)), ({ Obj* t154474 = object(4); copyInto(t154474, ({ const Value t154475 = K_70956; ({ const Value t154476[] = {({ Value t154477 = get(q2_70957, NM(135), SITE(103997)); add(t154477, Value(j_70961)); })}; invoke(t154475, NM(368), SITE(103998), t154476, uint32_t(1)); }); })); t154474->put(NM(138), TX(1015)); t154474->put(NM(136), ({ 0.0; undefined; })); t154474->put(NM(139), Value(((std::sin((t_70963 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t154474}; })}; invoke(t154472, NM(151), SITE(103999), t154473, uint32_t(3)); }); });
 } else { (void)({ Value t154479 = get(q2_70957, NM(133), SITE(104000)); Value t154480 = ({ Value t154478 = get(q2_70957, NM(135), SITE(104001)); add(t154478, Value(j_70961)); }); f2715(K_70956, X_70962, t154479, t154480, made(SHAPE(1304), {Value(t_70963), Value((truthy(Jmod(j_70961, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 73628
Value w11525(const Call& c) { (void)c;     Value a2_71242 = c[0]; 
return listed({listed({Value((num(a2_71242) * 0.6)), Value(8.0)}), listed({Value((num(a2_71242) * 1.15)), Value(3.2)})});
}
// shoreline 74259
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value K_71600 = c[0]; Value i_71601 = c[1]; Value T5_71602 = c[2]; Value d_71603 = c[3]; 
Value z_71604 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t156506[] = {get(get(K_71600, NM(144), SITE(105384)), NM(131), SITE(105385)), Value(620.0), Value((num(get(i_71601, NM(77), SITE(105386))) / 900.0))}; call(G.noise_229, undefined, t156506, uint32_t(3)); })))))), d_71603); double m3_71605 = ({ Value t156507 = get(K_71600, NM(196), SITE(105387)); (num(t156507) / num(add(z_71604, get(K_71600, NM(300), SITE(105388))))); });
return ({ Obj* t156508 = object(4); copyInto(t156508, T5_71602); t156508->put(NM(133), z_71604); t156508->put(NM(250), Value(m3_71605)); t156508->put(NM(108), ({ const Value t156509 = K_71600; ({ const Value t156510[] = {get(i_71601, NM(77), SITE(105389)), z_71604}; invoke(t156509, NM(311), SITE(105390), t156510, uint32_t(2)); }); })); Value{t156508}; });
}
// grain 74930
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71799 = c[0]; 
const Value t157068 = S37_71799; needObject(t157068); Value P15_71800 = get(t157068, NM(663), SITE(105729)); Value mat5_71801 = get(t157068, NM(255), SITE(105730));
(void)({ const Value t157069[] = {S37_71799, Value(0.0), Value(4.0), Value(2.1), ({ const Value t157070 = S37_71799; ({ const Value t157071[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157070, NM(946), SITE(105731), t157071, uint32_t(2)); }); })}; call(G.tarp_6627, undefined, t157069, uint32_t(5)); });
(void)({ const Value t157072 = S37_71799; ({ const Value t157073[] = {Value(function(w11637, "", 0, {S37_71799, P15_71800, mat5_71801}, 2))}; invoke(t157072, NM(1064), SITE(105732), t157073, uint32_t(1)); }); });
(void)({ const Value t157074[] = {S37_71799, Value((-0.4))}; call(G.seller_2407, undefined, t157074, uint32_t(2)); });
(void)({ const Value t157075[] = {S37_71799, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2408, undefined, t157075, uint32_t(2)); });
(void)({ const Value t157076 = S37_71799; ({ const Value t157077[] = {Value(0.2), Value(1.95)}; invoke(t157076, NM(1572), SITE(105733), t157077, uint32_t(2)); }); });
return undefined;
}
// function 74933
Value w11637(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71799 = c.fn->held_()[0]; const Value P15_71800 = c.fn->held_()[1]; const Value mat5_71801 = c.fn->held_()[2];   
{ double e_71802 = 0.0;
for (; (e_71802 < 6.0); (e_71802 = (e_71802 + 1.0))) {
(void)({ double t157081 = ((-1.7) + (e_71802 * 0.68)); Value t157082 = ({ Value t157080 = G.GRAIN2_2404; element(t157080, Jmod(double(i32(num(({ double t157079 = e_71802; add(Value(t157079), get(S37_71799, NM(135), SITE(105734))); }))) & i32(7.0)), 5.0)); }); f2780(S37_71799, t157081, t157082, 0.62, (0.5 + (0.14 * double(i32(e_71802) & i32(1.0))))); });
} }
(void)({ const Value t157083 = P15_71800; ({ const Value t157084[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t157085[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_71801, undefined, t157085, uint32_t(1)); })}; invoke(t157083, NM(107), SITE(105735), t157084, uint32_t(5)); }); });
return undefined;
}
// function 77013
Value w11809(const Call& c) { (void)c;     Value a2_72765 = c[0]; 
return listed({listed({a2_72765, Value(14.9)}), listed({a2_72765, Value(15.6)})});
}
// spirit 77260
Value w11830(const Call& c) { Globals& G = *now_; (void)c;     Value K_72939 = c[0]; Value q2_72940 = c[1]; Value T5_72941 = c[2]; 
const Value t160240 = T5_72941; needObject(t160240); Value m3_72942 = get(t160240, NM(250), SITE(107653)); Value P15_72943 = ({ const Value t160241[] = {K_72939, get(T5_72941, NM(7), SITE(107654)), get(T5_72941, NM(8), SITE(107655)), m3_72942, get(T5_72941, NM(254), SITE(107656))}; call(G.pen5_2429, undefined, t160241, uint32_t(5)); }); Value f3_72944 = get(T5_72941, NM(176), SITE(107657)); const Value t160242 = K_72939; needObject(t160242); Value c2_72945 = get(t160242, NM(154), SITE(107658)); Value time_72946 = get(t160242, NM(148), SITE(107659));
(void)({ const Value t160243 = T5_72941; ({ const Value t160244[] = {get(T5_72941, NM(7), SITE(107660)), get(T5_72941, NM(8), SITE(107661)), Value(0.7)}; invoke(t160243, NM(330), SITE(107662), t160244, uint32_t(3)); }); });
(void)({ const double t160245 = 0.9; set(c2_72945, NM(177), Value(t160245), SITE(107663)); t160245; });
(void)({ const Value t160246 = P15_72943; ({ const Value t160247[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t160248[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72944, undefined, t160248, uint32_t(1)); })}; invoke(t160246, NM(107), SITE(107664), t160247, uint32_t(5)); }); });
(void)({ const Value t160249 = P15_72943; ({ const Value t160250[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t160251[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72944, undefined, t160251, uint32_t(1)); })}; invoke(t160249, NM(107), SITE(107665), t160250, uint32_t(5)); }); });
(void)({ const Value t160252 = P15_72943; ({ const Value t160253[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t160254[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_72944, undefined, t160254, uint32_t(1)); })}; invoke(t160252, NM(107), SITE(107666), t160253, uint32_t(5)); }); });
(void)({ const Value t160255 = P15_72943; ({ const Value t160256[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t160257 = K_72939; ({ const Value t160258[] = {({ const Value t160259 = K_72939; ({ const Value t160260[] = {({ const Value t160261 = get(K_72939, NM(186), SITE(107667)); ({ const Value t160262[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t160261, NM(282), SITE(107668), t160262, uint32_t(1)); }); }), G.WARM14_2420, Value((0.8 * num(get(get(K_72939, NM(186), SITE(107669)), NM(218), SITE(107670)))))}; invoke(t160259, NM(249), SITE(107671), t160260, uint32_t(3)); }); })}; invoke(t160257, NM(248), SITE(107672), t160258, uint32_t(1)); }); })}; invoke(t160255, NM(107), SITE(107673), t160256, uint32_t(5)); }); });
(void)({ const Value t160263 = P15_72943; ({ const Value t160264[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t160265[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_72944, undefined, t160265, uint32_t(1)); })}; invoke(t160263, NM(501), SITE(107674), t160264, uint32_t(2)); }); });
(void)({ const Value t160266 = P15_72943; ({ const Value t160267[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t160268[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_72944, undefined, t160268, uint32_t(1)); })}; invoke(t160266, NM(501), SITE(107675), t160267, uint32_t(3)); }); });
(void)({ const Value t160269 = P15_72943; ({ const Value t160270[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t160271[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_72944, undefined, t160271, uint32_t(1)); }), Value(false)}; invoke(t160269, NM(246), SITE(107676), t160270, uint32_t(5)); }); });
if (less(get(get(K_72939, NM(186), SITE(107677)), NM(218), SITE(107678)), Value(0.01), 1)) {
(void)({ const Value t160272[] = {K_72939, ({ const Value t160273 = P15_72943; ({ const Value t160274[] = {Value(0.0)}; invoke(t160273, NM(108), SITE(107679), t160274, uint32_t(1)); }); }), ({ const Value t160275 = P15_72943; ({ const Value t160276[] = {Value(1.6)}; invoke(t160275, NM(256), SITE(107680), t160276, uint32_t(1)); }); }), Value((1.6 * num(m3_72942))), G.WARM14_2420, Value((0.4 * num(get(get(K_72939, NM(186), SITE(107681)), NM(218), SITE(107682)))))}; call(G.glow3_2430, undefined, t160272, uint32_t(6)); });
}
{ double e_72947 = 0.0;
for (; (e_72947 < 3.0); (e_72947 = (e_72947 + 1.0))) {
{
Value u_72948 = f60(time_72946, 0.2, e_72947, Value(3.0), undefined);
(void)({ Value t160285 = ({ const Value t160278 = P15_72943; ({ const Value t160279[] = {Value((0.55 + (std::sin(({ double t160280 = (num(u_72948) * 6.0); (t160280 + e_72947); })) * 0.1)))}; invoke(t160278, NM(108), SITE(107683), t160279, uint32_t(1)); }); }); Value t160286 = ({ const Value t160281 = P15_72943; ({ const Value t160282[] = {Value((1.4 + (num(u_72948) * 1.5)))}; invoke(t160281, NM(256), SITE(107684), t160282, uint32_t(1)); }); }); double t160287 = ((0.05 + (num(u_72948) * 0.18)) * num(m3_72942)); Value t160288 = ({ const Value t160283 = K_72939; ({ const Value t160284[] = {get(get(K_72939, NM(186), SITE(107685)), NM(289), SITE(107686)), G.WHITE13_2419, Value(0.3)}; invoke(t160283, NM(249), SITE(107687), t160284, uint32_t(3)); }); }); double t160289 = (0.3 * (1.0 - num(u_72948))); f68(c2_72945, t160285, t160286, t160287, t160288, Value(t160289), Value(e_72947)); });
}
} }
return undefined;
}
// top3 77626
double f11860(double a2_73238) { 
double u_73239 = ((a2_73238 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_73239) * (1.0 - u_73239)));
}
// silk 78400
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_73443 = c[0]; Value P15_73444 = c[1]; Value a2_73445 = c[2]; Value b_73446 = c[3]; Value q2_73447 = c[4]; Value t161490 = c[5]; if (t161490.undef()) t161490 = Value(0.3); Value s2_73448 = t161490; 
const Value t161491 = K_73443; needObject(t161491); Value c2_73449 = get(t161491, NM(154), SITE(108525)); Value x_73450 = ({ const Value t161492 = P15_73444; ({ const Value t161493[] = {a2_73445}; invoke(t161492, NM(108), SITE(108526), t161493, uint32_t(1)); }); }); Value y_73451 = ({ Value t161497 = ({ const Value t161494 = P15_73444; ({ const Value t161495[] = {b_73446}; invoke(t161494, NM(256), SITE(108527), t161495, uint32_t(1)); }); }); add(t161497, Value((0.5 * std::sin(({ double t161496 = (num(get(K_73443, NM(148), SITE(108528))) * 1.3); (t161496 + (num(a2_73445) * 2.0)); }))))); }); Value n3_73452 = get(get(K_73443, NM(186), SITE(108529)), NM(218), SITE(108530));
if (less(n3_73452, Value(0.02), 1)) {
(void)({ const Value t161498[] = {K_73443, x_73450, y_73451, Value((1.3 * num(get(P15_73444, NM(250), SITE(108531))))), q2_73447, Value((0.4 * num(n3_73452)))}; call(G.glow3_2430, undefined, t161498, uint32_t(6)); });
}
(void)({ const Value t161499 = c2_73449; invoke(t161499, NM(174), SITE(108532), nullptr, uint32_t(0)); });
(void)({ const Value t161500 = c2_73449; ({ const Value t161501[] = {x_73450, y_73451, Value(({ double t161502 = (num(s2_73448) * 0.82); (t161502 * num(get(P15_73444, NM(250), SITE(108533)))); })), Value((num(s2_73448) * num(get(P15_73444, NM(250), SITE(108534))))), Value(0.0), Value(0.0), Value(G.TAU41_2499)}; invoke(t161500, NM(175), SITE(108535), t161501, uint32_t(7)); }); });
(void)({ const Value t161511 = ({ const Value t161503 = K_73443; ({ const Value t161504[] = {({ const Value t161505 = K_73443; ({ const Value t161506[] = {({ const Value t161507 = get(K_73443, NM(186), SITE(108536)); ({ const Value t161508[] = {q2_73447}; invoke(t161507, NM(282), SITE(108537), t161508, uint32_t(1)); }); }), ({ const Value t161509 = K_73443; ({ const Value t161510[] = {q2_73447, G.WHITE14_2500, Value(0.25)}; invoke(t161509, NM(249), SITE(108538), t161510, uint32_t(3)); }); }), n3_73452}; invoke(t161505, NM(249), SITE(108539), t161506, uint32_t(3)); }); }), Value(0.96)}; invoke(t161503, NM(248), SITE(108540), t161504, uint32_t(2)); }); }); set(c2_73449, NM(25), t161511, SITE(108541)); t161511; });
(void)({ const Value t161512 = c2_73449; invoke(t161512, NM(176), SITE(108542), nullptr, uint32_t(0)); });
if (less(get(P15_73444, NM(250), SITE(108543)), Value(5.0), 1)) {
{
(void)({ const Value t161513 = get(P15_73444, NM(254), SITE(108544)); set(c2_73449, NM(173), t161513, SITE(108545)); t161513; });
(void)({ const Value t161514 = c2_73449; invoke(t161514, NM(178), SITE(108546), nullptr, uint32_t(0)); });
(void)({ const Value t161515 = P15_73444; ({ const Value t161516[] = {listed({listed({listed({a2_73445, Value((num(b_73446) - num(s2_73448)))}), listed({a2_73445, Value(((num(b_73446) - num(s2_73448)) - 0.28))})})}), ({ const Value t161517 = K_73443; ({ const Value t161518[] = {({ const Value t161519 = get(K_73443, NM(186), SITE(108547)); ({ const Value t161520[] = {q2_73447}; invoke(t161519, NM(282), SITE(108548), t161520, uint32_t(1)); }); })}; invoke(t161517, NM(248), SITE(108549), t161518, uint32_t(1)); }); }), Value(0.8)}; invoke(t161515, NM(261), SITE(108550), t161516, uint32_t(3)); }); });
}
}
return undefined;
}
// win3 78968
Value f11921(double a2_73627, double b_73628, double w_73629, double h5_73630, Value k_73631, Value P15_73619, Value K_73616, Value sh3_73624, Value pale2_73622) { Globals& G = *now_; 
(void)({ const Value t162161 = P15_73619; ({ const Value t162162[] = {listed({listed({Value((a2_73627 - w_73629)), Value(b_73628)}), listed({Value((a2_73627 - w_73629)), Value(((b_73628 + h5_73630) - w_73629))}), listed({Value((a2_73627 - w_73629)), Value((b_73628 + h5_73630)), Value(a2_73627), Value((b_73628 + h5_73630))}), listed({Value((a2_73627 + w_73629)), Value((b_73628 + h5_73630)), Value((a2_73627 + w_73629)), Value(((b_73628 + h5_73630) - w_73629))}), listed({Value((a2_73627 + w_73629)), Value(b_73628)})}), (less(k_73631, Value(0.7), 0) ? ({ const Value t162163[] = {K_73616, k_73631}; call(G.pane3_2428, undefined, t162163, uint32_t(2)); }) : sh3_73624)}; invoke(t162161, NM(501), SITE(108926), t162162, uint32_t(2)); }); });
(void)({ const Value t162164 = P15_73619; ({ const Value t162165[] = {listed({listed({listed({Value(a2_73627), Value(b_73628)}), listed({Value(a2_73627), Value((b_73628 + h5_73630))})}), listed({listed({Value((a2_73627 - w_73629)), Value((b_73628 + (h5_73630 * 0.5)))}), listed({Value((a2_73627 + w_73629)), Value((b_73628 + (h5_73630 * 0.5)))})})}), pale2_73622, Value(0.8)}; invoke(t162164, NM(261), SITE(108927), t162165, uint32_t(3)); }); });
return undefined;
}
// nightmarket 79383
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value K_73941 = c[0]; Value i_73942 = c[1]; Value T5_73943 = c[2]; 
const Value t163084 = T5_73943; needObject(t163084); Value r_73944 = get(t163084, NM(152), SITE(109450)); Value P15_73945 = ({ const Value t163085[] = {K_73941, i_73942, T5_73943}; call(G.PT_2506, undefined, t163085, uint32_t(3)); }); const Value t163086 = K_73941; needObject(t163086); Value L3_73946 = get(t163086, NM(186), SITE(109451)); Value c2_73947 = get(t163086, NM(154), SITE(109452)); Value time_73948 = get(t163086, NM(148), SITE(109453)); double t_73949 = Jmod((Jmod(num(get(get(K_73941, NM(146), SITE(109454)), NM(147), SITE(109455))), 24.0) + 24.0), 24.0); Value open11_73950 = ({ Value t163089 = ({ const Value t163087[] = {Value(t_73949), Value(16.2), Value(17.6)}; call(G.ease_227, undefined, t163087, uint32_t(3)); }); add(t163089, Value(((1.0 - num(({ const Value t163088[] = {Value(t_73949), Value(1.0), Value(2.4)}; call(G.ease_227, undefined, t163088, uint32_t(3)); }))) * ((t_73949 < 12.0) ? 1.0 : 0.0)))); }); Value q2_73951 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_73952 = 2.0;
for (; (y_73952 >= 0.0); (y_73952 = (y_73952 - 1.0))) {
{ double e_73953 = 0.0;
for (; (e_73953 < 11.0); (e_73953 = (e_73953 + 1.0))) {
{
double a2_73954 = ({ double t163092 = ((-24.0) + (e_73953 * 4.4)); (t163092 + (double(i32(y_73952) & i32(1.0)) * 2.2)); }); double b_73955 = (y_73952 * 0.5);
(void)({ const Value t163093 = P15_73945; ({ const Value t163094[] = {listed({listed({Value(a2_73954), Value((b_73955 + 2.1))}), listed({Value((a2_73954 + 2.0)), Value((b_73955 + 3.3))}), listed({Value((a2_73954 + 4.0)), Value((b_73955 + 2.1))})}), ({ const Value t163095 = T5_73943; ({ const Value t163096[] = {element(q2_73951, Jmod(num(({ double t163098 = ({ double t163097 = (e_73953 * 3.0); (t163097 + y_73952); }); add(Value(t163098), get(i_73942, NM(131), SITE(109456))); })), 5.0))}; invoke(t163095, NM(255), SITE(109457), t163096, uint32_t(1)); }); })}; invoke(t163093, NM(260), SITE(109458), t163094, uint32_t(2)); }); });
(void)({ const Value t163099 = P15_73945; ({ const Value t163100[] = {listed({listed({listed({Value((a2_73954 + 0.1)), Value(b_73955)}), listed({Value((a2_73954 + 0.1)), Value((b_73955 + 2.1))})}), listed({listed({Value((a2_73954 + 3.9)), Value(b_73955)}), listed({Value((a2_73954 + 3.9)), Value((b_73955 + 2.1))})})}), ({ const Value t163101 = T5_73943; ({ const Value t163102[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t163101, NM(255), SITE(109459), t163102, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T5_73943, NM(250), SITE(109460))))))}; invoke(t163099, NM(261), SITE(109461), t163100, uint32_t(3)); }); });
if ((y_73952 == 0.0)) {
{
(void)({ const Value t163103 = P15_73945; ({ const Value t163104[] = {Value((a2_73954 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t163105 = T5_73943; ({ const Value t163106[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t163105, NM(255), SITE(109462), t163106, uint32_t(1)); }); })}; invoke(t163103, NM(107), SITE(109463), t163104, uint32_t(5)); }); });
if (less(open11_73950, Value(0.5), 1)) {
{ double k_73956 = 0.0;
for (; (k_73956 < 6.0); (k_73956 = (k_73956 + 1.0))) {
(void)({ const Value t163108 = P15_73945; ({ const Value t163109[] = {Value(((a2_73954 + 0.7) + (k_73956 * 0.5))), Value(1.05), Value(0.18), ({ const Value t163110 = T5_73943; ({ const Value t163111[] = {({ Value t163113 = G.FRUIT3_2486; element(t163113, Jmod(({ double t163112 = e_73953; (t163112 + k_73956); }), 5.0)); })}; invoke(t163110, NM(255), SITE(109464), t163111, uint32_t(1)); }); }), Value(false)}; invoke(t163108, NM(246), SITE(109465), t163109, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_73950, Value(0.02), 1) && less(get(L3_73946, NM(218), SITE(109466)), Value(0.01), 1))) {
{
(void)({ const Value t163117 = ({ const Value t163114 = K_73941; ({ const Value t163115[] = {G.WARM15_2501, Value(({ double t163116 = (0.34 * num(open11_73950)); (t163116 * num(get(L3_73946, NM(218), SITE(109467)))); }))}; invoke(t163114, NM(248), SITE(109468), t163115, uint32_t(2)); }); }); set(c2_73947, NM(25), t163117, SITE(109469)); t163117; });
(void)({ const Value t163118 = c2_73947; invoke(t163118, NM(174), SITE(109470), nullptr, uint32_t(0)); });
(void)({ const Value t163119 = c2_73947; ({ const Value t163120[] = {({ const Value t163121 = P15_73945; ({ const Value t163122[] = {Value(a2_73954)}; invoke(t163121, NM(108), SITE(109471), t163122, uint32_t(1)); }); }), ({ const Value t163123 = P15_73945; ({ const Value t163124[] = {Value((b_73955 + 2.1))}; invoke(t163123, NM(256), SITE(109472), t163124, uint32_t(1)); }); })}; invoke(t163119, NM(181), SITE(109473), t163120, uint32_t(2)); }); });
(void)({ const Value t163125 = c2_73947; ({ const Value t163126[] = {({ const Value t163127 = P15_73945; ({ const Value t163128[] = {Value((a2_73954 + 4.0))}; invoke(t163127, NM(108), SITE(109474), t163128, uint32_t(1)); }); }), ({ const Value t163129 = P15_73945; ({ const Value t163130[] = {Value((b_73955 + 2.1))}; invoke(t163129, NM(256), SITE(109475), t163130, uint32_t(1)); }); })}; invoke(t163125, NM(180), SITE(109476), t163126, uint32_t(2)); }); });
(void)({ const Value t163131 = c2_73947; ({ const Value t163132[] = {({ const Value t163133 = P15_73945; ({ const Value t163134[] = {Value((a2_73954 + 4.0))}; invoke(t163133, NM(108), SITE(109477), t163134, uint32_t(1)); }); }), ({ const Value t163135 = P15_73945; ({ const Value t163136[] = {Value(b_73955)}; invoke(t163135, NM(256), SITE(109478), t163136, uint32_t(1)); }); })}; invoke(t163131, NM(180), SITE(109479), t163132, uint32_t(2)); }); });
(void)({ const Value t163137 = c2_73947; ({ const Value t163138[] = {({ const Value t163139 = P15_73945; ({ const Value t163140[] = {Value(a2_73954)}; invoke(t163139, NM(108), SITE(109480), t163140, uint32_t(1)); }); }), ({ const Value t163141 = P15_73945; ({ const Value t163142[] = {Value(b_73955)}; invoke(t163141, NM(256), SITE(109481), t163142, uint32_t(1)); }); })}; invoke(t163137, NM(180), SITE(109482), t163138, uint32_t(2)); }); });
(void)({ const Value t163143 = c2_73947; invoke(t163143, NM(176), SITE(109483), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_73950, Value(0.3), 1)) {
{
{ double e_73957 = 0.0;
for (; (e_73957 < 9.0); (e_73957 = (e_73957 + 1.0))) {
(void)({ const Value t163145 = K_73941; ({ const Value t163146[] = {Value(({ double t163149 = ({ double t163147 = (num(get(i_73942, NM(77), SITE(109484))) - 22.0); (t163147 + (e_73957 * 5.2)); }); (t163149 + (2.0 * std::sin(({ double t163148 = (num(time_73948) * 0.15); (t163148 + (e_73957 * 2.0)); })))); })), Value((num(get(i_73942, NM(133), SITE(109485))) - 1.8)), ({ Obj* t163150 = object(5); copyInto(t163150, ({ const Value t163151 = K_73941; ({ const Value t163152[] = {Value(({ double t163153 = Jmod(num(get(i_73942, NM(131), SITE(109486))), 60.0); (t163153 + e_73957); }))}; invoke(t163151, NM(368), SITE(109487), t163152, uint32_t(1)); }); })); t163150->put(NM(139), Value(((std::cos(({ double t163154 = (num(time_73948) * 0.15); (t163154 + (e_73957 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t163150->put(NM(136), (truthy(Jmod(e_73957, 3.0)) ? Value(({ double t163155 = (num(time_73948) * 2.4); (t163155 + e_73957); })) : ({ 0.0; undefined; }))); t163150->put(NM(57), ((Jmod(e_73957, 4.0) == 0.0) ? TX(664) : ({ 0.0; undefined; }))); t163150->put(NM(158), Value(((Jmod(e_73957, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t163150}; })}; invoke(t163145, NM(151), SITE(109488), t163146, uint32_t(3)); }); });
} }
{ double j_73958 = 0.0;
for (; (j_73958 < 3.0); (j_73958 = (j_73958 + 1.0))) {
{ double e_73959 = 0.0;
for (; (e_73959 < 4.0); (e_73959 = (e_73959 + 1.0))) {
{
Value u_73960 = ({ double t163158 = e_73959; f60(time_73948, 0.2, t163158, Value(4.0), Value((j_73958 * 0.1))); });
(void)({ Value t163167 = ({ const Value t163159 = P15_73945; ({ const Value t163160[] = {add(Value(((-15.0) + (j_73958 * 14.0))), u_73960)}; invoke(t163159, NM(108), SITE(109489), t163160, uint32_t(1)); }); }); Value t163168 = ({ const Value t163161 = P15_73945; ({ const Value t163162[] = {Value((1.4 + (4.4 * num(u_73960))))}; invoke(t163161, NM(256), SITE(109490), t163162, uint32_t(1)); }); }); double t163169 = ({ double t163163 = (0.3 + (1.2 * num(u_73960))); (t163163 * num(get(T5_73943, NM(250), SITE(109491)))); }); Value t163170 = ({ const Value t163164 = K_73941; ({ const Value t163165[] = {get(L3_73946, NM(289), SITE(109492)), G.WARM15_2501, Value((0.3 * num(get(L3_73946, NM(218), SITE(109493)))))}; invoke(t163164, NM(249), SITE(109494), t163165, uint32_t(3)); }); }); double t163171 = ({ double t163166 = (0.34 * num(open11_73950)); (t163166 * (1.0 - num(u_73960))); }); f68(c2_73947, t163167, t163168, t163169, t163170, Value(t163171), Value(e_73959)); });
}
} }
} }
if (less(get(L3_73946, NM(218), SITE(109495)), Value(0.01), 1)) {
{
(void)({ const Value t163172[] = {K_73941, P15_73945, ({ const Value t163173 = global(NM(169), SITE(109496)); ({ const Value t163174[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11960, "", 2, {}, 2))}; invoke(t163173, NM(125), SITE(109497), t163174, uint32_t(2)); }); }), G.WARM15_2501, open11_73950, Value(2.2)}; call(G.lampRow_2484, undefined, t163172, uint32_t(6)); });
(void)({ const Value t163175[] = {K_73941, ({ const Value t163176 = P15_73945; ({ const Value t163177[] = {Value(0.0)}; invoke(t163176, NM(108), SITE(109498), t163177, uint32_t(1)); }); }), ({ const Value t163178 = P15_73945; ({ const Value t163179[] = {Value(3.0)}; invoke(t163178, NM(256), SITE(109499), t163179, uint32_t(1)); }); }), Value((27.0 * num(get(T5_73943, NM(250), SITE(109500))))), G.WARM15_2501, Value(((0.3 * num(get(L3_73946, NM(218), SITE(109501)))) * num(open11_73950)))}; call(G.glow3_2430, undefined, t163175, uint32_t(6)); });
}
}
}
}
(void)({ r_73944; undefined; });
return undefined;
}
// function 79410
Value w11960(const Call& c) { (void)c;     Value __73961 = c[0]; Value e_73962 = c[1]; 
return listed({Value(((-22.0) + (num(e_73962) * 4.4))), Value(2.0)});
}
// S8 79800
Value w11994(const Call& c) { (void)c;     Value w_74252 = c[0]; Value d_74253 = c[1]; Value h4_74254 = c[2]; Value at15_74255 = c[3]; Value m3_74256 = restArgs(c, 4); 
return made(SHAPE(1836), {listed({w_74252, d_74253, h4_74254}), at15_74255, m3_74256});
}
// day11 81313
Value w12124(const Call& c) { (void)c;     Value e_75098 = c[0]; 
return Value(less(get(e_75098, NM(218), SITE(111450)), Value(0.6), 0));
}
// plain4 81320
Value w12131(const Call& c) { (void)c;     Value t166363 = c[0]; if (t166363.undef()) t166363 = Value(object()); const Value t166364 = t166363; needObject(t166364); Value t166365 = get(t166364, NM(468), SITE(111462)); if (t166365.undef()) t166365 = Value(260.0); Value low9_75108 = t166365; Value t166366 = get(t166364, NM(3092), SITE(111463)); if (t166366.undef()) t166366 = Value(1.4); Value bumps_75109 = t166366; Value t166367 = get(t166364, NM(675), SITE(111464)); if (t166367.undef()) t166367 = Value(0.002); Value lift6_75110 = t166367; 
return Value(function(w12132, "", 5, {bumps_75109, lift6_75110, low9_75108}, 2));
}
// function 81320
Value w12132(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_75109 = c.fn->held_()[0]; const Value lift6_75110 = c.fn->held_()[1]; const Value low9_75108 = c.fn->held_()[2];  Value X_75111 = c[0]; Value z_75112 = c[1]; Value base10_75113 = c[2]; Value k_75114 = c[3]; Value sd_75115 = c[4]; 
Value n3_75116 = ({ const Value t166368[] = {sd_75115, k_75114, X_75111, z_75112}; call(G.roll2_2585, undefined, t166368, uint32_t(4)); }); double off3_75117 = Jmax(0.0, (num(z_75112) - 45.0));
double h4_75118 = (num(({ Value t166372 = add(base10_75113, Value(({ double t166370 = (num(({ const Value t166369[] = {Value(off3_75117), Value(10.0), Value(160.0)}; call(G.ease_227, undefined, t166369, uint32_t(3)); })) * num(bumps_75109)); (t166370 * ((num(n3_75116) * 1.6) - 0.2)); }))); add(t166372, Value(({ double t166371 = (off3_75117 * num(lift6_75110)); (t166371 * (0.5 + (0.8 * num(n3_75116)))); }))); })) - (Jmin(num(z_75112), 2600.0) * 0.0008));
if (less(z_75112, Value(9000.0), 1)) {
{
double r_75119 = (1.0 - std::fabs(num(({ const Value t166373[] = {sd_75115, add(k_75114, Value(100.0)), Value((num(X_75111) / ((num(z_75112) * 0.16) + 900.0)))}; call(G.noise_229, undefined, t166373, uint32_t(3)); })))); Value on13_75120 = ({ const Value t166374[] = {({ const Value t166375[] = {sd_75115, add(k_75114, Value(160.0)), Value((num(X_75111) / 21000.0))}; call(G.noise_229, undefined, t166375, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_227, undefined, t166374, uint32_t(3)); });
(void)(h4_75118 = ({ double t166377 = h4_75118; (t166377 + ({ double t166376 = ((num(low9_75108) * (less(z_75112, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_75120)); (t166376 * ((0.22 + (0.78 * Jpow(r_75119, 3.0))) + (0.14 * num(n3_75116)))); })); }));
}
}
return Value(h4_75118);
}
// harvest 81374
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value e_75207 = c[0]; 
return ({ const Value t166473 = ({ const Value t166471[] = {e_75207}; call(G.dryDay2_2581, undefined, t166471, uint32_t(1)); }); !truthy(t166473) ? t166473 : Value((({ Value t166472 = get(e_75207, NM(348), SITE(111470)); equal(t166472, ({ 0.0; undefined; })); }) || (less(get(e_75207, NM(348), SITE(111471)), Value(22.0), 1) && less(get(e_75207, NM(348), SITE(111472)), Value(105.0), 0)))); });
}
// species 83656
Value w12300(const Call& c) { (void)c;     Value r_75615 = c[0]; 
return (less(r_75615, Value(0.5), 0) ? listed({TX(7597), Value(7.0), Value(12.0)}) : (less(r_75615, Value(0.7), 0) ? listed({TX(1092), Value(2.4), Value(4.0)}) : listed({TX(8310), Value(7.0), Value(12.0)})));
}
// col 84562
Value f12359(Value d_75849, Value css12_75836, Value K_75832, Value L3_75837) { 
return ({ const Value t167854[] = {({ const Value t167855 = K_75832; ({ const Value t167856[] = {({ const Value t167857 = K_75832; ({ const Value t167858[] = {d_75849, ({ const Value t167859 = L3_75837; ({ const Value t167860[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t167859, NM(282), SITE(112217), t167860, uint32_t(1)); }); })}; invoke(t167857, NM(299), SITE(112218), t167858, uint32_t(2)); }); }), get(L3_75837, NM(78), SITE(112219)), Value(0.1)}; invoke(t167855, NM(249), SITE(112220), t167856, uint32_t(3)); }); })}; call(css12_75836, undefined, t167854, uint32_t(1)); });
}
// cinema 84846
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value K_76057 = c[0]; Value i_76058 = c[1]; Value T5_76059 = c[2]; 
Value P15_76060 = ({ const Value t168362[] = {K_76057, i_76058, T5_76059}; call(G.begin_2673, undefined, t168362, uint32_t(3)); }); Value mat5_76061 = ({ const Value t168363[] = {K_76057}; call(G.near6_2426, undefined, t168363, uint32_t(1)); }); const Value t168364 = K_76057; needObject(t168364); Value c2_76062 = get(t168364, NM(154), SITE(112530)); Value L3_76063 = get(t168364, NM(186), SITE(112531)); Value time_76064 = get(t168364, NM(148), SITE(112532)); Value col_76065 = ({ Value t168366 = G.NEON3_2424; element(t168366, ({ Value t168365 = G.TUBES_2668; element(t168365, Jmod(num(get(i_76058, NM(131), SITE(112533))), 3.0)); })); }); Value wall5_76066 = ({ const Value t168367[] = {({ Value t168368 = G.PASTEL_2666; element(t168368, Jmod(double(i32(num(get(i_76058, NM(131), SITE(112534)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_76061, undefined, t168367, uint32_t(1)); });
(void)({ const Value t168369 = P15_76060; ({ const Value t168370[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall5_76066}; invoke(t168369, NM(107), SITE(112535), t168370, uint32_t(5)); }); });
(void)({ const Value t168371 = P15_76060; ({ const Value t168372[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall5_76066}; invoke(t168371, NM(260), SITE(112536), t168372, uint32_t(2)); }); });
(void)({ const Value t168373 = P15_76060; ({ const Value t168374[] = {({ const Value t168375 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t168376[] = {Value(function(w12379, "", 1, {}, 2))}; invoke(t168375, NM(16), SITE(112537), t168376, uint32_t(1)); }); }), ({ const Value t168377[] = {({ Value t168378 = G.TRIM_2667; element(t168378, Jmod(num(get(i_76058, NM(131), SITE(112538))), 5.0)); })}; call(mat5_76061, undefined, t168377, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T5_76059, NM(250), SITE(112539))))))}; invoke(t168373, NM(261), SITE(112540), t168374, uint32_t(3)); }); });
(void)({ const Value t168379 = P15_76060; ({ const Value t168380[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t168381[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_76061, undefined, t168381, uint32_t(1)); })}; invoke(t168379, NM(260), SITE(112541), t168380, uint32_t(2)); }); });
Value t_76067 = listed({TX(16), TX(1672), TX(1673), TX(1672), TX(1940), TX(16), TX(6765)}); double n3_76068 = 7.0;
{ double e_76070 = 0.0;
for (; (e_76070 < n3_76068); (e_76070 = (e_76070 + 1.0))) {
(void)({ const Value t168383[] = {K_76057, P15_76060, element(t_76067, e_76070), Value(0.0), Value((16.9 - (e_76070 * 1.75))), Value(1.5), col_76065, Value((({ double t168384 = Jmod(std::floor((num(time_76064) * 3.0)), 24.0); (t168384 == e_76070); }) ? 0.5 : 1.0))}; call(G.neonText2_2432, undefined, t168383, uint32_t(8)); });
} }
(void)({ const Value t168385[] = {K_76057, P15_76060, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2424, NM(924), SITE(112542)), Value(1.4)}; call(G.tube4_2431, undefined, t168385, uint32_t(5)); });
(void)({ const Value t168386 = P15_76060; ({ const Value t168387[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t168388[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_76061, undefined, t168388, uint32_t(1)); })}; invoke(t168386, NM(107), SITE(112543), t168387, uint32_t(5)); }); });
(void)({ const Value t168391 = ({ const Value t168389 = K_76057; ({ const Value t168390[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_76063, NM(218), SITE(112544)))))}; invoke(t168389, NM(248), SITE(112545), t168390, uint32_t(2)); }); }); set(c2_76062, NM(25), t168391, SITE(112546)); t168391; });
(void)({ const Value t168392 = c2_76062; ({ const Value t168393[] = {({ const Value t168394 = P15_76060; ({ const Value t168395[] = {Value((-9.3))}; invoke(t168394, NM(108), SITE(112547), t168395, uint32_t(1)); }); }), ({ const Value t168396 = P15_76060; ({ const Value t168397[] = {Value(5.1)}; invoke(t168396, NM(256), SITE(112548), t168397, uint32_t(1)); }); }), Value((18.6 * num(get(T5_76059, NM(250), SITE(112549))))), Value((1.5 * num(get(T5_76059, NM(250), SITE(112550)))))}; invoke(t168392, NM(44), SITE(112551), t168393, uint32_t(4)); }); });
(void)({ const Value t168398 = P15_76060; ({ const Value t168399[] = {({ Value t168400 = listed({TX(8346), TX(8347), TX(8348)}); element(t168400, Jmod(num(get(i_76058, NM(131), SITE(112552))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t168401 = K_76057; ({ const Value t168402[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t168401, NM(248), SITE(112553), t168402, uint32_t(1)); }); })}; invoke(t168398, NM(37), SITE(112554), t168399, uint32_t(5)); }); });
(void)({ const Value t168403 = P15_76060; ({ const Value t168404[] = {TX(8349), Value(0.0), Value(3.62), Value(0.5), ({ const Value t168405 = K_76057; ({ const Value t168406[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t168405, NM(248), SITE(112555), t168406, uint32_t(1)); }); })}; invoke(t168403, NM(37), SITE(112556), t168404, uint32_t(5)); }); });
(void)({ const Value t168407[] = {K_76057, P15_76060, ({ const Value t168408 = global(NM(169), SITE(112557)); ({ const Value t168409[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w12380, "", 2, {}, 2))}; invoke(t168408, NM(125), SITE(112558), t168409, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_76064) * 6.0))))), Value(0.5)}; call(G.lampRow_2484, undefined, t168407, uint32_t(6)); });
(void)({ const Value t168410 = P15_76060; ({ const Value t168411[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t168412 = K_76057; ({ const Value t168413[] = {({ const Value t168414 = K_76057; ({ const Value t168415[] = {({ const Value t168416 = L3_76063; ({ const Value t168417[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t168416, NM(282), SITE(112559), t168417, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_76063, NM(218), SITE(112560)))))}; invoke(t168414, NM(249), SITE(112561), t168415, uint32_t(3)); }); })}; invoke(t168412, NM(248), SITE(112562), t168413, uint32_t(1)); }); })}; invoke(t168410, NM(107), SITE(112563), t168411, uint32_t(5)); }); });
(void)({ const Value t168418 = P15_76060; ({ const Value t168419[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t168420[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_76061, undefined, t168420, uint32_t(1)); })}; invoke(t168418, NM(107), SITE(112564), t168419, uint32_t(5)); }); });
{ double e_76073 = 0.0;
for (; (e_76073 < 4.0); (e_76073 = (e_76073 + 1.0))) {
(void)({ const Value t168422 = K_76057; ({ const Value t168423[] = {Value(({ double t168424 = (num(get(i_76058, NM(77), SITE(112565))) - 5.4); (t168424 + (e_76073 * 1.1)); })), Value((num(get(i_76058, NM(133), SITE(112566))) - 1.6)), ({ Obj* t168425 = object(2); copyInto(t168425, ({ const Value t168426 = K_76057; ({ const Value t168427[] = {Value(({ double t168428 = Jmod(num(get(i_76058, NM(131), SITE(112567))), 91.0); (t168428 + e_76073); }))}; invoke(t168426, NM(368), SITE(112568), t168427, uint32_t(1)); }); })); t168425->put(NM(139), Value(1.0)); Value{t168425}; })}; invoke(t168422, NM(151), SITE(112569), t168423, uint32_t(3)); }); });
} }
(void)({ const Value t168429[] = {K_76057, i_76058, Value((num(get(i_76058, NM(133), SITE(112570))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8350), Value(1.0)})})}; call(G.cars4_2676, undefined, t168429, uint32_t(4)); });
return undefined;
}
// function 85367
Value w12421(const Call& c) { (void)c;     Value __76405 = c[0]; Value e_76406 = c[1]; 
return listed({Value(((-9.6) + (num(e_76406) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_76406)) & i32(1.0)))))});
}
// gullflock 85543
Value w12435(const Call& c) { Globals& G = *now_; (void)c;     Value K_76514 = c[0]; Value q2_76515 = c[1]; Value T5_76516 = c[2]; 
double n3_76517 = (9.0 + double(i32((num(({ const Value t170034 = T5_76516; ({ const Value t170035[] = {Value(1.0)}; invoke(t170034, NM(152), SITE(113504), t170035, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_76518 = ((((std::fabs(({ Value t170036 = get(K_76514, NM(77), SITE(113505)); (num(t170036) - num(get(q2_76515, NM(77), SITE(113506)))); })) < 26.0) && less(get(K_76514, NM(182), SITE(113507)), Value(14.0), 1)) && less(get(q2_76515, NM(133), SITE(113508)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_76518; undefined; });
{ double j_76519 = 0.0;
for (; (j_76519 < n3_76517); (j_76519 = (j_76519 + 1.0))) {
{
Value X_76520 = ({ Value t170043 = ({ Value t170040 = get(q2_76515, NM(77), SITE(113509)); add(t170040, Value(((num(({ const Value t170038 = T5_76516; ({ const Value t170039[] = {Value((3.0 + j_76519))}; invoke(t170038, NM(152), SITE(113510), t170039, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t170043, Value(((std::sin(({ double t170042 = (num(get(K_76514, NM(148), SITE(113512))) * 0.5); (t170042 + (j_76519 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t170041 = (num(get(K_76514, NM(148), SITE(113511))) * 3.0); (t170041 + j_76519); }))) : 0.0))); }); double z_76521 = ({ Value t170046 = get(q2_76515, NM(133), SITE(113513)); (num(t170046) - (4.0 * num(({ const Value t170044 = T5_76516; ({ const Value t170045[] = {Value((30.0 + j_76519))}; invoke(t170044, NM(152), SITE(113514), t170045, uint32_t(1)); }); })))); }); const Value t170048 = listOf(({ const Value t170047[] = {K_76514, X_76520, Value(z_76521)}; call(G.foot4_2475, undefined, t170047, uint32_t(3)); })); Value x_76522 = element(t170048, 0.0); Value y_76523 = element(t170048, 1.0); Value m3_76524 = element(t170048, 2.0); Value P15_76525 = ({ const Value t170049[] = {K_76514, x_76522, y_76523, m3_76524, get(T5_76516, NM(254), SITE(113515)), Value((less(({ const Value t170050 = T5_76516; ({ const Value t170051[] = {Value((50.0 + j_76519))}; invoke(t170050, NM(152), SITE(113516), t170051, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t170049, uint32_t(6)); });
(void)({ const Value t170052 = P15_76525; ({ const Value t170053[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t170054 = T5_76516; ({ const Value t170055[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t170054, NM(176), SITE(113517), t170055, uint32_t(1)); }); }), Value(less(m3_76524, Value(7.0), 1))}; invoke(t170052, NM(501), SITE(113518), t170053, uint32_t(3)); }); });
(void)({ const Value t170056 = P15_76525; ({ const Value t170057[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t170058 = T5_76516; ({ const Value t170059[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t170058, NM(176), SITE(113519), t170059, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_76524))))}; invoke(t170056, NM(261), SITE(113520), t170057, uint32_t(3)); }); });
}
} }
return undefined;
}
// cabrio 85654
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value K_76620 = c[0]; Value q2_76621 = c[1]; Value T5_76622 = c[2]; 
Value old3_76623 = ({ const Value t170284 = T5_76622; ({ const Value t170285[] = {Value(1.0)}; invoke(t170284, NM(152), SITE(113685), t170285, uint32_t(1)); }); });
(void)({ const Value t170286[] = {K_76620, made(SHAPE(460), {(less(old3_76623, Value(0.4), 0) ? TX(228) : Value((less(old3_76623, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_76621, NM(77), SITE(113686)), Value(1.0), Value(0.0), Value(5.0), ({ Value t170287 = G.COATS4_2678; element(t170287, double(i32(num(get(q2_76621, NM(135), SITE(113687)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_76621, NM(133), SITE(113688))) - 0.6)), (less(get(q2_76621, NM(133), SITE(113691)), Value(52.0), 0) ? get(get(K_76620, NM(144), SITE(113689)), NM(40), SITE(113690)) : Value(function(w12449, "", 1, {K_76620, q2_76621}, 2)))}; call(G.park_2677, undefined, t170286, uint32_t(4)); });
if (less(({ const Value t170288 = T5_76622; ({ const Value t170289[] = {Value(2.0)}; invoke(t170288, NM(152), SITE(113692), t170289, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t170290 = K_76620; ({ const Value t170291[] = {Value((num(get(q2_76621, NM(77), SITE(113693))) - 3.0)), get(q2_76621, NM(133), SITE(113694)), ({ Obj* t170292 = object(3); copyInto(t170292, ({ const Value t170293 = K_76620; ({ const Value t170294[] = {get(q2_76621, NM(135), SITE(113695))}; invoke(t170293, NM(368), SITE(113696), t170294, uint32_t(1)); }); })); t170292->put(NM(57), TX(665)); t170292->put(NM(139), Value(1.0)); Value{t170292}; })}; invoke(t170290, NM(151), SITE(113697), t170291, uint32_t(3)); }); });
}
return undefined;
}
// function 87278
Value w12561(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77280 = c.fn->held_()[0]; const Value P15_77283 = c.fn->held_()[1];  Value l_77291 = c[0]; Value e_77292 = c[1]; 
return ({ const Value t172174[] = {K_77280, P15_77283, l_77291, Value(0.0), Value((17.6 - (num(e_77292) * 1.9))), Value(1.6), get(G.NEON3_2424, NM(835), SITE(114869))}; call(G.neonText2_2432, undefined, t172174, uint32_t(7)); });
}
// reach4 89886
Value w12805(const Call& c) { (void)c;     Value v_78467 = c[0]; Value t175513 = c[1]; if (t175513.undef()) t175513 = Value(0.0); Value a2_78468 = t175513; 
Value u_78469 = add(v_78467, Value((Jmax(0.0, num(a2_78468)) * 0.8)));
return Value(({ double t175514 = ((num(u_78469) * 1.42) + 7.0); Jmax(t175514, Jmin(13.0, ((num(u_78469) * 3.0) + 6.0))); }));
}
// W9 90538
double f12867(double u_78773, Value w_78766) { 
return (num(w_78766) * ((0.34 + (0.16 * Jpow(((2.0 * u_78773) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_78773) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// function 90718
Value w12883(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78897 = c.fn->held_()[0];  Value k_78899 = c[0]; Value i_78900 = c[1]; 
return listed({({ const Value t176278[] = {get(w_78897, NM(131), SITE(117133)), Value(7900.0), i_78900}; call(G.hash_228, undefined, t176278, uint32_t(3)); }), k_78899});
}
// cloth2 91119
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79153 = c[0]; Value w_79154 = c[1]; 
const Value t176873 = E2_79153; needObject(t176873); Value K_79155 = get(t176873, NM(1016), SITE(117380)); Value P15_79156 = get(t176873, NM(663), SITE(117381)); Value t_79157 = get(t176873, NM(147), SITE(117382)); Value C6_79158 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_79159 = 0.0;
for (; ({ double t176875 = i_79159; (t176875 < ((num(w_79154) / 0.75) - 1.0)); }); (i_79159 = (i_79159 + 1.0))) {
{
double x_79160 = ({ double t176876 = (((-num(w_79154)) / 2.0) + 0.5); (t176876 + (i_79159 * 0.75)); }); double s2_79161 = (0.06 * std::sin(({ double t176877 = (num(t_79157) * 1.1); (t176877 + (i_79159 * 0.8)); }))); double h4_79162 = (0.7 + (0.5 * num(({ const Value t176878[] = {Value(i_79159), Value(5.0)}; call(G.hash_228, undefined, t176878, uint32_t(2)); })))); double y_79163 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_79160) / num(w_79154)), 2.0))));
(void)({ const Value t176879 = P15_79156; ({ const Value t176880[] = {listed({listed({Value(x_79160), Value(y_79163)}), listed({Value((x_79160 + 0.56)), Value(y_79163)}), listed({Value(((x_79160 + 0.54) + s2_79161)), Value((y_79163 - h4_79162))}), listed({Value(((x_79160 + 0.02) + s2_79161)), Value((y_79163 - h4_79162))})}), ({ const Value t176881 = E2_79153; ({ const Value t176882[] = {element(C6_79158, ((Jmod(num(({ double t176884 = (i_79159 * 3.0); add(Value(t176884), get(E2_79153, NM(135), SITE(117384))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t176883 = (i_79159 * 3.0); add(Value(t176883), get(E2_79153, NM(135), SITE(117383))); }))), 5.0)))}; invoke(t176881, NM(188), SITE(117385), t176882, uint32_t(1)); }); }), Value(true)}; invoke(t176879, NM(260), SITE(117386), t176880, uint32_t(3)); }); });
}
} }
return undefined;
}
// may 91583
Value w12994(const Call& c) { (void)c;   const Value h4_79362 = c.fn->held_()[0]; const Value w_79361 = c.fn->held_()[1];  Value X_79370 = c[0]; Value z_79371 = c[1]; 
return Value((f3126(h4_79362, X_79370, z_79371, get(w_79361, NM(131), SITE(117746))) - 10.0));
}
// function 93706
Value w13067(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79547 = c.fn->held_()[0];  Value q2_79548 = c[0]; 
return ({ const Value t177677[] = {K_79547, Value((num(get(q2_79548, NM(120), SITE(117982))) - 3.0)), add(get(q2_79548, NM(121), SITE(117983)), Value(3.0))}; call(G.spanIn_3013, undefined, t177677, uint32_t(3)); });
}
// observatory 95911
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K_80358 = c[0]; Value i_80359 = c[1]; Value T5_80360 = c[2]; 
Value P15_80361 = ({ const Value t179980[] = {K_80358, i_80359, T5_80360}; call(G.begin2_3094, undefined, t179980, uint32_t(3)); }); Value mat5_80362 = ({ const Value t179981[] = {K_80358, T5_80360}; call(G.matOf_3111, undefined, t179981, uint32_t(2)); }); const Value t179982 = K_80358; needObject(t179982); Value L3_80363 = get(t179982, NM(186), SITE(119287)); Value c2_80364 = get(t179982, NM(154), SITE(119288)); double a2_80365 = (0.75 + (0.15 * std::sin(num(({ double t179983 = (num(get(K_80358, NM(148), SITE(119289))) * 0.02); add(Value(t179983), get(i_80359, NM(131), SITE(119290))); })))));
(void)({ const Value t179984 = P15_80361; ({ const Value t179985[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t179986[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_80362, undefined, t179986, uint32_t(1)); })}; invoke(t179984, NM(107), SITE(119291), t179985, uint32_t(5)); }); });
(void)({ const Value t179987 = P15_80361; ({ const Value t179988[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t179989[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_80362, undefined, t179989, uint32_t(1)); })}; invoke(t179987, NM(501), SITE(119292), t179988, uint32_t(2)); }); });
(void)({ const Value t179990 = P15_80361; ({ const Value t179991[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t179992[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_80362, undefined, t179992, uint32_t(1)); })}; invoke(t179990, NM(260), SITE(119293), t179991, uint32_t(2)); }); });
double u_80366 = std::cos(a2_80365); double v_80367 = std::sin(a2_80365);
(void)({ const Value t179993 = P15_80361; ({ const Value t179994[] = {listed({f13211((-2.0), (-1.4), u_80366, v_80367), f13211(13.0, (-1.4), u_80366, v_80367), f13211(13.0, 1.4, u_80366, v_80367), f13211((-2.0), 1.4, u_80366, v_80367)}), ({ const Value t179995[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_80362, undefined, t179995, uint32_t(1)); })}; invoke(t179993, NM(260), SITE(119294), t179994, uint32_t(2)); }); });
(void)({ const Value t179996 = P15_80361; ({ const Value t179997[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t179998[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_80362, undefined, t179998, uint32_t(1)); })}; invoke(t179996, NM(107), SITE(119295), t179997, uint32_t(5)); }); });
{ double e_80371 = 0.0;
for (; (e_80371 < 5.0); (e_80371 = (e_80371 + 1.0))) {
{
(void)({ const Value t180002 = ({ const Value t180000[] = {K_80358, ({ const Value t180001[] = {get(i_80359, NM(131), SITE(119296)), Value(e_80371)}; call(G.hash_228, undefined, t180001, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2428, undefined, t180000, uint32_t(3)); }); set(c2_80364, NM(25), t180002, SITE(119297)); t180002; });
(void)({ const Value t180003 = c2_80364; ({ const Value t180004[] = {({ const Value t180005 = P15_80361; ({ const Value t180006[] = {Value(((-13.0) + (e_80371 * 5.4)))}; invoke(t180005, NM(108), SITE(119298), t180006, uint32_t(1)); }); }), ({ const Value t180007 = P15_80361; ({ const Value t180008[] = {Value(6.4)}; invoke(t180007, NM(256), SITE(119299), t180008, uint32_t(1)); }); }), Value((2.0 * num(get(P15_80361, NM(250), SITE(119300))))), Value((2.0 * num(get(P15_80361, NM(250), SITE(119301)))))}; invoke(t180003, NM(44), SITE(119302), t180004, uint32_t(4)); }); });
}
} }
(void)({ const Value t180009 = P15_80361; ({ const Value t180010[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t180009, NM(261), SITE(119303), t180010, uint32_t(3)); }); });
(void)({ Value t180013 = ({ const Value t180011[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_80362, undefined, t180011, uint32_t(1)); }); f3456(K_80358, P15_80361, 40.0, Value(9.0), Value(5.0), Value(1.1), t180013, ({ const Value t180012[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_80362, undefined, t180012, uint32_t(1)); })); });
(void)({ L3_80363; undefined; });
return undefined;
}
// higan 96627
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value d_80685 = c[0]; 
return ({ const Value t180693[] = {d_80685, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3151, undefined, t180693, uint32_t(5)); });
}
// susuki 96941
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80997 = c[0]; 
Value m3_80998 = Value(array());
{ double i_80999 = 0.0;
for (; (i_80999 < 9.0); (i_80999 = (i_80999 + 1.0))) {
{
double a2_81000 = ({ double t181233 = ((-0.5) + (i_80999 / 8.0)); (t181233 + (0.1 * (num(({ const Value t181232[] = {s2_80997, Value(i_80999)}; call(G.hash_228, undefined, t181232, uint32_t(2)); })) - 0.5))); }); double L3_81001 = (0.7 + (0.3 * num(({ const Value t181234[] = {s2_80997, Value(i_80999), Value(2.0)}; call(G.hash_228, undefined, t181234, uint32_t(3)); })))); double x_81002 = ((std::sin(a2_81000) * L3_81001) * 0.8); double y_81003 = (std::cos(a2_81000) * L3_81001);
(void)({ const Value t181235 = m3_80998; ({ const Value t181236[] = {listed({listed({Value(((a2_81000 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_81002 * 0.5)), Value((y_81003 * 0.7))}), listed({Value(x_81002), Value(y_81003)}), listed({Value(((x_81002 * 0.5) + 0.02)), Value((y_81003 * 0.68))}), listed({Value(((a2_81000 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t181235, NM(2), SITE(119956), t181236, uint32_t(1)); }); });
if (truthy(double(i32(i_80999) & i32(1.0)))) {
(void)({ const Value t181237 = m3_80998; ({ const Value t181238[] = {({ const Value t181239[] = {add(s2_80997, Value(i_80999)), Value((x_81002 * 1.06)), Value((y_81003 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2443, undefined, t181239, uint32_t(7)); })}; invoke(t181237, NM(2), SITE(119957), t181238, uint32_t(1)); }); });
}
}
} }
return ({ const Value t181240[] = {m3_80998}; call(G.many3_2439, undefined, t181240, uint32_t(1)); });
}
// function 98173
Value w13387(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81304 = c.fn->held_()[0]; const Value P15_81305 = c.fn->held_()[1]; const Value G17_81308 = c.fn->held_()[2]; const double n3_81310 = num(c.fn->held_()[3]); const Value X_81309 = c.fn->held_()[4]; const Value r_81306 = c.fn->held_()[5];   
return ({ const Value t181729[] = {K_81304, P15_81305, Value(0.0), Value((num(G17_81308) * 0.48)), Value((n3_81310 + 1.0)), X_81309, made(SHAPE(1950), {Value((7.0 + double(i32((num(({ const Value t181730[] = {Value(3.0)}; call(r_81306, undefined, t181730, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3237, undefined, t181729, uint32_t(7)); });
}
// villa 98234
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value l_81342 = restArgs(c, 0); 
return ({ Arr* t181760 = array(3); t181760->push(TX(7347)); t181760->push(G.villa__6861); spread(t181760, l_81342); const Value t181760r = call(G.whole_3217, undefined, t181760->a, uint32_t(t181760->n)); keep(t181760); t181760r; });
}
// flowerfield 100159
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value K_81887 = c[0]; Value i_81888 = c[1]; Value T5_81889 = c[2]; 
Value P15_81890 = ({ const Value t183121[] = {K_81887, T5_81889}; call(G.at7_3266, undefined, t183121, uint32_t(2)); }); const Value t183122 = K_81887; needObject(t183122); Value c2_81891 = get(t183122, NM(154), SITE(120884)); Value L3_81892 = get(t183122, NM(186), SITE(120885)); Value d_81893 = ({ const Value t183123[] = {K_81887}; call(G.dayOf2_3147, undefined, t183123, uint32_t(1)); }); Value s2_81894 = get(i_81888, NM(131), SITE(120886)); Value now4_81895 = ({ const Value t183124 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8701)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8702)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8703)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8704)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8705)})}); ({ const Value t183125[] = {Value(function(w13474, "", 1, {d_81893}, 2))}; invoke(t183124, NM(370), SITE(120887), t183125, uint32_t(1)); }); }); double W9_81896 = 27.0;
(void)({ const Value t183126 = P15_81890; ({ const Value t183127[] = {listed({listed({Value((-W9_81896)), Value(0.0)}), listed({Value(((-W9_81896) + 4.0)), Value(3.0)}), listed({Value((W9_81896 - 4.0)), Value(3.0)}), listed({Value(W9_81896), Value(0.0)}), listed({Value((W9_81896 + 2.0)), Value((-1.0))}), listed({Value(((-W9_81896) - 2.0)), Value((-1.0))})}), ({ const Value t183128 = K_81887; ({ const Value t183129[] = {({ const Value t183130 = K_81887; ({ const Value t183131[] = {({ const Value t183132 = K_81887; ({ const Value t183133[] = {({ const Value t183134 = L3_81892; ({ const Value t183135[] = {(truthy(now4_81895) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t183134, NM(282), SITE(120888), t183135, uint32_t(1)); }); })}; invoke(t183132, NM(296), SITE(120889), t183133, uint32_t(1)); }); }), get(L3_81892, NM(78), SITE(120890)), Value(0.1)}; invoke(t183130, NM(249), SITE(120891), t183131, uint32_t(3)); }); })}; invoke(t183128, NM(248), SITE(120892), t183129, uint32_t(1)); }); }), Value(false)}; invoke(t183126, NM(260), SITE(120893), t183127, uint32_t(3)); }); });
if (truthy(now4_81895)) {
{
Value q2_81898 = element(now4_81895, 2.0); double a2_81899 = ({ Value t183138 = ({ const Value t183136[] = {d_81893, element(now4_81895, 0.0), add(element(now4_81895, 0.0), Value(9.0))}; call(G.ease_227, undefined, t183136, uint32_t(3)); }); Jmin(Jmin(1.0, num(t183138)), (1.0 - num(({ const Value t183137[] = {d_81893, Value((num(element(now4_81895, 1.0)) - 8.0)), element(now4_81895, 1.0)}; call(G.ease_227, undefined, t183137, uint32_t(3)); })))); });
{ double y_81900 = 0.0;
for (; (y_81900 < 7.0); (y_81900 = (y_81900 + 1.0))) {
{
(void)({ const Value t183140 = c2_81891; invoke(t183140, NM(174), SITE(120894), nullptr, uint32_t(0)); });
{ double e_81901 = 0.0;
for (; (e_81901 < 90.0); (e_81901 = (e_81901 + 1.0))) {
{
double x_81902 = ({ double t183145 = ((-W9_81896) + (({ double t183144 = ((W9_81896 * 2.0) - (y_81900 * 1.1)); (t183144 * num(({ double t183143 = e_81901; add(Value(t183143), ({ const Value t183142[] = {s2_81894, Value(e_81901), Value(y_81900)}; call(G.hash_228, undefined, t183142, uint32_t(3)); })); }))); }) / 90.0)); (t183145 + (y_81900 * 0.55)); }); double yy_81903 = ({ double t183147 = ((-0.9) + (y_81900 * 0.62)); (t183147 + (0.2 * num(({ const Value t183146[] = {s2_81894, Value(e_81901), Value((y_81900 + 9.0))}; call(G.hash_228, undefined, t183146, uint32_t(3)); })))); }); double R4_81904 = Jmax(1.0, ({ double t183148 = (0.26 - (0.018 * y_81900)); (t183148 * num(get(P15_81890, NM(250), SITE(120895)))); }));
(void)({ const Value t183149 = c2_81891; ({ const Value t183150[] = {add(({ const Value t183151 = P15_81890; ({ const Value t183152[] = {Value(x_81902)}; invoke(t183151, NM(108), SITE(120896), t183152, uint32_t(1)); }); }), Value(R4_81904)), ({ const Value t183153 = P15_81890; ({ const Value t183154[] = {Value(yy_81903)}; invoke(t183153, NM(256), SITE(120897), t183154, uint32_t(1)); }); })}; invoke(t183149, NM(181), SITE(120898), t183150, uint32_t(2)); }); });
(void)({ const Value t183155 = c2_81891; ({ const Value t183156[] = {({ const Value t183157 = P15_81890; ({ const Value t183158[] = {Value(x_81902)}; invoke(t183157, NM(108), SITE(120899), t183158, uint32_t(1)); }); }), ({ const Value t183159 = P15_81890; ({ const Value t183160[] = {Value(yy_81903)}; invoke(t183159, NM(256), SITE(120900), t183160, uint32_t(1)); }); }), Value(R4_81904), Value(0.0), Value(G.TAU54_3138)}; invoke(t183155, NM(190), SITE(120901), t183156, uint32_t(5)); }); });
}
} }
(void)({ const Value t183169 = ({ const Value t183161 = K_81887; ({ const Value t183162[] = {({ const Value t183163 = K_81887; ({ const Value t183164[] = {({ const Value t183165 = L3_81892; ({ const Value t183166[] = {({ const Value t183167 = K_81887; ({ const Value t183168[] = {q2_81898, (truthy(double(i32(y_81900) & i32(1.0))) ? G.BLACK20_3142 : G.WHITE24_3139), Value(0.08)}; invoke(t183167, NM(249), SITE(120902), t183168, uint32_t(3)); }); })}; invoke(t183165, NM(282), SITE(120903), t183166, uint32_t(1)); }); }), get(L3_81892, NM(78), SITE(120904)), Value(0.12)}; invoke(t183163, NM(249), SITE(120905), t183164, uint32_t(3)); }); }), Value(a2_81899)}; invoke(t183161, NM(248), SITE(120906), t183162, uint32_t(2)); }); }); set(c2_81891, NM(25), t183169, SITE(120907)); t183169; });
(void)({ const Value t183170 = c2_81891; invoke(t183170, NM(176), SITE(120908), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t183171 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3698(K_81887, P15_81890, (W9_81896 - 1.0), 2.8, t183171, element(now4_81895, 3.0), undefined); });
}
}
if (truthy(({ const Value t183172 = now4_81895; !truthy(t183172) ? t183172 : Value(less(get(L3_81892, NM(278), SITE(120909)), Value(0.4), 1)); }))) {
(void)({ const Value t183173[] = {K_81887, get(i_81888, NM(77), SITE(120910)), Value((num(get(i_81888, NM(133), SITE(120911))) - 1.0)), Value(4.0), s2_81894, Value(30.0), made(SHAPE(118), {TX(665)})}; call(G.crowd_3268, undefined, t183173, uint32_t(7)); });
}
return undefined;
}
// steamfield 100424
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value K_82072 = c[0]; Value i_82073 = c[1]; Value T5_82074 = c[2]; 
Value P15_82075 = ({ const Value t183776[] = {K_82072, T5_82074}; call(G.at7_3266, undefined, t183776, uint32_t(2)); }); Value f3_82076 = ({ const Value t183777[] = {K_82072}; call(G.near6_2426, undefined, t183777, uint32_t(1)); }); Value s2_82077 = get(i_82073, NM(131), SITE(121234));
(void)({ const Value t183778 = P15_82075; ({ const Value t183779[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t183780[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_82076, undefined, t183780, uint32_t(1)); })}; invoke(t183778, NM(260), SITE(121235), t183779, uint32_t(2)); }); });
{ double e_82078 = 0.0;
for (; (e_82078 < 8.0); (e_82078 = (e_82078 + 1.0))) {
{
double a2_82079 = ((-18.0) + (e_82078 * 5.0));
(void)({ const Value t183782 = P15_82075; ({ const Value t183783[] = {Value(a2_82079), Value(0.5), Value(4.2), Value(0.5), ({ const Value t183784[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_82076, undefined, t183784, uint32_t(1)); })}; invoke(t183782, NM(107), SITE(121236), t183783, uint32_t(5)); }); });
(void)({ const Value t183785 = P15_82075; ({ const Value t183786[] = {Value((a2_82079 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t183787 = K_82072; ({ const Value t183788[] = {({ const Value t183789 = K_82072; ({ const Value t183790[] = {get(get(K_82072, NM(186), SITE(121237)), NM(289), SITE(121238)), ({ const Value t183791 = get(K_82072, NM(186), SITE(121239)); ({ const Value t183792[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t183791, NM(282), SITE(121240), t183792, uint32_t(1)); }); }), Value(0.5)}; invoke(t183789, NM(249), SITE(121241), t183790, uint32_t(3)); }); })}; invoke(t183787, NM(248), SITE(121242), t183788, uint32_t(1)); }); }), Value(false)}; invoke(t183785, NM(107), SITE(121243), t183786, uint32_t(6)); }); });
}
} }
{ double e_82080 = 0.0;
for (; (e_82080 < 6.0); (e_82080 = (e_82080 + 1.0))) {
(void)({ const Value t183794[] = {K_82072, P15_82075, Value(((-17.0) + (e_82080 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_82077, Value((e_82080 * 3.0)))}; call(G.steam_3208, undefined, t183794, uint32_t(8)); });
} }
(void)({ const Value t183795 = P15_82075; ({ const Value t183796[] = {({ Arr* t183797 = array(3); t183797->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t183797->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t183797, ({ const Value t183798 = global(NM(169), SITE(121244)); ({ const Value t183799[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w13499, "", 2, {}, 2))}; invoke(t183798, NM(125), SITE(121245), t183799, uint32_t(2)); }); })); Value{t183797}; }), ({ const Value t183800[] = {element(G.WOOD4_3255, 0.0)}; call(f3_82076, undefined, t183800, uint32_t(1)); }), Value(1.3)}; invoke(t183795, NM(261), SITE(121246), t183796, uint32_t(3)); }); });
for (Walk t183801(listed({Value((-23.0)), Value(23.0)})); t183801.next();) { Value a2_82083 = t183801.now();
(void)({ const Value t183802[] = {K_82072, P15_82075, a2_82083, Value(2.2)}; call(G.lantern_3260, undefined, t183802, uint32_t(4)); });
}
(void)({ const Value t183803[] = {K_82072, P15_82075, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8722), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(555), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate4_3165, undefined, t183803, uint32_t(9)); });
(void)({ const Value t183804 = P15_82075; ({ const Value t183805[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t183806[] = {element(G.WOOD4_3255, 1.0)}; call(f3_82076, undefined, t183806, uint32_t(1)); }), Value(1.6)}; invoke(t183804, NM(261), SITE(121247), t183805, uint32_t(3)); }); });
if (less(({ const Value t183807[] = {K_82072}; call(G.eve3_3159, undefined, t183807, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183808[] = {K_82072, P15_82075, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3164, undefined, t183808, uint32_t(8)); });
}
(void)({ const Value t183809[] = {K_82072, get(i_82073, NM(77), SITE(121248)), Value((num(get(i_82073, NM(133), SITE(121249))) - 1.0)), Value(5.0), s2_82077, Value(34.0), made(SHAPE(185), {TX(8723), TX(8723)})}; call(G.crowd_3268, undefined, t183809, uint32_t(7)); });
return undefined;
}
// hex5 100830
Value w13531(const Call& c) { (void)c;     Value q2_82295 = c[0]; 
return add(TX(1395), ({ const Value t184303 = ({ const Value t184301 = q2_82295; ({ const Value t184302[] = {Value(function(w13532, "", 1, {}, 2))}; invoke(t184301, NM(16), SITE(121516), t184302, uint32_t(1)); }); }); ({ const Value t184304[] = {TX(2)}; invoke(t184303, NM(17), SITE(121517), t184304, uint32_t(1)); }); }));
}
// cats 101023
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value K_82425 = c[0]; Value q2_82426 = c[1]; Value T5_82427 = c[2]; 
double n3_82428 = (1.0 + double(i32((num(({ const Value t184663 = T5_82427; ({ const Value t184664[] = {Value(1.0)}; invoke(t184663, NM(152), SITE(121689), t184664, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C6_82429 = listed({TX(8737), TX(84), TX(2161), TX(7532), TX(8738)});
{ Box* e_82431 = box(Value(0.0));
for (bool t184665 = false;; t184665 = true) { if (t184665) { e_82431 = box(e_82431->v); (e_82431->v = Value((num(e_82431->v) + 1.0)));
 } if (!less(e_82431->v, Value(n3_82428), 0)) break;
{
bool w_82432 = less(({ const Value t184666 = T5_82427; ({ const Value t184667[] = {add(Value(3.0), e_82431->v)}; invoke(t184666, NM(152), SITE(121690), t184667, uint32_t(1)); }); }), Value(0.35), 0);
if (w_82432) {
(void)({ const Value t184668[] = {K_82425, get(q2_82426, NM(77), SITE(121691)), get(q2_82426, NM(133), SITE(121692)), ({ double t184669 = (num(get(q2_82426, NM(135), SITE(121693))) * 3.0); add(Value(t184669), e_82431->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w13557, "", 3, {K_82425, q2_82426, C6_82429, Value(reinterpret_cast<uint64_t>(e_82431), 0)}, 2))}; call(G.goes_3270, undefined, t184668, uint32_t(8)); });
} else {
(void)({ const Value t184670 = K_82425; ({ const Value t184671[] = {TX(1323), ({ Value t184672 = get(q2_82426, NM(77), SITE(121694)); add(t184672, Value(((num(e_82431->v) - (n3_82428 / 2.0)) * 0.9))); }), get(q2_82426, NM(133), SITE(121695)), made(SHAPE(1674), {Value((less(({ const Value t184673 = T5_82427; ({ const Value t184674[] = {add(Value(6.0), e_82431->v)}; invoke(t184673, NM(152), SITE(121696), t184674, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C6_82429, ({ const Value t184675[] = {({ Value t184676 = get(q2_82426, NM(135), SITE(121697)); add(t184676, e_82431->v); }), Value(5.0)}; call(G.mod2_3213, undefined, t184675, uint32_t(2)); }))})}; invoke(t184670, NM(973), SITE(121698), t184671, uint32_t(4)); }); });
}
}
} }
Value P15_82430 = ({ const Value t184677[] = {K_82425, T5_82427}; call(G.at8_3305, undefined, t184677, uint32_t(2)); });
(void)({ const Value t184678 = P15_82430; ({ const Value t184679[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t184681 = ({ const Value t184680[] = {K_82425}; call(G.near6_2426, undefined, t184680, uint32_t(1)); }); ({ const Value t184682[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t184681, undefined, t184682, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_82430, NM(250), SITE(121699))))))}; invoke(t184678, NM(261), SITE(121700), t184679, uint32_t(3)); }); });
return undefined;
}
// postbox 101381
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value K_82708 = c[0]; Value q2_82709 = c[1]; Value T5_82710 = c[2]; 
Value P15_82711 = ({ const Value t185527[] = {K_82708, T5_82710}; call(G.at8_3305, undefined, t185527, uint32_t(2)); }); Value f3_82712 = ({ const Value t185528[] = {K_82708}; call(G.near6_2426, undefined, t185528, uint32_t(1)); }); Value old3_82713 = ({ const bool t185535 = less(({ const Value t185529 = T5_82710; ({ const Value t185530[] = {Value(1.0)}; invoke(t185529, NM(152), SITE(122207), t185530, uint32_t(1)); }); }), Value(0.4), 0); t185535 ? Value(t185535) : ({ const Value t185531 = listed({TX(1387), TX(179), TX(2334)}); ({ const Value t185532[] = {get(get(({ const Value t185533 = get(K_82708, NM(144), SITE(122208)); ({ const Value t185534[] = {get(q2_82709, NM(77), SITE(122209))}; invoke(t185533, NM(112), SITE(122210), t185534, uint32_t(1)); }); }), NM(115), SITE(122211)), NM(116), SITE(122212))}; invoke(t185531, NM(292), SITE(122213), t185532, uint32_t(1)); }); }); });
(void)({ const Value t185536 = T5_82710; ({ const Value t185537[] = {get(T5_82710, NM(7), SITE(122214)), get(T5_82710, NM(8), SITE(122215)), Value(0.4)}; invoke(t185536, NM(330), SITE(122216), t185537, uint32_t(3)); }); });
if (truthy(old3_82713)) {
{
(void)({ const Value t185538 = P15_82711; ({ const Value t185539[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t185540[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_82712, undefined, t185540, uint32_t(1)); })}; invoke(t185538, NM(107), SITE(122217), t185539, uint32_t(5)); }); });
(void)({ const Value t185541 = P15_82711; ({ const Value t185542[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t185543[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_82712, undefined, t185543, uint32_t(1)); })}; invoke(t185541, NM(107), SITE(122218), t185542, uint32_t(5)); }); });
(void)({ const Value t185544 = P15_82711; ({ const Value t185545[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t185546[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_82712, undefined, t185546, uint32_t(1)); })}; invoke(t185544, NM(501), SITE(122219), t185545, uint32_t(2)); }); });
(void)({ const Value t185547 = P15_82711; ({ const Value t185548[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t185549[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_82712, undefined, t185549, uint32_t(1)); }), Value(false)}; invoke(t185547, NM(107), SITE(122220), t185548, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t185550 = P15_82711; ({ const Value t185551[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t185552[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_82712, undefined, t185552, uint32_t(1)); })}; invoke(t185550, NM(107), SITE(122221), t185551, uint32_t(5)); }); });
(void)({ const Value t185553 = P15_82711; ({ const Value t185554[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t185555[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_82712, undefined, t185555, uint32_t(1)); })}; invoke(t185553, NM(107), SITE(122222), t185554, uint32_t(5)); }); });
(void)({ const Value t185556 = P15_82711; ({ const Value t185557[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t185558[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_82712, undefined, t185558, uint32_t(1)); }), Value(false)}; invoke(t185556, NM(107), SITE(122223), t185557, uint32_t(6)); }); });
}
}
(void)({ const Value t185559 = P15_82711; ({ const Value t185560[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t185561[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_82712, undefined, t185561, uint32_t(1)); }), Value(1.0)}; invoke(t185559, NM(261), SITE(122224), t185560, uint32_t(3)); }); });
return undefined;
}
// shovellers 101839
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value K_83050 = c[0]; Value q2_83051 = c[1]; Value T5_83052 = c[2]; 
Value P15_83053 = ({ const Value t186518[] = {K_83050, T5_83052}; call(G.at8_3305, undefined, t186518, uint32_t(2)); }); Value w_83054 = ({ const Value t186519 = K_83050; ({ const Value t186520[] = {({ const Value t186521 = K_83050; ({ const Value t186522[] = {({ const Value t186523 = get(K_83050, NM(186), SITE(122768)); ({ const Value t186524[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t186523, NM(282), SITE(122769), t186524, uint32_t(1)); }); }), get(get(K_83050, NM(186), SITE(122770)), NM(78), SITE(122771)), Value(0.1)}; invoke(t186521, NM(249), SITE(122772), t186522, uint32_t(3)); }); })}; invoke(t186519, NM(248), SITE(122773), t186520, uint32_t(1)); }); }); Value f3_83055 = ({ const Value t186525[] = {K_83050}; call(G.near6_2426, undefined, t186525, uint32_t(1)); });
(void)({ const Value t186526 = P15_83053; ({ const Value t186527[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_83054}; invoke(t186526, NM(501), SITE(122774), t186527, uint32_t(2)); }); });
{ double j_83056 = 0.0;
for (; (j_83056 < 2.0); (j_83056 = (j_83056 + 1.0))) {
{
(void)({ const Value t186529 = K_83050; ({ const Value t186530[] = {({ Value t186531 = get(q2_83051, NM(77), SITE(122775)); add(t186531, Value((j_83056 * (-1.8)))); }), get(q2_83051, NM(133), SITE(122776)), ({ Obj* t186532 = object(6); copyInto(t186532, ({ const Value t186533 = K_83050; ({ const Value t186534[] = {({ Value t186535 = get(q2_83051, NM(135), SITE(122777)); add(t186535, Value(j_83056)); })}; invoke(t186533, NM(368), SITE(122778), t186534, uint32_t(1)); }); })); t186532->put(NM(138), TX(666)); t186532->put(NM(148), Value(({ double t186536 = (num(get(K_83050, NM(148), SITE(122779))) * 0.5); (t186536 + (j_83056 * 1.6)); }))); t186532->put(NM(139), Value(1.0)); t186532->put(NM(98), Value(3.0)); t186532->put(NM(99), ({ Value t186537 = listed({TX(8752), TX(8814)}); element(t186537, j_83056); })); Value{t186532}; })}; invoke(t186529, NM(151), SITE(122780), t186530, uint32_t(3)); }); });
(void)({ const Value t186538 = P15_83053; ({ const Value t186539[] = {listed({listed({listed({Value(((j_83056 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_83056 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t186540[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_83055, undefined, t186540, uint32_t(1)); }), Value(1.3)}; invoke(t186538, NM(261), SITE(122781), t186539, uint32_t(3)); }); });
(void)({ const Value t186541 = P15_83053; ({ const Value t186542[] = {Value(((j_83056 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t186543[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_83055, undefined, t186543, uint32_t(1)); })}; invoke(t186541, NM(107), SITE(122782), t186542, uint32_t(5)); }); });
}
} }
return undefined;
}
// lark 102007
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value i_83105 = c[0]; Value T5_83106 = c[1]; 
bool on13_83107 = equal(({ const Value t186649[] = {TX(136), i_83105}; call(G.kindOf_603, undefined, t186649, uint32_t(2)); }), TX(137));
if (on13_83107) {
(void)({ const Value t186650 = G.LARK_576; set(T5_83106, NM(892), t186650, SITE(122834)); t186650; });
}
return Value(on13_83107);
}
// f3 102311
Value w13688(const Call& c) { (void)c;      
return Value(true);
}
// shore4 102364
Value w13703(const Call& c) { Globals& G = *now_; (void)c;     Value X_83286 = c[0]; Value z_83287 = c[1]; Value base10_83288 = c[2]; Value k_83289 = c[3]; Value sd_83290 = c[4]; 
Value s2_83291 = ({ const Value t186955[] = {sd_83290, X_83286}; call(G.SHORE2_3366, undefined, t186955, uint32_t(2)); }); Value n3_83292 = ({ const Value t186956[] = {sd_83290, k_83289, X_83286, Value(((num(z_83287) * 0.42) + 230.0)), Value(((num(z_83287) * 0.15) + 70.0)), Value(((num(z_83287) * 0.05) + 22.0))}; call(G.N34_3354, undefined, t186956, uint32_t(6)); });
if (less(z_83287, s2_83291, 0)) {
return ({ Value t186961 = ({ const Value t186957[] = {Value((num(base10_83288) - 0.6)), ({ const Value t186958[] = {Value(Jmax(2.2, (num(base10_83288) - 3.4))), Value(0.9), ({ const Value t186959[] = {z_83287, Value(58.0), s2_83291}; call(G.ease_227, undefined, t186959, uint32_t(3)); })}; call(G.mix3_225, undefined, t186958, uint32_t(3)); }), ({ const Value t186960[] = {z_83287, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t186960, uint32_t(3)); })}; call(G.mix3_225, undefined, t186957, uint32_t(3)); }); add(t186961, Value((0.2 * num(n3_83292)))); });
}
double cape2_83293 = (less(z_83287, Value(420.0), 1) ? (num(({ const Value t186962[] = {sd_83290, add(k_83289, Value(200.0)), Value((num(X_83286) / ((num(z_83287) * 0.5) + 500.0)))}; call(G.noise_229, undefined, t186962, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_83293 > 0.0) ? ({ double t186964 = ((1.0 - std::exp(((-cape2_83293) * 4.4))) * (110.0 + (num(z_83287) * 0.035))); (t186964 * (0.55 + (0.7 * num(({ const Value t186963[] = {sd_83290, add(k_83289, Value(100.0)), X_83286, Value(((num(z_83287) * 0.2) + 200.0))}; call(G.ribs2_3356, undefined, t186963, uint32_t(4)); }))))); }) : (-8.0)));
}
// species 102390
Value w13709(const Call& c) { (void)c;     Value r_83319 = c[0]; 
return (less(r_83319, Value(0.5), 0) ? listed({TX(2288), Value(8.0), Value(14.0)}) : (less(r_83319, Value(0.8), 0) ? listed({TX(2302), Value(8.0), Value(14.0)}) : listed({TX(2303), Value(8.0), Value(13.0)})));
}
// g2 104942
Value f13862(Value s3_84023, double e_84024, Value S37_83993, Value a2_83990, Value m3_83992, Value u_84018) { Globals& G = *now_; 
Value p_84025 = ({ const Value t188177 = S37_83993; ({ const Value t188178[] = {s3_84023}; invoke(t188177, NM(212), SITE(123822), t188178, uint32_t(1)); }); }); Value q2_84026 = ({ const Value t188179 = S37_83993; ({ const Value t188180[] = {s3_84023}; invoke(t188179, NM(352), SITE(123823), t188180, uint32_t(1)); }); });
return ({ const Value t188181[] = {add(m3_83992, s3_84023), add(({ const Value t188182[] = {p_84025, q2_84026, u_84018}; call(G.mix3_225, undefined, t188182, uint32_t(3)); }), Value(e_84024)), Value((num(({ const Value t188183[] = {({ const Value t188184 = S37_83993; ({ const Value t188185[] = {s3_84023, p_84025}; invoke(t188184, NM(197), SITE(123824), t188185, uint32_t(2)); }); }), ({ const Value t188186 = S37_83993; ({ const Value t188187[] = {s3_84023, q2_84026}; invoke(t188186, NM(197), SITE(123825), t188187, uint32_t(2)); }); }), u_84018}; call(G.mix3_225, undefined, t188183, uint32_t(3)); })) - 0.16))}; call(a2_83990, undefined, t188181, uint32_t(3)); });
}
// on13 104948
Value f13863(Value p_84027, Value q2_84028, double u_84029) { 
return ({ const Value t188188 = p_84027; ({ const Value t188189[] = {Value(function(w13864, "", 2, {q2_84028, Value(u_84029)}, 2))}; invoke(t188188, NM(16), SITE(123826), t188189, uint32_t(1)); }); });
}
// bamboo 107534
Value w14060(const Call& c) { (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value bam_85234 = c.fn->held_()[1]; const Value a2_85230 = c.fn->held_()[2]; const Value b_85231 = c.fn->held_()[3]; const Value g_85232 = c.fn->held_()[4]; const Value S37_85235 = c.fn->held_()[5];  Value A3_85312 = c[0]; Value B13_85313 = c[1]; 
return f14047(A3_85312, B13_85313, 2.3, Value(function(w14061, "", 3, {K_85229, bam_85234}, 2)), a2_85230, b_85231, g_85232, S37_85235);
}
// hall 107583
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K_85358 = c[0]; Value a2_85359 = c[1]; Value b_85360 = c[2]; 
Value g_85361 = get(get(K_85358, NM(1797), SITE(124917)), NM(318), SITE(124918));
if (truthy(({ const Value t190361 = ({ const Value t190360 = g_85361; !truthy(t190360) ? t190360 : Value(less(a2_85359, element(g_85361, 1.0), 0)); }); !truthy(t190361) ? t190361 : Value(less(b_85360, element(g_85361, 0.0), 1)); }))) {
{
if (less(a2_85359, element(g_85361, 0.0), 0)) {
(void)({ const Value t190362 = G.FENCE_3585; ({ const Value t190363[] = {K_85358, a2_85359, element(g_85361, 0.0)}; invoke(t190362, NM(1608), SITE(124919), t190363, uint32_t(3)); }); });
}
if (less(b_85360, element(g_85361, 1.0), 1)) {
(void)({ const Value t190364 = G.FENCE_3585; ({ const Value t190365[] = {K_85358, element(g_85361, 1.0), b_85360}; invoke(t190364, NM(1608), SITE(124920), t190365, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t190366 = K_85358; ({ const Value t190367[] = {a2_85359, b_85360, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t190366, NM(356), SITE(124921), t190367, uint32_t(6)); }); });
(void)({ const Value t190368 = K_85358; ({ const Value t190369[] = {a2_85359, b_85360, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t190370[] = {get(G.C2_3574, NM(3165), SITE(124922)), Value(0.9)}; call(G.dim8_3573, undefined, t190370, uint32_t(2)); })}; invoke(t190368, NM(434), SITE(124923), t190369, uint32_t(7)); }); });
return undefined;
}
// grass 109622
Value w14170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_85826 = c[0]; Value pick7_85827 = c[1]; 
return ({ const Value t191917 = self; ({ const Value t191918[] = {add(TX(712), kind3_85826), pick7_85827, Value(function(w14171, "", 2, {kind3_85826, self}, 2)), Value(1.7)}; invoke(t191917, NM(1626), SITE(125798), t191918, uint32_t(4)); }); });
}
// function 109644
Value w14173(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85840 = c[0]; Value p_85841 = c[1]; 
{ double i_85842 = 0.0;
for (; (i_85842 < 9.0); (i_85842 = (i_85842 + 1.0))) {
{
double x_85843 = ((num(({ const Value t191946[] = {p_85841, Value(i_85842), Value(21.0)}; call(G.hash_228, undefined, t191946, uint32_t(3)); })) - 0.5) * 1.1); double y_85844 = (0.45 + (0.5 * num(({ const Value t191947[] = {p_85841, Value(i_85842), Value(22.0)}; call(G.hash_228, undefined, t191947, uint32_t(3)); })))); double r_85845 = (0.035 + (0.03 * num(({ const Value t191948[] = {p_85841, Value(i_85842), Value(23.0)}; call(G.hash_228, undefined, t191948, uint32_t(3)); }))));
(void)({ const Value t191949 = c2_85840; invoke(t191949, NM(174), SITE(125812), nullptr, uint32_t(0)); });
(void)({ const Value t191950 = c2_85840; ({ const Value t191951[] = {Value(x_85843), Value(y_85844), Value((r_85845 * 1.15)), Value((r_85845 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t191950, NM(175), SITE(125813), t191951, uint32_t(7)); }); });
(void)({ const Value t191952 = (truthy(Jmod(i_85842, 2.0)) ? TX(1411) : TX(8876)); set(c2_85840, NM(25), t191952, SITE(125814)); t191952; });
(void)({ const Value t191953 = c2_85840; invoke(t191953, NM(176), SITE(125815), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 111623
Value w14505(const Call& c) { (void)c;     Value a2_87534 = c[0]; Value b_87535 = c[1]; 
return Value((num(a2_87534) - num(b_87535)));
}
// function 112159
Value w14520(const Call& c) { (void)c;     Value s2_87574 = c[0]; 
return Value((less(get(s2_87574, NM(4), SITE(127724)), Value(1.6), 1) && less(get(s2_87574, NM(197), SITE(127725)), Value(1.4), 1)));
}
// mixc11 114476
Value w14622(const Call& c) { (void)c;     Value a2_87871 = c[0]; Value b_87872 = c[1]; Value t_87873 = c[2]; 
return listed({({ Value t195288 = element(a2_87871, 0.0); add(t195288, Value((({ Value t195287 = element(b_87872, 0.0); (num(t195287) - num(element(a2_87871, 0.0))); }) * num(t_87873)))); }), ({ Value t195290 = element(a2_87871, 1.0); add(t195290, Value((({ Value t195289 = element(b_87872, 1.0); (num(t195289) - num(element(a2_87871, 1.0))); }) * num(t_87873)))); }), ({ Value t195292 = element(a2_87871, 2.0); add(t195292, Value((({ Value t195291 = element(b_87872, 2.0); (num(t195291) - num(element(a2_87871, 2.0))); }) * num(t_87873)))); })});
}
// f0 114775
Value w14660(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_88038 = c.fn->held_()[0]; const Value z_88040 = c.fn->held_()[1];  Value X_88054 = c[0]; 
return (less(side7_88038, Value(0.0), 0) ? ({ const Value t195755 = self; ({ const Value t195756[] = {X_88054, z_88040}; invoke(t195755, NM(12), SITE(128571), t195756, uint32_t(2)); }); }) : ({ const Value t195757 = self; ({ const Value t195758[] = {X_88054, z_88040}; invoke(t195757, NM(315), SITE(128572), t195758, uint32_t(2)); }); }));
}
// Q5 115733
Value f14833(Value X_88935, double off3_88936, Value h4_88937, Value C6_88889, Value at15_88881, Value o_88922, Value side7_88901, Box* gb_88917, Value g_88915, Box* ga_88916, Value to_88918) { 
Value p_88938 = ({ const Value t197568[] = {X_88935}; call(C6_88889, undefined, t197568, uint32_t(1)); }); Value u_88939 = f14830(X_88935, gb_88917, g_88915, ga_88916);
return ({ const Value t197569[] = {p_88938, ({ Value t197571 = ({ const Value t197570[] = {p_88938}; call(o_88922, undefined, t197570, uint32_t(1)); }); add(t197571, Value((num(side7_88901) * off3_88936))); }), Value(({ Value t197573 = ({ Value t197572 = get(p_88938, NM(215), SITE(130187)); add(t197572, Value((num(add(h4_88937, Value(f14832(X_88935, g_88915, to_88918)))) * num(u_88939)))); }); (num(t197573) - (less(u_88939, Value(0.999), 0) ? (0.3 * (1.0 - num(u_88939))) : 0.0)); }))}; call(at15_88881, undefined, t197569, uint32_t(3)); });
}
// function 115983
Value w14872(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89248 = c.fn->held_()[0]; const Value ch2_89210 = c.fn->held_()[1];  Value e_89249 = c[0]; 
return Value(({ double t198096 = std::fabs(({ Value t198095 = get(e_89249, NM(77), SITE(130658)); (num(t198095) - f14871(q2_89248, ch2_89210)); })); less(Value(t198096), add(get(G.STOP_774, NM(125), SITE(130659)), Value(20.0)), 0); }));
}
// function 116242
Value w14905(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0];  Value t_89412 = c[0]; 
return Value((((equal(get(t_89412, NM(56), SITE(131357)), TX(56)) && !truthy(get(t_89412, NM(119), SITE(131358)))) && ({ Value t198623 = get(i_89304, NM(108), SITE(131359)); less(t198623, add(get(t_89412, NM(77), SITE(131360)), Value(70.0)), 1); })) && ({ Value t198624 = get(i_89304, NM(108), SITE(131361)); less(t198624, Value((num(get(t_89412, NM(75), SITE(131362))) - 120.0)), 0); })));
}
// want 116577
Value w14947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89811 = c[0]; Value most_89812 = c[1]; Value t199185 = c[2]; if (t199185.undef()) t199185 = Value(0.0); Value lead_89813 = t199185; 
if (truthy(({ const Value t199186 = lengthOf(get(get(self, NM(146), SITE(131959)), NM(3147), SITE(131960)), SITE(131961)); !truthy(t199186) ? t199186 : Value(!truthy(get(self, NM(1470), SITE(131962)))); }))) {
return ({ const Value t199187 = get(self, NM(146), SITE(131963)); ({ const Value t199188[] = {Value(4.0)}; invoke(t199187, NM(1443), SITE(131964), t199188, uint32_t(1)); }); });
}
Box* n3_89814 = box(Value(0.0));
Value ring7_89815 = Value(function(w14948, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_89814), 0), most_89812, self}, 2));
Value S37_89816 = add(s2_89811, Value(Jmax(0.0, num(lead_89813)))); double B13_89817 = ((num(s2_89811) - 30.0) + Jmin(0.0, num(lead_89813)));
(void)({ const Value t199189[] = {get(self, NM(212), SITE(131965)), Value(std::floor((B13_89817 / G.PIECE_3850))), Value(std::floor(({ Value t199190 = add(S37_89816, Value(700.0)); (num(t199190) / G.PIECE_3850); }))), Value(function(w14949, "", 1, {self}, 2)), Value(1.0)}; call(ring7_89815, undefined, t199189, uint32_t(5)); });
(void)({ const Value t199191[] = {get(self, NM(651), SITE(131966)), Value(std::floor((B13_89817 / G.WOOD6_3854))), Value(std::floor(({ Value t199192 = add(S37_89816, Value(900.0)); (num(t199192) / G.WOOD6_3854); }))), Value(function(w14950, "", 1, {self}, 2)), Value(1.0)}; call(ring7_89815, undefined, t199191, uint32_t(5)); });
double a2_89818 = std::floor((B13_89817 / G.PIECE_3850)); double e_89819 = ({ double t199194 = std::ceil(({ Value t199193 = add(S37_89816, Value(G.SEE2_3851)); (num(t199193) / G.DEEP4_3852); })); (t199194 * G.DEEP4_3852); });
(void)({ const Value t199195[] = {get(self, NM(212), SITE(131967)), Value(a2_89818), Value(((e_89819 / G.PIECE_3850) - 1.0)), Value(function(w14951, "", 1, {self}, 2))}; call(ring7_89815, undefined, t199195, uint32_t(4)); });
(void)({ const Value t199196[] = {get(self, NM(314), SITE(131968)), Value(std::floor(({ Value t199197 = add(s2_89811, Value(G.SEE2_3851)); (num(t199197) / G.DEEP4_3852); }))), Value(std::floor(({ Value t199198 = add(S37_89816, Value(G.FAR9_3853)); (num(t199198) / G.DEEP4_3852); }))), Value(function(w14952, "", 1, {self}, 2))}; call(ring7_89815, undefined, t199196, uint32_t(4)); });
(void)({ const Value t199199[] = {get(self, NM(651), SITE(131969)), Value(std::floor((B13_89817 / G.WOOD6_3854))), Value(std::floor(({ Value t199200 = add(S37_89816, Value(G.TREES3_3855)); (num(t199200) / G.WOOD6_3854); }))), Value(function(w14953, "", 1, {self}, 2))}; call(ring7_89815, undefined, t199199, uint32_t(4)); });
return n3_89814->v;
}
// herd 116919
Value w14973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89937 = c[0]; 
bool first3_89938 = !truthy(get(self, NM(3289), SITE(132472))); Value F6_89939 = ({ const Value t199638 = self; Value t199637 = get(t199638, NM(3289), SITE(132473)); if (!truthy(t199637)) { t199637 = construct(global(NM(412), SITE(132475)), nullptr, uint32_t(0)); set(t199638, NM(3289), t199637, SITE(132474)); } t199637; });
for (Walk t199639(({ const Value t199640 = F6_89939; invoke(t199640, NM(1319), SITE(132476), nullptr, uint32_t(0)); })); t199639.next();) { Value e_89940 = t199639.now();
(void)({ const double t199641 = 0.0; set(e_89940, NM(126), Value(t199641), SITE(132477)); t199641; });
}
(void)({ const Value t199642 = get(q2_89937, NM(1282), SITE(132478)); set(self, NM(1282), t199642, SITE(132479)); t199642; });
(void)({ const Value t199643 = get(q2_89937, NM(2938), SITE(132480)); ({ const Value t199644[] = {Value(function(w14974, "", 2, {F6_89939, q2_89937, Value(first3_89938), self}, 2))}; invoke(t199643, NM(21), SITE(132481), t199644, uint32_t(1)); }); });
(void)({ const Value t199645 = null; set(q2_89937, NM(2938), t199645, SITE(132482)); t199645; });
return undefined;
}
// nose 119383
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90455 = c[0]; 
(void)({ const Value t201085 = P15_90455; ({ const Value t201086[] = {({ const Value t201087[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3925, undefined, t201087, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.45)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t201085, NM(251), SITE(133242), t201086, uint32_t(4)); }); });
(void)({ const Value t201088[] = {P15_90455, TX(9004), TX(9005)}; call(G.line5_3946, undefined, t201088, uint32_t(3)); });
(void)({ Value t201089 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4875(P15_90455, t201089, TX(12), made(SHAPE(2106), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t201090[] = {P15_90455, Value(92.0)}; call(G.vanface_3976, undefined, t201090, uint32_t(2)); });
Value d_90456 = ({ const Value t201091[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t201091, uint32_t(7)); });
(void)({ const Value t201092[] = {P15_90455, d_90456, Value(74.0), Value(97.0)}; call(G.hole2_3948, undefined, t201092, uint32_t(4)); });
(void)({ const Value t201093[] = {P15_90455, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2577), Value(0.8), Value(1.6)}; call(G.slats_3947, undefined, t201093, uint32_t(9)); });
(void)({ const Value t201094[] = {P15_90455, Value(36.0), Value(70.0), TX(2555), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7079, undefined, t201094, uint32_t(7)); });
(void)({ const Value t201095[] = {P15_90455, ({ const Value t201096[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3925, undefined, t201096, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3948, undefined, t201095, uint32_t(4)); });
(void)({ const Value t201097 = P15_90455; ({ const Value t201098[] = {({ const Value t201099[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3924, undefined, t201099, uint32_t(4)); }), TX(1477)}; invoke(t201097, NM(121), SITE(133243), t201098, uint32_t(2)); }); });
(void)({ const Value t201100[] = {P15_90455, Value(59.0), TX(2572)}; call(G.plate5_7080, undefined, t201100, uint32_t(3)); });
return undefined;
}
// back 119675
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90509 = c[0]; 
(void)({ const Value t201425 = P15_90509; ({ const Value t201426[] = {({ const Value t201427[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3923, undefined, t201427, uint32_t(4)); }), TX(1477), Value(0.35)}; invoke(t201425, NM(196), SITE(133329), t201426, uint32_t(3)); }); });
(void)({ const Value t201428[] = {P15_90509, ({ const Value t201429[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3925, undefined, t201429, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3966, undefined, t201428, uint32_t(5)); });
(void)({ const Value t201430 = P15_90509; ({ const Value t201431[] = {({ const Value t201432[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3925, undefined, t201432, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t201430, NM(196), SITE(133330), t201431, uint32_t(3)); }); });
(void)({ const Value t201433[] = {P15_90509, ({ const Value t201434[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3923, undefined, t201434, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3966, undefined, t201433, uint32_t(5)); });
(void)({ const Value t201435[] = {P15_90509, ({ const Value t201436[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3923, undefined, t201436, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3966, undefined, t201435, uint32_t(5)); });
(void)({ const Value t201437 = P15_90509; ({ const Value t201438[] = {({ const Value t201439[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3923, undefined, t201439, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t201437, NM(198), SITE(133331), t201438, uint32_t(4)); }); });
(void)({ const Value t201440 = P15_90509; ({ const Value t201441[] = {({ const Value t201442[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3923, undefined, t201442, uint32_t(5)); }), TX(2555)}; invoke(t201440, NM(196), SITE(133332), t201441, uint32_t(2)); }); });
(void)({ const Value t201443[] = {P15_90509, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(9023), Value(true), Value(1.4)}; call(G.lam_7076, undefined, t201443, uint32_t(5)); });
(void)({ const Value t201444[] = {P15_90509, Value(34.0), Value(47.0), TX(2577), Value(73.0), Value(64.0)}; call(G.bump2_7079, undefined, t201444, uint32_t(6)); });
(void)({ const Value t201445 = P15_90509; ({ const Value t201446[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t201445, NM(600), SITE(133333), t201446, uint32_t(4)); }); });
(void)({ const Value t201447 = P15_90509; ({ const Value t201448[] = {({ const Value t201449[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3923, undefined, t201449, uint32_t(5)); }), G.KEI_3942}; invoke(t201447, NM(196), SITE(133334), t201448, uint32_t(2)); }); });
(void)({ const Value t201450 = P15_90509; ({ const Value t201451[] = {TX(1475), ({ const Value t201452[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3923, undefined, t201452, uint32_t(5)); })}; invoke(t201450, NM(272), SITE(133335), t201451, uint32_t(2)); }); });
return undefined;
}
// function 120090
Value w15167(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90563 = c.fn->held_()[0]; const Value back5_90564 = c.fn->held_()[1]; const Value hats_90567 = c.fn->held_()[2];  const Value t201923 = listOf(c[0]); Value x_90568 = element(t201923, 0.0); Value y_90569 = element(t201923, 1.0); Value col_90570 = element(t201923, 2.0); Value i_90571 = c[1]; 
if (truthy(get(get(P15_90563, NM(137), SITE(133466)), NM(569), SITE(133467)))) {
return undefined;
}
(void)({ Value t201924 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_90571); Value t201925 = ({ 0.0; undefined; }); f4868(P15_90563, x_90568, y_90569, 1.0, col_90570, t201924, t201925, Value(!truthy(back5_90564))); });
Value h4_90572 = element(hats_90567, i_90571);
(void)({ const Value t201926 = P15_90563; ({ const Value t201927[] = {({ const Value t201928[] = {x_90568, add(y_90569, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3924, undefined, t201928, uint32_t(4)); }), h4_90572}; invoke(t201926, NM(196), SITE(133468), t201927, uint32_t(2)); }); });
(void)({ const Value t201929 = P15_90563; ({ const Value t201930[] = {glue({TX(1694), Value((num(x_90568) - 8.6)), TX(1), add(y_90569, Value(5.0)), TX(2571), Value((num(x_90568) - 8.0)), TX(1), add(y_90569, Value(15.0)), TX(220), add(x_90568, Value(8.0)), TX(1), add(y_90569, Value(15.0)), TX(220), add(x_90568, Value(8.6)), TX(1), add(y_90569, Value(5.0)), TX(2548)}), h4_90572}; invoke(t201929, NM(196), SITE(133469), t201930, uint32_t(2)); }); });
(void)({ const Value t201931 = P15_90563; ({ const Value t201932[] = {glue({TX(1694), Value((num(x_90568) - 8.6)), TX(1), add(y_90569, Value(5.0)), TX(2571), Value((num(x_90568) - 8.0)), TX(1), add(y_90569, Value(15.0)), TX(220), add(x_90568, Value(8.0)), TX(1), add(y_90569, Value(15.0)), TX(220), add(x_90568, Value(8.6)), TX(1), add(y_90569, Value(5.0)), TX(2548)}), add(y_90569, Value(5.0)), add(y_90569, Value(13.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t201931, NM(251), SITE(133470), t201932, uint32_t(4)); }); });
return undefined;
}
// nose 120627
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90646 = c[0]; 
(void)({ Value t202556 = ({ const Value t202555[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3922, undefined, t202555, uint32_t(4)); }); f4855(P15_90646, t202556, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202557 = P15_90646; ({ const Value t202558[] = {TX(1905), ({ const Value t202559[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3922, undefined, t202559, uint32_t(4)); })}; invoke(t202557, NM(272), SITE(133638), t202558, uint32_t(2)); }); });
Value d_90647 = ({ const Value t202560[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t202560, uint32_t(7)); });
(void)({ const Value t202561[] = {P15_90646, d_90647, Value(62.0), Value(80.0)}; call(G.hole2_3948, undefined, t202561, uint32_t(4)); });
(void)({ const Value t202562[] = {P15_90646, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2594), Value(0.75), Value(1.4)}; call(G.slats_3947, undefined, t202562, uint32_t(9)); });
(void)({ const Value t202563 = P15_90646; ({ const Value t202564[] = {d_90647, Value(1.1), TX(1476), Value(0.8)}; invoke(t202563, NM(198), SITE(133639), t202564, uint32_t(4)); }); });
(void)({ const Value t202565[] = {P15_90646, ({ const Value t202566[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3925, undefined, t202566, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3948, undefined, t202565, uint32_t(4)); });
(void)({ const Value t202567 = P15_90646; ({ const Value t202568[] = {({ const Value t202569[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3923, undefined, t202569, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t202567, NM(196), SITE(133640), t202568, uint32_t(2)); }); });
(void)({ const Value t202570 = P15_90646; ({ const Value t202571[] = {({ const Value t202572[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3923, undefined, t202572, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t202570, NM(196), SITE(133641), t202571, uint32_t(3)); }); });
(void)f4877(P15_90646);
(void)({ const Value t202573[] = {P15_90646, Value(44.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7080, undefined, t202573, uint32_t(5)); });
return undefined;
}
// over 121746
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90871 = c[0]; Value back5_90872 = c[1]; 
if (!truthy(back5_90872)) {
return undefined;
}
for (Walk t203593(listed({Value(34.0)})); t203593.next();) { Value x_90873 = t203593.now();
{
(void)({ const Value t203594 = P15_90871; ({ const Value t203595[] = {glue({TX(1694), x_90873, TX(9141), x_90873, TX(9142)}), Value(3.0), TX(2594), Value(1.0)}; invoke(t203594, NM(1855), SITE(133958), t203595, uint32_t(4)); }); });
(void)({ const Value t203596 = P15_90871; ({ const Value t203597[] = {glue({TX(1694), add(x_90873, Value(1.0)), TX(9141), add(x_90873, Value(1.0)), TX(9142)}), Value(0.8), TX(1477), Value(0.4)}; invoke(t203596, NM(1855), SITE(133959), t203597, uint32_t(4)); }); });
}
}
(void)({ const Value t203598 = P15_90871; ({ const Value t203599[] = {({ const Value t203600[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3923, undefined, t203600, uint32_t(5)); }), TX(2594)}; invoke(t203598, NM(196), SITE(133960), t203599, uint32_t(2)); }); });
(void)({ const Value t203601 = P15_90871; ({ const Value t203602[] = {({ const Value t203603[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3923, undefined, t203603, uint32_t(5)); }), TX(2577)}; invoke(t203601, NM(196), SITE(133961), t203602, uint32_t(2)); }); });
for (Walk t203604(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t203604.next();) { const Value t203605 = listOf(t203604.now()); Value dx_90874 = element(t203605, 0.0); Value y_90875 = element(t203605, 1.0); Value c2_90876 = element(t203605, 2.0);
{
for (Walk t203606(listed({add(Value((-52.0)), dx_90874), add(Value(52.0), dx_90874)})); t203606.next();) { Value x_90878 = t203606.now();
{
(void)({ const Value t203607 = P15_90871; ({ const Value t203608[] = {({ const Value t203609[] = {x_90878, add(y_90875, Value(33.0)), Value(32.0)}; call(G.ov_3924, undefined, t203609, uint32_t(3)); }), Value(2.4), TX(2596), Value(1.0)}; invoke(t203607, NM(198), SITE(133962), t203608, uint32_t(4)); }); });
(void)({ const Value t203610 = P15_90871; ({ const Value t203611[] = {({ const Value t203612[] = {x_90878, add(y_90875, Value(33.0)), Value(29.6)}; call(G.ov_3924, undefined, t203612, uint32_t(3)); }), Value(0.8), TX(2594), Value(0.7)}; invoke(t203610, NM(198), SITE(133963), t203611, uint32_t(4)); }); });
(void)({ const Value t203613 = P15_90871; ({ const Value t203614[] = {({ const Value t203615[] = {x_90878, add(y_90875, Value(33.0)), Value(2.6)}; call(G.ov_3924, undefined, t203615, uint32_t(3)); }), TX(2576)}; invoke(t203613, NM(196), SITE(133964), t203614, uint32_t(2)); }); });
{ double i_90879 = 0.0;
for (; (i_90879 < 9.0); (i_90879 = (i_90879 + 1.0))) {
(void)({ const Value t203617 = P15_90871; ({ const Value t203618[] = {glue({TX(1694), x_90878, TX(1), add(y_90875, Value(33.0)), TX(2547), ({ const Value t203619[] = {add(x_90878, Value((29.0 * std::cos((i_90879 * 0.698)))))}; call(G.N4_3920, undefined, t203619, uint32_t(1)); }), TX(1), ({ const Value t203620[] = {({ Value t203621 = add(y_90875, Value(33.0)); add(t203621, Value((29.0 * std::sin((i_90879 * 0.698))))); })}; call(G.N4_3920, undefined, t203620, uint32_t(1)); })}), Value(0.25), TX(2594), Value(0.5)}; invoke(t203617, NM(198), SITE(133965), t203618, uint32_t(4)); }); });
} }
}
}
Value L3_90877 = Value(function(w15301, "L3", 0, {P15_90871, dx_90874, y_90875, c2_90876}, 2));
(void)({ const Value t203622[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_90877, undefined, t203622, uint32_t(4)); });
(void)({ const Value t203623[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_90877, undefined, t203623, uint32_t(3)); });
(void)({ const Value t203624[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_90877, undefined, t203624, uint32_t(3)); });
(void)({ const Value t203625 = P15_90871; ({ const Value t203626[] = {glue({TX(1694), add(Value(33.0), dx_90874), TX(1), add(y_90875, Value(86.0)), TX(2547), add(Value(42.0), dx_90874), TX(1), add(y_90875, Value(90.0))}), Value(2.4), TX(2555), Value(1.0)}; invoke(t203625, NM(198), SITE(133966), t203626, uint32_t(4)); }); });
(void)({ const Value t203627 = P15_90871; ({ const Value t203628[] = {({ const Value t203629[] = {add(Value((-31.0)), dx_90874), add(y_90875, Value(78.0)), add(Value((-12.0)), dx_90874), add(y_90875, Value(82.0)), Value(1.6)}; call(G.bx_3923, undefined, t203629, uint32_t(5)); }), TX(2555)}; invoke(t203627, NM(196), SITE(133967), t203628, uint32_t(2)); }); });
(void)({ const Value t203630 = P15_90871; ({ const Value t203631[] = {glue({TX(1694), add(Value((-20.0)), dx_90874), TX(1), add(y_90875, Value(74.0)), TX(2547), add(Value((-21.0)), dx_90874), TX(1), add(y_90875, Value(79.0))}), Value(2.2), TX(2594), Value(1.0)}; invoke(t203630, NM(198), SITE(133968), t203631, uint32_t(4)); }); });
(void)({ const Value t203632 = P15_90871; ({ const Value t203633[] = {({ const Value t203634[] = {add(Value((-10.0)), dx_90874), add(y_90875, Value(30.0)), Value(8.0)}; call(G.ov_3924, undefined, t203634, uint32_t(3)); }), Value(2.0), TX(2576), Value(1.0)}; invoke(t203632, NM(198), SITE(133969), t203633, uint32_t(4)); }); });
}
}
(void)f4897(P15_90871);
return undefined;
}
// function 121761
Value w15302(const Call& c) { (void)c;   const Value dx_90874 = c.fn->held_()[0]; const Value y_90875 = c.fn->held_()[1];  Value p_90881 = c[0]; 
return glue({add(element(p_90881, 0.0), dx_90874), TX(1), add(element(p_90881, 1.0), y_90875)});
}
// rear 125389
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91682 = c[0]; 
Value B13_91683 = ({ const Value t209550[] = {G.S42_4069, TX(10066)}; call(G.hull4_4054, undefined, t209550, uint32_t(2)); });
(void)({ const Value t209551 = P15_91682; ({ const Value t209552[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t209551, NM(568), SITE(135982), t209552, uint32_t(3)); }); });
(void)({ const Value t209553 = P15_91682; ({ const Value t209554[] = {({ const Value t209555[] = {TX(10067)}; call(G.m_4053, undefined, t209555, uint32_t(1)); }), TX(1477)}; invoke(t209553, NM(196), SITE(135983), t209554, uint32_t(2)); }); });
(void)({ const Value t209556 = P15_91682; ({ const Value t209557[] = {B13_91683}; invoke(t209556, NM(196), SITE(135984), t209557, uint32_t(1)); }); });
(void)({ const Value t209558[] = {P15_91682, B13_91683, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round11_4057, undefined, t209558, uint32_t(6)); });
(void)({ const Value t209559 = P15_91682; ({ const Value t209560[] = {({ const Value t209561[] = {TX(10068)}; call(G.s_4052, undefined, t209561, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(0.6), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t209559, NM(1856), SITE(135985), t209560, uint32_t(4)); }); });
Value G17_91684 = ({ const Value t209562[] = {TX(10069)}; call(G.m_4053, undefined, t209562, uint32_t(1)); });
(void)({ const Value t209563 = P15_91682; ({ const Value t209564[] = {G17_91684, TX(1477)}; invoke(t209563, NM(196), SITE(135986), t209564, uint32_t(2)); }); });
(void)({ const Value t209565 = P15_91682; ({ const Value t209566[] = {({ const Value t209567[] = {TX(10070)}; call(G.m_4053, undefined, t209567, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t209565, NM(251), SITE(135987), t209566, uint32_t(4)); }); });
(void)({ const Value t209568 = P15_91682; ({ const Value t209569[] = {TX(1475), ({ const Value t209570[] = {TX(10071)}; call(G.m_4053, undefined, t209570, uint32_t(1)); }), TX(8930)}; invoke(t209568, NM(272), SITE(135988), t209569, uint32_t(3)); }); });
(void)({ const Value t209571 = P15_91682; ({ const Value t209572[] = {({ const Value t209573[] = {TX(10072)}; call(G.s_4052, undefined, t209573, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.18)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t209571, NM(1856), SITE(135989), t209572, uint32_t(4)); }); });
Value H6_91685 = ({ const Value t209574[] = {TX(10073)}; call(G.s_4052, undefined, t209574, uint32_t(1)); });
(void)({ const Value t209575 = P15_91682; ({ const Value t209576[] = {H6_91685}; invoke(t209575, NM(121), SITE(135990), t209576, uint32_t(1)); }); });
(void)({ const Value t209577 = P15_91682; ({ const Value t209578[] = {H6_91685, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.4), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.95)})})}; invoke(t209577, NM(1856), SITE(135991), t209578, uint32_t(4)); }); });
(void)({ const Value t209579 = P15_91682; ({ const Value t209580[] = {H6_91685, Value(0.35), TX(2550), Value(0.4)}; invoke(t209579, NM(1855), SITE(135992), t209580, uint32_t(4)); }); });
Value L3_91686 = ({ const Value t209581[] = {TX(10074)}; call(G.m_4053, undefined, t209581, uint32_t(1)); });
(void)({ const Value t209582 = P15_91682; ({ const Value t209583[] = {L3_91686}; invoke(t209582, NM(196), SITE(135993), t209583, uint32_t(1)); }); });
(void)({ const Value t209584 = P15_91682; ({ const Value t209585[] = {L3_91686, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.45), TX(1470), Value(0.55)}), listed({Value(0.72), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t209584, NM(251), SITE(135994), t209585, uint32_t(4)); }); });
(void)({ const Value t209586 = P15_91682; ({ const Value t209587[] = {({ const Value t209588[] = {TX(10075)}; call(G.s_4052, undefined, t209588, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t209586, NM(198), SITE(135995), t209587, uint32_t(4)); }); });
(void)({ const Value t209589 = P15_91682; ({ const Value t209590[] = {TX(10076), Value(0.4), TX(2550), Value(0.8)}; invoke(t209589, NM(1855), SITE(135996), t209590, uint32_t(4)); }); });
(void)({ const Value t209591 = P15_91682; ({ const Value t209592[] = {({ const Value t209593[] = {TX(10077)}; call(G.s_4052, undefined, t209593, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t209591, NM(198), SITE(135997), t209592, uint32_t(4)); }); });
for (Walk t209594(listed({listed({Value(73.6), Value(80.6), TX(1905)}), listed({Value(58.4), Value(81.8), TX(2569)})})); t209594.next();) { const Value t209595 = listOf(t209594.now()); Value x_91693 = element(t209595, 0.0); Value y_91694 = element(t209595, 1.0); Value k_91695 = element(t209595, 2.0);
{
(void)({ const Value t209596 = P15_91682; ({ const Value t209597[] = {({ const Value t209598[] = {x_91693, y_91694, Value(7.0)}; call(G.ring4_4055, undefined, t209598, uint32_t(3)); }), TX(1477)}; invoke(t209596, NM(121), SITE(135998), t209597, uint32_t(2)); }); });
(void)({ const Value t209599 = P15_91682; ({ const Value t209600[] = {TX(46), ({ const Value t209601[] = {x_91693, y_91694, Value(6.3)}; call(G.ring4_4055, undefined, t209601, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t209599, NM(272), SITE(135999), t209600, uint32_t(3)); }); });
(void)({ const Value t209602 = P15_91682; ({ const Value t209603[] = {({ const Value t209604[] = {x_91693, y_91694, Value(3.7)}; call(G.ring4_4055, undefined, t209604, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t209602, NM(121), SITE(136000), t209603, uint32_t(2)); }); });
(void)({ const Value t209605 = P15_91682; ({ const Value t209606[] = {k_91695, ({ const Value t209607[] = {x_91693, y_91694, Value(2.6)}; call(G.ring4_4055, undefined, t209607, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t209605, NM(272), SITE(136001), t209606, uint32_t(3)); }); });
(void)({ const Value t209608 = P15_91682; ({ const Value t209609[] = {({ const Value t209610[] = {x_91693, y_91694, Value(3.5)}; call(G.ring4_4055, undefined, t209610, uint32_t(3)); }), Value((num(y_91694) - 3.5)), add(y_91694, Value(3.5)), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t209608, NM(1856), SITE(136002), t209609, uint32_t(4)); }); });
(void)({ const Value t209611 = P15_91682; ({ const Value t209612[] = {({ const Value t209613[] = {x_91693, y_91694, Value(2.6)}; call(G.ring4_4055, undefined, t209613, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t209611, NM(1855), SITE(136003), t209612, uint32_t(4)); }); });
}
}
(void)({ const Value t209614 = P15_91682; ({ const Value t209615[] = {({ const Value t209616[] = {TX(10078)}; call(G.m_4053, undefined, t209616, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(0.45), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t209614, NM(251), SITE(136004), t209615, uint32_t(4)); }); });
Value U2_91687 = ({ const Value t209617[] = {TX(10079)}; call(G.m_4053, undefined, t209617, uint32_t(1)); });
(void)({ const Value t209618 = P15_91682; ({ const Value t209619[] = {U2_91687, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.55), TX(1470), Value(0.16)}), listed({Value(0.86), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t209618, NM(251), SITE(136005), t209619, uint32_t(4)); }); });
(void)({ const Value t209620 = P15_91682; ({ const Value t209621[] = {({ const Value t209622[] = {TX(10080)}; call(G.s_4052, undefined, t209622, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209620, NM(1855), SITE(136006), t209621, uint32_t(4)); }); });
(void)({ const Value t209623 = P15_91682; ({ const Value t209624[] = {({ const Value t209625[] = {TX(10081)}; call(G.s_4052, undefined, t209625, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.75)}; invoke(t209623, NM(1855), SITE(136007), t209624, uint32_t(4)); }); });
Value K_91688 = ({ const Value t209626[] = {TX(10082)}; call(G.s_4052, undefined, t209626, uint32_t(1)); });
(void)({ const Value t209627 = P15_91682; ({ const Value t209628[] = {K_91688, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.7), TX(1470), Value(0.34)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t209627, NM(1856), SITE(136008), t209628, uint32_t(4)); }); });
(void)({ const Value t209629 = P15_91682; ({ const Value t209630[] = {({ const Value t209631[] = {TX(10083)}; call(G.s_4052, undefined, t209631, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.4)}; invoke(t209629, NM(198), SITE(136009), t209630, uint32_t(4)); }); });
(void)({ const Value t209632 = P15_91682; ({ const Value t209633[] = {({ const Value t209634[] = {TX(10084)}; call(G.s_4052, undefined, t209634, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.3)}; invoke(t209632, NM(1855), SITE(136010), t209633, uint32_t(4)); }); });
(void)({ const Value t209635 = P15_91682; ({ const Value t209636[] = {({ const Value t209637[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_4056, undefined, t209637, uint32_t(5)); }), TX(1648), Value(0.7)}; invoke(t209635, NM(121), SITE(136011), t209636, uint32_t(3)); }); });
(void)({ const Value t209638 = P15_91682; ({ const Value t209639[] = {({ const Value t209640[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring4_4055, undefined, t209640, uint32_t(3)); }), TX(1477)}; invoke(t209638, NM(196), SITE(136012), t209639, uint32_t(2)); }); });
(void)({ const Value t209641 = P15_91682; ({ const Value t209642[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t209641, NM(600), SITE(136013), t209642, uint32_t(4)); }); });
for (Walk t209643(listed({Value(43.0), Value(70.0)})); t209643.next();) { Value x_91696 = t209643.now();
(void)({ const Value t209644 = P15_91682; ({ const Value t209645[] = {({ const Value t209646[] = {x_91696, Value((less(x_91696, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring4_4055, undefined, t209646, uint32_t(3)); }), Value(0.25), TX(2550), Value(0.7)}; invoke(t209644, NM(1855), SITE(136014), t209645, uint32_t(4)); }); });
}
(void)({ const Value t209647 = P15_91682; ({ const Value t209648[] = {({ const Value t209649[] = {TX(10085)}; call(G.m_4053, undefined, t209649, uint32_t(1)); }), TX(1477)}; invoke(t209647, NM(196), SITE(136015), t209648, uint32_t(2)); }); });
Value D10_91689 = ({ const Value t209650[] = {TX(10086)}; call(G.m_4053, undefined, t209650, uint32_t(1)); });
(void)({ const Value t209651 = P15_91682; ({ const Value t209652[] = {D10_91689, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t209651, NM(196), SITE(136016), t209652, uint32_t(2)); }); });
(void)({ const Value t209653 = P15_91682; ({ const Value t209654[] = {D10_91689, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.8), TX(1477), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t209653, NM(251), SITE(136017), t209654, uint32_t(4)); }); });
Value J4_91690 = ({ const Value t209655[] = {TX(10087)}; call(G.m_4053, undefined, t209655, uint32_t(1)); });
(void)({ const Value t209656 = P15_91682; ({ const Value t209657[] = {J4_91690}; invoke(t209656, NM(196), SITE(136018), t209657, uint32_t(1)); }); });
(void)({ const Value t209658 = P15_91682; ({ const Value t209659[] = {J4_91690, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.7), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t209658, NM(251), SITE(136019), t209659, uint32_t(4)); }); });
(void)({ const Value t209660 = P15_91682; ({ const Value t209661[] = {J4_91690, Value(0.3), TX(2550), Value(0.6)}; invoke(t209660, NM(198), SITE(136020), t209661, uint32_t(4)); }); });
(void)({ const Value t209662 = P15_91682; ({ const Value t209663[] = {({ const Value t209664[] = {TX(10088)}; call(G.s_4052, undefined, t209664, uint32_t(1)); })}; invoke(t209662, NM(121), SITE(136021), t209663, uint32_t(1)); }); });
(void)({ const Value t209665 = P15_91682; ({ const Value t209666[] = {({ const Value t209667[] = {TX(10088)}; call(G.s_4052, undefined, t209667, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(1.0), TX(1470), Value(0.35)})})}; invoke(t209665, NM(1856), SITE(136022), t209666, uint32_t(4)); }); });
(void)({ const Value t209668 = P15_91682; ({ const Value t209669[] = {({ const Value t209670[] = {TX(10088)}; call(G.s_4052, undefined, t209670, uint32_t(1)); }), Value(0.25), TX(2550), Value(0.6)}; invoke(t209668, NM(1855), SITE(136023), t209669, uint32_t(4)); }); });
(void)({ const Value t209671 = P15_91682; ({ const Value t209672[] = {({ const Value t209673[] = {TX(10089)}; call(G.s_4052, undefined, t209673, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t209671, NM(121), SITE(136024), t209672, uint32_t(2)); }); });
Value E2_91691 = ({ const Value t209674[] = {TX(10090)}; call(G.s_4052, undefined, t209674, uint32_t(1)); });
(void)({ const Value t209675 = P15_91682; ({ const Value t209676[] = {E2_91691, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t209675, NM(121), SITE(136025), t209676, uint32_t(2)); }); });
(void)({ const Value t209677 = P15_91682; ({ const Value t209678[] = {E2_91691, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t209677, NM(1856), SITE(136026), t209678, uint32_t(4)); }); });
(void)({ const Value t209679 = P15_91682; ({ const Value t209680[] = {E2_91691, Value(0.4), TX(1477), Value(0.7)}; invoke(t209679, NM(1855), SITE(136027), t209680, uint32_t(4)); }); });
(void)({ const Value t209681 = P15_91682; ({ const Value t209682[] = {({ const Value t209683[] = {TX(10091)}; call(G.s_4052, undefined, t209683, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t209681, NM(121), SITE(136028), t209682, uint32_t(2)); }); });
Value O2_91692 = ({ const Value t209684[] = {TX(10092)}; call(G.s_4052, undefined, t209684, uint32_t(1)); });
(void)({ const Value t209685 = P15_91682; ({ const Value t209686[] = {O2_91692, TX(1477)}; invoke(t209685, NM(121), SITE(136029), t209686, uint32_t(2)); }); });
{ double y_91697 = 29.2; double q2_91698 = 0.0;
for (; (y_91697 < 41.6); (void)(y_91697 = (y_91697 + 0.95)), (q2_91698 = (q2_91698 + 1.0))) {
{ double x_91699 = (54.6 + (Jmod(q2_91698, 2.0) * 0.6));
for (; (x_91699 < 80.0); (void)(x_91699 = (x_91699 + 1.2))) {
if ((({ double t209689 = x_91699; (t209689 > (54.0 + (Jmax(0.0, (35.0 - y_91697)) * 0.85))); }) && ({ double t209690 = x_91699; (t209690 < (79.6 - (Jmax(0.0, (34.0 - y_91697)) * 1.1))); }))) {
(void)({ const Value t209691 = P15_91682; ({ const Value t209692[] = {({ const Value t209693[] = {Value(x_91699), Value(y_91697), Value(0.3)}; call(G.ring4_4055, undefined, t209693, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t209691, NM(121), SITE(136030), t209692, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t209694 = P15_91682; ({ const Value t209695[] = {O2_91692, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t209694, NM(1855), SITE(136031), t209695, uint32_t(4)); }); });
for (Walk t209696(listed({Value(73.8), Value(61.8)})); t209696.next();) { Value x_91700 = t209696.now();
{
(void)({ const Value t209697 = P15_91682; ({ const Value t209698[] = {x_91700, Value(35.4), Value(5.3)}; invoke(t209697, NM(772), SITE(136032), t209698, uint32_t(3)); }); });
(void)({ const Value t209699 = P15_91682; ({ const Value t209700[] = {({ const Value t209701[] = {x_91700, Value(35.4), Value(5.0)}; call(G.ring4_4055, undefined, t209701, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.9)}; invoke(t209699, NM(1855), SITE(136033), t209700, uint32_t(4)); }); });
(void)({ const Value t209702 = P15_91682; ({ const Value t209703[] = {({ const Value t209704[] = {x_91700, Value(35.4), Value(4.2)}; call(G.ring4_4055, undefined, t209704, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t209702, NM(1856), SITE(136034), t209703, uint32_t(4)); }); });
}
}
(void)({ const Value t209705 = P15_91682; ({ const Value t209706[] = {({ const Value t209707[] = {TX(10093)}; call(G.s_4052, undefined, t209707, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209705, NM(1855), SITE(136035), t209706, uint32_t(4)); }); });
return undefined;
}
// draw 126893
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92115 = c[0]; 
Value c2_92116 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t212712 = P15_92115; ({ const Value t212713[] = {({ const Value t212714[] = {TX(10660)}; call(G.half2_4077, undefined, t212714, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t212712, NM(251), SITE(137031), t212713, uint32_t(4)); }); });
(void)({ const Value t212715 = P15_92115; ({ const Value t212716[] = {({ const Value t212717[] = {TX(10661)}; call(G.run4_4080, undefined, t212717, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t212715, NM(1855), SITE(137032), t212716, uint32_t(4)); }); });
for (Walk t212718(listed({Value((-1.0)), Value(1.0)})); t212718.next();) { Value k_92117 = t212718.now();
{
Value q2_92118 = ({ const Value t212719[] = {Value(((num(k_92117) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_4082, undefined, t212719, uint32_t(5)); });
(void)({ const Value t212720 = P15_92115; ({ const Value t212721[] = {q2_92118, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212720, NM(196), SITE(137033), t212721, uint32_t(2)); }); });
(void)({ const Value t212722 = P15_92115; ({ const Value t212723[] = {q2_92118, Value(0.3), TX(2577), Value(0.5)}; invoke(t212722, NM(198), SITE(137034), t212723, uint32_t(4)); }); });
(void)({ const Value t212724 = P15_92115; ({ const Value t212725[] = {({ const Value t212726[] = {Value((num(k_92117) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_4081, undefined, t212726, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t212724, NM(196), SITE(137035), t212725, uint32_t(2)); }); });
(void)({ const Value t212727 = P15_92115; ({ const Value t212728[] = {({ const Value t212729[] = {Value((num(k_92117) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_4081, undefined, t212729, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t212727, NM(196), SITE(137036), t212728, uint32_t(2)); }); });
}
}
(void)({ const Value t212730[] = {P15_92115, Value(19.0), Value(2.9), c2_92116}; call(G.rim2_4088, undefined, t212730, uint32_t(4)); });
(void)({ const Value t212731 = P15_92115; ({ const Value t212732[] = {({ const Value t212733[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_4081, undefined, t212733, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t212731, NM(198), SITE(137037), t212732, uint32_t(4)); }); });
(void)({ const Value t212734 = P15_92115; ({ const Value t212735[] = {({ const Value t212736[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_4081, undefined, t212736, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t212734, NM(251), SITE(137038), t212735, uint32_t(4)); }); });
return undefined;
}
// bonnet 130115
Value w15723(const Call& c) { (void)c;     Value P15_92883 = c[0]; 
Value d_92884 = TX(11806);
(void)({ const Value t218469 = P15_92883; ({ const Value t218470[] = {d_92884, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218469, NM(251), SITE(139176), t218470, uint32_t(4)); }); });
(void)({ const Value t218471 = P15_92883; ({ const Value t218472[] = {TX(11807), Value(0.8), TX(1470), Value(0.5)}; invoke(t218471, NM(198), SITE(139177), t218472, uint32_t(4)); }); });
(void)({ const Value t218473 = P15_92883; ({ const Value t218474[] = {TX(11808), Value(0.8), TX(1470), Value(0.5)}; invoke(t218473, NM(198), SITE(139178), t218474, uint32_t(4)); }); });
(void)({ const Value t218475 = P15_92883; ({ const Value t218476[] = {TX(11809), Value(0.8), TX(1477), Value(0.9)}; invoke(t218475, NM(198), SITE(139179), t218476, uint32_t(4)); }); });
(void)({ const Value t218477 = P15_92883; ({ const Value t218478[] = {TX(11810), Value(0.8), TX(1477), Value(0.9)}; invoke(t218477, NM(198), SITE(139180), t218478, uint32_t(4)); }); });
return undefined;
}
// sp 130310
Value f15731(Value a2_92918, Value w_92919, Value P15_92916) { 
double q2_92920 = ((num(a2_92918) * M_PI) / 180.0); double c2_92921 = std::cos(q2_92920); double s2_92922 = std::sin(q2_92920); Value d_92924 = glue({TX(1694), f15732(4.0, 2.4, c2_92921, s2_92922), TX(2547), f15732(15.0, 1.5, c2_92921, s2_92922), TX(8934), f15732(18.0, 1.6, c2_92921, s2_92922), TX(220), f15732(19.4, 3.8, c2_92921, s2_92922), TX(2547), f15732(19.4, (-3.8), c2_92921, s2_92922), TX(8934), f15732(18.0, (-1.6), c2_92921, s2_92922), TX(220), f15732(15.0, (-1.5), c2_92921, s2_92922), TX(2547), f15732(4.0, (-2.4), c2_92921, s2_92922), TX(2548)});
(void)({ const Value t218844 = P15_92916; ({ const Value t218845[] = {d_92924, TX(2576)}; invoke(t218844, NM(196), SITE(139309), t218845, uint32_t(2)); }); });
(void)({ const Value t218846 = P15_92916; ({ const Value t218847[] = {d_92924, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t218846, NM(251), SITE(139310), t218847, uint32_t(4)); }); });
(void)({ const Value t218848 = P15_92916; ({ const Value t218849[] = {d_92924, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t218848, NM(198), SITE(139311), t218849, uint32_t(4)); }); });
(void)({ const Value t218850 = P15_92916; ({ const Value t218851[] = {glue({TX(1694), f15732(5.0, 0.0, c2_92921, s2_92922), TX(2547), f15732(16.0, 0.0, c2_92921, s2_92922)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t218850, NM(198), SITE(139312), t218851, uint32_t(4)); }); });
return undefined;
}
// draw 131185
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93127 = c[0]; 
Value s2_93128 = TX(12153);
(void)({ const Value t220316 = P15_93127; ({ const Value t220317[] = {s2_93128, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t220316, NM(121), SITE(139888), t220317, uint32_t(2)); }); });
(void)({ const Value t220318 = P15_93127; ({ const Value t220319[] = {s2_93128, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t220318, NM(1856), SITE(139889), t220319, uint32_t(4)); }); });
(void)({ const Value t220320 = P15_93127; ({ const Value t220321[] = {s2_93128, Value(0.35), TX(1477), Value(0.8)}; invoke(t220320, NM(1855), SITE(139890), t220321, uint32_t(4)); }); });
(void)({ const Value t220322 = P15_93127; ({ const Value t220323[] = {({ const Value t220324[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4162, undefined, t220324, uint32_t(5)); }), TX(1477)}; invoke(t220322, NM(121), SITE(139891), t220323, uint32_t(2)); }); });
(void)({ const Value t220325 = P15_93127; ({ const Value t220326[] = {({ const Value t220327[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4162, undefined, t220327, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t220325, NM(1855), SITE(139892), t220326, uint32_t(4)); }); });
(void)({ const Value t220328 = P15_93127; ({ const Value t220329[] = {TX(12154), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t220328, NM(196), SITE(139893), t220329, uint32_t(2)); }); });
(void)({ const Value t220330 = P15_93127; ({ const Value t220331[] = {TX(12155), TX(1477)}; invoke(t220330, NM(196), SITE(139894), t220331, uint32_t(2)); }); });
Value r_93129 = TX(12156);
(void)({ const Value t220332 = P15_93127; ({ const Value t220333[] = {r_93129, Value(3.5), TX(1477), Value(1.0)}; invoke(t220332, NM(198), SITE(139895), t220333, uint32_t(4)); }); });
(void)({ const Value t220334 = P15_93127; ({ const Value t220335[] = {r_93129, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t220334, NM(198), SITE(139896), t220335, uint32_t(4)); }); });
(void)({ const Value t220336 = P15_93127; ({ const Value t220337[] = {TX(12157), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t220336, NM(198), SITE(139897), t220337, uint32_t(4)); }); });
(void)({ const Value t220338 = P15_93127; ({ const Value t220339[] = {({ const Value t220340[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_4163, undefined, t220340, uint32_t(3)); }), TX(1477)}; invoke(t220338, NM(196), SITE(139898), t220339, uint32_t(2)); }); });
(void)({ const Value t220341 = P15_93127; ({ const Value t220342[] = {({ const Value t220343[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4163, undefined, t220343, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t220341, NM(196), SITE(139899), t220342, uint32_t(2)); }); });
(void)({ const Value t220344 = P15_93127; ({ const Value t220345[] = {({ const Value t220346[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4163, undefined, t220346, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t220344, NM(251), SITE(139900), t220345, uint32_t(4)); }); });
(void)({ const Value t220347 = P15_93127; ({ const Value t220348[] = {({ const Value t220349[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4163, undefined, t220349, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t220347, NM(196), SITE(139901), t220348, uint32_t(2)); }); });
(void)({ const Value t220350 = P15_93127; ({ const Value t220351[] = {({ const Value t220352[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4163, undefined, t220352, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t220350, NM(198), SITE(139902), t220351, uint32_t(4)); }); });
return undefined;
}
// bonnet 133357
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93721 = c[0]; 
Value d_93722 = ({ const Value t224078[] = {TX(12904)}; call(G.shut_4079, undefined, t224078, uint32_t(1)); });
(void)({ const Value t224079 = P15_93721; ({ const Value t224080[] = {d_93722}; invoke(t224079, NM(196), SITE(141334), t224080, uint32_t(1)); }); });
(void)({ const Value t224081 = P15_93721; ({ const Value t224082[] = {d_93722, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t224081, NM(251), SITE(141335), t224082, uint32_t(4)); }); });
(void)({ const Value t224083 = P15_93721; ({ const Value t224084[] = {({ const Value t224085[] = {TX(12905)}; call(G.run4_4080, undefined, t224085, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t224083, NM(198), SITE(141336), t224084, uint32_t(4)); }); });
(void)({ const Value t224086 = P15_93721; ({ const Value t224087[] = {({ const Value t224088[] = {TX(12906)}; call(G.run4_4080, undefined, t224088, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t224086, NM(198), SITE(141337), t224087, uint32_t(4)); }); });
(void)({ const Value t224089 = P15_93721; ({ const Value t224090[] = {({ const Value t224091[] = {TX(12907)}; call(G.run4_4080, undefined, t224091, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t224089, NM(198), SITE(141338), t224090, uint32_t(4)); }); });
return undefined;
}
// front 134624
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94005 = c[0]; 
(void)({ const Value t226592 = P15_94005; ({ const Value t226593[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t226592, NM(568), SITE(142208), t226593, uint32_t(3)); }); });
if (!truthy(get(get(P15_94005, NM(137), SITE(142209)), NM(1006), SITE(142210)))) {
{
Value W9_94014 = TX(13374);
(void)({ const Value t226594 = P15_94005; ({ const Value t226595[] = {W9_94014, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226594, NM(196), SITE(142211), t226595, uint32_t(2)); }); });
(void)({ const Value t226596 = P15_94005; ({ const Value t226597[] = {W9_94014, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t226596, NM(251), SITE(142212), t226597, uint32_t(4)); }); });
(void)({ const Value t226598 = P15_94005; ({ const Value t226599[] = {TX(13373), TX(1499)}; invoke(t226598, NM(121), SITE(142213), t226599, uint32_t(2)); }); });
}
}
Value H6_94006 = ({ const Value t226600[] = {TX(13375)}; call(G.half2_4077, undefined, t226600, uint32_t(1)); });
(void)({ const Value t226601 = P15_94005; ({ const Value t226602[] = {H6_94006, TX(1499)}; invoke(t226601, NM(196), SITE(142214), t226602, uint32_t(2)); }); });
(void)({ const Value t226603 = P15_94005; ({ const Value t226604[] = {H6_94006, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.6), TX(1477), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t226603, NM(251), SITE(142215), t226604, uint32_t(4)); }); });
Value B13_94007 = ({ const Value t226605[] = {TX(13376)}; call(G.half2_4077, undefined, t226605, uint32_t(1)); });
(void)({ const Value t226606 = P15_94005; ({ const Value t226607[] = {B13_94007, TX(1499)}; invoke(t226606, NM(196), SITE(142216), t226607, uint32_t(2)); }); });
(void)({ const Value t226608 = P15_94005; ({ const Value t226609[] = {B13_94007, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.14), TX(1477), Value(0.08)}), listed({Value(0.3), TX(1628), Value(0.1)}), listed({Value(0.46), TX(1628), Value(0.02)}), listed({Value(0.6), TX(1628), Value(0.2)}), listed({Value(0.64), TX(1477), Value(0.1)}), listed({Value(0.8), TX(1477), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.36)})})}; invoke(t226608, NM(251), SITE(142217), t226609, uint32_t(4)); }); });
(void)({ const Value t226610 = P15_94005; ({ const Value t226611[] = {B13_94007, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1477), Value(0.32)}), listed({Value(0.06), TX(1477), Value(0.06)}), listed({Value(0.16), TX(1628), Value(0.16)}), listed({Value(0.27), TX(1477), Value(0.1)}), listed({Value(0.5), TX(1628), Value(0.06)}), listed({Value(0.73), TX(1477), Value(0.1)}), listed({Value(0.84), TX(1628), Value(0.16)}), listed({Value(0.94), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.32)})})}; invoke(t226610, NM(1854), SITE(142218), t226611, uint32_t(4)); }); });
for (Walk t226612(listed({Value(1.0), Value((-1.0))})); t226612.next();) { Value s2_94015 = t226612.now();
(void)({ const Value t226613 = P15_94005; ({ const Value t226614[] = {({ const Value t226615[] = {glue({Value((num(s2_94015) * 58.0)), TX(13377), Value((num(s2_94015) * 64.0)), TX(13378), Value((num(s2_94015) * 58.0)), TX(13379), Value((num(s2_94015) * 50.0)), TX(13380), Value((num(s2_94015) * 43.0)), TX(13380), Value((num(s2_94015) * 48.0)), TX(13311)})}; call(G.shut_4079, undefined, t226615, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.02)}), listed({Value(0.6), TX(1477), Value(0.13)}), listed({Value(1.0), TX(1477), Value(0.24)})})}; invoke(t226613, NM(251), SITE(142219), t226614, uint32_t(4)); }); });
}
(void)({ const Value t226616 = P15_94005; ({ const Value t226617[] = {({ const Value t226618[] = {TX(13381)}; call(G.run4_4080, undefined, t226618, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.45)}; invoke(t226616, NM(198), SITE(142220), t226617, uint32_t(4)); }); });
Value n3_94008 = ({ const Value t226619[] = {TX(13382)}; call(G.shut_4079, undefined, t226619, uint32_t(1)); });
(void)({ const Value t226620 = P15_94005; ({ const Value t226621[] = {n3_94008, TX(1470)}; invoke(t226620, NM(196), SITE(142221), t226621, uint32_t(2)); }); });
(void)({ const Value t226622 = P15_94005; ({ const Value t226623[] = {n3_94008, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1628), Value(0.25)}), listed({Value(0.4), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.85)})})}; invoke(t226622, NM(251), SITE(142222), t226623, uint32_t(4)); }); });
Value F6_94009 = ({ const Value t226624[] = {TX(13383)}; call(G.half2_4077, undefined, t226624, uint32_t(1)); }); Value g_94010 = ({ const Value t226625[] = {TX(13384)}; call(G.half2_4077, undefined, t226625, uint32_t(1)); });
(void)({ const Value t226626[] = {P15_94005, F6_94009, g_94010, Value(66.0), Value(96.0)}; call(G.pane5_4086, undefined, t226626, uint32_t(5)); });
(void)({ const Value t226627 = P15_94005; ({ const Value t226628[] = {({ const Value t226629[] = {TX(13385)}; call(G.shut_4079, undefined, t226629, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1628), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.13)})})}; invoke(t226627, NM(251), SITE(142223), t226628, uint32_t(4)); }); });
(void)({ const Value t226630 = P15_94005; ({ const Value t226631[] = {({ const Value t226632[] = {TX(13386)}; call(G.run4_4080, undefined, t226632, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t226630, NM(198), SITE(142224), t226631, uint32_t(4)); }); });
(void)({ const Value t226633 = P15_94005; ({ const Value t226634[] = {({ const Value t226635[] = {TX(13387)}; call(G.run4_4080, undefined, t226635, uint32_t(1)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t226633, NM(198), SITE(142225), t226634, uint32_t(4)); }); });
{ double i_94016 = 0.0;
for (; (i_94016 < 5.0); (i_94016 = (i_94016 + 1.0))) {
{
double y_94017 = (57.6 + (i_94016 * 1.75)); double a2_94018 = (66.0 + (i_94016 * 0.6)); double b_94019 = (92.0 - (i_94016 * 1.7));
(void)({ const Value t226637 = P15_94005; ({ const Value t226638[] = {glue({TX(1694), Value(a2_94018), TX(1), Value(y_94017), TX(2547), Value(b_94019), TX(1), Value((y_94017 - 0.5))}), Value(0.8), TX(1477), Value(0.62)}; invoke(t226637, NM(1855), SITE(142226), t226638, uint32_t(4)); }); });
(void)({ const Value t226639 = P15_94005; ({ const Value t226640[] = {glue({TX(1694), Value(a2_94018), TX(1), Value((y_94017 + 0.55)), TX(2547), Value(b_94019), TX(1), Value((y_94017 + 0.05))}), Value(0.3), TX(1628), Value(0.45)}; invoke(t226639, NM(1855), SITE(142227), t226640, uint32_t(4)); }); });
}
} }
Value L3_94011 = ({ const Value t226641[] = {TX(13388)}; call(G.shut_4079, undefined, t226641, uint32_t(1)); });
(void)({ const Value t226642 = P15_94005; ({ const Value t226643[] = {L3_94011, TX(1499)}; invoke(t226642, NM(121), SITE(142228), t226643, uint32_t(2)); }); });
(void)({ const Value t226644 = P15_94005; ({ const Value t226645[] = {L3_94011, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1477), Value(0.12)}), listed({Value(0.5), TX(1477), Value(0.34)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t226644, NM(1856), SITE(142229), t226645, uint32_t(4)); }); });
(void)({ const Value t226646 = P15_94005; ({ const Value t226647[] = {({ const Value t226648[] = {TX(13389)}; call(G.shut_4079, undefined, t226648, uint32_t(1)); }), TX(1477), Value(0.16)}; invoke(t226646, NM(121), SITE(142230), t226647, uint32_t(3)); }); });
for (Walk t226649(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t226649.next();) { const Value t226650 = listOf(t226649.now()); Value r_94020 = element(t226650, 0.0); Value c2_94021 = element(t226650, 1.0);
(void)({ const Value t226651 = P15_94005; ({ const Value t226652[] = {({ const Value t226653[] = {Value(86.0), Value(43.0), r_94020}; call(G.ov2_4081, undefined, t226653, uint32_t(3)); }), c2_94021}; invoke(t226651, NM(121), SITE(142231), t226652, uint32_t(2)); }); });
}
(void)({ const Value t226654 = P15_94005; ({ const Value t226655[] = {TX(202), ({ const Value t226656[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_4081, undefined, t226656, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t226654, NM(272), SITE(142232), t226655, uint32_t(3)); }); });
(void)({ const Value t226657 = P15_94005; ({ const Value t226658[] = {({ const Value t226659[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_4081, undefined, t226659, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t226657, NM(1856), SITE(142233), t226658, uint32_t(4)); }); });
(void)({ const Value t226660 = P15_94005; ({ const Value t226661[] = {TX(13390), Value(0.25), TX(2577), Value(0.5)}; invoke(t226660, NM(1855), SITE(142234), t226661, uint32_t(4)); }); });
(void)({ const Value t226662 = P15_94005; ({ const Value t226663[] = {TX(1905), ({ const Value t226664[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_4081, undefined, t226664, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t226662, NM(272), SITE(142235), t226663, uint32_t(3)); }); });
(void)({ const Value t226665 = P15_94005; ({ const Value t226666[] = {({ const Value t226667[] = {TX(13391)}; call(G.shut_4079, undefined, t226667, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226665, NM(1856), SITE(142236), t226666, uint32_t(4)); }); });
(void)({ const Value t226668 = P15_94005; ({ const Value t226669[] = {({ const Value t226670[] = {TX(13392)}; call(G.shut_4079, undefined, t226670, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1628), Value(0.16)}), listed({Value(1.0), TX(1628), Value(0.0)})})}; invoke(t226668, NM(1856), SITE(142237), t226669, uint32_t(4)); }); });
(void)({ const Value t226671 = P15_94005; ({ const Value t226672[] = {L3_94011, Value(0.5), TX(1477), Value(0.7)}; invoke(t226671, NM(1855), SITE(142238), t226672, uint32_t(4)); }); });
for (Walk t226673(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t226673.next();) { const Value t226674 = listOf(t226673.now()); Value x_94022 = element(t226674, 0.0); Value y_94023 = element(t226674, 1.0);
(void)({ const Value t226675 = P15_94005; ({ const Value t226676[] = {({ const Value t226677[] = {x_94022, y_94023, Value(0.5)}; call(G.ov2_4081, undefined, t226677, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t226675, NM(121), SITE(142239), t226676, uint32_t(3)); }); });
}
Value M7_94012 = ({ const Value t226678[] = {TX(13393)}; call(G.half2_4077, undefined, t226678, uint32_t(1)); });
(void)({ const Value t226679 = P15_94005; ({ const Value t226680[] = {M7_94012, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t226679, NM(196), SITE(142240), t226680, uint32_t(2)); }); });
(void)({ const Value t226681 = P15_94005; ({ const Value t226682[] = {M7_94012, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t226681, NM(251), SITE(142241), t226682, uint32_t(4)); }); });
(void)({ const Value t226683 = P15_94005; ({ const Value t226684[] = {TX(13394), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t226683, NM(1855), SITE(142242), t226684, uint32_t(4)); }); });
(void)({ const Value t226685 = P15_94005; ({ const Value t226686[] = {({ const Value t226687[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_4082, undefined, t226687, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t226685, NM(196), SITE(142243), t226686, uint32_t(2)); }); });
(void)({ const Value t226688 = P15_94005; ({ const Value t226689[] = {({ const Value t226690[] = {TX(13395)}; call(G.half2_4077, undefined, t226690, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t226688, NM(198), SITE(142244), t226689, uint32_t(4)); }); });
Value S37_94013 = ({ const Value t226691[] = {TX(13396)}; call(G.half2_4077, undefined, t226691, uint32_t(1)); });
(void)({ const Value t226692 = P15_94005; ({ const Value t226693[] = {S37_94013, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226692, NM(196), SITE(142245), t226693, uint32_t(2)); }); });
(void)({ const Value t226694 = P15_94005; ({ const Value t226695[] = {S37_94013, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t226694, NM(251), SITE(142246), t226695, uint32_t(4)); }); });
return undefined;
}
// between4 135055
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value x02_94215 = c[0]; Value y02_94216 = c[1]; Value x12_94217 = c[2]; Value y12_94218 = c[3]; Value t227404 = c[4]; if (t227404.undef()) t227404 = Value(0.0); Value b_94219 = t227404; 
return get((G.lane2_4261 = made(SHAPE(2137), {x02_94215, x12_94217, y02_94216, y12_94218, b_94219, glue({({ const Value t227405[] = {x02_94215, y02_94216, x12_94217, y12_94218, b_94219}; call(G.two7_4260, undefined, t227405, uint32_t(5)); }), TX(2547), ({ const Value t227406[] = {Value((-num(x12_94217)))}; call(G.N5_4247, undefined, t227406, uint32_t(1)); }), TX(1), ({ const Value t227407[] = {y12_94218}; call(G.N5_4247, undefined, t227407, uint32_t(1)); }), TX(8934), ({ const Value t227408[] = {Value((((-num(add(x02_94215, x12_94217))) / 2.0) - num(b_94219)))}; call(G.N5_4247, undefined, t227408, uint32_t(1)); }), TX(1), ({ const Value t227409[] = {Value((num(add(y02_94216, y12_94218)) / 2.0))}; call(G.N5_4247, undefined, t227409, uint32_t(1)); }), TX(220), ({ const Value t227410[] = {Value((-num(x02_94215)))}; call(G.N5_4247, undefined, t227410, uint32_t(1)); }), TX(1), ({ const Value t227411[] = {y02_94216}; call(G.N5_4247, undefined, t227411, uint32_t(1)); }), TX(2548)})})), NM(232), SITE(142497));
}
// function 135353
Value w15960(const Call& c) { Globals& G = *now_; (void)c;   const Value X_94420 = c.fn->held_()[0]; const Value L3_94419 = c.fn->held_()[1];  const Value t227922 = listOf(c[0]); Value x_94425 = element(t227922, 0.0); Value d_94426 = element(t227922, 1.0); 
return glue({({ const Value t227923[] = {Value(Jmin(num(x_94425), (num(({ const Value t227924[] = {Value((num(L3_94419) - num(d_94426)))}; call(X_94420, undefined, t227924, uint32_t(1)); })) * 0.97)))}; call(G.N5_4247, undefined, t227923, uint32_t(1)); }), TX(1), ({ const Value t227925[] = {Value((num(L3_94419) - num(d_94426)))}; call(G.N5_4247, undefined, t227925, uint32_t(1)); })});
}
// car 136059
Value w16068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94870 = c[0]; 
(void)({ const Value t228756 = ({ const Value t228755 = self; Value t228754 = get(t228755, NM(1417), SITE(143105)); if (!truthy(t228754)) { t228754 = Value(array()); set(t228755, NM(1417), t228754, SITE(143106)); } t228754; }); ({ const Value t228757[] = {q2_94870}; invoke(t228756, NM(2), SITE(143107), t228757, uint32_t(1)); }); });
return undefined;
}
// function 137646
Value w16211(const Call& c) { (void)c;   const Value from3_95677 = c.fn->held_()[0]; const Value to_95678 = c.fn->held_()[1];  Value q2_95693 = c[0]; 
return Value((less(add(get(q2_95693, NM(77), SITE(144928)), Value(100.0)), from3_95677, 1) && less(get(q2_95693, NM(77), SITE(144929)), to_95678, 0)));
}
// function 137664
Value w16213(const Call& c) { (void)c;     Value i_95701 = c[0]; 
return Value(equal(get(i_95701, NM(56), SITE(144930)), TX(60)));
}
// function 138049
Value w16231(const Call& c) { (void)c;   const Value o_95770 = c.fn->held_()[0];  Value p_95772 = c[0]; 
return listed({glue({TX(1486), get(o_95770, NM(158), SITE(145031)), TX(119), get(p_95772, NM(140), SITE(145032)), get(p_95772, NM(154), SITE(145033)), (truthy(get(o_95770, NM(1834), SITE(145034))) ? TX(1444) : TX(2))}), made(SHAPE(2198), {get(o_95770, NM(158), SITE(145035)), Value(!!truthy(get(o_95770, NM(1834), SITE(145036)))), ({ Obj* t231047 = object(1); copyInto(t231047, p_95772); Value{t231047}; })})});
}
// function 138181
Value w16243(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95851 = c.fn->held_()[0]; const Value H6_95825 = c.fn->held_()[1];   
return ({ const Value t231456[] = {({ Obj* t231457 = object(2); copyInto(t231457, o_95851); t231457->put(NM(139), Value(1.0)); Value{t231457}; }), H6_95825}; call(G.stands2_4391, undefined, t231456, uint32_t(2)); });
}
// run 139488
Value w16368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96503 = c[0]; Value g_96504 = c[1]; const Value t233297 = c[2]; needObject(t233297); Value v_96505 = get(t233297, NM(182), SITE(147040)); Value f3_96506 = get(t233297, NM(196), SITE(147041)); Value w_96507 = get(t233297, NM(4), SITE(147042)); Value h4_96508 = get(t233297, NM(197), SITE(147043)); Value yh_96509 = get(t233297, NM(642), SITE(147044)); Value gr_96510 = get(t233297, NM(1707), SITE(147045)); Value up6_96511 = get(t233297, NM(665), SITE(147046)); Value dir_96512 = get(t233297, NM(139), SITE(147047)); Value chase_96513 = get(t233297, NM(2773), SITE(147048)); Value hood_96514 = get(t233297, NM(1304), SITE(147049)); Value K_96515 = get(t233297, NM(1016), SITE(147050)); Value L3_96516 = get(t233297, NM(186), SITE(147051)); 
double far7_96517 = ((std::fabs(num(v_96505)) * 0.024) * num(({ const Value t233298[] = {Value(std::fabs(num(v_96505))), Value(22.0), Value(72.0)}; call(G.ease_227, undefined, t233298, uint32_t(3)); })));
(void)({ const Value t233299 = g_96504; ({ const Value t233300[] = {get(g_96504, NM(3296), SITE(147052))}; invoke(t233299, NM(1883), SITE(147053), t233300, uint32_t(1)); }); });
if ((far7_96517 > 0.06)) {
{
{
(void)({ const Value t233301 = g_96504; ({ const Value t233302[] = {get(g_96504, NM(3296), SITE(147054))}; invoke(t233301, NM(1727), SITE(147055), t233302, uint32_t(1)); }); });
(void)({ const Value t233303 = g_96504; ({ const Value t233304[] = {get(g_96504, NM(3365), SITE(147056))}; invoke(t233303, NM(3366), SITE(147057), t233304, uint32_t(1)); }); });
(void)({ const Value t233305 = g_96504; ({ const Value t233306[] = {Value(false)}; invoke(t233305, NM(1728), SITE(147058), t233306, uint32_t(1)); }); });
(void)({ const Value t233307 = g_96504; ({ const Value t233308[] = {get(g_96504, NM(1726), SITE(147059))}; invoke(t233307, NM(1883), SITE(147060), t233308, uint32_t(1)); }); });
(void)({ const Value t233309 = g_96504; ({ const Value t233310[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t233309, NM(3416), SITE(147061), t233310, uint32_t(4)); }); });
(void)({ const Value t233311 = g_96504; ({ const Value t233312[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t233311, NM(3368), SITE(147062), t233312, uint32_t(4)); }); });
(void)({ const Value t233313 = g_96504; ({ const Value t233314[] = {get(g_96504, NM(3374), SITE(147063))}; invoke(t233313, NM(193), SITE(147064), t233314, uint32_t(1)); }); });
{ double n3_96520 = 1.0;
for (; (n3_96520 < 9.0); (n3_96520 = (n3_96520 + 1.0))) {
{
(void)({ const Value t233316 = gl_96503; ({ const Value t233317[] = {TX(13571), made(SHAPE(2224), {({ const Value t233318 = gl_96503; ({ const Value t233319[] = {Value((4.0 * Jpow(1.7, (n3_96520 - 1.0))))}; invoke(t233318, NM(153), SITE(147065), t233319, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_96520)))})}; invoke(t233316, NM(625), SITE(147066), t233317, uint32_t(2)); }); });
(void)({ const Value t233320 = g_96504; ({ const Value t233321[] = {get(get(gl_96503, NM(1650), SITE(147067)), NM(182), SITE(147068))}; invoke(t233320, NM(3297), SITE(147069), t233321, uint32_t(1)); }); });
(void)({ const Value t233322 = g_96504; ({ const Value t233323[] = {get(g_96504, NM(3298), SITE(147070)), Value(0.0), Value(4.0)}; invoke(t233322, NM(3299), SITE(147071), t233323, uint32_t(3)); }); });
}
} }
(void)({ const Value t233324 = g_96504; ({ const Value t233325[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t233324, NM(3416), SITE(147072), t233325, uint32_t(4)); }); });
(void)({ const Value t233326 = g_96504; ({ const Value t233327[] = {Value(true)}; invoke(t233326, NM(1728), SITE(147073), t233327, uint32_t(1)); }); });
(void)({ const Value t233328 = g_96504; ({ const Value t233329[] = {get(g_96504, NM(3296), SITE(147074))}; invoke(t233328, NM(1883), SITE(147075), t233329, uint32_t(1)); }); });
}
Value pace5_96518 = ({ const Value t233330 = get(get(self, NM(1007), SITE(147076)), NM(198), SITE(147077)); ({ const Value t233331[] = {Value(function(w16369, "", 1, {v_96505}, 2))}; invoke(t233330, NM(52), SITE(147078), t233331, uint32_t(1)); }); });
if (truthy(chase_96513)) {
(void)({ const Value t233332 = pace5_96518; ({ const Value t233333[] = {chase_96513}; invoke(t233332, NM(2), SITE(147079), t233333, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_96518, SITE(147080)))) {
{
(void)({ const Value t233334 = g_96504; ({ const Value t233335[] = {get(g_96504, NM(3296), SITE(147081))}; invoke(t233334, NM(1727), SITE(147082), t233335, uint32_t(1)); }); });
(void)({ const Value t233336 = g_96504; ({ const Value t233337[] = {Value(false)}; invoke(t233336, NM(1728), SITE(147083), t233337, uint32_t(1)); }); });
(void)({ const Value t233338 = g_96504; ({ const Value t233339[] = {get(g_96504, NM(1726), SITE(147084))}; invoke(t233338, NM(1883), SITE(147085), t233339, uint32_t(1)); }); });
(void)({ const Value t233340 = g_96504; ({ const Value t233341[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t233340, NM(3416), SITE(147086), t233341, uint32_t(4)); }); });
for (Walk t233342(pace5_96518); t233342.next();) { Value q2_96522 = t233342.now();
(void)({ const Value t233343 = self; ({ const Value t233344[] = {get(q2_96522, NM(236), SITE(147087)), listed({get(q2_96522, NM(7), SITE(147088)), get(q2_96522, NM(8), SITE(147089)), get(q2_96522, NM(133), SITE(147090))}), get(q2_96522, NM(120), SITE(147091)), get(q2_96522, NM(184), SITE(147092)), get(q2_96522, NM(553), SITE(147093)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_96515, L3_96516, Value(2.0), get(q2_96522, NM(3151), SITE(147094)), get(q2_96522, NM(137), SITE(147095))}; invoke(t233343, NM(6), SITE(147096), t233344, uint32_t(11)); }); });
}
(void)({ const Value t233345 = g_96504; ({ const Value t233346[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t233345, NM(3416), SITE(147097), t233346, uint32_t(4)); }); });
(void)({ const Value t233347 = g_96504; ({ const Value t233348[] = {Value(true)}; invoke(t233347, NM(1728), SITE(147098), t233348, uint32_t(1)); }); });
(void)({ const Value t233349 = g_96504; ({ const Value t233350[] = {get(g_96504, NM(3296), SITE(147099))}; invoke(t233349, NM(1883), SITE(147100), t233350, uint32_t(1)); }); });
}
}
Value t_96519 = ({ const Value t233351 = gl_96503; invoke(t233351, NM(3428), SITE(147101), nullptr, uint32_t(0)); });
(void)({ const Value t233352 = g_96504; ({ const Value t233353[] = {get(g_96504, NM(1726), SITE(147102))}; invoke(t233352, NM(1883), SITE(147103), t233353, uint32_t(1)); }); });
(void)({ const Value t233354 = gl_96503; ({ const Value t233355[] = {TX(6502), made(SHAPE(2225), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t233356[] = {dir_96512, Value((-0.6)), Value(0.6)}; call(G.clamp4_224, undefined, t233356, uint32_t(3)); }))) * num(f3_96506)) / num(w_96507)))), Value((1.0 - ((num(yh_96509) - (num(gr_96510) * num(f3_96506))) / num(h4_96508))))}), listed({Value(({ double t233357 = (far7_96517 * num(h4_96508)); (t233357 / (num(up6_96511) * num(f3_96506))); })), Value(({ double t233358 = (far7_96517 * num(w_96507)); (t233358 / (8.5 * num(f3_96506))); })), Value(0.3), Value(far7_96517)})})}; invoke(t233354, NM(625), SITE(147104), t233355, uint32_t(2)); }); });
(void)({ const Value t233359 = gl_96503; ({ const Value t233360[] = {t_96519}; invoke(t233359, NM(946), SITE(147105), t233360, uint32_t(1)); }); });
(void)({ const Value t233361 = gl_96503; ({ const Value t233362[] = {({ Obj* t233363 = object(2); copyInto(t233363, get(gl_96503, NM(1650), SITE(147106))); t233363->put(NM(140), Value(0.0)); Value{t233363}; }), Value(0.0), Value(0.0)}; invoke(t233361, NM(322), SITE(147107), t233362, uint32_t(3)); }); });
(void)({ const Value t233364 = g_96504; ({ const Value t233365[] = {get(get(gl_96503, NM(1650), SITE(147108)), NM(182), SITE(147109))}; invoke(t233364, NM(3297), SITE(147110), t233365, uint32_t(1)); }); });
(void)({ const Value t233366 = g_96504; ({ const Value t233367[] = {get(g_96504, NM(3298), SITE(147111)), Value(0.0), Value(4.0)}; invoke(t233366, NM(3299), SITE(147112), t233367, uint32_t(3)); }); });
(void)({ const Value t233368 = g_96504; ({ const Value t233369[] = {get(g_96504, NM(1726), SITE(147113))}; invoke(t233368, NM(1727), SITE(147114), t233369, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t233370 = g_96504; ({ const Value t233371[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t233370, NM(3416), SITE(147115), t233371, uint32_t(4)); }); });
(void)({ const Value t233372 = g_96504; ({ const Value t233373[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t233372, NM(3368), SITE(147116), t233373, uint32_t(4)); }); });
(void)({ const Value t233374 = g_96504; ({ const Value t233375[] = {get(g_96504, NM(3374), SITE(147117))}; invoke(t233374, NM(193), SITE(147118), t233375, uint32_t(1)); }); });
(void)({ const Value t233376 = g_96504; ({ const Value t233377[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t233376, NM(3416), SITE(147119), t233377, uint32_t(4)); }); });
if (truthy(({ const Value t233378 = hood_96514; !truthy(t233378) ? t233378 : Value(double(i32(num(get(self, NM(140), SITE(147120)))) & i32(1.0))); }))) {
(void)({ const Value t233379 = gl_96503; invoke(t233379, NM(3428), SITE(147121), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t233380 = g_96504; ({ const Value t233381[] = {get(g_96504, NM(3296), SITE(147122))}; invoke(t233380, NM(1727), SITE(147123), t233381, uint32_t(1)); }); });
return undefined;
}
// base10 140021
Value w16436(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_96977 = c.fn->held_()[0];  Value u_96990 = c[0]; 
return Value((num(({ const Value t234327 = self; ({ const Value t234328[] = {Value(Jmax(num(uf_96977), num(u_96990)))}; invoke(t234327, NM(13), SITE(147810), t234328, uint32_t(1)); }); })) - 0.7));
}
// opener 140385
Value w16468(const Call& c) { (void)c;     Value D10_97128 = c[0]; Value b_97129 = c[1]; Value h4_97130 = c[2]; Value t234825 = c[3]; if (t234825.undef()) t234825 = TX(2594); Value col_97131 = t234825; Value t234826 = c[4]; if (t234826.undef()) t234826 = Value(9.0); Value w_97132 = t234826; 
(void)({ const Value t234827 = D10_97128; ({ const Value t234828[] = {({ const Value t234829 = D10_97128; ({ const Value t234830[] = {b_97129, h4_97130, add(b_97129, w_97132), add(h4_97130, Value(5.0)), Value(1.6)}; invoke(t234829, NM(107), SITE(148084), t234830, uint32_t(5)); }); }), TX(1477)}; invoke(t234827, NM(196), SITE(148085), t234828, uint32_t(2)); }); });
(void)({ const Value t234831 = D10_97128; ({ const Value t234832[] = {({ const Value t234833 = D10_97128; ({ const Value t234834[] = {add(b_97129, Value(1.2)), add(h4_97130, Value(1.0)), Value((num(add(b_97129, w_97132)) - 1.0)), add(h4_97130, Value(3.2)), Value(0.9)}; invoke(t234833, NM(107), SITE(148086), t234834, uint32_t(5)); }); }), col_97131, Value(1.0), Value(1.2)}; invoke(t234831, NM(196), SITE(148087), t234832, uint32_t(4)); }); });
(void)({ const Value t234835 = D10_97128; ({ const Value t234836[] = {listed({listed({add(b_97129, Value(1.6)), add(h4_97130, Value(1.3))}), listed({Value((num(add(b_97129, w_97132)) - 1.4)), add(h4_97130, Value(1.3))})}), Value(0.3), TX(1628), Value(0.4), Value(1.2)}; invoke(t234835, NM(198), SITE(148088), t234836, uint32_t(5)); }); });
return undefined;
}
// hex10 141622
Value w16541(const Call& c) { (void)c;     Value s2_97359 = c[0]; 
Value q2_97360 = ({ const Value t236318 = regex(TX(13496), "i"); ({ const Value t236319[] = {({ const Value t236320 = s2_97359; truthy(t236320) ? t236320 : TX(2); })}; invoke(t236318, NM(244), SITE(148805), t236319, uint32_t(1)); }); });
return (truthy(q2_97360) ? ({ const Value t236321 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t236322[] = {Value(function(w16542, "", 1, {q2_97360}, 2))}; invoke(t236321, NM(16), SITE(148806), t236322, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// look 142702
Value w16648(const Call& c) { Globals& G = *now_; (void)c;     Value o_97846 = c[0]; Value u_97847 = c[1]; 
return ({ const Value t237392[] = {o_97846, Value(G.STAND2_4551), Value((4.0 + std::sin((num(u_97847) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t237393[] = {Value((num(u_97847) - 0.5))}; call(G.ease9_4531, undefined, t237393, uint32_t(1)); }))))), TX(807), TX(807)}; call(G.pose2_4567, undefined, t237392, uint32_t(6)); });
}
// spraying 144117
Value w16754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98380 = c[0]; Value dt_98381 = c[1]; 
Value e_98382 = ({ Value t239355 = get(self, NM(237), SITE(151197)); add(t239355, get(get(self, NM(154), SITE(151198)), NM(1980), SITE(151199))); }); double d_98383 = ((std::cos(num(get(a2_98380, NM(674), SITE(151200)))) < 0.0) ? (-1.0) : 1.0); Value from3_98384 = add(get(a2_98380, NM(7), SITE(151201)), Value((d_98383 * 0.62)));
if ((less(get(a2_98380, NM(147), SITE(151202)), Value(0.4), 2) || less(get(a2_98380, NM(147), SITE(151203)), Value(7.0), 3))) {
return undefined;
}
double high4_98385 = (equal(get(self, NM(56), SITE(151207)), TX(134)) ? 1.5 : (0.8 - (truthy(get(self, NM(2045), SITE(151206))) ? (num(get(get(self, NM(2045), SITE(151204)), NM(2958), SITE(151205))) * 0.5) : 0.0))); double to_98386 = ((d_98383 > 0.0) ? Jmax(num(add(from3_98384, Value(0.45))), num(e_98382)) : Jmin((num(from3_98384) - 0.45), num(e_98382)));
(void)({ const Value t239356 = listed({from3_98384, Value(1.12), Value(to_98386), Value(high4_98385)}); set(self, NM(1432), t239356, SITE(151208)); t239356; });
{ Value n3_98387 = ({ const Value t239358 = self; ({ const Value t239359[] = {Value(4.0), Value(34.0), dt_98381}; invoke(t239358, NM(2859), SITE(151209), t239359, uint32_t(3)); }); });
for (; truthy(({ const double t239360 = num(n3_98387); n3_98387 = Value((t239360 - 1.0)); t239360; })); ) {
{
Value f3_98388 = (less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3754, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t239361 = self; ({ const Value t239362[] = {Value(6.0), ({ Value t239364 = ({ const Value t239363[] = {from3_98384, Value(to_98386), f3_98388}; call(G.mix13_4530, undefined, t239363, uint32_t(3)); }); add(t239364, Value(((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_98388)))); }), ({ Value t239366 = ({ const Value t239365[] = {Value(1.12), Value(high4_98385), f3_98388}; call(G.mix13_4530, undefined, t239365, uint32_t(3)); }); add(t239366, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t239368 = (d_98383 * num(({ const Value t239367[] = {Value(0.2), Value(1.5)}; call(G.between3_3756, undefined, t239367, uint32_t(2)); }))); (t239368 * (1.3 - (num(f3_98388) * 0.5))); })), ({ const Value t239369[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3756, undefined, t239369, uint32_t(2)); }), ({ const Value t239370[] = {Value(0.9), Value(2.2)}; call(G.between3_3756, undefined, t239370, uint32_t(2)); }), ({ const Value t239371[] = {Value(0.35), ({ const Value t239372[] = {Value(0.7), Value(1.3)}; call(G.between3_3756, undefined, t239372, uint32_t(2)); }), f3_98388}; call(G.mix13_4530, undefined, t239371, uint32_t(3)); })}; invoke(t239361, NM(822), SITE(151210), t239362, uint32_t(7)); }); });
}
} }
(void)({ const double t239374 = Jmin(1.0, num(({ Value t239373 = get(self, NM(3506), SITE(151211)); add(t239373, Value((num(dt_98381) / 5.5))); }))); set(self, NM(3506), Value(t239374), SITE(151212)); t239374; });
(void)({ const double t239375 = 1.0; set(self, NM(1715), Value(t239375), SITE(151213)); t239375; });
return undefined;
}
// body3 144761
Value f16781(Value x_98683, Value l_98697, Value r_98698) { 
(void)({ const Value t240271 = x_98683; invoke(t240271, NM(174), SITE(152111), nullptr, uint32_t(0)); });
for (Walk t240272(l_98697); t240272.next();) { Value p_98705 = t240272.now();
(void)({ const Value t240273 = x_98683; ({ const Value t240274[] = {element(p_98705, 0.0), element(p_98705, 1.0)}; invoke(t240273, NM(180), SITE(152112), t240274, uint32_t(2)); }); });
}
{ Value i_98706 = lengthOf(r_98698, SITE(152113));
for (; truthy(({ const double t240276 = num(i_98706); i_98706 = Value((t240276 - 1.0)); t240276; })); ) {
(void)({ const Value t240277 = x_98683; ({ const Value t240278[] = {element(element(r_98698, i_98706), 0.0), element(element(r_98698, i_98706), 1.0)}; invoke(t240277, NM(180), SITE(152114), t240278, uint32_t(2)); }); });
} }
(void)({ const Value t240279 = x_98683; invoke(t240279, NM(179), SITE(152115), nullptr, uint32_t(0)); });
return undefined;
}
// function 145632
Value w16845(const Call& c) { (void)c;     Value v_99170 = c[0]; 
return Value((num(v_99170) / 255.0));
}
// rest 145997
Value w16870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99393 = c[0]; 
(void)({ const Value t241914 = self; invoke(t241914, NM(793), SITE(153517), nullptr, uint32_t(0)); });
(void)({ const double t241915 = 0.0; set(self, NM(158), Value(t241915), SITE(153518)); t241915; });
(void)({ const bool t241916 = false; set(self, NM(2079), Value(t241916), SITE(153519)); t241916; });
(void)({ const Value t241918 = add(({ const Value t241917 = get(self, NM(1925), SITE(153520)); truthy(t241917) ? t241917 : Value(0.0); }), dt_99393); set(self, NM(1925), t241918, SITE(153521)); t241918; });
return Value((({ Value t241919 = get(self, NM(1925), SITE(153522)); less(t241919, Value(G.KEEP5_4619), 0); }) && !truthy(get(self, NM(2195), SITE(153523)))));
}
// function 147139
Value w16996(const Call& c) { (void)c;     Value c2_99873 = c[0]; 
return glue({TX(13951), ({ const Value t243549 = c2_99873; ({ const Value t243550[] = {Value(0.0)}; invoke(t243549, NM(166), SITE(155176), t243550, uint32_t(1)); }); }), TX(1441)});
}
// move3 147207
Value f17006(double px3_99911, double ms_99912, Value at15_99897) { if (missing(ms_99912)) ms_99912 = 0.0; 
Value t_99913 = call(at15_99897, undefined, nullptr, uint32_t(0));
if (!truthy(t_99913)) {
return undefined;
}
for (Walk t243634(get(t_99913, NM(3629), SITE(155288))); t243634.next();) { Value c2_99914 = t243634.now();
{
(void)({ Value t243636 = get(c2_99914, NM(22), SITE(155289)); ({ const Value t243635 = (truthy(ms_99912) ? glue({TX(13963), Value(ms_99912), TX(13964)}) : TX(226)); set(t243636, NM(3630), t243635, SITE(155290)); t243635; }); });
(void)({ Value t243638 = get(c2_99914, NM(22), SITE(155291)); ({ const Value t243637 = (truthy(px3_99911) ? glue({TX(13965), Value(px3_99911), TX(13966)}) : TX(226)); set(t243638, NM(1524), t243637, SITE(155292)); t243637; }); });
}
}
return undefined;
}
// function 147276
Value w17014(const Call& c) { (void)c;   Box* id_99887 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_99904 = c.fn->held_()[1];  Value e_99927 = c[0]; 
if (({ Value t243672 = get(e_99927, NM(2414), SITE(155318)); equal(t243672, id_99887->v); })) {
(void)({ const Value t243673[] = {Value(false)}; call(end_99904, undefined, t243673, uint32_t(1)); });
}
return undefined;
}
// function 147455
Value w17044(const Call& c) { Globals& G = *now_; (void)c;   const Value o_100005 = c.fn->held_()[0]; const Value s2_100003 = c.fn->held_()[1];  Value r_100016 = c[0]; Value g_100017 = c[1]; 
return ({ const Value t244045[] = {add(TX(1410), g_100017), glue({({ const Value t244046 = G.U_21; ({ const Value t244047[] = {Value(((((num(get(s2_100003, NM(1906), SITE(155727))) * M_PI) / 30.0) / num(r_100016)) * 3.6))}; invoke(t244046, NM(182), SITE(155728), t244047, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(155729))})}; call(o_100005, undefined, t244045, uint32_t(2)); });
}
// wetShare 147501
Value w17050(const Call& c) { Globals& G = *now_; (void)c;     Value v_100025 = c[0]; Value h4_100026 = c[1]; 
double mm_100027 = Jmin(60.0, num(h4_100026)); double vf_100028 = (22.2 * Jpow((Jmax(mm_100027, 0.3) / 7.0), (-0.259))); double swim2_100029 = ({ Value t244068 = ({ const Value t244066[] = {Value(mm_100027), Value(0.6), Value(1.8)}; call(G.ease_227, undefined, t244066, uint32_t(3)); }); (num(t244068) * num(({ const Value t244067[] = {v_100025, Value((0.66 * vf_100028)), Value((1.21 * vf_100028))}; call(G.ease_227, undefined, t244067, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_100027)) * Jmin(num(v_100025), 36.0)) / 36.0)) * (1.0 - ({ double t244070 = (0.09 * num(({ const Value t244069[] = {Value(mm_100027), Value(1.0), Value(2.5)}; call(G.ease_227, undefined, t244069, uint32_t(3)); }))); (t244070 * Jmin(1.0, (num(v_100025) / 14.0))); }))) * (1.0 - (0.9 * swim2_100029))));
}
// worry 147718
Value w17063(const Call& c) { (void)c;     Value c2_100066 = c[0]; 
return ({ const Value t244114 = get(get(c2_100066, NM(966), SITE(155794)), NM(883), SITE(155795)); !truthy(t244114) ? t244114 : Value(less(get(c2_100066, NM(2201), SITE(155796)), Value(0.0), 1)); });
}
// smile 147793
Value w17070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244196 = G.SMILE_4697; ({ const Value t244197[] = {({ const Value t244198[] = {get(self, NM(957), SITE(155879))}; call(G.bodyOf_91, undefined, t244198, uint32_t(1)); })}; invoke(t244196, NM(57), SITE(155880), t244197, uint32_t(1)); }); });
}
// function 148483
Value w17139(const Call& c) { (void)c;     Value r_100298 = c[0]; 
return (truthy(get(r_100298, NM(1241), SITE(156869))) ? ({ const Value t245258 = r_100298; invoke(t245258, NM(3706), SITE(156868), nullptr, uint32_t(0)); }) : null);
}
// chain 148513
Value w17146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100308 = get(get(self, NM(197), SITE(156912)), NM(2055), SITE(156913)); Value to_100309 = (equal(({ Value t245303; t245303 = ({ const Value t245304 = get(get(self, NM(197), SITE(156917)), NM(435), SITE(156918)); if (t245304.none()) goto L245302; get(t245304, NM(3710), SITE(156919)); }); L245302: t245303; }), c2_100308) ? get(get(self, NM(197), SITE(156914)), NM(435), SITE(156915)) : get(c2_100308, NM(3709), SITE(156916)));
if (equal(c2_100308, get(self, NM(2055), SITE(156920)))) {
{
if (!equal(to_100309, get(self, NM(522), SITE(156921)))) {
{
(void)({ const Value t245305 = get(self, NM(951), SITE(156922)); invoke(t245305, NM(3638), SITE(156923), nullptr, uint32_t(0)); });
(void)({ const Value t245306 = get(self, NM(951), SITE(156924)); ({ const Value t245307[] = {({ const Value t245308 = to_100309; set(self, NM(522), t245308, SITE(156925)); t245308; })}; invoke(t245306, NM(3711), SITE(156926), t245307, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t245309 = c2_100308; set(self, NM(2055), t245309, SITE(156927)); t245309; });
(void)({ const Value t245310 = to_100309; set(self, NM(522), t245310, SITE(156928)); t245310; });
(void)({ const Value t245311 = null; set(self, NM(598), t245311, SITE(156929)); t245311; });
(void)({ const Value t245312 = Value(object()); set(self, NM(510), t245312, SITE(156930)); t245312; });
(void)({ const Value t245313 = get(self, NM(1382), SITE(156931)); ({ const Value t245314[] = {Value(function(w17147, "", 1, {}, 2))}; invoke(t245313, NM(21), SITE(156932), t245314, uint32_t(1)); }); });

(void)({ const Value t245315 = f17148(0.0, c2_100308); set(self, NM(951), t245315, SITE(156933)); t245315; });
Value lim__100312 = ({ const Value t245316 = c2_100308; invoke(t245316, NM(3712), SITE(156934), nullptr, uint32_t(0)); });
(void)({ const double t245317 = (-12.0); set(get(lim__100312, NM(3713), SITE(156935)), NM(515), Value(t245317), SITE(156936)); t245317; });
(void)({ const double t245318 = 8.0; set(get(lim__100312, NM(688), SITE(156937)), NM(515), Value(t245318), SITE(156938)); t245318; });
(void)({ const double t245319 = 8.0; set(get(lim__100312, NM(1926), SITE(156939)), NM(515), Value(t245319), SITE(156940)); t245319; });
(void)({ const double t245320 = 0.004; set(get(lim__100312, NM(3714), SITE(156941)), NM(515), Value(t245320), SITE(156942)); t245320; });
(void)({ const double t245321 = 0.22; set(get(lim__100312, NM(3715), SITE(156943)), NM(515), Value(t245321), SITE(156944)); t245321; });
(void)({ const Value t245322 = f17149(TX(14117), 16000.0, c2_100308); set(self, NM(299), t245322, SITE(156945)); t245322; });
Value cut3_100313 = f17149(TX(14118), 110.0, c2_100308);
(void)({ const Value t245323 = f17148(1.0, c2_100308); set(self, NM(212), t245323, SITE(156946)); t245323; });
(void)({ const Value t245324 = get(self, NM(212), SITE(156947)); ({ const Value t245325[] = {cut3_100313}; invoke(t245324, NM(3711), SITE(156948), t245325, uint32_t(1)); }); });
(void)({ const Value t245326 = f17148(1.0, c2_100308); set(self, NM(562), t245326, SITE(156949)); t245326; });
(void)({ const Value t245327 = get(self, NM(562), SITE(156950)); ({ const Value t245328[] = {cut3_100313}; invoke(t245327, NM(3711), SITE(156951), t245328, uint32_t(1)); }); });
(void)({ const Value t245329 = cut3_100313; ({ const Value t245330[] = {get(self, NM(299), SITE(156952))}; invoke(t245329, NM(3711), SITE(156953), t245330, uint32_t(1)); }); });
(void)({ const Value t245331 = get(self, NM(299), SITE(156954)); ({ const Value t245332[] = {lim__100312}; invoke(t245331, NM(3711), SITE(156955), t245332, uint32_t(1)); }); });
(void)({ const Value t245333 = lim__100312; ({ const Value t245334[] = {get(self, NM(951), SITE(156956))}; invoke(t245333, NM(3711), SITE(156957), t245334, uint32_t(1)); }); });
(void)({ const Value t245335 = get(self, NM(951), SITE(156958)); ({ const Value t245336[] = {to_100309}; invoke(t245335, NM(3711), SITE(156959), t245336, uint32_t(1)); }); });
Value d_100314 = ({ const Value t245337 = c2_100308; ({ const Value t245338[] = {Value(0.3)}; invoke(t245337, NM(3716), SITE(156960), t245338, uint32_t(1)); }); }); Value l_100315 = f17149(TX(14117), 2100.0, c2_100308); Value e_100316 = f17148(0.2, c2_100308);
(void)({ const double t245339 = 0.094; set(get(d_100314, NM(3717), SITE(156961)), NM(515), Value(t245339), SITE(156962)); t245339; });
(void)({ const Value t245340 = get(self, NM(212), SITE(156963)); ({ const Value t245341[] = {d_100314}; invoke(t245340, NM(3711), SITE(156964), t245341, uint32_t(1)); }); });
(void)({ const Value t245342 = d_100314; ({ const Value t245343[] = {l_100315}; invoke(t245342, NM(3711), SITE(156965), t245343, uint32_t(1)); }); });
(void)({ const Value t245344 = l_100315; ({ const Value t245345[] = {e_100316}; invoke(t245344, NM(3711), SITE(156966), t245345, uint32_t(1)); }); });
(void)({ const Value t245346 = e_100316; ({ const Value t245347[] = {cut3_100313}; invoke(t245346, NM(3711), SITE(156967), t245347, uint32_t(1)); }); });
Value fb2_100317 = f17148(0.42, c2_100308);
(void)({ const Value t245348 = l_100315; ({ const Value t245349[] = {fb2_100317}; invoke(t245348, NM(3711), SITE(156968), t245349, uint32_t(1)); }); });
(void)({ const Value t245350 = fb2_100317; ({ const Value t245351[] = {d_100314}; invoke(t245350, NM(3711), SITE(156969), t245351, uint32_t(1)); }); });
(void)({ const Value t245352 = f17148(1.0, c2_100308); set(self, NM(314), t245352, SITE(156970)); t245352; });
(void)({ const Value t245353 = get(self, NM(314), SITE(156971)); ({ const Value t245354[] = {get(self, NM(212), SITE(156972))}; invoke(t245353, NM(3711), SITE(156973), t245354, uint32_t(1)); }); });
Value w_100318 = ({ const Value t245355 = c2_100308; ({ const Value t245356[] = {Value(0.05)}; invoke(t245355, NM(3716), SITE(156974), t245356, uint32_t(1)); }); }); Value a2_100319 = f17148(0.55, c2_100308); Value b_100320 = f17148((-0.55), c2_100308); Value m3_100321 = ({ const Value t245357 = c2_100308; ({ const Value t245358[] = {Value(2.0)}; invoke(t245357, NM(3718), SITE(156975), t245358, uint32_t(1)); }); });
(void)({ const double t245359 = 0.0127; set(get(w_100318, NM(3717), SITE(156976)), NM(515), Value(t245359), SITE(156977)); t245359; });
(void)({ const Value t245360 = get(self, NM(314), SITE(156978)); ({ const Value t245361[] = {w_100318}; invoke(t245360, NM(3711), SITE(156979), t245361, uint32_t(1)); }); });
(void)({ const Value t245362 = w_100318; ({ const Value t245363[] = {a2_100319}; invoke(t245362, NM(3711), SITE(156980), t245363, uint32_t(1)); }); });
(void)({ const Value t245364 = w_100318; ({ const Value t245365[] = {b_100320}; invoke(t245364, NM(3711), SITE(156981), t245365, uint32_t(1)); }); });
(void)({ const Value t245366 = a2_100319; ({ const Value t245367[] = {m3_100321, Value(0.0), Value(0.0)}; invoke(t245366, NM(3711), SITE(156982), t245367, uint32_t(3)); }); });
(void)({ const Value t245368 = b_100320; ({ const Value t245369[] = {m3_100321, Value(0.0), Value(1.0)}; invoke(t245368, NM(3711), SITE(156983), t245369, uint32_t(3)); }); });
(void)({ const Value t245370 = m3_100321; ({ const Value t245371[] = {get(self, NM(212), SITE(156984))}; invoke(t245370, NM(3711), SITE(156985), t245371, uint32_t(1)); }); });
return undefined;
}
// function 148768
Value w17186(const Call& c) { Globals& G = *now_; (void)c;     Value e_100416 = c[0]; 
return Value((({ Value t245763 = ({ const double t245760 = ({ Value t245758 = get(e_100416, NM(1644), SITE(157312)); (num(t245758) * double(less(get(e_100416, NM(197), SITE(157313)), Value(1000.0), 0))); }); truthy(t245760) ? Value(t245760) : ({ const Value t245759[] = {e_100416, TX(2064), TX(1923), TX(14123)}; call(G.at13_4714, undefined, t245759, uint32_t(4)); }); }); (num(t245763) * num(({ Value t245762 = ({ Value t245761 = get(e_100416, NM(278), SITE(157314)); add(t245761, get(e_100416, NM(3740), SITE(157315))); }); add(t245762, Value((0.3 * num(get(e_100416, NM(341), SITE(157316)))))); }))); }) * 0.7));
}
// function 148802
Value w17219(const Call& c) { (void)c;     Value e_100449 = c[0]; 
return Value((({ double t246042 = ({ Value t246039 = ({ Value t246036 = ({ const Value t246032 = e_100449; ({ const Value t246033[] = {TX(56)}; invoke(t246032, NM(53), SITE(157451), t246033, uint32_t(1)); }); }); add(t246036, Value((0.4 * num(({ const Value t246034 = e_100449; ({ const Value t246035[] = {Value(600.0)}; invoke(t246034, NM(212), SITE(157452), t246035, uint32_t(1)); }); }))))); }); (num(t246039) * num(({ const Value t246037 = e_100449; ({ const Value t246038[] = {Value((-1.0)), Value(4.0)}; invoke(t246037, NM(394), SITE(157453), t246038, uint32_t(2)); }); }))); }); (t246042 * num(add(Value(0.35), ({ const Value t246040 = e_100449; ({ const Value t246041[] = {Value(45.0), Value(215.0)}; invoke(t246040, NM(411), SITE(157454), t246041, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148903
Value w17311(const Call& c) { Globals& G = *now_; (void)c;     Value e_100541 = c[0]; 
return Value(({ double t246695 = (({ double t246694 = ({ double t246691 = ({ double t246688 = ({ double t246686 = ({ double t246682 = ({ Value t246681 = ({ Value t246679 = ({ const Value t246675 = e_100541; ({ const Value t246676[] = {Value(1500.0)}; invoke(t246675, NM(212), SITE(157743), t246676, uint32_t(1)); }); }); add(t246679, Value((0.5 * num(({ const Value t246677 = e_100541; ({ const Value t246678[] = {TX(56)}; invoke(t246677, NM(53), SITE(157744), t246678, uint32_t(1)); }); }))))); }); (num(t246681) * (truthy(({ const Value t246680[] = {e_100541, TX(14131), TX(14128), TX(2097)}; call(G.at13_4714, undefined, t246680, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t246682 * (((less(get(e_100541, NM(1965), SITE(157745)), Value(0.0), 1) || equal(get(e_100541, NM(78), SITE(157746)), TX(34))) || equal(get(e_100541, NM(78), SITE(157747)), TX(33))) ? 1.0 : 0.0)); }); (t246686 * num(({ Value t246685 = ({ const Value t246683[] = {e_100541, Value(9.0), Value(12.0)}; call(G.hours_4715, undefined, t246683, uint32_t(3)); }); add(t246685, ({ const Value t246684[] = {e_100541, Value(14.0), Value(19.0)}; call(G.hours_4715, undefined, t246684, uint32_t(3)); })); }))); }); (t246688 * num(({ const Value t246687[] = {get(e_100541, NM(129), SITE(157748)), Value(10.0), Value(15.0)}; call(G.up3_4712, undefined, t246687, uint32_t(3)); }))); }); (t246691 * num((equal(get(e_100541, NM(78), SITE(157750)), TX(33)) ? Value(1.0) : ({ const Value t246689 = e_100541; ({ const Value t246690[] = {Value(98.0), Value(290.0)}; invoke(t246689, NM(411), SITE(157749), t246690, uint32_t(2)); }); })))); }); (t246694 * num(({ const Value t246692 = e_100541; ({ const Value t246693[] = {Value(3.0), Value(10.0)}; invoke(t246692, NM(394), SITE(157751), t246693, uint32_t(2)); }); }))); }) * 0.4); (t246695 * double(less(get(e_100541, NM(197), SITE(157752)), Value(1500.0), 0))); }));
}
// function 148948
Value w17353(const Call& c) { Globals& G = *now_; (void)c;     Value e_100583 = c[0]; 
return Value(({ double t246978 = ({ double t246976 = ({ Value t246974 = ({ const Value t246971 = e_100583; ({ const Value t246972[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t246971, NM(411), SITE(157889), t246972, uint32_t(3)); }); }); (num(t246974) * num(({ Value t246973 = get(e_100583, NM(341), SITE(157890)); add(t246973, Value((0.5 * num(get(e_100583, NM(3740), SITE(157891)))))); }))); }); (t246976 * num(({ const Value t246975[] = {get(e_100583, NM(129), SITE(157892)), Value(14.0), Value(18.0)}; call(G.up3_4712, undefined, t246975, uint32_t(3)); }))); }); (t246978 * num(({ const Value t246977[] = {e_100583, TX(6573), TX(6640), TX(6643)}; call(G.at13_4714, undefined, t246977, uint32_t(4)); }))); }));
}
// function 148948
Value w17355(const Call& c) { Globals& G = *now_; (void)c;     Value e_100585 = c[0]; 
return Value(({ double t246997 = ({ double t246995 = ({ double t246992 = ({ Value t246987 = ({ const Value t246984[] = {e_100585, TX(6643), TX(6640)}; call(G.at13_4714, undefined, t246984, uint32_t(3)); }); (num(t246987) * num(({ const Value t246985 = e_100585; ({ const Value t246986[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t246985, NM(411), SITE(157896), t246986, uint32_t(3)); }); }))); }); (t246992 + ({ Value t246991 = ({ const Value t246988[] = {e_100585, TX(14125)}; call(G.at13_4714, undefined, t246988, uint32_t(2)); }); (num(t246991) * num(({ const Value t246989 = e_100585; ({ const Value t246990[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t246989, NM(411), SITE(157897), t246990, uint32_t(3)); }); }))); })); }); (t246995 * num(({ const Value t246993 = e_100585; ({ const Value t246994[] = {Value(18.0), Value(28.0)}; invoke(t246993, NM(394), SITE(157898), t246994, uint32_t(2)); }); }))); }); (t246997 * num(({ const Value t246996[] = {get(e_100585, NM(129), SITE(157899)), Value(13.0), Value(17.0)}; call(G.up3_4712, undefined, t246996, uint32_t(3)); }))); }));
}
// function 149087
Value w17434(const Call& c) { (void)c;     Value e_100672 = c[0]; 
return Value(({ double t247416 = ({ double t247415 = ({ Value t247412 = ({ const Value t247408 = e_100672; ({ const Value t247409[] = {TX(14127), TX(56), TX(212), TX(1879), TX(2089)}; invoke(t247408, NM(53), SITE(158105), t247409, uint32_t(5)); }); }); (num(t247412) * num(({ const Value t247410 = e_100672; ({ const Value t247411[] = {Value((-3.0)), Value(2.0)}; invoke(t247410, NM(394), SITE(158106), t247411, uint32_t(2)); }); }))); }); (t247415 * num(add(Value(0.3), ({ const Value t247413 = e_100672; ({ const Value t247414[] = {Value(60.0), Value(240.0)}; invoke(t247413, NM(411), SITE(158107), t247414, uint32_t(2)); }); })))); }); (t247416 * (truthy(get(e_100672, NM(3156), SITE(158108))) ? 0.5 : 1.0)); }));
}
// function 149095
Value w17442(const Call& c) { (void)c;     Value e_100680 = c[0]; 
return Value((({ double t247473 = ({ double t247472 = ({ Value t247469 = ({ Value t247466 = get(e_100680, NM(341), SITE(158131)); add(t247466, Value((0.6 * num(get(e_100680, NM(3740), SITE(158132)))))); }); (num(t247469) * num(({ const Value t247467 = e_100680; ({ const Value t247468[] = {TX(1811), TX(14127), TX(1879)}; invoke(t247467, NM(53), SITE(158133), t247468, uint32_t(3)); }); }))); }); (t247472 * num(({ const Value t247470 = e_100680; ({ const Value t247471[] = {Value(75.0), Value(280.0)}; invoke(t247470, NM(411), SITE(158134), t247471, uint32_t(2)); }); }))); }); (t247473 * double(less(get(e_100680, NM(129), SITE(158135)), Value(8.0), 1))); }) * 1.4));
}
// function 149148
Value w17490(const Call& c) { (void)c;     Value e_100728 = c[0]; 
return Value(({ double t247769 = ({ double t247768 = ({ Value t247765 = ({ const Value t247761 = e_100728; ({ const Value t247762[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t247761, NM(411), SITE(158302), t247762, uint32_t(3)); }); }); (num(t247765) * ({ double t247764 = ({ double t247763 = (num(get(e_100728, NM(3740), SITE(158303))) * 1.8); (t247763 + (num(get(e_100728, NM(3739), SITE(158304))) * 1.4)); }); (t247764 + (0.25 * num(get(e_100728, NM(128), SITE(158305))))); })); }); (t247768 * num(({ const Value t247766 = e_100728; ({ const Value t247767[] = {TX(1902), TX(61)}; invoke(t247766, NM(53), SITE(158306), t247767, uint32_t(2)); }); }))); }); (t247769 * double(less(get(e_100728, NM(129), SITE(158307)), Value(17.0), 1))); }));
}
// function 149150
Value w17492(const Call& c) { (void)c;     Value e_100730 = c[0]; 
return Value((({ double t247783 = ({ Value t247780 = ({ const Value t247777 = e_100730; ({ const Value t247778[] = {TX(1902), TX(204), TX(61)}; invoke(t247777, NM(53), SITE(158312), t247778, uint32_t(3)); }); }); (num(t247780) * num(({ Value t247779 = get(e_100730, NM(341), SITE(158313)); add(t247779, Value((0.6 * num(get(e_100730, NM(3740), SITE(158314)))))); }))); }); (t247783 * num(({ const Value t247781 = e_100730; ({ const Value t247782[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t247781, NM(411), SITE(158315), t247782, uint32_t(3)); }); }))); }) * 1.2));
}
// ring7 149590
Value w17596(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C6_100966 = c.fn->held_()[0];  Value k_100984 = c[0]; Value wait_100985 = c[1]; Value rate_100986 = c[2]; Value L3_100987 = c[3]; 
return ({ const Value t248933 = get(self, NM(2010), SITE(159246)); ({ const Value t248934[] = {made(SHAPE(2351), {add(get(self, NM(147), SITE(159247)), wait_100985), Value(function(w17597, "do", 0, {k_100984, C6_100966, L3_100987, rate_100986, self}, 2))})}; invoke(t248933, NM(2), SITE(159248), t248934, uint32_t(1)); }); });
}
// function 151432
Value w17816(const Call& c) { (void)c;   const Value lim9_101814 = c.fn->held_()[0];  Value w2_101835 = c[0]; 
return Value(less(w2_101835, add(lim9_101814, Value(0.001)), 2));
}
// act5 151782
Value f17886(Value pose3_102018, double s3_102019, Value has9_102020) { if (missing(has9_102020)) has9_102020 = TX(2); 
return made(SHAPE(2430), {pose3_102018, Value(s3_102019), has9_102020});
}
// function 153452
Value w18036(const Call& c) { (void)c;   const Value far7_102930 = c.fn->held_()[0];  Value q2_102943 = c[0]; 
return Value((truthy(far7_102930) ? less(get(q2_102943, NM(137), SITE(164511)), Value((-7.15)), 0) : less(get(q2_102943, NM(137), SITE(164512)), Value((-7.15)), 3)));
}
// rnd 154456
Value w18126(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103393 = c.fn->held_()[0]; Box* n3_103396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t256183[] = {get(o_103393, NM(943), SITE(165816)), Value(77.0), (n3_103396->v = Value((num(n3_103396->v) + 1.0)))}; call(G.hash_228, undefined, t256183, uint32_t(3)); });
}
// step 155622
Value w18248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257927 = c[0]; if (t257927.undef()) t257927 = Value(1000000000.0); Value ms_103939 = t257927; 
Value end_103940 = add(({ const Value t257928 = global(NM(1058), SITE(167841)); invoke(t257928, NM(966), SITE(167842), nullptr, uint32_t(0)); }), ms_103939);
while (({ Value t257929 = get(self, NM(1404), SITE(167843)); less(t257929, get(self, NM(793), SITE(167844)), 0); })) {
{
Value y_103946 = get(self, NM(1404), SITE(167845));
{ double x_103947 = 0.0;
for (; ({ double t257931 = x_103947; less(Value(t257931), get(self, NM(141), SITE(167846)), 0); }); (x_103947 = (x_103947 + 1.0))) {
for (Walk t257932(get(self, NM(1836), SITE(167847))); t257932.next();) { Value c2_103948 = t257932.now();
{ double v_103949 = 0.0;
for (; ({ double t257934 = v_103949; less(Value(t257934), get(c2_103948, NM(182), SITE(167848)), 0); }); (v_103949 = (v_103949 + 1.0))) {
{ double h4_103950 = 0.0;
for (; ({ double t257936 = h4_103950; less(Value(t257936), get(c2_103948, NM(197), SITE(167849)), 0); }); (h4_103950 = (h4_103950 + 1.0))) {
(void)({ const Value t257937 = self; ({ const Value t257938[] = {c2_103948, Value((({ double t257943 = ({ double t257942 = ({ double t257940 = ({ double t257939 = (num(y_103946) * num(get(c2_103948, NM(182), SITE(167850)))); (t257939 + v_103949); }); (t257940 * num(get(c2_103948, NM(1025), SITE(167851)))); }); (t257942 + ({ double t257941 = x_103947; (t257941 * num(get(c2_103948, NM(197), SITE(167852)))); })); }); (t257943 + h4_103950); }) * 8.0))}; invoke(t257937, NM(3919), SITE(167853), t257938, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t257944 = self; const Value t257946 = get(t257944, NM(1404), SITE(167854)); const double t257947 = (num(t257946) + 1.0); set(t257944, NM(1404), Value(t257947), SITE(167855)); t257947; });
if (less(({ const Value t257948 = global(NM(1058), SITE(167856)); invoke(t257948, NM(966), SITE(167857), nullptr, uint32_t(0)); }), end_103940, 1)) {
return Value(false);
}
}
}
const Value t257949 = listOf(get(self, NM(1836), SITE(167858))); Value Y_103941 = element(t257949, 0.0); Value B13_103942 = element(t257949, 1.0); Value R4_103943 = element(t257949, 2.0); Value D10_103944 = get(self, NM(659), SITE(167859)); Value w_103945 = get(self, NM(4), SITE(167860));
while (({ Value t257950 = get(self, NM(48), SITE(167861)); less(t257950, get(self, NM(197), SITE(167862)), 0); })) {
{
Value y_103951 = get(self, NM(48), SITE(167863));
double i_103952 = ((num(y_103951) * num(w_103945)) * 4.0);
double a2_103953 = (num(y_103951) * num(get(Y_103941, NM(1025), SITE(167864))));
if (truthy(B13_103942)) {
{
(void)({ const Value t257951 = self; ({ const Value t257952[] = {B13_103942, y_103951, get(self, NM(1202), SITE(167865))}; invoke(t257951, NM(306), SITE(167866), t257952, uint32_t(3)); }); });
(void)({ const Value t257953 = self; ({ const Value t257954[] = {R4_103943, y_103951, get(self, NM(1665), SITE(167867))}; invoke(t257953, NM(306), SITE(167868), t257954, uint32_t(3)); }); });
}
}
{ double x_103954 = 0.0;
for (; less(Value(x_103954), w_103945, 0); (x_103954 = (x_103954 + 1.0)), (void)(i_103952 = (i_103952 + 4.0))) {
{
Value l_103955 = ({ Value t257956 = get(Y_103941, NM(1869), SITE(167869)); element(t257956, (a2_103953 + x_103954)); }); double u_103956 = (truthy(B13_103942) ? ((num(({ Value t257957 = get(self, NM(1202), SITE(167870)); element(t257957, x_103954); })) / 16.0) - 128.0) : 0.0); double v_103957 = (truthy(B13_103942) ? ((num(({ Value t257958 = get(self, NM(1665), SITE(167871)); element(t257958, x_103954); })) / 16.0) - 128.0) : 0.0);
(void)({ double t257960 = i_103952; ({ const Value t257959 = add(l_103955, Value((1.402 * v_103957))); put(D10_103944, Value(t257960), t257959); t257959; }); });
(void)({ double t257962 = (i_103952 + 1.0); ({ const double t257961 = ((num(l_103955) - (0.344136 * u_103956)) - (0.714136 * v_103957)); put(D10_103944, Value(t257962), Value(t257961)); t257961; }); });
(void)({ double t257964 = (i_103952 + 2.0); ({ const Value t257963 = add(l_103955, Value((1.772 * u_103956))); put(D10_103944, Value(t257964), t257963); t257963; }); });
(void)({ const double t257965 = 255.0; put(D10_103944, Value((i_103952 + 3.0)), Value(t257965)); t257965; });
}
} }
({ const Value t257966 = self; const Value t257968 = get(t257966, NM(48), SITE(167872)); const double t257969 = (num(t257968) + 1.0); set(t257966, NM(48), Value(t257969), SITE(167873)); t257969; });
if ((!truthy(double(i32(num(y_103951)) & i32(15.0))) && less(({ const Value t257970 = global(NM(1058), SITE(167874)); invoke(t257970, NM(966), SITE(167875), nullptr, uint32_t(0)); }), end_103940, 1))) {
return Value(false);
}
}
}
for (Walk t257971(get(self, NM(1836), SITE(167876))); t257971.next();) { Value c2_103958 = t257971.now();
(void)({ const Value t257972 = null; set(c2_103958, NM(1869), t257972, SITE(167877)); t257972; });
}
return Value(true);
}
// at15 156122
double f18305(double a3_104186) { 
return (((a3_104186 - 90.0) * M_PI) / 180.0);
}
// function 156355
Value w18336(const Call& c) { (void)c;     Value i_104268 = c[0]; 
return Value(less(i_104268, Value(0.0), 3));
}
// know 157207
Value w18371(const Call& c) { (void)c;     Value x_104358 = c[0]; 
return Value(!!truthy(get(get(x_104358, NM(196), SITE(168891)), NM(2064), SITE(168892))));
}
// tease 157414
Value w18432(const Call& c) { (void)c;      
return TX(14783);
}
// log 157815
Value w18551(const Call& c) { (void)c;      
return TX(15276);
}
// none 157816
Value w18552(const Call& c) { (void)c;     Value x_104524 = c[0]; Value D10_104525 = c[1]; 
(void)({ const Value t259206 = TX(3008); set(get(get(x_104524, NM(77), SITE(169063)), NM(2047), SITE(169064)), NM(75), t259206, SITE(169065)); t259206; });
(void)({ const double t259207 = 1.0; set(get(x_104524, NM(196), SITE(169066)), NM(2065), Value(t259207), SITE(169067)); t259207; });
(void)({ const Value t259208 = D10_104525; ({ const Value t259209[] = {get(x_104524, NM(77), SITE(169068))}; invoke(t259208, NM(2561), SITE(169069), t259209, uint32_t(1)); }); });
return TX(15277);
}
// lines 157973
Value w18592(const Call& c) { (void)c;     Value x_104572 = c[0]; 
Value e_104573 = get(get(get(x_104572, NM(77), SITE(169168)), NM(2047), SITE(169169)), NM(75), SITE(169170));
return (equal(e_104573, TX(3009)) ? ({ Arr* t259251 = array(5); t259251->push(listed({TX(2499), TX(15448), TX(184)})); t259251->push(listed({TX(1446), TX(2822)})); t259251->push(listed({TX(2), TX(15449)})); t259251->push(listed({TX(2499), TX(15450), TX(184)})); spread(t259251, (truthy(get(get(x_104572, NM(196), SITE(169171)), NM(2065), SITE(169172))) ? listed({listed({TX(2499), TX(15451), TX(184)})}) : Value(array()))); Value{t259251}; }) : (equal(e_104573, TX(3010)) ? listed({listed({TX(2499), TX(15452), TX(184)}), listed({TX(1446), TX(15453)}), listed({TX(2), TX(15454)}), listed({TX(2499), TX(15455), TX(184)})}) : listed({listed({TX(2499), TX(15456), TX(13857)}), listed({TX(2499), TX(15457), TX(13857)}), listed({TX(1446), TX(4615)}), listed({TX(2), TX(15458)})})));
}
// r3 158328
Value w18654(const Call& c) { (void)c;     Value x_104632 = c[0]; 
return Value((Jround((num(x_104632) * 1000.0)) / 1000.0));
}
// wet5 159092
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104904 = c[0]; 
return ({ const bool t259795 = equal(get(q2_104904, NM(158), SITE(169573)), TX(1279)); t259795 ? Value(t259795) : ({ const Value t259793 = G.OPEN5_5103; ({ const Value t259794[] = {get(q2_104904, NM(135), SITE(169574))}; invoke(t259793, NM(292), SITE(169575), t259794, uint32_t(1)); }); }); });
}
// few 159198
Value w18820(const Call& c) { (void)c;     Value s2_104938 = c[0]; Value t259842 = c[1]; if (t259842.undef()) t259842 = Value(4.0); Value n3_104939 = t259842; 
return made(SHAPE(2530), {TX(3219), n3_104939, glue({TX(15573), n3_104939, TX(15574)})});
}
// function 159260
Value w18831(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104956 = c.fn->held_()[0];  Value c3_104958 = c[0]; 
return ({ const Value t259874 = ({ const Value t259873[] = {s2_104956, c3_104958}; call(G.fit_5120, undefined, t259873, uint32_t(2)); }); !truthy(t259874) ? t259874 : Value((f5285(c3_104958) > 1200.0)); });
}
// line 161420
Value w19123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105542 = c[0]; 
Value r_105543 = f5423(s2_105542);
return made(SHAPE(2576), {TX(553), (truthy(get(r_105543, NM(2046), SITE(171475))) ? glue({get(get(r_105543, NM(2046), SITE(171473)), NM(64), SITE(171474))}) : TX(16083)), (truthy(get(r_105543, NM(2117), SITE(171489))) ? glue({TX(16084), ({ const Value t261961[] = {get(r_105543, NM(2117), SITE(171476))}; call(G.sec5_4943, undefined, t261961, uint32_t(1)); }), TX(16085), ({ const Value t261962[] = {get(get(r_105543, NM(2046), SITE(171477)), NM(2117), SITE(171478))}; call(G.sec5_4943, undefined, t261962, uint32_t(1)); }), TX(2807), (({ Value t261965 = get(get(r_105543, NM(881), SITE(171485)), NM(2122), SITE(171486)); less(t261965, get(get(r_105543, NM(881), SITE(171487)), NM(2046), SITE(171488)), 1); }) ? glue({TX(16086), ({ const Value t261963[] = {get(get(r_105543, NM(881), SITE(171479)), NM(2122), SITE(171480))}; call(G.sec5_4943, undefined, t261963, uint32_t(1)); }), TX(16087)}) : (truthy(get(get(r_105543, NM(881), SITE(171483)), NM(2046), SITE(171484))) ? glue({TX(16088), ({ const Value t261964[] = {get(get(r_105543, NM(881), SITE(171481)), NM(2046), SITE(171482))}; call(G.sec5_4943, undefined, t261964, uint32_t(1)); }), TX(16053)}) : TX(16089)))}) : TX(2)), Value(array()), Value(array()), r_105543});
}
// function 161522
Value w19206(const Call& c) { (void)c;   const Value id_105689 = c.fn->held_()[0];  Value x_105694 = c[0]; 
return Value(({ Value t262688 = get(x_105694, NM(49), SITE(172182)); equal(t262688, Value(num(id_105689))); }));
}
// ctx 161581
Value w19241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105751 = c[0]; 
return ({ const Value t262847 = G.TALE_5208; ({ const Value t262848[] = {s2_105751}; invoke(t262847, NM(2055), SITE(172350), t262848, uint32_t(1)); }); });
}
// open 161606
Value w19255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_105768 = c[0]; 
const Value t262875 = get(self, NM(3602), SITE(172372)); needObject(t262875); Value S37_105769 = get(t262875, NM(631), SITE(172373)); Value keepWear2_105770 = get(t262875, NM(3990), SITE(172374)); Value host4_105771 = get(t262875, NM(2253), SITE(172375));
(void)call(keepWear2_105770, undefined, nullptr, uint32_t(0));
(void)({ const Value t262876 = self; invoke(t262876, NM(2166), SITE(172376), nullptr, uint32_t(0)); });
(void)({ const Value t262877 = made(SHAPE(2615), {get(S37_105769, NM(135), SITE(172377)), get(S37_105769, NM(1047), SITE(172378)), get(S37_105769, NM(1360), SITE(172379)), get(S37_105769, NM(2383), SITE(172380)), get(S37_105769, NM(438), SITE(172381)), get(S37_105769, NM(1789), SITE(172382))}); set(self, NM(1403), t262877, SITE(172383)); t262877; });
(void)({ const Value t262879 = ({ Obj* t262878 = object(6); t262878->put(NM(3991), Value(0.0)); t262878->put(NM(2133), Value(0.0)); t262878->put(NM(2132), Value(0.0)); t262878->put(NM(1330), Value(0.0)); t262878->put(NM(140), Value(0.0)); copyInto(t262878, o_105768); Value{t262878}; }); set(S37_105769, NM(1834), t262879, SITE(172384)); t262879; });
(void)({ const Value t262880 = get(get(o_105768, NM(957), SITE(172385)), NM(135), SITE(172386)); set(S37_105769, NM(135), t262880, SITE(172387)); t262880; });
(void)({ const Value t262881 = ({ 0.0; undefined; }); set(S37_105769, NM(2377), t262881, SITE(172388)); t262881; });
(void)({ const Value t262882 = host4_105771; ({ const Value t262883[] = {TX(2715), made(SHAPE(67), {Value(false)})}; invoke(t262882, NM(2374), SITE(172389), t262883, uint32_t(2)); }); });
return undefined;
}
// function 162559
Value w19355(const Call& c) { (void)c;     Value c2_106007 = c[0]; 
const Value t263580 = listOf(({ const Value t263579 = get(get(c2_106007, NM(77), SITE(173277)), NM(4008), SITE(173278)); truthy(t263579) ? t263579 : listed({get(get(c2_106007, NM(663), SITE(173279)), NM(1572), SITE(173280)), Value(2.0)}); })); Value a2_106008 = element(t263580, 0.0); Value b_106009 = element(t263580, 1.0); double u_106010 = (num(get(c2_106007, NM(147), SITE(173281))) * 2.1); Value X_106011 = add(add(a2_106008, Value((std::cos(u_106010) * 0.22))), Value((0.05 * std::sin((u_106010 * 3.7))))); Value Y_106012 = add(b_106009, Value((std::sin((u_106010 * 1.31)) * 0.15)));
(void)({ const Value t263581 = get(c2_106007, NM(236), SITE(173282)); ({ const Value t263582[] = {({ const Value t263583 = c2_106007; ({ const Value t263584[] = {X_106011}; invoke(t263583, NM(108), SITE(173283), t263584, uint32_t(1)); }); }), Value(({ Value t263585 = get(get(c2_106007, NM(549), SITE(173284)), NM(113), SITE(173285)); (num(t263585) - (num(Y_106012) * num(get(get(c2_106007, NM(549), SITE(173286)), NM(158), SITE(173287))))); })), Value(function(w19356, "", 1, {c2_106007}, 2))}; invoke(t263581, NM(53), SITE(173288), t263582, uint32_t(3)); }); });
return undefined;
}
// function 162996
Value w19399(const Call& c) { (void)c;     Value c2_106171 = c[0]; 
return ({ const Value t264022 = get(c2_106171, NM(236), SITE(173686)); ({ const Value t264023[] = {({ const Value t264024 = c2_106171; ({ const Value t264025[] = {add(get(get(get(get(c2_106171, NM(663), SITE(173687)), NM(53), SITE(173688)), NM(1875), SITE(173689)), NM(7), SITE(173690)), Value(0.72))}; invoke(t264024, NM(108), SITE(173691), t264025, uint32_t(1)); }); }), Value(({ Value t264026 = get(get(c2_106171, NM(549), SITE(173692)), NM(113), SITE(173693)); (num(t264026) - (1.45 * num(get(get(c2_106171, NM(549), SITE(173694)), NM(158), SITE(173695))))); })), Value(function(w19400, "", 1, {c2_106171}, 2))}; invoke(t264022, NM(53), SITE(173696), t264023, uint32_t(3)); }); });
}
// function 163003
Value w19402(const Call& c) { (void)c;   const Value c2_106173 = c.fn->held_()[0];  Value p_106174 = c[0]; 
if (({ double t264040 = (3.5 * num(get(get(c2_106173, NM(549), SITE(173713)), NM(158), SITE(173714)))); less(Value(t264040), get(get(c2_106173, NM(549), SITE(173715)), NM(113), SITE(173716)), 1); })) {
return undefined;
}
(void)({ const Value t264041 = p_106174; ({ const Value t264042[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(378), Value(1.0), Value(0.03)}; invoke(t264041, NM(152), SITE(173717), t264042, uint32_t(7)); }); });
(void)({ const Value t264043 = p_106174; ({ const Value t264044[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1676), Value(0.012)}; invoke(t264043, NM(198), SITE(173718), t264044, uint32_t(3)); }); });
(void)({ const Value t264045 = p_106174; ({ const Value t264046[] = {Value(0.82), Value(0.2), Value(0.012), TX(7215), Value(0.0)}; invoke(t264045, NM(137), SITE(173719), t264046, uint32_t(5)); }); });
(void)({ const Value t264047 = get(p_106174, NM(7), SITE(173720)); invoke(t264047, NM(174), SITE(173721), nullptr, uint32_t(0)); });
(void)({ const Value t264048 = get(p_106174, NM(7), SITE(173722)); ({ const Value t264049[] = {Value(0.3), Value(0.02)}; invoke(t264048, NM(181), SITE(173723), t264049, uint32_t(2)); }); });
{ double n3_106175 = 1.0;
for (; (n3_106175 < 6.0); (n3_106175 = (n3_106175 + 1.0))) {
(void)({ const Value t264051 = get(p_106174, NM(7), SITE(173724)); ({ const Value t264052[] = {Value((0.3 + ({ double t264054 = (std::sin(({ double t264053 = (num(get(c2_106173, NM(147), SITE(173725))) * 6.0); (t264053 - n3_106175); })) * 0.012); (t264054 * n3_106175); }))), Value((0.02 - (n3_106175 * 0.045)))}; invoke(t264051, NM(180), SITE(173726), t264052, uint32_t(2)); }); });
} }
(void)({ const Value t264055 = p_106174; ({ const Value t264056[] = {TX(1786), Value(0.014)}; invoke(t264055, NM(254), SITE(173727), t264056, uint32_t(2)); }); });
return undefined;
}
// function 163948
Value w19533(const Call& c) { (void)c;     Value c2_106450 = c[0]; 
return ({ const Value t264725 = get(get(c2_106450, NM(663), SITE(174175)), NM(273), SITE(174176)); ({ const Value t264726[] = {Value(function(w19534, "", 2, {c2_106450}, 2))}; invoke(t264725, NM(21), SITE(174177), t264726, uint32_t(1)); }); });
}
// at 164340
Value w19621(const Call& c) { (void)c;   const Value h4_106676 = c.fn->held_()[0]; const Value k_106675 = c.fn->held_()[1];  Value t_106678 = c[0]; 
return made(SHAPE(2651), {({ const Value t265273 = h4_106676; ({ const Value t265274[] = {t_106678}; invoke(t265273, NM(53), SITE(174610), t265274, uint32_t(1)); }); }), listed({({ const Value t265275 = k_106675; ({ const Value t265276[] = {t_106678}; invoke(t265275, NM(53), SITE(174611), t265276, uint32_t(1)); }); })})});
}
// shell4 165110
Value w19744(const Call& c) { (void)c;     Value p_106877 = c[0]; 
(void)({ const Value t265843 = p_106877; ({ const Value t265844[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4073)}; invoke(t265843, NM(152), SITE(175058), t265844, uint32_t(5)); }); });
(void)({ const Value t265845 = p_106877; ({ const Value t265846[] = {Value(0.1), Value(0.09), Value(function(w19745, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t265845, NM(447), SITE(175059), t265846, uint32_t(6)); }); });
(void)({ const Value t265847 = p_106877; ({ const Value t265848[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4271), Value(0.006)}; invoke(t265847, NM(198), SITE(175060), t265848, uint32_t(3)); }); });
(void)({ const Value t265849 = p_106877; ({ const Value t265850[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4271), Value(0.006)}; invoke(t265849, NM(198), SITE(175061), t265850, uint32_t(3)); }); });
(void)({ const Value t265851 = p_106877; ({ const Value t265852[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4269), Value(1.0), Value(0.004)}; invoke(t265851, NM(152), SITE(175062), t265852, uint32_t(7)); }); });
(void)({ const Value t265853 = p_106877; ({ const Value t265854[] = {TX(4284), Value(0.255), Value(0.063), Value(0.03), TX(4352)}; invoke(t265853, NM(147), SITE(175063), t265854, uint32_t(5)); }); });
(void)({ const Value t265855 = p_106877; ({ const Value t265856[] = {TX(16671), Value(0.255), Value(0.034), Value(0.024), TX(4352)}; invoke(t265855, NM(147), SITE(175064), t265856, uint32_t(5)); }); });
return undefined;
}
// function 168733
Value w20188(const Call& c) { (void)c;   const Value k_108032 = c.fn->held_()[0];  Value q2_108034 = c[0]; 
return ({ const bool t268791 = equal(q2_108034, k_108032); t268791 ? Value(t268791) : ({ const Value t268790 = ({ const Value t268784 = q2_108034; ({ const Value t268785[] = {k_108032}; invoke(t268784, NM(369), SITE(177159), t268785, uint32_t(1)); }); }); !truthy(t268790) ? t268790 : ({ const Value t268786 = regex(TX(14213), ""); ({ const Value t268787[] = {({ const Value t268788 = q2_108034; ({ const Value t268789[] = {lengthOf(k_108032, SITE(177160))}; invoke(t268788, NM(226), SITE(177161), t268789, uint32_t(1)); }); })}; invoke(t268786, NM(225), SITE(177162), t268787, uint32_t(1)); }); }); }); });
}
// open 168764
Value w20194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_108038 = c[0]; Value t268818 = c[1]; if (t268818.undef()) t268818 = null; Value only2_108039 = t268818; 
(void)({ const Value t268819 = room8_108038; set(self, NM(435), t268819, SITE(177198)); t268819; });
Value c2_108040 = get(self, NM(2055), SITE(177199));
if ((!truthy(c2_108040) || !truthy(get(self, NM(657), SITE(177200))))) {
return get(self, NM(4056), SITE(177201));
}
if (!equal(get(self, NM(2027), SITE(177202)), c2_108040)) {
{
(void)({ const Value t268820 = c2_108040; set(self, NM(2027), t268820, SITE(177203)); t268820; });
(void)({ const Value t268821 = get(self, NM(4054), SITE(177204)); invoke(t268821, NM(193), SITE(177205), nullptr, uint32_t(0)); });
(void)({ const Value t268822 = get(self, NM(542), SITE(177206)); invoke(t268822, NM(193), SITE(177207), nullptr, uint32_t(0)); });
(void)({ const Value t268823 = construct(global(NM(472), SITE(177208)), nullptr, uint32_t(0)); set(self, NM(2165), t268823, SITE(177209)); t268823; });
}
}
Value id_108041 = (truthy(only2_108039) ? ({ const Value t268826 = ({ const Value t268825 = ({ Arr* t268824 = array(1); spread(t268824, only2_108039); Value{t268824}; }); invoke(t268825, NM(67), SITE(177210), nullptr, uint32_t(0)); }); invoke(t268826, NM(17), SITE(177211), nullptr, uint32_t(0)); }) : room8_108038);
if (truthy(({ const Value t268831 = ({ const Value t268827 = get(self, NM(542), SITE(177212)); ({ const Value t268828[] = {id_108041}; invoke(t268827, NM(57), SITE(177213), t268828, uint32_t(1)); }); }); truthy(t268831) ? t268831 : Value(({ Value t268830 = get(self, NM(1583), SITE(177214)); less(t268830, ({ const Value t268829 = global(NM(529), SITE(177215)); invoke(t268829, NM(966), SITE(177216), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4056), SITE(177217));
}
(void)({ const Value t268832 = get(self, NM(542), SITE(177218)); ({ const Value t268833[] = {id_108041}; invoke(t268832, NM(247), SITE(177219), t268833, uint32_t(1)); }); });
return ({ const Value t268838 = ({ const Value t268836 = ({ const Value t268834 = self; ({ const Value t268835[] = {c2_108040, room8_108038, only2_108039}; invoke(t268834, NM(597), SITE(177220), t268835, uint32_t(3)); }); }); ({ const Value t268837[] = {Value(function(w20195, "", 1, {id_108041, self}, 2))}; invoke(t268836, NM(2651), SITE(177221), t268837, uint32_t(1)); }); }); set(self, NM(4056), t268838, SITE(177222)); t268838; });
}
// step 169182
Value w20250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108207 = c[0]; 
if (truthy(({ const bool t269447 = !truthy(get(self, NM(435), SITE(177814))); t269447 ? Value(t269447) : ({ const Value t269446 = get(self, NM(435), SITE(177815)); !truthy(t269446) ? t269446 : Value(!truthy(get(self, NM(463), SITE(177816)))); }); }))) {
return undefined;
}
(void)(dt_108207 = Value(Jmin(0.1, num(dt_108207))));
(void)({ const Value t269448 = self; const Value t269450 = get(t269448, NM(147), SITE(177817)); const Value t269451 = add(t269450, dt_108207); set(t269448, NM(147), t269451, SITE(177818)); t269451; });
Value c2_108208 = get(self, NM(1366), SITE(177819)); Value g_108209 = (truthy(({ Value t269467; t269467 = ({ const Value t269468 = get(self, NM(351), SITE(177833)); if (t269468.none()) goto L269466; get(t269468, NM(337), SITE(177834)); }); L269466: t269467; })) ? ({ const Value t269452 = self; ({ const Value t269453[] = {get(self, NM(337), SITE(177820))}; invoke(t269452, NM(283), SITE(177821), t269453, uint32_t(1)); }); }) : ({ const Value t269465 = ({ const Value t269462 = get(self, NM(522), SITE(177822)); truthy(t269462) ? t269462 : (truthy(({ const Value t269461 = ({ Value t269459; t269459 = ({ const Value t269460 = get(self, NM(2175), SITE(177828)); if (t269460.none()) goto L269458; get(t269460, NM(337), SITE(177829)); }); L269458: t269459; }); !truthy(t269461) ? t269461 : Value(equal(get(self, NM(2423), SITE(177830)), Value(2.0))); })) ? ({ const Value t269454 = self; ({ const Value t269455[] = {({ const Value t269456 = get(self, NM(2175), SITE(177823)); ({ const Value t269457[] = {get(get(self, NM(2175), SITE(177824)), NM(147), SITE(177825))}; invoke(t269456, NM(337), SITE(177826), t269457, uint32_t(1)); }); })}; invoke(t269454, NM(283), SITE(177827), t269455, uint32_t(1)); }); }) : null); }); truthy(t269465) ? t269465 : made(SHAPE(2717), {Value(1.0), Value(({ const double t269463 = (num(get(c2_108208, NM(4), SITE(177831))) / 2.0); truthy(t269463) ? t269463 : 0.0; })), Value(({ const double t269464 = (num(get(c2_108208, NM(197), SITE(177832))) / 2.0); truthy(t269464) ? t269464 : 0.0; }))}); })); double u_108210 = (1.0 - std::exp(((-num(dt_108207)) * 7.0)));
(void)({ const Value t269469 = c2_108208; const Value t269471 = get(t269469, NM(133), SITE(177835)); const Value t269472 = add(t269471, Value((({ Value t269473 = get(g_108209, NM(133), SITE(177836)); (num(t269473) - num(get(c2_108208, NM(133), SITE(177837)))); }) * u_108210))); set(t269469, NM(133), t269472, SITE(177838)); t269472; });
(void)({ const Value t269474 = c2_108208; const Value t269476 = get(t269474, NM(7), SITE(177839)); const Value t269477 = add(t269476, Value((({ Value t269478 = get(g_108209, NM(7), SITE(177840)); (num(t269478) - num(get(c2_108208, NM(7), SITE(177841)))); }) * u_108210))); set(t269474, NM(7), t269477, SITE(177842)); t269477; });
(void)({ const Value t269479 = c2_108208; const Value t269481 = get(t269479, NM(8), SITE(177843)); const Value t269482 = add(t269481, Value((({ Value t269483 = get(g_108209, NM(8), SITE(177844)); (num(t269483) - num(get(c2_108208, NM(8), SITE(177845)))); }) * u_108210))); set(t269479, NM(8), t269482, SITE(177846)); t269482; });
if ((std::fabs(({ Value t269484 = get(c2_108208, NM(133), SITE(177847)); (num(t269484) - num(get(g_108209, NM(133), SITE(177848)))); })) < 0.004)) {
(void)({ const Value t269485 = global(NM(50), SITE(177849)); ({ const Value t269486[] = {c2_108208, made(SHAPE(2723), {get(g_108209, NM(133), SITE(177850)), get(g_108209, NM(7), SITE(177851)), get(g_108209, NM(8), SITE(177852)), Value(true)})}; invoke(t269485, NM(443), SITE(177853), t269486, uint32_t(2)); }); });
} else {
(void)({ const bool t269487 = false; set(c2_108208, NM(541), Value(t269487), SITE(177854)); t269487; });
}
if (truthy(({ const Value t269492 = get(self, NM(522), SITE(177855)); !truthy(t269492) ? t269492 : Value((({ const Value t269488 = get(self, NM(522), SITE(177856)); const Value t269490 = get(t269488, NM(77), SITE(177857)); const double t269491 = (num(t269490) - num(dt_108207)); set(t269488, NM(77), Value(t269491), SITE(177858)); t269491; }) < 0.0)); }))) {
(void)({ const Value t269493 = self; invoke(t269493, NM(562), SITE(177859), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t269499 = get(self, NM(2102), SITE(177860)); !truthy(t269499) ? t269499 : Value(({ Value t269498 = ({ const Value t269494 = get(self, NM(2102), SITE(177861)); const Value t269496 = get(t269494, NM(147), SITE(177862)); const Value t269497 = add(t269496, dt_108207); set(t269494, NM(147), t269497, SITE(177863)); t269497; }); less(t269498, get(get(self, NM(2102), SITE(177864)), NM(77), SITE(177865)), 1); })); }))) {
(void)({ const Value t269500 = null; set(self, NM(2102), t269500, SITE(177866)); t269500; });
}
Value fire4_108211 = Value(function(w20251, "fire4", 3, {self}, 2)); Value r_108212 = get(self, NM(351), SITE(177867));
(void)({ const Value t269501 = self; ({ const Value t269502[] = {dt_108207}; invoke(t269501, NM(2032), SITE(177868), t269502, uint32_t(1)); }); });
if (truthy(r_108212)) {
{
Value a2_108219 = get(r_108212, NM(878), SITE(177869));
(void)({ const Value t269503 = r_108212; const Value t269505 = get(t269503, NM(878), SITE(177870)); const Value t269506 = add(t269505, dt_108207); set(t269503, NM(878), t269506, SITE(177871)); t269506; });
if (truthy(({ const Value t269511 = ({ Value t269508; t269508 = ({ const Value t269509 = get(r_108212, NM(2252), SITE(177872)); if (t269509.none()) goto L269507; ({ const Value t269510[] = {Value(function(w20252, "", 1, {a2_108219, r_108212}, 2))}; invoke(t269509, NM(55), SITE(177873), t269510, uint32_t(1)); }); }); L269507: t269508; }); !truthy(t269511) ? t269511 : get(self, NM(463), SITE(177874)); }))) {
(void)({ const Value t269512 = global(NM(50), SITE(177875)); ({ const Value t269513[] = {c2_108208, ({ const Value t269514 = self; ({ const Value t269515[] = {get(self, NM(337), SITE(177876))}; invoke(t269514, NM(283), SITE(177877), t269515, uint32_t(1)); }); }), made(SHAPE(304), {Value(true)})}; invoke(t269512, NM(443), SITE(177878), t269513, uint32_t(3)); }); });
}
(void)({ const Value t269516[] = {r_108212, (equal(a2_108219, get(r_108212, NM(125), SITE(177879))) ? Value((num(a2_108219) - 0.01)) : a2_108219), get(r_108212, NM(878), SITE(177880))}; call(fire4_108211, undefined, t269516, uint32_t(3)); });
if (truthy(({ const Value t269519 = ({ const Value t269517 = get(r_108212, NM(959), SITE(177881)); !truthy(t269517) ? t269517 : Value(less(a2_108219, Value((num(element(get(r_108212, NM(959), SITE(177882)), 0.0)) - 0.6)), 0)); }); !truthy(t269519) ? t269519 : Value(({ Value t269518 = get(r_108212, NM(878), SITE(177883)); less(t269518, Value((num(element(get(r_108212, NM(959), SITE(177884)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t269521; t269521 = ({ const Value t269522 = get(r_108212, NM(137), SITE(177885)); const Value t269523 = get(t269522, NM(1901), SITE(177886)); if (t269523.none()) goto L269520; ({ const Value t269524[] = {Value(true)}; call(t269523, t269522, t269524, uint32_t(1)); }); }); L269520: t269521; });
}
if (({ Value t269525 = get(r_108212, NM(878), SITE(177887)); less(t269525, get(r_108212, NM(522), SITE(177888)), 3); })) {
(void)({ const Value t269526 = self; invoke(t269526, NM(521), SITE(177889), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2175), SITE(177890)))) {
{
Value s3_108221 = get(self, NM(2175), SITE(177891)); Value a2_108222 = get(s3_108221, NM(147), SITE(177892));
(void)({ const Value t269527 = s3_108221; const Value t269529 = get(t269527, NM(147), SITE(177893)); const Value t269530 = add(t269529, dt_108207); set(t269527, NM(147), t269530, SITE(177894)); t269530; });
(void)({ const Value t269531[] = {s3_108221, a2_108222, get(s3_108221, NM(147), SITE(177895))}; call(fire4_108211, undefined, t269531, uint32_t(3)); });
if (({ Value t269532 = get(s3_108221, NM(147), SITE(177896)); less(t269532, get(s3_108221, NM(58), SITE(177897)), 3); })) {
{
(void)({ const Value t269533 = null; set(self, NM(2175), t269533, SITE(177898)); t269533; });
(void)({ const Value t269534 = get(self, NM(147), SITE(177899)); set(self, NM(3665), t269534, SITE(177900)); t269534; });
}
}
return undefined;
}
}
Value n3_108213 = ({ Value t269536; t269536 = ({ const Value t269537 = get(self, NM(3147), SITE(177901)); if (t269537.none()) goto L269535; element(t269537, 0.0); }); L269535: t269536; });
if (truthy(({ const Value t269543 = ({ const Value t269542 = ({ const Value t269541 = n3_108213; !truthy(t269541) ? t269541 : Value(({ double t269540 = ({ Value t269539 = get(self, NM(147), SITE(177902)); (num(t269539) - num(({ const Value t269538 = get(self, NM(2166), SITE(177903)); truthy(t269538) ? t269538 : Value(0.0); }))); }); less(Value(t269540), get(n3_108213, NM(53), SITE(177904)), 1); })); }); !truthy(t269542) ? t269542 : Value(!truthy(get(self, NM(522), SITE(177905)))); }); !truthy(t269543) ? t269543 : Value(!truthy(get(self, NM(2102), SITE(177906)))); }))) {
{
(void)({ const Value t269544 = get(self, NM(3147), SITE(177907)); invoke(t269544, NM(257), SITE(177908), nullptr, uint32_t(0)); });
(void)({ const Value t269548 = ({ Obj* t269545 = object(2); copyInto(t269545, ({ const Value t269546[] = {get(n3_108213, NM(49), SITE(177909)), ({ const Value t269547 = self; invoke(t269547, NM(2055), SITE(177910), nullptr, uint32_t(0)); })}; call(G.story2_5521, undefined, t269546, uint32_t(2)); })); t269545->put(NM(147), Value(0.0)); Value{t269545}; }); set(self, NM(2175), t269548, SITE(177911)); t269548; });
if (truthy(get(get(self, NM(2175), SITE(177912)), NM(940), SITE(177913)))) {
{
(void)({ Value t269551 = get(self, NM(2679), SITE(177916)); ({ const Value t269550 = add(({ const Value t269549 = get(get(self, NM(2679), SITE(177914)), NM(4062), SITE(177915)); truthy(t269549) ? t269549 : Value(0.0); }), Value(1.0)); set(t269551, NM(4062), t269550, SITE(177917)); t269550; }); });
({ const Value t269552 = get(self, NM(1094), SITE(177918)); const Value t269554 = get(t269552, NM(1882), SITE(177919)); const double t269555 = (num(t269554) + 1.0); set(t269552, NM(1882), Value(t269555), SITE(177920)); t269555; });
(void)({ const Value t269556 = null; set(get(self, NM(3920), SITE(177921)), NM(132), t269556, SITE(177922)); t269556; });
(void)({ const Value t269557 = self; invoke(t269557, NM(31), SITE(177923), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_108214 = get(self, NM(194), SITE(177924));
if (truthy(({ const Value t269560 = ({ const Value t269559 = ({ const Value t269558 = s2_108214; !truthy(t269558) ? t269558 : Value(equal(get(self, NM(435), SITE(177925)), TX(2929))); }); !truthy(t269559) ? t269559 : Value(!truthy(get(self, NM(2175), SITE(177926)))); }); !truthy(t269560) ? t269560 : Value(!truthy(get(self, NM(522), SITE(177927)))); }))) {
{
Value on13_108223 = ({ const Value t269561[] = {get(self, NM(147), SITE(177928)), s2_108214}; call(G.pumping_5238, undefined, t269561, uint32_t(2)); });
if (truthy(({ const Value t269563 = ({ const Value t269562 = on13_108223; !truthy(t269562) ? t269562 : Value(!truthy(get(self, NM(907), SITE(177929)))); }); !truthy(t269563) ? t269563 : Value(!truthy(get(self, NM(4061), SITE(177930)))); }))) {
{
(void)({ const Value t269564 = get(self, NM(147), SITE(177931)); set(self, NM(2819), t269564, SITE(177932)); t269564; });
(void)({ const double t269565 = 1.0; set(self, NM(4061), Value(t269565), SITE(177933)); t269565; });
if (!truthy(get(self, NM(2102), SITE(177934)))) {
{
Value l_108224 = ({ Value t269568 = ({ const Value t269567 = get(self, NM(2679), SITE(177937)); Value t269566 = get(t269567, NM(2102), SITE(177935)); if (!truthy(t269566)) { t269566 = Value(object()); set(t269567, NM(2102), t269566, SITE(177936)); } t269566; }); f6162(t269568, TX(2929), TX(1006), get(get(self, NM(182), SITE(177938)), NM(140), SITE(177939)), undefined); });
if (truthy(l_108224)) {
(void)({ const Value t269569 = self; ({ const Value t269570[] = {TX(2929), l_108224, Value(0.9)}; invoke(t269569, NM(4027), SITE(177940), t269570, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t269571 = on13_108223; set(self, NM(907), t269571, SITE(177941)); t269571; });
}
}
return undefined;
}
// function 169397
Value w20289(const Call& c) { (void)c;     Value q3_108308 = c[0]; 
return Value(equal(get(q3_108308, NM(49), SITE(178324)), TX(16946)));
}
// function 169799
Value w20374(const Call& c) { (void)c;   const Value id_108562 = c.fn->held_()[0];  Value c3_108577 = c[0]; 
return Value(({ Value t270766 = get(c3_108577, NM(49), SITE(179112)); equal(t270766, Value(num(id_108562))); }));
}
// function 170018
Value w20411(const Call& c) { (void)c;     Value p3_108672 = c[0]; 
(void)({ const Value t270966 = p3_108672; ({ const Value t270967[] = {Value(0.0), Value(0.1), Value(0.13), TX(1761)}; invoke(t270966, NM(137), SITE(179302), t270967, uint32_t(4)); }); });
(void)({ const Value t270968 = p3_108672; ({ const Value t270969[] = {Value(0.0), Value(0.1), Value(0.06), TX(1748)}; invoke(t270968, NM(137), SITE(179303), t270969, uint32_t(4)); }); });
return undefined;
}
// engine 170454
Value w20471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_108818 = c[0]; 
return ({ Value t271227; t271227 = ({ const Value t271228 = get(self, NM(3698), SITE(179513)); const Value t271229 = get(t271228, NM(1901), SITE(179514)); if (t271229.none()) goto L271226; ({ const Value t271230[] = {on13_108818}; call(t271229, t271228, t271230, uint32_t(1)); }); }); L271226: t271227; });
}
// car 170533
Value w20486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_108847 = c[0]; 
return ({ const Value t271385 = ({ const Value t271379 = get(get(self, NM(3602), SITE(179621)), NM(1417), SITE(179622)); ({ const Value t271380[] = {Value(function(w20487, "", 1, {q2_108847}, 2))}; invoke(t271379, NM(370), SITE(179623), t271380, uint32_t(1)); }); }); truthy(t271385) ? t271385 : ({ Value t271382; t271382 = ({ const Value t271383 = get(get(self, NM(3602), SITE(179624)), NM(4082), SITE(179625)); if (t271383.none()) goto L271381; ({ const Value t271384[] = {Value(function(w20488, "", 1, {q2_108847}, 2))}; invoke(t271383, NM(370), SITE(179626), t271384, uint32_t(1)); }); }); L271381: t271382; }); });
}
// function 171625
Value w20633(const Call& c) { (void)c;   const Value t_109406 = c.fn->held_()[0];  const Value t272948 = listOf(c[0]); Value a2_109409 = element(t272948, 0.0); Value d_109410 = element(t272948, 1.0); 
return Value((less(t_109406, a2_109409, 3) && less(t_109406, add(a2_109409, d_109410), 0)));
}
// function 172292
Value w20717(const Call& c) { (void)c;     Value k_109878 = c[0]; 
return listed({k_109878, listed({TX(17359), TX(17360)})});
}
// board 172488
Value w20742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109931 = c[0]; 
(void)({ const Value t274158 = p_109931; ({ const Value t274159[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t274160 = p_109931; ({ const Value t274161[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17366)}), listed({Value(0.3), TX(17367)}), listed({Value(1.0), TX(17368)})}; invoke(t274160, NM(251), SITE(181694), t274161, uint32_t(7)); }); })}; invoke(t274158, NM(152), SITE(181695), t274159, uint32_t(5)); }); });
{ double i_109932 = 0.0;
for (; (i_109932 < 9.0); (i_109932 = (i_109932 + 1.0))) {
{
Value a2_109933 = ({ const Value t274163[] = {Value(5.0), Value(i_109932)}; call(G.hash_228, undefined, t274163, uint32_t(2)); }); double l_109934 = (0.05 + (0.12 * num(({ const Value t274164[] = {Value(6.0), Value(i_109932)}; call(G.hash_228, undefined, t274164, uint32_t(2)); }))));
(void)({ const Value t274165 = p_109931; ({ const Value t274166[] = {listed({listed({a2_109933, Value(((-0.006) - (0.013 * num(({ const Value t274167[] = {Value(7.0), Value(i_109932)}; call(G.hash_228, undefined, t274167, uint32_t(2)); })))))}), listed({add(a2_109933, Value(l_109934)), Value(((-0.006) - (0.013 * num(({ const Value t274168[] = {Value(7.0), Value(i_109932)}; call(G.hash_228, undefined, t274168, uint32_t(2)); })))))})}), TX(17369), Value(0.0016)}; invoke(t274165, NM(198), SITE(181696), t274166, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 172637
Value w20760(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_109997 = c.fn->held_()[0]; const Value t_109998 = c.fn->held_()[1];  Value p2_110000 = c[0]; 
(void)({ const Value t274402 = self; ({ const Value t274403[] = {p2_110000}; invoke(t274402, NM(4099), SITE(181883), t274403, uint32_t(1)); }); });
Value v_110001 = element(({ const Value t274404[] = {get(P15_109997, NM(538), SITE(181884)), t_109998}; call(G.last2_5723, undefined, t274404, uint32_t(2)); }), 1.0);
(void)({ const Value t274405 = self; ({ const Value t274406[] = {p2_110000, ({ const Value t274407[] = {v_110001}; call(G.heapOf_5721, undefined, t274407, uint32_t(1)); })}; invoke(t274405, NM(1577), SITE(181885), t274406, uint32_t(2)); }); });
(void)({ const Value t274408 = self; ({ const Value t274409[] = {p2_110000, ({ const Value t274410[] = {v_110001}; call(G.heapOf_5721, undefined, t274410, uint32_t(1)); }), ({ const Value t274411 = self; invoke(t274411, NM(1027), SITE(181886), nullptr, uint32_t(0)); })}; invoke(t274408, NM(1793), SITE(181887), t274409, uint32_t(3)); }); });
if (truthy(({ const Value t274412 = get(P15_109997, NM(2341), SITE(181888)); !truthy(t274412) ? t274412 : Value(!truthy(get(self, NM(541), SITE(181889)))); }))) {
(void)({ const Value t274413 = self; ({ const Value t274414[] = {p2_110000}; invoke(t274413, NM(2341), SITE(181890), t274414, uint32_t(1)); }); });
}
return undefined;
}
// function 173859
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110689 = c[0]; 
(void)({ const Value t276039 = p3_110689; ({ const Value t276040[] = {TX(17591), TX(5205)}; invoke(t276039, NM(232), SITE(182730), t276040, uint32_t(2)); }); });
(void)({ const Value t276041 = p3_110689; ({ const Value t276042[] = {Value(0.0), Value(0.0), Value(0.2), TX(4087)}; invoke(t276041, NM(137), SITE(182731), t276042, uint32_t(4)); }); });
(void)({ const Value t276043 = p3_110689; ({ const Value t276044[] = {Value(0.0), Value(0.0), Value(0.05), TX(1687)}; invoke(t276043, NM(137), SITE(182732), t276044, uint32_t(4)); }); });
{ double i_110690 = 0.0;
for (; (i_110690 < 5.0); (i_110690 = (i_110690 + 1.0))) {
(void)({ const Value t276046 = p3_110689; ({ const Value t276047[] = {Value(0.0), Value(0.0), Value(function(w20940, "", 1, {}, 2)), Value((({ double t276048 = i_110690; (t276048 * num(G.TAU86_5749)); }) / 5.0))}; invoke(t276046, NM(447), SITE(182733), t276047, uint32_t(4)); }); });
} }
(void)({ const Value t276049 = p3_110689; ({ const Value t276050[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17592), Value(0.022)}; invoke(t276049, NM(198), SITE(182734), t276050, uint32_t(3)); }); });
(void)({ const Value t276051 = p3_110689; ({ const Value t276052[] = {Value(0.175), Value(0.365), Value(0.018), TX(17592), G.INK21_5750, Value(0.006)}; invoke(t276051, NM(137), SITE(182735), t276052, uint32_t(6)); }); });
return undefined;
}
// live 173921
Value w20948(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110705 = c.fn->held_()[0];  Value p_110706 = c[0]; Value t_110707 = c[1]; 
double a2_110708 = 3.9;
bool up6_110709 = (less(t_110707, Value(3.8), 1) && less(t_110707, Value(7.4), 0)); bool big3_110710 = less(({ const Value t276104[] = {get(q2_110705, NM(872), SITE(182752))}; call(G.long3_5762, undefined, t276104, uint32_t(1)); }), Value(6.0), 1);
if (big3_110710) {
(void)f20949(q2_110705, p_110706, a2_110708);
}
(void)({ const Value t276105 = p_110706; ({ const Value t276106[] = {Value((big3_110710 ? 4.7 : ({ double t276109 = (a2_110708 + (num(({ const Value t276107[] = {get(q2_110705, NM(872), SITE(182753))}; call(G.long3_5762, undefined, t276107, uint32_t(1)); })) / 2.0)); (t276109 - (less(({ const Value t276108[] = {get(q2_110705, NM(872), SITE(182754))}; call(G.long3_5762, undefined, t276108, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w20950, "", 1, {t_110707, Value(up6_110709)}, 2))}; invoke(t276105, NM(447), SITE(182755), t276106, uint32_t(3)); }); });
if (!big3_110710) {
(void)f20949(q2_110705, p_110706, a2_110708);
}
return undefined;
}
// back 175693
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value p_111492 = c[0]; Value w_111493 = c[1]; Value h4_111494 = c[2]; 
(void)({ const Value t278276[] = {p_111492, w_111493, h4_111494, TX(17971), TX(17972)}; call(G.night10_5769, undefined, t278276, uint32_t(5)); });
(void)({ const Value t278277[] = {p_111492, w_111493, Value(0.8), TX(17973), TX(17974)}; call(G.hills4_5814, undefined, t278277, uint32_t(5)); });
for (Walk t278278(listed({listed({Value(0.6), TX(17975)}), listed({Value(1.9), TX(17976)}), listed({Value(6.7), TX(17977)})})); t278278.next();) { const Value t278279 = listOf(t278278.now()); Value a2_111495 = element(t278279, 0.0); Value c2_111496 = element(t278279, 1.0);
{
(void)({ const Value t278280 = p_111492; ({ const Value t278281[] = {Value((num(a2_111495) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_111496}; invoke(t278280, NM(152), SITE(183750), t278281, uint32_t(5)); }); });
(void)({ const Value t278282 = p_111492; ({ const Value t278283[] = {listed({listed({Value((num(a2_111495) - 0.7)), Value(1.4)}), listed({add(a2_111495, Value(0.7)), Value(1.4)}), listed({add(a2_111495, Value(0.5)), Value(1.72)}), listed({Value((num(a2_111495) - 0.5)), Value(1.72)})}), TX(17978)}; invoke(t278282, NM(236), SITE(183751), t278283, uint32_t(2)); }); });
(void)({ const Value t278284 = p_111492; ({ const Value t278285[] = {Value((num(a2_111495) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17941)}; invoke(t278284, NM(152), SITE(183752), t278285, uint32_t(5)); }); });
}
}
for (Walk t278286(listed({Value(2.9), Value(5.7)})); t278286.next();) { Value a2_111497 = t278286.now();
{
(void)({ const Value t278287 = p_111492; ({ const Value t278288[] = {listed({listed({a2_111497, Value(0.4)}), listed({add(a2_111497, Value(0.1)), Value(2.6)})}), TX(3775), Value(0.09)}; invoke(t278287, NM(270), SITE(183753), t278288, uint32_t(3)); }); });
{ double i_111498 = 0.0;
for (; (i_111498 < 7.0); (i_111498 = (i_111498 + 1.0))) {
{
double q2_111499 = ((i_111498 * 0.9) - 0.2);
(void)({ const Value t278290 = p_111492; ({ const Value t278291[] = {glue({TX(1694), add(a2_111497, Value(0.1)), TX(17979), ({ Value t278293 = add(a2_111497, Value(0.1)); add(t278293, Value((num(({ const Value t278292[] = {Value(q2_111499)}; call(G.cos10_5809, undefined, t278292, uint32_t(1)); })) * 0.5))); }), TX(220), Value((2.8 + (num(({ const Value t278294[] = {Value(q2_111499)}; call(G.sin11_5808, undefined, t278294, uint32_t(1)); })) * 0.4))), TX(220), ({ Value t278296 = add(a2_111497, Value(0.1)); add(t278296, Value((num(({ const Value t278295[] = {Value(q2_111499)}; call(G.cos10_5809, undefined, t278295, uint32_t(1)); })) * 0.85))); }), TX(220), Value((2.45 + (num(({ const Value t278297[] = {Value(q2_111499)}; call(G.sin11_5808, undefined, t278297, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17980), Value(0.07)}; invoke(t278290, NM(232), SITE(183754), t278291, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t278298 = p_111492; ({ const Value t278299[] = {Value((-0.1)), Value(0.2), add(w_111493, Value(0.2)), Value(0.3), TX(17981), Value(0.0)}; invoke(t278298, NM(152), SITE(183755), t278299, uint32_t(6)); }); });
(void)({ const Value t278300 = p_111492; ({ const Value t278301[] = {Value((-0.1)), Value((-2.0)), add(w_111493, Value(0.2)), Value(2.3), ({ const Value t278302 = p_111492; ({ const Value t278303[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17887)}), listed({Value(1.0), TX(17982)})}; invoke(t278302, NM(251), SITE(183756), t278303, uint32_t(6)); }); }), Value(0.0)}; invoke(t278300, NM(152), SITE(183757), t278301, uint32_t(6)); }); });
(void)({ const Value t278304 = p_111492; ({ const Value t278305[] = {Value((-0.1)), Value(0.02), add(w_111493, Value(0.2)), Value(0.18), TX(17983), Value(0.0)}; invoke(t278304, NM(152), SITE(183758), t278305, uint32_t(6)); }); });
{ double i_111500 = 0.0;
for (; (i_111500 < 60.0); (i_111500 = (i_111500 + 1.0))) {
(void)({ const Value t278307 = p_111492; ({ const Value t278308[] = {Value((num(({ const Value t278309[] = {Value(i_111500), Value(1.0)}; call(G.hash_228, undefined, t278309, uint32_t(2)); })) * num(w_111493))), Value(((-0.02) - (0.45 * num(({ const Value t278310[] = {Value(i_111500), Value(2.0)}; call(G.hash_228, undefined, t278310, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_111500, 2.0)) ? TX(17984) : TX(17985)), Value(0.0)}; invoke(t278307, NM(231), SITE(183759), t278308, uint32_t(6)); }); });
} }
(void)({ const Value t278311 = p_111492; ({ const Value t278312[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3775), Value(0.05)}; invoke(t278311, NM(270), SITE(183760), t278312, uint32_t(3)); }); });
(void)({ const Value t278313 = p_111492; ({ const Value t278314[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3775), Value(0.05)}; invoke(t278313, NM(270), SITE(183761), t278314, uint32_t(3)); }); });
for (Walk t278315(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t278315.next();) { const Value t278316 = listOf(t278315.now()); Value y_111501 = element(t278316, 0.0); Value x_111502 = element(t278316, 1.0);
(void)({ const Value t278317 = p_111492; ({ const Value t278318[] = {add(Value(4.0), x_111502), y_111501, Value(1.2), Value(0.06), TX(7171)}; invoke(t278317, NM(152), SITE(183762), t278318, uint32_t(5)); }); });
}
(void)({ const Value t278319 = p_111492; ({ const Value t278320[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7171)}; invoke(t278319, NM(152), SITE(183763), t278320, uint32_t(5)); }); });
(void)({ const Value t278321 = p_111492; ({ const Value t278322[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4642)}; invoke(t278321, NM(236), SITE(183764), t278322, uint32_t(2)); }); });
return undefined;
}
// over 176255
Value w21318(const Call& c) { (void)c;     Value p_111774 = c[0]; 
return ({ const Value t279021 = p_111774; ({ const Value t279022[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t279021, NM(329), SITE(184087), t279022, uint32_t(5)); }); });
}
// function 176925
Value w21464(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112230 = c[0]; 
(void)({ const Value t280113 = p3_112230; ({ const Value t280114[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17017), G.INK22_5805, Value(0.002)}; invoke(t280113, NM(137), SITE(184604), t280114, uint32_t(6)); }); });
(void)({ const Value t280115 = p3_112230; ({ const Value t280116[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18255), G.INK22_5805, Value(0.001)}; invoke(t280115, NM(137), SITE(184605), t280116, uint32_t(6)); }); });
(void)({ const Value t280117 = p3_112230; ({ const Value t280118[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17017), G.INK22_5805, Value(0.0018)}; invoke(t280117, NM(236), SITE(184606), t280118, uint32_t(4)); }); });
for (Walk t280119(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t280119.next();) { Value b_112231 = t280119.now();
(void)({ const Value t280120 = p3_112230; ({ const Value t280121[] = {listed({listed({Value(0.008), b_112231}), listed({Value(0.016), Value((num(b_112231) - 0.004))}), listed({Value(0.008), Value((num(b_112231) - 0.009))})}), TX(17017), G.INK22_5805, Value(0.0014)}; invoke(t280120, NM(236), SITE(184607), t280121, uint32_t(4)); }); });
}
return undefined;
}
// busy 176966
Value w21469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(232), SITE(184620))) && !truthy(get(self, NM(1720), SITE(184621)))) && !truthy(get(self, NM(541), SITE(184622)))) && less(get(self, NM(1925), SITE(184623)), Value(45.0), 0)));
}
// function 177414
Value w21537(const Call& c) { Globals& G = *now_; (void)c;     Value l_112398 = c[0]; 
return ({ const Value t280807 = l_112398; !truthy(t280807) ? t280807 : ({ const Value t280806[] = {l_112398}; call(G.useHorns2_5067, undefined, t280806, uint32_t(1)); }); });
}
// scene 177442
Value w21543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_112404 = c[0]; 
return ({ const Value t280824 = G.tale_5209; ({ const Value t280825[] = {get(self, NM(77), SITE(185313)), id_112404}; invoke(t280824, NM(2052), SITE(185314), t280825, uint32_t(2)); }); });
}
// function 177922
Value w21648(const Call& c) { (void)c;     Value f3_112619 = c[0]; 
return Value(!equal(element(f3_112619, 0.0), TX(3696)));
}
// function 177996
Value w21678(const Call& c) { Globals& G = *now_; (void)c;     Value x_112702 = c[0]; 
return glue({TX(18522), (truthy(get(x_112702, NM(2135), SITE(186592))) ? TX(13907) : TX(2)), TX(4839), ({ const Value t282007[] = {get(x_112702, NM(147), SITE(186593))}; call(G.h3_5881, undefined, t282007, uint32_t(1)); }), TX(2695)});
}
// function 178004
Value w21684(const Call& c) { (void)c;     Value l_112713 = c[0]; Value k_112714 = c[1]; 
return glue({TX(2746), add(k_112714, Value(1.0)), TX(2747), (equal(get(l_112713, NM(1047), SITE(186627)), TX(3382)) ? TX(16022) : TX(18531)), (truthy(get(l_112713, NM(2117), SITE(186630))) ? glue({TX(18532), ({ const Value t282032 = get(l_112713, NM(2117), SITE(186628)); ({ const Value t282033[] = {Value(2.0)}; invoke(t282032, NM(189), SITE(186629), t282033, uint32_t(1)); }); })}) : TX(2)), (less(get(l_112713, NM(1496), SITE(186631)), Value(0.0), 0) ? TX(18533) : TX(2)), TX(2747), (looseEqual(get(l_112713, NM(2115), SITE(186634)), null) ? TX(3464) : ({ const Value t282034 = get(l_112713, NM(2115), SITE(186632)); ({ const Value t282035[] = {Value(3.0)}; invoke(t282034, NM(189), SITE(186633), t282035, uint32_t(1)); }); })), TX(2748)});
}
// warmth 178790
Value w21792(const Call& c) { (void)c;     Value t_112893 = c[0]; 
return Value((({ Value t282829 = get(t_112893, NM(2452), SITE(187354)); less(t282829, ({ const Value t282828 = get(t_112893, NM(2453), SITE(187355)); !t282828.none() ? t282828 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t282827 = get(t_112893, NM(2452), SITE(187352)); less(t282827, ({ const Value t282826 = get(t_112893, NM(3550), SITE(187353)); !t282826.none() ? t282826 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// pro 179166
Value w21826(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5921, NM(957), SITE(187666)), NM(954), SITE(187667)))));
}
// noBack 179499
Value w21882(const Call& c) { Globals& G = *now_; (void)c;     Value t_112992 = c[0]; 
return Value(((((!!truthy(get(G.S36_5921, NM(1799), SITE(187881))) && equal(get(G.S36_5921, NM(1047), SITE(187882)), TX(38))) && equal(get(t_112992, NM(35), SITE(187883)), Value(0.0))) && !truthy(G.back4_6065)) && !truthy(({ const bool t283353 = equal(get(t_112992, NM(1807), SITE(187884)), Value(0.0)); !t283353 ? Value(t283353) : get(({ const Value t283352[] = {get(t_112992, NM(2451), SITE(187885))}; call(G.beams2_3739, undefined, t283352, uint32_t(1)); }), NM(499), SITE(187886)); }))));
}
// function 179891
Value w21950(const Call& c) { (void)c;     Value n3_113054 = c[0]; Value v_113055 = c[1]; 
return (truthy(({ const Value t283626 = global(NM(169), SITE(188171)); ({ const Value t283627[] = {n3_113054}; invoke(t283626, NM(1492), SITE(188172), t283627, uint32_t(1)); }); })) ? n3_113054 : listed({v_113055, n3_113054}));
}
// distance 179892
Value w21951(const Call& c) { Globals& G = *now_; (void)c;     Value name_113056 = c[0]; 
return ((!looseEqual(({ Value t283635; t283635 = ({ const Value t283636 = G.place8_5924; if (t283636.none()) goto L283634; get(t283636, NM(310), SITE(188179)); }); L283634: t283635; }), null) && equal(get(G.S36_5921, NM(1047), SITE(188180)), TX(38))) ? glue({TX(18725), name_113056, TX(18726), get(({ Value t283628 = G.DIST2_24; element(t283628, get(G.place8_5924, NM(310), SITE(188173))); }), NM(64), SITE(188174)), TX(2807), (truthy(get(G.place8_5924, NM(3849), SITE(188175))) ? TX(18727) : TX(18728)), TX(18434)}) : ({ const Value t283629[] = {TX(2486), name_113056, ({ const Value t283632 = ({ const Value t283630 = G.DIST2_24; ({ const Value t283631[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t283630, NM(226), SITE(188176), t283631, uint32_t(2)); }); }); ({ const Value t283633[] = {Value(function(w21952, "", 1, {}, 2))}; invoke(t283632, NM(16), SITE(188177), t283633, uint32_t(1)); }); }), get(G.S36_5921, NM(1360), SITE(188178))}; call(G.ask_6130, undefined, t283629, uint32_t(4)); }));
}
// function 179962
Value w22002(const Call& c) { Globals& G = *now_; (void)c;     const Value t283980 = listOf(c[0]); Value w2_113133 = element(t283980, 0.0); Value q2_113134 = element(t283980, 1.0); 
return glue({TX(14465), element(({ const Value t283981 = q2_113134; ({ const Value t283982[] = {regex(TX(18952), "")}; invoke(t283981, NM(20), SITE(188532), t283982, uint32_t(1)); }); }), 0.0), TX(220), ({ const Value t283983[] = {w2_113133}; call(G.way2_6148, undefined, t283983, uint32_t(1)); }), TX(2740)});
}
// main 180008
Value w22016(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t284038 = 0.0; set(G.S36_5921, NM(438), Value(t284038), SITE(188565)); t284038; });
(void)({ const Value t284039 = G.RESET_6159; invoke(t284039, NM(2383), SITE(188566), nullptr, uint32_t(0)); });
(void)({ const double t284040 = 2.0; set(G.S36_5921, NM(352), Value(t284040), SITE(188567)); t284040; });
(void)({ const Value t284041[] = {made(SHAPE(2963), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_6154, undefined, t284041, uint32_t(1)); });
(void)({ const Value t284042[] = {made(SHAPE(2964), {({ Obj* t284043 = object(4); copyInto(t284043, get(G.S36_5921, NM(1064), SITE(188568))); t284043->put(NM(890), Value(0.0)); t284043->put(NM(4145), Value(0.0)); t284043->put(NM(4146), Value(0.0)); Value{t284043}; }), ({ Obj* t284044 = object(2); copyInto(t284044, get(G.S36_5921, NM(2416), SITE(188569))); copyInto(t284044, ({ const Value t284045[] = {G.CONTROLS_5919, G.TOUCH_6157}; call(G.only_6158, undefined, t284045, uint32_t(2)); })); Value{t284044}; })})}; call(G.put6_6154, undefined, t284042, uint32_t(1)); });
for (Walk t284046(listed({TX(14329), TX(14327), TX(1813), TX(14334)})); t284046.next();) { Value k_113155 = t284046.now();
(void)({ const Value t284047 = G.tour_6167; ({ const Value t284048[] = {k_113155, element(G.TOUR_4846, k_113155)}; invoke(t284047, NM(466), SITE(188570), t284048, uint32_t(2)); }); });
}
(void)({ const Value t284049 = G.tour_6167; invoke(t284049, NM(388), SITE(188571), nullptr, uint32_t(0)); });
(void)f6325();
(void)f6317(undefined);
(void)f6360();
return undefined;
}
// tell 180520
Value w22109(const Call& c) { (void)c;     Value g_113232 = c[0]; 
return f6376(g_113232, undefined, undefined);
}
// point 180600
Value w22119(const Call& c) { Globals& G = *now_; (void)c;     Value e_113238 = c[0]; 
(void)({ Value t284559; t284559 = ({ const Value t284561 = ({ const Value t284560 = G.focusOn_6182; if (t284560.none()) goto L284558; get(t284560, NM(18), SITE(189020)); }); ({ const Value t284562[] = {TX(97)}; invoke(t284561, NM(2431), SITE(189021), t284562, uint32_t(1)); }); }); L284558: t284559; });
(void)(G.focusOn_6182 = e_113238);
if (truthy(e_113238)) {
{
(void)({ const Value t284563 = get(e_113238, NM(18), SITE(189022)); ({ const Value t284564[] = {TX(97)}; invoke(t284563, NM(247), SITE(189023), t284564, uint32_t(1)); }); });
(void)({ const Value t284565 = e_113238; ({ const Value t284566[] = {made(SHAPE(2757), {Value(true)})}; invoke(t284565, NM(3488), SITE(189024), t284566, uint32_t(1)); }); });
(void)({ const Value t284567 = e_113238; ({ const Value t284568[] = {made(SHAPE(2316), {TX(13970), TX(13970)})}; invoke(t284567, NM(3633), SITE(189025), t284568, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w126, "mould.js:32 function"},
{(const void*)w139, "germanykit.js:15 oval"},
{(const void*)w141, "germanykit.js:17 dim"},
{(const void*)w277, "window.js:22 function"},
{(const void*)f416, "road.js:166 chapter2"},
{(const void*)f432, "road.js:191 of3"}, {(const void*)w432, "road.js:191 of3"},
{(const void*)f445, "road.js:210 step4"}, {(const void*)w445, "road.js:210 step4"},
{(const void*)f488, "roadcars.js:72 kindOf3"},
{(const void*)w555, "figure.js:156 function"},
{(const void*)w603, "figure.js:208 bag"},
{(const void*)w613, "figure.js:210 hose"},
{(const void*)w622, "figure.js:211 sticks"},
{(const void*)w662, "figure.js:215 pipe"},
{(const void*)f690, "fauna.js:181 toe"}, {(const void*)w690, "fauna.js:181 toe"},
{(const void*)w699, "fauna.js:192 function"},
{(const void*)f770, "nature.js:20 tame"}, {(const void*)w770, "nature.js:20 tame"},
{(const void*)w819, "stationroom.js:106 function"},
{(const void*)f820, "stationkinds.js:136 slabSide"},
{(const void*)w832, "stationkinds.js:144 function"},
{(const void*)f839, "roadstop.js:14 shopBack"}, {(const void*)w839, "roadstop.js:14 shopBack"},
{(const void*)g1028, "stationlocal.js:109 function"}, {(const void*)w1028, "stationlocal.js:109 function"},
{(const void*)g1168, "stationwild.js:23 function"}, {(const void*)w1168, "stationwild.js:23 function"},
{(const void*)w1275, "stationwild.js:64 function"},
{(const void*)w1281, "stationwild.js:65 function"},
{(const void*)g1476, "stationmoon.js:30 function"}, {(const void*)w1476, "stationmoon.js:30 function"},
{(const void*)w1485, "stationmoon.js:31 function"},
{(const void*)f1603, "paint.js:104 r"}, {(const void*)w1603, "paint.js:104 r"},
{(const void*)w1673, "carart.js:1297 function"},
{(const void*)f1693, "carart.js:1360 crown3"},
{(const void*)f1733, "carart.js:1439 disc"},
{(const void*)w1754, "cloudpaint.js:30 function"},
{(const void*)w1789, "clouds.js:220 function"},
{(const void*)f1892, "roadpaint.js:16 far7"}, {(const void*)w1892, "roadpaint.js:16 far7"},
{(const void*)w1901, "roadpaint.js:22 function"},
{(const void*)w2079, "roadview.js:387 function"},
{(const void*)w2140, "roadview.js:491 function"},
{(const void*)w2141, "roadview.js:492 function"},
{(const void*)f2171, "roadview.js:526 lit7"}, {(const void*)w2171, "roadview.js:526 lit7"},
{(const void*)f2190, "roadview.js:570 little_"},
{(const void*)f2278, "roadview.js:749 ride6"}, {(const void*)w2278, "roadview.js:749 ride6"},
{(const void*)f2279, "roadview.js:755 touch2"},
{(const void*)f2341, "roadview.js:211 kit5"},
{(const void*)f2342, "roadview.js:215 still_"}, {(const void*)w2342, "roadview.js:215 still_"},
{(const void*)f2394, "roadview.js:326 fore2"},
{(const void*)w2437, "roadview.js:853 function"},
{(const void*)f2475, "alpsland.js:45 dim15"}, {(const void*)w2475, "alpsland.js:45 dim15"},
{(const void*)f2489, "alpsland.js:76 full"},
{(const void*)w2599, "nevadaland.js:111 function"},
{(const void*)f2861, "asiaview.js:166 either3"},
{(const void*)f2961, "africaplaces.js:76 r"}, {(const void*)w2961, "africaplaces.js:76 r"},
{(const void*)w2972, "africaplaces.js:99 function"},
{(const void*)f3126, "moonplace.js:50 roofAt"},
{(const void*)f3154, "mooncity.js:38 r"},
{(const void*)f3268, "mooncity.js:177 isles"},
{(const void*)w3344, "moonsky.js:16 function"},
{(const void*)f3354, "moonsky.js:47 comet"},
{(const void*)f3369, "moonlockview.js:38 G17"},
{(const void*)f3460, "dreamview.js:100 rocket"},
{(const void*)f3465, "dreamview.js:169 fronts13"}, {(const void*)w3465, "dreamview.js:169 fronts13"},
{(const void*)f3527, "japantokyo.js:47 put7"},
{(const void*)w3535, "japantokyo.js:58 function"},
{(const void*)w3556, "japantokyo.js:105 function"},
{(const void*)f3605, "japantokyo.js:176 back5"}, {(const void*)w3605, "japantokyo.js:176 back5"},
{(const void*)f3692, "japansights.js:58 zojo"}, {(const void*)w3692, "japansights.js:58 zojo"},
{(const void*)f3707, "japansights.js:86 kombinat"}, {(const void*)w3707, "japansights.js:86 kombinat"},
{(const void*)w3768, "coarse.js:45 function"},
{(const void*)w3828, "gorge.js:73 function"},
{(const void*)f3897, "earth.js:61 land"},
{(const void*)w3923, "earth.js:76 function"},
{(const void*)w3931, "earth.js:78 function"},
{(const void*)f4063, "borewall.js:57 flag3"},
{(const void*)f4080, "fans.js:50 y"},
{(const void*)w4124, "sites.js:338 function"},
{(const void*)f4177, "stakes.js:5 band3"},
{(const void*)w4240, "form3.js:84 function"},
{(const void*)f4364, "houses.js:19 land2"},
{(const void*)w4456, "meet.js:10 list"},
{(const void*)f4480, "meet.js:17 fr"},
{(const void*)f4502, "meet.js:102 steam2"}, {(const void*)w4502, "meet.js:102 steam2"},
{(const void*)f4540, "tokyo.js:15 F6"}, {(const void*)w4540, "tokyo.js:15 F6"},
{(const void*)f4627, "skin.js:22 smooth3"},
{(const void*)w4652, "solid.js:8 draw"},
{(const void*)w4836, "solid.js:151 function"},
{(const void*)f5012, "scene.js:231 h4"},
{(const void*)f5013, "scene.js:233 y"},
{(const void*)f5153, "builder.js:134 wonder"}, {(const void*)w5153, "builder.js:134 wonder"},
{(const void*)f5216, "builder.js:98 ev"},
{(const void*)f5333, "career.js:402 within3"},
{(const void*)w5402, "career.js:719 function"},
{(const void*)w5437, "career.js:834 function"},
{(const void*)w5515, "career.js:954 function"},
{(const void*)w5563, "shoprudy.js:35 function"},
{(const void*)w5616, "shopmarta.js:22 function"},
{(const void*)f5621, "shopmarta.js:47 cat"}, {(const void*)w5621, "shopmarta.js:47 cat"},
{(const void*)f5651, "shopunder.js:46 at15"}, {(const void*)w5651, "shopunder.js:46 at15"},
{(const void*)w5698, "shopollie.js:89 function"},
{(const void*)f5780, "shophome.js:13 plan8"}, {(const void*)w5780, "shophome.js:13 plan8"},
{(const void*)w5813, "shophome.js:63 function"},
{(const void*)w5870, "shopshed.js:123 function"},
{(const void*)w5929, "shopshed.js:199 at"},
{(const void*)w5936, "shopshed.js:208 function"},
{(const void*)w5992, "shopshed.js:263 function"},
{(const void*)f6005, "shopshed.js:275 ditched"}, {(const void*)w6005, "shopshed.js:275 ditched"},
{(const void*)w6085, "shopacts.js:47 function"},
{(const void*)f6235, "shopbig.js:23 dx"},
{(const void*)w6240, "shopbig.js:31 view"},
{(const void*)f6570, "dials2.js:12 topOf2"},
{(const void*)f6571, "dials2.js:12 at15"},
{(const void*)w6583, "dials2.js:32 max"},
{(const void*)w6651, "dials2.js:220 live"},
{(const void*)w6779, "dials.js:66 function"},
{(const void*)w6966, "dials.js:408 function"},
{(const void*)w7017, "dials.js:462 back"},
{(const void*)f7031, "dials.js:502 mid5"},
{(const void*)w7045, "dials.js:547 ink"},
{(const void*)f7048, "dials.js:553 at15"},
{(const void*)w7116, "clocks.js:201 norm"},
{(const void*)f7181, "clocks.js:295 w"},
{(const void*)w7279, "roadshape.js:21 nearOf"},
{(const void*)w7398, "shadows.js:10 function"},
{(const void*)f7526, "germanyview.js:92 h4"},
{(const void*)w7599, "germanydom.js:56 cab"},
{(const void*)w7668, "pumproofs.js:40 function"},
{(const void*)w7718, "germanystation.js:79 shop"},
{(const void*)w7730, "alpsview.js:7 near2"},
{(const void*)f7750, "alpsview.js:41 q2"},
{(const void*)w7942, "germanyland.js:6 rhine"},
{(const void*)w7984, "germanyland.js:63 function"},
{(const void*)w8075, "germanylittles.js:48 maytree"},
{(const void*)w8155, "road.js:253 dockAt"},
{(const void*)w8202, "roadcars.js:85 canoe"},
{(const void*)w8280, "roadfast.js:66 plan"},
{(const void*)w8287, "roadfast.js:77 function"},
{(const void*)w8300, "roadclose.js:10 fresh"},
{(const void*)w8325, "roadclose.js:76 thin"},
{(const void*)w8429, "roadhand.js:88 home"},
{(const void*)w8443, "roadround.js:8 fresh"},
{(const void*)w8447, "roadround.js:14 sees"},
{(const void*)w8506, "traffic.js:127 stops"},
{(const void*)w8565, "figure.js:44 sitsip"},
{(const void*)w8645, "figure.js:124 board"},
{(const void*)w8647, "figure.js:127 gunup"},
{(const void*)w8687, "wildkin.js:8 trace"},
{(const void*)w8796, "moonsuit.js:18 hx2"},
{(const void*)w8811, "stationroom.js:24 function"},
{(const void*)g8820, "stationroom.js:28 visit"}, {(const void*)w8820, "stationroom.js:28 visit"},
{(const void*)g8822, "stationroom.js:37 sit"}, {(const void*)w8822, "stationroom.js:37 sit"},
{(const void*)w8940, "roadstop.js:184 merge"},
{(const void*)g9028, "stationplays.js:81 function"}, {(const void*)w9028, "stationplays.js:81 function"},
{(const void*)g9100, "stationplays.js:123 function"}, {(const void*)w9100, "stationplays.js:123 function"},
{(const void*)w9200, "stationlife.js:137 function"},
{(const void*)f9258, "stationlife.js:201 deep4"},
{(const void*)w9260, "stationlife.js:205 inside"},
{(const void*)w9317, "stationlife.js:262 lounger"},
{(const void*)w9516, "carart.js:1322 mix5"},
{(const void*)w9569, "shopwrecks.js:1 star"},
{(const void*)w9587, "shopthings.js:1 clamp"},
{(const void*)w9592, "shopthings.js:1 drainer"},
{(const void*)w9618, "shopthings.js:1 radio"},
{(const void*)w9717, "roadage.js:141 function"},
{(const void*)w9724, "roadage.js:150 function"},
{(const void*)w9842, "weather.js:77 fits"},
{(const void*)w9863, "weather.js:159 soak"},
{(const void*)w9897, "wild.js:44 ground"},
{(const void*)w9953, "wild.js:139 function"},
{(const void*)w10133, "shopthings.js:139 lamp3"},
{(const void*)w10226, "roadpaint.js:13 mixc_"},
{(const void*)w10235, "light.js:10 mixc2"},
{(const void*)w10328, "roadview.js:146 joshua"},
{(const void*)w10481, "alpsland.js:5 vineyards"},
{(const void*)w10546, "alpsregions.js:32 species"},
{(const void*)w10591, "alpslittles.js:56 iceposts"},
{(const void*)w10616, "alps.js:9 function"},
{(const void*)w10762, "nevadaview.js:273 function"},
{(const void*)w10825, "nevadaland.js:23 function"},
{(const void*)w10975, "nevadasights.js:49 function"},
{(const void*)w10978, "nevadasights.js:53 cliffhouse"},
{(const void*)w11041, "nevadasights.js:130 function"},
{(const void*)w11080, "nevadalittles.js:10 byWater"},
{(const void*)w11317, "africaplants.js:5 lobe"},
{(const void*)f11444, "africalittles.js:56 on13"},
{(const void*)w11473, "africalittles.js:79 weddingtaxi"},
{(const void*)w11525, "africaview.js:33 function"},
{(const void*)w11579, "africaview.js:104 shoreline"},
{(const void*)w11636, "africamarket.js:15 grain"},
{(const void*)w11637, "africamarket.js:15 function"},
{(const void*)w11809, "asiaview.js:296 function"},
{(const void*)w11830, "asiaview.js:324 spirit"},
{(const void*)f11860, "asiaview.js:372 top3"},
{(const void*)w11900, "asiaplaces.js:84 silk"},
{(const void*)f11921, "asiaplaces.js:172 win3"},
{(const void*)w11959, "asiaplaces.js:212 nightmarket"},
{(const void*)w11960, "asiaplaces.js:212 function"},
{(const void*)w11994, "asiaplaces.js:260 S8"},
{(const void*)w12124, "africa.js:9 day11"},
{(const void*)w12131, "africa.js:14 plain4"},
{(const void*)w12132, "africa.js:14 function"},
{(const void*)w12146, "africa.js:32 harvest"},
{(const void*)w12300, "asia.js:89 species"},
{(const void*)f12359, "floridaview.js:138 col"},
{(const void*)w12378, "floridaview.js:167 cinema"},
{(const void*)w12421, "floridaview.js:214 function"},
{(const void*)w12435, "floridaview.js:235 gullflock"},
{(const void*)w12448, "floridaview.js:248 cabrio"},
{(const void*)w12561, "floridaplaces.js:165 function"},
{(const void*)w12805, "moonlock.js:37 reach4"},
{(const void*)f12867, "moonstamp.js:66 W9"},
{(const void*)w12883, "moontown.js:9 function"},
{(const void*)w12936, "moontown.js:74 cloth2"},
{(const void*)w12994, "mooncity.js:15 may"},
{(const void*)w13067, "moonlockview.js:13 function"},
{(const void*)w13210, "dreamview.js:119 observatory"},
{(const void*)w13270, "japankit.js:15 higan"},
{(const void*)w13328, "japankit.js:99 susuki"},
{(const void*)w13387, "japantokyo.js:154 function"},
{(const void*)w13398, "japantokyo.js:163 villa"},
{(const void*)w13473, "japanplaces.js:55 flowerfield"},
{(const void*)w13498, "japanplaces.js:79 steamfield"},
{(const void*)w13531, "japanlittles.js:19 hex5"},
{(const void*)w13556, "japanlittles.js:59 cats"},
{(const void*)w13596, "japanlittles.js:93 postbox"},
{(const void*)w13649, "japanlittles.js:148 shovellers"},
{(const void*)w13658, "japancars.js:33 lark"},
{(const void*)w13688, "japan.js:5 f3"},
{(const void*)w13703, "japan.js:26 shore4"},
{(const void*)w13709, "japan.js:39 species"},
{(const void*)f13862, "roofs.js:58 g2"},
{(const void*)f13863, "roofs.js:59 on13"},
{(const void*)w14060, "sites.js:144 bamboo"},
{(const void*)w14070, "sites.js:152 hall"},
{(const void*)w14170, "close.js:14 grass"},
{(const void*)w14173, "close.js:16 function"},
{(const void*)w14505, "form3.js:101 function"},
{(const void*)w14520, "houses.js:8 function"},
{(const void*)w14622, "scene.js:14 mixc11"},
{(const void*)w14660, "scene.js:83 f0"},
{(const void*)f14833, "scene.js:259 Q5"},
{(const void*)w14872, "scene.js:314 function"},
{(const void*)w14905, "scene.js:347 function"},
{(const void*)w14947, "scene.js:421 want"},
{(const void*)w14973, "sky.js:44 herd"},
{(const void*)w15118, "traffic.js:178 nose"},
{(const void*)w15137, "traffic.js:222 back"},
{(const void*)w15167, "traffic.js:267 function"},
{(const void*)w15212, "traffic.js:325 nose"},
{(const void*)w15300, "traffic.js:492 over"},
{(const void*)w15302, "traffic.js:493 function"},
{(const void*)w15499, "v12.js:15 rear"},
{(const void*)w15577, "young.js:430 draw"},
{(const void*)w15723, "icons.js:227 bonnet"},
{(const void*)f15731, "icons.js:309 sp"},
{(const void*)w15762, "icons.js:652 draw"},
{(const void*)w15840, "cars2.js:122 bonnet"},
{(const void*)w15893, "groupc.js:99 front"},
{(const void*)w15921, "hoods.js:29 between4"},
{(const void*)w15960, "hoods.js:87 function"},
{(const void*)w16068, "maker.js:38 car"},
{(const void*)w16211, "sunmap.js:22 function"},
{(const void*)w16213, "sunmap.js:25 function"},
{(const void*)w16231, "others.js:16 function"},
{(const void*)w16243, "others.js:43 function"},
{(const void*)w16368, "view.js:96 run"},
{(const void*)w16436, "room.js:50 base10"},
{(const void*)w16468, "street.js:5 opener"},
{(const void*)w16541, "cab.js:7 hex10"},
{(const void*)w16648, "scene.js:128 look"},
{(const void*)w16754, "scene.js:485 spraying"},
{(const void*)f16781, "scene.js:606 body3"},
{(const void*)w16845, "crash.js:87 function"},
{(const void*)w16870, "ride.js:12 rest"},
{(const void*)w16996, "garage.js:13 function"},
{(const void*)f17006, "garage.js:34 move3"},
{(const void*)w17014, "garage.js:41 function"},
{(const void*)w17044, "garage.js:83 function"},
{(const void*)w17050, "ground.js:22 wetShare"},
{(const void*)w17063, "crowd.js:28 worry"},
{(const void*)w17070, "crowd.js:56 smile"},
{(const void*)w17139, "crowd.js:260 function"},
{(const void*)w17146, "crowd.js:269 chain"},
{(const void*)w17186, "surroundlife.js:24 function"},
{(const void*)w17219, "surroundlife.js:58 function"},
{(const void*)w17311, "surroundlife.js:156 function"},
{(const void*)w17353, "surroundlife.js:199 function"},
{(const void*)w17355, "surroundlife.js:199 function"},
{(const void*)w17434, "surround.js:74 function"},
{(const void*)w17442, "surround.js:82 function"},
{(const void*)w17490, "surround.js:133 function"},
{(const void*)w17492, "surround.js:135 function"},
{(const void*)w17596, "surround.js:253 ring7"},
{(const void*)w17816, "announcer.js:82 function"},
{(const void*)f17886, "stage.js:45 act5"},
{(const void*)w18036, "venue.js:151 function"},
{(const void*)w18126, "tour.js:39 rnd"},
{(const void*)w18248, "jpg.js:50 step"},
{(const void*)f18305, "hello.js:91 at15"},
{(const void*)w18336, "pad.js:48 function"},
{(const void*)w18371, "story.js:24 know"},
{(const void*)w18432, "story.js:140 tease"},
{(const void*)w18551, "story.js:349 log"},
{(const void*)w18552, "story.js:350 none"},
{(const void*)w18592, "story.js:419 lines"},
{(const void*)w18654, "career.js:14 r3"},
{(const void*)w18796, "career.js:404 wet5"},
{(const void*)w18820, "career.js:458 few"},
{(const void*)w18831, "career.js:482 function"},
{(const void*)w19123, "career.js:996 line"},
{(const void*)w19206, "career.js:1043 function"},
{(const void*)w19241, "career.js:1065 ctx"},
{(const void*)w19255, "careerrun.js:21 open"},
{(const void*)w19355, "shoprudy.js:73 function"},
{(const void*)w19399, "shopmarta.js:37 function"},
{(const void*)w19402, "shopmarta.js:38 function"},
{(const void*)w19533, "shopollie.js:103 function"},
{(const void*)w19621, "shopollie.js:185 at"},
{(const void*)w19744, "shophome.js:33 shell4"},
{(const void*)w20188, "shopsound.js:18 function"},
{(const void*)w20194, "shopsound.js:25 open"},
{(const void*)w20250, "shop.js:35 step"},
{(const void*)w20289, "shop.js:74 function"},
{(const void*)w20374, "shopview.js:44 function"},
{(const void*)w20411, "shopdeal.js:54 function"},
{(const void*)w20471, "shopfilm.js:26 engine"},
{(const void*)w20486, "shopfilm.js:43 car"},
{(const void*)w20633, "firstevening.js:76 function"},
{(const void*)w20717, "tin.js:12 function"},
{(const void*)w20742, "tin.js:56 board"},
{(const void*)w20760, "tin.js:92 function"},
{(const void*)w20939, "weekcard.js:131 function"},
{(const void*)w20948, "weekcard.js:138 live"},
{(const void*)w21223, "storyart.js:128 back"},
{(const void*)w21318, "storyart.js:180 over"},
{(const void*)w21464, "storyart.js:230 function"},
{(const void*)w21469, "storyart.js:244 busy"},
{(const void*)w21537, "careerview.js:69 function"},
{(const void*)w21543, "careerview.js:71 scene"},
{(const void*)w21648, "careerview.js:197 function"},
{(const void*)w21678, "careerview.js:239 function"},
{(const void*)w21684, "careerview.js:243 function"},
{(const void*)w21792, "main.js:160 warmth"},
{(const void*)w21826, "main.js:248 pro"},
{(const void*)w21882, "main.js:290 noBack"},
{(const void*)w21950, "main.js:354 function"},
{(const void*)w21951, "main.js:355 distance"},
{(const void*)w22002, "main.js:393 function"},
{(const void*)w22016, "main.js:409 main"},
{(const void*)w22109, "main.js:480 tell"},
{(const void*)w22119, "main.js:494 point"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
