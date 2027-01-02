#include "game.hpp"
// q2 9107
Value f10(double i_8662, double k_8663, Value s2_8646) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8646) * 17.0) + i_8662)), Value(k_8663)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// n3 10793
Value f71(double x_9192, double z_9193, double c2_9186, double s2_9185) { 
return listed({Value(((x_9192 * c2_9186) + (z_9193 * s2_9185))), Value(0.0), Value(((z_9193 * c2_9186) - (x_9192 * s2_9185)))});
}
// PARTS 16216
Value f148(Value k_9621, Value rear2_9622, Value land3_9623) { Globals& G = *now_; 
if (equal(k_9621, TX(175))) {
return listed({add(TX(175), ({ const Value t2006 = rear2_9622; truthy(t2006) ? t2006 : TX(2); })), null});
}
if (equal(k_9621, TX(176))) {
return listed({TX(177), (truthy(element(G.KINDS_471, rear2_9622)) ? rear2_9622 : TX(178))});
}
if (equal(k_9621, TX(179))) {
return listed({TX(180), TX(181)});
}
if (equal(k_9621, TX(182))) {
return listed({TX(183), TX(184)});
}
if (equal(k_9621, TX(185))) {
return listed({(truthy(({ const Value t2008 = Value(toStr(({ const Value t2007 = rear2_9622; truthy(t2007) ? t2007 : TX(2); }))); ({ const Value t2009[] = {TX(186)}; invoke(t2008, NM(201), SITE(898), t2009, uint32_t(1)); }); })) ? TX(186) : TX(187)), (truthy(({ const Value t2011 = Value(toStr(({ const Value t2010 = rear2_9622; truthy(t2010) ? t2010 : TX(2); }))); ({ const Value t2012[] = {TX(189)}; invoke(t2011, NM(202), SITE(899), t2012, uint32_t(1)); }); })) ? TX(188) : TX(185))});
}
if ((equal(k_9621, TX(190)) && equal(land3_9623, TX(191)))) {
return listed({TX(192), null});
}
return listed({k_9621, ({ const Value t2013 = element(G.TOWS_571, k_9621); truthy(t2013) ? t2013 : null; })});
}
// function 23479
Value w247(const Call& c) { (void)c;     Value q2_10455 = c[0]; 
return get(q2_10455, NM(186), SITE(1786));
}
// m3 23890
Value f283(Value s2_10730, Value ax2_10722) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10730, ax2_10722}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// rag 24964
double f352(double m3_11137) { 
double z_11138 = (std::sin(((m3_11137 * 127.1) + 3.7)) * 43758.5);
return (z_11138 - std::floor(z_11138));
}
// path 38096
Value w424(const Call& c) { (void)c;   const Value c2_11528 = c.fn->held_()[0]; const Value X_11539 = c.fn->held_()[1]; const Value Y_11540 = c.fn->held_()[2]; const Value x_11535 = c.fn->held_()[3]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_11533 = num(c.fn->held_()[5]); const Value dir_11534 = c.fn->held_()[6]; const double y_11536 = num(c.fn->held_()[7]);  Value l_11552 = c[0]; 
(void)({ const Value t6108 = c2_11528; invoke(t6108, NM(119), SITE(3692), nullptr, uint32_t(0)); });
{ double i_11553 = 0.0;
for (; ({ double t6110 = i_11553; less(Value(t6110), lengthOf(l_11552, SITE(3693)), 0); }); (i_11553 = (i_11553 + 1.0))) {
(void)({ const Value t6111 = c2_11528; const Value t6112 = element(t6111, (truthy(i_11553) ? TX(257) : TX(258))); ({ const Value t6113[] = {f420(element(element(l_11552, i_11553), 0.0), x_11535, ox_11545, m3_11533, dir_11534), Value(f421(element(element(l_11552, i_11553), 1.0), y_11536, m3_11533))}; call(t6112, t6111, t6113, uint32_t(2)); }); });
} }
(void)({ const Value t6114 = c2_11528; invoke(t6114, NM(277), SITE(3694), nullptr, uint32_t(0)); });
return undefined;
}
// function 38319
Value w449(const Call& c) { (void)c;   const Value w_11721 = c.fn->held_()[0]; const double A3_11728 = num(c.fn->held_()[1]); const Value sun_11729 = c.fn->held_()[2]; const double T7_11720 = num(c.fn->held_()[3]); const Value c2_11528 = c.fn->held_()[4]; const Value X_11539 = c.fn->held_()[5]; const Value a2_11712 = c.fn->held_()[6]; const Value Y_11540 = c.fn->held_()[7]; const Value b_11713 = c.fn->held_()[8]; const Value css12_11529 = c.fn->held_()[9]; const Value x_11535 = c.fn->held_()[10]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11533 = num(c.fn->held_()[12]); const Value dir_11534 = c.fn->held_()[13]; const double y_11536 = num(c.fn->held_()[14]);  Value d_11736 = c[0]; Value share9_11737 = c[1]; 
double k_11738 = (less(d_11736, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t6449 = element(get(w_11721, NM(66), SITE(3851)), k_11738); Value t6450 = listed({Value(224.0), Value(226.0), Value(150.0)}); f448(t6449, t6450, (((0.13 * A3_11728) * num(sun_11729)) * num(share9_11737)), c2_11528, X_11539, a2_11712, T7_11720, Y_11540, b_11713, css12_11529, x_11535, ox_11545, m3_11533, dir_11534, y_11536); });
if ((T7_11720 > 72.0)) {
(void)({ Value t6451 = element(get(w_11721, NM(67), SITE(3852)), k_11738); Value t6452 = listed({Value(224.0), Value(226.0), Value(150.0)}); f448(t6451, t6452, (((0.15 * A3_11728) * num(sun_11729)) * num(share9_11737)), c2_11528, X_11539, a2_11712, T7_11720, Y_11540, b_11713, css12_11529, x_11535, ox_11545, m3_11533, dir_11534, y_11536); });
}
return undefined;
}
// plate3 41207
Value f527(Value K2_12461, Value B14_12462, Value q2_12463) { Globals& G = *now_; 
Value n3_12464 = get(get(K2_12461, NM(207), SITE(4821)), NM(65), SITE(4822)); Value size2_12466 = ({ const Value t7899[] = {get(q2_12463, NM(174), SITE(4823)), Value((num(get(q2_12463, NM(4), SITE(4824))) - 0.5)), Value((num(get(q2_12463, NM(140), SITE(4825))) * 0.78))}; call(G.fitOf_1205, undefined, t7899, uint32_t(3)); });
if (truthy(get(q2_12463, NM(602), SITE(4826)))) {
(void)({ const Value t7900 = B14_12462; ({ const Value t7901[] = {Value(((-num(get(q2_12463, NM(4), SITE(4827)))) / 2.0)), Value(0.0), get(q2_12463, NM(4), SITE(4828)), get(q2_12463, NM(140), SITE(4829)), (less(n3_12464, Value(0.01), 1) ? ({ const Value t7902 = K2_12461; ({ const Value t7903[] = {f528(get(q2_12463, NM(602), SITE(4830)), K2_12461), ({ const Value t7904 = get(q2_12463, NM(488), SITE(4831)); truthy(t7904) ? t7904 : get(q2_12463, NM(602), SITE(4832)); }), Value(((truthy(get(q2_12463, NM(488), SITE(4833))) ? 0.9 : 0.5) * num(n3_12464)))}; invoke(t7902, NM(480), SITE(4834), t7903, uint32_t(3)); }); }) : f528(get(q2_12463, NM(602), SITE(4835)), K2_12461)), Value(false)}; invoke(t7900, NM(120), SITE(4836), t7901, uint32_t(6)); }); });
}
if (truthy(({ const Value t7905 = get(q2_12463, NM(452), SITE(4837)); !truthy(t7905) ? t7905 : Value(less(n3_12464, Value(0.3), 0)); }))) {
(void)({ const Value t7906[] = {B14_12462, get(q2_12463, NM(174), SITE(4838)), Value(0.0), Value((({ Value t7907 = get(q2_12463, NM(140), SITE(4839)); (num(t7907) - (num(size2_12466) * 0.72)); }) / 2.0)), size2_12466, ({ const Value t7908 = K2_12461; ({ const Value t7909[] = {f528(get(q2_12463, NM(452), SITE(4840)), K2_12461)}; invoke(t7908, NM(479), SITE(4841), t7909, uint32_t(1)); }); })}; call(G.edged_1260, undefined, t7906, uint32_t(6)); });
}
(void)({ const Value t7910 = B14_12462; ({ const Value t7911[] = {get(q2_12463, NM(174), SITE(4842)), Value(0.0), Value((({ Value t7912 = get(q2_12463, NM(140), SITE(4843)); (num(t7912) - (num(size2_12466) * 0.72)); }) / 2.0)), size2_12466, ({ const Value t7913 = K2_12461; ({ const Value t7914[] = {(less(n3_12464, Value(0.01), 1) ? ({ const Value t7915 = K2_12461; ({ const Value t7916[] = {f528(get(q2_12463, NM(190), SITE(4844)), K2_12461), ({ const Value t7917 = get(q2_12463, NM(66), SITE(4845)); truthy(t7917) ? t7917 : get(q2_12463, NM(190), SITE(4846)); }), Value((0.85 * num(n3_12464)))}; invoke(t7915, NM(480), SITE(4847), t7916, uint32_t(3)); }); }) : f528(get(q2_12463, NM(190), SITE(4848)), K2_12461)), Value(1.0)}; invoke(t7913, NM(479), SITE(4849), t7914, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t7910, NM(39), SITE(4850), t7911, uint32_t(7)); }); });
return undefined;
}
// X 41724
Value f538(Value a2_12556, Value x_12521, Value m3_12523) { 
return add(x_12521, Value((num(a2_12556) * num(m3_12523))));
}
// chimney3 45476
Value f589(Value form2_12947, Value r4_12930, Value P15_12931, Value w_12937, double H7_12941, bool behind6_12948, Value o_12928) { 
if ((!equal(form2_12947, TX(577)) && less(({ const Value t9266[] = {Value(5.0)}; call(r4_12930, undefined, t9266, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9267 = P15_12931; ({ const Value t9268[] = {Value((num(w_12937) * (less(({ const Value t9271[] = {Value(19.0)}; call(r4_12930, undefined, t9271, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9269[] = {Value(6.0)}; call(r4_12930, undefined, t9269, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9270[] = {Value(6.0)}; call(r4_12930, undefined, t9270, uint32_t(1)); }))))))), Value((H7_12941 + (behind6_12948 ? (num(w_12937) * 0.2) : Jmin(2.2, (truthy(get(o_12928, NM(627), SITE(5659))) ? (num(get(o_12928, NM(627), SITE(5658))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_12948 ? (2.4 + (num(w_12937) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9267, NM(488), SITE(5660), t9268, uint32_t(5)); }); });
}
return undefined;
}
// h4 45680
Value f601(double n3_13075, Value sd_13060, Box* g_13064) { Globals& G = *now_; 
return ({ const Value t9385[] = {sd_13060, Value((1740.0 + n3_13075)), g_13064->v}; call(G.hash_268, undefined, t9385, uint32_t(3)); });
}
// function 45703
Value w603(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13085 = num(c.fn->held_()[0]); const double w_13080 = num(c.fn->held_()[1]);  Value q2_13089 = c[0]; 
return ({ const Value t9392 = ({ const bool t9389 = equal(get(q2_13089, NM(83), SITE(5740)), TX(587)); !t9389 ? Value(t9389) : ({ Value t9388 = G.ROOM4_1175; element(t9388, get(q2_13089, NM(603), SITE(5741))); }); }); !truthy(t9392) ? t9392 : Value(({ double t9391 = std::fabs(((here3_13085 + (w_13080 / 2.0)) - num(get(q2_13089, NM(103), SITE(5742))))); less(Value(t9391), add(({ Value t9390 = G.ROOM4_1175; element(t9390, get(q2_13089, NM(603), SITE(5743))); }), Value((w_13080 / 2.0))), 0); })); });
}
// function 47999
Value w680(const Call& c) { (void)c;   const Value c2_13221 = c.fn->held_()[0]; const Value put7_13267 = c.fn->held_()[1]; const Value items_13264 = c.fn->held_()[2]; Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13514 = c[0]; Value i_13515 = c[1]; 
if (truthy(({ const Value t10197 = i_13515; truthy(t10197) ? t10197 : Value(({ Value t10196 = get(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), NM(199), SITE(6226)); !equal(t10196, get(c2_13221, NM(199), SITE(6227))); })); }))) {
(void)({ Value t10199 = ({ Value t10198 = get(l_13514, NM(7), SITE(6228)); add(t10198, Value((truthy(i_13515) ? 0.0 : 20.0))); }); f642(TX(614), t10199, made(SHAPE(107), {get(l_13514, NM(296), SITE(6229))}), c2_13221, items_13264); });
}
return undefined;
}
// next3 47618
Value f706(Value c2_13611, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return (({ Value t10327 = add(get(c2_13611, NM(532), SITE(6346)), Value(1.0)); less(t10327, lengthOf(f699(get(c2_13611, NM(580), SITE(6347)), journeys9_13162, JOURNEYS_13156, seed2_13152), SITE(6348)), 0); }) ? ({ Value t10326 = f699(get(c2_13611, NM(580), SITE(6343)), journeys9_13162, JOURNEYS_13156, seed2_13152); element(t10326, add(get(c2_13611, NM(532), SITE(6344)), Value(1.0))); }) : element(f699(add(get(c2_13611, NM(580), SITE(6345)), Value(1.0)), journeys9_13162, JOURNEYS_13156, seed2_13152), 0.0));
}
// function 48584
Value w808(const Call& c) { (void)c;   const Value ro_14001 = c.fn->held_()[0];  Value p2_14027 = c[0]; 
return add(f802(p2_14027), Value(0.4));
}
// apart2 49325
Value f824(Value l_14179) { Globals& G = *now_; 
(void)({ const Value t11083 = l_14179; ({ const Value t11084[] = {Value(function(w825, "", 2, {}, 2))}; invoke(t11083, NM(78), SITE(6912), t11084, uint32_t(1)); }); });
for (Walk t11085(l_14179); t11085.next();) { Value p_14182 = t11085.now();
(void)({ const Value t11086 = get(p_14182, NM(522), SITE(6913)); set(p_14182, NM(553), t11086, SITE(6914)); t11086; });
}
{ double k_14183 = 0.0;
for (; (k_14183 < 3.0); (k_14183 = (k_14183 + 1.0))) {
{ double i_14184 = 0.0;
for (; ({ double t11089 = i_14184; less(Value(t11089), lengthOf(l_14179, SITE(6915)), 0); }); (i_14184 = (i_14184 + 1.0))) {
{ double j_14185 = (i_14184 + 1.0);
for (; (({ double t11091 = j_14185; less(Value(t11091), lengthOf(l_14179, SITE(6916)), 0); }) && ({ double t11093 = ({ Value t11092 = get(element(l_14179, j_14185), NM(481), SITE(6917)); (num(t11092) - num(get(element(l_14179, i_14184), NM(481), SITE(6918)))); }); (t11093 < G.SOON_1553); })); (j_14185 = (j_14185 + 1.0))) {
{
Value p_14186 = element(l_14179, i_14184); Value q2_14187 = element(l_14179, j_14185);
if ((({ Value t11094 = get(p_14186, NM(271), SITE(6919)); !equal(t11094, get(q2_14187, NM(271), SITE(6920))); }) || ({ double t11095 = std::floor(num(get(p_14186, NM(532), SITE(6921)))); (t11095 == std::floor(num(get(q2_14187, NM(532), SITE(6922))))); }))) {
continue;
}
double e_14188 = ({ Value t11096 = get(q2_14187, NM(553), SITE(6923)); (num(t11096) - num(get(p_14186, NM(553), SITE(6924)))); }); double g_14189 = ((std::fabs(e_14188) > 0.000001) ? Jsign(e_14188) : (({ Value t11097 = get(p_14186, NM(532), SITE(6925)); less(t11097, get(q2_14187, NM(532), SITE(6926)), 0); }) ? 1.0 : (-1.0))); double d_14190 = (({ Value t11098 = get(q2_14187, NM(522), SITE(6927)); (num(t11098) - num(get(p_14186, NM(522), SITE(6928)))); }) * g_14189); double need3_14191 = ({ double t11102 = G.ROOM3_1552; (t11102 * num(({ const Value t11099[] = {Value(({ double t11101 = G.SOON_1553; (t11101 - std::fabs(({ Value t11100 = get(q2_14187, NM(481), SITE(6929)); (num(t11100) - num(get(p_14186, NM(481), SITE(6930)))); }))); })), Value(0.0), Value((G.SOON_1553 - 0.6))}; call(G.ease_267, undefined, t11099, uint32_t(3)); }))); });
if ((d_14190 >= need3_14191)) {
continue;
}
double m3_14192 = ((need3_14191 - d_14190) * g_14189); double a2_14193 = (({ Value t11104 = get(p_14186, NM(784), SITE(6932)); equal(t11104, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t11103 = get(q2_14187, NM(784), SITE(6931)); equal(t11103, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t11105 = p_14186; const Value t11107 = get(t11105, NM(522), SITE(6933)); const double t11108 = (num(t11107) - (m3_14192 * a2_14193)); set(t11105, NM(522), Value(t11108), SITE(6934)); t11108; });
(void)({ const Value t11109 = p_14186; const Value t11111 = get(t11109, NM(171), SITE(6935)); const double t11112 = (num(t11111) - ((num(get(p_14186, NM(271), SITE(6936))) * m3_14192) * a2_14193)); set(t11109, NM(171), Value(t11112), SITE(6937)); t11112; });
(void)({ const Value t11113 = q2_14187; const Value t11115 = get(t11113, NM(522), SITE(6938)); const Value t11116 = add(t11115, Value((m3_14192 * (1.0 - a2_14193)))); set(t11113, NM(522), t11116, SITE(6939)); t11116; });
(void)({ const Value t11117 = q2_14187; const Value t11119 = get(t11117, NM(171), SITE(6940)); const Value t11120 = add(t11119, Value(((num(get(q2_14187, NM(271), SITE(6941))) * m3_14192) * (1.0 - a2_14193)))); set(t11117, NM(171), t11120, SITE(6942)); t11120; });
}
} }
} }
} }
return l_14179;
}
// houses 50433
Value f873(Value c2_14560, Value q2_14561, Value T6_14562, Value k_14563) { Globals& G = *now_; 
if (truthy(({ const Value t11652 = ({ const Value t11651 = ({ const Value t11650 = ({ const Value t11649 = get(q2_14561, NM(162), SITE(7396)); truthy(t11649) ? t11649 : get(q2_14561, NM(812), SITE(7397)); }); truthy(t11650) ? t11650 : get(q2_14561, NM(294), SITE(7398)); }); truthy(t11651) ? t11651 : Value(isIn(k_14563, G.RIDER_1660)); }); truthy(t11652) ? t11652 : Value(equal(k_14563, TX(660))); }))) {
return undefined;
}
Value sill3_14564 = ({ const Value t11654 = ({ const Value t11653 = get(q2_14561, NM(813), SITE(7399)); truthy(t11653) ? t11653 : element(G.SILL_1642, k_14563); }); truthy(t11654) ? t11654 : Value(0.0); });
(void)({ const Value t11656 = ({ const Value t11655[] = {TX(451)}; call(T6_14562, undefined, t11655, uint32_t(1)); }); set(c2_14560, NM(27), t11656, SITE(7400)); t11656; });
(void)({ const Value t11657 = c2_14560; invoke(t11657, NM(119), SITE(7401), nullptr, uint32_t(0)); });
for (Walk t11658(get(q2_14561, NM(4), SITE(7402))); t11658.next();) { const Value t11659 = listOf(t11658.now()); Value x_14565 = element(t11659, 0.0); Value r4_14566 = element(t11659, 1.0);
{
Value R6_14567 = add(r4_14566, ({ const Value t11660 = get(q2_14561, NM(814), SITE(7403)); !t11660.none() ? t11660 : Value(0.13); })); Value y_14568 = add(r4_14566, Value(0.03)); double u_14569 = std::asin(num(({ const Value t11661[] = {Value(0.9), Value((num(({ const Value t11662[] = {Value(0.0), Value((num(sill3_14564) - num(y_14568)))}; call(G.max_1626, undefined, t11662, uint32_t(2)); })) / num(R6_14567)))}; call(G.min_1625, undefined, t11661, uint32_t(2)); })));
(void)({ const Value t11663 = c2_14560; ({ const Value t11664[] = {add(x_14565, Value((num(R6_14567) * num(({ const Value t11665[] = {Value(u_14569)}; call(G.cos_1630, undefined, t11665, uint32_t(1)); }))))), add(y_14568, Value((num(R6_14567) * num(({ const Value t11666[] = {Value(u_14569)}; call(G.sin_1629, undefined, t11666, uint32_t(1)); })))))}; invoke(t11663, NM(326), SITE(7404), t11664, uint32_t(2)); }); });
(void)({ const Value t11667 = c2_14560; ({ const Value t11668[] = {x_14565, y_14568, R6_14567, Value(u_14569), Value((M_PI - u_14569))}; invoke(t11667, NM(275), SITE(7405), t11668, uint32_t(5)); }); });
(void)({ const Value t11669 = c2_14560; invoke(t11669, NM(277), SITE(7406), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11670 = sill3_14564; !truthy(t11670) ? t11670 : Value(equal(lengthOf(get(q2_14561, NM(4), SITE(7407)), SITE(7408)), Value(2.0))); }))) {
{
const Value t11671 = listOf(get(q2_14561, NM(4), SITE(7409))); Value a2_14570 = element(t11671, 0.0); Value b_14571 = element(t11671, 1.0);
(void)({ const Value t11672 = c2_14560; ({ const Value t11673[] = {element(a2_14570, 0.0), Value((num(sill3_14564) - 0.06)), Value(({ Value t11674 = element(b_14571, 0.0); (num(t11674) - num(element(a2_14570, 0.0))); })), Value(0.16)}; invoke(t11672, NM(120), SITE(7410), t11673, uint32_t(4)); }); });
}
}
(void)({ const Value t11675 = c2_14560; invoke(t11675, NM(204), SITE(7411), nullptr, uint32_t(0)); });
return undefined;
}
// function 50998
Value w896(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14738 = c.fn->held_()[0]; const Value o_14739 = c.fn->held_()[1]; const double m3_14742 = num(c.fn->held_()[2]); const double w_14753 = num(c.fn->held_()[3]); const Value night_2_14757 = c.fn->held_()[4];  Value e_14774 = c[0]; Value i_14775 = c[1]; 
return ({ const Value t12269[] = {c2_14738, o_14739, e_14774, i_14775, Value(m3_14742), Value(w_14753), night_2_14757}; call(G.carried2_7465, undefined, t12269, uint32_t(7)); });
}
// at19 56593
double f944(double k_15230, Value K2_15134, Value row9_15137, double i0_15138, Value j_15220, Value side8_15215, double g_15151) { 
return ({ Value t13412 = get(K2_15134, NM(872), SITE(8775)); (num(t13412) - (({ Value t13411 = ({ const Value t13408 = row9_15137; ({ const Value t13409[] = {({ Value t13410 = add(Value(i0_15138), j_15220); add(t13410, Value((num(side8_15215) * k_15230))); })}; invoke(t13408, NM(81), SITE(8776), t13409, uint32_t(1)); }); }); (num(t13411) - num(get(K2_15134, NM(873), SITE(8777)))); }) * g_15151)); });
}
// cuffs 58425
Value w1053(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
(void)({ const Value t14515[] = {add(x_15593, Value(0.05)), y_15594, Value(0.04), ({ const Value t14516[] = {TX(856)}; call(tint4_15585, undefined, t14516, uint32_t(1)); })}; call(disc2_15589, undefined, t14515, uint32_t(4)); });
return undefined;
}
// limbs 59330
Value f1117(Box* c2_15674, Value nearLegs_15757, Value leg3_15733, Value lc_15764) { 
(void)({ const Value t15641 = c2_15674->v; invoke(t15641, NM(119), SITE(9967), nullptr, uint32_t(0)); });
(void)({ const Value t15642 = nearLegs_15757; ({ const Value t15643[] = {leg3_15733}; invoke(t15642, NM(21), SITE(9968), t15643, uint32_t(1)); }); });
(void)({ const Value t15644 = lc_15764; set(c2_15674->v, NM(27), t15644, SITE(9969)); t15644; });
(void)({ const Value t15645 = c2_15674->v; invoke(t15645, NM(204), SITE(9970), nullptr, uint32_t(0)); });
return undefined;
}
// function 59564
Value w1125(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15680 = c.fn->held_()[0]; const bool near14_15690 = truthy(c.fn->held_()[1]); const double px3_15684 = num(c.fn->held_()[2]); const bool blink2_15707 = truthy(c.fn->held_()[3]); Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15701 = c.fn->held_()[5]; const Value hcol_15700 = c.fn->held_()[6]; const Value pat_15698 = c.fn->held_()[7]; const Value face7_15748 = c.fn->held_()[8]; const bool fine2_15689 = truthy(c.fn->held_()[9]); const Value al_15712 = c.fn->held_()[10]; const Value line10_15693 = c.fn->held_()[11]; const double lw_15692 = num(c.fn->held_()[12]); const double hs_15739 = num(c.fn->held_()[13]); const Value id_15686 = c.fn->held_()[14]; const Value o_15679 = c.fn->held_()[15]; const Value pale2_15702 = c.fn->held_()[16]; const Value other2_15699 = c.fn->held_()[17]; const Value base11_15697 = c.fn->held_()[18]; const Value chew_15708 = c.fn->held_()[19]; const bool young2_15685 = truthy(c.fn->held_()[20]); const Value suit2_15694 = c.fn->held_()[21]; const Value T6_15687 = c.fn->held_()[22]; const Value itch_15706 = c.fn->held_()[23]; const Value eat_15713 = c.fn->held_()[24]; const Value name_15675 = c.fn->held_()[25]; const Value given3_15696 = c.fn->held_()[26]; const double m3_15683 = num(c.fn->held_()[27]); const bool close3_15691 = truthy(c.fn->held_()[28]); const double flick22_15710 = num(c.fn->held_()[29]); const double flick3_15709 = num(c.fn->held_()[30]); const Value ha_15742 = c.fn->held_()[31]; const bool step5_15688 = truthy(c.fn->held_()[32]); const double ph_15714 = num(c.fn->held_()[33]);   
Value iris_15987 = (truthy(get(q2_15680, NM(1039), SITE(10092))) ? TX(962) : (truthy(({ const Value t15794 = ({ const Value t15792 = ({ const Value t15791 = get(q2_15680, NM(1028), SITE(10087)); !truthy(t15791) ? t15791 : Value(!truthy(get(q2_15680, NM(387), SITE(10088)))); }); !truthy(t15792) ? t15792 : Value(!truthy(get(q2_15680, NM(1029), SITE(10089)))); }); truthy(t15794) ? t15794 : ({ const Value t15793 = get(q2_15680, NM(786), SITE(10090)); !truthy(t15793) ? t15793 : Value(!truthy(get(q2_15680, NM(1029), SITE(10091)))); }); })) ? TX(963) : TX(964))); Value eyeAt_15988 = Value(function(w1126, "eyeAt", 3, {Value(near14_15690), Value(px3_15684), Value(blink2_15707), Value(reinterpret_cast<uint64_t>(c2_15674), 0), ink2_15701, hcol_15700, iris_15987, q2_15680}, 2)); bool wmark_15989 = (((((equal(pat_15698, TX(910)) || equal(pat_15698, TX(965))) || equal(pat_15698, TX(917))) || equal(pat_15698, TX(966))) || equal(pat_15698, TX(967))) || equal(pat_15698, TX(201))); Value white2_15990 = (wmark_15989 ? (less(element(({ const Value t15795[] = {hcol_15700}; call(G.rgb6_1966, undefined, t15795, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(968)) : Value(0.0));
if (truthy(face7_15748)) {
{
const Value t15796 = listOf(get(q2_15680, NM(169), SITE(10093))); Value a2_15994 = element(t15796, 0.0); Value b_15995 = element(t15796, 1.0); Value l_15996 = element(t15796, 2.0); Value dy_15997 = element(get(q2_15680, NM(287), SITE(10094)), 1.0);
(void)f1097(true, q2_15680, young2_15685, o_15679, near14_15690, m3_15683, c2_15674, close3_15691, face7_15748, id_15686);
(void)f1097(false, q2_15680, young2_15685, o_15679, near14_15690, m3_15683, c2_15674, close3_15691, face7_15748, id_15686);
Value E2_15998 = get(q2_15680, NM(144), SITE(10095));
for (Walk t15797(listed({Value((-1.0)), Value(1.0)})); t15797.next();) { Value sg_16001 = t15797.now();
{
bool flap_16002 = (equal(element(E2_15998, 5.0), TX(927)) || equal(element(E2_15998, 5.0), TX(928))); bool up6_16003 = (equal(element(E2_15998, 5.0), TX(929)) || equal(element(E2_15998, 5.0), TX(225)));
(void)f1096(listed({Value(((num(sg_16001) * num(a2_15994)) * (up6_16003 ? 0.62 : 0.9))), Value((up6_16003 ? 0.13 : 0.075)), Value((num(element(E2_15998, 2.0)) * (up6_16003 ? 0.95 : 0.92))), element(E2_15998, 3.0), Value((up6_16003 ? 1.25 : (flap_16002 ? (-1.15) : (truthy(get(q2_15680, NM(1021), SITE(10096))) ? 1.25 : (0.12 + (less(element(E2_15998, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15998, 5.0)}), false, sg_16001, undefined, hcol_15700, flick22_15710, flick3_15709, face7_15748, ha_15742, step5_15688, ph_15714, eat_15713, c2_15674, near14_15690, al_15712, line10_15693, lw_15692, hs_15739);
}
}
(void)({ const Value t15798 = c2_15674->v; invoke(t15798, NM(119), SITE(10097), nullptr, uint32_t(0)); });
(void)({ const Value t15799 = c2_15674->v; ({ const Value t15800[] = {Value(0.0), Value(0.15)}; invoke(t15799, NM(326), SITE(10098), t15800, uint32_t(2)); }); });
(void)({ const Value t15801 = c2_15674->v; ({ const Value t15802[] = {Value((num(a2_15994) * 1.05)), Value(0.16), Value((num(a2_15994) * 1.25)), Value(0.04), Value((num(a2_15994) * 0.95)), Value((-0.06))}; invoke(t15801, NM(338), SITE(10099), t15802, uint32_t(6)); }); });
(void)({ const Value t15803 = c2_15674->v; ({ const Value t15804[] = {Value((num(a2_15994) * 0.75)), Value(((-num(l_15996)) * 0.4)), Value((num(b_15995) * 1.25)), Value(((-num(l_15996)) * 0.5)), Value((num(b_15995) * 1.15)), Value(((-num(l_15996)) * 0.68))}; invoke(t15803, NM(338), SITE(10100), t15804, uint32_t(6)); }); });
(void)({ const Value t15805 = c2_15674->v; ({ const Value t15806[] = {Value((num(b_15995) * 1.05)), Value(((-num(l_15996)) * 0.86)), Value((num(b_15995) * 0.5)), Value(((-num(l_15996)) * 0.88)), Value(0.0), Value(((-num(l_15996)) * 0.88))}; invoke(t15805, NM(338), SITE(10101), t15806, uint32_t(6)); }); });
(void)({ const Value t15807 = c2_15674->v; ({ const Value t15808[] = {Value(((-num(b_15995)) * 0.5)), Value(((-num(l_15996)) * 0.88)), Value(((-num(b_15995)) * 1.05)), Value(((-num(l_15996)) * 0.86)), Value(((-num(b_15995)) * 1.15)), Value(((-num(l_15996)) * 0.68))}; invoke(t15807, NM(338), SITE(10102), t15808, uint32_t(6)); }); });
(void)({ const Value t15809 = c2_15674->v; ({ const Value t15810[] = {Value(((-num(b_15995)) * 1.25)), Value(((-num(l_15996)) * 0.5)), Value(((-num(a2_15994)) * 0.75)), Value(((-num(l_15996)) * 0.4)), Value(((-num(a2_15994)) * 0.95)), Value((-0.06))}; invoke(t15809, NM(338), SITE(10103), t15810, uint32_t(6)); }); });
(void)({ const Value t15811 = c2_15674->v; ({ const Value t15812[] = {Value(((-num(a2_15994)) * 1.25)), Value(0.04), Value(((-num(a2_15994)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15811, NM(338), SITE(10104), t15812, uint32_t(6)); }); });
(void)({ const Value t15813 = c2_15674->v; invoke(t15813, NM(277), SITE(10105), nullptr, uint32_t(0)); });
if (fine2_15689) {
{
(void)({ Value t15815 = c2_15674->v; ({ const double t15814 = (num(al_15712) * 0.72); set(t15815, NM(30), Value(t15814), SITE(10106)); t15814; }); });
(void)({ const Value t15816 = line10_15693; set(c2_15674->v, NM(289), t15816, SITE(10107)); t15816; });
(void)({ const double t15817 = ((lw_15692 * 2.0) / hs_15739); set(c2_15674->v, NM(290), Value(t15817), SITE(10108)); t15817; });
(void)({ const Value t15818 = c2_15674->v; invoke(t15818, NM(291), SITE(10109), nullptr, uint32_t(0)); });
(void)({ const Value t15819 = al_15712; set(c2_15674->v, NM(30), t15819, SITE(10110)); t15819; });
}
}
(void)({ const Value t15820 = hcol_15700; set(c2_15674->v, NM(27), t15820, SITE(10111)); t15820; });
(void)({ const Value t15821 = c2_15674->v; invoke(t15821, NM(204), SITE(10112), nullptr, uint32_t(0)); });
(void)({ const Value t15822 = c2_15674->v; invoke(t15822, NM(35), SITE(10113), nullptr, uint32_t(0)); });
(void)({ const Value t15823 = c2_15674->v; invoke(t15823, NM(121), SITE(10114), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15826 = ({ const Value t15825 = get(q2_15680, NM(1040), SITE(10115)); !truthy(t15825) ? t15825 : Value(less(({ const Value t15824[] = {id_15686, Value(45.0)}; call(G.hash_268, undefined, t15824, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15826) ? t15826 : white2_15990; }))) {
{
(void)({ const Value t15827 = c2_15674->v; invoke(t15827, NM(119), SITE(10116), nullptr, uint32_t(0)); });
(void)({ const Value t15828 = c2_15674->v; ({ const Value t15829[] = {Value((-0.02)), Value(0.16)}; invoke(t15828, NM(326), SITE(10117), t15829, uint32_t(2)); }); });
(void)({ const Value t15830 = c2_15674->v; ({ const Value t15831[] = {Value(0.02), Value(0.16)}; invoke(t15830, NM(276), SITE(10118), t15831, uint32_t(2)); }); });
(void)({ const Value t15832 = c2_15674->v; ({ const Value t15833[] = {Value((num(b_15995) * 0.5)), Value(((-num(l_15996)) * 0.8))}; invoke(t15832, NM(276), SITE(10119), t15833, uint32_t(2)); }); });
(void)({ const Value t15834 = c2_15674->v; ({ const Value t15835[] = {Value(((-num(b_15995)) * 0.5)), Value(((-num(l_15996)) * 0.8))}; invoke(t15834, NM(276), SITE(10120), t15835, uint32_t(2)); }); });
(void)({ const Value t15836 = c2_15674->v; invoke(t15836, NM(277), SITE(10121), nullptr, uint32_t(0)); });
(void)({ Value t15841 = c2_15674->v; ({ const Value t15840 = (truthy(({ const Value t15839 = white2_15990; !truthy(t15839) ? t15839 : get(o_15679, NM(168), SITE(10123)); })) ? ({ const Value t15837 = o_15679; ({ const Value t15838[] = {white2_15990}; invoke(t15837, NM(168), SITE(10122), t15838, uint32_t(1)); }); }) : pale2_15702); set(t15841, NM(27), t15840, SITE(10124)); t15840; }); });
(void)({ const Value t15842 = c2_15674->v; invoke(t15842, NM(204), SITE(10125), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15843 = get(q2_15680, NM(1029), SITE(10126)); truthy(t15843) ? t15843 : get(q2_15680, NM(36), SITE(10127)); }))) {
{
(void)({ const Value t15844 = c2_15674->v; invoke(t15844, NM(119), SITE(10128), nullptr, uint32_t(0)); });
(void)({ const Value t15845 = c2_15674->v; ({ const Value t15846[] = {Value(0.0), Value(((-num(l_15996)) * 0.74)), Value((num(b_15995) * 1.3)), Value((num(l_15996) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15845, NM(324), SITE(10129), t15846, uint32_t(7)); }); });
(void)({ Value t15850 = c2_15674->v; ({ const Value t15849 = (truthy(get(q2_15680, NM(36), SITE(10130))) ? pale2_15702 : (equal(pat_15698, TX(910)) ? ({ const Value t15847[] = {pale2_15702, TX(931), Value(0.5)}; call(G.blend3_1968, undefined, t15847, uint32_t(3)); }) : ({ const Value t15848[] = {hcol_15700, TX(945), Value(0.55)}; call(G.blend3_1968, undefined, t15848, uint32_t(3)); }))); set(t15850, NM(27), t15849, SITE(10131)); t15849; }); });
(void)({ const Value t15851 = c2_15674->v; invoke(t15851, NM(204), SITE(10132), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15852 = equal(pat_15698, TX(969)); t15852 ? Value(t15852) : get(q2_15680, NM(912), SITE(10133)); }))) {
{
(void)({ Value t15855 = c2_15674->v; ({ const Value t15854 = ({ const Value t15853[] = {hcol_15700, TX(904), Value(0.72)}; call(G.blend3_1968, undefined, t15853, uint32_t(3)); }); set(t15855, NM(27), t15854, SITE(10134)); t15854; }); });
for (Walk t15856(listed({Value((-1.0)), Value(1.0)})); t15856.next();) { Value sg_16004 = t15856.now();
{
(void)({ const Value t15857 = c2_15674->v; invoke(t15857, NM(119), SITE(10135), nullptr, uint32_t(0)); });
(void)({ const Value t15858 = c2_15674->v; ({ const Value t15859[] = {Value(((num(sg_16004) * num(a2_15994)) * 0.5)), Value(0.1)}; invoke(t15858, NM(326), SITE(10136), t15859, uint32_t(2)); }); });
(void)({ const Value t15860 = c2_15674->v; ({ const Value t15861[] = {Value(((num(sg_16004) * num(a2_15994)) * 0.95)), Value(0.02)}; invoke(t15860, NM(276), SITE(10137), t15861, uint32_t(2)); }); });
(void)({ const Value t15862 = c2_15674->v; ({ const Value t15863[] = {Value(((num(sg_16004) * num(b_15995)) * 0.95)), Value(((-num(l_15996)) * 0.6))}; invoke(t15862, NM(276), SITE(10138), t15863, uint32_t(2)); }); });
(void)({ const Value t15864 = c2_15674->v; ({ const Value t15865[] = {Value(((num(sg_16004) * num(b_15995)) * 0.4)), Value(((-num(l_15996)) * 0.55))}; invoke(t15864, NM(276), SITE(10139), t15865, uint32_t(2)); }); });
(void)({ const Value t15866 = c2_15674->v; invoke(t15866, NM(277), SITE(10140), nullptr, uint32_t(0)); });
(void)({ const Value t15867 = c2_15674->v; invoke(t15867, NM(204), SITE(10141), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15869 = ((((equal(pat_15698, TX(918)) || equal(pat_15698, TX(919))) || equal(pat_15698, TX(970))) || equal(pat_15698, TX(920))) || equal(pat_15698, TX(971))); t15869 ? Value(t15869) : ({ const bool t15868 = equal(pat_15698, TX(952)); !t15868 ? Value(t15868) : get(q2_15680, NM(1011), SITE(10142)); }); }))) {
{
(void)({ const Value t15870 = c2_15674->v; invoke(t15870, NM(119), SITE(10143), nullptr, uint32_t(0)); });
(void)({ const Value t15871 = c2_15674->v; ({ const Value t15872[] = {Value(0.0), Value(((-num(l_15996)) * 0.7)), Value((num(a2_15994) * 0.8)), Value((num(l_15996) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15871, NM(324), SITE(10144), t15872, uint32_t(7)); }); });
(void)({ const Value t15873 = other2_15699; set(c2_15674->v, NM(27), t15873, SITE(10145)); t15873; });
(void)({ const Value t15874 = c2_15674->v; invoke(t15874, NM(204), SITE(10146), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15876 = (equal(pat_15698, TX(920)) || equal(pat_15698, TX(972))); t15876 ? Value(t15876) : ({ const Value t15875 = get(q2_15680, NM(1041), SITE(10147)); !truthy(t15875) ? t15875 : Value(equal(pat_15698, TX(2))); }); }))) {
{
(void)({ const Value t15877 = c2_15674->v; invoke(t15877, NM(119), SITE(10148), nullptr, uint32_t(0)); });
(void)({ const Value t15878 = c2_15674->v; ({ const Value t15879[] = {Value(0.0), Value(-0.0), Value((num(a2_15994) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15878, NM(324), SITE(10149), t15879, uint32_t(7)); }); });
(void)({ Value t15882 = c2_15674->v; ({ const Value t15881 = ({ const Value t15880[] = {base11_15697, TX(904), Value(0.75)}; call(G.blend3_1968, undefined, t15880, uint32_t(3)); }); set(t15882, NM(27), t15881, SITE(10150)); t15881; }); });
(void)({ const Value t15883 = c2_15674->v; invoke(t15883, NM(204), SITE(10151), nullptr, uint32_t(0)); });
if (equal(pat_15698, TX(972))) {
{
(void)({ const Value t15884 = c2_15674->v; invoke(t15884, NM(119), SITE(10152), nullptr, uint32_t(0)); });
(void)({ const Value t15885 = c2_15674->v; ({ const Value t15886[] = {Value(0.0), Value(((-num(l_15996)) * 0.55)), Value((num(b_15995) * 1.3)), Value((num(l_15996) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15885, NM(324), SITE(10153), t15886, uint32_t(7)); }); });
(void)({ const Value t15887 = c2_15674->v; invoke(t15887, NM(204), SITE(10154), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15888 = c2_15674->v; invoke(t15888, NM(40), SITE(10155), nullptr, uint32_t(0)); });
double ex_15999 = (num(a2_15994) * (truthy(get(q2_15680, NM(1011), SITE(10156))) ? 0.5 : 0.82)); double ey_16000 = (truthy(get(q2_15680, NM(1011), SITE(10157))) ? 0.02 : 0.025);
(void)({ const Value t15889[] = {Value((-ex_15999)), Value(ey_16000), Value((num(element(get(q2_15680, NM(287), SITE(10158)), 2.0)) * 1.05))}; call(eyeAt_15988, undefined, t15889, uint32_t(3)); });
(void)({ const Value t15890[] = {Value(ex_15999), Value(ey_16000), Value((num(element(get(q2_15680, NM(287), SITE(10159)), 2.0)) * 1.05))}; call(eyeAt_15988, undefined, t15890, uint32_t(3)); });
if (near14_15690) {
{
double ny_16005 = ({ double t15891 = (-num(l_15996)); (t15891 * (truthy(get(q2_15680, NM(1011), SITE(10160))) ? 0.52 : 0.7)); });
(void)({ Value t15893 = c2_15674->v; ({ const Value t15892 = (truthy(get(q2_15680, NM(1042), SITE(10161))) ? TX(973) : TX(945)); set(t15893, NM(27), t15892, SITE(10162)); t15892; }); });
if (truthy(({ const Value t15895 = ({ const Value t15894 = get(q2_15680, NM(387), SITE(10163)); truthy(t15894) ? t15894 : get(q2_15680, NM(1042), SITE(10164)); }); truthy(t15895) ? t15895 : get(q2_15680, NM(1011), SITE(10165)); }))) {
{
(void)({ const Value t15896 = c2_15674->v; invoke(t15896, NM(119), SITE(10166), nullptr, uint32_t(0)); });
(void)({ const Value t15897 = c2_15674->v; ({ const Value t15898[] = {Value(0.0), Value(ny_16005), Value((num(b_15995) * 0.42)), Value((num(b_15995) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15897, NM(324), SITE(10167), t15898, uint32_t(7)); }); });
(void)({ const Value t15899 = c2_15674->v; invoke(t15899, NM(204), SITE(10168), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15680, NM(349), SITE(10169)))) {
{
(void)({ const Value t15900 = c2_15674->v; invoke(t15900, NM(119), SITE(10170), nullptr, uint32_t(0)); });
(void)({ const Value t15901 = c2_15674->v; ({ const Value t15902[] = {Value(0.0), Value(ny_16005), Value((num(b_15995) * 0.8)), Value((num(b_15995) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15901, NM(324), SITE(10171), t15902, uint32_t(7)); }); });
(void)({ Value t15905 = c2_15674->v; ({ const Value t15904 = ({ const Value t15903[] = {base11_15697, TX(974), Value(0.5)}; call(G.blend3_1968, undefined, t15903, uint32_t(3)); }); set(t15905, NM(27), t15904, SITE(10172)); t15904; }); });
(void)({ const Value t15906 = c2_15674->v; invoke(t15906, NM(204), SITE(10173), nullptr, uint32_t(0)); });
(void)({ const Value t15907 = TX(975); set(c2_15674->v, NM(27), t15907, SITE(10174)); t15907; });
}
}
for (Walk t15908(listed({Value((-1.0)), Value(1.0)})); t15908.next();) { Value sg_16007 = t15908.now();
{
(void)({ const Value t15909 = c2_15674->v; invoke(t15909, NM(119), SITE(10175), nullptr, uint32_t(0)); });
(void)({ const Value t15910 = c2_15674->v; ({ const Value t15911[] = {Value(((num(sg_16007) * num(b_15995)) * 0.42)), Value(ny_16005), Value((num(b_15995) * 0.17)), Value((num(b_15995) * 0.22)), Value((num(sg_16007) * 0.5)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15910, NM(324), SITE(10176), t15911, uint32_t(7)); }); });
(void)({ const Value t15912 = c2_15674->v; invoke(t15912, NM(204), SITE(10177), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15913 = c2_15674->v; invoke(t15913, NM(119), SITE(10178), nullptr, uint32_t(0)); });
(void)({ const Value t15914 = c2_15674->v; ({ const Value t15915[] = {Value(0.0), Value((ny_16005 - (num(b_15995) * 0.3)))}; invoke(t15914, NM(326), SITE(10179), t15915, uint32_t(2)); }); });
(void)({ const Value t15916 = c2_15674->v; ({ const Value t15917[] = {Value(0.0), Value((ny_16005 - (num(b_15995) * 0.55)))}; invoke(t15916, NM(276), SITE(10180), t15917, uint32_t(2)); }); });
double w_16006 = (num(chew_15708) * 0.01);
(void)({ const Value t15918 = c2_15674->v; ({ const Value t15919[] = {Value((((-num(b_15995)) * 0.5) + w_16006)), Value((ny_16005 - (num(b_15995) * 0.8)))}; invoke(t15918, NM(326), SITE(10181), t15919, uint32_t(2)); }); });
(void)({ const Value t15920 = c2_15674->v; ({ const Value t15921[] = {Value(w_16006), Value((ny_16005 - (num(b_15995) * 0.52))), Value(((num(b_15995) * 0.5) + w_16006)), Value((ny_16005 - (num(b_15995) * 0.8)))}; invoke(t15920, NM(327), SITE(10182), t15921, uint32_t(4)); }); });
(void)({ const Value t15922 = TX(976); set(c2_15674->v, NM(289), t15922, SITE(10183)); t15922; });
(void)({ const double t15923 = 0.01; set(c2_15674->v, NM(290), Value(t15923), SITE(10184)); t15923; });
(void)({ const Value t15924 = c2_15674->v; invoke(t15924, NM(291), SITE(10185), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15925 = get(q2_15680, NM(786), SITE(10186)); !truthy(t15925) ? t15925 : Value(!young2_15685); }))) {
{
(void)({ const Value t15926 = c2_15674->v; invoke(t15926, NM(119), SITE(10187), nullptr, uint32_t(0)); });
(void)({ const Value t15927 = c2_15674->v; ({ const Value t15928[] = {Value(((-num(b_15995)) * 0.5)), Value(((-num(l_15996)) * 0.84))}; invoke(t15927, NM(326), SITE(10188), t15928, uint32_t(2)); }); });
(void)({ const Value t15929 = c2_15674->v; ({ const Value t15930[] = {Value(((-num(b_15995)) * 0.3)), Value(({ double t15931 = ((-num(l_15996)) * 0.84); (t15931 - (num(get(q2_15680, NM(786), SITE(10189))) * 0.8)); })), Value((num(b_15995) * 0.15)), Value(({ double t15932 = ((-num(l_15996)) * 0.84); (t15932 - num(get(q2_15680, NM(786), SITE(10190)))); }))}; invoke(t15929, NM(327), SITE(10191), t15930, uint32_t(4)); }); });
(void)({ const Value t15933 = c2_15674->v; ({ const Value t15934[] = {Value((num(b_15995) * 0.6)), Value(((-num(l_15996)) * 0.9)), Value((num(b_15995) * 0.5)), Value(((-num(l_15996)) * 0.84))}; invoke(t15933, NM(327), SITE(10192), t15934, uint32_t(4)); }); });
(void)({ const Value t15935 = c2_15674->v; invoke(t15935, NM(277), SITE(10193), nullptr, uint32_t(0)); });
(void)({ Value t15937 = c2_15674->v; ({ const Value t15936 = (truthy(get(q2_15680, NM(1029), SITE(10194))) ? ink2_15701 : pale2_15702); set(t15937, NM(27), t15936, SITE(10195)); t15936; }); });
(void)({ const Value t15938 = c2_15674->v; invoke(t15938, NM(204), SITE(10196), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15694)) {
{
(void)({ const Value t15939 = c2_15674->v; invoke(t15939, NM(119), SITE(10197), nullptr, uint32_t(0)); });
(void)({ const Value t15940 = c2_15674->v; ({ const Value t15941[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1953)}; invoke(t15940, NM(275), SITE(10198), t15941, uint32_t(5)); }); });
(void)({ const Value t15942 = TX(977); set(c2_15674->v, NM(27), t15942, SITE(10199)); t15942; });
(void)({ const Value t15943 = c2_15674->v; invoke(t15943, NM(204), SITE(10200), nullptr, uint32_t(0)); });
(void)({ const Value t15944 = TX(786); set(c2_15674->v, NM(289), t15944, SITE(10201)); t15944; });
(void)({ const double t15945 = 0.012; set(c2_15674->v, NM(290), Value(t15945), SITE(10202)); t15945; });
(void)({ const Value t15946 = c2_15674->v; invoke(t15946, NM(291), SITE(10203), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15948 = ({ const Value t15947 = get(q2_15680, NM(786), SITE(10204)); !truthy(t15947) ? t15947 : Value(!young2_15685); }); !truthy(t15948) ? t15948 : Value(!truthy(get(q2_15680, NM(1003), SITE(10205)))); }))) {
{
double s1_16008 = (0.02 * num(({ const Value t15949[] = {add(Value((num(T6_15687) * 1.9)), id_15686)}; call(G.sin5_1954, undefined, t15949, uint32_t(1)); })));
(void)({ const Value t15950 = c2_15674->v; invoke(t15950, NM(119), SITE(10206), nullptr, uint32_t(0)); });
(void)({ const Value t15951 = c2_15674->v; ({ const Value t15952[] = {Value(0.13), Value((-0.09))}; invoke(t15951, NM(326), SITE(10207), t15952, uint32_t(2)); }); });
(void)({ const Value t15953 = c2_15674->v; ({ const Value t15954[] = {Value((0.13 + s1_16008)), Value(((-0.09) - (num(get(q2_15680, NM(786), SITE(10208))) * 0.7))), Value((0.19 + (s1_16008 * 2.0))), Value(((-0.1) - num(get(q2_15680, NM(786), SITE(10209)))))}; invoke(t15953, NM(327), SITE(10210), t15954, uint32_t(4)); }); });
(void)({ const Value t15955 = c2_15674->v; ({ const Value t15956[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15955, NM(327), SITE(10211), t15956, uint32_t(4)); }); });
(void)({ const Value t15957 = c2_15674->v; invoke(t15957, NM(277), SITE(10212), nullptr, uint32_t(0)); });
(void)({ Value t15959 = c2_15674->v; ({ const Value t15958 = (truthy(get(q2_15680, NM(1029), SITE(10213))) ? ink2_15701 : pale2_15702); set(t15959, NM(27), t15958, SITE(10214)); t15958; }); });
(void)({ const Value t15960 = c2_15674->v; invoke(t15960, NM(204), SITE(10215), nullptr, uint32_t(0)); });
if (fine2_15689) {
{
(void)({ Value t15962 = c2_15674->v; ({ const double t15961 = (num(al_15712) * 0.5); set(t15962, NM(30), Value(t15961), SITE(10216)); t15961; }); });
(void)({ const Value t15963 = line10_15693; set(c2_15674->v, NM(289), t15963, SITE(10217)); t15963; });
(void)({ const double t15964 = lw_15692; set(c2_15674->v, NM(290), Value(t15964), SITE(10218)); t15964; });
(void)({ const Value t15965 = c2_15674->v; invoke(t15965, NM(291), SITE(10219), nullptr, uint32_t(0)); });
(void)({ const Value t15966 = al_15712; set(c2_15674->v, NM(30), t15966, SITE(10220)); t15966; });
}
}
}
}
if (truthy(({ const bool t15972 = near14_15690; !t15972 ? Value(t15972) : ({ const Value t15971 = chew_15708; truthy(t15971) ? t15971 : ({ const Value t15970 = ({ const Value t15968 = ({ const Value t15967 = get(q2_15680, NM(1031), SITE(10221)); !truthy(t15967) ? t15967 : Value(!truthy(itch_15706)); }); !truthy(t15968) ? t15968 : Value(!truthy(eat_15713)); }); !truthy(t15970) ? t15970 : Value(less(({ const Value t15969[] = {T6_15687, id_15686, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1993, undefined, t15969, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_16009 = (truthy(chew_15708) ? (0.012 + (0.012 * num(chew_15708))) : 0.035); const Value t15973 = listOf(get(q2_15680, NM(1043), SITE(10222))); Value a2_16010 = element(t15973, 0.0); Value b_16011 = element(t15973, 1.0); Value d_16012 = element(t15973, 2.0); Value e_16013 = element(t15973, 3.0);
(void)({ const Value t15974 = c2_15674->v; invoke(t15974, NM(119), SITE(10223), nullptr, uint32_t(0)); });
(void)({ const Value t15975 = c2_15674->v; ({ const Value t15976[] = {d_16012, add(e_16013, Value(0.01))}; invoke(t15975, NM(326), SITE(10224), t15976, uint32_t(2)); }); });
(void)({ const Value t15977 = c2_15674->v; ({ const Value t15978[] = {Value((num(a2_16010) - 0.02)), Value(((num(b_16011) - 0.05) - j_16009)), Value((num(a2_16010) - 0.012)), Value((num(b_16011) - (j_16009 * 0.6)))}; invoke(t15977, NM(327), SITE(10225), t15978, uint32_t(4)); }); });
(void)({ const Value t15979 = c2_15674->v; ({ const Value t15980[] = {Value((num(a2_16010) - 0.02)), add(b_16011, Value(0.01))}; invoke(t15979, NM(276), SITE(10226), t15980, uint32_t(2)); }); });
(void)({ const Value t15981 = c2_15674->v; invoke(t15981, NM(277), SITE(10227), nullptr, uint32_t(0)); });
(void)({ Value t15984 = c2_15674->v; ({ const Value t15983 = ({ const Value t15982[] = {hcol_15700, TX(930), Value(0.16)}; call(G.blend3_1968, undefined, t15982, uint32_t(3)); }); set(t15984, NM(27), t15983, SITE(10228)); t15983; }); });
(void)({ const Value t15985 = c2_15674->v; invoke(t15985, NM(204), SITE(10229), nullptr, uint32_t(0)); });
if (!truthy(chew_15708)) {
{
(void)({ const Value t15986 = c2_15674->v; invoke(t15986, NM(119), SITE(10230), nullptr, uint32_t(0)); });
(void)({ const Value t15987 = c2_15674->v; ({ const Value t15988[] = {Value((num(a2_16010) - 0.06)), Value(({ double t15990 = (num(b_16011) - 0.045); (t15990 - (0.008 * num(({ const Value t15989[] = {Value((num(T6_15687) * 16.0))}; call(G.sin5_1954, undefined, t15989, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1953)}; invoke(t15987, NM(324), SITE(10231), t15988, uint32_t(7)); }); });
(void)({ const Value t15991 = TX(978); set(c2_15674->v, NM(27), t15991, SITE(10232)); t15991; });
(void)({ const Value t15992 = c2_15674->v; invoke(t15992, NM(204), SITE(10233), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15993[] = {c2_15674->v, glue({TX(979), name_15675, TX(254), hcol_15700, TX(254), base11_15697, TX(254), other2_15699, TX(254), pat_15698, TX(254), ({ const Value t15994 = white2_15990; truthy(t15994) ? t15994 : TX(2); }), TX(254), Value(fine2_15689), Value(near14_15690), TX(254), Value((truthy(given3_15696) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1118(Value(function(w1127, "", 0, {hcol_15700, Value(reinterpret_cast<uint64_t>(c2_15674), 0), q2_15680, Value(fine2_15689), white2_15990, o_15679, pat_15698, other2_15699, pale2_15702, base11_15697, Value(near14_15690), suit2_15694}, 2)), c2_15674)}; call(G.still5_1974, undefined, t15993, uint32_t(4)); });
(void)({ Arr* t15995 = array(1); spread(t15995, get(q2_15680, NM(287), SITE(10234))); const Value t15995r = call(eyeAt_15988, undefined, t15995->a, uint32_t(t15995->n)); keep(t15995); t15995r; });
if (near14_15690) {
{
const Value t15996 = listOf(get(q2_15680, NM(166), SITE(10235))); Value nx_16026 = element(t15996, 0.0); Value ny_16027 = element(t15996, 1.0); double n3_16028 = 0.014;
(void)({ Value t15999 = c2_15674->v; ({ const Value t15998 = (truthy(get(q2_15680, NM(1042), SITE(10237))) ? TX(973) : (truthy(get(q2_15680, NM(349), SITE(10236))) ? ({ const Value t15997[] = {base11_15697, TX(974), Value(0.5)}; call(G.blend3_1968, undefined, t15997, uint32_t(3)); }) : TX(790))); set(t15999, NM(27), t15998, SITE(10238)); t15998; }); });
(void)({ const Value t16000 = c2_15674->v; invoke(t16000, NM(119), SITE(10239), nullptr, uint32_t(0)); });
if (truthy(get(q2_15680, NM(349), SITE(10240)))) {
{
(void)({ const Value t16001 = c2_15674->v; ({ const Value t16002[] = {add(nx_16026, Value(0.015)), Value((num(ny_16027) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1953)}; invoke(t16001, NM(324), SITE(10241), t16002, uint32_t(7)); }); });
(void)({ const Value t16003 = c2_15674->v; invoke(t16003, NM(204), SITE(10242), nullptr, uint32_t(0)); });
(void)({ const Value t16004 = c2_15674->v; invoke(t16004, NM(119), SITE(10243), nullptr, uint32_t(0)); });
(void)({ const Value t16005 = TX(975); set(c2_15674->v, NM(27), t16005, SITE(10244)); t16005; });
(void)({ const Value t16006 = c2_15674->v; ({ const Value t16007[] = {add(nx_16026, Value(0.02)), add(ny_16027, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16006, NM(324), SITE(10245), t16007, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t16009 = ({ const Value t16008 = get(q2_15680, NM(387), SITE(10246)); truthy(t16008) ? t16008 : get(q2_15680, NM(1042), SITE(10247)); }); truthy(t16009) ? t16009 : get(q2_15680, NM(1011), SITE(10248)); }))) {
(void)({ const Value t16010 = c2_15674->v; ({ const Value t16011[] = {Value((num(nx_16026) - 0.004)), ny_16027, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16010, NM(324), SITE(10249), t16011, uint32_t(7)); }); });
} else {
(void)({ const Value t16012 = c2_15674->v; ({ const Value t16013[] = {Value((num(nx_16026) - 0.012)), ny_16027, Value((n3_16028 * 1.3)), Value((n3_16028 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16012, NM(324), SITE(10250), t16013, uint32_t(7)); }); });
}
}
(void)({ const Value t16014 = c2_15674->v; invoke(t16014, NM(204), SITE(10251), nullptr, uint32_t(0)); });
const Value t16015 = listOf(get(q2_15680, NM(1043), SITE(10252))); Value a2_16029 = element(t16015, 0.0); Value b_16030 = element(t16015, 1.0); Value d_16031 = element(t16015, 2.0); Value e_16032 = element(t16015, 3.0);
(void)({ const Value t16016 = c2_15674->v; invoke(t16016, NM(119), SITE(10253), nullptr, uint32_t(0)); });
(void)({ const Value t16017 = c2_15674->v; ({ const Value t16018[] = {a2_16029, b_16030}; invoke(t16017, NM(326), SITE(10254), t16018, uint32_t(2)); }); });
(void)({ const Value t16019 = c2_15674->v; ({ const Value t16020[] = {Value((num(add(a2_16029, d_16031)) / 2.0)), Value(({ double t16021 = (num(b_16030) - 0.012); (t16021 - (0.01 * num(chew_15708))); })), d_16031, e_16032}; invoke(t16019, NM(327), SITE(10255), t16020, uint32_t(4)); }); });
(void)({ const Value t16022 = TX(980); set(c2_15674->v, NM(289), t16022, SITE(10256)); t16022; });
(void)({ Value t16025 = c2_15674->v; ({ const Value t16024 = ({ const Value t16023[] = {Value(0.008), Value((0.6 / m3_15683))}; call(G.max5_1957, undefined, t16023, uint32_t(2)); }); set(t16025, NM(290), t16024, SITE(10257)); t16024; }); });
(void)({ const Value t16026 = c2_15674->v; invoke(t16026, NM(291), SITE(10258), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16027 = get(q2_15680, NM(1039), SITE(10259)); !truthy(t16027) ? t16027 : Value(close3_15691); }))) {
{
(void)({ const Value t16028 = c2_15674->v; invoke(t16028, NM(119), SITE(10260), nullptr, uint32_t(0)); });
for (Walk t16029(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t16029.next();) { Value e2_16033 = t16029.now();
{
(void)({ const Value t16030 = c2_15674->v; ({ const Value t16031[] = {Value(0.2), Value((0.0 + (num(e2_16033) * 0.4)))}; invoke(t16030, NM(326), SITE(10261), t16031, uint32_t(2)); }); });
(void)({ const Value t16032 = c2_15674->v; ({ const Value t16033[] = {Value(0.34), e2_16033}; invoke(t16032, NM(276), SITE(10262), t16033, uint32_t(2)); }); });
}
}
(void)({ const Value t16034 = TX(981); set(c2_15674->v, NM(289), t16034, SITE(10263)); t16034; });
(void)({ const double t16035 = 0.005; set(c2_15674->v, NM(290), Value(t16035), SITE(10264)); t16035; });
(void)({ const Value t16036 = c2_15674->v; invoke(t16036, NM(291), SITE(10265), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t16037 = get(q2_15680, NM(1044), SITE(10266)); !truthy(t16037) ? t16037 : Value(near14_15690); }))) {
{
(void)({ const Value t16038 = c2_15674->v; invoke(t16038, NM(119), SITE(10267), nullptr, uint32_t(0)); });
(void)({ const Value t16039 = c2_15674->v; ({ const Value t16040[] = {Value(0.27), Value((-0.08))}; invoke(t16039, NM(326), SITE(10268), t16040, uint32_t(2)); }); });
(void)({ const Value t16041 = c2_15674->v; ({ const Value t16042[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t16041, NM(327), SITE(10269), t16042, uint32_t(4)); }); });
(void)({ const Value t16043 = TX(982); set(c2_15674->v, NM(289), t16043, SITE(10270)); t16043; });
(void)({ const double t16044 = 0.02; set(c2_15674->v, NM(290), Value(t16044), SITE(10271)); t16044; });
(void)({ const Value t16045 = c2_15674->v; invoke(t16045, NM(291), SITE(10272), nullptr, uint32_t(0)); });
}
}
(void)f1097(false, q2_15680, young2_15685, o_15679, near14_15690, m3_15683, c2_15674, close3_15691, face7_15748, id_15686);
if (truthy(get(q2_15680, NM(144), SITE(10273)))) {
(void)({ Value t16046 = get(q2_15680, NM(144), SITE(10274)); f1096(t16046, false, Value(1.0), ((equal(pat_15698, TX(967)) || (equal(pat_15698, TX(983)) && !equal(element(get(q2_15680, NM(144), SITE(10275)), 5.0), TX(929)))) ? other2_15699 : (equal(pat_15698, TX(910)) ? hcol_15700 : hcol_15700)), hcol_15700, flick22_15710, flick3_15709, face7_15748, ha_15742, step5_15688, ph_15714, eat_15713, c2_15674, near14_15690, al_15712, line10_15693, lw_15692, hs_15739); });
}
if (truthy(({ const Value t16048 = ({ const Value t16047 = get(q2_15680, NM(1021), SITE(10276)); !truthy(t16047) ? t16047 : Value(fine2_15689); }); !truthy(t16048) ? t16048 : Value(!truthy(suit2_15694)); }))) {
{
(void)({ const Value t16049 = c2_15674->v; invoke(t16049, NM(119), SITE(10277), nullptr, uint32_t(0)); });
(void)({ const Value t16050 = c2_15674->v; ({ const Value t16051[] = {Value((-0.03)), Value(0.12)}; invoke(t16050, NM(326), SITE(10278), t16051, uint32_t(2)); }); });
(void)({ const Value t16052 = c2_15674->v; ({ const Value t16053[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t16052, NM(327), SITE(10279), t16053, uint32_t(4)); }); });
(void)({ const Value t16054 = c2_15674->v; ({ const Value t16055[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t16054, NM(327), SITE(10280), t16055, uint32_t(4)); }); });
(void)({ const Value t16056 = c2_15674->v; invoke(t16056, NM(277), SITE(10281), nullptr, uint32_t(0)); });
(void)({ Value t16059 = c2_15674->v; ({ const Value t16058 = (equal(pat_15698, TX(924)) ? other2_15699 : ({ const Value t16057[] = {base11_15697, TX(923), Value((equal(pat_15698, TX(909)) ? 0.15 : 0.72))}; call(G.blend3_1968, undefined, t16057, uint32_t(3)); })); set(t16059, NM(27), t16058, SITE(10282)); t16058; }); });
(void)({ const Value t16060 = c2_15674->v; invoke(t16060, NM(204), SITE(10283), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15694)) {
{
(void)({ const Value t16061 = c2_15674->v; invoke(t16061, NM(119), SITE(10284), nullptr, uint32_t(0)); });
(void)({ const Value t16062 = c2_15674->v; ({ const Value t16063[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1953)}; invoke(t16062, NM(275), SITE(10285), t16063, uint32_t(5)); }); });
(void)({ const Value t16064 = TX(977); set(c2_15674->v, NM(27), t16064, SITE(10286)); t16064; });
(void)({ const Value t16065 = c2_15674->v; invoke(t16065, NM(204), SITE(10287), nullptr, uint32_t(0)); });
(void)({ const Value t16066 = TX(786); set(c2_15674->v, NM(289), t16066, SITE(10288)); t16066; });
(void)({ Value t16069 = c2_15674->v; ({ const Value t16068 = ({ const Value t16067[] = {Value(0.012), Value((0.8 / m3_15683))}; call(G.max5_1957, undefined, t16067, uint32_t(2)); }); set(t16069, NM(290), t16068, SITE(10289)); t16068; }); });
(void)({ const Value t16070 = c2_15674->v; invoke(t16070, NM(291), SITE(10290), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t16071 = c2_15674->v; invoke(t16071, NM(119), SITE(10291), nullptr, uint32_t(0)); });
(void)({ const Value t16072 = c2_15674->v; ({ const Value t16073[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t16072, NM(275), SITE(10292), t16073, uint32_t(5)); }); });
(void)({ const Value t16074 = TX(787); set(c2_15674->v, NM(289), t16074, SITE(10293)); t16074; });
(void)({ const Value t16075 = c2_15674->v; invoke(t16075, NM(291), SITE(10294), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// iguana 60921
Value f1159(Value c2_16347_p, Value x_16348, Value y_16349, Value m0_16350, Value o_16351) { Globals& G = *now_; Box* c2_16347 = box(c2_16347_p); 
(void)call(G.iguanaReady_2031, undefined, nullptr, uint32_t(0));
Value K2_16352 = f1141(c2_16347->v, x_16348, y_16349, m0_16350, o_16351); const Value t17480 = K2_16352; needObject(t17480); Value id_16353 = get(t17480, NM(80), SITE(11083)); Value T6_16354 = get(t17480, NM(807), SITE(11084)); Value base11_16355 = get(t17480, NM(456), SITE(11085)); Value near14_16356 = get(t17480, NM(450), SITE(11086)); Value fine2_16357 = get(t17480, NM(285), SITE(11087)); Value close3_16358 = get(t17480, NM(1064), SITE(11088)); Value al_16359 = get(t17480, NM(265), SITE(11089)); Value eat_16360 = get(t17480, NM(1006), SITE(11090)); bool go4_16361 = ({ Value t17481 = get(o_16351, NM(784), SITE(11091)); !equal(t17481, ({ 0.0; undefined; })); }); double ph_16362 = (go4_16361 ? ({ Value t17482 = get(o_16351, NM(784), SITE(11092)); (num(t17482) / G.TAU18_2005); }) : 0.0); Value bob_16363 = (truthy(({ const Value t17485 = ({ const Value t17484 = near14_16356; !truthy(t17484) ? t17484 : Value(!go4_16361); }); !truthy(t17485) ? t17485 : Value(!truthy(eat_16360)); })) ? ({ const Value t17483[] = {T6_16354, id_16353, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1993, undefined, t17483, uint32_t(8)); }) : Value(0.0)); double flap_16364 = ({ double t17486 = (0.35 + (0.65 * num(bob_16363))); (t17486 * (1.0 - (0.8 * num(eat_16360)))); }); Value dark5_16365 = ({ const Value t17487[] = {base11_16355, TX(1043), Value(0.55)}; call(G.blend3_1968, undefined, t17487, uint32_t(3)); }); Value pale2_16366 = ({ const Value t17488[] = {base11_16355, TX(1044), Value(0.45)}; call(G.blend3_1968, undefined, t17488, uint32_t(3)); }); double up6_16367 = (go4_16361 ? (0.012 * num(({ const Value t17489[] = {({ const Value t17490[] = {Value((ph_16362 * G.TAU18_2005))}; call(G.sin6_2006, undefined, t17490, uint32_t(1)); })}; call(G.abs5_2010, undefined, t17489, uint32_t(1)); }))) : 0.0);

(void)f1160(1.0, go4_16361, ph_16362, c2_16347, fine2_16357, K2_16352, base11_16355);
if (truthy(up6_16367)) {
(void)({ const Value t17491 = c2_16347->v; ({ const Value t17492[] = {Value(0.0), Value(up6_16367)}; invoke(t17491, NM(187), SITE(11093), t17492, uint32_t(2)); }); });
}
Value N8_16369 = listed({({ const Value t17493[] = {Value(0.245), Value(0.275), eat_16360}; call(G.mix3_265, undefined, t17493, uint32_t(3)); }), ({ const Value t17494[] = {Value(0.262), Value(0.175), eat_16360}; call(G.mix3_265, undefined, t17494, uint32_t(3)); })}); double turn8_16370 = ({ double t17500 = ({ double t17497 = (0.1 - (0.5 * num(eat_16360))); (t17497 + ({ double t17496 = (0.16 * num(bob_16363)); (t17496 * num(({ const Value t17495[] = {Value((num(T6_16354) * 7.5))}; call(G.sin6_2006, undefined, t17495, uint32_t(1)); }))); })); }); (t17500 - (truthy(eat_16360) ? (0.08 * num(({ const Value t17498[] = {({ const Value t17499[] = {Value((num(T6_16354) * 5.0))}; call(G.sin6_2006, undefined, t17499, uint32_t(1)); })}; call(G.abs5_2010, undefined, t17498, uint32_t(1)); }))) : 0.0)); });
Box* A3_16371 = box(al_16359);

(void)({ Value t17501 = add(TX(74), get(K2_16352, NM(49), SITE(11094))); Value t17502 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1162(t17501, t17502, Value(function(w1164, "", 0, {fine2_16357, Value(reinterpret_cast<uint64_t>(A3_16371), 0), K2_16352, Value(reinterpret_cast<uint64_t>(c2_16347), 0), base11_16355, close3_16358}, 2)), c2_16347, base11_16355, fine2_16357, near14_16356, close3_16358, al_16359, A3_16371, K2_16352); });
Value chin_16374 = f1165(0.135, (-0.036), N8_16369, turn8_16370); Value thr_16375 = f1165((-0.02), (-0.05), N8_16369, turn8_16370);
(void)({ const Value t17503 = c2_16347->v; invoke(t17503, NM(119), SITE(11095), nullptr, uint32_t(0)); });
(void)({ Value t17505 = c2_16347->v; Value t17506 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17504[] = {Value(0.225), Value(0.17), eat_16360}; call(G.mix3_265, undefined, t17504, uint32_t(3)); })}), f1165((-0.005), 0.0, N8_16369, turn8_16370)}); f1088(t17505, t17506, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17507 = K2_16352; ({ const Value t17508[] = {base11_16355}; invoke(t17507, NM(204), SITE(11096), t17508, uint32_t(1)); }); });
(void)({ const Value t17509 = c2_16347->v; invoke(t17509, NM(119), SITE(11097), nullptr, uint32_t(0)); });
(void)({ const Value t17510 = c2_16347->v; ({ const Value t17511[] = {element(chin_16374, 0.0), element(chin_16374, 1.0)}; invoke(t17510, NM(326), SITE(11098), t17511, uint32_t(2)); }); });
(void)({ const Value t17512 = c2_16347->v; ({ const Value t17513[] = {add(element(chin_16374, 0.0), Value(0.01)), ({ const Value t17514[] = {Value(0.03), Value(((num(element(chin_16374, 1.0)) - 0.06) - (0.05 * flap_16364)))}; call(G.max6_2008, undefined, t17514, uint32_t(2)); }), Value((num(element(chin_16374, 0.0)) - 0.045)), ({ const Value t17515[] = {Value(0.012), Value(((num(element(chin_16374, 1.0)) - 0.075) - (0.085 * flap_16364)))}; call(G.max6_2008, undefined, t17515, uint32_t(2)); })}; invoke(t17512, NM(327), SITE(11099), t17513, uint32_t(4)); }); });
(void)({ const Value t17516 = c2_16347->v; ({ const Value t17517[] = {Value((num(element(thr_16375, 0.0)) - 0.01)), ({ const Value t17518[] = {Value(0.02), Value(((num(element(thr_16375, 1.0)) - 0.05) - (0.05 * flap_16364)))}; call(G.max6_2008, undefined, t17518, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17516, NM(327), SITE(11100), t17517, uint32_t(4)); }); });
(void)({ const Value t17519 = c2_16347->v; ({ const Value t17520[] = {element(thr_16375, 0.0), add(element(thr_16375, 1.0), Value(0.02))}; invoke(t17519, NM(276), SITE(11101), t17520, uint32_t(2)); }); });
(void)({ const Value t17521 = c2_16347->v; invoke(t17521, NM(277), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17522 = K2_16352; invoke(t17522, NM(48), SITE(11103), nullptr, uint32_t(0)); });
(void)({ const Value t17523 = K2_16352; ({ const Value t17524[] = {({ const Value t17525[] = {base11_16355, TX(1045), Value(0.3)}; call(G.blend3_1968, undefined, t17525, uint32_t(3)); })}; invoke(t17523, NM(204), SITE(11104), t17524, uint32_t(1)); }); });
if (truthy(near14_16356)) {
{
(void)({ const Value t17526 = c2_16347->v; invoke(t17526, NM(119), SITE(11105), nullptr, uint32_t(0)); });
for (Walk t17527(listed({Value(0.2), Value(0.42), Value(0.64)})); t17527.next();) { Value k_16405 = t17527.now();
{
double X_16406 = ({ Value t17528 = add(element(chin_16374, 0.0), Value(0.004)); (num(t17528) - (0.02 * num(k_16405))); }); double Y_16407 = ({ Value t17529 = element(chin_16374, 1.0); (num(t17529) - ((0.09 + (0.1 * flap_16364)) * num(k_16405))); });
(void)({ const Value t17530 = c2_16347->v; ({ const Value t17531[] = {Value(X_16406), Value(Y_16407)}; invoke(t17530, NM(326), SITE(11106), t17531, uint32_t(2)); }); });
(void)({ const Value t17532 = c2_16347->v; ({ const Value t17533[] = {Value((X_16406 + 0.02)), Value((Y_16407 - 0.012))}; invoke(t17532, NM(276), SITE(11107), t17533, uint32_t(2)); }); });
(void)({ const Value t17534 = c2_16347->v; ({ const Value t17535[] = {Value((X_16406 - 0.003)), Value((Y_16407 - 0.02))}; invoke(t17534, NM(276), SITE(11108), t17535, uint32_t(2)); }); });
}
}
(void)({ const Value t17536 = K2_16352; ({ const Value t17537[] = {({ const Value t17538[] = {base11_16355, TX(1046), Value(0.4)}; call(G.blend3_1968, undefined, t17538, uint32_t(3)); })}; invoke(t17536, NM(204), SITE(11109), t17537, uint32_t(1)); }); });
}
}
if (truthy(fine2_16357)) {
{
Value a2_16408 = f1165(0.035, 0.08, N8_16369, turn8_16370); Value b_16409 = listed({Value(0.14), Value(0.296)}); double n3_16410 = 8.0;
(void)({ const Value t17539 = c2_16347->v; invoke(t17539, NM(119), SITE(11110), nullptr, uint32_t(0)); });
{ double i_16411 = 0.0;
for (; (i_16411 <= n3_16410); (i_16411 = (i_16411 + 1.0))) {
{
double u_16412 = (i_16411 / n3_16410); Value X_16413 = ({ const Value t17541[] = {element(a2_16408, 0.0), element(b_16409, 0.0), Value(u_16412)}; call(G.mix3_265, undefined, t17541, uint32_t(3)); }); Value Y_16414 = ({ Value t17544 = ({ const Value t17542[] = {element(a2_16408, 1.0), element(b_16409, 1.0), Value(u_16412)}; call(G.mix3_265, undefined, t17542, uint32_t(3)); }); add(t17544, Value((0.012 * num(({ const Value t17543[] = {Value((u_16412 * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17543, uint32_t(1)); }))))); }); double h4_16415 = (0.034 + (0.03 * u_16412));
(void)({ const Value t17545 = c2_16347->v; ({ const Value t17546[] = {add(X_16413, Value(0.012)), Value((num(Y_16414) - 0.012))}; invoke(t17545, NM(326), SITE(11111), t17546, uint32_t(2)); }); });
(void)({ const Value t17547 = c2_16347->v; ({ const Value t17548[] = {add(X_16413, Value(0.002)), add(Y_16414, Value((h4_16415 * 0.6))), Value((num(X_16413) - (h4_16415 * 0.6))), add(Y_16414, Value(h4_16415))}; invoke(t17547, NM(327), SITE(11112), t17548, uint32_t(4)); }); });
(void)({ const Value t17549 = c2_16347->v; ({ const Value t17550[] = {Value((num(X_16413) - 0.012)), add(Y_16414, Value((h4_16415 * 0.3))), Value((num(X_16413) - 0.012)), Value((num(Y_16414) - 0.012))}; invoke(t17549, NM(327), SITE(11113), t17550, uint32_t(4)); }); });
}
} }
(void)({ const Value t17551 = K2_16352; ({ const Value t17552[] = {({ const Value t17553[] = {base11_16355, TX(1047), Value(0.5)}; call(G.blend3_1968, undefined, t17553, uint32_t(3)); })}; invoke(t17551, NM(204), SITE(11114), t17552, uint32_t(1)); }); });
}
}
(void)({ const Value t17554 = c2_16347->v; invoke(t17554, NM(35), SITE(11115), nullptr, uint32_t(0)); });
(void)({ const Value t17555 = c2_16347->v; ({ const Value t17556[] = {element(N8_16369, 0.0), element(N8_16369, 1.0)}; invoke(t17555, NM(187), SITE(11116), t17556, uint32_t(2)); }); });
(void)({ const Value t17557 = c2_16347->v; ({ const Value t17558[] = {Value(turn8_16370)}; invoke(t17557, NM(279), SITE(11117), t17558, uint32_t(1)); }); });
if (truthy(fine2_16357)) {
{
(void)({ Value t17560 = c2_16347->v; ({ const double t17559 = (num(al_16359) * num(get(K2_16352, NM(452), SITE(11118)))); set(t17560, NM(30), Value(t17559), SITE(11119)); t17559; }); });
(void)({ Value t17562 = c2_16347->v; ({ const Value t17561 = get(K2_16352, NM(49), SITE(11120)); set(t17562, NM(289), t17561, SITE(11121)); t17561; }); });
(void)({ Value t17564 = c2_16347->v; ({ const double t17563 = (num(get(K2_16352, NM(1063), SITE(11122))) * 2.0); set(t17564, NM(290), Value(t17563), SITE(11123)); t17563; }); });
(void)({ const Value t17565 = c2_16347->v; ({ const Value t17566[] = {get(G.IG_2030, NM(140), SITE(11124))}; invoke(t17565, NM(291), SITE(11125), t17566, uint32_t(1)); }); });
(void)({ const Value t17567 = al_16359; set(c2_16347->v, NM(30), t17567, SITE(11126)); t17567; });
}
}
Value hc_16376 = ({ const Value t17568[] = {base11_16355, TX(1048), Value(0.12)}; call(G.blend3_1968, undefined, t17568, uint32_t(3)); });
(void)({ const Value t17569 = hc_16376; set(c2_16347->v, NM(27), t17569, SITE(11127)); t17569; });
(void)({ const Value t17570 = c2_16347->v; ({ const Value t17571[] = {get(G.IG_2030, NM(140), SITE(11128))}; invoke(t17570, NM(204), SITE(11129), t17571, uint32_t(1)); }); });
(void)({ const Value t17572 = c2_16347->v; invoke(t17572, NM(119), SITE(11130), nullptr, uint32_t(0)); });
(void)({ const Value t17573 = c2_16347->v; ({ const Value t17574[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_2005)}; invoke(t17573, NM(324), SITE(11131), t17574, uint32_t(7)); }); });
(void)({ const Value t17575 = K2_16352; ({ const Value t17576[] = {base11_16355}; invoke(t17575, NM(204), SITE(11132), t17576, uint32_t(1)); }); });
if (truthy(near14_16356)) {
{
(void)({ const Value t17577 = c2_16347->v; invoke(t17577, NM(119), SITE(11133), nullptr, uint32_t(0)); });
(void)({ const Value t17578[] = {c2_16347->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_2015, undefined, t17578, uint32_t(2)); });
(void)({ const Value t17579 = K2_16352; ({ const Value t17580[] = {({ const Value t17581[] = {hc_16376, TX(1049), Value(0.16)}; call(G.blend3_1968, undefined, t17581, uint32_t(3)); })}; invoke(t17579, NM(204), SITE(11134), t17580, uint32_t(1)); }); });
(void)({ const Value t17582 = c2_16347->v; invoke(t17582, NM(119), SITE(11135), nullptr, uint32_t(0)); });
(void)({ const Value t17583 = c2_16347->v; ({ const Value t17584[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_2005)}; invoke(t17583, NM(275), SITE(11136), t17584, uint32_t(5)); }); });
(void)({ const Value t17585 = K2_16352; ({ const Value t17586[] = {pale2_16366}; invoke(t17585, NM(204), SITE(11137), t17586, uint32_t(1)); }); });
(void)({ const Value t17587 = K2_16352; ({ const Value t17588[] = {TX(1050), get(K2_16352, NM(1063), SITE(11138))}; invoke(t17587, NM(451), SITE(11139), t17588, uint32_t(2)); }); });
(void)({ const Value t17589 = c2_16347->v; invoke(t17589, NM(119), SITE(11140), nullptr, uint32_t(0)); });
(void)({ const Value t17590 = c2_16347->v; ({ const Value t17591[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17590, NM(324), SITE(11141), t17591, uint32_t(7)); }); });
(void)({ const Value t17592 = K2_16352; ({ const Value t17593[] = {dark5_16365}; invoke(t17592, NM(204), SITE(11142), t17593, uint32_t(1)); }); });
(void)({ const Value t17594 = c2_16347->v; invoke(t17594, NM(119), SITE(11143), nullptr, uint32_t(0)); });
(void)({ const Value t17595 = c2_16347->v; ({ const Value t17596[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16360) ? (0.004 * num(({ const Value t17597[] = {Value((num(T6_16354) * 9.0))}; call(G.sin6_2006, undefined, t17597, uint32_t(1)); }))) : 0.0)))}; invoke(t17595, NM(326), SITE(11144), t17596, uint32_t(2)); }); });
(void)({ const Value t17598 = c2_16347->v; ({ const Value t17599[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17598, NM(327), SITE(11145), t17599, uint32_t(4)); }); });
(void)({ const Value t17600 = K2_16352; ({ const Value t17601[] = {TX(1051), Value(0.006)}; invoke(t17600, NM(451), SITE(11146), t17601, uint32_t(2)); }); });
(void)({ const Value t17602 = c2_16347->v; invoke(t17602, NM(119), SITE(11147), nullptr, uint32_t(0)); });
(void)({ const Value t17603 = c2_16347->v; ({ const Value t17604[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_2005)}; invoke(t17603, NM(275), SITE(11148), t17604, uint32_t(5)); }); });
(void)({ const Value t17605 = K2_16352; ({ const Value t17606[] = {TX(1052)}; invoke(t17605, NM(204), SITE(11149), t17606, uint32_t(1)); }); });
(void)({ const Value t17607 = c2_16347->v; invoke(t17607, NM(119), SITE(11150), nullptr, uint32_t(0)); });
(void)({ const Value t17608 = c2_16347->v; ({ const Value t17609[] = {Value(0.09), Value(0.058)}; invoke(t17608, NM(326), SITE(11151), t17609, uint32_t(2)); }); });
(void)({ const Value t17610 = c2_16347->v; ({ const Value t17611[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17610, NM(327), SITE(11152), t17611, uint32_t(4)); }); });
(void)({ const Value t17612 = K2_16352; ({ const Value t17613[] = {dark5_16365, Value(0.008)}; invoke(t17612, NM(451), SITE(11153), t17613, uint32_t(2)); }); });
}
}
(void)({ const Value t17614 = K2_16352; ({ const Value t17615[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1053)}; invoke(t17614, NM(287), SITE(11154), t17615, uint32_t(4)); }); });
(void)({ const Value t17616 = c2_16347->v; invoke(t17616, NM(40), SITE(11155), nullptr, uint32_t(0)); });
if (truthy(up6_16367)) {
(void)({ const Value t17617 = c2_16347->v; ({ const Value t17618[] = {Value(0.0), Value((-up6_16367))}; invoke(t17617, NM(187), SITE(11156), t17618, uint32_t(2)); }); });
}
(void)f1160(0.0, go4_16361, ph_16362, c2_16347, fine2_16357, K2_16352, base11_16355);
if (truthy(fine2_16357)) {
{
(void)({ const Value t17619 = c2_16347->v; invoke(t17619, NM(119), SITE(11157), nullptr, uint32_t(0)); });
(void)({ Value t17620 = c2_16347->v; Value t17621 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1088(t17620, t17621, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17622 = c2_16347->v; invoke(t17622, NM(40), SITE(11158), nullptr, uint32_t(0)); });
return undefined;
}
Value w1159(const Call& c) { (void)c;  return Value(f1159(c[0], c[1], c[2], c[3], c[4])); }
// function 62137
Value w1215(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16667 = c.fn->held_()[0]; const Value p_16672 = c.fn->held_()[1]; const Value T6_16662 = c.fn->held_()[2]; const Value css12_16669 = c.fn->held_()[3]; const Value I2_16684 = c.fn->held_()[4]; const Value n3_16674 = c.fn->held_()[5]; const Value r4_16682 = c.fn->held_()[6]; const Value heap5_16710 = c.fn->held_()[7]; const Value c2_16668 = c.fn->held_()[8]; const Value G23_16681 = c.fn->held_()[9];   
Value V5_16797 = ({ const Value t18887[] = {get(G.IN_2080, NM(1090), SITE(11939))}; call(box11_16667, undefined, t18887, uint32_t(1)); }); const Value t18888 = listOf(get(p_16672, NM(678), SITE(11940))); Value x_16798 = element(t18888, 0.0); Value e_16799 = element(t18888, 1.0); double w_16800 = (num(e_16799) - num(x_16798));
(void)({ const Value t18889 = V5_16797; ({ const Value t18890[] = {x_16798, Value(0.0), Value(w_16800), Value(1.32), f1198(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18889, NM(120), SITE(11941), t18890, uint32_t(5)); }); });
(void)f1211(V5_16797, add(x_16798, Value(0.03)), 0.1, (w_16800 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16682, heap5_16710);
(void)f1208(MISSING, heap5_16710, c2_16668, G23_16681, css12_16669, I2_16684, T6_16662, n3_16674);
(void)({ const Value t18891 = V5_16797; ({ const Value t18892[] = {({ const Value t18893 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18894[] = {Value(function(w1216, "", 1, {x_16798, Value(w_16800)}, 2))}; invoke(t18893, NM(16), SITE(11942), t18894, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18891, NM(210), SITE(11943), t18892, uint32_t(3)); }); });
(void)({ const Value t18895 = V5_16797; ({ const Value t18896[] = {Value((num(x_16798) - 0.04)), Value(1.32), Value((w_16800 + 0.08)), Value(0.06), f1198(get(T6_16662, NM(1089), SITE(11944)), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18895, NM(120), SITE(11945), t18896, uint32_t(6)); }); });
return undefined;
}
// poly 62884
Value w1258(const Call& c) { (void)c; Value self = c.self;  const Value c2_17031 = c.fn->held_()[0]; const Value css12_17033 = c.fn->held_()[1]; const Value ink2_17029 = c.fn->held_()[2];  Value p_17056 = c[0]; Value fill_17057 = c[1]; Value t19331 = c[2]; if (t19331.undef()) t19331 = Value(true); Value stroke_17058 = t19331; Value t19332 = c[3]; if (t19332.undef()) t19332 = Value(1.0); Value al_17059 = t19332; 
(void)({ const Value t19333 = c2_17031; invoke(t19333, NM(119), SITE(12268), nullptr, uint32_t(0)); });
(void)({ const Value t19334 = p_17056; ({ const Value t19335[] = {Value(function(w1259, "", 2, {c2_17031, self}, 2))}; invoke(t19334, NM(21), SITE(12269), t19335, uint32_t(1)); }); });
(void)({ const Value t19336 = c2_17031; invoke(t19336, NM(277), SITE(12270), nullptr, uint32_t(0)); });
if (truthy(fill_17057)) {
{
(void)({ const Value t19338 = ({ const Value t19337[] = {fill_17057, al_17059}; call(css12_17033, undefined, t19337, uint32_t(2)); }); set(c2_17031, NM(27), t19338, SITE(12271)); t19338; });
(void)({ const Value t19339 = c2_17031; invoke(t19339, NM(204), SITE(12272), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17058)) {
{
(void)({ const Value t19340 = ink2_17029; set(c2_17031, NM(289), t19340, SITE(12273)); t19340; });
(void)({ const double t19341 = 1.0; set(c2_17031, NM(290), Value(t19341), SITE(12274)); t19341; });
(void)({ const Value t19342 = c2_17031; invoke(t19342, NM(291), SITE(12275), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62991
Value w1277(const Call& c) { (void)c;   const Value x_17152 = c.fn->held_()[0];  const Value t19614 = listOf(c[0]); Value u_17153 = element(t19614, 0.0); Value v_17154 = element(t19614, 1.0); 
return listed({add(x_17152, u_17153), v_17154});
}
// price 63030
Value f1278(Value K2_17164, Value i_17165, Value B14_17166, Value T6_17167, Value x_17168) { 
(void)({ const Value t19615 = B14_17166; ({ const Value t19616[] = {Value((num(x_17168) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19617 = T6_17167; ({ const Value t19618[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19617, NM(892), SITE(12455), t19618, uint32_t(1)); }); })}; invoke(t19615, NM(120), SITE(12456), t19616, uint32_t(5)); }); });
(void)({ const Value t19619 = B14_17166; ({ const Value t19620[] = {add(x_17168, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19621 = T6_17167; ({ const Value t19622[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19621, NM(892), SITE(12457), t19622, uint32_t(1)); }); })}; invoke(t19619, NM(120), SITE(12458), t19620, uint32_t(5)); }); });
(void)({ const Value t19623 = B14_17166; ({ const Value t19624[] = {Value((num(x_17168) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t19625 = T6_17167; ({ const Value t19626[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t19625, NM(892), SITE(12459), t19626, uint32_t(1)); }); })}; invoke(t19623, NM(120), SITE(12460), t19624, uint32_t(5)); }); });
(void)({ const Value t19627 = B14_17166; ({ const Value t19628[] = {Value((num(x_17168) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t19629 = K2_17164; ({ const Value t19630[] = {({ const Value t19631 = T6_17167; ({ const Value t19632[] = {get(T6_17167, NM(1089), SITE(12461))}; invoke(t19631, NM(892), SITE(12462), t19632, uint32_t(1)); }); })}; invoke(t19629, NM(479), SITE(12463), t19630, uint32_t(1)); }); }), Value(false)}; invoke(t19627, NM(120), SITE(12464), t19628, uint32_t(6)); }); });
bool m3_17169 = equal(get(get(K2_17164, NM(268), SITE(12465)), NM(1087), SITE(12466)), TX(1110)); Value l_17170 = listed({get(i_17165, NM(718), SITE(12467)), add(get(i_17165, NM(718), SITE(12468)), Value(0.09)), Value((num(get(i_17165, NM(718), SITE(12469))) - 0.08))});
(void)({ const Value t19633 = l_17170; ({ const Value t19634[] = {Value(function(w1279, "", 2, {B14_17166, K2_17164, i_17165, Value(m3_17169), x_17168}, 2))}; invoke(t19633, NM(21), SITE(12470), t19634, uint32_t(1)); }); });
return undefined;
}
Value w1278(const Call& c) { (void)c;  return Value(f1278(c[0], c[1], c[2], c[3], c[4])); }
// hop 63969
static Sleeper g1340(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17464 = c[0]; Value a2_17465 = c[1]; Value x_17466 = c[2]; Value t20255 = c[3]; if (t20255.undef()) t20255 = Value(0.0); Value up6_17467 = t20255; Value t20256 = c[4]; if (t20256.undef()) t20256 = Value(0.3); Value h4_17468 = t20256; 
Value x02_17469 = get(a2_17465, NM(7), SITE(12884)); Value u0_17470 = ({ const Value t20257 = get(a2_17465, NM(145), SITE(12885)); truthy(t20257) ? t20257 : Value(0.0); }); double T6_17471 = ((0.3 + (0.28 * std::sqrt(num(h4_17468)))) + (0.09 * std::fabs((num(x_17466) - num(x02_17469)))));
if ((std::fabs((num(x_17466) - num(x02_17469))) > 0.05)) {
(void)({ const double t20258 = (less(x_17466, x02_17469, 0) ? (-1.0) : 1.0); set(a2_17465, NM(370), Value(t20258), SITE(12886)); t20258; });
}
(void)({ const Value t20259 = a2_17465; invoke(t20259, NM(757), SITE(12887), nullptr, uint32_t(0)); });
(void)({ const double t20260 = 0.0; set(a2_17465, NM(1006), Value(t20260), SITE(12888)); t20260; });
double t_17472 = 0.0;
while ((t_17472 < T6_17471)) {
{
(void)(t_17472 = Jmin(T6_17471, num(({ double t20261 = t_17472; add(Value(t20261), (co_await Rest{undefined})); }))));
double u_17473 = (t_17472 / T6_17471); double v_17474 = ({ double t20263 = ({ double t20262 = (num(up6_17467) - num(u0_17470)); (t20262 + ((4.0 * num(h4_17468)) * (1.0 - (2.0 * u_17473)))); }); (t20263 / Jmax(0.5, (std::fabs((num(x_17466) - num(x02_17469))) + 0.3))); });
(void)({ const Value t20264 = add(x02_17469, Value(((num(x_17466) - num(x02_17469)) * u_17473))); set(a2_17465, NM(7), t20264, SITE(12889)); t20264; });
(void)({ const double t20266 = Jmax(0.0, num(({ Value t20265 = add(u0_17470, Value(((num(up6_17467) - num(u0_17470)) * u_17473))); add(t20265, Value((((4.0 * num(h4_17468)) * u_17473) * (1.0 - u_17473)))); }))); set(a2_17465, NM(145), Value(t20266), SITE(12890)); t20266; });
(void)({ const double t20267 = Jmax(0.01, u_17473); set(a2_17465, NM(732), Value(t20267), SITE(12891)); t20267; });
(void)({ const double t20268 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17474) * 0.6))) * num(get(a2_17465, NM(370), SITE(12892)))); set(a2_17465, NM(380), Value(t20268), SITE(12893)); t20268; });
}
}
(void)({ const Value t20269 = up6_17467; set(a2_17465, NM(145), t20269, SITE(12894)); t20269; });
(void)({ const Value t20270 = ({ 0.0; undefined; }); set(a2_17465, NM(732), t20270, SITE(12895)); t20270; });
(void)({ const double t20271 = 0.0; set(a2_17465, NM(380), Value(t20271), SITE(12896)); t20271; });
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64197
Value w1345(const Call& c) { (void)c;   const Value S44_17498 = c.fn->held_()[0]; const Value o_17499 = c.fn->held_()[1];  Value i_17503 = c[0]; 
return ({ const Value t20587 = S44_17498; ({ const Value t20588[] = {TX(1146), null, made(SHAPE(275), {Value(({ double t20589 = (num(get(o_17499, NM(7), SITE(12987))) - 1.7); (t20589 - (num(i_17503) * 0.8)); })), Value(({ double t20590 = (num(get(S44_17498, NM(522), SITE(12988))) - 0.1); (t20590 + (num(i_17503) * 0.3)); })), ({ const Value t20591 = S44_17498; ({ const Value t20592[] = {Value(0.48), Value(0.56)}; invoke(t20591, NM(126), SITE(12989), t20592, uint32_t(2)); }); })})}; invoke(t20587, NM(1139), SITE(12990), t20588, uint32_t(3)); }); });
}
// function 65793
Value w1602(const Call& c) { (void)c;     Value a2_18056 = c[0]; Value i_18057 = c[1]; 
return ({ const Value t24241 = a2_18056; ({ const Value t24242[] = {(truthy(i_18057) ? TX(1400) : TX(637)), Value(2.0), made(SHAPE(273), {Value((truthy(i_18057) ? (-1.0) : 1.0))})}; invoke(t24241, NM(1140), SITE(15439), t24242, uint32_t(3)); }); });
}
// function 66790
static Sleeper g1707(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18296 = c.fn->held_()[0]; const Value i_18297 = c.fn->held_()[1]; const Value l_18292 = c.fn->held_()[2]; const Value S44_18290 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t26032 = a2_18296; ({ const Value t26033[] = {Value(({ double t26034 = (num(get(G.WC_2131, NM(1083), SITE(16663))) - 1.1); (t26034 - (num(i_18297) * 0.75)); })), get(G.Z_2175, NM(568), SITE(16664))}; invoke(t26032, NM(1136), SITE(16665), t26033, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18298 = lengthOf(({ const Value t26036 = l_18292; ({ const Value t26037[] = {Value(function(w1708, "", 1, {a2_18296}, 2))}; invoke(t26036, NM(70), SITE(16666), t26037, uint32_t(1)); }); }), SITE(16667));
if (!truthy(k_18298)) {
break;
}
(void)(co_await Each{({ const Value t26038 = a2_18296; ({ const Value t26039[] = {({ const Value t26040 = S44_18290; ({ const Value t26041[] = {TX(637), TX(1158), TX(636), TX(1400)}; invoke(t26040, NM(1137), SITE(16668), t26041, uint32_t(4)); }); }), ({ const Value t26042 = S44_18290; ({ const Value t26043[] = {Value(2.0), Value(4.0)}; invoke(t26042, NM(126), SITE(16669), t26043, uint32_t(2)); }); })}; invoke(t26038, NM(1140), SITE(16670), t26039, uint32_t(2)); }); })});
double to2_18299 = (({ double t26044 = (num(get(G.WC_2131, NM(1083), SITE(16671))) - 1.1); (t26044 - (num(k_18298) * 0.75)); }) + 0.75);
if (((to2_18299 - num(get(a2_18296, NM(7), SITE(16672)))) > 0.3)) {
(void)(co_await Each{({ const Value t26045 = a2_18296; ({ const Value t26046[] = {Value(to2_18299), get(G.Z_2175, NM(568), SITE(16673))}; invoke(t26045, NM(1136), SITE(16674), t26046, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t26047[] = {S44_18290, a2_18296, ({ const Value t26048 = S44_18290; ({ const Value t26049[] = {Value(9.0), Value(18.0)}; invoke(t26048, NM(126), SITE(16675), t26049, uint32_t(2)); }); })}; call(G.toilet_7549, undefined, t26047, uint32_t(3)); })});
(void)({ const bool t26050 = true; set(a2_18296, NM(862), Value(t26050), SITE(16676)); t26050; });
(void)({ const Value t26051 = a2_18296; const Value t26053 = get(t26051, NM(7), SITE(16677)); const Value t26054 = add(t26053, Value(0.1)); set(t26051, NM(7), t26054, SITE(16678)); t26054; });
(void)(co_await Each{({ const Value t26055 = a2_18296; ({ const Value t26056[] = {add(get(a2_18296, NM(7), SITE(16679)), Value(0.8)), get(G.Z_2175, NM(784), SITE(16680))}; invoke(t26055, NM(1136), SITE(16681), t26056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26057 = a2_18296; ({ const Value t26058[] = {Value(1.0)}; invoke(t26057, NM(143), SITE(16682), t26058, uint32_t(1)); }); })});
co_return undefined;
}
Value w1707(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1707(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 67291
static Sleeper g1768(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18459 = c[0]; Value p_18460 = c[1]; Value x12_18461 = c[2]; Value up1_18462 = c[3]; Value high4_18463 = c[4]; 
Value x02_18464 = get(p_18460, NM(7), SITE(17383)); Value u0_18465 = ({ const Value t27125 = get(p_18460, NM(145), SITE(17384)); truthy(t27125) ? t27125 : Value(0.0); }); double g_18466 = 1.62; double T1_18467 = std::sqrt(((2.0 * num(high4_18463)) / g_18466)); double T22_18468 = std::sqrt(((2.0 * (num(add(high4_18463, u0_18465)) - num(up1_18462))) / g_18466)); double T6_18469 = (T1_18467 + T22_18468); double v_18470 = (g_18466 * T1_18467);
double t_18471 = 0.0;
while ((t_18471 < T6_18469)) {
{
(void)(t_18471 = Jmin(T6_18469, num(({ double t27126 = t_18471; add(Value(t27126), (co_await Rest{undefined})); }))));
(void)({ const Value t27128 = add(x02_18464, Value((({ double t27127 = (num(x12_18461) - num(x02_18464)); (t27127 * t_18471); }) / T6_18469))); set(p_18460, NM(7), t27128, SITE(17385)); t27128; });
(void)({ const double t27132 = ({ Value t27131 = (less(up1_18462, u0_18465, 0) ? up1_18462 : Value(0.0)); Jmax(num(t27131), ({ Value t27130 = add(u0_18465, Value((v_18470 * t_18471))); (num(t27130) - ({ double t27129 = ((g_18466 / 2.0) * t_18471); (t27129 * t_18471); })); })); }); set(p_18460, NM(145), Value(t27132), SITE(17386)); t27132; });
}
}
(void)({ const Value t27133 = up1_18462; set(p_18460, NM(145), t27133, SITE(17387)); t27133; });
co_return Value(T6_18469);
}
Value w1768(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1768(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69176
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18757 = c.fn->held_()[0];  Value a2_18760 = c[0]; Value i_18761 = c[1]; 
return ({ const Value t28938 = a2_18760; ({ const Value t28939[] = {Value(({ Value t28940 = get(S44_18757, NM(7), SITE(18544)); (num(t28940) - (truthy(i_18761) ? ((-0.4) - (num(i_18761) * 0.8)) : 1.6)); })), get(S44_18757, NM(522), SITE(18545)), G.slow3_2187}; invoke(t28938, NM(1136), SITE(18546), t28939, uint32_t(3)); }); });
}
// function 69333
static Sleeper g1875(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18821 = c[0]; 
Value r4_18822 = ({ const Value t29313 = S44_18821; ({ const Value t29314[] = {TX(1730), Value((num(element(get(S44_18821, NM(545), SITE(18793)), 0.0)) - 2.0)), get(S44_18821, NM(522), SITE(18794)), made(SHAPE(273), {Value(1.0)})}; invoke(t29313, NM(411), SITE(18795), t29314, uint32_t(4)); }); }); Value a2_18823 = ({ const Value t29315 = S44_18821; ({ const Value t29316[] = {TX(1135), TX(9)}; invoke(t29315, NM(1138), SITE(18796), t29316, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29317 = S44_18821; ({ const Value t29318[] = {({ const Value t29319 = S44_18821; ({ const Value t29320[] = {r4_18822, Value((num(get(S44_18821, NM(7), SITE(18797))) - 0.6)), Value(1.4)}; invoke(t29319, NM(1184), SITE(18798), t29320, uint32_t(3)); }); }), ({ const Value t29321 = a2_18823; ({ const Value t29322[] = {add(get(S44_18821, NM(7), SITE(18799)), Value(0.4)), get(S44_18821, NM(522), SITE(18800))}; invoke(t29321, NM(1136), SITE(18801), t29322, uint32_t(2)); }); })}; invoke(t29317, NM(292), SITE(18802), t29318, uint32_t(2)); }); })});
(void)({ const double t29323 = (-1.0); set(a2_18823, NM(370), Value(t29323), SITE(18803)); t29323; });
(void)(co_await Each{({ const Value t29324 = a2_18823; ({ const Value t29325[] = {TX(1238), Value(1.6)}; invoke(t29324, NM(1140), SITE(18804), t29325, uint32_t(2)); }); })});
(void)({ const Value t29326 = TX(178); set(a2_18823, NM(84), t29326, SITE(18805)); t29326; });
(void)(co_await Each{({ const Value t29327 = a2_18823; ({ const Value t29328[] = {TX(117), Value(2.4)}; invoke(t29327, NM(1140), SITE(18806), t29328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29329 = a2_18823; ({ const Value t29330[] = {({ const Value t29331 = S44_18821; ({ const Value t29332[] = {TX(1265), TX(1417), TX(1368)}; invoke(t29331, NM(1137), SITE(18807), t29332, uint32_t(3)); }); }), Value(1.6)}; invoke(t29329, NM(1140), SITE(18808), t29330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29333 = S44_18821; ({ const Value t29334[] = {({ const Value t29335 = S44_18821; ({ const Value t29336[] = {r4_18822, Value((num(element(get(S44_18821, NM(545), SITE(18809)), 0.0)) - 3.0)), Value(1.4)}; invoke(t29335, NM(1184), SITE(18810), t29336, uint32_t(3)); }); }), ({ const Value t29337 = a2_18823; ({ const Value t29338[] = {Value(1.0), made(SHAPE(278), {Value(true)})}; invoke(t29337, NM(143), SITE(18811), t29338, uint32_t(2)); }); })}; invoke(t29333, NM(292), SITE(18812), t29334, uint32_t(2)); }); })});
(void)({ const bool t29339 = true; set(r4_18822, NM(1144), Value(t29339), SITE(18813)); t29339; });
co_return undefined;
}
Value w1875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69422
Value w1891(const Call& c) { (void)c;     Value a2_18861 = c[0]; 
return ({ const Value t29537 = a2_18861; ({ const Value t29538[] = {Value(1.0)}; invoke(t29537, NM(143), SITE(18948), t29538, uint32_t(1)); }); });
}
// function 69454
Value w1896(const Call& c) { (void)c;   const Value S44_18873 = c.fn->held_()[0];  Value a2_18880 = c[0]; 
return ({ const Value t29623 = a2_18880; ({ const Value t29624[] = {({ const Value t29625 = S44_18873; ({ const Value t29626[] = {TX(1572), TX(1239), TX(1781)}; invoke(t29625, NM(1137), SITE(19004), t29626, uint32_t(3)); }); }), Value(7.0)}; invoke(t29623, NM(1140), SITE(19005), t29624, uint32_t(2)); }); });
}
// deepOurs 69725
Value f1929(Value x_19046, Value z_19047, Value L5_18997, Value w_19010, Value d_19011) { Globals& G = *now_; 
return ({ const Value t29995[] = {L5_18997, x_19046, z_19047, Value((num(w_19010) * 0.5)), Value((num(d_19011) * 0.6))}; call(G.deepIn_2208, undefined, t29995, uint32_t(5)); });
}
// function 73019
Value w1974(const Call& c) { Globals& G = *now_; (void)c;     Value p_19385 = c[0]; 
return ({ const Value t30985[] = {p_19385, Value(71.0)}; call(G.perlin_2282, undefined, t30985, uint32_t(2)); });
}
// still13 74774
double f2004(Value X_20068, Value z_20069, Value kind3_20070, Value calm2_20045, Value stay_20034) { Globals& G = *now_; 
double k_20071 = 1.0;
for (Walk t32236(calm2_20045); t32236.next();) { const Value t32237 = listOf(t32236.now()); Value x_20072 = element(t32237, 0.0); Value half6_20073 = element(t32237, 1.0); Value Z7_20074 = element(t32237, 2.0); Value on14_20075 = element(t32237, 3.0);
(void)(k_20071 = ({ double t32242 = k_20071; (t32242 * (1.0 - ({ double t32241 = ({ double t32239 = (num(on14_20075) * ((equal(kind3_20070, TX(1808)) && !truthy(({ const Value t32238 = stay_20034; !truthy(t32238) ? t32238 : Value(less(z_20069, Value((num(Z7_20074) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32239 * std::exp((-Jpow(((num(X_20068) - num(x_20072)) / num(half6_20073)), 4.0)))); }); (t32241 * num((truthy(stay_20034) ? Value(1.0) : ({ const Value t32240[] = {z_20069, Value((num(Z7_20074) * 0.22)), Value((num(Z7_20074) * 0.42))}; call(G.ease_267, undefined, t32240, uint32_t(3)); })))); }))); }));
}
return k_20071;
}
// h4 74813
Value f2009(Value q3_20127, Value H7_20028, Value r4_20089, double I2_20108) { Globals& G = *now_; 
return ({ const Value t32362[] = {get(H7_20028, NM(516), SITE(20897)), add(Value((3200.0 + (num(get(r4_20089, NM(1291), SITE(20898))) * 16.0))), q3_20127), Value(I2_20108)}; call(G.hash_268, undefined, t32362, uint32_t(3)); });
}
Value w2009(const Call& c) { (void)c; const Value H7_20028 = c.fn->held_()[0]; const Value r4_20089 = c.fn->held_()[1]; const double I2_20108 = num(c.fn->held_()[2]); return Value(f2009(c[0], H7_20028, r4_20089, I2_20108)); }
// filled 75145
Value f2026(Value q2_20385, Value pool4_20386, double most2_20387) { Globals& G = *now_; if (missing(most2_20387)) most2_20387 = 1.0; 
double full_20388 = (Jround(((20.0 * num(({ const Value t32657[] = {Value((num(pool4_20386) - num(get(q2_20385, NM(1328), SITE(21129))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32657, uint32_t(3)); }))) * most2_20387)) / 20.0);
if (!equal(get(q2_20385, NM(280), SITE(21130)), Value(full_20388))) {
{
(void)({ const double t32658 = full_20388; set(q2_20385, NM(280), Value(t32658), SITE(21131)); t32658; });
(void)({ const double t32659 = (2.0 + (4.0 * full_20388)); set(q2_20385, NM(64), Value(t32659), SITE(21132)); t32659; });
double k_20389 = (0.58 + (0.42 * full_20388));
(void)({ const Value t32662 = ({ const Value t32660 = get(q2_20385, NM(365), SITE(21133)); ({ const Value t32661[] = {Value(function(w2027, "", 2, {Value(k_20389)}, 2))}; invoke(t32660, NM(16), SITE(21134), t32661, uint32_t(1)); }); }); set(q2_20385, NM(129), t32662, SITE(21135)); t32662; });
}
}
return undefined;
}
// function 80399
Value w2214(const Call& c) { (void)c;     Value q2_21477 = c[0]; 
return Value(less(get(q2_21477, NM(740), SITE(22327)), Value(0.3), 1));
}
// up6 80955
Value f2244(double o_21843, Value ve_21844, Value C7_21845) { Globals& G = *now_; if (missing(C7_21845)) C7_21845 = G.CO_2612; 
Value i_21846 = ({ const Value t35490[] = {G.VE_2571, ve_21844, G.W4_2593}; call(G.near42_2592, undefined, t35490, uint32_t(3)); });
double l_21847 = 0.0; double a2_21848 = 0.0; double b_21849 = 0.0;
{ double k_21850 = 0.0;
for (; (k_21850 < 4.0); (k_21850 = (k_21850 + 1.0))) {
{
Value w_21851 = ({ Value t35492 = G.W4_2593; element(t35492, k_21850); });
if (!truthy(w_21851)) {
continue;
}
double j_21852 = (o_21843 + (({ double t35493 = (num(i_21846) - 1.0); (t35493 + k_21850); }) * 3.0));
(void)(l_21847 = ({ double t35494 = l_21847; (t35494 + (num(w_21851) * num(element(C7_21845, j_21852)))); }));
(void)(a2_21848 = ({ double t35495 = a2_21848; (t35495 + (num(w_21851) * num(element(C7_21845, (j_21852 + 1.0))))); }));
(void)(b_21849 = ({ double t35496 = b_21849; (t35496 + (num(w_21851) * num(element(C7_21845, (j_21852 + 2.0))))); }));
}
} }
return listed({Value(l_21847), Value(a2_21848), Value(b_21849)});
}
// function 82172
Value w2276(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22166 = c.fn->held_()[0];  Value q2_22168 = c[0]; 
return ({ const Value t35934 = ({ const Value t35931 = G.DOGGY_2692; ({ const Value t35932[] = {get(q2_22168, NM(91), SITE(22911))}; invoke(t35931, NM(84), SITE(22912), t35932, uint32_t(1)); }); }); !truthy(t35934) ? t35934 : Value((std::fabs(({ Value t35933 = get(q2_22168, NM(103), SITE(22913)); (num(t35933) - num(get(get(l_22166, NM(843), SITE(22914)), NM(103), SITE(22915)))); })) < 130.0)); });
}
// thing 82942
Value w2662(const Call& c) { (void)c;   Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22267 = c.fn->held_()[8]; const Value line__22277 = c.fn->held_()[9]; Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22180 = c.fn->held_()[18]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22182 = c.fn->held_()[24]; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22195 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_25044 = c[0]; 
return f2433(q2_25044, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, airy2_22278, tone3_22280, L5_22237, MATS_22267, line__22277, win3_22259, c2_22179, time_22194, bot_22213, big4_22284, here3_22207, land3_22197, turn8_22196, box11_22180, right3_22214, hour_22255, k_22199, carX_22210, s2_22202, st6_22182, yh_22212, H0_22209, ground9_22273, gone__22195, keep4_22291, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
}
// asphaltOf 82942
Value w2665(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43622[] = {f2607(({ const Value t43623 = L5_22237->v; ({ const Value t43624[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43623, NM(193), SITE(27557), t43624, uint32_t(1)); }); }), Value(0.3), snowy7_22269, white2_22231), get(L5_22237->v, NM(49), SITE(27558)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22237->v, NM(549), SITE(27559)))))))}; call(G.mixc3_2579, undefined, t43622, uint32_t(3)); });
}
// function 83194
Value w2677(const Call& c) { Globals& G = *now_; (void)c;   const Value z_25055 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3];  Value X_25147 = c[0]; 
return (less(z_25055, Value(80.0), 1) ? ({ const Value t43658 = land3_22197->v; ({ const Value t43659[] = {X_25147, ({ Value t43660 = G.Z3_2648; element(t43660, add(n3_25054->v, Value(1.0))); })}; invoke(t43658, NM(81), SITE(27585), t43659, uint32_t(2)); }); }) : ({ const Value t43661[] = {({ const Value t43662 = land3_22197->v; ({ const Value t43663[] = {X_25147, Value(53.0)}; invoke(t43662, NM(81), SITE(27586), t43663, uint32_t(2)); }); }), ({ const Value t43664 = world_22181; ({ const Value t43665[] = {X_25147}; invoke(t43664, NM(42), SITE(27587), t43665, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43661, uint32_t(3)); }));
}
// function 88710
Value w2766(const Call& c) { (void)c;     Value q2_25621 = c[0]; 
return Value(equal(get(q2_25621, NM(83), SITE(28283)), TX(486)));
}
// P15 88733
Value f2773(Value K2_25608, Value x_25644, Value y_25645, double m3_25614, Value r4_25641) { Globals& G = *now_; 
return f419(K2_25608, made(SHAPE(76), {x_25644, y_25645, Value(m3_25614), ({ const Value t44591[] = {K2_25608}; call(G.near_1101, undefined, t44591, uint32_t(1)); }), get(K2_25608, NM(190), SITE(28291)), r4_25641}), undefined);
}
// fill 90529
Value f2813(Value g_25923, Value col_25924, Value line10_25925, Value c2_25898) { 
(void)({ const Value t45107 = c2_25898; invoke(t45107, NM(119), SITE(28632), nullptr, uint32_t(0)); });
for (Walk t45108(g_25923); t45108.next();) { Value l_25926 = t45108.now();
(void)({ const Value t45109 = l_25926; ({ const Value t45110[] = {Value(function(w2814, "", 2, {c2_25898}, 2))}; invoke(t45109, NM(21), SITE(28633), t45110, uint32_t(1)); }); });
}
(void)({ const Value t45111 = col_25924; set(c2_25898, NM(27), t45111, SITE(28634)); t45111; });
(void)({ const Value t45112 = c2_25898; invoke(t45112, NM(204), SITE(28635), nullptr, uint32_t(0)); });
if (truthy(line10_25925)) {
{
(void)({ const Value t45113 = line10_25925; set(c2_25898, NM(289), t45113, SITE(28636)); t45113; });
(void)({ const double t45114 = 0.7; set(c2_25898, NM(290), Value(t45114), SITE(28637)); t45114; });
(void)({ const Value t45115 = c2_25898; invoke(t45115, NM(291), SITE(28638), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 100766
Value w3080(const Call& c) { (void)c;     Value v_27835 = c[0]; 
return Value((num(v_27835) * 0.8));
}
// function 101463
Value w3114(const Call& c) { (void)c;   const Value stacks2_28015 = c.fn->held_()[0]; const bool isles2_28014 = truthy(c.fn->held_()[1]);  Value q2_28032 = c[0]; 
return ({ const Value t49592 = (truthy(stacks2_28015) ? get(q2_28032, NM(1677), SITE(31309)) : (isles2_28014 ? get(q2_28032, NM(1416), SITE(31310)) : get(q2_28032, NM(1678), SITE(31311)))); truthy(t49592) ? t49592 : Value(0.0); });
}
// water3 101640
Value f3124(Value K2_28159) { Globals& G = *now_; 
const Value t49843 = K2_28159; needObject(t49843); Value c2_28160 = get(t49843, NM(186), SITE(31429)); Value L5_28161 = get(t49843, NM(207), SITE(31430)); Value world_28162 = get(t49843, NM(515), SITE(31431)); Value PX_28163 = get(t49843, NM(523), SITE(31432)); Value PY_28164 = get(t49843, NM(524), SITE(31433)); Value css12_28165 = get(t49843, NM(479), SITE(31434)); Value mixc18_28166 = get(t49843, NM(480), SITE(31435)); Value tone3_28167 = get(t49843, NM(372), SITE(31436)); Value box11_28168 = get(t49843, NM(488), SITE(31437)); Value right3_28169 = get(t49843, NM(526), SITE(31438)); Value f3_28170 = get(t49843, NM(116), SITE(31439)); Value dz_28171 = get(t49843, NM(517), SITE(31440)); Value R6_28172 = get((less(({ Value t49847; t49847 = ({ const Value t49849 = get(({ Value t49848 = get(K2_28159, NM(619), SITE(31445)); element(t49848, get(K2_28159, NM(620), SITE(31446))); }), NM(676), SITE(31447)); if (t49849.none()) goto L49846; get(t49849, NM(677), SITE(31448)); }); L49846: t49847; }), Value(1.0), 1) ? ({ Value t49844 = get(K2_28159, NM(619), SITE(31441)); element(t49844, get(K2_28159, NM(620), SITE(31442))); }) : ({ Value t49845 = get(K2_28159, NM(619), SITE(31443)); element(t49845, get(K2_28159, NM(622), SITE(31444))); })), NM(676), SITE(31449)); Value top3_28173 = Value(array()); double step5_28174 = 8.0;
bool any2_28175 = false;
{ double i_28184 = std::floor((num(({ Value t49854 = get(K2_28159, NM(103), SITE(31450)); add(t49854, Value((({ double t49853 = ({ double t49852 = (num(get(box11_28168, NM(7), SITE(31451))) - 20.0); (t49852 - num(({ const Value t49851[] = {get(K2_28159, NM(103), SITE(31452)), Value(300.0)}; call(PX_28163, undefined, t49851, uint32_t(2)); }))); }); (t49853 * num(add(Value(300.0), dz_28171))); }) / num(f3_28170)))); })) / step5_28174)); Value x_28185 = Value((-9000000000.0));
for (; ({ Value t49855 = x_28185; less(t49855, add(right3_28169, Value(20.0)), 2); }); (i_28184 = (i_28184 + 1.0))) {
{
(void)(x_28185 = ({ const Value t49856[] = {Value((i_28184 * step5_28174)), Value(300.0)}; call(PX_28163, undefined, t49856, uint32_t(2)); }));
Value zf_28186 = Value(300.0);
{ double e_28187 = 0.0;
for (; (e_28187 < 2.0); (e_28187 = (e_28187 + 1.0))) {
(void)(zf_28186 = ({ const Value t49858[] = {world_28162, ({ Value t49862 = get(K2_28159, NM(103), SITE(31453)); add(t49862, Value((({ double t49861 = ({ Value t49860 = x_28185; (num(t49860) - num(({ const Value t49859[] = {get(K2_28159, NM(103), SITE(31454)), Value(30.0)}; call(PX_28163, undefined, t49859, uint32_t(2)); }))); }); (t49861 * num(add(zf_28186, dz_28171))); }) / num(f3_28170)))); })}; call(G.far3_1114, undefined, t49858, uint32_t(2)); }));
} }
if (less(({ const Value t49863 = world_28162; ({ const Value t49864[] = {({ Value t49868 = get(K2_28159, NM(103), SITE(31455)); add(t49868, Value((({ double t49867 = ({ Value t49866 = x_28185; (num(t49866) - num(({ const Value t49865[] = {get(K2_28159, NM(103), SITE(31456)), Value(30.0)}; call(PX_28163, undefined, t49865, uint32_t(2)); }))); }); (t49867 * num(add(Value(120.0), dz_28171))); }) / num(f3_28170)))); })}; invoke(t49863, NM(42), SITE(31457), t49864, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_28186 = Value(78.0));
}
if (less(zf_28186, Value(84.0), 1)) {
(void)(any2_28175 = true);
}
(void)({ const Value t49869 = top3_28173; ({ const Value t49870[] = {listed({x_28185, ({ const Value t49871[] = {get(R6_28172, NM(677), SITE(31458)), zf_28186}; call(PY_28164, undefined, t49871, uint32_t(2)); })})}; invoke(t49869, NM(2), SITE(31459), t49870, uint32_t(1)); }); });
}
} }
if (!any2_28175) {
return undefined;
}
Value y12_28176 = ({ const Value t49872[] = {get(R6_28172, NM(677), SITE(31460)), Value(78.0)}; call(PY_28164, undefined, t49872, uint32_t(2)); }); double y02_28177 = num(({ const Value t49873 = global(NM(14), SITE(31461)); ({ Arr* t49874 = array(1); spread(t49874, ({ const Value t49875 = top3_28173; ({ const Value t49876[] = {Value(function(w3125, "", 1, {}, 2))}; invoke(t49875, NM(16), SITE(31462), t49876, uint32_t(1)); }); })); const Value t49874r = invoke(t49873, NM(134), SITE(31463), t49874->a, uint32_t(t49874->n)); keep(t49874); t49874r; }); })); Value g_28178 = ({ const Value t49877 = c2_28160; ({ const Value t49878[] = {Value(0.0), Value(y02_28177), Value(0.0), Value(Jmax(num(y12_28176), (y02_28177 + 4.0)))}; invoke(t49877, NM(301), SITE(31464), t49878, uint32_t(4)); }); }); Value wood5_28179 = ({ const Value t49879[] = {({ const Value t49880[] = {Value(500.0), ({ const Value t49881 = L5_28161; ({ const Value t49882[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49881, NM(193), SITE(31465), t49882, uint32_t(1)); }); })}; call(tone3_28167, undefined, t49880, uint32_t(2)); }), get(L5_28161, NM(104), SITE(31466)), Value(0.3)}; call(mixc18_28166, undefined, t49879, uint32_t(3)); }); Value sky3_28180 = ({ const Value t49883[] = {get(L5_28161, NM(13), SITE(31467)), get(L5_28161, NM(506), SITE(31468)), Value(0.7)}; call(mixc18_28166, undefined, t49883, uint32_t(3)); }); Value deep4_28181 = ({ const Value t49884[] = {sky3_28180, ({ const Value t49885 = L5_28161; ({ const Value t49886[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49885, NM(193), SITE(31469), t49886, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_28166, undefined, t49884, uint32_t(3)); });
(void)({ const Value t49887 = g_28178; ({ const Value t49888[] = {Value(0.0), ({ const Value t49889[] = {({ const Value t49890[] = {wood5_28179, deep4_28181, Value(0.3)}; call(mixc18_28166, undefined, t49890, uint32_t(3)); })}; call(css12_28165, undefined, t49889, uint32_t(1)); })}; invoke(t49887, NM(45), SITE(31470), t49888, uint32_t(2)); }); });
(void)({ const Value t49891 = g_28178; ({ const Value t49892[] = {Value(0.28), ({ const Value t49893[] = {({ const Value t49894[] = {wood5_28179, deep4_28181, Value(0.75)}; call(mixc18_28166, undefined, t49894, uint32_t(3)); })}; call(css12_28165, undefined, t49893, uint32_t(1)); })}; invoke(t49891, NM(45), SITE(31471), t49892, uint32_t(2)); }); });
(void)({ const Value t49895 = g_28178; ({ const Value t49896[] = {Value(0.7), ({ const Value t49897[] = {deep4_28181}; call(css12_28165, undefined, t49897, uint32_t(1)); })}; invoke(t49895, NM(45), SITE(31472), t49896, uint32_t(2)); }); });
(void)({ const Value t49898 = g_28178; ({ const Value t49899[] = {Value(1.0), ({ const Value t49900[] = {({ const Value t49901[] = {deep4_28181, get(L5_28161, NM(104), SITE(31473)), Value(0.3)}; call(mixc18_28166, undefined, t49901, uint32_t(3)); })}; call(css12_28165, undefined, t49900, uint32_t(1)); })}; invoke(t49898, NM(45), SITE(31474), t49899, uint32_t(2)); }); });
(void)f3126(c2_28160, top3_28173, y12_28176);
(void)({ const Value t49902 = g_28178; set(c2_28160, NM(27), t49902, SITE(31475)); t49902; });
(void)({ const Value t49903 = c2_28160; invoke(t49903, NM(204), SITE(31476), nullptr, uint32_t(0)); });
(void)f472(K2_28159, 0.7);
(void)({ const Value t49904 = c2_28160; invoke(t49904, NM(119), SITE(31477), nullptr, uint32_t(0)); });
(void)({ const Value t49905 = top3_28173; ({ const Value t49906[] = {Value(function(w3127, "", 2, {c2_28160}, 2))}; invoke(t49905, NM(21), SITE(31478), t49906, uint32_t(1)); }); });
(void)({ const Value t49909 = ({ const Value t49907[] = {({ const Value t49908[] = {get(K2_28159, NM(49), SITE(31479)), wood5_28179, Value(0.3)}; call(mixc18_28166, undefined, t49908, uint32_t(3)); }), Value(0.6)}; call(css12_28165, undefined, t49907, uint32_t(2)); }); set(c2_28160, NM(289), t49909, SITE(31480)); t49909; });
(void)({ const double t49910 = 0.9; set(c2_28160, NM(290), Value(t49910), SITE(31481)); t49910; });
(void)({ const Value t49911 = c2_28160; invoke(t49911, NM(291), SITE(31482), nullptr, uint32_t(0)); });
(void)({ const Value t49912 = c2_28160; invoke(t49912, NM(35), SITE(31483), nullptr, uint32_t(0)); });
(void)f3126(c2_28160, top3_28173, y12_28176);
(void)({ const Value t49913 = c2_28160; invoke(t49913, NM(121), SITE(31484), nullptr, uint32_t(0)); });
(void)({ const Value t49914[] = {K2_28159, made(SHAPE(525), {get(R6_28172, NM(677), SITE(31485)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7376, undefined, t49914, uint32_t(2)); });
(void)({ const Value t49915 = c2_28160; invoke(t49915, NM(119), SITE(31486), nullptr, uint32_t(0)); });
double T6_28183 = (num(get(K2_28159, NM(507), SITE(31487))) * 0.5);
for (Walk t49916(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49916.next();) { Value zz_28194 = t49916.now();
{
double G23_28195 = (46.0 + (num(zz_28194) * 0.2)); double m3_28196 = (num(f3_28170) / num(add(zz_28194, dz_28171))); Value y_28197 = ({ const Value t49917[] = {get(R6_28172, NM(677), SITE(31488)), zz_28194}; call(PY_28164, undefined, t49917, uint32_t(2)); });
{ double i_28198 = (std::floor(((({ Value t49919 = get(K2_28159, NM(103), SITE(31489)); (num(t49919) - ((40.0 * num(zz_28194)) / 30.0)); }) - T6_28183) / G23_28195)) - 1.0);
for (; ({ double t49921 = i_28198; (t49921 <= (std::ceil(((num(({ Value t49920 = get(K2_28159, NM(103), SITE(31490)); add(t49920, Value(((60.0 * num(zz_28194)) / 30.0))); })) - T6_28183) / G23_28195)) + 1.0)); }); (i_28198 = (i_28198 + 1.0))) {
{
if (less(({ const Value t49922[] = {get(world_28162, NM(516), SITE(31491)), Value(1460.0), Value(i_28198), zz_28194}; call(G.hash_268, undefined, t49922, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28199 = ((num(({ double t49924 = i_28198; add(Value(t49924), ({ const Value t49923[] = {get(world_28162, NM(516), SITE(31492)), Value(1461.0), Value(i_28198), zz_28194}; call(G.hash_268, undefined, t49923, uint32_t(4)); })); })) * G23_28195) + T6_28183); Value x_28200 = ({ const Value t49925[] = {Value(X_28199), zz_28194}; call(PX_28163, undefined, t49925, uint32_t(2)); }); double w_28201 = ((1.6 + (5.0 * num(({ const Value t49926[] = {get(world_28162, NM(516), SITE(31493)), Value(1462.0), Value(i_28198), zz_28194}; call(G.hash_268, undefined, t49926, uint32_t(4)); })))) * m3_28196);
if ((less(x_28200, Value((num(get(box11_28168, NM(7), SITE(31494))) - 60.0)), 0) || less(x_28200, add(right3_28169, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49927 = c2_28160; ({ const Value t49928[] = {add(x_28200, Value(w_28201)), y_28197}; invoke(t49927, NM(326), SITE(31495), t49928, uint32_t(2)); }); });
(void)({ const Value t49929 = c2_28160; ({ const Value t49930[] = {x_28200, y_28197, Value(w_28201), Value(Jmax(0.9, (0.2 * m3_28196))), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t49929, NM(324), SITE(31496), t49930, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49935 = ({ const Value t49931[] = {({ const Value t49932[] = {({ const Value t49933 = L5_28161; ({ const Value t49934[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49933, NM(193), SITE(31497), t49934, uint32_t(1)); }); }), get(L5_28161, NM(104), SITE(31498)), Value(0.25)}; call(mixc18_28166, undefined, t49932, uint32_t(3)); }), Value(0.9)}; call(css12_28165, undefined, t49931, uint32_t(2)); }); set(c2_28160, NM(27), t49935, SITE(31499)); t49935; });
(void)({ const Value t49936 = c2_28160; invoke(t49936, NM(204), SITE(31500), nullptr, uint32_t(0)); });
(void)({ const Value t49937 = c2_28160; invoke(t49937, NM(40), SITE(31501), nullptr, uint32_t(0)); });
return undefined;
}
// function 105774
Value w3256(const Call& c) { (void)c;   const Value w_29376 = c.fn->held_()[0];  Value __29393 = c[0]; Value e_29394 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29394) * (num(w_29376) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29394) * (num(w_29376) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 105842
Value w3263(const Call& c) { (void)c;   const double a2_29444 = num(c.fn->held_()[0]);  Value __29446 = c[0]; Value k_29447 = c[1]; 
return listed({listed({Value(((a2_29444 + 0.3) + (num(k_29447) * 0.4))), Value(0.2)}), listed({Value(((a2_29444 + 0.3) + (num(k_29447) * 0.4))), Value(2.6)})});
}
// r4 111639
Value f3323(double n3_30018, Value world_30000, Box* i_30012) { Globals& G = *now_; 
return ({ const Value t53748[] = {get(world_30000, NM(516), SITE(33684)), Value((2360.0 + n3_30018)), i_30012->v}; call(G.hash_268, undefined, t53748, uint32_t(3)); });
}
// boards9 112245
Value f3354(Value K2_30287, Value n3_30288, Value z_30289, Value i0_30290, Value N8_30291, Value x02_30292, Value dx_30293, Value SP_30294, Value Y_30295) { Globals& G = *now_; 
const Value t54336 = K2_30287; needObject(t54336); Value c2_30296 = get(t54336, NM(186), SITE(33971)); Value css12_30297 = get(t54336, NM(479), SITE(33972)); Value mixc18_30298 = get(t54336, NM(480), SITE(33973)); Value L5_30299 = get(t54336, NM(207), SITE(33974)); Value tone3_30300 = get(t54336, NM(372), SITE(33975)); Value world_30301 = get(t54336, NM(515), SITE(33976)); Value f3_30302 = get(t54336, NM(116), SITE(33977)); Value dz_30303 = get(t54336, NM(517), SITE(33978)); Value PX_30304 = get(t54336, NM(523), SITE(33979)); Value PY_30305 = get(t54336, NM(524), SITE(33980)); double m3_30306 = (num(f3_30302) / num(add(z_30289, dz_30303))); double F6_30307 = 260.0; Value sd_30308 = get(world_30301, NM(516), SITE(33981)); double D11_30309 = (less(z_30289, Value(200.0), 1) ? 5.0 : 2.6); double a2_30311 = std::floor(((num(i0_30290) * num(dx_30293)) / D11_30309)); double b_30312 = std::ceil(((num(add(i0_30290, N8_30291)) * num(dx_30293)) / D11_30309));
for (Walk t54337(listed({Value(1.0), Value(0.0)})); t54337.next();) { Value pale2_30314 = t54337.now();
{
Value post2_30315 = Value(array()); Value rail4_30316 = Value(array());
{ double i_30318 = a2_30311;
for (; (i_30318 < b_30312); (i_30318 = (i_30318 + 1.0))) {
{
double X_30319 = (i_30318 * D11_30309); double j_30320 = std::floor((X_30319 / F6_30307));
if (((((!equal(Value((less(({ const Value t54339[] = {sd_30308, add(Value(1770.0), n3_30288), Value(j_30320)}; call(G.hash_268, undefined, t54339, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30314) || less(({ const Value t54340[] = {sd_30308, add(Value(1773.0), n3_30288), Value(j_30320)}; call(G.hash_268, undefined, t54340, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54341[] = {K2_30287, Value(X_30319), TX(2253)}; call(G.share6_3538, undefined, t54341, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30289, Value(130.0), 0) && !truthy(({ const Value t54342 = K2_30287; ({ const Value t54343[] = {Value(X_30319), Value(24.0)}; invoke(t54342, NM(530), SITE(33982), t54343, uint32_t(2)); }); })))) || less(({ const Value t54344 = get(K2_30287, NM(104), SITE(33983)); ({ const Value t54345[] = {Value(X_30319), z_30289}; invoke(t54344, NM(531), SITE(33984), t54345, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30321 = ({ const Value t54346[] = {Value(X_30319), z_30289}; call(PX_30304, undefined, t54346, uint32_t(2)); }); Value y_30322 = f3355(X_30319, PY_30305, K2_30287, z_30289);
if ((less(x_30321, Value((num(get(get(K2_30287, NM(488), SITE(33985)), NM(7), SITE(33986))) - 20.0)), 0) || less(x_30321, add(get(K2_30287, NM(526), SITE(33987)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54347 = post2_30315; ({ const Value t54348[] = {listed({x_30321, y_30322})}; invoke(t54347, NM(2), SITE(33988), t54348, uint32_t(1)); }); });
if ((less(({ const Value t54349[] = {sd_30308, add(Value(1776.0), n3_30288), Value(double(i32(i_30318) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54349, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54350 = K2_30287; ({ const Value t54351[] = {Value((X_30319 + D11_30309)), Value(24.0)}; invoke(t54350, NM(530), SITE(33989), t54351, uint32_t(2)); }); })) && less(z_30289, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54352 = rail4_30316; ({ const Value t54353[] = {listed({x_30321, y_30322, ({ const Value t54354[] = {Value((X_30319 + D11_30309)), z_30289}; call(PX_30304, undefined, t54354, uint32_t(2)); }), f3355((X_30319 + D11_30309), PY_30305, K2_30287, z_30289)})}; invoke(t54352, NM(2), SITE(33990), t54353, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30315, SITE(33991)))) {
continue;
}
Value col_30317 = ({ const Value t54355[] = {({ const Value t54356[] = {z_30289, ({ const Value t54357 = L5_30299; ({ const Value t54358[] = {(truthy(pale2_30314) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54357, NM(193), SITE(33992), t54358, uint32_t(1)); }); })}; call(tone3_30300, undefined, t54356, uint32_t(2)); }), get(L5_30299, NM(104), SITE(33993)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30299, NM(502), SITE(33994)))))))}; call(mixc18_30298, undefined, t54355, uint32_t(3)); });
(void)({ const Value t54359 = c2_30296; invoke(t54359, NM(119), SITE(33995), nullptr, uint32_t(0)); });
for (Walk t54360(rail4_30316); t54360.next();) { const Value t54361 = listOf(t54360.now()); Value x_30323 = element(t54361, 0.0); Value y_30324 = element(t54361, 1.0); Value x2_30325 = element(t54361, 2.0); Value y2_30326 = element(t54361, 3.0);
for (Walk t54362((less(z_30289, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54362.next();) { Value h4_30327 = t54362.now();
{
(void)({ const Value t54363 = c2_30296; ({ const Value t54364[] = {x_30323, Value((num(y_30324) - (num(h4_30327) * m3_30306)))}; invoke(t54363, NM(326), SITE(33996), t54364, uint32_t(2)); }); });
(void)({ const Value t54365 = c2_30296; ({ const Value t54366[] = {x2_30325, Value((num(y2_30326) - (num(h4_30327) * m3_30306)))}; invoke(t54365, NM(276), SITE(33997), t54366, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54368 = ({ const Value t54367[] = {col_30317, Value(0.95)}; call(css12_30297, undefined, t54367, uint32_t(2)); }); set(c2_30296, NM(289), t54368, SITE(33998)); t54368; });
(void)({ const double t54369 = Jmax(0.8, (0.15 * m3_30306)); set(c2_30296, NM(290), Value(t54369), SITE(33999)); t54369; });
(void)({ const Value t54370 = c2_30296; invoke(t54370, NM(291), SITE(34000), nullptr, uint32_t(0)); });
(void)({ const Value t54371 = c2_30296; invoke(t54371, NM(119), SITE(34001), nullptr, uint32_t(0)); });
for (Walk t54372(post2_30315); t54372.next();) { const Value t54373 = listOf(t54372.now()); Value x_30328 = element(t54373, 0.0); Value y_30329 = element(t54373, 1.0);
{
(void)({ const Value t54374 = c2_30296; ({ const Value t54375[] = {x_30328, y_30329}; invoke(t54374, NM(326), SITE(34002), t54375, uint32_t(2)); }); });
(void)({ const Value t54376 = c2_30296; ({ const Value t54377[] = {x_30328, Value((num(y_30329) - (1.5 * m3_30306)))}; invoke(t54376, NM(276), SITE(34003), t54377, uint32_t(2)); }); });
}
}
(void)({ const double t54378 = Jmax(0.9, (0.14 * m3_30306)); set(c2_30296, NM(290), Value(t54378), SITE(34004)); t54378; });
(void)({ const Value t54379 = c2_30296; invoke(t54379, NM(291), SITE(34005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// either3 112279
Value f3357(Value k_30342, Value A3_30339, Value B14_30340) { 
return ({ const Value t54394 = element(A3_30339, k_30342); truthy(t54394) ? t54394 : element(B14_30340, k_30342); });
}
// works 117842
Value f3522(Value K2_31487, Value Q6_31488, Value U2_31489) { 
const Value t57269 = K2_31487; needObject(t57269); Value time_31490 = get(t57269, NM(507), SITE(35742)); Value out10_31491 = Value(array());
(void)({ const Value t57270 = U2_31489; ({ const Value t57271[] = {Value(56.0), Value(26.0), Value(function(w3523, "", 2, {U2_31489, out10_31491, K2_31487, Q6_31488}, 2))}; invoke(t57270, NM(1743), SITE(35743), t57271, uint32_t(3)); }); });
(void)({ const Value t57272 = U2_31489; ({ const Value t57273[] = {Value(58.0), Value(34.0), Value(function(w3527, "", 2, {U2_31489, out10_31491, K2_31487, Q6_31488}, 2))}; invoke(t57272, NM(1743), SITE(35744), t57273, uint32_t(3)); }); });
(void)({ const Value t57274 = out10_31491; ({ const Value t57275[] = {listed({Value(58.2), Value(function(w3529, "", 0, {K2_31487, Q6_31488, U2_31489}, 2))}), listed({Value(48.0), Value(function(w3530, "", 0, {K2_31487, Q6_31488}, 2))}), listed({Value(51.4), Value(function(w3531, "", 0, {K2_31487, Q6_31488}, 2))})}; invoke(t57274, NM(2), SITE(35745), t57275, uint32_t(3)); }); });
return out10_31491;
}
Value w3522(const Call& c) { (void)c;  return Value(f3522(c[0], c[1], c[2])); }
// function 118447
Value w3581(const Call& c) { (void)c;   const Value PX_31894 = c.fn->held_()[0]; const double TZ2_31902 = num(c.fn->held_()[1]); const Value PY_31895 = c.fn->held_()[2];  const Value t58418 = listOf(c[0]); Value X_31916 = element(t58418, 0.0); Value H7_31917 = element(t58418, 1.0); 
return listed({({ const Value t58419[] = {X_31916, Value(TZ2_31902)}; call(PX_31894, undefined, t58419, uint32_t(2)); }), ({ const Value t58420[] = {H7_31917, Value(TZ2_31902)}; call(PY_31895, undefined, t58420, uint32_t(2)); })});
}
// r4 118835
Value f3637(Value i_32201, Value seed2_32192, Value k_32196, double n3_32197) { Globals& G = *now_; 
return ({ const Value t59001[] = {seed2_32192, add(Value((7900.0 + (num(k_32196) * 20.0))), i_32201), Value(n3_32197)}; call(G.hash_268, undefined, t59001, uint32_t(3)); });
}
Value w3637(const Call& c) { (void)c; const Value seed2_32192 = c.fn->held_()[0]; const Value k_32196 = c.fn->held_()[1]; const double n3_32197 = num(c.fn->held_()[2]); return Value(f3637(c[0], seed2_32192, k_32196, n3_32197)); }
// earth 118895
Value f3643(Value c2_32245, double r4_32246, Value li_32247) { Globals& G = *now_; 
(void)({ const Value t59065 = c2_32245; invoke(t59065, NM(35), SITE(36866), nullptr, uint32_t(0)); });
Value h4_32248 = ({ const Value t59066 = c2_32245; ({ const Value t59067[] = {Value(0.0), Value(0.0), Value((r4_32246 * 0.9)), Value(0.0), Value(0.0), Value((r4_32246 * 1.35))}; invoke(t59066, NM(44), SITE(36867), t59067, uint32_t(6)); }); });
(void)({ const Value t59068 = h4_32248; ({ const Value t59069[] = {Value(0.0), ({ const Value t59070[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2578, undefined, t59070, uint32_t(2)); })}; invoke(t59068, NM(45), SITE(36868), t59069, uint32_t(2)); }); });
(void)({ const Value t59071 = h4_32248; ({ const Value t59072[] = {Value(1.0), ({ const Value t59073[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2578, undefined, t59073, uint32_t(2)); })}; invoke(t59071, NM(45), SITE(36869), t59072, uint32_t(2)); }); });
(void)({ const Value t59074 = h4_32248; set(c2_32245, NM(27), t59074, SITE(36870)); t59074; });
(void)({ const Value t59075 = c2_32245; ({ const Value t59076[] = {Value(((-r4_32246) * 1.4)), Value(((-r4_32246) * 1.4)), Value((r4_32246 * 2.8)), Value((r4_32246 * 2.8))}; invoke(t59075, NM(46), SITE(36871), t59076, uint32_t(4)); }); });
(void)({ const Value t59077[] = {c2_32245, Value(r4_32246)}; call(G.round10_3761, undefined, t59077, uint32_t(2)); });
(void)({ const Value t59078 = c2_32245; invoke(t59078, NM(35), SITE(36872), nullptr, uint32_t(0)); });
(void)({ const Value t59079 = c2_32245; invoke(t59079, NM(121), SITE(36873), nullptr, uint32_t(0)); });
(void)({ const Value t59081 = ({ const Value t59080[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2578, undefined, t59080, uint32_t(1)); }); set(c2_32245, NM(27), t59081, SITE(36874)); t59081; });
(void)({ const Value t59082 = c2_32245; ({ const Value t59083[] = {Value((-r4_32246)), Value((-r4_32246)), Value((2.0 * r4_32246)), Value((2.0 * r4_32246))}; invoke(t59082, NM(46), SITE(36875), t59083, uint32_t(4)); }); });
for (Walk t59084(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t59084.next();) { const Value t59085 = listOf(t59084.now()); Value x_32249 = element(t59085, 0.0); Value y_32250 = element(t59085, 1.0); Value w_32251 = element(t59085, 2.0); Value hh_32252 = element(t59085, 3.0); Value a2_32253 = element(t59085, 4.0); Value col_32254 = element(t59085, 5.0);
{
(void)({ const Value t59086 = c2_32245; invoke(t59086, NM(119), SITE(36876), nullptr, uint32_t(0)); });
{ double i_32255 = 0.0;
for (; (i_32255 <= 18.0); (i_32255 = (i_32255 + 1.0))) {
{
double t_32256 = ({ double t59088 = (i_32255 / 18.0); (t59088 * G.TAU50_3750); }); double k_32257 = (1.0 + (0.28 * num(({ const Value t59089[] = {Value(77.0), Value(double(i32((num(x_32249) * 90.0)) | i32(0.0))), Value((Jmod(i_32255, 18.0) * 0.8))}; call(G.noise_269, undefined, t59089, uint32_t(3)); }))));
double px3_32258 = (({ Value t59090 = add(x_32249, Value((((std::cos(t_32256) * num(w_32251)) * k_32257) * std::cos(num(a2_32253))))); (num(t59090) - (((std::sin(t_32256) * num(hh_32252)) * k_32257) * std::sin(num(a2_32253)))); }) * r4_32246); double py2_32259 = (num(({ Value t59091 = add(y_32250, Value((((std::cos(t_32256) * num(w_32251)) * k_32257) * std::sin(num(a2_32253))))); add(t59091, Value((((std::sin(t_32256) * num(hh_32252)) * k_32257) * std::cos(num(a2_32253))))); })) * r4_32246);
if (truthy(i_32255)) { (void)({ const Value t59092 = c2_32245; ({ const Value t59093[] = {Value(px3_32258), Value(py2_32259)}; invoke(t59092, NM(276), SITE(36877), t59093, uint32_t(2)); }); });
 } else { (void)({ const Value t59094 = c2_32245; ({ const Value t59095[] = {Value(px3_32258), Value(py2_32259)}; invoke(t59094, NM(326), SITE(36878), t59095, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t59097 = ({ const Value t59096[] = {col_32254, Value(0.9)}; call(G.css2_2578, undefined, t59096, uint32_t(2)); }); set(c2_32245, NM(27), t59097, SITE(36879)); t59097; });
(void)({ const Value t59098 = c2_32245; invoke(t59098, NM(204), SITE(36880), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59099 = TX(225); set(c2_32245, NM(325), t59099, SITE(36881)); t59099; });
{ double i_32260 = 0.0;
for (; (i_32260 < 15.0); (i_32260 = (i_32260 + 1.0))) {
{
double y_32261 = (((num(({ const Value t59101[] = {Value(5.0), Value(i_32260)}; call(G.hash_268, undefined, t59101, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32262 = (((num(({ const Value t59102[] = {Value(6.0), Value(i_32260)}; call(G.hash_268, undefined, t59102, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32263 = (0.16 + (0.34 * num(({ const Value t59103[] = {Value(7.0), Value(i_32260)}; call(G.hash_268, undefined, t59103, uint32_t(2)); }))));
(void)({ const Value t59104 = c2_32245; invoke(t59104, NM(119), SITE(36882), nullptr, uint32_t(0)); });
(void)({ const Value t59105 = c2_32245; ({ const Value t59106[] = {Value(((x_32262 - w_32263) * r4_32246)), Value(((y_32261 + 0.04) * r4_32246))}; invoke(t59105, NM(326), SITE(36883), t59106, uint32_t(2)); }); });
(void)({ const Value t59107 = c2_32245; ({ const Value t59108[] = {Value((x_32262 * r4_32246)), Value(((y_32261 - 0.12) * r4_32246)), Value(((x_32262 + w_32263) * r4_32246)), Value(((y_32261 + (0.1 * (num(({ const Value t59109[] = {Value(8.0), Value(i_32260)}; call(G.hash_268, undefined, t59109, uint32_t(2)); })) - 0.4))) * r4_32246))}; invoke(t59107, NM(327), SITE(36884), t59108, uint32_t(4)); }); });
(void)({ const Value t59112 = ({ const Value t59110[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t59111[] = {Value(9.0), Value(i_32260)}; call(G.hash_268, undefined, t59111, uint32_t(2)); })))))}; call(G.css2_2578, undefined, t59110, uint32_t(2)); }); set(c2_32245, NM(289), t59112, SITE(36885)); t59112; });
(void)({ const double t59114 = ((0.05 + (0.09 * num(({ const Value t59113[] = {Value(10.0), Value(i_32260)}; call(G.hash_268, undefined, t59113, uint32_t(2)); })))) * r4_32246); set(c2_32245, NM(290), Value(t59114), SITE(36886)); t59114; });
(void)({ const Value t59115 = c2_32245; invoke(t59115, NM(291), SITE(36887), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59116 = c2_32245; invoke(t59116, NM(40), SITE(36888), nullptr, uint32_t(0)); });
(void)({ const Value t59117[] = {c2_32245, Value(r4_32246), li_32247, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7900, undefined, t59117, uint32_t(5)); });
(void)({ const Value t59118 = c2_32245; invoke(t59118, NM(40), SITE(36889), nullptr, uint32_t(0)); });
(void)({ const Value t59119 = c2_32245; invoke(t59119, NM(35), SITE(36890), nullptr, uint32_t(0)); });
(void)({ const Value t59120 = c2_32245; ({ const Value t59121[] = {element(li_32247, 0.0)}; invoke(t59120, NM(279), SITE(36891), t59121, uint32_t(1)); }); });
(void)({ const Value t59122 = c2_32245; invoke(t59122, NM(119), SITE(36892), nullptr, uint32_t(0)); });
(void)({ const Value t59123 = c2_32245; ({ const Value t59124[] = {Value(0.0), Value(0.0), Value(r4_32246), Value((-1.2)), Value(1.2)}; invoke(t59123, NM(275), SITE(36893), t59124, uint32_t(5)); }); });
(void)({ const Value t59126 = ({ const Value t59125[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2578, undefined, t59125, uint32_t(2)); }); set(c2_32245, NM(289), t59126, SITE(36894)); t59126; });
(void)({ const double t59127 = 0.9; set(c2_32245, NM(290), Value(t59127), SITE(36895)); t59127; });
(void)({ const Value t59128 = c2_32245; invoke(t59128, NM(291), SITE(36896), nullptr, uint32_t(0)); });
(void)({ const Value t59129 = c2_32245; invoke(t59129, NM(40), SITE(36897), nullptr, uint32_t(0)); });
return undefined;
}
// function 119838
Value w3686(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32710 = c.fn->held_()[0]; const double i_32711 = num(c.fn->held_()[1]);   
Value l_32712 = Value(array()); Value u_32713 = ({ const Value t60092[] = {q2_32710, Value(i_32711)}; call(G.role_3783, undefined, t60092, uint32_t(2)); }); double n3_32714 = (equal(u_32713, Value(3.0)) ? 5.0 : (equal(u_32713, Value(4.0)) ? 2.0 : 1.0)); Value a2_32715 = add(element(get(q2_32710, NM(1718), SITE(37428)), i_32711), Value(7.0)); double w_32716 = (({ Value t60093 = element(get(q2_32710, NM(1718), SITE(37429)), (i_32711 + 1.0)); (num(t60093) - num(element(get(q2_32710, NM(1718), SITE(37430)), i_32711))); }) - 14.0); double sd_32717 = ((num(({ const Value t60094[] = {q2_32710}; call(G.sum2_3795, undefined, t60094, uint32_t(1)); })) * 10.0) + i_32711);
{ Box* e_32718 = box(Value(0.0));
for (bool t60095 = false;; t60095 = true) { if (t60095) { e_32718 = box(e_32718->v); (e_32718->v = Value((num(e_32718->v) + 1.0)));
 } if (!less(e_32718->v, Value(n3_32714), 0)) break;
{
Value X_32720 = add(a2_32715, Value(((w_32716 * num(({ Value t60096 = add(e_32718->v, Value(0.2)); add(t60096, Value((0.6 * num(f3687(1.0, sd_32717, e_32718))))); }))) / n3_32714)));
(void)({ const Value t60097 = l_32712; ({ const Value t60098[] = {made(SHAPE(591), {X_32720, Value((37.1 + (0.4 * num(f3687(2.0, sd_32717, e_32718))))), Value(std::floor((num(f3687(3.0, sd_32717, e_32718)) * 1000000.0))), Value((less(f3687(4.0, sd_32717, e_32718), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32713, Value(3.0), 0) || (equal(u_32713, Value(3.0)) && (Jmod(num(e_32718->v), 2.0) == 0.0)))), (equal(u_32713, Value(3.0)) ? ({ Value t60099 = listed({TX(635), TX(637), TX(1213), TX(636), TX(635)}); element(t60099, e_32718->v); }) : ({ Value t60100 = listed({TX(1380), TX(1213), TX(929), TX(117)}); element(t60100, std::floor((4.0 * num(f3687(5.0, sd_32717, e_32718))))); })), Value((equal(u_32713, Value(3.0)) && equal(e_32718->v, Value(1.0)))), Value(equal(u_32713, Value(4.0)))})}; invoke(t60097, NM(2), SITE(37431), t60098, uint32_t(1)); }); });
if ((equal(u_32713, Value(3.0)) && equal(e_32718->v, Value(0.0)))) {
(void)({ const Value t60101 = l_32712; ({ const Value t60102[] = {made(SHAPE(592), {add(X_32720, Value(1.1)), Value(37.3), Value(std::floor((num(f3687(6.0, sd_32717, e_32718)) * 1000000.0))), Value((-1.0)), TX(635)})}; invoke(t60101, NM(2), SITE(37432), t60102, uint32_t(1)); }); });
}
if ((equal(u_32713, Value(3.0)) && equal(e_32718->v, Value(3.0)))) {
(void)({ const Value t60103 = l_32712; ({ const Value t60104[] = {made(SHAPE(593), {Value((num(X_32720) - 1.0)), Value(37.2), Value(std::floor((num(f3687(7.0, sd_32717, e_32718)) * 1000000.0))), Value(1.0), TX(637), Value(1.0)})}; invoke(t60103, NM(2), SITE(37433), t60104, uint32_t(1)); }); });
}
}
} }
return l_32712;
}
// pet 120887
Value f3715(Value K2_32909, Value X_32910, double z_32911, Value kind3_32912, double id_32913, Value o_32914) { Globals& G = *now_; if (missing(o_32914)) o_32914 = Value(object()); 
Value B14_32915 = element(G.BEASTS_2038, kind3_32912); Value q2_32916 = ({ const Value t60565[] = {Value(id_32913)}; call(G.coat_2067, undefined, t60565, uint32_t(1)); }); Value t_32917 = ({ const Value t60566[] = {K2_32909}; call(G.tone__3868, undefined, t60566, uint32_t(1)); }); double m3_32918 = ({ Value t60567 = get(K2_32909, NM(116), SITE(37711)); (num(t60567) / num(add(Value(z_32911), get(K2_32909, NM(517), SITE(37712))))); }); Value l_32919 = ({ const Value t60568 = element(G.COATS_2191, kind3_32912); truthy(t60568) ? t60568 : listed({TX(517)}); });
if (!truthy(({ const Value t60569[] = {B14_32915}; call(G.DRESS_2066, undefined, t60569, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t60598 = get(K2_32909, NM(186), SITE(37713)); Value t60599 = ({ const Value t60570 = K2_32909; ({ const Value t60571[] = {X_32910, Value(z_32911)}; invoke(t60570, NM(523), SITE(37714), t60571, uint32_t(2)); }); }); double t60600 = ({ Value t60579 = add(({ const Value t60572 = K2_32909; ({ const Value t60573[] = {((z_32911 < 52.0) ? ({ const Value t60574 = get(K2_32909, NM(515), SITE(37715)); ({ const Value t60575[] = {X_32910}; invoke(t60574, NM(42), SITE(37716), t60575, uint32_t(1)); }); }) : ({ const Value t60576 = get(K2_32909, NM(104), SITE(37717)); ({ const Value t60577[] = {X_32910, Value(z_32911)}; invoke(t60576, NM(81), SITE(37718), t60577, uint32_t(2)); }); })), Value(z_32911)}; invoke(t60572, NM(524), SITE(37719), t60573, uint32_t(2)); }); }), Value(1.0)); (num(t60579) - (num(({ const Value t60578 = get(o_32914, NM(145), SITE(37720)); truthy(t60578) ? t60578 : Value(0.0); })) * m3_32918)); }); f1173(t60598, kind3_32912, t60599, Value(t60600), Value(m3_32918), ({ Obj* t60580 = object(8); t60580->put(NM(4), Value(0.75)); t60580->put(NM(49), ({ const Value t60581 = K2_32909; ({ const Value t60582[] = {get(K2_32909, NM(49), SITE(37721)), Value(0.7)}; invoke(t60581, NM(479), SITE(37722), t60582, uint32_t(2)); }); })); t60580->put(NM(999), Value(((num(get(K2_32909, NM(507), SITE(37723))) * 5.0) + id_32913))); copyInto(t60580, o_32914); t60580->put(NM(204), ({ const Value t60583[] = {get(q2_32916, NM(178), SITE(37724))}; call(t_32917, undefined, t60583, uint32_t(1)); })); t60580->put(NM(239), ({ const Value t60584 = K2_32909; ({ const Value t60585[] = {({ const Value t60586 = K2_32909; ({ const Value t60587[] = {({ const Value t60588 = get(K2_32909, NM(207), SITE(37725)); ({ const Value t60589[] = {({ const Value t60591 = ({ const Value t60590[] = {get(q2_32916, NM(178), SITE(37726))}; call(G.hx6_3869, undefined, t60590, uint32_t(1)); }); ({ const Value t60592[] = {Value(function(w3716, "", 1, {}, 2))}; invoke(t60591, NM(16), SITE(37727), t60592, uint32_t(1)); }); })}; invoke(t60588, NM(193), SITE(37728), t60589, uint32_t(1)); }); }), get(get(K2_32909, NM(207), SITE(37729)), NM(104), SITE(37730)), Value((0.2 * num(get(get(K2_32909, NM(207), SITE(37731)), NM(65), SITE(37732)))))}; invoke(t60586, NM(480), SITE(37733), t60587, uint32_t(3)); }); })}; invoke(t60584, NM(479), SITE(37734), t60585, uint32_t(1)); }); })); t60580->put(NM(255), ({ const Value t60593[] = {element(l_32919, Jmod(id_32913, num(lengthOf(l_32919, SITE(37735)))))}; call(t_32917, undefined, t60593, uint32_t(1)); })); t60580->put(NM(896), made(SHAPE(370), {({ const Value t60594[] = {get(q2_32916, NM(408), SITE(37736))}; call(t_32917, undefined, t60594, uint32_t(1)); }), ({ const Value t60595[] = {get(q2_32916, NM(790), SITE(37737))}; call(t_32917, undefined, t60595, uint32_t(1)); }), ({ const Value t60597 = get(q2_32916, NM(348), SITE(37738)); !truthy(t60597) ? t60597 : ({ const Value t60596[] = {get(q2_32916, NM(348), SITE(37739))}; call(t_32917, undefined, t60596, uint32_t(1)); }); })})); Value{t60580}; })); });
return undefined;
}
// zn 123803
double f3888(Value X_34224, double Zn_34186, double H7_34188, Value a0_34211, Value b0_34212) { Globals& G = *now_; 
return (Zn_34186 + (5.5 * (1.0 - num(({ const Value t63532[] = {Value(f3887(X_34224, H7_34188, a0_34211, b0_34212)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t63532, uint32_t(3)); })))));
}
Value w3888(const Call& c) { (void)c; const double Zn_34186 = num(c.fn->held_()[0]); const double H7_34188 = num(c.fn->held_()[1]); const Value a0_34211 = c.fn->held_()[2]; const Value b0_34212 = c.fn->held_()[3]; return Value(f3888(c[0], Zn_34186, H7_34188, a0_34211, b0_34212)); }
// plazaCell 124018
Value f3907(Value K2_34359, Value P15_34360, Value r4_34361, Value i_34362, Value G23_34363, Value X_34364, Value l_34365) { Globals& G = *now_; 
double n3_34366 = ((std::fabs(num(i_34362)) * 4.0) + 11.0); Value f3_34367 = ({ const Value t63840[] = {K2_34359}; call(G.near6_3195, undefined, t63840, uint32_t(1)); }); Value u_34368 = ({ const Value t63841[] = {Value(1.0)}; call(r4_34361, undefined, t63841, uint32_t(1)); });
if (less(u_34368, Value(0.56), 0)) {
{
(void)({ const Value t63842[] = {K2_34359, P15_34360, Value(0.4), Value(({ double t63844 = (num(G23_34363) - 3.0); (t63844 - (6.0 * num(({ const Value t63843[] = {Value(2.0)}; call(r4_34361, undefined, t63843, uint32_t(1)); })))); })), Value(n3_34366), X_34364, Value((6.0 + double(i32((num(({ const Value t63845[] = {Value(3.0)}; call(r4_34361, undefined, t63845, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63842, uint32_t(7)); });
return undefined;
}
}
if (less(u_34368, Value(0.72), 0)) {
{
(void)({ const Value t63846[] = {K2_34359, X_34364, G23_34363, Value(function(w3908, "", 0, {K2_34359, P15_34360, G23_34363, Value(n3_34366), X_34364, r4_34361}, 2)), Value(function(w3909, "", 0, {K2_34359, P15_34360, G23_34363, Value(n3_34366), X_34364, r4_34361}, 2))}; call(G.pair2_4010, undefined, t63846, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63847 = P15_34360; ({ const Value t63848[] = {Value(0.0), Value(0.0), G23_34363, Value(0.35), ({ const Value t63849[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34367, undefined, t63849, uint32_t(1)); })}; invoke(t63847, NM(488), SITE(39486), t63848, uint32_t(5)); }); });
{ double e_34369 = 0.0;
for (; (e_34369 < 4.0); (e_34369 = (e_34369 + 1.0))) {
(void)({ const Value t63851[] = {K2_34359, P15_34360, Value((3.0 + ((e_34369 * num(G23_34363)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63852[] = {Value(n3_34366), Value(e_34369)}; call(G.hash_268, undefined, t63852, uint32_t(2)); }))))), (truthy(double(i32(e_34369) & i32(1.0))) ? TX(2446) : TX(2447)), ({ const Value t63853[] = {Value((n3_34366 + e_34369)), Value(6.0)}; call(G.mod2_3982, undefined, t63853, uint32_t(2)); })}; call(G.grow2_3969, undefined, t63851, uint32_t(6)); });
} }
if (less(u_34368, Value(0.86), 0)) {
{
(void)({ const Value t63854 = P15_34360; ({ const Value t63855[] = {listed({listed({Value((num(G23_34363) * 0.4)), Value(0.35)}), listed({Value((num(G23_34363) * 0.44)), Value(4.8)}), listed({Value((num(G23_34363) * 0.5)), Value(5.4)}), listed({Value((num(G23_34363) * 0.53)), Value(3.0)}), listed({Value((num(G23_34363) * 0.6)), Value(4.0)}), listed({Value((num(G23_34363) * 0.56)), Value(0.35)})}), ({ const Value t63856[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34367, undefined, t63856, uint32_t(1)); })}; invoke(t63854, NM(487), SITE(39487), t63855, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63857 = P15_34360; ({ const Value t63858[] = {Value((num(G23_34363) * 0.3)), Value(0.35), Value((num(G23_34363) * 0.4)), Value(0.5), ({ const Value t63859[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34367, undefined, t63859, uint32_t(1)); })}; invoke(t63857, NM(488), SITE(39488), t63858, uint32_t(5)); }); });
{ double e_34370 = 0.0;
for (; (e_34370 < 7.0); (e_34370 = (e_34370 + 1.0))) {
{
double x_34371 = (num(G23_34363) * (0.33 + (0.055 * e_34370))); double k_34372 = (1.4 + (1.1 * Jpow(std::sin(({ double t63861 = (num(get(K2_34359, NM(507), SITE(39489))) * 0.7); (t63861 + (e_34370 * 0.9)); })), 2.0)));
(void)({ const Value t63862 = P15_34360; ({ const Value t63863[] = {listed({listed({listed({Value(x_34371), Value(0.8)}), listed({Value(x_34371), Value((0.8 + k_34372))})})}), ({ const Value t63864 = K2_34359; ({ const Value t63865[] = {({ const Value t63866 = K2_34359; ({ const Value t63867[] = {get(get(K2_34359, NM(207), SITE(39490)), NM(506), SITE(39491)), G.WHITE25_3908, Value(0.6)}; invoke(t63866, NM(480), SITE(39492), t63867, uint32_t(3)); }); }), Value(0.7)}; invoke(t63864, NM(479), SITE(39493), t63865, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34360, NM(302), SITE(39494))))))}; invoke(t63862, NM(210), SITE(39495), t63863, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3907(const Call& c) { (void)c;  return Value(f3907(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 124181
Value w3930(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34501 = c.fn->held_()[0];  Value X_34510 = c[0]; 
return ({ const Value t64156[] = {K2_34501, X_34510}; call(G.deckAt_4018, undefined, t64156, uint32_t(2)); });
}
// function 124319
Value w3941(const Call& c) { (void)c;   const double x_34551 = num(c.fn->held_()[0]); const double w_34567 = num(c.fn->held_()[1]); Box* y_34561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_34568 = num(c.fn->held_()[3]);  Value u_34570 = c[0]; 
return listed({listed({Value((x_34551 + (num(u_34570) * w_34567))), y_34561->v}), listed({Value((x_34551 + (num(u_34570) * w_34567))), add(y_34561->v, Value(h4_34568))})});
}
// function 124717
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_34773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_34761 = c.fn->held_()[1]; const Value P15_34764 = c.fn->held_()[2]; const Value d_34776 = c.fn->held_()[3]; const double k_34774 = num(c.fn->held_()[4]); const double y_34775 = num(c.fn->held_()[5]); const Value s2_34768 = c.fn->held_()[6];   
if (!truthy(q2_34773->v)) {
return undefined;
}
(void)({ const Value t64967[] = {K2_34761, P15_34764, Value((((num(d_34776) * 4.5) * k_34774) - (0.8 * k_34774))), Value(((3.4 * k_34774) + y_34775)), Value((1.6 * k_34774)), Value((1.0 * k_34774)), ({ const Value t64968[] = {({ const Value t64969 = get(G.WORD_3925, NM(1083), SITE(40046)); ({ const Value t64970[] = {Value(function(w3969, "", 1, {}, 2))}; invoke(t64969, NM(70), SITE(40047), t64970, uint32_t(1)); }); }), ({ const Value t64971[] = {s2_34768, q2_34773->v, add(d_34776, Value(2.0))}; call(G.hash_268, undefined, t64971, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t64968, uint32_t(2)); }), ({ Value t64973 = G.BAND_3915; element(t64973, ({ const Value t64972[] = {add(add(s2_34768, Value((num(q2_34773->v) * 2.0))), d_34776), Value(8.0)}; call(G.mod2_3982, undefined, t64972, uint32_t(2)); })); }), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3934, undefined, t64967, uint32_t(9)); });
if (less(q2_34773->v, Value(5.0), 0)) {
(void)({ const Value t64974[] = {K2_34761, P15_34764, Value(((num(d_34776) * 2.4) * k_34774)), Value(((6.0 * k_34774) + y_34775)), Value((0.7 * k_34774)), Value((0.9 * k_34774)), TX(2)}; call(G.chochin_3941, undefined, t64974, uint32_t(7)); });
}
return undefined;
}
// stationfront 124771
Value f3974(Value K2_34811, Value i_34812, Value T6_34813) { Globals& G = *now_; 
Value P15_34814 = ({ const Value t65067[] = {K2_34811, T6_34813}; call(G.at10_4036, undefined, t65067, uint32_t(2)); }); Value f3_34815 = ({ const Value t65068[] = {K2_34811}; call(G.near6_3195, undefined, t65068, uint32_t(1)); }); const Value t65069 = K2_34811; needObject(t65069); Value L5_34816 = get(t65069, NM(207), SITE(40099)); Value s2_34817 = get(i_34812, NM(516), SITE(40100)); Value wall6_34818 = ({ const Value t65070[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34815, undefined, t65070, uint32_t(1)); }); Value band7_34819 = ({ const Value t65071[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34815, undefined, t65071, uint32_t(1)); }); Value slate_34820 = ({ const Value t65072[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34815, undefined, t65072, uint32_t(1)); });
(void)({ const Value t65073 = P15_34814; ({ const Value t65074[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34818}; invoke(t65073, NM(488), SITE(40101), t65074, uint32_t(5)); }); });
for (Walk t65075(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t65075.next();) { Value y_34822 = t65075.now();
(void)({ const Value t65076 = P15_34814; ({ const Value t65077[] = {Value((-26.0)), y_34822, Value(52.0), Value(0.4), band7_34819, Value(false)}; invoke(t65076, NM(488), SITE(40102), t65077, uint32_t(6)); }); });
}
(void)({ const Value t65078[] = {K2_34811, P15_34814, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34817, made(SHAPE(619), {Value(0.4), Value(0.7)})}; call(G.panes4_3935, undefined, t65078, uint32_t(10)); });
(void)({ const Value t65079 = P15_34814; ({ const Value t65080[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34820}; invoke(t65079, NM(487), SITE(40103), t65080, uint32_t(2)); }); });
for (Walk t65081(listed({Value((-19.0)), Value(19.0)})); t65081.next();) { Value x_34823 = t65081.now();
{
(void)({ const Value t65082 = P15_34814; ({ const Value t65083[] = {Value((num(x_34823) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34818}; invoke(t65082, NM(488), SITE(40104), t65083, uint32_t(5)); }); });
for (Walk t65084(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t65084.next();) { Value y_34824 = t65084.now();
(void)({ const Value t65085 = P15_34814; ({ const Value t65086[] = {Value((num(x_34823) - 5.6)), y_34824, Value(11.2), Value(0.4), band7_34819, Value(false)}; invoke(t65085, NM(488), SITE(40105), t65086, uint32_t(6)); }); });
}
(void)({ const Value t65087[] = {K2_34811, P15_34814, Value((num(x_34823) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34817, x_34823), made(SHAPE(619), {Value(0.5), Value(0.66)})}; call(G.panes4_3935, undefined, t65087, uint32_t(10)); });
(void)({ const Value t65088 = P15_34814; ({ const Value t65089[] = {listed({listed({Value((num(x_34823) - 5.8)), Value(15.0)}), listed({Value((num(x_34823) - 5.4)), Value(19.0), Value((num(x_34823) - 1.6)), Value(20.6)}), listed({add(x_34823, Value(1.6)), Value(20.6)}), listed({add(x_34823, Value(5.4)), Value(19.0), add(x_34823, Value(5.8)), Value(15.0)})}), slate_34820}; invoke(t65088, NM(722), SITE(40106), t65089, uint32_t(2)); }); });
(void)({ const Value t65090 = P15_34814; ({ const Value t65091[] = {Value((num(x_34823) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34819}; invoke(t65090, NM(488), SITE(40107), t65091, uint32_t(5)); }); });
(void)({ const Value t65092 = P15_34814; ({ const Value t65093[] = {listed({listed({Value((num(x_34823) - 1.6)), Value(22.0)}), listed({x_34823, Value(24.4)}), listed({add(x_34823, Value(1.6)), Value(22.0)})}), slate_34820}; invoke(t65092, NM(487), SITE(40108), t65093, uint32_t(2)); }); });
}
}
(void)({ const Value t65094 = P15_34814; ({ const Value t65095[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34818}; invoke(t65094, NM(488), SITE(40109), t65095, uint32_t(5)); }); });
(void)({ const Value t65096 = P15_34814; ({ const Value t65097[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34820}; invoke(t65096, NM(487), SITE(40110), t65097, uint32_t(2)); }); });
(void)({ const Value t65098 = P15_34814; ({ const Value t65099[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t65100 = K2_34811; ({ const Value t65101[] = {({ const Value t65102 = K2_34811; ({ const Value t65103[] = {({ const Value t65104 = L5_34816; ({ const Value t65105[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t65104, NM(193), SITE(40111), t65105, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t65106[] = {K2_34811}; call(G.eve3_3928, undefined, t65106, uint32_t(1)); })}; invoke(t65102, NM(480), SITE(40112), t65103, uint32_t(3)); }); })}; invoke(t65100, NM(479), SITE(40113), t65101, uint32_t(1)); }); })}; invoke(t65098, NM(349), SITE(40114), t65099, uint32_t(4)); }); });
Value h4_34821 = ({ const Value t65107[] = {K2_34811}; call(G.hourOf_3917, undefined, t65107, uint32_t(1)); });
(void)({ const Value t65108 = P15_34814; ({ const Value t65109[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65110 = (num(h4_34821) / 12.0); (t65110 * G.TAU54_3907); })) * 0.6)), Value((11.0 + (std::cos(({ double t65111 = (num(h4_34821) / 12.0); (t65111 * G.TAU54_3907); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65112 = Jmod(num(h4_34821), 1.0); (t65112 * G.TAU54_3907); })) * 0.95)), Value((11.0 + (std::cos(({ double t65113 = Jmod(num(h4_34821), 1.0); (t65113 * G.TAU54_3907); })) * 0.95)))})})}), ({ const Value t65114[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34815, undefined, t65114, uint32_t(1)); }), Value(1.4)}; invoke(t65108, NM(210), SITE(40115), t65109, uint32_t(3)); }); });
(void)({ const Value t65115 = P15_34814; ({ const Value t65116[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t65117[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34815, undefined, t65117, uint32_t(1)); })}; invoke(t65115, NM(488), SITE(40116), t65116, uint32_t(5)); }); });
(void)({ const Value t65118 = P15_34814; ({ const Value t65119[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t65120 = K2_34811; ({ const Value t65121[] = {({ const Value t65122 = K2_34811; ({ const Value t65123[] = {({ const Value t65124 = L5_34816; ({ const Value t65125[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t65124, NM(193), SITE(40117), t65125, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t65126[] = {K2_34811}; call(G.eve3_3928, undefined, t65126, uint32_t(1)); })))))}; invoke(t65122, NM(480), SITE(40118), t65123, uint32_t(3)); }); })}; invoke(t65120, NM(479), SITE(40119), t65121, uint32_t(1)); }); })}; invoke(t65118, NM(488), SITE(40120), t65119, uint32_t(5)); }); });
(void)({ const Value t65127[] = {K2_34811, P15_34814, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t65129 = listed({TX(2492), TX(2493), TX(2494)}); element(t65129, ({ const Value t65128[] = {s2_34817, Value(3.0)}; call(G.mod2_3982, undefined, t65128, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(613), {Value(0.9)})}; call(G.plate5_3934, undefined, t65127, uint32_t(9)); });
if (less(({ const Value t65130[] = {K2_34811}; call(G.eve3_3928, undefined, t65130, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t65131(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t65131.next();) { Value x_34825 = t65131.now();
(void)({ const Value t65132[] = {K2_34811, P15_34814, Value((num(x_34825) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3933, undefined, t65132, uint32_t(8)); });
}
}
{ double e_34826 = 0.0;
for (; (e_34826 < 3.0); (e_34826 = (e_34826 + 1.0))) {
(void)({ const Value t65134[] = {K2_34811, Value(({ double t65135 = (num(get(i_34812, NM(103), SITE(40121))) - 14.0); (t65135 - (e_34826 * 5.4)); })), Value((num(get(i_34812, NM(522), SITE(40122))) - 3.4)), TX(2495), Value(1.0), add(s2_34817, Value(e_34826))}; call(G.park3_4039, undefined, t65134, uint32_t(6)); });
} }
if ((less(h4_34821, Value(5.0), 1) || less(h4_34821, Value(1.0), 0))) {
{ double e_34827 = 0.0;
for (; (e_34827 < 5.0); (e_34827 = (e_34827 + 1.0))) {
(void)({ const Value t65137[] = {K2_34811, add(get(i_34812, NM(103), SITE(40123)), Value(6.0)), Value((num(get(i_34812, NM(522), SITE(40124))) - 0.8)), Value(({ double t65138 = (num(s2_34817) * 7.0); (t65138 + e_34827); })), Value(40.0), Value((1.1 + (0.08 * e_34827))), made(SHAPE(182), {(truthy(double(i32(e_34827) & i32(1.0))) ? TX(510) : ({ 0.0; undefined; }))})}; call(G.goes_4040, undefined, t65137, uint32_t(7)); });
} }
}
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// shore5 130224
Value f4198(Value sc_36387, Value L5_36388, Value l_36389, Value side8_36390, Value o_36391) { Globals& G = *now_; 
Value ring7_36392 = Value(array()); Value sd_36393 = get(get(sc_36387, NM(4), SITE(42090)), NM(516), SITE(42091));
{ double i_36401 = 0.0;
for (; (i_36401 < 4.0); (i_36401 = (i_36401 + 1.0))) {
{
Value e_36402 = element(l_36389, i_36401); Value g_36403 = element(l_36389, double(i32((i_36401 + 1.0)) & i32(3.0)));
(void)({ const Value t68298 = ring7_36392; ({ const Value t68299[] = {e_36402}; invoke(t68298, NM(2), SITE(42092), t68299, uint32_t(1)); }); });
if (({ bool t68300 = !equal(get(e_36402, NM(729), SITE(42093)), null); (t68300 == !equal(get(g_36403, NM(729), SITE(42094)), null)); })) {
continue;
}
Value a2_36404 = (!equal(get(e_36402, NM(729), SITE(42095)), null) ? e_36402 : g_36403); Value b_36405 = (equal(a2_36404, e_36402) ? g_36403 : e_36402); Value u_36406 = ({ const Value t68301[] = {sd_36393, ({ Value t68302 = get(a2_36404, NM(103), SITE(42096)); add(t68302, get(b_36405, NM(103), SITE(42097))); }), ({ Value t68303 = get(a2_36404, NM(522), SITE(42098)); add(t68303, get(b_36405, NM(522), SITE(42099))); }), Value(({ Value t68304 = get(b_36405, NM(140), SITE(42100)); (num(t68304) - num(get(a2_36404, NM(140), SITE(42101)))); }))}; call(G.edgeOf3_4240, undefined, t68301, uint32_t(4)); });
Value m3_36407 = ({ Obj* t68305 = object(9); copyInto(t68305, b_36405); t68305->put(NM(124), listed({({ const Value t68306[] = {element(get(a2_36404, NM(124), SITE(42102)), 0.0), element(get(b_36405, NM(124), SITE(42103)), 0.0), u_36406}; call(G.mix3_265, undefined, t68306, uint32_t(3)); }), element(get(a2_36404, NM(124), SITE(42104)), 1.0), ({ const Value t68307[] = {element(get(a2_36404, NM(124), SITE(42105)), 2.0), element(get(b_36405, NM(124), SITE(42106)), 2.0), u_36406}; call(G.mix3_265, undefined, t68307, uint32_t(3)); })})); t68305->put(NM(140), get(a2_36404, NM(140), SITE(42107))); t68305->put(NM(103), ({ const Value t68308[] = {get(a2_36404, NM(103), SITE(42108)), get(b_36405, NM(103), SITE(42109)), u_36406}; call(G.mix3_265, undefined, t68308, uint32_t(3)); })); t68305->put(NM(522), ({ const Value t68309[] = {get(a2_36404, NM(522), SITE(42110)), get(b_36405, NM(522), SITE(42111)), u_36406}; call(G.mix3_265, undefined, t68309, uint32_t(3)); })); t68305->put(NM(473), ({ const Value t68310[] = {get(a2_36404, NM(473), SITE(42112)), get(b_36405, NM(473), SITE(42113)), u_36406}; call(G.mix3_265, undefined, t68310, uint32_t(3)); })); t68305->put(NM(563), ({ const Value t68311[] = {get(a2_36404, NM(563), SITE(42114)), get(b_36405, NM(563), SITE(42115)), u_36406}; call(G.mix3_265, undefined, t68311, uint32_t(3)); })); t68305->put(NM(729), get(a2_36404, NM(729), SITE(42116))); t68305->put(NM(58), Value(1.0)); Value{t68305}; });
(void)({ const Value t68312 = ring7_36392; ({ const Value t68313[] = {m3_36407}; invoke(t68312, NM(2), SITE(42117), t68313, uint32_t(1)); }); });
}
} }
Value damp_36395 = Value(function(w4200, "damp", 1, {o_36391, sc_36387}, 2)); bool wet__36396 = (equal(get(get(get(sc_36387, NM(4), SITE(42118)), NM(104), SITE(42119)), NM(80), SITE(42120)), TX(527)) || equal(get(get(get(sc_36387, NM(4), SITE(42121)), NM(104), SITE(42122)), NM(80), SITE(42123)), TX(531))); Value G23_36397 = Value(function(w4201, "G23", 1, {Value(wet__36396), sc_36387}, 2)); Value share9_36398 = Value(function(w4202, "share9", 1, {o_36391}, 2));
Value same_36399 = ({ const Value t68314 = ring7_36392; ({ const Value t68315[] = {Value(function(w4203, "", 1, {}, 2))}; invoke(t68314, NM(70), SITE(42124), t68315, uint32_t(1)); }); }); Value dry6_36400 = ({ const Value t68316 = ring7_36392; ({ const Value t68317[] = {Value(function(w4204, "", 1, {}, 2))}; invoke(t68316, NM(70), SITE(42125), t68317, uint32_t(1)); }); });
if (((((!equal(get(element(l_36389, 0.0), NM(729), SITE(42126)), null) && !equal(get(element(l_36389, 2.0), NM(729), SITE(42127)), null)) && equal(get(element(l_36389, 1.0), NM(729), SITE(42128)), null)) && equal(get(element(l_36389, 3.0), NM(729), SITE(42129)), null)) || (((!equal(get(element(l_36389, 1.0), NM(729), SITE(42130)), null) && !equal(get(element(l_36389, 3.0), NM(729), SITE(42131)), null)) && equal(get(element(l_36389, 0.0), NM(729), SITE(42132)), null)) && equal(get(element(l_36389, 2.0), NM(729), SITE(42133)), null)))) {
{
{ double i_36421 = 0.0;
for (; (i_36421 < 8.0); (void)(i_36421 = (i_36421 + 1.0))) {
if ((!truthy(get(element(ring7_36392, i_36421), NM(58), SITE(42134))) && equal(get(element(ring7_36392, i_36421), NM(729), SITE(42135)), null))) {
(void)f4199(listed({element(ring7_36392, i_36421), element(ring7_36392, double(i32((i_36421 + 1.0)) & i32(7.0))), element(ring7_36392, double(i32((i_36421 + 7.0)) & i32(7.0)))}), 0.0, G23_36397, damp_36395, share9_36398, o_36391, L5_36388);
}
} }
(void)f4199(same_36399, 1.0, Value(function(w4205, "", 0, {o_36391}, 2)), undefined, undefined, o_36391, L5_36388);
return undefined;
}
}
if (less(lengthOf(same_36399, SITE(42136)), Value(2.0), 1)) {
(void)f4199(same_36399, 1.0, Value(function(w4206, "", 0, {o_36391}, 2)), undefined, undefined, o_36391, L5_36388);
}
if (less(lengthOf(dry6_36400, SITE(42137)), Value(2.0), 1)) {
(void)f4199(dry6_36400, 0.0, G23_36397, damp_36395, share9_36398, o_36391, L5_36388);
}
return undefined;
}
// function 130243
Value w4205(const Call& c) { (void)c;   const Value o_36391 = c.fn->held_()[0];   
return get(o_36391, NM(699), SITE(42159));
}
// function 130392
Value w4223(const Call& c) { (void)c;   const Value C7_36588 = c.fn->held_()[0];  Value v_36609 = c[0]; Value i_36610 = c[1]; 
return Value((({ double t68625 = (0.74 * num(v_36609)); (t68625 + (0.26 * num(element(get(C7_36588, NM(186), SITE(42337)), i_36610)))); }) * 0.92));
}
// function 130560
Value w4245(const Call& c) { (void)c;   const Value m3_36831 = c.fn->held_()[0]; const Value z_36832 = c.fn->held_()[1];  Value q2_36834 = c[0]; 
return listed({Value((num(m3_36831) - num(get(q2_36834, NM(103), SITE(42581))))), Value(({ Value t69011 = get(q2_36834, NM(522), SITE(42582)); (num(t69011) - num(element(z_36832, 1.0))); })), Value(1.0)});
}
// function 130668
Value w4273(const Call& c) { (void)c;   const double X_37044 = num(c.fn->held_()[0]);  Value q3_37056 = c[0]; 
return Value(((X_37044 > (num(get(q3_37056, NM(103), SITE(42823))) - 10.0)) && less(Value(X_37044), add(get(q3_37056, NM(101), SITE(42824)), Value(10.0)), 0)));
}
// block5 130819
Value f4293(Value sc_37225, Value L5_37226, Value out10_37227, Value P15_37228, Value s2_37229, double end2_37230, Value side8_37231, Value c2_37232, Value F6_37233, Value cut3_37234, Value free4_37235, Value keep4_37236) { Globals& G = *now_; 
if (truthy(cut3_37234)) {
return undefined;
}
double H7_37237 = ({ Value t69627 = get(get(P15_37228, NM(1204), SITE(42976)), NM(227), SITE(42977)); (num(t69627) * num(get(F6_37233, NM(145), SITE(42978)))); }); Value T6_37238 = listed({get(get(P15_37228, NM(1204), SITE(42979)), NM(123), SITE(42980)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37228, NM(1204), SITE(42981)), NM(428), SITE(42982))}); double G23_37239 = 8.0;
Value last4_37240 = null;
{ Box* X_37241 = box(s2_37229);
for (bool t69628 = false;; t69628 = true) { if (t69628) { X_37241 = box(X_37241->v); (void)(X_37241->v = Value(Jmin(end2_37230, num(add(X_37241->v, Value(G23_37239))))));
 } 
{
Value l_37242 = (truthy(({ const Value t69633 = ({ const Value t69631[] = {X_37241->v, Value(6.0)}; call(free4_37235, undefined, t69631, uint32_t(2)); }); !truthy(t69633) ? t69633 : Value(!truthy(({ const Value t69632[] = {keep4_37236, X_37241->v, add(element(T6_37238, 0.0), Value(2.0)), side8_37231}; call(G.held3_4266, undefined, t69632, uint32_t(4)); }))); })) ? ({ const Value t69629 = T6_37238; ({ const Value t69630[] = {Value(function(w4294, "", 1, {sc_37225, out10_37227, Value(reinterpret_cast<uint64_t>(X_37241), 0), side8_37231}, 2))}; invoke(t69629, NM(16), SITE(42983), t69630, uint32_t(1)); }); }) : null); Value h4_37244 = ({ const Value t69634 = T6_37238; ({ const Value t69635[] = {Value(function(w4296, "", 2, {Value(H7_37237), sc_37225, Value(reinterpret_cast<uint64_t>(X_37241), 0)}, 2))}; invoke(t69634, NM(16), SITE(42984), t69635, uint32_t(1)); }); });
double n3_37245 = (truthy(l_37242) ? 1.0 : 0.0);
while (truthy(({ const Value t69639 = ({ const Value t69637 = l_37242; !truthy(t69637) ? t69637 : Value(({ double t69636 = n3_37245; less(Value(t69636), lengthOf(T6_37238, SITE(42985)), 0); })); }); !truthy(t69639) ? t69639 : ({ const Value t69638[] = {sc_37225, element(l_37242, (n3_37245 - 1.0)), element(l_37242, n3_37245), X_37241->v, side8_37231}; call(G.good_4277, undefined, t69638, uint32_t(5)); }); }))) {
(n3_37245 = (n3_37245 + 1.0));
}
Value now5_37246 = ((n3_37245 > 1.0) ? made(SHAPE(668), {l_37242, h4_37244, Value(n3_37245), X_37241->v}) : null);
Value low9_37248 = ({ const Value t69640[] = {c2_37232, Value(0.6)}; call(G.mul_4274, undefined, t69640, uint32_t(2)); });

if (truthy(({ const Value t69641 = now5_37246; !truthy(t69641) ? t69641 : last4_37240; }))) {
{
double m3_37265 = ({ Value t69642 = get(now5_37246, NM(126), SITE(42986)); Jmin(num(t69642), num(get(last4_37240, NM(126), SITE(42987)))); });
(void)({ Value t69643 = element(get(last4_37240, NM(117), SITE(42988)), 0.0); Value t69644 = element(get(last4_37240, NM(140), SITE(42989)), 0.0); Value t69645 = element(get(now5_37246, NM(117), SITE(42990)), 0.0); Value t69646 = element(get(now5_37246, NM(140), SITE(42991)), 0.0); f4298(t69643, t69644, t69645, t69646, listed({get(last4_37240, NM(481), SITE(42992)), X_37241->v}), 1.0, L5_37226, low9_37248, c2_37232); });
{ double j_37266 = 1.0;
for (; (j_37266 < m3_37265); (j_37266 = (j_37266 + 1.0))) {
(void)({ const Value t69648 = L5_37226; ({ const Value t69649[] = {({ const Value t69651 = ({ Value t69650 = get(last4_37240, NM(117), SITE(42993)); element(t69650, (j_37266 - 1.0)); }); ({ const Value t69652[] = {Value(0.0), ({ Value t69653 = get(last4_37240, NM(140), SITE(42994)); element(t69653, (j_37266 - 1.0)); })}; invoke(t69651, NM(81), SITE(42995), t69652, uint32_t(2)); }); }), ({ const Value t69655 = ({ Value t69654 = get(now5_37246, NM(117), SITE(42996)); element(t69654, (j_37266 - 1.0)); }); ({ const Value t69656[] = {Value(0.0), ({ Value t69657 = get(now5_37246, NM(140), SITE(42997)); element(t69657, (j_37266 - 1.0)); })}; invoke(t69655, NM(81), SITE(42998), t69656, uint32_t(2)); }); }), ({ const Value t69659 = ({ Value t69658 = get(now5_37246, NM(117), SITE(42999)); element(t69658, j_37266); }); ({ const Value t69660[] = {Value(0.0), ({ Value t69661 = get(now5_37246, NM(140), SITE(43000)); element(t69661, j_37266); })}; invoke(t69659, NM(81), SITE(43001), t69660, uint32_t(2)); }); }), ({ const Value t69663 = ({ Value t69662 = get(last4_37240, NM(117), SITE(43002)); element(t69662, j_37266); }); ({ const Value t69664[] = {Value(0.0), ({ Value t69665 = get(last4_37240, NM(140), SITE(43003)); element(t69665, j_37266); })}; invoke(t69663, NM(81), SITE(43004), t69664, uint32_t(2)); }); }), c2_37232, Value(4.0), ({ Value t69666 = get(last4_37240, NM(481), SITE(43005)); f4297(t69666, element(T6_37238, (j_37266 - 1.0))); }), ({ Value t69667 = X_37241->v; f4297(t69667, element(T6_37238, (j_37266 - 1.0))); }), ({ Value t69668 = X_37241->v; f4297(t69668, element(T6_37238, j_37266)); }), ({ Value t69669 = get(last4_37240, NM(481), SITE(43006)); f4297(t69669, element(T6_37238, j_37266)); })}; invoke(t69648, NM(767), SITE(43007), t69649, uint32_t(10)); }); });
} }
if ((less(X_37241->v, Value(end2_37230), 3) && (end2_37230 >= (num(get(P15_37228, NM(61), SITE(43008))) - 0.01)))) {
(void)f4299(now5_37246, T6_37238, L5_37226, low9_37248, c2_37232);
}
}
} else {
if (truthy(({ const Value t69671 = now5_37246; !truthy(t69671) ? t69671 : Value(({ Value t69670 = X_37241->v; less(t69670, add(get(P15_37228, NM(117), SITE(43009)), Value(0.01)), 2); })); }))) {
(void)f4299(now5_37246, T6_37238, L5_37226, low9_37248, c2_37232);
} else {
if (truthy(({ const Value t69673 = ({ const Value t69672 = now5_37246; !truthy(t69672) ? t69672 : Value(!truthy(last4_37240)); }); !truthy(t69673) ? t69673 : Value(less(X_37241->v, s2_37229, 1)); }))) {
(void)f4299(now5_37246, T6_37238, L5_37226, low9_37248, c2_37232);
} else {
if (truthy(({ const bool t69674 = !truthy(now5_37246); !t69674 ? Value(t69674) : last4_37240; }))) {
(void)f4299(last4_37240, T6_37238, L5_37226, low9_37248, c2_37232);
}
}
}
}
(void)(last4_37240 = now5_37246);
if (less(X_37241->v, Value(end2_37230), 3)) {
break;
}
}
} }
return undefined;
}
// face7 130828
Value f4298(Value a2_37257, Value ha_37258, Value b_37259, Value hb_37260, Value u_37261, double k_37262, Value L5_37226, Value low9_37248, Value c2_37232) { Globals& G = *now_; 
(void)({ const Value t69677 = L5_37226; ({ const Value t69678[] = {({ const Value t69679 = a2_37257; ({ const Value t69680[] = {Value(0.0), Value((-0.2))}; invoke(t69679, NM(81), SITE(43012), t69680, uint32_t(2)); }); }), ({ const Value t69681 = b_37259; ({ const Value t69682[] = {Value(0.0), Value((-0.2))}; invoke(t69681, NM(81), SITE(43013), t69682, uint32_t(2)); }); }), ({ const Value t69683 = b_37259; ({ const Value t69684[] = {Value(0.0), Value((num(hb_37260) * 0.55))}; invoke(t69683, NM(81), SITE(43014), t69684, uint32_t(2)); }); }), ({ const Value t69685 = a2_37257; ({ const Value t69686[] = {Value(0.0), Value((num(ha_37258) * 0.55))}; invoke(t69685, NM(81), SITE(43015), t69686, uint32_t(2)); }); }), low9_37248, Value(4.0), f4297(element(u_37261, 0.0), Value(0.0)), f4297(element(u_37261, 1.0), Value(0.0)), f4297(element(u_37261, 1.0), Value(2.0)), f4297(element(u_37261, 0.0), Value(2.0)), ({ const Value t69687[] = {c2_37232, Value((0.8 * k_37262))}; call(G.mul_4274, undefined, t69687, uint32_t(2)); })}; invoke(t69677, NM(767), SITE(43016), t69678, uint32_t(11)); }); });
(void)({ const Value t69688 = L5_37226; ({ const Value t69689[] = {({ const Value t69690 = a2_37257; ({ const Value t69691[] = {Value(0.0), Value((num(ha_37258) * 0.55))}; invoke(t69690, NM(81), SITE(43017), t69691, uint32_t(2)); }); }), ({ const Value t69692 = b_37259; ({ const Value t69693[] = {Value(0.0), Value((num(hb_37260) * 0.55))}; invoke(t69692, NM(81), SITE(43018), t69693, uint32_t(2)); }); }), ({ const Value t69694 = b_37259; ({ const Value t69695[] = {Value(0.0), hb_37260}; invoke(t69694, NM(81), SITE(43019), t69695, uint32_t(2)); }); }), ({ const Value t69696 = a2_37257; ({ const Value t69697[] = {Value(0.0), ha_37258}; invoke(t69696, NM(81), SITE(43020), t69697, uint32_t(2)); }); }), ({ const Value t69698[] = {c2_37232, Value((0.8 * k_37262))}; call(G.mul_4274, undefined, t69698, uint32_t(2)); }), Value(4.0), f4297(element(u_37261, 0.0), Value(2.0)), f4297(element(u_37261, 1.0), Value(2.0)), f4297(element(u_37261, 1.0), Value(4.0)), f4297(element(u_37261, 0.0), Value(4.0)), ({ const Value t69699[] = {c2_37232, Value((1.04 * k_37262))}; call(G.mul_4274, undefined, t69699, uint32_t(2)); })}; invoke(t69688, NM(767), SITE(43021), t69689, uint32_t(11)); }); });
return undefined;
}
// function 130884
Value w4318(const Call& c) { (void)c;   const Value sd_37304 = c.fn->held_()[0]; const Value P15_37309 = c.fn->held_()[1]; Box* i_37324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37325 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37342 = c[0]; 
return f4311(add(Value(40.0), e_37342), sd_37304, P15_37309, i_37324, j_37325);
}
// plate6 134923
Value f4474(Value X_38667, Value l_38668, Value o_38669, Value w_38670, Value out10_38548) { 
Value c2_38671 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71985 = listed({listed({Value((num(X_38667) - 0.12)), Value((num(o_38669) - 0.1))}), listed({add(add(X_38667, l_38668), Value(0.1)), Value((num(o_38669) - 0.08))}), listed({add(add(X_38667, l_38668), Value(0.08)), add(add(o_38669, w_38670), Value(0.1))}), listed({Value((num(X_38667) - 0.1)), add(add(o_38669, w_38670), Value(0.08))})}); f4464(t71985, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38548); });
(void)f4464(listed({listed({X_38667, o_38669}), listed({add(X_38667, l_38668), add(o_38669, Value(0.05))}), listed({Value((num(add(X_38667, l_38668)) - 0.05)), add(o_38669, w_38670)}), listed({add(X_38667, Value(0.04)), Value((num(add(o_38669, w_38670)) - 0.04))})}), c2_38671, 4.0, undefined, out10_38548);
(void)({ Value t71986 = listed({add(X_38667, Value((num(l_38668) * 0.48))), o_38669}); Value t71987 = listed({add(X_38667, Value((num(l_38668) * 0.5))), add(o_38669, w_38670)}); f4465(t71986, t71987, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38548); });
(void)({ Value t71988 = listed({add(X_38667, Value((num(l_38668) * 0.5))), add(o_38669, Value((num(w_38670) * 0.4)))}); Value t71989 = listed({add(X_38667, Value((num(l_38668) * 0.8))), add(o_38669, Value((num(w_38670) * 0.62)))}); f4465(t71988, t71989, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38548); });
(void)({ Value t71990 = listed({add(X_38667, Value((num(l_38668) * 0.8))), add(o_38669, Value((num(w_38670) * 0.62)))}); Value t71991 = listed({add(X_38667, l_38668), add(o_38669, Value((num(w_38670) * 0.55)))}); f4465(t71990, t71991, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38548); });
(void)({ Value t71992 = listed({listed({add(X_38667, Value((num(l_38668) * 0.1))), add(o_38669, Value((num(w_38670) * 0.2)))}), listed({add(X_38667, Value((num(l_38668) * 0.34))), add(o_38669, Value((num(w_38670) * 0.16)))}), listed({add(X_38667, Value((num(l_38668) * 0.3))), add(o_38669, Value((num(w_38670) * 0.6)))}), listed({add(X_38667, Value((num(l_38668) * 0.14))), add(o_38669, Value((num(w_38670) * 0.5)))})}); f4464(t71992, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38548); });
return undefined;
}
// low9 135399
Value f4533(Value l_39083, Value last4_39084, Box* j_39080) { 
Value A3_39085 = get(element(l_39083, j_39080->v), NM(186), SITE(44458));
return (truthy(last4_39084) ? ({ const Value t72511 = A3_39085; ({ const Value t72512[] = {Value(function(w4534, "", 2, {}, 2))}; invoke(t72511, NM(16), SITE(44459), t72512, uint32_t(1)); }); }) : A3_39085);
}
// top3 138237
Value f4693(Value s2_40150) { 
return (truthy(get(s2_40150, NM(491), SITE(46122))) ? get(get(s2_40150, NM(491), SITE(46115)), NM(369), SITE(46116)) : (truthy(get(s2_40150, NM(1274), SITE(46121))) ? Value(({ Value t74524 = get(s2_40150, NM(369), SITE(46117)); Jmax(num(t74524), num(get(get(s2_40150, NM(1274), SITE(46118)), NM(369), SITE(46119)))); })) : get(s2_40150, NM(369), SITE(46120))));
}
// land3 138667
Value f4759(Value x_40535, Value b_40536, Value walk6_40520, Value sc_40513, Value off3_40517, Value mid6_40516, double sg_40518, Value cols3_40522, Value out10_40515) { 
Value p_40537 = f4757(x_40535, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
return (((less(b_40536, Value(0.1), 0) && less(x_40535, element(walk6_40520, 0.0), 1)) && less(x_40535, element(walk6_40520, 1.0), 0)) ? ({ Value t75036 = get(p_40537, NM(552), SITE(46580)); add(t75036, element(walk6_40520, 2.0)); }) : ({ const Value t75037 = sc_40513; ({ const Value t75038[] = {p_40537, Value(1.0), add(off3_40517, b_40536), Value((num(mid6_40516) - (sg_40518 * num(x_40535))))}; invoke(t75037, NM(775), SITE(46581), t75038, uint32_t(4)); }); }));
}
// at19 140310
Value f4889(Value u_41389, Value v_41390, Value p_41380, Value e_41381, Value X_41382, double w_41383, double m3_41379) { Globals& G = *now_; 
return listed({Value(({ double t76818 = ({ Value t76817 = element(p_41380, 0.0); (num(t76817) - num(element(e_41381, 0.0))); }); (t76818 + ((num(element(X_41382, 0.0)) * num(u_41389)) * w_41383)); })), Value((({ double t76820 = ({ Value t76819 = element(p_41380, 1.0); (num(t76819) - num(element(e_41381, 1.0))); }); (t76820 + (num(v_41390) * G.TALL9_4640)); }) - (6.0 / m3_41379))), Value(({ double t76822 = ({ Value t76821 = element(p_41380, 2.0); (num(t76821) - num(element(e_41381, 2.0))); }); (t76822 + ((num(element(X_41382, 2.0)) * num(u_41389)) * w_41383)); })), Value((0.5 + (num(u_41389) * 0.5))), Value((1.0 - num(v_41390)))});
}
// function 148610
Value w5322(const Call& c) { (void)c;   const Value L5_44022 = c.fn->held_()[0];  Value c2_44041 = c[0]; 
return ({ const Value t80817 = L5_44022; ({ const Value t80818[] = {c2_44041}; invoke(t80817, NM(193), SITE(50168), t80818, uint32_t(1)); }); });
}
// function 172137
Value w5589(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45860 = c.fn->held_()[1]; Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45863 = c.fn->held_()[3]; Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45865 = c.fn->held_()[5];  Value e_45870 = c[0]; 
return ({ const Value t84489[] = {(truthy(({ Value t84494; t84494 = ({ const Value t84495 = get(e_45870, NM(391), SITE(53079)); if (t84495.none()) goto L84493; get(t84495, NM(292), SITE(53080)); }); L84493: t84494; })) ? TX(3127) : (truthy(({ Value t84491; t84491 = lengthOf(({ const Value t84492 = get(e_45870, NM(391), SITE(53076)); if (t84492.none()) goto L84490; get(t84492, NM(862), SITE(53077)); }), SITE(53078)); L84490: t84491; })) ? TX(3128) : TX(3129))), listed({TX(3130), get(c2_45860, NM(80), SITE(53081)), get(e_45870, NM(80), SITE(53082))}), made(SHAPE(851), {Value((truthy(({ Value t84497; t84497 = ({ const Value t84498 = get(e_45870, NM(391), SITE(53083)); if (t84498.none()) goto L84496; get(t84498, NM(292), SITE(53084)); }); L84496: t84497; })) ? G.GASKETS_5705 : 0.0)), Value((truthy(({ Value t84500; t84500 = ({ const Value t84501 = get(e_45870, NM(391), SITE(53085)); if (t84501.none()) goto L84499; get(t84501, NM(292), SITE(53086)); }); L84499: t84500; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84502[] = {get(q2_45863, NM(594), SITE(53087))}; call(cap5_45690->v, undefined, t84502, uint32_t(1)); }), TX(2835), (truthy(get(e_45870, NM(662), SITE(53089))) ? TX(3131) : ({ const Value t84503[] = {get(e_45870, NM(2150), SITE(53088))}; call(cond2_45681->v, undefined, t84503, uint32_t(1)); })), TX(2884)}), ({ const Value t84504 = off3_45865; truthy(t84504) ? t84504 : (truthy(get(c2_45860, NM(288), SITE(53090))) ? TX(3132) : TX(2)); })})}; call(ch2_45679->v, undefined, t84489, uint32_t(3)); });
}
// sponsorTick 174481
Value f5853(Value s2_46725, Value what_46726, Value d_46727) { Globals& G = *now_; if (missing(d_46727)) d_46727 = Value(object()); 

for (Walk t86814(({ Arr* t86815 = array(1); spread(t86815, get(s2_46725, NM(2160), SITE(55227))); Value{t86815}; })); t86814.next();) { Value p_46731 = t86814.now();
{
Value was_46732 = get(p_46731, NM(219), SITE(55228));
if (((equal(get(p_46731, NM(127), SITE(55229)), what_46726) && (!equal(get(p_46731, NM(127), SITE(55230)), TX(3502)) || ({ Value t86816 = get(d_46727, NM(425), SITE(55231)); equal(t86816, get(p_46731, NM(425), SITE(55232))); }))) && (!equal(get(p_46731, NM(127), SITE(55233)), TX(3503)) || (({ Value t86817 = get(d_46727, NM(532), SITE(55234)); equal(t86817, get(p_46731, NM(532), SITE(55235))); }) && ({ Value t86818 = get(d_46727, NM(2105), SITE(55236)); less(t86818, get(p_46731, NM(2105), SITE(55237)), 2); }))))) {
({ const Value t86819 = p_46731; const Value t86821 = get(t86819, NM(219), SITE(55238)); const double t86822 = (num(t86821) + 1.0); set(t86819, NM(219), Value(t86822), SITE(55239)); t86822; });
}
if ((equal(get(p_46731, NM(127), SITE(55240)), TX(3499)) && equal(what_46726, TX(3504)))) {
(void)({ const double t86823 = 0.0; set(p_46731, NM(219), Value(t86823), SITE(55241)); t86823; });
}
Value lost2_46733 = ({ const Value t86824 = get(p_46731, NM(1572), SITE(55242)); !truthy(t86824) ? t86824 : Value(equal(what_46726, TX(2019))); });
if ((({ Value t86825 = get(p_46731, NM(219), SITE(55243)); less(t86825, get(p_46731, NM(1328), SITE(55244)), 3); }) && less(was_46732, get(p_46731, NM(1328), SITE(55245)), 0))) {
{
(void)({ const Value t86826 = get(s2_46725, NM(2160), SITE(55246)); ({ const Value t86827[] = {({ const Value t86828 = get(s2_46725, NM(2160), SITE(55247)); ({ const Value t86829[] = {p_46731}; invoke(t86828, NM(229), SITE(55248), t86829, uint32_t(1)); }); }), Value(1.0)}; invoke(t86826, NM(540), SITE(55249), t86827, uint32_t(2)); }); });
(void)f5775(s2_46725, Value(({ Value t86830 = get(p_46731, NM(1085), SITE(55250)); (num(t86830) - num(get(p_46731, NM(145), SITE(55251)))); })), TX(3505), Value(false));
(void)({ const Value t86831[] = {s2_46725, Value(1.5)}; call(G.known3_5837, undefined, t86831, uint32_t(2)); });
(void)f5854(({ const Value t86832[] = {s2_46725, TX(3506), listed({glue({({ const Value t86833[] = {get(p_46731, NM(1633), SITE(55252))}; call(G.cap3_5830, undefined, t86833, uint32_t(1)); }), TX(3507), ({ const Value t86834[] = {Value(({ Value t86835 = get(p_46731, NM(1085), SITE(55253)); (num(t86835) - num(get(p_46731, NM(145), SITE(55254)))); }))}; call(G.money_5756, undefined, t86834, uint32_t(1)); }), TX(3508)}), glue({TX(3509), get(p_46731, NM(1633), SITE(55255)), TX(3510), ({ const Value t86836[] = {Value(({ Value t86837 = get(p_46731, NM(1085), SITE(55256)); (num(t86837) - num(get(p_46731, NM(145), SITE(55257)))); }))}; call(G.money_5756, undefined, t86836, uint32_t(1)); }), TX(3511)}), glue({({ const Value t86838[] = {get(p_46731, NM(1633), SITE(55258))}; call(G.cap3_5830, undefined, t86838, uint32_t(1)); }), TX(3512), ({ const Value t86839[] = {Value(({ Value t86840 = get(p_46731, NM(1085), SITE(55259)); (num(t86840) - num(get(p_46731, NM(145), SITE(55260)))); }))}; call(G.money_5756, undefined, t86839, uint32_t(1)); }), TX(2884)})})}; call(G.say3_5765, undefined, t86832, uint32_t(3)); }), TX(3062), s2_46725);
}
} else {
if (truthy(({ const Value t86842 = lost2_46733; truthy(t86842) ? t86842 : Value((equal(what_46726, TX(3167)) && ({ Value t86841 = get(s2_46725, NM(2136), SITE(55261)); less(t86841, get(p_46731, NM(1091), SITE(55262)), 3); }))); }))) {
{
(void)({ const Value t86843 = get(s2_46725, NM(2160), SITE(55263)); ({ const Value t86844[] = {({ const Value t86845 = get(s2_46725, NM(2160), SITE(55264)); ({ const Value t86846[] = {p_46731}; invoke(t86845, NM(229), SITE(55265), t86846, uint32_t(1)); }); }), Value(1.0)}; invoke(t86843, NM(540), SITE(55266), t86844, uint32_t(2)); }); });
(void)({ const Value t86847[] = {s2_46725, Value((-6.0))}; call(G.known3_5837, undefined, t86847, uint32_t(2)); });
(void)({ const Value t86849 = add(({ const Value t86848[] = {s2_46725}; call(G.stamp2_5870, undefined, t86848, uint32_t(1)); }), Value(6.0)); set(s2_46725, NM(2292), t86849, SITE(55267)); t86849; });
(void)({ Value t86851 = get(s2_46725, NM(2158), SITE(55268)); ({ const double t86850 = 1.0; put(t86851, add(TX(3059), get(p_46731, NM(1633), SITE(55269))), Value(t86850)); t86850; }); });
(void)f5854(({ const Value t86852[] = {s2_46725, TX(3513), listed({glue({({ const Value t86853[] = {get(p_46731, NM(1633), SITE(55270))}; call(G.cap3_5830, undefined, t86853, uint32_t(1)); }), TX(3514)}), glue({TX(3515), get(p_46731, NM(1633), SITE(55271)), TX(3516)}), glue({({ const Value t86854[] = {get(p_46731, NM(1633), SITE(55272))}; call(G.cap3_5830, undefined, t86854, uint32_t(1)); }), TX(3517)})})}; call(G.say3_5765, undefined, t86852, uint32_t(3)); }), TX(3031), s2_46725);
}
}
}
}
}
return undefined;
}
// skyFor 175499
Value f5869(Value s2_46792, Value q2_46793) { Globals& G = *now_; 
Value a2_46795 = ({ const Value t87012 = ({ Value t87010 = G.AWAY2_5961; element(t87010, get(q2_46793, NM(1903), SITE(55413))); }); truthy(t87012) ? t87012 : ({ Value t87011 = G.AWAY2_5961; element(t87011, get(q2_46793, NM(1580), SITE(55414))); }); }); const Value t87016 = listOf(({ const Value t87015 = ({ const Value t87014 = a2_46795; truthy(t87014) ? t87014 : ({ Value t87013 = G.HOURS4_5960; element(t87013, get(q2_46793, NM(83), SITE(55415))); }); }); truthy(t87015) ? t87015 : listed({Value(13.0), Value(1.0)}); })); Value h4_46796 = element(t87016, 0.0); Value step5_46797 = element(t87016, 1.0); Value x_46798 = f5870(1.0, s2_46792, q2_46793); Value lots_46799 = listed({listed({TX(3547), Value(0.36)}), listed({TX(3548), Value(0.28)}), listed({TX(3549), Value(0.14)}), listed({TX(3550), Value(0.12)}), listed({TX(3551), Value(0.1)})});
double k_46800 = 0.0; Value y_46801 = f5870(2.0, s2_46792, q2_46793);
while (((k_46800 < 4.0) && less((y_46801 = Value(({ Value t87017 = y_46801; (num(t87017) - num(element(element(lots_46799, k_46800), 1.0))); }))), Value(0.0), 1))) {
(k_46800 = (k_46800 + 1.0));
}
Value sky3_46802 = made(SHAPE(943), {({ const Value t87021 = ({ Value t87019; t87019 = ({ const Value t87020 = a2_46795; if (t87020.none()) goto L87018; element(t87020, 2.0); }); L87018: t87019; }); truthy(t87021) ? t87021 : element(element(lots_46799, k_46800), 0.0); }), ({ const Value t87022[] = {add(h4_46796, Value((0.8 * num(f5870(3.0, s2_46792, q2_46793)))))}; call(G.r2_5753, undefined, t87022, uint32_t(1)); }), step5_46797, TX(2)});
if ((equal(get(q2_46793, NM(83), SITE(55416)), TX(3552)) && equal(get(sky3_46802, NM(4), SITE(55417)), TX(3550)))) {
(void)({ const Value t87023 = TX(3547); set(sky3_46802, NM(4), t87023, SITE(55418)); t87023; });
}
if (truthy(({ const Value t87030 = ({ const Value t87027 = ({ const bool t87024 = equal(get(q2_46793, NM(221), SITE(55419)), TX(3553)); t87024 ? Value(t87024) : get(q2_46793, NM(1903), SITE(55420)); }); truthy(t87027) ? t87027 : ({ const Value t87025 = listed({TX(3552), TX(3554)}); ({ const Value t87026[] = {get(q2_46793, NM(83), SITE(55421))}; invoke(t87025, NM(443), SITE(55422), t87026, uint32_t(1)); }); }); }); truthy(t87030) ? t87030 : ({ const Value t87028 = listed({TX(48), TX(487)}); ({ const Value t87029[] = {get(q2_46793, NM(1580), SITE(55423))}; invoke(t87028, NM(443), SITE(55424), t87029, uint32_t(1)); }); }); }))) {
return sky3_46802;
}
if (equal(get(q2_46793, NM(83), SITE(55425)), TX(3555))) {
{
if (less(x_46798, Value(0.2), 0)) {
(void)({ const Value t87031 = TX(3556); set(sky3_46802, NM(542), t87031, SITE(55426)); t87031; });
}
return sky3_46802;
}
}
if (less(x_46798, Value(0.12), 0)) {
return ({ Obj* t87032 = object(5); copyInto(t87032, sky3_46802); t87032->put(NM(4), TX(3548)); t87032->put(NM(140), ({ const Value t87033[] = {Value((Jmax(num(h4_46796), 17.6) + (0.4 * num(f5870(4.0, s2_46792, q2_46793)))))}; call(G.r2_5753, undefined, t87033, uint32_t(1)); })); t87032->put(NM(655), Value(Jmin(num(step5_46797), 0.8))); t87032->put(NM(542), TX(3557)); Value{t87032}; });
}
if ((less(x_46798, Value(0.16), 0) && equal(get(q2_46793, NM(502), SITE(55427)), TX(3236)))) {
return ({ Obj* t87034 = object(3); copyInto(t87034, sky3_46802); t87034->put(NM(4), TX(3549)); t87034->put(NM(542), TX(3558)); Value{t87034}; });
}
return sky3_46802;
}
// story 176302
Value f5941(Value s2_47077, Value e_47078, Value car3_47079, Value got_47080) { Globals& G = *now_; 
Value beat3_47081 = ({ const Value t88362 = ({ const Value t88360 = get(e_47078, NM(1054), SITE(56858)); ({ const Value t88361[] = {Value(function(w5942, "", 1, {}, 2))}; invoke(t88360, NM(70), SITE(56859), t88361, uint32_t(1)); }); }); ({ const Value t88363[] = {Value(function(w5943, "", 1, {s2_47077}, 2))}; invoke(t88362, NM(16), SITE(56860), t88363, uint32_t(1)); }); }); Value who3_47082 = (truthy(lengthOf(beat3_47081, SITE(56866))) ? glue({TX(3817), (less(lengthOf(beat3_47081, SITE(56865)), Value(2.0), 1) ? ({ Value t88370 = add(({ const Value t88366 = ({ const Value t88364 = beat3_47081; ({ const Value t88365[] = {Value(0.0), Value((-1.0))}; invoke(t88364, NM(74), SITE(56861), t88365, uint32_t(2)); }); }); ({ const Value t88367[] = {TX(2835)}; invoke(t88366, NM(17), SITE(56862), t88367, uint32_t(1)); }); }), TX(3818)); add(t88370, ({ const Value t88368 = beat3_47081; ({ const Value t88369[] = {Value((-1.0))}; invoke(t88368, NM(81), SITE(56863), t88369, uint32_t(1)); }); })); }) : ({ const Value t88371 = beat3_47081; ({ const Value t88372[] = {TX(3818)}; invoke(t88371, NM(17), SITE(56864), t88372, uint32_t(1)); }); }))}) : TX(2)); Value o_47083 = get(e_47078, NM(1320), SITE(56867)); Value opp_47084 = ({ const Value t88374 = get(e_47078, NM(2347), SITE(56868)); !truthy(t88374) ? t88374 : ({ const Value t88373[] = {s2_47077, get(e_47078, NM(2347), SITE(56869))}; call(G.nameOf2_5876, undefined, t88373, uint32_t(2)); }); }); Value t_47085 = ({ const Value t88377 = ({ const Value t88375 = get(e_47078, NM(2104), SITE(56870)); ({ const Value t88376[] = {Value((-1.0))}; invoke(t88375, NM(81), SITE(56871), t88376, uint32_t(1)); }); }); truthy(t88377) ? t88377 : Value(object()); }); Value whose2_47086 = (truthy(get(e_47078, NM(87), SITE(56881))) ? glue({TX(3788), get(({ Value t88378 = G.RIVALS_5820; element(t88378, get(e_47078, NM(1172), SITE(56872))); }), NM(126), SITE(56873)), TX(3410), ({ const Value t88379[] = {get(car3_47079, NM(532), SITE(56874))}; call(G.carName_5773, undefined, t88379, uint32_t(1)); })}) : (truthy(get(car3_47079, NM(2182), SITE(56880))) ? glue({TX(3819), ({ const Value t88380[] = {get(car3_47079, NM(532), SITE(56875))}; call(G.carName_5773, undefined, t88380, uint32_t(1)); })}) : (({ Value t88383 = get(get(s2_47077, NM(2158), SITE(56877)), NM(2392), SITE(56878)); !equal(t88383, get(car3_47079, NM(80), SITE(56879))); }) ? glue({TX(3788), ({ const Value t88381[] = {get(car3_47079, NM(532), SITE(56876)), ({ const Value t88382[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88382, uint32_t(2)); })}; call(G.the_5777, undefined, t88381, uint32_t(2)); })}) : TX(2)))); Value title_47087 = add((equal(get(e_47078, NM(83), SITE(56892)), TX(985)) ? glue({get(({ Value t88384 = G.CLASSES_5803; element(t88384, get(e_47078, NM(2310), SITE(56882))); }), NM(91), SITE(56883)), TX(3820), Value((num(get(s2_47077, NM(2136), SITE(56884))) / 2.0))}) : (equal(get(e_47078, NM(83), SITE(56891)), TX(3581)) ? get(e_47078, NM(91), SITE(56885)) : (equal(get(e_47078, NM(83), SITE(56890)), TX(3357)) ? get(e_47078, NM(91), SITE(56886)) : glue({TX(3569), ({ const Value t88386 = get(({ Value t88385 = G.GROUPS2_5805; element(t88385, get(e_47078, NM(2342), SITE(56887))); }), NM(91), SITE(56888)); invoke(t88386, NM(2208), SITE(56889), nullptr, uint32_t(0)); })})))), whose2_47086);
if (!truthy(get(car3_47079, NM(2182), SITE(56893)))) {
(void)({ Value t88388 = get(s2_47077, NM(2158), SITE(56895)); ({ const Value t88387 = get(car3_47079, NM(80), SITE(56894)); set(t88388, NM(2392), t88387, SITE(56896)); t88387; }); });
}
Value first4_47088 = (truthy(get(e_47078, NM(2362), SITE(56898))) ? glue({TX(3821), get(e_47078, NM(2362), SITE(56897)), TX(3822), ({ const Value t88389[] = {who3_47082}; call(G.low6_5831, undefined, t88389, uint32_t(1)); })}) : who3_47082);
Value m3_47089 = (truthy(({ const Value t88391[] = {get(e_47078, NM(2347), SITE(56901))}; call(G.isRival_5874, undefined, t88391, uint32_t(1)); })) ? ({ Value t88390 = get(s2_47077, NM(2181), SITE(56899)); element(t88390, get(e_47078, NM(2347), SITE(56900))); }) : null); Value bent2_47090 = (truthy(({ Value t88397; t88397 = ({ const Value t88398 = get(e_47078, NM(2210), SITE(56905)); if (t88398.none()) goto L88396; get(t88398, NM(203), SITE(56906)); }); L88396: t88397; })) ? (truthy(get(e_47078, NM(1144), SITE(56904))) ? glue({TX(3823), ({ const Value t88392[] = {get(car3_47079, NM(532), SITE(56902)), ({ const Value t88393[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88393, uint32_t(2)); })}; call(G.The_5778, undefined, t88392, uint32_t(2)); }), TX(3824)}) : glue({TX(3825), ({ const Value t88394[] = {get(car3_47079, NM(532), SITE(56903)), ({ const Value t88395[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88395, uint32_t(2)); })}; call(G.The_5778, undefined, t88394, uint32_t(2)); }), TX(3826)})) : TX(2)); Value again4_47091 = (truthy(({ const Value t88404 = ({ const Value t88403 = m3_47089; !truthy(t88403) ? t88403 : Value(!truthy(get(e_47078, NM(2266), SITE(56909)))); }); !truthy(t88404) ? t88404 : Value(less(get(m3_47089, NM(563), SITE(56910)), Value((-3.0)), 2)); })) ? glue({TX(3827), ({ const Value t88400 = ({ Value t88399 = G.WORD2_5985; element(t88399, (-num(get(m3_47089, NM(563), SITE(56907))))); }); truthy(t88400) ? t88400 : TX(3828); }), TX(3829), ({ const Value t88401[] = {({ Value t88402 = G.RIVALS_5820; element(t88402, get(e_47078, NM(2347), SITE(56908))); })}; call(G.him_5827, undefined, t88401, uint32_t(1)); }), TX(2884)}) : TX(2));
if (truthy(get(e_47078, NM(2266), SITE(56911)))) {
{
Value end3_47098 = ({ const Value t88405[] = {s2_47077, TX(264), listed({TX(3830), TX(3831), TX(3832), TX(3833)})}; call(G.say3_5765, undefined, t88405, uint32_t(3)); }); Value last4_47099 = ({ const Value t88406[] = {s2_47077, TX(3834), listed({({ const Value t88407[] = {get(car3_47079, NM(532), SITE(56912)), TX(3835), TX(3836)}; call(G.by2_5784, undefined, t88407, uint32_t(3)); }), TX(3837), TX(3838), TX(3839), TX(3840)})}; call(G.say3_5765, undefined, t88406, uint32_t(3)); });
return glue({title_47087, TX(3039), first4_47088, TX(3039), (truthy(bent2_47090) ? TX(3830) : end3_47098), TX(67), ({ const Value t88408[] = {got_47080}; call(G.money_5756, undefined, t88408, uint32_t(1)); }), (truthy(get(e_47078, NM(87), SITE(56913))) ? TX(3841) : TX(2)), TX(3039), ({ const Value t88409 = bent2_47090; truthy(t88409) ? t88409 : last4_47099; })});
}
}
Value end2_47092 = (!truthy(o_47083) ? (truthy(get(e_47078, NM(2388), SITE(56920))) ? TX(3842) : (truthy(get(e_47078, NM(2162), SITE(56919))) ? (truthy(get(e_47078, NM(1572), SITE(56918))) ? glue({TX(3843), ({ const Value t88410[] = {get(car3_47079, NM(532), SITE(56914))}; call(G.ride5_5782, undefined, t88410, uint32_t(1)); }), TX(3844)}) : (truthy(({ const Value t88413 = get(e_47078, NM(2253), SITE(56916)); ({ const Value t88414[] = {Value(function(w5944, "", 1, {}, 2))}; invoke(t88413, NM(73), SITE(56917), t88414, uint32_t(1)); }); })) ? TX(3845) : glue({({ const Value t88411[] = {get(car3_47079, NM(532), SITE(56915)), ({ const Value t88412[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88412, uint32_t(2)); })}; call(G.The_5778, undefined, t88411, uint32_t(2)); }), TX(3846)}))) : TX(2))) : (truthy(get(o_47083, NM(154), SITE(56936))) ? (truthy(get(e_47078, NM(2210), SITE(56923))) ? TX(3847) : (truthy(({ const Value t88415 = get(e_47078, NM(2162), SITE(56921)); truthy(t88415) ? t88415 : Value(equal(get(e_47078, NM(1913), SITE(56922)), TX(2896))); })) ? TX(3848) : TX(3849))) : ({ Value t88427 = made(SHAPE(972), {glue({TX(3850), opp_47084, TX(3851), ({ const Value t88416[] = {get(o_47083, NM(2308), SITE(56924)), Value(3.0)}; call(G.sec5_5758, undefined, t88416, uint32_t(2)); })}), glue({opp_47084, TX(3852)}), glue({({ const Value t88417[] = {get(car3_47079, NM(532), SITE(56925)), ({ const Value t88418[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88418, uint32_t(2)); })}; call(G.the_5777, undefined, t88417, uint32_t(2)); }), TX(3853), opp_47084}), glue({TX(3854), ({ const Value t88419[] = {({ const Value t88420 = get(t_47085, NM(2105), SITE(56926)); !t88420.none() ? t88420 : Value(0.0); })}; call(G.sec5_5758, undefined, t88419, uint32_t(1)); }), TX(3728), ({ const Value t88421[] = {get(t_47085, NM(2306), SITE(56927))}; call(G.an_5759, undefined, t88421, uint32_t(1)); }), TX(3855), opp_47084, TX(3856), ({ const Value t88422[] = {get(o_47083, NM(2308), SITE(56928)), Value(3.0)}; call(G.sec5_5758, undefined, t88422, uint32_t(2)); })}), glue({TX(3857), opp_47084}), (less(get(o_47083, NM(2308), SITE(56934)), Value(0.02), 0) ? glue({TX(3858), opp_47084, TX(3859), ({ const Value t88423[] = {get(o_47083, NM(2308), SITE(56929)), Value(3.0)}; call(G.sec5_5758, undefined, t88423, uint32_t(2)); }), TX(2835), ({ const Value t88424[] = {get(o_47083, NM(2308), SITE(56930)), t_47085, e_47078}; call(G.gapText_5986, undefined, t88424, uint32_t(3)); })}) : (less(get(o_47083, NM(2308), SITE(56933)), Value(0.1), 0) ? glue({TX(3858), opp_47084, TX(3859), ({ const Value t88425[] = {get(o_47083, NM(2308), SITE(56931))}; call(G.sec5_5758, undefined, t88425, uint32_t(1)); })}) : glue({opp_47084, TX(3860), ({ const Value t88426[] = {get(o_47083, NM(2308), SITE(56932))}; call(G.sec5_5758, undefined, t88426, uint32_t(1)); }), TX(3861)})))}); element(t88427, get(o_47083, NM(2307), SITE(56935))); })));
Value wall6_47093 = (truthy(({ const Value t88429 = ({ const Value t88428 = get(e_47078, NM(2210), SITE(56938)); !truthy(t88428) ? t88428 : o_47083; }); !truthy(t88429) ? t88429 : Value(!truthy(get(o_47083, NM(154), SITE(56939)))); })) ? glue({TX(3862), (truthy(get(e_47078, NM(1144), SITE(56937))) ? TX(3863) : TX(2))}) : TX(2)); Value tail4_47094 = (truthy(got_47080) ? glue({TX(67), ({ const Value t88430[] = {got_47080}; call(G.money_5756, undefined, t88430, uint32_t(1)); }), (truthy(get(e_47078, NM(87), SITE(56940))) ? TX(3841) : TX(2)), TX(2884)}) : TX(2));
if (truthy(({ const bool t88431 = !truthy(o_47083); t88431 ? Value(t88431) : get(o_47083, NM(154), SITE(56941)); }))) {
return glue({title_47087, TX(3039), (truthy(first4_47088) ? add(first4_47088, TX(3039)) : TX(2)), end2_47092, tail4_47094});
}
Value after_47095 = ((!truthy(who3_47082) && !truthy(get(e_47078, NM(2362), SITE(56948)))) ? ({ const Value t88432[] = {s2_47077, TX(3021), (equal(get(e_47078, NM(1903), SITE(56947)), TX(609)) ? listed({TX(2), TX(3864), TX(3865)}) : listed({TX(2), (truthy(({ Value t88434; t88434 = ({ const Value t88435 = get(e_47078, NM(544), SITE(56942)); if (t88435.none()) goto L88433; get(t88435, NM(542), SITE(56943)); }); L88433: t88434; })) ? TX(2) : TX(3866)), TX(3867), (equal(get(e_47078, NM(1177), SITE(56946)), Value(4.0)) ? (less(({ const Value t88439 = ({ Value t88437; t88437 = ({ const Value t88438 = get(e_47078, NM(544), SITE(56944)); if (t88438.none()) goto L88436; get(t88438, NM(140), SITE(56945)); }); L88436: t88437; }); !t88439.none() ? t88439 : Value(9.0); }), Value(13.0), 0) ? TX(3868) : TX(3869)) : TX(3870)), TX(2)}))}; call(G.say3_5765, undefined, t88432, uint32_t(3)); }) : TX(2));
return glue({title_47087, TX(3039), (truthy(get(e_47078, NM(2362), SITE(56952))) ? ({ Value t88442 = ({ const Value t88440[] = {s2_47077, TX(3871), listed({glue({TX(3872), get(e_47078, NM(2362), SITE(56949)), TX(3873)}), glue({get(e_47078, NM(2362), SITE(56950)), TX(3874)}), glue({TX(3821), get(e_47078, NM(2362), SITE(56951)), TX(3875)})})}; call(G.say3_5765, undefined, t88440, uint32_t(3)); }); add(t88442, (truthy(who3_47082) ? glue({TX(2835), ({ const Value t88441[] = {who3_47082}; call(G.low6_5831, undefined, t88441, uint32_t(1)); }), TX(3876), end2_47092}) : glue({TX(3877), end2_47092}))); }) : (truthy(who3_47082) ? glue({who3_47082, TX(3876), end2_47092}) : ({ const Value t88443[] = {end2_47092}; call(G.cap3_5830, undefined, t88443, uint32_t(1)); }))), TX(2884), tail4_47094, again4_47091, ({ const Value t88444 = wall6_47093; truthy(t88444) ? t88444 : after_47095; })});
}
// function 178625
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47728 = c.fn->held_()[0];  Value p2_47734 = c[0]; 
return ({ const Value t90123[] = {p2_47734, made(SHAPE(1015), {Value(less(t_47728, Value(1.0), 1))})}; call(G.pan2_2486, undefined, t90123, uint32_t(2)); });
}
// function 180680
Value w6294(const Call& c) { (void)c;   const Value H7_48258 = c.fn->held_()[0]; Box* n3_48308 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48309 = c[0]; 
return ({ const Value t91798 = p2_48309; ({ const Value t91799[] = {Value(0.065), Value(0.0), Value(function(w6295, "", 1, {H7_48258, Value(reinterpret_cast<uint64_t>(n3_48308), 0)}, 2))}; invoke(t91798, NM(638), SITE(59076), t91799, uint32_t(3)); }); });
}
// view 181858
Value w6377(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48507 = c.fn->held_()[0]; const double y02_48508 = num(c.fn->held_()[1]);  Value t_48512 = c[0]; 
return (less(t_48512, Value(7.6), 0) ? listed({X_48507, Value(1.0), ({ const Value t92439[] = {Value(1.45), Value(1.7), ({ const Value t92440[] = {t_48512, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92440, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92439, uint32_t(3)); })}) : (less(t_48512, Value(13.1), 0) ? listed({({ const Value t92441[] = {Value((num(X_48507) - 0.05)), add(X_48507, Value(0.1)), ({ const Value t92442[] = {t_48512, Value(10.0), Value(11.4)}; call(G.S37_6242, undefined, t92442, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92441, uint32_t(3)); }), ({ const Value t92443[] = {Value(0.36), Value((y02_48508 + 0.1)), ({ const Value t92444[] = {t_48512, Value(10.0), Value(11.4)}; call(G.S37_6242, undefined, t92444, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92443, uint32_t(3)); }), ({ const Value t92445[] = {Value(4.6), Value(5.2), ({ const Value t92446[] = {t_48512, Value(10.0), Value(11.4)}; call(G.S37_6242, undefined, t92446, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92445, uint32_t(3)); })}) : listed({X_48507, Value(1.0), Value(1.6)})));
}
// at 182700
Value w6583(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_49226 = truthy(c.fn->held_()[0]); const Value c2_49220 = c.fn->held_()[1]; const Value mx_49225 = c.fn->held_()[2]; const Value ex_49223 = c.fn->held_()[3]; const double y_49224 = num(c.fn->held_()[4]); const Value what_49221 = c.fn->held_()[5]; const Value G23_49222 = c.fn->held_()[6];  Value t_49228 = c[0]; 
double out10_49229 = ({ Value t93744 = ({ const Value t93742[] = {t_49228, Value(0.9), Value(1.5)}; call(G.S39_6300, undefined, t93742, uint32_t(3)); }); (num(t93744) * (big4_49226 ? 1.0 : (1.0 - num(({ const Value t93743[] = {t_49228, Value(3.0), Value(3.6)}; call(G.S39_6300, undefined, t93743, uint32_t(3)); }))))); }); Value m3_49230 = ({ Value t93745 = get(c2_49220, NM(425), SITE(60261)); Value t93746 = listed({listed({Value(0.0), mx_49225, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(0.9), mx_49225, TX(4244)}), listed({Value((big4_49226 ? 9.0 : 3.6)), mx_49225, TX(4803), made(SHAPE(182), {TX(4242)})})}); f6115(t_49228, t93745, t93746, made(SHAPE(273), {Value((-1.0))})); }); Value hx7_49231 = ({ const Value t93747[] = {add(ex_49223, Value(0.06)), Value((num(mx_49225) - 0.36)), Value(out10_49229)}; call(G.mix26_6296, undefined, t93747, uint32_t(3)); }); Value hy2_49232 = ({ const Value t93748[] = {Value(y_49224), Value((big4_49226 ? 0.3 : 0.74)), Value(out10_49229)}; call(G.mix26_6296, undefined, t93748, uint32_t(3)); });
if (truthy(({ const Value t93749[] = {t_49228, Value(0.9), Value((big4_49226 ? 9.0 : 3.6))}; call(G.on9_6301, undefined, t93749, uint32_t(3)); }))) {
(void)({ Value t93750 = add(hx7_49231, Value(0.08)); f6116(m3_49230, t93750, hy2_49232, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93752 = add(ex_49223, Value(0.14)); f6116(m3_49230, t93752, Value(((y_49224 + 0.04) + (0.035 * num(({ const Value t93751[] = {t_49228, Value((less(t_49228, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6077, undefined, t93751, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1127), {made(SHAPE(1130), {Value((big4_49226 && (out10_49229 > 0.02)))}), listed({m3_49230}), listed({Value(function(w6584, "", 1, {what_49221, ex_49223, t_49228, Value(out10_49229), Value(big4_49226), hx7_49231, G23_49222, hy2_49232}, 2))})});
}
// fit3 182821
Value f6619(Value c2_49342) { Globals& G = *now_; 
const Value t93938 = c2_49342; needObject(t93938); Value G23_49343 = get(t93938, NM(678), SITE(60359)); Value d_49344 = ({ const Value t93939[] = {G23_49343}; call(G.side7_6307, undefined, t93939, uint32_t(1)); }); Value mx_49345 = ({ const Value t93940[] = {G23_49343}; call(G.lean5_6308, undefined, t93940, uint32_t(1)); }); bool gas_49346 = equal(get(c2_49342, NM(1398), SITE(60360)), TX(4821)); Value y_49347 = get(G23_49343, NM(2419), SITE(60361));
if (truthy(({ const bool t93941 = gas_49346; !t93941 ? Value(t93941) : get(G23_49343, NM(1083), SITE(60362)); }))) {
return f6615(c2_49342);
}
return made(SHAPE(1005), {TX(4818), listed({Value((num(mx_49345) - (num(d_49344) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_49342, NM(425), SITE(60363)), TX(4818)})}), ({ Arr* t93942 = array(3); t93942->push(listed({Value(0.06), TX(4817)})); spread(t93942, ({ const Value t93943[] = {({ const Value t93944[] = {Value(1.72), Value(3.2)}; call(G.backs2_6078, undefined, t93944, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93943, uint32_t(2)); })); t93942->push(listed({Value(3.83), TX(4812)})); Value{t93942}; }), Value(function(w6620, "at", 1, {c2_49342, mx_49345, d_49344, y_49347, Value(gas_49346)}, 0))});
}
Value w6619(const Call& c) { (void)c;  return Value(f6619(c[0])); }
// function 182947
Value w6646(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49451 = truthy(c.fn->held_()[0]); const Value i1_49436 = c.fn->held_()[1]; const Value i2_49437 = c.fn->held_()[2]; const Value c2_49435 = c.fn->held_()[3]; const Value G23_49438 = c.fn->held_()[4];  Value p2_49462 = c[0]; 
return f2053(p2_49462, (old3_49451 ? i1_49436 : i2_49437), made(SHAPE(1040), {Value(0.0), Value(((old3_49451 && equal(get(c2_49435, NM(425), SITE(60472)), TX(3159))) && equal(i1_49436, ({ const Value t94126[] = {get(G23_49438, NM(532), SITE(60473))}; call(G.bodyOf_127, undefined, t94126, uint32_t(1)); }))))}));
}
// function 185209
Value w6673(const Call& c) { (void)c;   const Value cx_49589 = c.fn->held_()[0]; const Value cy_49590 = c.fn->held_()[1];  Value a2_49596 = c[0]; Value r4_49597 = c[1]; 
return listed({add(cx_49589, Value((std::cos(num(a2_49596)) * num(r4_49597)))), add(cy_49590, Value((std::sin(num(a2_49596)) * num(r4_49597))))});
}
// function 194394
Value w6815(const Call& c) { (void)c;   const Value l_50182 = c.fn->held_()[0];   
return ({ const Value t95548 = l_50182; const Value t95549 = element(t95548, get(global(NM(2530), SITE(61556)), NM(2531), SITE(61557))); call(t95549, t95548, nullptr, uint32_t(0)); });
}
// moveTo 194494
Value f6818(Value id_50185, Value byLand_50186) { Globals& G = *now_; 
(void)({ const Value t95557 = id_50185; set(G.S43_6810, NM(1903), t95557, SITE(61565)); t95557; });
(void)({ const Value t95558 = G.store4_5170; ({ const Value t95559[] = {TX(5044), id_50185}; invoke(t95558, NM(76), SITE(61566), t95559, uint32_t(2)); }); });
Value l_50187 = ({ const Value t95563 = ({ Value t95561; t95561 = ({ const Value t95562 = element(G.SITES_4406, id_50185); if (t95562.none()) goto L95560; get(t95562, NM(104), SITE(61567)); }); L95560: t95561; }); truthy(t95563) ? t95563 : element(G.LANDOF_6812, id_50185); });
if (truthy(({ const Value t95568 = ({ const bool t95564 = !truthy(byLand_50186); !t95564 ? Value(t95564) : l_50187; }); !truthy(t95568) ? t95568 : Value(!equal(({ Value t95566; t95566 = get(({ const Value t95567 = get(G.tour_7129, NM(515), SITE(61568)); if (t95567.none()) goto L95565; get(t95567, NM(104), SITE(61569)); }), NM(80), SITE(61570)); L95565: t95566; }), l_50187)); }))) {
{
Value n3_50188 = ({ const Value t95569 = G.LANDS2_4153; ({ const Value t95570[] = {Value(function(w6819, "", 1, {l_50187}, 2))}; invoke(t95569, NM(686), SITE(61571), t95570, uint32_t(1)); }); });
if (less(n3_50188, Value(0.0), 3)) {
{
(void)({ const Value t95571 = G.tour_7129; ({ const Value t95572[] = {TX(1971), n3_50188}; invoke(t95571, NM(691), SITE(61572), t95572, uint32_t(2)); }); });
(void)({ const Value t95573 = G.tour_7129; invoke(t95573, NM(137), SITE(61573), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95574 = G.venue_7130; ({ const Value t95575[] = {({ const Value t95576 = id_50185; truthy(t95576) ? t95576 : null; })}; invoke(t95574, NM(1903), SITE(61574), t95575, uint32_t(1)); }); });
(void)f6823(undefined);
if (equal(get(G.S43_6810, NM(545), SITE(61575)), TX(609))) {
(void)({ const Value t95577 = G.garage2_7135; ({ const Value t95578[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t95577, NM(137), SITE(61576), t95578, uint32_t(1)); }); });
}
return undefined;
}
// __export 2
Value w6931(const Call& c) { Globals& G = *now_; (void)c;     Value target_50580 = c[0]; Value all6_50581 = c[1]; Value name_50582{};
for (Keys t97990(all6_50581); t97990.next();) { name_50582 = t97990.now();
(void)({ const Value t97991[] = {target_50580, name_50582, made(SHAPE(1253), {element(all6_50581, name_50582), Value(true)})}; call(G.__defProp_1, undefined, t97991, uint32_t(3)); });
}
return undefined;
}
// of 67
Value w6956(const Call& c) { (void)c; Value self = c.self;    Value kind3_50592 = c[0]; Value v_50593 = c[1]; 
const Value t98011 = listOf(element(get(self, NM(779), SITE(64300)), kind3_50592)); Value k_50594 = element(t98011, 0.0); Value t98012 = element(t98011, 2.0); if (t98012.undef()) t98012 = Value(0.0); Value p_50595 = t98012;
return add(Value((num(v_50593) * num(k_50594))), p_50595);
}
// watch 128
Value w6967(const Call& c) { (void)c;      
return undefined;
}
// function 1334
Value w7134(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51305 = c.fn->held_()[0]; const Value w_51292 = c.fn->held_()[1]; const Value h4_51293 = c.fn->held_()[2];  Value n4_51307 = c[0]; Value i_51308 = c[1]; 
return ({ const Value t99716[] = {q2_51305, n4_51307, Value(((num(add(i_51308, Value(0.5))) / 4.0) * num(w_51292))), Value((num(h4_51293) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65878)), TX(11)}; call(G.label_60, undefined, t99716, uint32_t(7)); });
}
// vmax 1505
Value f7161(Value D11_51446, Value TOP17_51424, Value bodyOf3_51414) { 
Value own9_51447 = ({ const Value t99907 = element(TOP17_51424, ({ const Value t99906[] = {get(get(D11_51446, NM(1146), SITE(66054)), NM(532), SITE(66055))}; call(bodyOf3_51414, undefined, t99906, uint32_t(1)); })); truthy(t99907) ? t99907 : Value(0.0); }); Value v_51448 = ({ const Value t99908 = get(get(D11_51446, NM(1146), SITE(66056)), NM(2536), SITE(66057)); truthy(t99908) ? t99908 : Value(200.0); });
return (truthy(({ const Value t99909 = own9_51447; !truthy(t99909) ? t99909 : Value(less(v_51448, Value((num(own9_51447) * 1.02)), 2)); })) ? own9_51447 : Value((std::ceil(((num(v_51448) * 1.12) / 20.0)) * 20.0)));
}
// back 1665
Value w7183(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51415 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51563 = c[0]; Value S44_51564 = c[1]; Value D11_51565 = c[2]; 
Value I2_51566 = get(self, NM(1302), SITE(66191)); Value dim15_51567 = TX(5574);
(void)({ const Value t100132 = p_51563; ({ const Value t100133[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5575), TX(5576), Value(1.4)}; invoke(t100132, NM(509), SITE(66192), t100133, uint32_t(5)); }); });
(void)({ const Value t100134 = p_51563; ({ const Value t100135[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5527), TX(5577)}; invoke(t100134, NM(488), SITE(66193), t100135, uint32_t(7)); }); });
(void)({ const Value t100136 = p_51563; ({ const Value t100137[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5527), TX(5577)}; invoke(t100136, NM(488), SITE(66194), t100137, uint32_t(7)); }); });
for (Walk t100138(listed({Value((-90.0)), Value(90.0)})); t100138.next();) { Value x_51568 = t100138.now();
{
(void)({ const Value t100139 = p_51563; ({ const Value t100140[] = {x_51568, Value((-14.0)), Value(65.0), TX(5578)}; invoke(t100139, NM(349), SITE(66195), t100140, uint32_t(4)); }); });
(void)({ const Value t100141 = p_51563; ({ const Value t100142[] = {x_51568, Value((-14.0)), Value(63.6), TX(5579), TX(5580)}; invoke(t100141, NM(930), SITE(66196), t100142, uint32_t(5)); }); });
(void)({ const Value t100143 = p_51563; ({ const Value t100144[] = {x_51568, Value((-14.0)), Value(55.0), Value(14.0), TX(5581)}; invoke(t100143, NM(48), SITE(66197), t100144, uint32_t(5)); }); });
}
}
(void)({ const Value t100145 = p_51563; ({ const Value t100146[] = {S44_51564, Value(61.0), made(SHAPE(1308), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51566, I2_51566, I2_51566}), TX(5582)})}; invoke(t100145, NM(2748), SITE(66198), t100146, uint32_t(3)); }); });
(void)({ const Value t100147 = p_51563; ({ const Value t100148[] = {S44_51564, get(S44_51564, NM(24), SITE(66199)), get(S44_51564, NM(130), SITE(66200)), Value(58.0), Value(5.4), TX(5583)}; invoke(t100147, NM(1121), SITE(66201), t100148, uint32_t(6)); }); });
(void)({ const Value t100149 = p_51563; ({ const Value t100150[] = {S44_51564, Value(42.0), Value(13.0), I2_51566, made(SHAPE(1298), {DIN3_51415, I2_51566})}; invoke(t100149, NM(2749), SITE(66202), t100150, uint32_t(5)); }); });
(void)({ const Value t100151 = p_51563; ({ const Value t100152[] = {add(TX(5584), get(S44_51564, NM(2750), SITE(66203))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51567}; invoke(t100151, NM(440), SITE(66204), t100152, uint32_t(5)); }); });
(void)({ Value t100153 = f7161(D11_51565, TOP17_51424, bodyOf3_51414); f7172(p_51563, (-90.0), (-14.0), 66.0, t100153, made(SHAPE(1309), {Value(20.0), I2_51566, Value((-126.0)), Value(126.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100154 = p_51563; ({ const Value t100155[] = {get(U2_51413, NM(126), SITE(66205)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51567}; invoke(t100154, NM(440), SITE(66206), t100155, uint32_t(5)); }); });
for (Walk t100156(({ const Value t100158 = listed({Value((-48.0)), Value(14.0)}); invoke(t100158, NM(71), SITE(66207), nullptr, uint32_t(0)); })); t100156.next();) { const Value t100157 = listOf(t100156.now()); Value i_51569 = element(t100157, 0.0); Value y_51570 = element(t100157, 1.0);
{
(void)({ const Value t100159 = p_51563; ({ const Value t100160[] = {Value(0.0), y_51570, Value(25.0), TX(5578)}; invoke(t100159, NM(349), SITE(66208), t100160, uint32_t(4)); }); });
(void)({ const Value t100161 = p_51563; ({ const Value t100162[] = {Value(0.0), y_51570, Value(23.8), TX(5579), TX(5580)}; invoke(t100161, NM(930), SITE(66209), t100162, uint32_t(5)); }); });
{ double k_51571 = 0.0;
for (; (k_51571 <= 4.0); (k_51571 = (k_51571 + 1.0))) {
{
Value w_51572 = ({ const Value t100164[] = {Value(((-60.0) + (k_51571 * 30.0)))}; call(clk2_51402, undefined, t100164, uint32_t(1)); }); double c2_51573 = std::cos(num(w_51572)); double s2_51574 = std::sin(num(w_51572));
(void)({ const Value t100165 = p_51563; ({ const Value t100166[] = {((truthy(i_51569) ? (k_51571 == 4.0) : (k_51571 == 0.0)) ? TX(5582) : I2_51566), Value((truthy(Jmod(k_51571, 2.0)) ? 1.1 : 2.0)), Value((c2_51573 * 20.5)), add(y_51570, Value((s2_51574 * 20.5))), Value((c2_51573 * 15.0)), add(y_51570, Value((s2_51574 * 15.0)))}; invoke(t100165, NM(49), SITE(66210), t100166, uint32_t(6)); }); });
}
} }
(void)({ const Value t100167 = p_51563; ({ const Value t100168[] = {(truthy(i_51569) ? TX(5494) : TX(5491)), Value(0.0), add(y_51570, Value(14.0)), Value(7.0), dim15_51567, made(SHAPE(186), {Value(5.4)})}; invoke(t100167, NM(440), SITE(66211), t100168, uint32_t(6)); }); });
}
}
{ double i_51575 = 0.0;
for (; (i_51575 < 7.0); (i_51575 = (i_51575 + 1.0))) {
(void)({ const Value t100170 = p_51563; ({ const Value t100171[] = {Value(((-146.0) + (i_51575 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5519), TX(5585), Value(0.8)}; invoke(t100170, NM(488), SITE(66212), t100171, uint32_t(8)); }); });
} }
(void)({ const Value t100172 = p_51563; ({ const Value t100173[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5519), TX(5585), Value(0.8)}; invoke(t100172, NM(488), SITE(66213), t100173, uint32_t(8)); }); });
return undefined;
}
// function 2322
Value w7228(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51866 = c.fn->held_()[0]; const Value N8_51871 = c.fn->held_()[1];  Value f3_51875 = c[0]; Value i_51876 = c[1]; 
return ({ const Value t101098 = p_51866; ({ const Value t101099[] = {element(element(get(self, NM(1262), SITE(66747)), i_51876), 0.0), element(element(get(self, NM(1262), SITE(66748)), i_51876), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51875, N8_51871}; invoke(t101098, NM(2753), SITE(66749), t101099, uint32_t(7)); }); });
}
// function 2528
Value w7245(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_51980 = c.fn->held_()[1]; const Value W9_51983 = c.fn->held_()[2]; const Value l_51989 = c.fn->held_()[3]; const Value q2_51991 = c.fn->held_()[4]; const Value m3_51990 = c.fn->held_()[5]; const Value G23_51984 = c.fn->held_()[6];  const Value t101393 = listOf(c[0]); Value n3_51995 = element(t101393, 0.0); Value lo_51996 = element(t101393, 1.0); Value hi_51997 = element(t101393, 2.0); Value s2_51998 = element(t101393, 3.0); Value len3_51999 = element(t101393, 4.0); Value i_52000 = c[1]; 
{ double k_52002 = 0.0;
for (; (k_52002 <= 4.0); (k_52002 = (k_52002 + 1.0))) {
{
Value w2_52003 = ({ const Value t101395[] = {add(s2_51998, Value(((num(len3_51999) * k_52002) / 4.0)))}; call(clk2_51402, undefined, t101395, uint32_t(1)); }); double c2_52004 = std::cos(num(w2_52003)); double t_52005 = std::sin(num(w2_52003)); bool hot3_52006 = (equal(i_52000, Value(0.0)) ? (k_52002 == 4.0) : (k_52002 == 0.0));
(void)({ const Value t101396 = p_51980; ({ const Value t101397[] = {(hot3_52006 ? TX(5868) : W9_51983), Value((truthy(Jmod(k_52002, 2.0)) ? 1.1 : 2.2)), add(l_51989, Value((c2_52004 * (num(q2_51991) - 2.0)))), add(m3_51990, Value((t_52005 * (num(q2_51991) - 2.0)))), add(l_51989, Value((c2_52004 * (num(q2_51991) - (truthy(Jmod(k_52002, 2.0)) ? 7.0 : 10.0))))), add(m3_51990, Value((t_52005 * (num(q2_51991) - (truthy(Jmod(k_52002, 2.0)) ? 7.0 : 10.0)))))}; invoke(t101396, NM(49), SITE(66928), t101397, uint32_t(6)); }); });
}
} }
Value w_52001 = ({ const Value t101398[] = {add(s2_51998, Value((num(len3_51999) / 2.0)))}; call(clk2_51402, undefined, t101398, uint32_t(1)); });
(void)({ const Value t101399 = p_51980; ({ const Value t101400[] = {n3_51995, add(l_51989, Value(((std::cos(num(w_52001)) * num(q2_51991)) * 0.56))), add(m3_51990, Value(((std::sin(num(w_52001)) * num(q2_51991)) * 0.56))), Value(5.8), G23_51984, made(SHAPE(1301), {Value(24.0)})}; invoke(t101399, NM(440), SITE(66929), t101400, uint32_t(6)); }); });
return undefined;
}
// function 2742
Value w7264(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52128 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52133 = c.fn->held_()[3]; const Value hub2_52134 = c.fn->held_()[4];  Value f3_52135 = c[0]; Value i_52136 = c[1]; 
const Value t101736 = listOf(element(get(self, NM(1262), SITE(67123)), i_52136)); Value x_52137 = element(t101736, 0.0); Value y_52138 = element(t101736, 1.0); double r4_52139 = (less(i_52136, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t101737 = p_52128; ({ const Value t101738[] = {x_52137, add(y_52138, Value(6.0)), ({ const Value t101739[] = {Value(((-60.0) + (120.0 * num(({ const Value t101740[] = {f3_52135, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101740, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101739, uint32_t(1)); }), TX(5566), Value(r4_52139), Value(2.0), N8_52133, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101737, NM(1520), SITE(67124), t101738, uint32_t(9)); }); });
(void)({ const Value t101741 = p_52128; ({ const Value t101742[] = {x_52137, add(y_52138, Value(6.0)), Value(3.0), hub2_52134}; invoke(t101741, NM(349), SITE(67125), t101742, uint32_t(4)); }); });
return undefined;
}
// live 3040
Value w7287(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51406 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value press3_51409 = c.fn->held_()[4]; const Value fuel2_51408 = c.fn->held_()[5]; const Value clk2_51402 = c.fn->held_()[6]; const Value SANS3_51416 = c.fn->held_()[7]; const Value SOFT11_51420 = c.fn->held_()[8]; const Value TOP17_51424 = c.fn->held_()[9]; const Value bodyOf3_51414 = c.fn->held_()[10]; const Value U2_51413 = c.fn->held_()[11];  Value p_52318 = c[0]; Value S44_52319 = c[1]; Value D11_52320 = c[2]; Value v_52321 = c[3]; 
Value t_52322 = get(v_52321, NM(174), SITE(67383)); Value N8_52323 = TX(6017); Value hub2_52324 = TX(685);
(void)({ const Value t102189 = listed({({ const Value t102183[] = {t_52322}; call(oilT2_51406, undefined, t102183, uint32_t(1)); }), ({ const Value t102184[] = {t_52322}; call(water5_51407, undefined, t102184, uint32_t(1)); }), ({ const Value t102185[] = {t_52322}; call(oilP2_51405, undefined, t102185, uint32_t(1)); }), ({ const Value t102186[] = {({ const Value t102187[] = {t_52322, D11_52320}; call(press3_51409, undefined, t102187, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp67_51404, undefined, t102186, uint32_t(3)); }), ({ const Value t102188[] = {t_52322, D11_52320}; call(fuel2_51408, undefined, t102188, uint32_t(2)); })}); ({ const Value t102190[] = {Value(function(w7288, "", 2, {p_52318, clk2_51402, clamp67_51404, N8_52323, hub2_52324, self}, 2))}; invoke(t102189, NM(21), SITE(67384), t102190, uint32_t(1)); }); });
(void)({ const Value t102196 = listed({listed({TX(5833), ({ const Value t102191 = get(v_52321, NM(220), SITE(67385)); !truthy(t102191) ? t102191 : Value(!truthy(get(t_52322, NM(2543), SITE(67386)))); })}), listed({TX(5833), ({ const Value t102194 = ({ const Value t102192 = get(v_52321, NM(220), SITE(67387)); !truthy(t102192) ? t102192 : get(t_52322, NM(2543), SITE(67388)); }); !truthy(t102194) ? t102194 : Value(less(({ const Value t102193 = get(t_52322, NM(2711), SITE(67389)); truthy(t102193) ? t102193 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102195 = get(v_52321, NM(220), SITE(67390)); !truthy(t102195) ? t102195 : Value(!!truthy(get(t_52322, NM(2712), SITE(67391)))); })}), listed({TX(5833), Value(!!truthy(get(t_52322, NM(1520), SITE(67392))))})}); ({ const Value t102197[] = {Value(function(w7289, "", 2, {p_52318}, 2))}; invoke(t102196, NM(21), SITE(67393), t102197, uint32_t(1)); }); });
(void)f7160(p_52318, get(v_52321, NM(1119), SITE(67394)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102198 = p_52318; ({ const Value t102199[] = {get(v_52321, NM(38), SITE(67395)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t102200 = v_52321; ({ const Value t102201[] = {TX(5772), TX(5958)}; invoke(t102200, NM(190), SITE(67396), t102201, uint32_t(2)); }); }), ({ Obj* t102202 = object(2); copyInto(t102202, SANS3_51416); t102202->put(NM(1961), Value(15.0)); Value{t102202}; })}; invoke(t102198, NM(2747), SITE(67397), t102199, uint32_t(6)); }); });
for (Walk t102203(listed({listed({Value((-58.0)), ({ const Value t102205[] = {Value(((-125.0) + (250.0 * num(f7165(v_52321, f7161(D11_52320, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102205, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t102206 = p_52318; ({ const Value t102207[] = {S44_52319, get(v_52321, NM(0), SITE(67398))}; invoke(t102206, NM(1510), SITE(67399), t102207, uint32_t(2)); }); })})})); t102203.next();) { const Value t102204 = listOf(t102203.now()); Value X_52336 = element(t102204, 0.0); Value w_52337 = element(t102204, 1.0);
{
(void)({ const Value t102208 = p_52318; ({ const Value t102209[] = {X_52336, Value(4.0), w_52337, TX(5537), Value(51.0), Value(2.8), N8_52323, Value(0.0)}; invoke(t102208, NM(1520), SITE(67400), t102209, uint32_t(8)); }); });
(void)({ const Value t102210 = p_52318; ({ const Value t102211[] = {X_52336, Value(4.0), Value(9.6), hub2_52324}; invoke(t102210, NM(349), SITE(67401), t102211, uint32_t(4)); }); });
(void)({ const Value t102212 = p_52318; ({ const Value t102213[] = {X_52336, Value(4.0), Value(9.6), Value(0.9), TX(6018)}; invoke(t102212, NM(48), SITE(67402), t102213, uint32_t(5)); }); });
}
}
return undefined;
}
// mix 4320
Value w7359(const Call& c) { (void)c;     Value a2_52763 = c[0]; Value b_52764 = c[1]; Value f3_52765 = c[2]; 
return add(a2_52763, Value(((num(b_52764) - num(a2_52763)) * num(f3_52765))));
}
// back 5994
Value w7520(const Call& c) { (void)c; Value self = c.self;    Value p_53681 = c[0]; Value S44_53682 = c[1]; 
(void)({ const Value t105622 = p_53681; ({ const Value t105623[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(685), TX(6215), Value(1.6)}; invoke(t105622, NM(509), SITE(69534), t105623, uint32_t(5)); }); });
(void)({ const Value t105624 = p_53681; ({ const Value t105625[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5850), TX(6361)}; invoke(t105624, NM(509), SITE(69535), t105625, uint32_t(4)); }); });
for (Walk t105626(listed({Value((-1.0)), Value(1.0)})); t105626.next();) { Value m3_53684 = t105626.now();
{
(void)({ const Value t105627 = self; ({ const Value t105628[] = {p_53681, m3_53684, Value(0.0), Value(1.0), TX(6462)}; invoke(t105627, NM(390), SITE(69536), t105628, uint32_t(5)); }); });
(void)({ const Value t105629 = self; ({ const Value t105630[] = {p_53681, m3_53684, Value(({ Value t105631 = get(S44_53682, NM(24), SITE(69537)); (num(t105631) / num(get(S44_53682, NM(130), SITE(69538)))); })), Value(1.0), TX(6463)}; invoke(t105629, NM(390), SITE(69539), t105630, uint32_t(5)); }); });
}
}
double st6_53683 = ({ Value t105634 = get(S44_53682, NM(2770), SITE(69540)); (num(t105634) * ((({ Value t105633 = get(S44_53682, NM(130), SITE(69545)); (num(t105633) / num(get(S44_53682, NM(2770), SITE(69546)))); }) > 9.0) ? (less(get(p_53681, NM(152), SITE(69541)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105632 = get(S44_53682, NM(130), SITE(69542)); (num(t105632) / num(get(S44_53682, NM(2770), SITE(69543)))); }) > 6.0) && less(get(p_53681, NM(152), SITE(69544)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53685 = 0.0;
for (; ({ double t105636 = v_53685; less(Value(t105636), get(S44_53682, NM(130), SITE(69547)), 2); }); (void)(v_53685 = (v_53685 + st6_53683))) {
{
double f3_53686 = ({ double t105637 = v_53685; (t105637 / num(get(S44_53682, NM(130), SITE(69548)))); }); const Value t105640 = listOf(({ const Value t105638 = self; ({ const Value t105639[] = {Value(f3_53686), Value(1.0)}; invoke(t105638, NM(81), SITE(69549), t105639, uint32_t(2)); }); })); Value a2_53687 = element(t105640, 0.0); Value b_53688 = element(t105640, 1.0); Value z_53689 = (({ double t105641 = v_53685; less(Value(t105641), get(S44_53682, NM(24), SITE(69550)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105642 = p_53681; ({ const Value t105643[] = {Value(toStr(Value(({ double t105644 = v_53685; (t105644 / num(get(S44_53682, NM(2750), SITE(69551)))); })))), ((f3_53686 < 0.4) ? Value((num(a2_53687) - 9.0)) : a2_53687), ((f3_53686 < 0.4) ? add(b_53688, Value(((f3_53686 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53688) - 9.5))), Value((9.6 + (f3_53686 * 2.0))), z_53689, made(SHAPE(1315), {Value(700.0)})}; invoke(t105642, NM(39), SITE(69552), t105643, uint32_t(6)); }); });
(void)({ const Value t105645 = p_53681; ({ const Value t105646[] = {Value(toStr(Value(({ double t105647 = v_53685; (t105647 / num(get(S44_53682, NM(2750), SITE(69553)))); })))), Value(((f3_53686 < 0.4) ? (9.0 - num(a2_53687)) : (-num(a2_53687)))), ((f3_53686 < 0.4) ? add(b_53688, Value(((f3_53686 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53688) - 9.5))), Value((9.6 + (f3_53686 * 2.0))), z_53689, made(SHAPE(1315), {Value(700.0)})}; invoke(t105645, NM(39), SITE(69554), t105646, uint32_t(6)); }); });
}
} }
(void)({ const Value t105648 = p_53681; ({ const Value t105649[] = {add(add(TX(5534), get(S44_53682, NM(2750), SITE(69555))), TX(6464)), Value(0.0), Value((-70.0)), Value(7.6), TX(6465)}; invoke(t105648, NM(440), SITE(69556), t105649, uint32_t(5)); }); });
for (Walk t105650(listed({listed({Value((-1.0)), TX(622)}), listed({Value(1.0), TX(5976)})})); t105650.next();) { const Value t105651 = listOf(t105650.now()); Value q2_53690 = element(t105651, 0.0); Value n3_53691 = element(t105651, 1.0);
(void)({ const Value t105652 = p_53681; ({ const Value t105653[] = {n3_53691, Value((num(q2_53690) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53681, NM(152), SITE(69557)))))), TX(6465)}; invoke(t105652, NM(626), SITE(69558), t105653, uint32_t(5)); }); });
}
return undefined;
}
// back 6710
Value w7601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54037 = c[0]; Value S44_54038 = c[1]; Value D11_54039 = c[2]; 
(void)({ const Value t106661 = p_54037; ({ const Value t106662[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106663 = p_54037; ({ const Value t106664[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106663, NM(312), SITE(70220), t106664, uint32_t(3)); }); })}; invoke(t106661, NM(488), SITE(70221), t106662, uint32_t(6)); }); });
(void)({ const Value t106665 = p_54037; ({ const Value t106666[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5699)}; invoke(t106665, NM(488), SITE(70222), t106666, uint32_t(6)); }); });
(void)({ const Value t106667 = p_54037; ({ const Value t106668[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6638), TX(6639), Value(9.0)}; invoke(t106667, NM(53), SITE(70223), t106668, uint32_t(8)); }); });
(void)({ const Value t106669 = p_54037; ({ const Value t106670[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6640), TX(6641), Value(1.2)}; invoke(t106669, NM(488), SITE(70224), t106670, uint32_t(8)); }); });
(void)({ const Value t106671[] = {Value(38.0), Value(function(w7602, "", 2, {p_54037, S44_54038, self}, 2))}; call(G.rowOf_175, undefined, t106671, uint32_t(2)); });
double n3_54040 = ({ Value t106672 = get(S44_54038, NM(130), SITE(70225)); (num(t106672) / num(get(S44_54038, NM(2770), SITE(70226)))); }); Value e_54041 = ({ const Value t106673 = p_54037; ({ const Value t106674[] = {S44_54038, Value((280.0 / n3_54040)), Value(8.0), Value(0.85)}; invoke(t106673, NM(529), SITE(70227), t106674, uint32_t(4)); }); });
{ Value i_54044 = Value(0.0);
for (; less(i_54044, Value(n3_54040), 2); (void)(i_54044 = add(i_54044, e_54041))) {
(void)({ const Value t106676 = p_54037; ({ const Value t106677[] = {Value(toStr(Value(({ double t106679 = ({ Value t106678 = i_54044; (num(t106678) * num(get(S44_54038, NM(2770), SITE(70228)))); }); (t106679 / num(get(S44_54038, NM(2750), SITE(70229)))); })))), ({ const Value t106680[] = {({ const Value t106681 = self; ({ const Value t106682[] = {Value((num(i_54044) / n3_54040))}; invoke(t106681, NM(481), SITE(70230), t106682, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106680, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106684 = ({ Value t106683 = i_54044; (num(t106683) * num(get(S44_54038, NM(2770), SITE(70231)))); }); less(Value(t106684), get(S44_54038, NM(24), SITE(70232)), 3); }) ? TX(6630) : TX(6642)), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t106676, NM(39), SITE(70233), t106677, uint32_t(6)); }); });
} }
(void)({ const Value t106685 = p_54037; ({ const Value t106686[] = {TX(6643), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106685, NM(49), SITE(70234), t106686, uint32_t(6)); }); });
(void)({ const Value t106687 = p_54037; ({ const Value t106688[] = {TX(6643), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106687, NM(49), SITE(70235), t106688, uint32_t(6)); }); });
{ double i_54045 = 0.0;
for (; (i_54045 < 7.0); (i_54045 = (i_54045 + 1.0))) {
(void)({ const Value t106690 = p_54037; ({ const Value t106691[] = {Value(((-138.0) + (i_54045 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106692 = p_54037; ({ const Value t106693[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6644), TX(6350)}; invoke(t106692, NM(335), SITE(70236), t106693, uint32_t(6)); }); }), TX(5934)}; invoke(t106690, NM(488), SITE(70237), t106691, uint32_t(7)); }); });
} }
return undefined;
}
// setCar 6952
Value w7625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54134 = c[0]; Value t106978 = c[1]; if (t106978.undef()) t106978 = Value(1.0); Value limiter_54135 = t106978; 
(void)({ const Value t106979 = car3_54134; set(self, NM(1146), t106979, SITE(70442)); t106979; });
(void)({ const Value t106980 = limiter_54135; set(self, NM(2779), t106980, SITE(70443)); t106980; });
Value D11_54136 = ({ const Value t106987 = (truthy(get(self, NM(424), SITE(70446))) ? G.PLAIN_172 : ({ const Value t106986 = ({ const Value t106985 = ({ const Value t106981 = G.EXTRA_176; ({ const Value t106982[] = {Value(function(w7626, "", 1, {self}, 2))}; invoke(t106981, NM(208), SITE(70444), t106982, uint32_t(1)); }); }); truthy(t106985) ? t106985 : ({ Value t106984 = G.DIALS_174; element(t106984, ({ const Value t106983[] = {get(car3_54134, NM(532), SITE(70445))}; call(G.bodyOf_127, undefined, t106983, uint32_t(1)); })); }); }); truthy(t106986) ? t106986 : G.PLAIN_172; })); set(self, NM(473), t106987, SITE(70447)); t106987; }); Value red_54137 = get(car3_54134, NM(2006), SITE(70448));
Value major_54138 = ({ const Value t106993 = ({ Value t106989; t106989 = ({ const Value t106990 = D11_54136; const Value t106991 = get(t106990, NM(2770), SITE(70449)); if (t106991.none()) goto L106988; ({ const Value t106992[] = {red_54137}; call(t106991, t106990, t106992, uint32_t(1)); }); }); L106988: t106989; }); truthy(t106993) ? t106993 : Value((less(red_54137, Value(12500.0), 1) ? 2000.0 : (less(red_54137, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_54139 = ({ const Value t106994 = get(D11_54136, NM(1633), SITE(70450)); truthy(t106994) ? t106994 : Value((less(red_54137, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_54140 = (truthy(({ const bool t106997 = ({ Value t106996 = ({ const Value t106995[] = {get(car3_54134, NM(532), SITE(70451))}; call(G.bodyOf_127, undefined, t106995, uint32_t(1)); }); !equal(t106996, get(car3_54134, NM(532), SITE(70452))); }); !t106997 ? Value(t106997) : Value(Jmod(num(major_54138), num(by3_54139))); })) ? Value(100.0) : by3_54139); Value max13_54141 = ({ const Value t107003 = ({ Value t106999; t106999 = ({ const Value t107000 = D11_54136; const Value t107001 = get(t107000, NM(130), SITE(70453)); if (t107001.none()) goto L106998; ({ const Value t107002[] = {red_54137, limiter_54135}; call(t107001, t107000, t107002, uint32_t(2)); }); }); L106998: t106999; }); truthy(t107003) ? t107003 : Value((std::ceil(((num(red_54137) * Jmax(1.1, (num(limiter_54135) * 1.05))) / num(major_54138))) * num(major_54138))); }); Value sc_54142 = ({ const Value t107004 = get(D11_54136, NM(1254), SITE(70454)); truthy(t107004) ? t107004 : Value(object()); });
(void)({ const Value t107014 = ({ Obj* t107005 = object(11); t107005->put(NM(7), Value(0.0)); t107005->put(NM(8), Value(0.0)); t107005->put(NM(61), Value(80.0)); t107005->put(NM(2745), Value((-130.0))); t107005->put(NM(2746), Value(130.0)); copyInto(t107005, sc_54142); t107005->put(NM(683), ({ const Value t107011 = ({ Value t107007; t107007 = ({ const Value t107008 = sc_54142; const Value t107009 = get(t107008, NM(683), SITE(70455)); if (t107009.none()) goto L107006; ({ const Value t107010[] = {red_54137}; call(t107009, t107008, t107010, uint32_t(1)); }); }); L107006: t107007; }); truthy(t107011) ? t107011 : null; })); t107005->put(NM(2770), major_54138); t107005->put(NM(2750), mult_54140); t107005->put(NM(130), max13_54141); t107005->put(NM(24), ({ const Value t107013 = ({ Value t107012 = G.RED_185; element(t107012, get(car3_54134, NM(532), SITE(70456))); }); truthy(t107013) ? t107013 : red_54137; })); Value{t107005}; }); set(self, NM(863), t107014, SITE(70457)); t107014; });
(void)({ const Value t107015 = max13_54141; set(self, NM(130), t107015, SITE(70458)); t107015; });
(void)({ const bool t107016 = true; set(get(self, NM(103), SITE(70459)), NM(2580), Value(t107016), SITE(70460)); t107016; });
(void)({ const double t107017 = 0.0; set(self, NM(298), Value(t107017), SITE(70461)); t107017; });
(void)({ const Value t107018 = get(self, NM(1005), SITE(70462)); invoke(t107018, NM(478), SITE(70463), nullptr, uint32_t(0)); });
(void)({ const Value t107019 = get(self, NM(830), SITE(70464)); set(self, NM(555), t107019, SITE(70465)); t107019; });
(void)({ const Value t107020 = get(self, NM(424), SITE(70466)); set(self, NM(2780), t107020, SITE(70467)); t107020; });
return undefined;
}
// function 7370
Value w7661(const Call& c) { (void)c;     Value c2_54394 = c[0]; 
return element(c2_54394, 0.0);
}
// on 7605
Value w7700(const Call& c) { Globals& G = *now_; (void)c;     Value p_54547 = c[0]; Value v_54548 = c[1]; 
(void)({ const Value t107854[] = {p_54547, v_54548, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6721), TX(6722), Value(2.9)}; call(G.TEMPS_216, undefined, t107854, uint32_t(8)); });
return undefined;
}
// function 8081
Value w7755(const Call& c) { (void)c;   const Value n3_54748 = c.fn->held_()[0]; const Value D11_54747 = c.fn->held_()[1];  Value c2_54756 = c[0]; Value j_54757 = c[1]; 
return ({ const bool t108278 = !equal(j_54757, n3_54748); !t108278 ? Value(t108278) : ({ const Value t108277 = ({ const Value t108272 = ({ const Value t108271 = get(c2_54756, NM(2191), SITE(71780)); truthy(t108271) ? t108271 : Value(equal(get(c2_54756, NM(152), SITE(71781)), TX(6760))); }); truthy(t108272) ? t108272 : get(c2_54756, NM(150), SITE(71782)); }); truthy(t108277) ? t108277 : Value(({ double t108276 = ({ double t108275 = ({ Value t108273 = get(c2_54756, NM(7), SITE(71783)); (num(t108273) - num(get(D11_54747, NM(7), SITE(71784)))); }); Jhypot(t108275, ({ Value t108274 = get(c2_54756, NM(8), SITE(71785)); (num(t108274) - num(get(D11_54747, NM(8), SITE(71786)))); })); }); (t108276 > (num(get(D11_54747, NM(61), SITE(71787))) * 0.95)); })); }); });
}
// push 8691
Value w7829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55109 = c[0]; 
(void)({ const Value t109221 = get(self, NM(871), SITE(72693)); ({ const Value t109222[] = {({ Obj* t109223 = object(3); t109223->put(NM(532), Value(({ const Value t109224 = self; const Value t109226 = get(t109224, NM(126), SITE(72694)); const double t109227 = (num(t109226) + 1.0); set(t109224, NM(126), Value(t109227), SITE(72695)); t109227; }))); t109223->put(NM(174), ({ const Value t109228 = global(NM(745), SITE(72696)); invoke(t109228, NM(219), SITE(72697), nullptr, uint32_t(0)); })); copyInto(t109223, o_55109); Value{t109223}; })}; invoke(t109221, NM(2), SITE(72698), t109222, uint32_t(1)); }); });
if (({ Value t109229 = lengthOf(get(self, NM(871), SITE(72699)), SITE(72700)); less(t109229, Value(G.MOST_241), 1); })) {
(void)({ const Value t109230 = get(self, NM(871), SITE(72701)); ({ const Value t109231[] = {Value(0.0), Value(({ Value t109232 = lengthOf(get(self, NM(871), SITE(72702)), SITE(72703)); (num(t109232) - G.MOST_241); }))}; invoke(t109230, NM(540), SITE(72704), t109231, uint32_t(2)); }); });
}
return undefined;
}
// lanesOf 9540
Value w7899(const Call& c) { (void)c;     Value q2_55363 = c[0]; Value dir_55364 = c[1]; 
return Value(std::floor(num(add((less(dir_55364, Value(0.0), 1) ? get(q2_55363, NM(126), SITE(73161)) : get(q2_55363, NM(302), SITE(73162))), Value(0.02)))));
}
// edges 10105
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55705 = c[0]; 
Value e_55706 = get(self, NM(452), SITE(73729));
if (less(e_55706, Value(0.02), 0)) {
return undefined;
}
const Value t110528 = K2_55705; needObject(t110528); Value c2_55707 = get(t110528, NM(186), SITE(73730)); Value f3_55708 = get(t110528, NM(116), SITE(73731)); Value dz_55709 = get(t110528, NM(517), SITE(73732)); Value PX_55710 = get(t110528, NM(523), SITE(73733)); Value world_55711 = get(t110528, NM(515), SITE(73734)); Value s2_55712 = get(t110528, NM(103), SITE(73735)); Value L5_55713 = get(t110528, NM(207), SITE(73736)); Value css12_55714 = get(t110528, NM(479), SITE(73737)); Value mixc18_55715 = get(t110528, NM(480), SITE(73738)); Value bot_55716 = get(t110528, NM(521), SITE(73739)); Value box11_55717 = get(t110528, NM(488), SITE(73740)); Value right3_55718 = get(t110528, NM(526), SITE(73741)); Value yh_55719 = get(t110528, NM(872), SITE(73742)); double w_55720 = (num(right3_55718) - num(get(box11_55717, NM(7), SITE(73743)))); double B14_55721 = Jmin(110.0, (w_55720 * 0.2)); Value leaf4_55722 = (truthy(get(get(K2_55705, NM(504), SITE(73752)), NM(695), SITE(73753))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110529[] = {({ const Value t110530 = L5_55713; ({ const Value t110531[] = {({ const Value t110532 = K2_55705; ({ const Value t110533[] = {({ const Value t110537 = ({ const Value t110534 = K2_55705; ({ const Value t110535[] = {get(({ Value t110536 = get(K2_55705, NM(619), SITE(73744)); element(t110536, get(get(K2_55705, NM(504), SITE(73745)), NM(623), SITE(73746))); }), NM(1537), SITE(73747))}; invoke(t110534, NM(219), SITE(73748), t110535, uint32_t(1)); }); }); truthy(t110537) ? t110537 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110532, NM(575), SITE(73749), t110533, uint32_t(1)); }); })}; invoke(t110530, NM(193), SITE(73750), t110531, uint32_t(1)); }); }), get(L5_55713, NM(104), SITE(73751)), Value(0.2)}; call(mixc18_55715, undefined, t110529, uint32_t(3)); })); double sm_55723 = (std::fabs(num(get(K2_55705, NM(296), SITE(73754)))) * 0.06);
for (Walk t110538(listed({Value(0.0), Value(1.0)})); t110538.next();) { Value sd_55724 = t110538.now();
{
Value x02_55725 = (truthy(sd_55724) ? right3_55718 : get(box11_55717, NM(7), SITE(73755))); Value x12_55726 = (truthy(sd_55724) ? Value((num(right3_55718) - B14_55721)) : add(get(box11_55717, NM(7), SITE(73756)), Value(B14_55721)));
for (Walk t110539(listed({Value(0.0), Value(1.0)})); t110539.next();) { Value pass2_55727 = t110539.now();
{
Value g_55728 = ({ const Value t110540 = c2_55707; ({ const Value t110541[] = {x02_55725, Value(0.0), x12_55726, Value(0.0)}; invoke(t110540, NM(301), SITE(73757), t110541, uint32_t(4)); }); }); Value col_55729 = (truthy(pass2_55727) ? ({ const Value t110542[] = {leaf4_55722, G.WHITE_319, Value(((0.22 * num(get(L5_55713, NM(502), SITE(73758)))) + 0.06))}; call(mixc18_55715, undefined, t110542, uint32_t(3)); }) : ({ const Value t110543[] = {leaf4_55722, G.BLACK_318, Value(0.6)}; call(mixc18_55715, undefined, t110543, uint32_t(3)); }));
(void)({ const Value t110544 = g_55728; ({ const Value t110545[] = {Value(0.0), ({ const Value t110546[] = {col_55729, Value((0.34 * num(e_55706)))}; call(css12_55714, undefined, t110546, uint32_t(2)); })}; invoke(t110544, NM(45), SITE(73759), t110545, uint32_t(2)); }); });
(void)({ const Value t110547 = g_55728; ({ const Value t110548[] = {Value(1.0), ({ const Value t110549[] = {col_55729, Value(0.0)}; call(css12_55714, undefined, t110549, uint32_t(2)); })}; invoke(t110547, NM(45), SITE(73760), t110548, uint32_t(2)); }); });
(void)({ const Value t110550 = g_55728; set(c2_55707, NM(289), t110550, SITE(73761)); t110550; });
(void)({ const double t110551 = (truthy(pass2_55727) ? 1.2 : 2.0); set(c2_55707, NM(290), Value(t110551), SITE(73762)); t110551; });
(void)({ const Value t110552 = c2_55707; invoke(t110552, NM(119), SITE(73763), nullptr, uint32_t(0)); });
{ Value n3_55730 = pass2_55727;
for (; less(n3_55730, Value(22.0), 0); (void)(n3_55730 = add(n3_55730, Value(2.0)))) {
{
Value y_55731 = ({ const Value t110554[] = {add(yh_55719, Value(10.0)), bot_55716, Value(({ double t110556 = (num(add(n3_55730, Value(0.5))) / 22.0); (t110556 + (0.02 * num(({ const Value t110555[] = {Value(5.0), n3_55730}; call(G.hash_268, undefined, t110555, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110554, uint32_t(3)); }); double z_55732 = Jmax(9.0, (({ double t110557 = (4.6 * num(f3_55708)); (t110557 / (num(y_55731) - num(yh_55719))); }) - num(dz_55709))); double m3_55733 = (num(f3_55708) / num(add(Value(z_55732), dz_55709))); double gap3_55734 = (7.0 + (sm_55723 * 1.6)); double i0_55735 = (std::floor((num(add(s2_55712, Value((truthy(sd_55724) ? ((num(x12_55726) - num(({ const Value t110558[] = {s2_55712, Value(z_55732)}; call(PX_55710, undefined, t110558, uint32_t(2)); }))) / m3_55733) : ((num(x02_55725) - num(({ const Value t110559[] = {s2_55712, Value(z_55732)}; call(PX_55710, undefined, t110559, uint32_t(2)); }))) / m3_55733))))) / gap3_55734)) - 1.0);
{ double i_55736 = i0_55735;
for (; (i_55736 <= ((i0_55735 + std::ceil(((B14_55721 / m3_55733) / gap3_55734))) + 2.0)); (i_55736 = (i_55736 + 1.0))) {
{
Value r4_55737 = ({ const Value t110561[] = {get(world_55711, NM(516), SITE(73764)), add(Value(1560.0), n3_55730), Value(i_55736)}; call(G.hash_268, undefined, t110561, uint32_t(3)); });
if (less(r4_55737, Value(0.7), 1)) {
continue;
}
double X_55738 = (({ double t110562 = i_55736; (t110562 + (num(r4_55737) / 0.7)); }) * gap3_55734); Value a2_55739 = ({ const Value t110563[] = {Value(X_55738), Value(z_55732)}; call(PX_55710, undefined, t110563, uint32_t(2)); }); Value b_55740 = add(a2_55739, Value(((1.5 + (sm_55723 * (0.5 + (0.7 * num(({ const Value t110564[] = {get(world_55711, NM(516), SITE(73765)), Value((1561.0 + (30.0 * num(n3_55730)))), Value(i_55736)}; call(G.hash_268, undefined, t110564, uint32_t(3)); })))))) * m3_55733))); double d_55741 = ({ Value t110569 = ({ const Value t110565 = world_55711; ({ const Value t110566[] = {Value(X_55738)}; invoke(t110565, NM(42), SITE(73766), t110566, uint32_t(1)); }); }); (num(t110569) - num(({ const Value t110567 = world_55711; ({ const Value t110568[] = {s2_55712}; invoke(t110567, NM(42), SITE(73767), t110568, uint32_t(1)); }); }))); }); double yy_55742 = (num(y_55731) - (d_55741 * m3_55733));
if (less(Value(yy_55742), add(yh_55719, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110570 = c2_55707; ({ const Value t110571[] = {({ const Value t110572[] = {a2_55739, Value(Jmin(num(x02_55725), num(x12_55726))), Value(Jmax(num(x02_55725), num(x12_55726)))}; call(G.clamp4_264, undefined, t110572, uint32_t(3)); }), Value(yy_55742)}; invoke(t110570, NM(326), SITE(73768), t110571, uint32_t(2)); }); });
(void)({ const Value t110573 = c2_55707; ({ const Value t110574[] = {({ const Value t110575[] = {b_55740, Value(Jmin(num(x02_55725), num(x12_55726))), Value(Jmax(num(x02_55725), num(x12_55726)))}; call(G.clamp4_264, undefined, t110575, uint32_t(3)); }), Value(yy_55742)}; invoke(t110573, NM(276), SITE(73769), t110574, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110576 = c2_55707; invoke(t110576, NM(291), SITE(73770), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// draw 10412
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value x_55829 = c[0]; Value w_55830 = c[1]; Value h4_55831 = c[2]; Value r4_55832 = c[3]; 
(void)({ const Value t110751 = TX(6840); set(x_55829, NM(27), t110751, SITE(73911)); t110751; });
(void)({ const Value t110752 = x_55829; ({ const Value t110753[] = {Value(0.0), Value(0.0), w_55830, h4_55831}; invoke(t110752, NM(46), SITE(73912), t110753, uint32_t(4)); }); });
(void)({ const Value t110754[] = {x_55829, w_55830, h4_55831, r4_55832, listed({TX(6841), TX(6842), TX(6843), TX(6844)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110754, uint32_t(7)); });
{ double i_55833 = 0.0;
for (; (i_55833 < 150.0); (i_55833 = (i_55833 + 1.0))) {
{
Value t_55834 = call(r4_55832, undefined, nullptr, uint32_t(0)); double X_55835 = (num(w_55830) * num(t_55834)); double Y_55836 = ({ double t110758 = (num(h4_55831) * (0.62 - (0.3 * num(t_55834)))); (t110758 + ({ double t110757 = ({ double t110756 = (num(h4_55831) * 0.3); (t110756 * (num(call(r4_55832, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110757 * num(call(r4_55832, undefined, nullptr, uint32_t(0)))); })); }); double R6_55837 = (num(h4_55831) * (0.05 + (0.16 * num(call(r4_55832, undefined, nullptr, uint32_t(0)))))); Value g_55838 = ({ const Value t110759 = x_55829; ({ const Value t110760[] = {Value(X_55835), Value(Y_55836), Value(0.0), Value(X_55835), Value(Y_55836), Value(R6_55837)}; invoke(t110759, NM(44), SITE(73913), t110760, uint32_t(6)); }); });
(void)({ const Value t110761 = g_55838; ({ const Value t110762[] = {Value(0.0), TX(6845)}; invoke(t110761, NM(45), SITE(73914), t110762, uint32_t(2)); }); });
(void)({ const Value t110763 = g_55838; ({ const Value t110764[] = {Value(1.0), TX(6846)}; invoke(t110763, NM(45), SITE(73915), t110764, uint32_t(2)); }); });
(void)({ const Value t110765 = g_55838; set(x_55829, NM(27), t110765, SITE(73916)); t110765; });
(void)({ const Value t110766 = x_55829; ({ const Value t110767[] = {Value((X_55835 - R6_55837)), Value((Y_55836 - R6_55837)), Value((2.0 * R6_55837)), Value((2.0 * R6_55837))}; invoke(t110766, NM(46), SITE(73917), t110767, uint32_t(4)); }); });
}
} }
{ double i_55839 = 0.0;
for (; (i_55839 < 520.0); (i_55839 = (i_55839 + 1.0))) {
{
(void)({ const double t110769 = (0.3 + (0.7 * num(call(r4_55832, undefined, nullptr, uint32_t(0))))); set(x_55829, NM(30), Value(t110769), SITE(73918)); t110769; });
(void)({ const Value t110771 = ({ Value t110770 = listed({TX(309), TX(6847), TX(6848)}); element(t110770, Jmod(i_55839, 3.0)); }); set(x_55829, NM(27), t110771, SITE(73919)); t110771; });
double s2_55840 = ((Jpow(num(call(r4_55832, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110772 = x_55829; invoke(t110772, NM(119), SITE(73920), nullptr, uint32_t(0)); });
(void)({ const Value t110773 = x_55829; ({ const Value t110774[] = {Value((num(call(r4_55832, undefined, nullptr, uint32_t(0))) * num(w_55830))), Value((num(call(r4_55832, undefined, nullptr, uint32_t(0))) * num(h4_55831))), Value(s2_55840), Value(0.0), Value(7.0)}; invoke(t110773, NM(275), SITE(73921), t110774, uint32_t(5)); }); });
(void)({ const Value t110775 = x_55829; invoke(t110775, NM(204), SITE(73922), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110776 = 1.0; set(x_55829, NM(30), Value(t110776), SITE(73923)); t110776; });
return undefined;
}
// function 10683
Value w8004(const Call& c) { (void)c;   const double k_56016 = num(c.fn->held_()[0]);  Value v_56017 = c[0]; 
return Value(Jmin(255.0, (num(v_56017) * k_56016)));
}
// function 11277
Value w8074(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56283 = c[0]; 
(void)({ const Value t111554[] = {K2_56278, Value((-66.0)), Value(30.0), Value((num(s2_56283) * 66.0)), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111554, uint32_t(6)); });
(void)({ const Value t111555[] = {K2_56278, listed({Value(40.0), Value(48.0), Value((num(s2_56283) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111555, uint32_t(5)); });
return undefined;
}
// nose 11751
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56426 = c[0]; 
(void)({ Value t111913 = ({ const Value t111912[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111912, uint32_t(4)); }); f97(P15_56426, t111913, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111914 = P15_56426; ({ const Value t111915[] = {({ const Value t111916[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111916, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111914, NM(128), SITE(74299), t111915, uint32_t(4)); }); });
(void)({ const Value t111917 = P15_56426; ({ const Value t111918[] = {TX(143), ({ const Value t111919[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111919, uint32_t(4)); })}; invoke(t111917, NM(133), SITE(74300), t111918, uint32_t(2)); }); });
Value d_56427 = ({ const Value t111920[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111920, uint32_t(7)); });
(void)({ const Value t111921[] = {P15_56426, d_56427, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111921, uint32_t(4)); });
(void)({ const Value t111922[] = {P15_56426, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111922, uint32_t(8)); });
(void)({ const Value t111923 = P15_56426; ({ const Value t111924[] = {d_56427, Value(1.1), TX(152), Value(0.8)}; invoke(t111923, NM(117), SITE(74301), t111924, uint32_t(4)); }); });
(void)({ const Value t111925[] = {P15_56426, ({ const Value t111926[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111926, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111925, uint32_t(4)); });
(void)({ const Value t111927 = P15_56426; ({ const Value t111928[] = {({ const Value t111929[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111929, uint32_t(4)); }), TX(70)}; invoke(t111927, NM(129), SITE(74302), t111928, uint32_t(2)); }); });
(void)f107(P15_56426, 70.0, 32.0, 3.5);
return undefined;
}
// rungs 12119
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56489 = c[0]; Value x02_56490 = c[1]; Value x12_56491 = c[2]; Value y02_56492 = c[3]; Value y12_56493 = c[4]; Value t112227 = c[5]; if (t112227.undef()) t112227 = Value(6.0); Value n3_56494 = t112227; Value t112228 = c[6]; if (t112228.undef()) t112228 = TX(152); Value col_56495 = t112228; 
for (Walk t112229(listed({x02_56490, x12_56491})); t112229.next();) { Value x_56496 = t112229.now();
(void)({ const Value t112230 = P15_56489; ({ const Value t112231[] = {glue({TX(89), x_56496, TX(1), y02_56492, TX(69), x_56496, TX(1), y12_56493}), Value(2.4), col_56495, Value(1.0)}; invoke(t112230, NM(117), SITE(74403), t112231, uint32_t(4)); }); });
}
{ double i_56497 = 0.0;
for (; less(Value(i_56497), n3_56494, 0); (i_56497 = (i_56497 + 1.0))) {
{
Value y_56498 = ({ const Value t112233[] = {({ const Value t112234[] = {y02_56492, y12_56493, Value(((i_56497 + 0.5) / num(n3_56494)))}; call(G.I_443, undefined, t112234, uint32_t(3)); })}; call(G.N2_442, undefined, t112233, uint32_t(1)); });
(void)({ const Value t112235 = P15_56489; ({ const Value t112236[] = {glue({TX(89), x02_56490, TX(1), y_56498, TX(69), x12_56491, TX(1), y_56498}), Value(1.9), col_56495, Value(1.0)}; invoke(t112235, NM(117), SITE(74404), t112236, uint32_t(4)); }); });
(void)({ const Value t112237 = P15_56489; ({ const Value t112238[] = {glue({TX(89), x02_56490, TX(1), Value((num(y_56498) - 1.0)), TX(69), x12_56491, TX(1), Value((num(y_56498) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t112237, NM(117), SITE(74405), t112238, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 12466
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56573 = c[0]; 
(void)({ const Value t112628 = P15_56573; ({ const Value t112629[] = {({ const Value t112630[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112630, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112628, NM(117), SITE(74509), t112629, uint32_t(4)); }); });
(void)({ const Value t112631[] = {P15_56573, ({ const Value t112632[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112632, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112631, uint32_t(5)); });
(void)({ const Value t112633 = P15_56573; ({ const Value t112634[] = {({ const Value t112635[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112635, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112633, NM(116), SITE(74510), t112634, uint32_t(3)); }); });
(void)({ const Value t112636 = P15_56573; ({ const Value t112637[] = {TX(7010), Value(1.2), TX(70), Value(0.8)}; invoke(t112636, NM(117), SITE(74511), t112637, uint32_t(4)); }); });
(void)({ const Value t112638[] = {P15_56573, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112638, uint32_t(6)); });
(void)({ const Value t112639 = P15_56573; ({ const Value t112640[] = {({ const Value t112641[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112641, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112639, NM(116), SITE(74512), t112640, uint32_t(3)); }); });
(void)({ const Value t112642[] = {P15_56573, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112642, uint32_t(6)); });
(void)({ const Value t112643[] = {P15_56573, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7011), Value(true), Value(2.0), TX(116)}; call(G.lam_7283, undefined, t112643, uint32_t(6)); });
(void)({ const Value t112644[] = {P15_56573, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7286, undefined, t112644, uint32_t(6)); });
(void)({ const Value t112645 = P15_56573; ({ const Value t112646[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112645, NM(136), SITE(74513), t112646, uint32_t(4)); }); });
for (Walk t112647(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112647.next();) { Value x_56574 = t112647.now();
(void)({ const Value t112648 = P15_56573; ({ const Value t112649[] = {({ const Value t112650[] = {Value((num(x_56574) - 3.0)), Value(355.0), add(x_56574, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112650, uint32_t(5)); }), TX(59)}; invoke(t112648, NM(116), SITE(74514), t112649, uint32_t(2)); }); });
}
(void)({ const Value t112651 = P15_56573; ({ const Value t112652[] = {({ const Value t112653[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112653, uint32_t(5)); }), TX(59)}; invoke(t112651, NM(129), SITE(74515), t112652, uint32_t(2)); }); });
(void)({ const Value t112654 = P15_56573; ({ const Value t112655[] = {TX(287), ({ const Value t112656[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112656, uint32_t(5)); })}; invoke(t112654, NM(133), SITE(74516), t112655, uint32_t(2)); }); });
(void)({ const Value t112657 = P15_56573; ({ const Value t112658[] = {({ const Value t112659[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112659, uint32_t(5)); }), TX(70)}; invoke(t112657, NM(116), SITE(74517), t112658, uint32_t(2)); }); });
(void)({ const Value t112660[] = {P15_56573, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112660, uint32_t(4)); });
return undefined;
}
// stacks 14306
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56880 = c[0]; Value x_56881 = c[1]; Value y02_56882 = c[2]; Value y12_56883 = c[3]; 
Value d_56884 = ({ const Value t114576[] = {Value((num(x_56881) - 6.4)), y02_56882, add(x_56881, Value(6.4)), y12_56883, Value(2.0)}; call(G.bx3_445, undefined, t114576, uint32_t(5)); });
(void)({ const Value t114577 = P15_56880; ({ const Value t114578[] = {d_56884, TX(116)}; invoke(t114577, NM(129), SITE(75080), t114578, uint32_t(2)); }); });
(void)({ const Value t114579 = P15_56880; ({ const Value t114580[] = {({ const Value t114581[] = {Value((num(x_56881) - 6.4)), y02_56882, Value((num(x_56881) - 2.6)), y12_56883, Value(1.0)}; call(G.bx3_445, undefined, t114581, uint32_t(5)); }), TX(70), Value(0.4)}; invoke(t114579, NM(129), SITE(75081), t114580, uint32_t(3)); }); });
(void)({ const Value t114582 = P15_56880; ({ const Value t114583[] = {({ const Value t114584[] = {add(x_56881, Value(3.4)), y02_56882, add(x_56881, Value(6.4)), y12_56883, Value(1.0)}; call(G.bx3_445, undefined, t114584, uint32_t(5)); }), TX(70), Value(0.3)}; invoke(t114582, NM(129), SITE(75082), t114583, uint32_t(3)); }); });
(void)({ const Value t114585 = P15_56880; ({ const Value t114586[] = {d_56884, Value(0.5), TX(70), Value(0.7)}; invoke(t114585, NM(128), SITE(75083), t114586, uint32_t(4)); }); });
{ Value y_56885 = add(y02_56882, Value(30.0));
for (; ({ Value t114588 = y_56885; less(t114588, add(y02_56882, Value(90.0)), 0); }); (void)(y_56885 = add(y_56885, Value(9.0)))) {
(void)({ const Value t114589 = P15_56880; ({ const Value t114590[] = {glue({TX(89), Value((num(x_56881) - 4.6)), TX(1), y_56885, TX(69), add(x_56881, Value(4.6)), TX(1), y_56885}), Value(2.2), TX(70), Value(0.55)}; invoke(t114589, NM(128), SITE(75084), t114590, uint32_t(4)); }); });
} }
return undefined;
}
// lid 15574
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57135 = c[0]; 
(void)({ const Value t116116 = P15_57135; ({ const Value t116117[] = {({ const Value t116118[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t116118, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116116, NM(116), SITE(75640), t116117, uint32_t(3)); }); });
return undefined;
}
// moonrig 15685
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57147 = c[0]; 
return f109(({ Obj* t116205 = object(5); t116205->put(NM(152), Value(0.35)); t116205->put(NM(142), G.BOX_467); t116205->put(NM(271), TX(13)); copyInto(t116205, q2_57147); t116205->put(NM(147), ({ Obj* t116206 = object(2); t116206->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t116206, ({ const Value t116207 = get(q2_57147, NM(147), SITE(75664)); truthy(t116207) ? t116207 : Value(object()); })); Value{t116206}; })); Value{t116205}; }));
}
// first 16134
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57245 = c[0]; 
for (Walk t116697(listed({Value((-60.0)), Value(60.0)})); t116697.next();) { Value x_57246 = t116697.now();
(void)({ const Value t116698[] = {P15_57245, x_57246, Value(327.0)}; call(G.beacon_568, undefined, t116698, uint32_t(3)); });
}
return undefined;
}
// s 16253
Value w8460(const Call& c) { Globals& G = *now_; (void)c;     Value t_57268 = c[0]; 
return ({ const Value t116787[] = {t_57268, Value(function(w8461, "", 0, {t_57268}, 2))}; call(G.memo_573, undefined, t116787, uint32_t(2)); });
}
// rear 17009
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57446 = c[0]; 
Value B14_57447 = ({ const Value t118361[] = {G.S46_591, TX(7621)}; call(G.hull_578, undefined, t118361, uint32_t(2)); });
(void)({ const Value t118362 = P15_57446; ({ const Value t118363[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t118362, NM(150), SITE(76378), t118363, uint32_t(3)); }); });
(void)({ const Value t118364 = P15_57446; ({ const Value t118365[] = {({ const Value t118366[] = {TX(7622)}; call(G.m_577, undefined, t118366, uint32_t(1)); }), TX(70)}; invoke(t118364, NM(116), SITE(76379), t118365, uint32_t(2)); }); });
(void)({ const Value t118367 = P15_57446; ({ const Value t118368[] = {B14_57447}; invoke(t118367, NM(116), SITE(76380), t118368, uint32_t(1)); }); });
(void)({ const Value t118369[] = {P15_57446, B14_57447, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t118369, uint32_t(6)); });
(void)({ const Value t118370[] = {P15_57446, B14_57447, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118370, uint32_t(6)); });
Value K2_57448 = ({ const Value t118371[] = {TX(7623)}; call(G.m_577, undefined, t118371, uint32_t(1)); });
(void)({ const Value t118372 = P15_57446; ({ const Value t118373[] = {K2_57448, TX(70)}; invoke(t118372, NM(116), SITE(76381), t118373, uint32_t(2)); }); });
(void)({ const Value t118374 = P15_57446; ({ const Value t118375[] = {({ const Value t118376[] = {TX(7624)}; call(G.m_577, undefined, t118376, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t118374, NM(127), SITE(76382), t118375, uint32_t(4)); }); });
(void)({ const Value t118377 = P15_57446; ({ const Value t118378[] = {({ const Value t118379[] = {TX(7625)}; call(G.s_576, undefined, t118379, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118377, NM(128), SITE(76383), t118378, uint32_t(4)); }); });
{ double i_57453 = 0.0;
for (; (i_57453 < 9.0); (i_57453 = (i_57453 + 1.0))) {
{
double f3_57454 = (i_57453 / 9.0); double x_57455 = ((50.6 - (f3_57454 * 9.6)) - ((f3_57454 * f3_57454) * 1.2)); double y_57456 = (95.4 + (f3_57454 * 22.0));
(void)({ const Value t118381 = P15_57446; ({ const Value t118382[] = {({ const Value t118383[] = {glue({Value(x_57455), TX(1), Value(y_57456), TX(7305), Value((x_57455 + 4.6)), TX(1), Value((y_57456 + 0.4)), TX(7305), Value((x_57455 + 3.9)), TX(1), Value((y_57456 + 1.7)), TX(7305), Value((x_57455 - 0.6)), TX(1), Value((y_57456 + 1.4)), TX(7306)})}; call(G.s_576, undefined, t118383, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t118381, NM(129), SITE(76384), t118382, uint32_t(2)); }); });
}
} }
(void)({ const Value t118384 = P15_57446; ({ const Value t118385[] = {({ const Value t118386[] = {TX(7626)}; call(G.m_577, undefined, t118386, uint32_t(1)); }), TX(70)}; invoke(t118384, NM(116), SITE(76385), t118385, uint32_t(2)); }); });
(void)({ const Value t118387 = P15_57446; ({ const Value t118388[] = {TX(287), ({ const Value t118389[] = {TX(7627)}; call(G.m_577, undefined, t118389, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t118387, NM(133), SITE(76386), t118388, uint32_t(3)); }); });
(void)({ const Value t118390 = P15_57446; ({ const Value t118391[] = {({ const Value t118392[] = {TX(7628)}; call(G.s_576, undefined, t118392, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118390, NM(135), SITE(76387), t118391, uint32_t(4)); }); });
(void)({ const Value t118393 = P15_57446; ({ const Value t118394[] = {({ const Value t118395[] = {TX(7629)}; call(G.m_577, undefined, t118395, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118393, NM(127), SITE(76388), t118394, uint32_t(4)); }); });
(void)({ const Value t118396 = P15_57446; ({ const Value t118397[] = {({ const Value t118398[] = {TX(7630)}; call(G.s_576, undefined, t118398, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118396, NM(128), SITE(76389), t118397, uint32_t(4)); }); });
Value G23_57449 = ({ const Value t118399[] = {TX(7631)}; call(G.m_577, undefined, t118399, uint32_t(1)); });
(void)({ const Value t118400 = P15_57446; ({ const Value t118401[] = {G23_57449, TX(70)}; invoke(t118400, NM(116), SITE(76390), t118401, uint32_t(2)); }); });
(void)({ const Value t118402 = P15_57446; ({ const Value t118403[] = {({ const Value t118404[] = {TX(7632)}; call(G.s_576, undefined, t118404, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t118402, NM(117), SITE(76391), t118403, uint32_t(4)); }); });
(void)({ const Value t118405 = P15_57446; ({ const Value t118406[] = {({ const Value t118407[] = {TX(7633)}; call(G.s_576, undefined, t118407, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118405, NM(117), SITE(76392), t118406, uint32_t(4)); }); });
Value L5_57450 = TX(7634);
(void)({ const Value t118408 = P15_57446; ({ const Value t118409[] = {({ const Value t118410[] = {L5_57450}; call(G.s_576, undefined, t118410, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t118408, NM(129), SITE(76393), t118409, uint32_t(2)); }); });
(void)({ const Value t118411 = P15_57446; ({ const Value t118412[] = {({ const Value t118413[] = {L5_57450}; call(G.s_576, undefined, t118413, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t118411, NM(135), SITE(76394), t118412, uint32_t(4)); }); });
(void)({ const Value t118414 = P15_57446; ({ const Value t118415[] = {({ const Value t118416[] = {L5_57450}; call(G.s_576, undefined, t118416, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118414, NM(128), SITE(76395), t118415, uint32_t(4)); }); });
(void)({ const Value t118417 = P15_57446; ({ const Value t118418[] = {TX(279), ({ const Value t118419[] = {TX(7635)}; call(G.s_576, undefined, t118419, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t118417, NM(133), SITE(76396), t118418, uint32_t(3)); }); });
for (Walk t118420(listed({Value(60.4), Value(73.4)})); t118420.next();) { Value x_57457 = t118420.now();
{
(void)({ const Value t118421 = P15_57446; ({ const Value t118422[] = {({ const Value t118423[] = {glue({Value((num(x_57457) - 5.0)), TX(7636), add(x_57457, Value(4.6)), TX(7636), add(x_57457, Value(5.6)), TX(7637), add(x_57457, Value(4.0)), TX(7638), Value((num(x_57457) - 4.0)), TX(7639), Value((num(x_57457) - 5.4)), TX(7640)})}; call(G.s_576, undefined, t118423, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t118421, NM(129), SITE(76397), t118422, uint32_t(2)); }); });
(void)({ const Value t118424 = P15_57446; ({ const Value t118425[] = {TX(5218), ({ const Value t118426[] = {glue({Value((num(x_57457) - 3.6)), TX(7641), add(x_57457, Value(3.4)), TX(7641), add(x_57457, Value(4.0)), TX(7642), add(x_57457, Value(2.8)), TX(7643), Value((num(x_57457) - 2.8)), TX(7644), Value((num(x_57457) - 3.8)), TX(7645)})}; call(G.s_576, undefined, t118426, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t118424, NM(133), SITE(76398), t118425, uint32_t(3)); }); });
(void)({ const Value t118427 = P15_57446; ({ const Value t118428[] = {({ const Value t118429[] = {glue({Value((num(x_57457) - 1.9)), TX(7646), add(x_57457, Value(1.8)), TX(7646), add(x_57457, Value(1.8)), TX(7647), Value((num(x_57457) - 1.8)), TX(7648)})}; call(G.s_576, undefined, t118429, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118427, NM(129), SITE(76399), t118428, uint32_t(2)); }); });
}
}
(void)({ const Value t118430 = P15_57446; ({ const Value t118431[] = {TX(143), ({ const Value t118432[] = {TX(7649)}; call(G.s_576, undefined, t118432, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118430, NM(133), SITE(76400), t118431, uint32_t(3)); }); });
(void)({ const Value t118433 = P15_57446; ({ const Value t118434[] = {TX(144), ({ const Value t118435[] = {TX(7650)}; call(G.s_576, undefined, t118435, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118433, NM(133), SITE(76401), t118434, uint32_t(3)); }); });
Value D11_57451 = ({ const Value t118436[] = {TX(7651)}; call(G.m_577, undefined, t118436, uint32_t(1)); });
(void)({ const Value t118437 = P15_57446; ({ const Value t118438[] = {D11_57451, TX(70)}; invoke(t118437, NM(116), SITE(76402), t118438, uint32_t(2)); }); });
(void)({ const Value t118439 = P15_57446; ({ const Value t118440[] = {D11_57451, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118439, NM(127), SITE(76403), t118440, uint32_t(4)); }); });
(void)({ const Value t118441 = P15_57446; ({ const Value t118442[] = {({ const Value t118443[] = {TX(7652)}; call(G.s_576, undefined, t118443, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118441, NM(117), SITE(76404), t118442, uint32_t(4)); }); });
(void)({ const Value t118444 = P15_57446; ({ const Value t118445[] = {({ const Value t118446[] = {TX(7653)}; call(G.m_577, undefined, t118446, uint32_t(1)); })}; invoke(t118444, NM(116), SITE(76405), t118445, uint32_t(1)); }); });
(void)({ const Value t118447 = P15_57446; ({ const Value t118448[] = {({ const Value t118449[] = {TX(7653)}; call(G.m_577, undefined, t118449, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118447, NM(127), SITE(76406), t118448, uint32_t(4)); }); });
(void)({ const Value t118450 = P15_57446; ({ const Value t118451[] = {({ const Value t118452[] = {TX(7654)}; call(G.s_576, undefined, t118452, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118450, NM(128), SITE(76407), t118451, uint32_t(4)); }); });
(void)({ const Value t118453 = P15_57446; ({ const Value t118454[] = {({ const Value t118455[] = {TX(7655)}; call(G.s_576, undefined, t118455, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118453, NM(128), SITE(76408), t118454, uint32_t(4)); }); });
(void)({ const Value t118456 = P15_57446; ({ const Value t118457[] = {({ const Value t118458[] = {TX(7656)}; call(G.s_576, undefined, t118458, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118456, NM(129), SITE(76409), t118457, uint32_t(2)); }); });
{ double y_57458 = 45.0;
for (; (y_57458 < 65.0); (void)(y_57458 = (y_57458 + 2.1))) {
(void)({ const Value t118460 = P15_57446; ({ const Value t118461[] = {glue({TX(89), ({ const Value t118462[] = {Value((47.4 - ((y_57458 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118462, uint32_t(1)); }), TX(1), ({ const Value t118463[] = {Value(y_57458)}; call(G.n2_574, undefined, t118463, uint32_t(1)); }), TX(7341), ({ const Value t118464[] = {Value((80.0 + ((y_57458 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118464, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118460, NM(128), SITE(76410), t118461, uint32_t(4)); }); });
} }
{ double x_57459 = 46.0;
for (; (x_57459 < 85.0); (void)(x_57459 = (x_57459 + 2.6))) {
(void)({ const Value t118466 = P15_57446; ({ const Value t118467[] = {glue({TX(89), ({ const Value t118468[] = {Value(x_57459)}; call(G.n2_574, undefined, t118468, uint32_t(1)); }), TX(7657), ({ const Value t118469[] = {Value((x_57459 + 1.6))}; call(G.n2_574, undefined, t118469, uint32_t(1)); }), TX(7658)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118466, NM(128), SITE(76411), t118467, uint32_t(4)); }); });
} }
for (Walk t118470(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118470.next();) { const Value t118471 = listOf(t118470.now()); Value y_57460 = element(t118471, 0.0); Value a2_57461 = element(t118471, 1.0); Value b_57462 = element(t118471, 2.0);
{
(void)({ const Value t118472 = P15_57446; ({ const Value t118473[] = {({ const Value t118474[] = {glue({a2_57461, TX(1), y_57460, TX(7305), b_57462, TX(1), add(y_57460, Value(0.5)), TX(7305), Value((num(b_57462) - 0.6)), TX(1), Value((num(y_57460) - 1.7)), TX(7305), Value((num(a2_57461) - 0.3)), TX(1), Value((num(y_57460) - 1.9)), TX(7306)})}; call(G.s_576, undefined, t118474, uint32_t(1)); }), Value((num(y_57460) - 2.0)), add(y_57460, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118472, NM(135), SITE(76412), t118473, uint32_t(4)); }); });
}
}
(void)({ const Value t118475 = P15_57446; ({ const Value t118476[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118475, NM(136), SITE(76413), t118476, uint32_t(4)); }); });
(void)({ const Value t118477 = P15_57446; ({ const Value t118478[] = {({ const Value t118479[] = {TX(7659)}; call(G.m_577, undefined, t118479, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118477, NM(127), SITE(76414), t118478, uint32_t(4)); }); });
(void)({ const Value t118480 = P15_57446; ({ const Value t118481[] = {({ const Value t118482[] = {TX(7660)}; call(G.s_576, undefined, t118482, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118480, NM(128), SITE(76415), t118481, uint32_t(4)); }); });
(void)({ const Value t118483 = P15_57446; ({ const Value t118484[] = {({ const Value t118485[] = {TX(7661)}; call(G.s_576, undefined, t118485, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118483, NM(129), SITE(76416), t118484, uint32_t(2)); }); });
for (Walk t118486(listed({Value((-1.0)), Value(1.0)})); t118486.next();) { Value k_57463 = t118486.now();
{
(void)({ const Value t118487 = P15_57446; ({ const Value t118488[] = {({ const Value t118489[] = {Value((num(k_57463) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118489, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118487, NM(116), SITE(76417), t118488, uint32_t(3)); }); });
(void)({ const Value t118490 = P15_57446; ({ const Value t118491[] = {({ const Value t118492[] = {Value((num(k_57463) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118492, uint32_t(4)); }), TX(70)}; invoke(t118490, NM(116), SITE(76418), t118491, uint32_t(2)); }); });
(void)({ const Value t118493 = P15_57446; ({ const Value t118494[] = {({ const Value t118495[] = {Value((num(k_57463) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118495, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118493, NM(117), SITE(76419), t118494, uint32_t(4)); }); });
(void)({ const Value t118496 = P15_57446; ({ const Value t118497[] = {({ const Value t118498[] = {Value((num(k_57463) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118498, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118496, NM(117), SITE(76420), t118497, uint32_t(4)); }); });
(void)({ const Value t118499 = P15_57446; ({ const Value t118500[] = {({ const Value t118501[] = {Value((num(k_57463) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118501, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118499, NM(127), SITE(76421), t118500, uint32_t(4)); }); });
}
}
Value U2_57452 = ({ const Value t118502[] = {TX(7662)}; call(G.m_577, undefined, t118502, uint32_t(1)); });
(void)({ const Value t118503 = P15_57446; ({ const Value t118504[] = {U2_57452, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118503, NM(116), SITE(76422), t118504, uint32_t(2)); }); });
(void)({ const Value t118505 = P15_57446; ({ const Value t118506[] = {U2_57452, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118505, NM(127), SITE(76423), t118506, uint32_t(4)); }); });
(void)({ const Value t118507 = P15_57446; ({ const Value t118508[] = {({ const Value t118509[] = {TX(7663)}; call(G.s_576, undefined, t118509, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118507, NM(117), SITE(76424), t118508, uint32_t(4)); }); });
(void)({ const Value t118510 = P15_57446; ({ const Value t118511[] = {({ const Value t118512[] = {TX(7664)}; call(G.s_576, undefined, t118512, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118510, NM(117), SITE(76425), t118511, uint32_t(4)); }); });
for (Walk t118513(listed({Value(15.0), Value(34.0)})); t118513.next();) { Value x_57464 = t118513.now();
{
(void)({ const Value t118514 = P15_57446; ({ const Value t118515[] = {({ const Value t118516[] = {glue({Value((num(x_57464) - 0.9)), TX(7665), add(x_57464, Value(0.9)), TX(7665), add(x_57464, Value(1.1)), TX(7666), Value((num(x_57464) - 1.1)), TX(7667)})}; call(G.s_576, undefined, t118516, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118514, NM(129), SITE(76426), t118515, uint32_t(2)); }); });
(void)({ const Value t118517 = P15_57446; ({ const Value t118518[] = {glue({TX(89), add(x_57464, Value(1.0)), TX(7668)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118517, NM(128), SITE(76427), t118518, uint32_t(4)); }); });
}
}
for (Walk t118519(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118519.next();) { const Value t118520 = listOf(t118519.now()); Value x_57465 = element(t118520, 0.0); Value y_57466 = element(t118520, 1.0);
(void)({ const Value t118521 = P15_57446; ({ const Value t118522[] = {({ const Value t118523[] = {x_57465, y_57466, Value(0.9)}; call(G.ring_579, undefined, t118523, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118521, NM(128), SITE(76428), t118522, uint32_t(4)); }); });
}
return undefined;
}
// from2 18431
Value w8534(const Call& c) { (void)c;     Value dx_57815 = c[0]; Value dy_57816 = c[1]; Value k_57817 = c[2]; Value c2_57818 = c[3]; 
double l_57819 = ({ const double t121227 = Jhypot(num(dx_57815), num(dy_57816)); truthy(t121227) ? t121227 : 1.0; });
return made(SHAPE(488), {Value((num(dx_57815) / l_57819)), Value((num(dy_57816) / l_57819)), k_57817, c2_57818});
}
// ease2 19240
Value w8548(const Call& c) { (void)c;     Value v_57867 = c[0]; 
(void)(v_57867 = (less(v_57867, Value(0.0), 0) ? Value(0.0) : (less(v_57867, Value(1.0), 1) ? Value(1.0) : v_57867)));
return Value(({ double t121311 = ({ Value t121310 = v_57867; (num(t121310) * num(v_57867)); }); (t121311 * (3.0 - (2.0 * num(v_57867)))); }));
}
// greets 19707
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57929 = c[0]; Value q2_57930 = c[1]; 
Value a2_57931 = element(get(J4_57929, NM(257), SITE(77456)), 0.0); Value S44_57932 = get(a2_57931, NM(259), SITE(77457)); double on14_57933 = ({ double t121409 = ({ Value t121408 = get(q2_57930, NM(145), SITE(77458)); (num(t121408) * num(get(q2_57930, NM(145), SITE(77459)))); }); (t121409 * (3.0 - (2.0 * num(get(q2_57930, NM(145), SITE(77460)))))); }); Value g_57934 = listed({({ Value t121410 = add(element(S44_57932, 0.0), Value(30.0)); add(t121410, Value((num(get(q2_57930, NM(762), SITE(77461))) * 9.0))); }), ({ Value t121411 = add(element(S44_57932, 1.0), Value(40.0)); add(t121411, Value((num(get(q2_57930, NM(821), SITE(77462))) * 60.0))); }), add(element(S44_57932, 2.0), Value(6.0))}); Value side8_57935 = listed({add(element(S44_57932, 0.0), Value(34.0)), Value((num(element(S44_57932, 1.0)) - 4.0)), add(element(S44_57932, 2.0), Value(10.0))}); Value b_57936 = ((on14_57933 < 0.5) ? listed({get(a2_57931, NM(183), SITE(77463)), side8_57935, Value((on14_57933 * 2.0))}) : listed({side8_57935, g_57934, Value(((on14_57933 * 2.0) - 1.0))}));
return ({ const Value t121412[] = {S44_57932, ({ const Value t121413[] = {element(b_57936, 0.0), ({ const Value t121414[] = {element(b_57936, 1.0), element(b_57936, 0.0)}; call(G.sub_627, undefined, t121414, uint32_t(2)); }), element(b_57936, 2.0)}; call(G.add_626, undefined, t121413, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t121412, uint32_t(3)); });
}
// function 19786
Value w8586(const Call& c) { Globals& G = *now_; (void)c;     Value e_57998 = c[0]; 
return made(SHAPE(1446), {get(e_57998, NM(267), SITE(77581)), ({ const Value t121548[] = {get(e_57998, NM(117), SITE(77582))}; call(G.over_645, undefined, t121548, uint32_t(1)); }), (truthy(lengthOf(get(e_57998, NM(2894), SITE(77584)), SITE(77585))) ? ({ const Value t121549[] = {get(e_57998, NM(2894), SITE(77583))}; call(G.over_645, undefined, t121549, uint32_t(1)); }) : null)});
}
// front 27614
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58898 = c[0]; 
(void)({ const Value t126437[] = {P15_58898, glue({TX(8899)})}; call(G.draw_786, undefined, t126437, uint32_t(2)); });
{ double y_58899 = 37.0;
for (; (y_58899 < 68.0); (void)(y_58899 = (y_58899 + 2.0))) {
(void)({ const Value t126439 = P15_58898; ({ const Value t126440[] = {glue({TX(8380), Value(y_58899), TX(8900)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126439, NM(117), SITE(79396), t126440, uint32_t(4)); }); });
} }
(void)({ const Value t126441[] = {P15_58898, glue({TX(8901)})}; call(G.draw_786, undefined, t126441, uint32_t(2)); });
(void)({ const Value t126442[] = {P15_58898, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126442, uint32_t(3)); });
(void)({ const Value t126443[] = {P15_58898, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126443, uint32_t(4)); });
(void)({ const Value t126444[] = {P15_58898, glue({TX(8902)})}; call(G.draw_786, undefined, t126444, uint32_t(2)); });
(void)({ const Value t126445 = P15_58898; ({ const Value t126446[] = {({ const Value t126447[] = {TX(8903)}; call(G.run2_740, undefined, t126447, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126445, NM(128), SITE(79397), t126446, uint32_t(4)); }); });
return undefined;
}
// sym 28223
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value d_58958 = c[0]; 
Value s2_58959 = ({ const Value t126927[] = {d_58958}; call(G.cut_802, undefined, t126927, uint32_t(1)); });
Value e_58960 = d_58958;
{ double i_58961 = (num(lengthOf(s2_58959, SITE(79541))) - 1.0);
for (; (i_58961 > 0.0); (i_58961 = (i_58961 - 1.0))) {
{
Value pts3_58962 = ({ Arr* t126929 = array(2); spread(t126929, ({ const Value t126930 = element(element(s2_58959, (i_58961 - 1.0)), 1.0); ({ const Value t126931[] = {Value((-2.0))}; invoke(t126930, NM(74), SITE(79542), t126931, uint32_t(1)); }); })); spread(t126929, element(element(s2_58959, i_58961), 1.0)); Value{t126929}; }); Value r4_58963 = Value(array());
{ double k_58964 = (num(lengthOf(pts3_58962, SITE(79543))) - 4.0);
for (; (k_58964 >= 0.0); (void)(k_58964 = (k_58964 - 2.0))) {
(void)({ const Value t126933 = r4_58963; ({ const Value t126934[] = {Value((-num(element(pts3_58962, k_58964)))), element(pts3_58962, (k_58964 + 1.0))}; invoke(t126933, NM(2), SITE(79544), t126934, uint32_t(2)); }); });
} }
(void)(e_58960 = ({ Value t126937 = e_58960; add(t126937, glue({TX(67), element(element(s2_58959, i_58961), 0.0), ({ const Value t126935 = r4_58963; ({ const Value t126936[] = {TX(67)}; invoke(t126935, NM(17), SITE(79545), t126936, uint32_t(1)); }); })})); }));
}
} }
return add(e_58960, TX(91));
}
// rear 29261
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59224 = c[0]; 
Value D11_59225 = ({ const Value t128587[] = {G.B22_825}; call(G.sym_803, undefined, t128587, uint32_t(1)); }); Value R6_59226 = ({ const Value t128588[] = {TX(9353)}; call(G.sym_803, undefined, t128588, uint32_t(1)); });
(void)({ const Value t128589 = P15_59224; ({ const Value t128590[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128589, NM(150), SITE(80207), t128590, uint32_t(3)); }); });
(void)({ const Value t128591[] = {P15_59224, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128591, uint32_t(4)); });
(void)({ const Value t128592 = P15_59224; ({ const Value t128593[] = {TX(9354), TX(128)}; invoke(t128592, NM(116), SITE(80208), t128593, uint32_t(2)); }); });
(void)({ const Value t128594 = P15_59224; ({ const Value t128595[] = {({ const Value t128596[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128596, uint32_t(4)); }), TX(70)}; invoke(t128594, NM(116), SITE(80209), t128595, uint32_t(2)); }); });
(void)({ const Value t128597 = P15_59224; ({ const Value t128598[] = {D11_59225}; invoke(t128597, NM(116), SITE(80210), t128598, uint32_t(1)); }); });
(void)({ const Value t128599[] = {P15_59224, D11_59225, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128599, uint32_t(5)); });
(void)({ const Value t128600[] = {P15_59224, D11_59225, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128600, uint32_t(7)); });
(void)({ const Value t128601 = P15_59224; ({ const Value t128602[] = {R6_59226, TX(165)}; invoke(t128601, NM(116), SITE(80211), t128602, uint32_t(2)); }); });
(void)({ const Value t128603 = P15_59224; ({ const Value t128604[] = {R6_59226, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128603, NM(127), SITE(80212), t128604, uint32_t(4)); }); });
(void)({ const Value t128605 = P15_59224; ({ const Value t128606[] = {({ const Value t128607[] = {TX(9355)}; call(G.sym_803, undefined, t128607, uint32_t(1)); })}; invoke(t128605, NM(116), SITE(80213), t128606, uint32_t(1)); }); });
(void)({ const Value t128608 = P15_59224; ({ const Value t128609[] = {({ const Value t128610[] = {TX(9355)}; call(G.sym_803, undefined, t128610, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128608, NM(127), SITE(80214), t128609, uint32_t(4)); }); });
Value m3_59227 = ({ const Value t128611[] = {TX(9356)}; call(G.sym_803, undefined, t128611, uint32_t(1)); });
(void)({ const Value t128612 = P15_59224; ({ const Value t128613[] = {m3_59227, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128612, NM(127), SITE(80215), t128613, uint32_t(4)); }); });
(void)({ const Value t128614 = P15_59224; ({ const Value t128615[] = {TX(9357), Value(0.45), TX(123), Value(0.55)}; invoke(t128614, NM(117), SITE(80216), t128615, uint32_t(4)); }); });
(void)({ const Value t128616 = P15_59224; ({ const Value t128617[] = {TX(9358), Value(0.55), TX(123), Value(0.85)}; invoke(t128616, NM(128), SITE(80217), t128617, uint32_t(4)); }); });
Value W9_59228 = TX(9359);
(void)({ const Value t128618[] = {P15_59224, W9_59228, TX(9360), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128618, uint32_t(5)); });
(void)({ const Value t128619 = P15_59224; ({ const Value t128620[] = {W9_59228, Value(0.5), TX(123), Value(0.7)}; invoke(t128619, NM(117), SITE(80218), t128620, uint32_t(4)); }); });
(void)({ const Value t128621 = P15_59224; ({ const Value t128622[] = {({ const Value t128623[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128623, uint32_t(5)); }), TX(116)}; invoke(t128621, NM(116), SITE(80219), t128622, uint32_t(2)); }); });
(void)({ const Value t128624 = P15_59224; ({ const Value t128625[] = {({ const Value t128626[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128626, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128624, NM(116), SITE(80220), t128625, uint32_t(3)); }); });
(void)({ const Value t128627 = P15_59224; ({ const Value t128628[] = {({ const Value t128629[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128629, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128627, NM(117), SITE(80221), t128628, uint32_t(4)); }); });
(void)({ const Value t128630 = P15_59224; ({ const Value t128631[] = {TX(9361), Value(0.5), TX(123), Value(0.8)}; invoke(t128630, NM(128), SITE(80222), t128631, uint32_t(4)); }); });
Value N8_59229 = ({ const Value t128632[] = {TX(9362)}; call(G.sym_803, undefined, t128632, uint32_t(1)); });
(void)({ const Value t128633 = P15_59224; ({ const Value t128634[] = {N8_59229, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1974), Value(0.55)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t128633, NM(127), SITE(80223), t128634, uint32_t(4)); }); });
(void)({ const Value t128635 = P15_59224; ({ const Value t128636[] = {TX(9363), Value(0.4), TX(281), Value(0.7)}; invoke(t128635, NM(117), SITE(80224), t128636, uint32_t(4)); }); });
(void)({ const Value t128637 = P15_59224; ({ const Value t128638[] = {TX(9364), Value(0.5), TX(113), Value(0.35)}; invoke(t128637, NM(117), SITE(80225), t128638, uint32_t(4)); }); });
(void)({ const Value t128639 = P15_59224; ({ const Value t128640[] = {({ const Value t128641[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128641, uint32_t(5)); }), TX(129)}; invoke(t128639, NM(116), SITE(80226), t128640, uint32_t(2)); }); });
(void)({ const Value t128642 = P15_59224; ({ const Value t128643[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128642, NM(136), SITE(80227), t128643, uint32_t(4)); }); });
Value T6_59230 = TX(9365); Value t_59231 = TX(9366);
(void)({ const Value t128644 = P15_59224; ({ const Value t128645[] = {T6_59230, TX(152)}; invoke(t128644, NM(129), SITE(80228), t128645, uint32_t(2)); }); });
(void)({ const Value t128646 = P15_59224; ({ const Value t128647[] = {T6_59230, Value(0.35), TX(123), Value(0.7)}; invoke(t128646, NM(128), SITE(80229), t128647, uint32_t(4)); }); });
(void)({ const Value t128648 = P15_59224; ({ const Value t128649[] = {TX(60), t_59231, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128648, NM(133), SITE(80230), t128649, uint32_t(3)); }); });
(void)({ const Value t128650 = P15_59224; ({ const Value t128651[] = {TX(143), TX(9367), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128650, NM(133), SITE(80231), t128651, uint32_t(3)); }); });
{ double x_59234 = 59.0;
for (; (x_59234 < 67.6); (void)(x_59234 = (x_59234 + 1.3))) {
(void)({ const Value t128653 = P15_59224; ({ const Value t128654[] = {glue({TX(89), Value(x_59234), TX(9368), Value(x_59234), TX(1), Value((77.8 - (Jpow(std::fabs((x_59234 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6947), Value(0.7)}; invoke(t128653, NM(128), SITE(80232), t128654, uint32_t(4)); }); });
} }
Value V5_59232 = ({ const Value t128655[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128655, uint32_t(5)); });
(void)({ const Value t128656 = P15_59224; ({ const Value t128657[] = {V5_59232, TX(152)}; invoke(t128656, NM(129), SITE(80233), t128657, uint32_t(2)); }); });
(void)({ const Value t128658 = P15_59224; ({ const Value t128659[] = {V5_59232, Value(0.35), TX(123), Value(0.7)}; invoke(t128658, NM(128), SITE(80234), t128659, uint32_t(4)); }); });
(void)({ const Value t128660 = P15_59224; ({ const Value t128661[] = {TX(144), ({ const Value t128662[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128662, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128660, NM(133), SITE(80235), t128661, uint32_t(3)); }); });
{ double x_59235 = 59.6;
for (; (x_59235 < 67.0); (void)(x_59235 = (x_59235 + 1.2))) {
(void)({ const Value t128664 = P15_59224; ({ const Value t128665[] = {glue({TX(89), Value(x_59235), TX(9369)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128664, NM(128), SITE(80236), t128665, uint32_t(4)); }); });
} }
Value K2_59233 = ({ const Value t128666[] = {TX(9370)}; call(G.sym_803, undefined, t128666, uint32_t(1)); });
(void)({ const Value t128667 = P15_59224; ({ const Value t128668[] = {K2_59233, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128667, NM(116), SITE(80237), t128668, uint32_t(2)); }); });
(void)({ const Value t128669 = P15_59224; ({ const Value t128670[] = {K2_59233, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128669, NM(127), SITE(80238), t128670, uint32_t(4)); }); });
(void)({ const Value t128671 = P15_59224; ({ const Value t128672[] = {K2_59233, Value(0.4), TX(123), Value(0.7)}; invoke(t128671, NM(117), SITE(80239), t128672, uint32_t(4)); }); });
return undefined;
}
// front 29922
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59476 = c[0]; 
(void)({ const Value t129735 = P15_59476; ({ const Value t129736[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129735, NM(150), SITE(80669), t129736, uint32_t(3)); }); });
(void)({ const Value t129737 = P15_59476; ({ const Value t129738[] = {TX(9569), TX(70)}; invoke(t129737, NM(116), SITE(80670), t129738, uint32_t(2)); }); });
Value O2_59477 = ({ const Value t129739[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129739, uint32_t(1)); });
(void)({ const Value t129740[] = {P15_59476, O2_59477, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129740, uint32_t(4)); });
(void)({ const Value t129741[] = {P15_59476, ({ const Value t129742[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129742, uint32_t(1)); }), ({ const Value t129743[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129743, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129741, uint32_t(5)); });
(void)({ const Value t129744 = P15_59476; ({ const Value t129745[] = {TX(9570), Value(0.9), TX(70)}; invoke(t129744, NM(117), SITE(80671), t129745, uint32_t(3)); }); });
(void)({ const Value t129746 = P15_59476; ({ const Value t129747[] = {TX(9571), Value(0.9), TX(70)}; invoke(t129746, NM(117), SITE(80672), t129747, uint32_t(3)); }); });
(void)({ const Value t129748 = P15_59476; ({ const Value t129749[] = {({ const Value t129750[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129750, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129748, NM(127), SITE(80673), t129749, uint32_t(4)); }); });
(void)({ const Value t129751 = P15_59476; ({ const Value t129752[] = {TX(9572), Value(0.55), TX(123), Value(0.8)}; invoke(t129751, NM(128), SITE(80674), t129752, uint32_t(4)); }); });
(void)({ const Value t129753 = P15_59476; ({ const Value t129754[] = {TX(9573), Value(0.6), TX(123), Value(0.5)}; invoke(t129753, NM(128), SITE(80675), t129754, uint32_t(4)); }); });
(void)({ const Value t129755 = P15_59476; ({ const Value t129756[] = {TX(9574), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129755, NM(135), SITE(80676), t129756, uint32_t(4)); }); });
(void)({ const Value t129757 = P15_59476; ({ const Value t129758[] = {TX(9575), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129757, NM(135), SITE(80677), t129758, uint32_t(4)); }); });
Value G23_59478 = ({ const Value t129759[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129759, uint32_t(1)); });
(void)({ const Value t129760 = P15_59476; ({ const Value t129761[] = {G23_59478, TX(70)}; invoke(t129760, NM(116), SITE(80678), t129761, uint32_t(2)); }); });
{ double y_59479 = 54.0;
for (; (y_59479 < 70.0); (void)(y_59479 = (y_59479 + 2.0))) {
(void)({ const Value t129763 = P15_59476; ({ const Value t129764[] = {glue({TX(9576), Value(y_59479), TX(69), Value((((y_59479 < 57.0) || (y_59479 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59479)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129763, NM(128), SITE(80679), t129764, uint32_t(4)); }); });
} }
(void)({ const Value t129765[] = {P15_59476, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129765, uint32_t(4)); });
(void)({ const Value t129766[] = {P15_59476, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129766, uint32_t(5)); });
(void)({ const Value t129767 = P15_59476; ({ const Value t129768[] = {({ const Value t129769[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129769, uint32_t(5)); }), TX(116)}; invoke(t129767, NM(129), SITE(80680), t129768, uint32_t(2)); }); });
(void)({ const Value t129770 = P15_59476; ({ const Value t129771[] = {({ const Value t129772[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129772, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129770, NM(135), SITE(80681), t129771, uint32_t(4)); }); });
(void)({ const Value t129773 = P15_59476; ({ const Value t129774[] = {({ const Value t129775[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129775, uint32_t(5)); }), TX(70)}; invoke(t129773, NM(129), SITE(80682), t129774, uint32_t(2)); }); });
for (Walk t129776(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129776.next();) { Value x_59480 = t129776.now();
(void)({ const Value t129777 = P15_59476; ({ const Value t129778[] = {glue({TX(89), x_59480, TX(9577), x_59480, TX(9578)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129777, NM(128), SITE(80683), t129778, uint32_t(4)); }); });
}
(void)({ const Value t129779 = P15_59476; ({ const Value t129780[] = {TX(9579), Value(1.0), TX(123), Value(0.95)}; invoke(t129779, NM(117), SITE(80684), t129780, uint32_t(4)); }); });
(void)({ const Value t129781 = P15_59476; ({ const Value t129782[] = {({ const Value t129783[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129783, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129781, NM(127), SITE(80685), t129782, uint32_t(4)); }); });
(void)({ const Value t129784 = P15_59476; ({ const Value t129785[] = {TX(9580), TX(70)}; invoke(t129784, NM(116), SITE(80686), t129785, uint32_t(2)); }); });
(void)({ const Value t129786 = P15_59476; ({ const Value t129787[] = {TX(9581), TX(70)}; invoke(t129786, NM(129), SITE(80687), t129787, uint32_t(2)); }); });
(void)({ const Value t129788 = P15_59476; ({ const Value t129789[] = {({ const Value t129790[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129790, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129788, NM(129), SITE(80688), t129789, uint32_t(3)); }); });
(void)({ const Value t129791 = P15_59476; ({ const Value t129792[] = {TX(143), ({ const Value t129793[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129793, uint32_t(5)); })}; invoke(t129791, NM(133), SITE(80689), t129792, uint32_t(2)); }); });
for (Walk t129794(listed({Value(57.0), Value(60.4), Value(63.8)})); t129794.next();) { Value x_59481 = t129794.now();
(void)({ const Value t129795 = P15_59476; ({ const Value t129796[] = {glue({TX(89), x_59481, TX(9582), x_59481, TX(9583)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129795, NM(128), SITE(80690), t129796, uint32_t(4)); }); });
}
(void)({ const Value t129797 = P15_59476; ({ const Value t129798[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129797, NM(136), SITE(80691), t129798, uint32_t(4)); }); });
(void)({ const Value t129799 = P15_59476; ({ const Value t129800[] = {TX(9584), Value(0.5), TX(123), Value(0.55)}; invoke(t129799, NM(117), SITE(80692), t129800, uint32_t(4)); }); });
(void)({ const Value t129801 = P15_59476; ({ const Value t129802[] = {({ const Value t129803[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129803, uint32_t(5)); }), TX(70)}; invoke(t129801, NM(129), SITE(80693), t129802, uint32_t(2)); }); });
(void)({ const Value t129804 = P15_59476; ({ const Value t129805[] = {({ const Value t129806[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129806, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129804, NM(129), SITE(80694), t129805, uint32_t(2)); }); });
{ double x_59482 = 56.4;
for (; (x_59482 < 69.0); (void)(x_59482 = (x_59482 + 1.8))) {
(void)({ const Value t129808 = P15_59476; ({ const Value t129809[] = {glue({TX(89), Value(x_59482), TX(9585), Value(x_59482), TX(9586)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129808, NM(128), SITE(80695), t129809, uint32_t(4)); }); });
} }
for (Walk t129810(listed({Value(28.0), Value(30.4), Value(32.8)})); t129810.next();) { Value y_59483 = t129810.now();
(void)({ const Value t129811 = P15_59476; ({ const Value t129812[] = {glue({TX(9587), y_59483, TX(8003), y_59483}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129811, NM(128), SITE(80696), t129812, uint32_t(4)); }); });
}
(void)({ const Value t129813 = P15_59476; ({ const Value t129814[] = {({ const Value t129815[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129815, uint32_t(5)); }), TX(70)}; invoke(t129813, NM(116), SITE(80697), t129814, uint32_t(2)); }); });
(void)({ const Value t129816 = P15_59476; ({ const Value t129817[] = {({ const Value t129818[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129818, uint32_t(5)); }), TX(70)}; invoke(t129816, NM(116), SITE(80698), t129817, uint32_t(2)); }); });
for (Walk t129819(listed({Value((-7.6)), Value(7.6)})); t129819.next();) { Value x_59484 = t129819.now();
(void)({ const Value t129820 = P15_59476; ({ const Value t129821[] = {glue({TX(89), x_59484, TX(9588), x_59484, TX(9589)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129820, NM(117), SITE(80699), t129821, uint32_t(4)); }); });
}
(void)({ const Value t129822 = P15_59476; ({ const Value t129823[] = {({ const Value t129824[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129824, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129822, NM(127), SITE(80700), t129823, uint32_t(4)); }); });
(void)({ const Value t129825 = P15_59476; ({ const Value t129826[] = {({ const Value t129827[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129827, uint32_t(5)); }), TX(70)}; invoke(t129825, NM(116), SITE(80701), t129826, uint32_t(2)); }); });
for (Walk t129828(listed({Value((-7.6)), Value(7.6)})); t129828.next();) { Value x_59485 = t129828.now();
(void)({ const Value t129829 = P15_59476; ({ const Value t129830[] = {glue({TX(89), x_59485, TX(9588), x_59485, TX(9589)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129829, NM(117), SITE(80702), t129830, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 32158
Value w9032(const Call& c) { (void)c;     Value P15_60021 = c[0]; 
Value N8_60022 = TX(10341); Value T6_60023 = ({ const Value t133538 = N8_60022; ({ const Value t133539[] = {Value(0.0), Value((-2.0))}; invoke(t133538, NM(74), SITE(82146), t133539, uint32_t(2)); }); });
(void)({ const Value t133540 = P15_60021; ({ const Value t133541[] = {N8_60022, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133540, NM(127), SITE(82147), t133541, uint32_t(4)); }); });
(void)({ const Value t133542 = P15_60021; ({ const Value t133543[] = {T6_60023, Value(0.4), TX(123), Value(0.6)}; invoke(t133542, NM(117), SITE(82148), t133543, uint32_t(4)); }); });
(void)({ const Value t133544 = P15_60021; ({ const Value t133545[] = {TX(10342), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133544, NM(127), SITE(82149), t133545, uint32_t(4)); }); });
(void)({ const Value t133546 = P15_60021; ({ const Value t133547[] = {TX(10343), Value(0.8), TX(281), Value(0.4)}; invoke(t133546, NM(117), SITE(82150), t133547, uint32_t(4)); }); });
for (Walk t133548(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t133548.next();) { const Value t133549 = listOf(t133548.now()); Value a2_60024 = element(t133549, 0.0); Value b_60025 = element(t133549, 1.0);
{ double i_60026 = 0.0;
for (; (i_60026 < 5.0); (i_60026 = (i_60026 + 1.0))) {
(void)({ const Value t133551 = P15_60021; ({ const Value t133552[] = {glue({TX(89), Value((num(a2_60024) - (6.0 * num(b_60025)))), TX(1), Value(((-12.4) - (i_60026 * 0.7))), TX(69), add(a2_60024, Value((9.0 * num(b_60025)))), TX(1), Value(((-12.6) - (i_60026 * 0.7)))}), Value(0.35), TX(281), Value(0.85)}; invoke(t133551, NM(117), SITE(82151), t133552, uint32_t(4)); }); });
} }
}
return undefined;
}
// roll 35723
Value w9246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61322 = c[0]; Value t140084 = c[1]; if (t140084.undef()) t140084 = Value(4.0); Value h4_61323 = t140084; Value t140085 = c[2]; if (t140085.undef()) t140085 = Value(0.75); Value a2_61324 = t140085; 
(void)({ const Value t140086 = self; ({ const Value t140087[] = {({ const Value t140088 = self; ({ const Value t140089[] = {Value(0.0), h4_61323}; invoke(t140088, NM(1274), SITE(84363), t140089, uint32_t(2)); }); }), listed({listed({Value(0.0), col_61322, Value(0.0)}), listed({Value(0.55), col_61322, Value((num(a2_61324) * 0.35))}), listed({Value(1.0), col_61322, a2_61324})})}; invoke(t140086, NM(127), SITE(84364), t140087, uint32_t(2)); }); });
return undefined;
}
// door 35982
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61479 = c[0]; 
(void)({ const Value t140514 = D11_61479; ({ const Value t140515[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140514, NM(117), SITE(84611), t140515, uint32_t(4)); }); });
Value I2_61480 = TX(11359);
(void)({ const Value t140516 = D11_61479; ({ const Value t140517[] = {I2_61480, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140516, NM(116), SITE(84612), t140517, uint32_t(2)); }); });
(void)({ const Value t140518 = D11_61479; ({ const Value t140519[] = {I2_61480, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140518, NM(127), SITE(84613), t140519, uint32_t(2)); }); });
(void)({ const Value t140520 = D11_61479; ({ const Value t140521[] = {I2_61480, Value(0.4), TX(70), Value(0.7)}; invoke(t140520, NM(48), SITE(84614), t140521, uint32_t(4)); }); });
(void)({ const Value t140522 = D11_61479; ({ const Value t140523[] = {({ const Value t140524 = D11_61479; ({ const Value t140525[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140524, NM(488), SITE(84615), t140525, uint32_t(5)); }); }), TX(70)}; invoke(t140522, NM(116), SITE(84616), t140523, uint32_t(2)); }); });
(void)({ const Value t140526 = D11_61479; ({ const Value t140527[] = {({ const Value t140528 = D11_61479; ({ const Value t140529[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140528, NM(488), SITE(84617), t140529, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140526, NM(116), SITE(84618), t140527, uint32_t(4)); }); });
(void)({ const Value t140530 = D11_61479; ({ const Value t140531[] = {TX(11360), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140530, NM(116), SITE(84619), t140531, uint32_t(4)); }); });
(void)({ const Value t140532 = D11_61479; ({ const Value t140533[] = {TX(11361), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140532, NM(117), SITE(84620), t140533, uint32_t(5)); }); });
(void)({ const Value t140534 = D11_61479; ({ const Value t140535[] = {({ const Value t140536 = D11_61479; ({ const Value t140537[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140536, NM(488), SITE(84621), t140537, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140534, NM(116), SITE(84622), t140535, uint32_t(4)); }); });
(void)({ const Value t140538[] = {D11_61479, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140538, uint32_t(4)); });
return undefined;
}
// also 36388
Value w9300(const Call& c) { (void)c;     Value P15_61550 = c[0]; Value near14_61551 = c[1]; Value far8_61552 = c[2]; 
(void)({ const Value t141004 = P15_61550; ({ const Value t141005[] = {({ const Value t141006 = far8_61552; ({ const Value t141007[] = {TX(11430)}; invoke(t141006, NM(124), SITE(84838), t141007, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t141004, NM(116), SITE(84839), t141005, uint32_t(2)); }); });
(void)({ const Value t141008 = P15_61550; ({ const Value t141009[] = {({ const Value t141010 = far8_61552; ({ const Value t141011[] = {TX(11431)}; invoke(t141010, NM(124), SITE(84840), t141011, uint32_t(1)); }); }), TX(70)}; invoke(t141008, NM(116), SITE(84841), t141009, uint32_t(2)); }); });
{ double y_61553 = (-26.4);
for (; (y_61553 > (-33.0)); (void)(y_61553 = (y_61553 - 1.8))) {
(void)({ const Value t141013 = P15_61550; ({ const Value t141014[] = {({ const Value t141015 = far8_61552; ({ const Value t141016[] = {listed({listed({Value(69.0), Value(y_61553)}), listed({Value(76.2), Value((y_61553 - 0.4))})}), Value(false)}; invoke(t141015, NM(124), SITE(84842), t141016, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t141013, NM(117), SITE(84843), t141014, uint32_t(4)); }); });
} }
return undefined;
}
// turn 37699
Value w9390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_61874 = c[0]; Value rate_61875 = c[1]; 
Value q2_61876 = ({ const Value t142407 = get(self, NM(302), SITE(85595)); ({ const Value t142408[] = {key7_61874}; invoke(t142407, NM(75), SITE(85596), t142408, uint32_t(1)); }); });
if (!truthy(q2_61876)) {
{
double h4_61877 = 0.0;
for (Walk t142409(Value(toStr(key7_61874))); t142409.next();) { Value c2_61878 = t142409.now();
(void)(h4_61877 = double(i32(num(({ double t142412 = (h4_61877 * 31.0); add(Value(t142412), ({ const Value t142410 = c2_61878; ({ const Value t142411[] = {Value(0.0)}; invoke(t142410, NM(738), SITE(85597), t142411, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t142413 = get(self, NM(302), SITE(85598)); ({ const Value t142414[] = {key7_61874, (q2_61876 = made(SHAPE(1509), {Value((num(({ const Value t142415[] = {Value(h4_61877), Value(7.0)}; call(G.hash_268, undefined, t142415, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(85599))}))}; invoke(t142413, NM(76), SITE(85600), t142414, uint32_t(2)); }); });
}
}
if (({ Value t142416 = get(q2_61876, NM(126), SITE(85601)); !equal(t142416, get(self, NM(126), SITE(85602))); })) {
{
(void)({ const Value t142417 = q2_61876; const Value t142419 = get(t142417, NM(103), SITE(85603)); const Value t142420 = add(t142419, Value((num(rate_61875) * num(get(self, NM(2649), SITE(85604)))))); set(t142417, NM(103), t142420, SITE(85605)); t142420; });
(void)({ Value t142422 = q2_61876; ({ const Value t142421 = get(self, NM(126), SITE(85606)); set(t142422, NM(126), t142421, SITE(85607)); t142421; }); });
}
}
return get(q2_61876, NM(103), SITE(85608));
}
// function 39661
Value w9514(const Call& c) { (void)c;     Value q3_62533 = c[0]; 
return Value((truthy(get(q3_62533, NM(1791), SITE(86645))) ? 1.0 : 0.0));
}
// stadium 40734
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63055 = c[0]; Value i_63056 = c[1]; Value T6_63057 = c[2]; 
Value P15_63058 = f419(K2_63055, T6_63057, made(SHAPE(1523), {Value(1.0)})); double W9_63059 = 104.0; bool day62_63060 = (Jmod(num(({ Value t145115 = get(get(K2_63055, NM(515), SITE(87386)), NM(576), SITE(87387)); add(t145115, Value(double(i32((num(get(get(K2_63055, NM(268), SITE(87388)), NM(174), SITE(87389))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63061 = (((day62_63060 && less(get(K2_63055, NM(633), SITE(87390)), Value(13.0), 1)) && less(get(K2_63055, NM(633), SITE(87391)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63055, NM(515), SITE(87392)), NM(576), SITE(87393)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63055, NM(633), SITE(87394)), Value(18.0), 1)) && less(get(K2_63055, NM(633), SITE(87395)), Value(23.0), 0))); double on14_63062 = ({ double t145118 = (0.5 * num(get(get(K2_63055, NM(207), SITE(87396)), NM(65), SITE(87397)))); Jmax(t145118, num((game_63061 ? ({ const Value t145116 = get(K2_63055, NM(207), SITE(87398)); ({ const Value t145117[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145116, NM(220), SITE(87399), t145117, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145119(listed({Value(((-W9_63059) + 14.0)), Value((W9_63059 - 14.0))})); t145119.next();) { Value a2_63064 = t145119.now();
(void)f523(K2_63055, P15_63058, a2_63064, 66.0, (on14_63062 * 0.9));
}
(void)({ const Value t145120 = P15_63058; ({ const Value t145121[] = {Value((-W9_63059)), Value((-2.0)), Value((2.0 * W9_63059)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145120, NM(488), SITE(87400), t145121, uint32_t(5)); }); });
(void)({ const Value t145122 = P15_63058; ({ const Value t145123[] = {listed({listed({Value((-W9_63059)), Value(12.0)}), listed({Value(((-W9_63059) - 3.0)), Value(27.0)}), listed({Value((W9_63059 + 3.0)), Value(27.0)}), listed({Value(W9_63059), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145122, NM(487), SITE(87401), t145123, uint32_t(2)); }); });
(void)({ const Value t145124 = P15_63058; ({ const Value t145125[] = {listed({listed({Value((-W9_63059)), Value(12.0)}), listed({Value(((-W9_63059) - 3.0)), Value(27.0)}), listed({Value((W9_63059 + 3.0)), Value(27.0)}), listed({Value(W9_63059), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145124, NM(493), SITE(87402), t145125, uint32_t(3)); }); });
Value l_63063 = Value(array());
{ double e_63065 = 1.0;
for (; (e_63065 < 26.0); (e_63065 = (e_63065 + 1.0))) {
(void)({ const Value t145127 = l_63063; ({ const Value t145128[] = {listed({listed({Value(((-W9_63059) + (e_63065 * 8.0))), Value(0.0)}), listed({({ Value t145130 = ({ const Value t145129[] = {Value((-W9_63059)), Value(((-W9_63059) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145129, uint32_t(3)); }); add(t145130, Value((e_63065 * 8.24))); }), Value(26.0)})})}; invoke(t145127, NM(2), SITE(87403), t145128, uint32_t(1)); }); });
} }
(void)({ const Value t145131 = P15_63058; ({ const Value t145132[] = {l_63063, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63057, NM(302), SITE(87404))))))}; invoke(t145131, NM(210), SITE(87405), t145132, uint32_t(3)); }); });
(void)({ const Value t145133 = P15_63058; ({ const Value t145134[] = {Value(((-W9_63059) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63056, NM(516), SITE(87406)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t145133, NM(495), SITE(87407), t145134, uint32_t(10)); }); });
(void)({ const Value t145135 = P15_63058; ({ const Value t145136[] = {listed({listed({Value(((-W9_63059) - 9.0)), Value(27.0)}), listed({Value(((-W9_63059) - 7.0)), Value(30.6)}), listed({Value((W9_63059 + 7.0)), Value(30.6)}), listed({Value((W9_63059 + 9.0)), Value(27.0)})}), ({ const Value t145137 = P15_63058; ({ const Value t145138[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145137, NM(491), SITE(87408), t145138, uint32_t(1)); }); })}; invoke(t145135, NM(487), SITE(87409), t145136, uint32_t(2)); }); });
(void)({ const Value t145139 = P15_63058; ({ const Value t145140[] = {Value(((-W9_63059) - 9.0)), Value(26.2), Value(((2.0 * W9_63059) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145139, NM(488), SITE(87410), t145140, uint32_t(6)); }); });
for (Walk t145141(listed({Value(((-W9_63059) - 4.0)), Value((W9_63059 + 4.0))})); t145141.next();) { Value a2_63066 = t145141.now();
(void)f523(K2_63055, P15_63058, a2_63066, 72.0, on14_63062);
}
if ((on14_63062 > 0.02)) {
(void)({ const Value t145142 = P15_63058; ({ const Value t145143[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63062))}; invoke(t145142, NM(498), SITE(87411), t145143, uint32_t(5)); }); });
}
{ double e_63067 = 0.0;
for (; (e_63067 < 7.0); (e_63067 = (e_63067 + 1.0))) {
{
double a2_63068 = ((-84.0) + (e_63067 * 28.0)); double u_63069 = std::sin(({ double t145145 = (num(get(K2_63055, NM(507), SITE(87412))) * 2.4); (t145145 + e_63067); }));
(void)({ const Value t145146 = P15_63058; ({ const Value t145147[] = {listed({listed({listed({Value(a2_63068), Value(30.6)}), listed({Value(a2_63068), Value(39.0)})})}), get(P15_63058, NM(190), SITE(87413)), Value(0.9)}; invoke(t145146, NM(210), SITE(87414), t145147, uint32_t(3)); }); });
(void)({ const Value t145148 = P15_63058; ({ const Value t145149[] = {listed({listed({Value(a2_63068), Value(38.8)}), listed({Value((a2_63068 + 2.6)), Value((38.6 + (0.3 * u_63069)))}), listed({Value((a2_63068 + 5.0)), Value((38.8 - (0.3 * u_63069)))}), listed({Value((a2_63068 + 5.0)), Value((35.8 - (0.3 * u_63069)))}), listed({Value((a2_63068 + 2.6)), Value((35.6 + (0.3 * u_63069)))}), listed({Value(a2_63068), Value(35.8)})}), (truthy(double(i32(e_63067) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145148, NM(487), SITE(87415), t145149, uint32_t(2)); }); });
}
} }
(void)({ const Value t145150 = P15_63058; ({ const Value t145151[] = {TX(11614), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145150, NM(39), SITE(87416), t145151, uint32_t(5)); }); });
if ((game_63061 || day62_63060)) {
{ double e_63070 = 0.0;
for (; (e_63070 < 30.0); (e_63070 = (e_63070 + 1.0))) {
(void)({ const Value t145153 = K2_63055; ({ const Value t145154[] = {Value(({ double t145156 = ({ double t145155 = (num(get(i_63056, NM(103), SITE(87417))) - 80.0); (t145155 + (e_63070 * 5.4)); }); (t145156 + (3.0 * std::sin((e_63070 * 7.0)))); })), Value(({ double t145157 = (num(get(i_63056, NM(522), SITE(87418))) - 5.0); (t145157 - (Jmod(e_63070, 4.0) * 2.0)); })), ({ Obj* t145158 = object(4); copyInto(t145158, ({ const Value t145159 = K2_63055; ({ const Value t145160[] = {Value(double(i32(num(({ Value t145161 = get(i_63056, NM(516), SITE(87419)); add(t145161, Value(e_63070)); }))) & i32(4095.0)))}; invoke(t145159, NM(578), SITE(87420), t145160, uint32_t(1)); }); })); t145158->put(NM(588), (truthy(Jmod(e_63070, 3.0)) ? TX(11615) : TX(2287))); t145158->put(NM(370), Value((truthy(double(i32(e_63070) & i32(1.0))) ? 1.0 : (-1.0)))); t145158->put(NM(784), Value(({ double t145162 = (num(get(K2_63055, NM(507), SITE(87421))) * 4.6); (t145162 + e_63070); }))); Value{t145158}; })}; invoke(t145153, NM(579), SITE(87422), t145154, uint32_t(3)); }); });
} }
}
for (Walk t145163(listed({Value(((-W9_63059) - 22.0)), Value(((-W9_63059) - 32.0)), Value((W9_63059 + 24.0)), Value((W9_63059 + 34.0))})); t145163.next();) { Value a2_63071 = t145163.now();
(void)({ const Value t145164 = P15_63058; ({ const Value t145165[] = {a2_63071, Value(0.0), Value((13.0 + double(i32(num(a2_63071)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63071)) & i32(7.0)))}; invoke(t145164, NM(500), SITE(87423), t145165, uint32_t(5)); }); });
}
return undefined;
}
// za 40953
Value w9630(const Call& c) { (void)c;     Value p_63124 = c[0]; 
return ({ const Value t145304 = Value((num(p_63124) * 15.7)); ({ const Value t145305[] = {Value(2.0)}; invoke(t145304, NM(437), SITE(87541), t145305, uint32_t(1)); }); });
}
// moneyAt 40954
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value w_63130 = c[0]; Value X_63131 = c[1]; Value p_63132 = c[2]; 
Value f3_63133 = ({ Value t145316 = G.MONEY_1193; element(t145316, ({ const Value t145315[] = {w_63130, X_63131}; call(G.peopleAt_1189, undefined, t145315, uint32_t(2)); })); });
return (truthy(f3_63133) ? ({ const Value t145317[] = {p_63132}; call(f3_63133, undefined, t145317, uint32_t(1)); }) : null);
}
// glow 41303
Value w9701(const Call& c) { (void)c;     Value K2_63315 = c[0]; Value T6_63316 = c[1]; Value c2_63317 = c[2]; Value t145703 = c[3]; if (t145703.undef()) t145703 = Value(0.7); Value k_63318 = t145703; 
return ({ const Value t145704 = K2_63315; ({ const Value t145705[] = {({ const Value t145706 = K2_63315; ({ const Value t145707[] = {({ const Value t145708 = T6_63316; ({ const Value t145709[] = {c2_63317}; invoke(t145708, NM(892), SITE(87803), t145709, uint32_t(1)); }); }), c2_63317, Value((num(k_63318) * num(get(get(K2_63315, NM(207), SITE(87804)), NM(65), SITE(87805)))))}; invoke(t145706, NM(480), SITE(87806), t145707, uint32_t(3)); }); })}; invoke(t145704, NM(479), SITE(87807), t145705, uint32_t(1)); }); });
}
// sawmill 42247
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63844 = c[0]; Value i_63845 = c[1]; Value T6_63846 = c[2]; 
const Value t147105 = K2_63844; needObject(t147105); Value c2_63847 = get(t147105, NM(186), SITE(88682)); const Value t147106 = T6_63846; needObject(t147106); Value m3_63848 = get(t147106, NM(302), SITE(88683)); Value X_63849 = get(t147106, NM(481), SITE(88684)); Value y_63850 = get(t147106, NM(8), SITE(88685)); Value mat5_63851 = get(t147106, NM(484), SITE(88686));
(void)({ const Value t147107 = get(T6_63846, NM(49), SITE(88687)); set(c2_63847, NM(289), t147107, SITE(88688)); t147107; });
(void)({ const double t147108 = 0.8; set(c2_63847, NM(290), Value(t147108), SITE(88689)); t147108; });
(void)({ const Value t147109 = c2_63847; invoke(t147109, NM(119), SITE(88690), nullptr, uint32_t(0)); });
(void)({ const Value t147110 = c2_63847; ({ const Value t147111[] = {X_63849, Value((num(y_63850) - (5.0 * num(m3_63848)))), Value((24.0 * num(m3_63848))), Value((5.4 * num(m3_63848)))}; invoke(t147110, NM(120), SITE(88691), t147111, uint32_t(4)); }); });
(void)({ const Value t147113 = ({ const Value t147112[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_63851, undefined, t147112, uint32_t(1)); }); set(c2_63847, NM(27), t147113, SITE(88692)); t147113; });
(void)({ const Value t147114 = c2_63847; invoke(t147114, NM(204), SITE(88693), nullptr, uint32_t(0)); });
(void)({ const Value t147115 = c2_63847; invoke(t147115, NM(291), SITE(88694), nullptr, uint32_t(0)); });
(void)({ const Value t147116 = c2_63847; invoke(t147116, NM(119), SITE(88695), nullptr, uint32_t(0)); });
(void)({ const Value t147117 = c2_63847; ({ const Value t147118[] = {Value((num(X_63849) - num(m3_63848))), Value((num(y_63850) - (4.8 * num(m3_63848))))}; invoke(t147117, NM(326), SITE(88696), t147118, uint32_t(2)); }); });
(void)({ const Value t147119 = c2_63847; ({ const Value t147120[] = {add(X_63849, Value((2.0 * num(m3_63848)))), Value((num(y_63850) - (8.4 * num(m3_63848))))}; invoke(t147119, NM(276), SITE(88697), t147120, uint32_t(2)); }); });
(void)({ const Value t147121 = c2_63847; ({ const Value t147122[] = {add(X_63849, Value((22.0 * num(m3_63848)))), Value((num(y_63850) - (8.4 * num(m3_63848))))}; invoke(t147121, NM(276), SITE(88698), t147122, uint32_t(2)); }); });
(void)({ const Value t147123 = c2_63847; ({ const Value t147124[] = {add(X_63849, Value((25.0 * num(m3_63848)))), Value((num(y_63850) - (4.8 * num(m3_63848))))}; invoke(t147123, NM(276), SITE(88699), t147124, uint32_t(2)); }); });
(void)({ const Value t147125 = c2_63847; invoke(t147125, NM(277), SITE(88700), nullptr, uint32_t(0)); });
(void)({ const Value t147128 = (less(get(K2_63844, NM(559), SITE(88701)), Value(0.3), 1) ? ({ const Value t147126[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63851, undefined, t147126, uint32_t(1)); }) : ({ const Value t147127[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_63851, undefined, t147127, uint32_t(1)); })); set(c2_63847, NM(27), t147128, SITE(88702)); t147128; });
(void)({ const Value t147129 = c2_63847; invoke(t147129, NM(204), SITE(88703), nullptr, uint32_t(0)); });
(void)({ const Value t147130 = c2_63847; invoke(t147130, NM(291), SITE(88704), nullptr, uint32_t(0)); });
(void)({ const Value t147132 = ({ const Value t147131[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_63851, undefined, t147131, uint32_t(1)); }); set(c2_63847, NM(27), t147132, SITE(88705)); t147132; });
(void)({ const Value t147133 = c2_63847; ({ const Value t147134[] = {add(X_63849, Value((3.0 * num(m3_63848)))), Value((num(y_63850) - (3.8 * num(m3_63848)))), Value((9.0 * num(m3_63848))), Value((4.0 * num(m3_63848)))}; invoke(t147133, NM(46), SITE(88706), t147134, uint32_t(4)); }); });
for (Walk t147135(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t147135.next();) { const Value t147136 = listOf(t147135.now()); Value a2_63852 = element(t147136, 0.0); Value n3_63853 = element(t147136, 1.0);
{ double b_63854 = 0.0;
for (; (b_63854 < 4.0); (b_63854 = (b_63854 + 1.0))) {
{ double e_63855 = 0.0;
for (; ({ double t147139 = e_63855; (t147139 < (num(n3_63853) - b_63854)); }); (e_63855 = (e_63855 + 1.0))) {
{
(void)({ const Value t147140 = c2_63847; invoke(t147140, NM(119), SITE(88707), nullptr, uint32_t(0)); });
(void)({ const Value t147141 = c2_63847; ({ const Value t147142[] = {add(X_63849, Value((num(add(a2_63852, Value((({ double t147143 = e_63855; (t147143 + (b_63854 / 2.0)); }) * 1.05)))) * num(m3_63848)))), Value((num(y_63850) - ((0.5 + (b_63854 * 0.9)) * num(m3_63848)))), Value((0.5 * num(m3_63848))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147141, NM(275), SITE(88708), t147142, uint32_t(5)); }); });
(void)({ const Value t147146 = ({ const Value t147144[] = {(truthy(double(i32(({ double t147145 = e_63855; (t147145 + b_63854); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_63851, undefined, t147144, uint32_t(1)); }); set(c2_63847, NM(27), t147146, SITE(88709)); t147146; });
(void)({ const Value t147147 = c2_63847; invoke(t147147, NM(204), SITE(88710), nullptr, uint32_t(0)); });
(void)({ const Value t147148 = c2_63847; invoke(t147148, NM(291), SITE(88711), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// function 44732
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65001 = c[0]; Value i_65002 = c[1]; Value T6_65003 = c[2]; 
if (less(({ const Value t150810 = get(K2_65001, NM(104), SITE(91189)); ({ const Value t150811[] = {get(i_65002, NM(103), SITE(91190)), get(i_65002, NM(522), SITE(91191))}; invoke(t150810, NM(81), SITE(91192), t150811, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_65004 = f419(K2_65001, T6_65003, made(SHAPE(965), {({ const Value t150812 = K2_65001; ({ const Value t150813[] = {Value(0.8), get(T6_65003, NM(302), SITE(91193))}; invoke(t150812, NM(34), SITE(91194), t150813, uint32_t(2)); }); })})); Value w_65005 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_65006 = ({ const Value t150814 = get(K2_65001, NM(207), SITE(91195)); ({ const Value t150815[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t150814, NM(220), SITE(91196), t150815, uint32_t(4)); }); });
(void)({ const Value t150816 = P15_65004; ({ const Value t150817[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t150816, NM(488), SITE(91197), t150817, uint32_t(5)); }); });
(void)({ const Value t150818 = P15_65004; ({ const Value t150819[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t150818, NM(488), SITE(91198), t150819, uint32_t(5)); }); });
(void)({ const Value t150820 = P15_65004; ({ const Value t150821[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t150820, NM(488), SITE(91199), t150821, uint32_t(5)); }); });
(void)({ const Value t150822 = P15_65004; ({ const Value t150823[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_65005, Value(5.4)}; invoke(t150822, NM(496), SITE(91200), t150823, uint32_t(6)); }); });
(void)({ const Value t150824 = P15_65004; ({ const Value t150825[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t150824, NM(488), SITE(91201), t150825, uint32_t(5)); }); });
(void)({ const Value t150826 = P15_65004; ({ const Value t150827[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t150828 = K2_65001; ({ const Value t150829[] = {({ const Value t150830 = K2_65001; ({ const Value t150831[] = {({ const Value t150832 = get(K2_65001, NM(207), SITE(91202)); ({ const Value t150833[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t150832, NM(193), SITE(91203), t150833, uint32_t(1)); }); }), G.WARM3_1031, on14_65006}; invoke(t150830, NM(480), SITE(91204), t150831, uint32_t(3)); }); })}; invoke(t150828, NM(479), SITE(91205), t150829, uint32_t(1)); }); })}; invoke(t150826, NM(488), SITE(91206), t150827, uint32_t(5)); }); });
(void)({ const Value t150834 = P15_65004; ({ const Value t150835[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t150834, NM(487), SITE(91207), t150835, uint32_t(2)); }); });
(void)({ const Value t150836 = P15_65004; ({ const Value t150837[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1035, Value(1.0)}; invoke(t150836, NM(282), SITE(91208), t150837, uint32_t(8)); }); });
(void)({ const Value t150838 = P15_65004; ({ const Value t150839[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_65002, NM(516), SITE(91209))}; invoke(t150838, NM(495), SITE(91210), t150839, uint32_t(9)); }); });
if (less(on14_65006, Value(0.02), 1)) {
{
Value a2_65007 = ({ double t150841 = (({ Value t150840 = get(K2_65001, NM(507), SITE(91211)); (num(t150840) * G.TAU7_1029); }) / 12.0); add(Value(t150841), get(i_65002, NM(516), SITE(91212))); });
for (Walk t150842(listed({Value(0.0), Value(M_PI)})); t150842.next();) { Value q2_65008 = t150842.now();
{
double u_65009 = std::cos(num(add(a2_65007, q2_65008))); double len3_65010 = ((150.0 * std::fabs(u_65009)) + 6.0); Value x_65011 = ({ const Value t150843 = P15_65004; ({ const Value t150844[] = {Value(7.7)}; invoke(t150843, NM(481), SITE(91213), t150844, uint32_t(1)); }); }); Value y_65012 = ({ const Value t150845 = P15_65004; ({ const Value t150846[] = {Value(29.4)}; invoke(t150845, NM(485), SITE(91214), t150846, uint32_t(1)); }); }); Value g_65013 = ({ const Value t150847 = get(K2_65001, NM(186), SITE(91215)); ({ const Value t150848[] = {x_65011, Value(0.0), add(x_65011, Value((Jsign(u_65009) * len3_65010))), Value(0.0)}; invoke(t150847, NM(301), SITE(91216), t150848, uint32_t(4)); }); });
(void)({ const Value t150849 = g_65013; ({ const Value t150850[] = {Value(0.0), ({ const Value t150851 = K2_65001; ({ const Value t150852[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_65006)))}; invoke(t150851, NM(479), SITE(91217), t150852, uint32_t(2)); }); })}; invoke(t150849, NM(45), SITE(91218), t150850, uint32_t(2)); }); });
(void)({ const Value t150853 = g_65013; ({ const Value t150854[] = {Value(1.0), ({ const Value t150855 = K2_65001; ({ const Value t150856[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t150855, NM(479), SITE(91219), t150856, uint32_t(2)); }); })}; invoke(t150853, NM(45), SITE(91220), t150854, uint32_t(2)); }); });
(void)({ const Value t150857 = g_65013; set(get(K2_65001, NM(186), SITE(91221)), NM(27), t150857, SITE(91222)); t150857; });
(void)({ const Value t150858 = get(K2_65001, NM(186), SITE(91223)); invoke(t150858, NM(119), SITE(91224), nullptr, uint32_t(0)); });
(void)({ const Value t150859 = get(K2_65001, NM(186), SITE(91225)); ({ const Value t150860[] = {x_65011, y_65012}; invoke(t150859, NM(326), SITE(91226), t150860, uint32_t(2)); }); });
(void)({ const Value t150861 = get(K2_65001, NM(186), SITE(91227)); ({ const Value t150862[] = {add(x_65011, Value((Jsign(u_65009) * len3_65010))), Value((num(y_65012) - 5.0))}; invoke(t150861, NM(276), SITE(91228), t150862, uint32_t(2)); }); });
(void)({ const Value t150863 = get(K2_65001, NM(186), SITE(91229)); ({ const Value t150864[] = {add(x_65011, Value((Jsign(u_65009) * len3_65010))), add(y_65012, Value(5.0))}; invoke(t150863, NM(276), SITE(91230), t150864, uint32_t(2)); }); });
(void)({ const Value t150865 = get(K2_65001, NM(186), SITE(91231)); invoke(t150865, NM(204), SITE(91232), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150866 = P15_65004; ({ const Value t150867[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t150866, NM(498), SITE(91233), t150867, uint32_t(6)); }); });
}
}
return undefined;
}
// function 44891
Value w9960(const Call& c) { (void)c;     Value a2_65091 = c[0]; 
return listed({listed({a2_65091, Value(0.0)}), listed({a2_65091, Value(7.0)})});
}
// snowless 45833
Value w10053(const Call& c) { (void)c;     Value e_65596 = c[0]; 
return Value(less(get(e_65596, NM(559), SITE(92047)), Value(0.3), 0));
}
// function 46295
Value w10078(const Call& c) { (void)c;   const Value K2_65624 = c.fn->held_()[0]; const Value q2_65625 = c.fn->held_()[1];  Value X2_65631 = c[0]; 
return ({ const Value t152221 = get(K2_65624, NM(104), SITE(92079)); ({ const Value t152222[] = {X2_65631, get(q2_65625, NM(522), SITE(92080))}; invoke(t152221, NM(81), SITE(92081), t152222, uint32_t(2)); }); });
}
// storknest 46645
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65849 = c[0]; Value q2_65850 = c[1]; Value T6_65851 = c[2]; 
Value P15_65852 = f419(K2_65849, T6_65851, undefined); Value doy_65853 = ({ const Value t152773[] = {K2_65849}; call(G.doyOf_1039, undefined, t152773, uint32_t(1)); }); bool here3_65854 = (less(doy_65853, Value(84.0), 1) && less(doy_65853, Value(238.0), 0));
(void)({ const Value t152774 = P15_65852; ({ const Value t152775[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_65851, NM(302), SITE(92405))))))}; invoke(t152774, NM(210), SITE(92406), t152775, uint32_t(3)); }); });
(void)({ const Value t152776 = P15_65852; ({ const Value t152777[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t152776, NM(487), SITE(92407), t152777, uint32_t(2)); }); });
(void)({ const Value t152778 = P15_65852; ({ const Value t152779[] = {({ const Value t152780 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t152781[] = {Value(function(w10112, "", 1, {}, 2))}; invoke(t152780, NM(16), SITE(92408), t152781, uint32_t(1)); }); }), get(P15_65852, NM(190), SITE(92409)), Value(0.7)}; invoke(t152778, NM(210), SITE(92410), t152779, uint32_t(3)); }); });
if (!here3_65854) {
return undefined;
}
for (Walk t152782(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t152782.next();) { const Value t152783 = listOf(t152782.now()); Value a2_65856 = element(t152783, 0.0); Value d_65857 = element(t152783, 1.0);
{
(void)({ const Value t152784 = P15_65852; ({ const Value t152785[] = {listed({listed({listed({a2_65856, Value(9.4)}), listed({a2_65856, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t152784, NM(210), SITE(92411), t152785, uint32_t(3)); }); });
(void)({ const Value t152786 = P15_65852; ({ const Value t152787[] = {a2_65856, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t152786, NM(490), SITE(92412), t152787, uint32_t(5)); }); });
(void)({ const Value t152788 = P15_65852; ({ const Value t152789[] = {listed({listed({Value((num(a2_65856) - (0.42 * num(d_65857)))), Value(10.2)}), listed({Value((num(a2_65856) - (0.72 * num(d_65857)))), Value(10.0)}), listed({Value((num(a2_65856) - (0.2 * num(d_65857)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t152788, NM(487), SITE(92413), t152789, uint32_t(3)); }); });
(void)({ const Value t152790 = P15_65852; ({ const Value t152791[] = {listed({listed({listed({add(a2_65856, Value((0.3 * num(d_65857)))), Value(10.3)}), listed({add(a2_65856, Value((0.36 * num(d_65857)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t152790, NM(210), SITE(92414), t152791, uint32_t(3)); }); });
(void)({ const Value t152792 = P15_65852; ({ const Value t152793[] = {listed({listed({listed({add(a2_65856, Value((0.38 * num(d_65857)))), Value(10.78)}), listed({add(a2_65856, Value((0.85 * num(d_65857)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t152792, NM(210), SITE(92415), t152793, uint32_t(3)); }); });
}
}
return undefined;
}
// species 47391
Value w10164(const Call& c) { (void)c;     Value r4_66153 = c[0]; Value d_66154 = c[1]; 
return (less(r4_66153, Value(0.34), 0) ? listed({TX(502), Value(1.8), Value(5.5)}) : (less(r4_66153, Value(0.56), 0) ? listed({TX(11728), Value(8.0), Value(15.0)}) : (less(r4_66153, Value(0.72), 0) ? listed({TX(501), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// area2 47556
Value w10170(const Call& c) { (void)c;     Value t_66163 = c[0]; 
return Value(({ double t153633 = ((num(t_66163) * num(t_66163)) * num(t_66163)); (t153633 * (1.0 - (num(t_66163) / 2.0))); }));
}
// function 50003
Value w10360(const Call& c) { (void)c;   const Value l_67063 = c.fn->held_()[0];  Value c2_67064 = c[0]; 
(void)({ const Value t155229 = c2_67064; invoke(t155229, NM(119), SITE(94061), nullptr, uint32_t(0)); });
for (Walk t155230(l_67063); t155230.next();) { Value p_67065 = t155230.now();
(void)({ const Value t155231 = p_67065; ({ const Value t155232[] = {Value(function(w10361, "", 2, {c2_67064}, 2))}; invoke(t155231, NM(21), SITE(94062), t155232, uint32_t(1)); }); });
}
return undefined;
}
// function 50087
Value w10364(const Call& c) { (void)c;   const Value n3_67074 = c.fn->held_()[0];  Value _2_67075 = c[0]; Value j_67076 = c[1]; 
return Value((less(n3_67074, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_67076, Value(0.5)))) / num(n3_67074)) - 1.0))) / (M_PI / 2.0))));
}
// function 52668
Value w10578(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67814 = c.fn->held_()[0]; const Value v_67815 = c.fn->held_()[1];  Value o_67840 = c[0]; 
return Value((((!truthy(get(o_67840, NM(757), SITE(95729))) && ({ Value t157071 = get(o_67840, NM(103), SITE(95730)); less(t157071, Value((num(s2_67814) - 30.0)), 1); })) && ({ double t157073 = (num(get(o_67840, NM(103), SITE(95731))) - num(s2_67814)); (t157073 < ({ double t157072 = G.FAR_1779; (t157072 + (num(v_67815) * 9.0)); })); })) && (less(get(o_67840, NM(370), SITE(95734)), Value(0.0), 1) ? ({ double t157074 = (num(get(o_67840, NM(103), SITE(95732))) - num(s2_67814)); (t157074 < (num(v_67815) * 9.0)); }) : ((num(get(o_67840, NM(103), SITE(95733))) - num(s2_67814)) > 0.0))));
}
// merge 54887
Value w10759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68942 = c[0]; 
Value T6_68943 = get(self, NM(807), SITE(98856));
if (truthy(({ const Value t160142 = ({ const Value t160141 = ({ const bool t160140 = ((!(less(get(T6_68943, NM(224), SITE(98857)), Value(0.05), 1) && less(get(self, NM(125), SITE(98858)), Value((-0.15)), 0)) || less(get(o_68942, NM(370), SITE(98859)), Value(0.0), 0)) || ({ Value t160139 = get(o_68942, NM(3010), SITE(98860)); !equal(t160139, ({ 0.0; undefined; })); })); t160140 ? Value(t160140) : get(o_68942, NM(3009), SITE(98861)); }); truthy(t160141) ? t160141 : get(o_68942, NM(753), SITE(98862)); }); truthy(t160142) ? t160142 : get(o_68942, NM(838), SITE(98863)); }))) {
return undefined;
}
double g_68944 = ({ double t160145 = std::fabs(({ Value t160143 = get(T6_68943, NM(103), SITE(98864)); (num(t160143) - num(get(o_68942, NM(103), SITE(98865)))); })); (t160145 - (num(({ Value t160144 = get(T6_68943, NM(85), SITE(98866)); add(t160144, get(o_68942, NM(85), SITE(98867))); })) / 2.0)); });
if (truthy(({ const bool t160148 = (g_68944 > 4.0); t160148 ? Value(t160148) : ({ const Value t160146 = self; ({ const Value t160147[] = {o_68942}; invoke(t160146, NM(159), SITE(98868), t160147, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68945 = Jmin(0.62, num(add(({ const Value t160149 = self; ({ const Value t160150[] = {o_68942}; invoke(t160149, NM(1328), SITE(98869), t160150, uint32_t(1)); }); }), Value(0.05))));
for (Walk t160151(get(T6_68943, NM(117), SITE(98870))); t160151.next();) { Value x_68946 = t160151.now();
if (((((less(get(x_68946, NM(370), SITE(98871)), Value(0.0), 0) && !truthy(get(x_68946, NM(757), SITE(98872)))) && ({ Value t160152 = get(x_68946, NM(103), SITE(98873)); less(t160152, Value((num(get(o_68942, NM(103), SITE(98874))) - 8.0)), 1); })) && ({ double t160155 = ({ Value t160153 = get(x_68946, NM(103), SITE(98875)); (num(t160153) - num(get(o_68942, NM(103), SITE(98876)))); }); (t160155 < (30.0 + (num(({ Value t160154 = get(x_68946, NM(296), SITE(98877)); add(t160154, get(o_68942, NM(296), SITE(98878))); })) * 3.5))); })) && !truthy(({ const Value t160156 = self; ({ const Value t160157[] = {o_68942, Value(place9_68945), x_68946}; invoke(t160156, NM(1850), SITE(98879), t160157, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68942, NM(779), SITE(98880)), NM(126), SITE(98881)), Value(1.5), 1) && !truthy(({ const Value t160158 = T6_68943; ({ const Value t160159[] = {o_68942}; invoke(t160158, NM(710), SITE(98882), t160159, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t160160 = place9_68945; set(o_68942, NM(2222), Value(t160160), SITE(98883)); t160160; });
(void)({ const double t160161 = 0.3; set(o_68942, NM(3007), Value(t160161), SITE(98884)); t160161; });
(void)({ const bool t160162 = true; set(o_68942, NM(1233), Value(t160162), SITE(98885)); t160162; });
return undefined;
}
// who 55162
Value w10787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_69024 = c[0]; Value road7_69025 = c[1]; 
Value id_69026 = get(get(get(self, NM(4), SITE(99131)), NM(104), SITE(99132)), NM(80), SITE(99133)); Value W9_69027 = get(self, NM(642), SITE(99134));
(void)({ const double t160393 = 0.0; set(W9_69027, NM(82), Value(t160393), SITE(99135)); t160393; });
double all6_69028 = 0.0;
for (Walk t160394(l_69024); t160394.next();) { Value e_69030 = t160394.now();
{
double x_69031 = (truthy(({ const Value t160400 = element(e_69030, 4.0); !truthy(t160400) ? t160400 : Value(!truthy(({ const Value t160397 = e_69030; const Value t160398 = element(t160397, Value(4.0)); ({ const Value t160399[] = {get(self, NM(219), SITE(99137))}; call(t160398, t160397, t160399, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t160396 = element(e_69030, 1.0); (num(t160396) * num(({ Value t160395 = element(e_69030, 0.0); f929(t160395, id_69026, get(self, NM(219), SITE(99136)), road7_69025); }))); }));
(void)({ const Value t160401 = W9_69027; ({ const Value t160402[] = {Value(x_69031)}; invoke(t160401, NM(2), SITE(99138), t160402, uint32_t(1)); }); });
(void)(all6_69028 = (all6_69028 + x_69031));
}
}
double a2_69029 = ({ Value t160404 = ({ const Value t160403 = self; invoke(t160403, NM(1391), SITE(99139), nullptr, uint32_t(0)); }); (num(t160404) * all6_69028); });
{ double i_69032 = 0.0;
for (; ({ double t160406 = i_69032; less(Value(t160406), lengthOf(l_69024, SITE(99140)), 0); }); (i_69032 = (i_69032 + 1.0))) {
if ((less(element(W9_69027, i_69032), Value(0.0), 1) && ((a2_69029 = ({ double t160407 = a2_69029; (t160407 - num(element(W9_69027, i_69032))); })) <= 0.0))) {
return element(l_69024, i_69032);
}
} }
return element(l_69024, 0.0);
}
// go4 55438
double f10816(Value o_69174, Value a2_69176) { 
(void)({ const double t160845 = 1.0; set(o_69174, NM(3089), Value(t160845), SITE(99604)); t160845; });
return (less(get(o_69174, NM(296), SITE(99605)), Value(1.3), 0) ? Jmax(num(a2_69176), 0.8) : Jmin(num(a2_69176), 0.0));
}
// function 55473
Value w10823(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_69214 = c[0]; 
return Value((((less(get(q2_69214, NM(370), SITE(99671)), Value(0.0), 1) && !truthy(get(q2_69214, NM(757), SITE(99672)))) && less(get(q2_69214, NM(81), SITE(99673)), Value(0.6), 0)) && (std::fabs(({ Value t160910 = get(q2_69214, NM(103), SITE(99674)); (num(t160910) - num(get(self, NM(103), SITE(99675)))); })) < 45.0)));
}
// function 56819
Value w10865(const Call& c) { (void)c;   const Value tint4_69604 = c.fn->held_()[0];  Value v_69605 = c[0]; Value n3_69606 = c[1]; 
return Value(((num(v_69605) * num(element(tint4_69604, n3_69606))) / 255.0));
}
// partner 57531
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value t_70244 = c[0]; 
double b_70245 = (num(t_70244) * 3.4);
return made(SHAPE(1723), {Value((0.08 * num(({ const Value t163567[] = {Value(b_70245)}; call(G.sin4_1932, undefined, t163567, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t163568[] = {Value(0.0), ({ const Value t163569[] = {Value(b_70245)}; call(G.sin4_1932, undefined, t163569, uint32_t(1)); })}; call(G.max4_1935, undefined, t163568, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t163570[] = {Value(0.0), Value((-num(({ const Value t163571[] = {Value(b_70245)}; call(G.sin4_1932, undefined, t163571, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163570, uint32_t(2)); }))))})})});
}
// reach_ 58743
Value w11129(const Call& c) { (void)c;     Value q2_70405 = c[0]; Value run9_70406 = c[1]; Value duty_70407 = c[2]; 
return Value(({ double t163862 = ({ Value t163861 = get(q2_70405, NM(655), SITE(102151)); (num(t163861) * (truthy(run9_70406) ? 1.4 : 1.25)); }); (t163862 * num(add(duty_70407, Value(0.36)))); }));
}
// outfit 61692
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70629 = c[0]; Value a2_70630 = c[1]; Value t164220 = c[2]; if (t164220.undef()) t164220 = (equal(get(a2_70630, NM(83), SITE(102335)), TX(1087)) ? Value(7.0) : get(a2_70630, NM(80), SITE(102334))); Value id_70631 = t164220; 
return ({ Obj* t164221 = object(5); copyInto(t164221, f1186(id_70631, a2_70630)); t164221->put(NM(470), get(get(K2_70629, NM(207), SITE(102336)), NM(65), SITE(102337))); t164221->put(NM(169), Value(function(w11186, "face", 1, {K2_70629}, 2))); copyInto(t164221, (truthy(get(a2_70630, NM(1185), SITE(102338))) ? made(SHAPE(1751), {made(SHAPE(1752), {TX(11883), Value(1.0)}), TX(11884), TX(11884), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t164221, (truthy(get(a2_70630, NM(84), SITE(102343))) ? made(SHAPE(182), {(truthy(({ const Value t164224 = G.NOTOUT_2070; ({ const Value t164225[] = {get(a2_70630, NM(84), SITE(102341))}; invoke(t164224, NM(84), SITE(102342), t164225, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t164223 = ({ Value t164222 = G.PACKET_2065; element(t164222, get(a2_70630, NM(84), SITE(102339))); }); truthy(t164223) ? t164223 : get(a2_70630, NM(84), SITE(102340)); }))}) : Value(0.0))); Value{t164221}; });
}
// reach4 63751
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71320 = c[0]; Value name_71321 = c[1]; 
Value w_71322 = ({ const Value t166588 = G.WIDE5_2145; ({ const Value t166589[] = {element(S44_71320, name_71321)}; invoke(t166588, NM(75), SITE(104132), t166589, uint32_t(1)); }); });
if (({ Value t166590 = w_71322; equal(t166590, ({ 0.0; undefined; })); })) {
{
(void)(w_71322 = Value(0.6));
for (Walk t166591(listed({element(S44_71320, name_71321), element(S44_71320, add(name_71321, TX(498)))})); t166591.next();) { Value l_71323 = t166591.now();
for (Walk t166592(({ const Value t166593 = l_71323; truthy(t166593) ? t166593 : Value(array()); })); t166592.next();) { Value g_71324 = t166592.now();
for (Walk t166594((truthy(get(g_71324, NM(51), SITE(104134))) ? get(g_71324, NM(51), SITE(104133)) : listed({g_71324}))); t166594.next();) { Value q2_71325 = t166594.now();
for (Walk t166595(q2_71325); t166595.next();) { Value p_71326 = t166595.now();
(void)(w_71322 = Value(({ Value t166596 = w_71322; double t166597 = (std::fabs(num(element(p_71326, 0.0))) + 0.02); Jmax(Jmax(num(t166596), t166597), (less(lengthOf(p_71326, SITE(104135)), Value(2.0), 1) ? (std::fabs(num(element(p_71326, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t166598 = G.WIDE5_2145; ({ const Value t166599[] = {element(S44_71320, name_71321), w_71322}; invoke(t166598, NM(76), SITE(104136), t166599, uint32_t(2)); }); });
}
}
return w_71322;
}
// function 68403
static Sleeper g11433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71599 = c[0]; 
Value s2_71600 = ({ const Value t168006 = S44_71599; ({ const Value t168007[] = {TX(13), TX(9)}; invoke(t168006, NM(1137), SITE(105172), t168007, uint32_t(2)); }); }); Value a2_71601 = ({ const Value t168008 = S44_71599; ({ const Value t168009[] = {({ const Value t168010 = S44_71599; ({ const Value t168011[] = {TX(1123), TX(1346), TX(53)}; invoke(t168010, NM(1137), SITE(105173), t168011, uint32_t(3)); }); }), s2_71600}; invoke(t168008, NM(1138), SITE(105174), t168009, uint32_t(2)); }); }); Value b_71602 = ({ const Value t168012 = S44_71599; ({ const Value t168013[] = {TX(776), get(a2_71601, NM(7), SITE(105175)), add(get(S44_71599, NM(522), SITE(105176)), Value(0.08)), made(SHAPE(345), {({ const Value t168014 = S44_71599; ({ const Value t168015[] = {TX(891), TX(1399), TX(654), TX(1286)}; invoke(t168014, NM(1137), SITE(105177), t168015, uint32_t(4)); }); }), ({ const Value t168016 = S44_71599; ({ const Value t168017[] = {Value(0.4)}; invoke(t168016, NM(124), SITE(105178), t168017, uint32_t(1)); }); })})}; invoke(t168012, NM(411), SITE(105179), t168013, uint32_t(4)); }); });
(void)({ const double t168018 = 4.0; set(a2_71601, NM(297), Value(t168018), SITE(105180)); t168018; });
(void)({ const Value t168021 = ({ const Value t168019 = S44_71599; ({ const Value t168020[] = {TX(654), TX(891)}; invoke(t168019, NM(1137), SITE(105181), t168020, uint32_t(2)); }); }); set(a2_71601, NM(597), t168021, SITE(105182)); t168021; });
(void)({ const double t168022 = 1.0; set(a2_71601, NM(590), Value(t168022), SITE(105183)); t168022; });
Value roll6_71603 = Value(function(w11434, "roll6", 2, {a2_71601, b_71602, S44_71599}, 0));
if (truthy(({ const Value t168023 = S44_71599; ({ const Value t168024[] = {Value(0.3)}; invoke(t168023, NM(124), SITE(105184), t168024, uint32_t(1)); }); }))) {
(void)({ const Value t168025 = S44_71599; ({ const Value t168026[] = {TX(1407), Value((-20.0)), a2_71601}; invoke(t168025, NM(1122), SITE(105185), t168026, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168027[] = {get(S44_71599, NM(7), SITE(105186))}; call(roll6_71603, undefined, t168027, uint32_t(1)); })});
(void)({ const double t168028 = 0.0; set(a2_71601, NM(698), Value(t168028), SITE(105187)); t168028; });
(void)(co_await Each{({ const Value t168029 = a2_71601; ({ const Value t168030[] = {TX(637), Value(1.0)}; invoke(t168029, NM(1140), SITE(105188), t168030, uint32_t(2)); }); })});
(void)({ const Value t168031 = a2_71601; const Value t168033 = get(t168031, NM(7), SITE(105189)); const Value t168034 = add(t168033, Value(0.5)); set(t168031, NM(7), t168034, SITE(105190)); t168034; });
(void)(co_await Each{({ const Value t168035 = a2_71601; ({ const Value t168036[] = {TX(1125), ({ const Value t168037 = S44_71599; ({ const Value t168038[] = {Value(6.0), Value(10.0)}; invoke(t168037, NM(126), SITE(105191), t168038, uint32_t(2)); }); }), made(SHAPE(182), {TX(1263)})}; invoke(t168035, NM(1140), SITE(105192), t168036, uint32_t(3)); }); })});
if (truthy(({ const Value t168039 = S44_71599; ({ const Value t168040[] = {Value(0.4)}; invoke(t168039, NM(124), SITE(105193), t168040, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168041 = a2_71601; ({ const Value t168042[] = {TX(1572), ({ const Value t168043 = S44_71599; ({ const Value t168044[] = {Value(5.0), Value(12.0)}; invoke(t168043, NM(126), SITE(105194), t168044, uint32_t(2)); }); }), made(SHAPE(299), {TX(1583), Value((-1.0))})}; invoke(t168041, NM(1140), SITE(105195), t168042, uint32_t(3)); }); })});
(void)({ const Value t168045 = S44_71599; ({ const Value t168046[] = {TX(2291), Value((-26.0)), a2_71601}; invoke(t168045, NM(1122), SITE(105196), t168046, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t168047 = S44_71599; ({ const Value t168048[] = {Value(0.3)}; invoke(t168047, NM(124), SITE(105197), t168048, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168049 = a2_71601; ({ const Value t168050[] = {TX(1126), Value(7.0), made(SHAPE(182), {TX(1494)})}; invoke(t168049, NM(1140), SITE(105198), t168050, uint32_t(3)); }); })});
}
(void)({ const Value t168051 = get(b_71602, NM(7), SITE(105199)); set(a2_71601, NM(7), t168051, SITE(105200)); t168051; });
(void)(co_await Each{({ const Value t168052[] = {(equal(s2_71600, TX(13)) ? add(element(get(S44_71599, NM(545), SITE(105201)), 1.0), Value(3.0)) : Value((num(element(get(S44_71599, NM(545), SITE(105202)), 0.0)) - 3.0)))}; call(roll6_71603, undefined, t168052, uint32_t(1)); })});
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68716
static Sleeper g11462(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71678 = c[0]; 
if ((({ double t168692 = G.BINS_2180; less(Value(t168692), add(element(get(S44_71678, NM(545), SITE(105644)), 0.0), Value(0.5)), 0); }) || ({ double t168693 = G.BINS_2180; (t168693 > (num(element(get(S44_71678, NM(545), SITE(105645)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71679 = ({ const Value t168694 = S44_71678; ({ const Value t168695[] = {TX(1135)}; invoke(t168694, NM(1138), SITE(105646), t168695, uint32_t(1)); }); });
(void)({ const Value t168696 = TX(1144); set(a2_71679, NM(84), t168696, SITE(105647)); t168696; });
(void)(co_await Each{({ const Value t168697 = a2_71679; ({ const Value t168698[] = {Value((G.BINS_2180 + 1.8)), get(S44_71678, NM(522), SITE(105648))}; invoke(t168697, NM(1136), SITE(105649), t168698, uint32_t(2)); }); })});
(void)({ const double t168699 = (-1.0); set(a2_71679, NM(370), Value(t168699), SITE(105650)); t168699; });
Value hit3_71680 = ({ const Value t168700 = S44_71678; ({ const Value t168701[] = {Value(0.35)}; invoke(t168700, NM(124), SITE(105651), t168701, uint32_t(1)); }); }); Value c2_71681 = ({ const Value t168702 = S44_71678; ({ const Value t168703[] = {TX(1144), get(a2_71679, NM(7), SITE(105652)), get(S44_71678, NM(522), SITE(105653)), made(SHAPE(359), {Value(true)})}; invoke(t168702, NM(411), SITE(105654), t168703, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168704 = a2_71679; ({ const Value t168705[] = {TX(1394), Value(1.1)}; invoke(t168704, NM(1140), SITE(105655), t168705, uint32_t(2)); }); })});
(void)({ const Value t168706 = ({ 0.0; undefined; }); set(a2_71679, NM(84), t168706, SITE(105656)); t168706; });
(void)({ const bool t168707 = false; set(c2_71681, NM(1167), Value(t168707), SITE(105657)); t168707; });
double t_71682 = 0.0;
while ((t_71682 < 1.0)) {
{
(void)(t_71682 = ({ double t168708 = t_71682; (t168708 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t168711 = ({ double t168710 = (num(get(a2_71679, NM(7), SITE(105658))) - 0.3); (t168710 - ({ double t168709 = t_71682; (t168709 * (truthy(hit3_71680) ? 1.5 : 0.95)); })); }); set(c2_71681, NM(7), Value(t168711), SITE(105659)); t168711; });
(void)({ const double t168714 = Jmax(0.0, ({ double t168713 = (1.4 + (1.6 * t_71682)); (t168713 - ({ double t168712 = (3.0 * t_71682); (t168712 * t_71682); })); })); set(c2_71681, NM(145), Value(t168714), SITE(105660)); t168714; });
}
}
(void)({ const Value t168715 = S44_71678; ({ const Value t168716[] = {(truthy(hit3_71680) ? TX(1390) : TX(1425)), Value((-22.0)), c2_71681}; invoke(t168715, NM(1122), SITE(105661), t168716, uint32_t(3)); }); });
if (truthy(hit3_71680)) {
{
(void)({ const bool t168717 = true; set(c2_71681, NM(1144), Value(t168717), SITE(105662)); t168717; });
(void)(co_await Each{({ const Value t168718 = a2_71679; ({ const Value t168719[] = {TX(1240), Value(1.8)}; invoke(t168718, NM(1140), SITE(105663), t168719, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t168720 = 0.0; set(c2_71681, NM(145), Value(t168720), SITE(105664)); t168720; });
(void)(co_await Each{({ const Value t168721 = a2_71679; ({ const Value t168722[] = {TX(1386), Value(1.4)}; invoke(t168721, NM(1140), SITE(105665), t168722, uint32_t(2)); }); })});
if (truthy(({ const Value t168723 = S44_71678; ({ const Value t168724[] = {Value(0.7)}; invoke(t168723, NM(124), SITE(105666), t168724, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168725 = a2_71679; ({ const Value t168726[] = {add(get(c2_71681, NM(7), SITE(105667)), Value(0.3)), get(S44_71678, NM(522), SITE(105668))}; invoke(t168725, NM(1136), SITE(105669), t168726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168727 = a2_71679; ({ const Value t168728[] = {TX(1238), Value(1.2)}; invoke(t168727, NM(1140), SITE(105670), t168728, uint32_t(2)); }); })});
(void)({ const bool t168729 = true; set(c2_71681, NM(1144), Value(t168729), SITE(105671)); t168729; });
(void)(co_await Each{({ const Value t168730 = a2_71679; ({ const Value t168731[] = {Value((G.BINS_2180 + 0.6)), get(S44_71678, NM(522), SITE(105672))}; invoke(t168730, NM(1136), SITE(105673), t168731, uint32_t(2)); }); })});
(void)({ const double t168732 = (-1.0); set(a2_71679, NM(370), Value(t168732), SITE(105674)); t168732; });
(void)(co_await Each{({ const Value t168733 = a2_71679; ({ const Value t168734[] = {TX(117), Value(1.0)}; invoke(t168733, NM(1140), SITE(105675), t168734, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t168735 = true; set(c2_71681, NM(1144), Value(t168735), SITE(105676)); t168735; });
(void)({ const Value t168736 = S44_71678; ({ const Value t168737[] = {TX(1144), get(c2_71681, NM(7), SITE(105677)), get(S44_71678, NM(522), SITE(105678)), Value(90.0)}; invoke(t168736, NM(1149), SITE(105679), t168737, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t168738 = a2_71679; invoke(t168738, NM(143), SITE(105680), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68992
static Sleeper g11491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71760 = c[0]; 
Value a2_71761 = ({ const Value t169230 = S44_71760; ({ const Value t169231[] = {TX(1135)}; invoke(t169230, NM(1138), SITE(106031), t169231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169232 = a2_71761; ({ const Value t169233[] = {get(S44_71760, NM(7), SITE(106032)), get(S44_71760, NM(522), SITE(106033))}; invoke(t169232, NM(1136), SITE(106034), t169233, uint32_t(2)); }); })});
(void)({ const Value t169234 = S44_71760; ({ const Value t169235[] = {TX(1409), Value((-22.0)), a2_71761}; invoke(t169234, NM(1122), SITE(106035), t169235, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169236 = a2_71761; ({ const Value t169237[] = {TX(1386), Value(1.4)}; invoke(t169236, NM(1140), SITE(106036), t169237, uint32_t(2)); }); })});
{ double i_71762 = 0.0;
for (; (i_71762 < 4.0); (i_71762 = (i_71762 + 1.0))) {
{
(void)(co_await Each{({ const Value t169239 = a2_71761; ({ const Value t169240[] = {({ Value t169243 = get(S44_71760, NM(7), SITE(106037)); add(t169243, ({ const Value t169241 = S44_71760; ({ const Value t169242[] = {Value((-1.2)), Value(1.2)}; invoke(t169241, NM(126), SITE(106038), t169242, uint32_t(2)); }); })); }), get(S44_71760, NM(522), SITE(106039)), made(SHAPE(271), {Value(0.6)})}; invoke(t169239, NM(1136), SITE(106040), t169240, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169244 = a2_71761; ({ const Value t169245[] = {TX(1238), ({ const Value t169246 = S44_71760; ({ const Value t169247[] = {Value(1.0), Value(2.4)}; invoke(t169246, NM(126), SITE(106041), t169247, uint32_t(2)); }); })}; invoke(t169244, NM(1140), SITE(106042), t169245, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t169248 = S44_71760; ({ const Value t169249[] = {Value(0.4)}; invoke(t169248, NM(124), SITE(106043), t169249, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169250 = a2_71761; ({ const Value t169251[] = {TX(1572), Value(3.0)}; invoke(t169250, NM(1140), SITE(106044), t169251, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t169252 = a2_71761; ({ const Value t169253[] = {(truthy(({ const Value t169254 = S44_71760; ({ const Value t169255[] = {Value(0.6)}; invoke(t169254, NM(124), SITE(106045), t169255, uint32_t(1)); }); })) ? TX(1265) : TX(1241)), Value(2.0)}; invoke(t169252, NM(1140), SITE(106046), t169253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169256 = a2_71761; invoke(t169256, NM(143), SITE(106047), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70378
Value w11585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_72068 = c.fn->held_()[0];  Value a2_72072 = c[0]; Value z_72073 = c[1]; Value dt_72074 = c[2]; Value now5_72075 = c[3]; Value t170342 = c[4]; if (t170342.undef()) t170342 = z_72073; Value car3_72076 = t170342; 
if (truthy(({ const Value t170343 = get(a2_72072, NM(1172), SITE(106946)); !truthy(t170343) ? t170343 : Value(!truthy(get(a2_72072, NM(710), SITE(106947)))); }))) {
(void)({ const Value t170344 = guests2_72068; ({ const Value t170345[] = {get(a2_72072, NM(1172), SITE(106948)), z_72073, dt_72074, now5_72075, car3_72076}; invoke(t170344, NM(2467), SITE(106949), t170345, uint32_t(5)); }); });
}
double sg_72077 = ({ const double t170347 = Jsign((less(({ const Value t170346[] = {Value((num(car3_72076) - num(z_72073)))}; call(G.abs8_2214, undefined, t170346, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_72072, NM(522), SITE(106950))) - num(car3_72076)) : (num(get(a2_72072, NM(522), SITE(106951))) - num(z_72073)))); truthy(t170347) ? t170347 : 1.0; }); Value to2_72078 = ({ Value t170348 = get(a2_72072, NM(522), SITE(106952)); add(t170348, Value(((sg_72077 * 0.8) * num(dt_72074)))); });
if (truthy(({ const bool t170352 = (less(to2_72078, Value(24.6), 1) || less(to2_72078, Value(7.6), 0)); t170352 ? Value(t170352) : ({ const bool t170351 = !truthy(now5_72075); !t170351 ? Value(t170351) : ({ const Value t170349 = self; ({ const Value t170350[] = {get(a2_72072, NM(7), SITE(106953)), to2_72078}; invoke(t170349, NM(1197), SITE(106954), t170350, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t170353 = to2_72078; set(a2_72072, NM(522), t170353, SITE(106955)); t170353; });
(void)({ const double t170354 = 0.7; set(a2_72072, NM(2981), Value(t170354), SITE(106956)); t170354; });
(void)({ Value t170356; t170356 = ({ const Value t170357 = a2_72072; const Value t170358 = get(t170357, NM(1878), SITE(106957)); if (t170358.none()) goto L170355; ({ const Value t170359[] = {Value((0.8 * num(dt_72074))), Value(0.8)}; call(t170358, t170357, t170359, uint32_t(2)); }); }); L170355: t170356; });
return undefined;
}
// pick 70620
Value w11618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_72169 = c[0]; Value only2_72170 = c[1]; 
Value H7_72171 = get(self, NM(2131), SITE(107362)); Value all6_72172 = ({ const Value t170722 = G.PLAYS_2173; ({ const Value t170723[] = {Value(function(w11619, "", 1, {r4_72169, only2_72170, self}, 2))}; invoke(t170722, NM(70), SITE(107363), t170723, uint32_t(1)); }); }); Value known5_72173 = ({ const Value t170724 = all6_72172; ({ const Value t170725[] = {Value(function(w11621, "", 1, {H7_72171}, 2))}; invoke(t170724, NM(70), SITE(107364), t170725, uint32_t(1)); }); }); Value base11_72174 = (truthy(lengthOf(known5_72173, SITE(107366))) ? ({ Arr* t170726 = array(1); spread(t170726, ({ const Value t170727 = known5_72173; ({ const Value t170728[] = {Value(function(w11622, "", 1, {H7_72171}, 2))}; invoke(t170727, NM(16), SITE(107365), t170728, uint32_t(1)); }); })); const Value t170726r = call(G.min9_2212, undefined, t170726->a, uint32_t(t170726->n)); keep(t170726); t170726r; }) : Value(0.0)); Value L5_72175 = ({ const Value t170731 = ({ const Value t170729 = all6_72172; ({ const Value t170730[] = {Value(function(w11623, "", 1, {H7_72171, base11_72174}, 2))}; invoke(t170729, NM(16), SITE(107367), t170730, uint32_t(1)); }); }); ({ const Value t170732[] = {Value(function(w11624, "", 2, {}, 2))}; invoke(t170731, NM(78), SITE(107368), t170732, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_72175, SITE(107369)))) {
return null;
}
Value few2_72176 = ({ const Value t170733 = L5_72175; ({ const Value t170734[] = {Value(function(w11625, "", 1, {L5_72175}, 2))}; invoke(t170733, NM(70), SITE(107370), t170734, uint32_t(1)); }); }); Value late3_72177 = ({ const Value t170735[] = {({ const Value t170741 = ({ const Value t170739 = ({ const Value t170737 = ({ Arr* t170736 = array(1); spread(t170736, L5_72175); Value{t170736}; }); ({ const Value t170738[] = {Value(function(w11626, "", 1, {}, 2))}; invoke(t170737, NM(70), SITE(107371), t170738, uint32_t(1)); }); }); ({ const Value t170740[] = {Value(function(w11627, "", 2, {}, 2))}; invoke(t170739, NM(78), SITE(107372), t170740, uint32_t(1)); }); }); ({ const Value t170742[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_72175, SITE(107373))) * 0.55)) | i32(0.0)))}; invoke(t170741, NM(74), SITE(107374), t170742, uint32_t(2)); }); })}; construct(global(NM(306), SITE(107375)), t170735, uint32_t(1)); }); Value F6_72178 = ({ const Value t170743 = few2_72176; ({ const Value t170744[] = {Value(function(w11628, "", 1, {late3_72177}, 2))}; invoke(t170743, NM(70), SITE(107376), t170744, uint32_t(1)); }); }); Value from4_72179 = (truthy(lengthOf(F6_72178, SITE(107377))) ? F6_72178 : few2_72176);
Value like_72180 = Value(function(w11629, "like", 1, {self}, 2));
if (!truthy(only2_72170)) {
(void)({ const Value t170745 = from4_72179; ({ const Value t170746[] = {Value(function(w11630, "", 2, {like_72180}, 2))}; invoke(t170745, NM(78), SITE(107378), t170746, uint32_t(1)); }); });
}
{ double n3_72198 = 0.0;
for (; truthy(({ const bool t170748 = (n3_72198 < 6.0); !t170748 ? Value(t170748) : lengthOf(from4_72179, SITE(107379)); })); (n3_72198 = (n3_72198 + 1.0))) {
{
const Value t170754 = listOf(({ const Value t170749 = from4_72179; ({ const Value t170750[] = {Value(double(i32(({ Value t170753 = (truthy(only2_72170) ? ({ const Value t170751 = self; invoke(t170751, NM(1391), SITE(107380), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t170752 = self; invoke(t170752, NM(1391), SITE(107381), nullptr, uint32_t(0)); })), 1.7))); (num(t170753) * num(lengthOf(from4_72179, SITE(107382)))); })) | i32(0.0))), Value(1.0)}; invoke(t170749, NM(540), SITE(107383), t170750, uint32_t(2)); }); })); Value q2_72199 = element(t170754, 0.0); Value spot7_72200 = ({ const Value t170755 = self; ({ const Value t170756[] = {get(q2_72199, NM(124), SITE(107384))}; invoke(t170755, NM(1059), SITE(107385), t170756, uint32_t(1)); }); });
if (!truthy(spot7_72200)) {
continue;
}
(void)({ Value t170760 = get(get(q2_72199, NM(124), SITE(107389)), NM(80), SITE(107390)); ({ const Value t170759 = listed({add(element(get(q2_72199, NM(140), SITE(107386)), 0.0), Value(1.0)), ({ const Value t170758 = add(({ const Value t170757 = get(H7_72171, NM(81), SITE(107387)); truthy(t170757) ? t170757 : Value(0.0); }), Value(1.0)); set(H7_72171, NM(81), t170758, SITE(107388)); t170758; })}); put(H7_72171, t170760, t170759); t170759; }); });
(void)({ Value t170762; t170762 = ({ const Value t170763 = self; const Value t170764 = get(t170763, NM(3170), SITE(107391)); if (t170764.none()) goto L170761; ({ const Value t170765[] = {H7_72171}; call(t170764, t170763, t170765, uint32_t(1)); }); }); L170761: t170762; });
return ({ Obj* t170766 = object(2); copyInto(t170766, get(q2_72199, NM(124), SITE(107392))); t170766->put(NM(1059), spot7_72200); Value{t170766}; });
}
} }
return null;
}
// function 70662
Value w11634(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_72202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_72220 = c.fn->held_()[1]; const Value w_72203 = c.fn->held_()[2];  Value S44_72222 = c[0]; 
return ({ const Value t170859 = ({ const Value t170856 = ({ const Value t170854 = get(S44_72222, NM(1059), SITE(107493)); !truthy(t170854) ? t170854 : get(get(S44_72222, NM(1059), SITE(107494)), NM(4), SITE(107495)); }); !truthy(t170856) ? t170856 : Value(({ Value t170855 = get(get(S44_72222, NM(1059), SITE(107496)), NM(1121), SITE(107497)); equal(t170855, zn_72202->v); })); }); !truthy(t170859) ? t170859 : Value(({ Value t170858 = ({ const Value t170857[] = {Value((num(get(get(S44_72222, NM(1059), SITE(107498)), NM(7), SITE(107499))) - num(x_72220)))}; call(G.abs8_2214, undefined, t170857, uint32_t(1)); }); less(t170858, Value((num(add(get(get(S44_72222, NM(1059), SITE(107500)), NM(4), SITE(107501)), w_72203)) / 2.0)), 0); })); });
}
// lane 70699
Value w11641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72254 = c[0]; 
Value M7_72255 = get(self, NM(2682), SITE(107552));
return (({ Value t170906 = ({ const Value t170905[] = {Value((num(x_72254) - num(get(M7_72255, NM(7), SITE(107556)))))}; call(G.abs8_2214, undefined, t170905, uint32_t(1)); }); less(t170906, Value((num(get(M7_72255, NM(85), SITE(107557))) / 2.0)), 0); }) ? get(M7_72255, NM(522), SITE(107553)) : Value((30.0 - ({ double t170904 = ({ double t170901 = (30.0 - num(get(M7_72255, NM(522), SITE(107554)))); (t170901 * num(({ const Value t170900[] = {x_72254, Value(14.1)}; call(G.lat_1751, undefined, t170900, uint32_t(2)); }))); }); (t170904 / num(({ const Value t170902[] = {Value(1.0), ({ const Value t170903[] = {get(M7_72255, NM(7), SITE(107555)), Value(14.1)}; call(G.lat_1751, undefined, t170903, uint32_t(2)); })}; call(G.max9_2213, undefined, t170902, uint32_t(2)); }))); }))));
}
// function 70800
Value w11663(const Call& c) { (void)c;   const Value P15_72338 = c.fn->held_()[0]; const Value a2_72337 = c.fn->held_()[1];  Value K2_72339 = c[0]; 
Value X_72340 = ({ Value t171098 = get(P15_72338, NM(103), SITE(107693)); add(t171098, get(a2_72337, NM(7), SITE(107694))); }); double m3_72341 = ({ Value t171100 = get(K2_72339, NM(116), SITE(107695)); (num(t171100) / num(({ Value t171099 = get(a2_72337, NM(522), SITE(107696)); add(t171099, get(K2_72339, NM(517), SITE(107697))); }))); });
return listed({get(a2_72337, NM(522), SITE(107698)), Value(function(w11664, "", 0, {K2_72339, a2_72337, X_72340, Value(m3_72341)}, 2))});
}
// parasol 71065
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72583 = c[0]; Value a2_72584 = c[1]; Value x_72585 = c[2]; Value y_72586 = c[3]; Value m3_72587 = c[4]; Value t_72588 = c[5]; Value line10_72589 = c[6]; 
Value P15_72590 = ({ const Value t171472[] = {K2_72583, a2_72584, x_72585, y_72586, m3_72587, line10_72589}; call(G.pen2_2236, undefined, t171472, uint32_t(6)); });
(void)({ const Value t171473 = P15_72590; ({ const Value t171474[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t171475[] = {TX(11993)}; call(t_72588, undefined, t171475, uint32_t(1)); })}; invoke(t171473, NM(49), SITE(107912), t171474, uint32_t(2)); }); });
(void)({ const Value t171476 = P15_72590; ({ const Value t171477[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t171478[] = {({ const Value t171479 = get(a2_72584, NM(792), SITE(107913)); truthy(t171479) ? t171479 : TX(1288); })}; call(t_72588, undefined, t171478, uint32_t(1)); })}; invoke(t171476, NM(509), SITE(107914), t171477, uint32_t(2)); }); });
return undefined;
}
// bottles 72925
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2460;
}
// can 72931
Value w11835(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2466;
}
// plate 72963
Value w11867(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_2474;
}
// tileRow 73040
Value w11886(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2281)) {
(void)({ const Value t172963 = ({ Value t172962 = G.going_2285; if (!truthy(t172962)) { t172962 = call(G.tiles_7589, undefined, nullptr, uint32_t(0)); G.going_2285 = t172962; } t172962; }); invoke(t172963, NM(113), SITE(109029), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 73543
Value w11925(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73679 = c.fn->held_()[0]; const Value s2_73677 = c.fn->held_()[1]; const Value ph_73675 = c.fn->held_()[2]; const Value s22_73678 = c.fn->held_()[3]; const Value W9_73673 = c.fn->held_()[4];  Value x_73680 = c[0]; Value y_73681 = c[1]; 
double X_73682 = (num(x_73680) - (num(lean6_73679) * (num(y_73681) - 0.5))); Value m3_73683 = ({ const Value t173587[] = {add(Value((X_73682 * 0.55)), s2_73677), Value(({ double t173588 = (num(y_73681) * 0.8); (t173588 + (num(ph_73675) * 0.05)); }))}; call(G.fb_2288, undefined, t173587, uint32_t(2)); }); Value f3_73684 = ({ const Value t173589[] = {add(Value((X_73682 * 1.6)), s22_73678), Value(({ double t173590 = (num(y_73681) * 2.6); (t173590 + (num(ph_73675) * 0.08)); }))}; call(G.fb_2288, undefined, t173589, uint32_t(2)); }); Value g_73685 = ({ const Value t173591[] = {add(Value((X_73682 * 4.2)), s2_73677), Value((num(y_73681) * 5.5))}; call(G.fb_2288, undefined, t173591, uint32_t(2)); }); double u_73686 = (((num(x_73680) / num(W9_73673)) - 0.5) * 2.0); double v_73687 = ((num(y_73681) - 0.48) * 2.0);
(void)(G.A_2290 = ({ const Value t173592[] = {Value(({ double t173594 = ({ double t173593 = (((0.62 - ((0.62 * u_73686) * u_73686)) - ((0.95 * v_73687) * v_73687)) + (1.05 * num(m3_73683))); (t173593 + (0.55 * num(f3_73684))); }); (t173594 + (0.22 * num(g_73685))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t173592, uint32_t(3)); }));
(void)(G.H3_2291 = Value(({ double t173595 = (0.1 * num(m3_73683)); (t173595 + (0.05 * num(f3_73684))); })));
(void)(G.O_2292 = Value(((0.42 - (0.25 * v_73687)) + (0.3 * num(f3_73684)))));
return undefined;
}
// bell2 74072
Value w11952(const Call& c) { (void)c;     Value x_73888 = c[0]; const Value t173838 = listOf(c[1]); Value m3_73889 = element(t173838, 0.0); Value w_73890 = element(t173838, 1.0); 
return Value(std::exp((-Jpow(((num(x_73888) - num(m3_73889)) / num(w_73890)), 2.0))));
}
// film 75136
Value w11993(const Call& c) { (void)c;     Value i_74109 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_74109))));
}
// field 75341
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74177 = c[0]; Value s2_74178 = c[1]; Value t_74179 = c[2]; Value o_74180 = c[3]; Value F6_74181 = c[4]; 
Value n12_74182 = ({ const Value t174740[] = {get(self, NM(516), SITE(110075)), Value(111.0), Value(({ double t174741 = (num(t_74179) * 0.31); (t174741 + (num(s2_74178) / 61000.0)); }))}; call(G.noise_269, undefined, t174740, uint32_t(3)); }); Value n22_74183 = ({ const Value t174742[] = {get(self, NM(516), SITE(110076)), Value(112.0), Value(({ double t174743 = (num(t_74179) * 0.23); (t174743 - (num(s2_74178) / 83000.0)); }))}; call(G.noise_269, undefined, t174742, uint32_t(3)); }); Value n3_74184 = ({ const Value t174744[] = {get(self, NM(516), SITE(110077)), Value(113.0), Value(({ double t174745 = (num(t_74179) * 0.37); (t174745 + (num(s2_74178) / 47000.0)); }))}; call(G.noise_269, undefined, t174744, uint32_t(3)); });
if (equal(name_74177, TX(3549))) {
{
(void)({ const Value t174746 = get(o_74180, NM(551), SITE(110078)); set(F6_74181, NM(551), t174746, SITE(110079)); t174746; });
(void)({ const Value t174747 = get(o_74180, NM(456), SITE(110080)); set(F6_74181, NM(542), t174747, SITE(110081)); t174747; });
(void)({ const Value t174748 = get(o_74180, NM(612), SITE(110082)); set(F6_74181, NM(612), t174748, SITE(110083)); t174748; });
(void)({ const Value t174749 = get(o_74180, NM(608), SITE(110084)); set(F6_74181, NM(608), t174749, SITE(110085)); t174749; });
(void)({ const Value t174750 = get(o_74180, NM(541), SITE(110086)); set(F6_74181, NM(505), t174750, SITE(110087)); t174750; });
(void)({ const Value t174751 = get(o_74180, NM(370), SITE(110088)); set(F6_74181, NM(370), t174751, SITE(110089)); t174751; });
(void)({ const double t174756 = ({ const double t174755 = ({ const double t174754 = ({ const double t174753 = ({ const double t174752 = 0.0; set(F6_74181, NM(433), Value(t174752), SITE(110090)); t174752; }); set(F6_74181, NM(1466), Value(t174753), SITE(110091)); t174753; }); set(F6_74181, NM(3191), Value(t174754), SITE(110092)); t174754; }); set(F6_74181, NM(564), Value(t174755), SITE(110093)); t174755; }); set(F6_74181, NM(1376), Value(t174756), SITE(110094)); t174756; });
(void)({ const Value t174758 = ({ const Value t174757[] = {Value(((num(get(o_74180, NM(541), SITE(110095))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t174757, uint32_t(1)); }); set(F6_74181, NM(1377), t174758, SITE(110096)); t174758; });
(void)({ const double t174759 = ((less(get(o_74180, NM(456), SITE(110098)), Value(0.75), 1) && less(get(o_74180, NM(608), SITE(110099)), Value(7.0), 1)) ? (0.67 * (num(get(o_74180, NM(456), SITE(110097))) - 0.55)) : 0.0); set(F6_74181, NM(1271), Value(t174759), SITE(110100)); t174759; });
double h4_74187 = Jmod(num(t_74179), 24.0); double early3_74188 = ({ Value t174762 = ({ const Value t174760[] = {Value(h4_74187), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t174760, uint32_t(3)); }); (num(t174762) * (1.0 - num(({ const Value t174761[] = {Value(h4_74187), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t174761, uint32_t(3)); })))); });
(void)({ const double t174776 = (((early3_74188 > 0.0) && less(get(o_74180, NM(456), SITE(110109)), Value(0.1), 0)) ? ({ double t174775 = ({ double t174773 = ({ double t174770 = ((truthy(({ Value t174764; t174764 = ({ const Value t174766 = ({ const Value t174765 = get(get(self, NM(104), SITE(110101)), NM(649), SITE(110102)); if (t174765.none()) goto L174763; element(t174765, get(o_74180, NM(623), SITE(110103))); }); if (t174766.none()) goto L174763; get(t174766, NM(719), SITE(110104)); }); L174763: t174764; })) ? 0.0 : 0.8) * early3_74188); (t174770 * num(({ const Value t174767[] = {({ const Value t174768[] = {get(self, NM(516), SITE(110105)), Value(91.0), Value(({ double t174769 = (num(s2_74178) / 7000.0); (t174769 + (std::floor((num(t_74179) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t174768, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t174767, uint32_t(3)); }))); }); (t174773 * (1.0 - num(({ const Value t174771[] = {({ const Value t174772 = get(o_74180, NM(1005), SITE(110106)); !t174772.none() ? t174772 : get(o_74180, NM(541), SITE(110107)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t174771, uint32_t(3)); })))); }); (t174775 * (1.0 - num(({ const Value t174774[] = {get(o_74180, NM(551), SITE(110108)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174774, uint32_t(3)); })))); }) : 0.0); set(F6_74181, NM(1255), Value(t174776), SITE(110110)); t174776; });
Value c2_74189 = get(o_74180, NM(551), SITE(110111)); Value w_74190 = get(o_74180, NM(456), SITE(110112));
(void)({ const Value t174780 = ({ const Value t174777[] = {Value(({ double t174779 = ({ double t174778 = ((num(c2_74189) * 1.25) - 0.3); (t174778 + (0.2 * num(n12_74182))); }); (t174779 + (0.5 * num(w_74190))); }))}; call(G.clamp4_264, undefined, t174777, uint32_t(1)); }); set(F6_74181, NM(1374), t174780, SITE(110113)); t174780; });
(void)({ const Value t174785 = ({ const Value t174781[] = {Value(({ double t174784 = (num(c2_74189) * 0.8); (t174784 + ({ double t174783 = (0.25 * num(n22_74183)); (t174783 * num(({ const Value t174782[] = {c2_74189, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174782, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174781, uint32_t(1)); }); set(F6_74181, NM(1375), t174785, SITE(110114)); t174785; });
(void)({ const Value t174788 = ({ const Value t174786[] = {Value(({ double t174787 = (0.42 + (0.75 * num(n3_74184))); (t174787 * (1.0 - (0.8 * num(w_74190)))); }))}; call(G.clamp4_264, undefined, t174786, uint32_t(1)); }); set(F6_74181, NM(795), t174788, SITE(110115)); t174788; });
(void)({ const Value t174794 = ({ const Value t174789[] = {Value(({ double t174793 = ({ double t174790 = (1.12 - (0.95 * num(c2_74189))); (t174790 - (0.3 * num(w_74190))); }); (t174793 + ({ double t174792 = (0.3 * num(n22_74183)); (t174792 * num(({ const Value t174791[] = {c2_74189, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t174791, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174789, uint32_t(1)); }); set(F6_74181, NM(705), t174794, SITE(110116)); t174794; });
(void)({ const Value t174800 = ({ const Value t174795[] = {Value(({ double t174799 = ({ double t174796 = (1.05 - (0.8 * num(c2_74189))); (t174796 - (0.35 * num(w_74190))); }); (t174799 + ({ double t174798 = (0.55 * num(n12_74182)); (t174798 * num(({ const Value t174797[] = {c2_74189, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t174797, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174795, uint32_t(1)); }); set(F6_74181, NM(359), t174800, SITE(110117)); t174800; });
return F6_74181;
}
}
if (equal(name_74177, TX(12031))) {
{
Value q2_74191 = get(self, NM(3182), SITE(110118)); Value w_74192 = get(q2_74191, NM(542), SITE(110119)); double c2_74193 = ({ Value t174802 = get(q2_74191, NM(1078), SITE(110120)); double t174803 = (0.92 * num(({ const Value t174801[] = {w_74192, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t174801, uint32_t(3)); }))); Jmax(Jmax(num(t174802), t174803), (0.5 * num(get(q2_74191, NM(1286), SITE(110121))))); });
(void)({ const double t174804 = c2_74193; set(F6_74181, NM(551), Value(t174804), SITE(110122)); t174804; });
(void)({ const Value t174805 = w_74192; set(F6_74181, NM(542), t174805, SITE(110123)); t174805; });
(void)({ const double t174806 = (0.12 * c2_74193); set(F6_74181, NM(612), Value(t174806), SITE(110124)); t174806; });
(void)({ const Value t174807 = get(o_74180, NM(608), SITE(110125)); set(F6_74181, NM(608), t174807, SITE(110126)); t174807; });
(void)({ const double t174808 = (30.0 * Jpow(num(get(q2_74191, NM(505), SITE(110127))), 1.4)); set(F6_74181, NM(505), Value(t174808), SITE(110128)); t174808; });
(void)({ const double t174811 = ({ double t174810 = (258.0 + (34.0 * num(({ const Value t174809[] = {get(self, NM(516), SITE(110129)), Value(92.0), Value((num(get(self, NM(507), SITE(110130))) / 420.0))}; call(G.noise_269, undefined, t174809, uint32_t(3)); })))); (t174810 * G.RAD6_2360); }); set(F6_74181, NM(370), Value(t174811), SITE(110131)); t174811; });
(void)({ const double t174815 = ({ const double t174814 = ({ const double t174813 = ({ const double t174812 = 0.0; set(F6_74181, NM(1466), Value(t174812), SITE(110132)); t174812; }); set(F6_74181, NM(3191), Value(t174813), SITE(110133)); t174813; }); set(F6_74181, NM(564), Value(t174814), SITE(110134)); t174814; }); set(F6_74181, NM(1376), Value(t174815), SITE(110135)); t174815; });
(void)({ const double t174819 = ({ Value t174818 = ({ const Value t174816[] = {get(F6_74181, NM(505), SITE(110136)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t174816, uint32_t(3)); }); (num(t174818) * num(({ const Value t174817[] = {w_74192, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174817, uint32_t(3)); }))); }); set(F6_74181, NM(433), Value(t174819), SITE(110137)); t174819; });
(void)({ const Value t174821 = ({ const Value t174820[] = {Value(((num(get(F6_74181, NM(505), SITE(110138))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t174820, uint32_t(1)); }); set(F6_74181, NM(1377), t174821, SITE(110139)); t174821; });
(void)({ const Value t174822 = get(q2_74191, NM(1286), SITE(110140)); set(F6_74181, NM(1271), t174822, SITE(110141)); t174822; });
(void)({ const double t174823 = (0.95 * Jpow(num(get(q2_74191, NM(1255), SITE(110142))), 1.7)); set(F6_74181, NM(1255), Value(t174823), SITE(110143)); t174823; });
(void)({ const Value t174825 = ({ const Value t174824[] = {Value((((c2_74193 * 1.25) - 0.3) + (0.5 * num(w_74192))))}; call(G.clamp4_264, undefined, t174824, uint32_t(1)); }); set(F6_74181, NM(1374), t174825, SITE(110144)); t174825; });
(void)({ const Value t174827 = ({ const Value t174826[] = {Value((c2_74193 * 0.8))}; call(G.clamp4_264, undefined, t174826, uint32_t(1)); }); set(F6_74181, NM(1375), t174827, SITE(110145)); t174827; });
(void)({ const Value t174830 = ({ const Value t174828[] = {Value(({ double t174829 = (0.42 + (0.4 * num(n3_74184))); (t174829 * (1.0 - (0.8 * num(w_74192)))); }))}; call(G.clamp4_264, undefined, t174828, uint32_t(1)); }); set(F6_74181, NM(795), t174830, SITE(110146)); t174830; });
(void)({ const Value t174832 = ({ const Value t174831[] = {Value(((1.12 - (0.95 * c2_74193)) - (0.3 * num(w_74192))))}; call(G.clamp4_264, undefined, t174831, uint32_t(1)); }); set(F6_74181, NM(705), t174832, SITE(110147)); t174832; });
(void)({ const Value t174834 = ({ const Value t174833[] = {Value(((1.05 - (0.8 * c2_74193)) - (0.35 * num(w_74192))))}; call(G.clamp4_264, undefined, t174833, uint32_t(1)); }); set(F6_74181, NM(359), t174834, SITE(110148)); t174834; });
return F6_74181;
}
}
Value p_74185 = (equal(name_74177, TX(12033)) ? ({ const Value t174835 = get(self, NM(780), SITE(110149)); truthy(t174835) ? t174835 : get(G.P10_2367, NM(3213), SITE(110150)); }) : element(G.P10_2367, name_74177));
for (Walk t174836(G.KEYS_2370); t174836.next();) { Value k_74194 = t174836.now();
(void)({ const Value t174838 = ({ const Value t174837 = element(p_74185, k_74194); truthy(t174837) ? t174837 : Value(0.0); }); put(F6_74181, k_74194, t174838); t174838; });
}
{
Value l_74195 = (equal(name_74177, TX(12033)) ? null : element(G.LAYERS_2368, name_74177));
if (truthy(l_74195)) {
{
(void)({ const Value t174839 = element(l_74195, 0.0); set(F6_74181, NM(1374), t174839, SITE(110151)); t174839; });
(void)({ const Value t174842 = ({ const Value t174840[] = {Value(({ Value t174841 = element(l_74195, 1.0); (num(t174841) * (1.0 + (0.3 * num(n22_74183)))); }))}; call(G.clamp4_264, undefined, t174840, uint32_t(1)); }); set(F6_74181, NM(1375), t174842, SITE(110152)); t174842; });
(void)({ const Value t174845 = ({ const Value t174843[] = {Value(({ Value t174844 = element(l_74195, 2.0); (num(t174844) * (1.0 + (1.1 * num(n3_74184)))); }))}; call(G.clamp4_264, undefined, t174843, uint32_t(1)); }); set(F6_74181, NM(795), t174845, SITE(110153)); t174845; });
(void)({ const Value t174849 = ({ const Value t174846[] = {({ Value t174848 = element(l_74195, 3.0); add(t174848, Value(({ double t174847 = (0.22 * num(n22_74183)); (t174847 * num(element(l_74195, 1.0))); }))); })}; call(G.clamp4_264, undefined, t174846, uint32_t(1)); }); set(F6_74181, NM(705), t174849, SITE(110154)); t174849; });
(void)({ const Value t174854 = ({ const Value t174850[] = {({ Value t174853 = element(l_74195, 4.0); add(t174853, Value(({ double t174852 = ({ double t174851 = (0.4 * num(n12_74182)); (t174851 * Jmin(1.0, (3.0 * num(element(l_74195, 4.0))))); }); (t174852 * (less(element(l_74195, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t174850, uint32_t(1)); }); set(F6_74181, NM(359), t174854, SITE(110155)); t174854; });
}
} else {
if (equal(({ Value t174856 = ({ Value t174855 = get(F6_74181, NM(1374), SITE(110156)); add(t174855, get(F6_74181, NM(1375), SITE(110157))); }); add(t174856, get(F6_74181, NM(795), SITE(110158))); }), Value(0.0))) {
{
(void)({ const Value t174857 = get(F6_74181, NM(551), SITE(110159)); set(F6_74181, NM(1374), t174857, SITE(110160)); t174857; });
}
}
}
}
(void)({ const Value t174859 = ({ const Value t174858 = get(p_74185, NM(612), SITE(110161)); !t174858.none() ? t174858 : Value((0.12 * num(get(F6_74181, NM(551), SITE(110162))))); }); set(F6_74181, NM(612), t174859, SITE(110163)); t174859; });
Value T6_74186 = (equal(name_74177, TX(12033)) ? ({ Value t174862 = get(p_74185, NM(608), SITE(110164)); add(t174862, Value((0.0065 * ({ Value t174861 = ({ const Value t174860 = get(p_74185, NM(1378), SITE(110165)); !t174860.none() ? t174860 : Value(500.0); }); (num(t174861) - num(get(o_74180, NM(42), SITE(110166)))); })))); }) : get(o_74180, NM(608), SITE(110167)));
if ((!equal(name_74177, TX(12033)) && ({ Value t174863 = get(self, NM(3192), SITE(110168)); !equal(t174863, Value(G.RANDOM_2363)); }))) {
{
if ((({ Value t174864 = get(p_74185, NM(586), SITE(110169)); !equal(t174864, ({ 0.0; undefined; })); }) && ({ Value t174865 = T6_74186; less(t174865, get(p_74185, NM(586), SITE(110170)), 1); }))) {
(void)(T6_74186 = Value(({ Value t174867 = get(p_74185, NM(586), SITE(110171)); Jmax(num(t174867), ({ Value t174866 = T6_74186; (num(t174866) - num(get(p_74185, NM(1131), SITE(110172)))); })); })));
}
if ((({ Value t174868 = get(p_74185, NM(585), SITE(110173)); !equal(t174868, ({ 0.0; undefined; })); }) && ({ Value t174869 = T6_74186; less(t174869, get(p_74185, NM(585), SITE(110174)), 0); }))) {
(void)(T6_74186 = Value(({ Value t174871 = get(p_74185, NM(585), SITE(110175)); Jmin(num(t174871), num(({ Value t174870 = T6_74186; add(t174870, get(p_74185, NM(898), SITE(110176))); }))); })));
}
if ((({ Value t174872 = get(p_74185, NM(2972), SITE(110177)); !equal(t174872, ({ 0.0; undefined; })); }) && ({ Value t174873 = T6_74186; less(t174873, get(p_74185, NM(2972), SITE(110178)), 0); }))) {
(void)(T6_74186 = Value(({ Value t174874 = get(p_74185, NM(2972), SITE(110179)); Jmin(num(t174874), num(add(T6_74186, Value(10.0)))); })));
}
}
} else {
if (({ Value t174875 = get(self, NM(3192), SITE(110180)); equal(t174875, Value(G.RANDOM_2363)); })) {
{
Value H7_74196 = get(self, NM(3199), SITE(110181)); Value a2_74197 = ({ const Value t174876[] = {get(self, NM(516), SITE(110182)), Value(131.0), Value((num(H7_74196) / 1.7))}; call(G.noise_269, undefined, t174876, uint32_t(3)); }); Value b_74198 = ({ const Value t174877[] = {get(self, NM(516), SITE(110183)), Value(132.0), Value((num(H7_74196) / 2.6))}; call(G.noise_269, undefined, t174877, uint32_t(3)); });
(void)({ const Value t174878 = F6_74181; const Value t174880 = get(t174878, NM(542), SITE(110184)); const double t174881 = (num(t174880) * (0.82 + (0.4 * num(a2_74197)))); set(t174878, NM(542), Value(t174881), SITE(110185)); t174881; });
(void)({ const Value t174885 = ({ const Value t174882[] = {({ Value t174884 = get(F6_74181, NM(551), SITE(110186)); add(t174884, Value(({ double t174883 = (0.16 * num(b_74198)); (t174883 * Jmin(1.0, (4.0 * num(get(F6_74181, NM(551), SITE(110187)))))); }))); })}; call(G.clamp4_264, undefined, t174882, uint32_t(1)); }); set(F6_74181, NM(551), t174885, SITE(110188)); t174885; });
(void)({ const Value t174889 = ({ const Value t174886[] = {({ Value t174888 = get(F6_74181, NM(1374), SITE(110189)); add(t174888, Value(({ double t174887 = (0.16 * num(b_74198)); (t174887 * Jmin(1.0, (4.0 * num(get(F6_74181, NM(1374), SITE(110190)))))); }))); })}; call(G.clamp4_264, undefined, t174886, uint32_t(1)); }); set(F6_74181, NM(1374), t174889, SITE(110191)); t174889; });
(void)({ const Value t174890 = F6_74181; const Value t174892 = get(t174890, NM(505), SITE(110192)); const double t174893 = (num(t174892) * (1.0 + (0.35 * num(a2_74197)))); set(t174890, NM(505), Value(t174893), SITE(110193)); t174893; });
if (truthy(get(p_74185, NM(585), SITE(110194)))) {
(void)(T6_74186 = add(T6_74186, Value(4.0)));
}
(void)(T6_74186 = Value(({ Value t174895 = T6_74186; (num(t174895) - (1.5 * num(({ const Value t174894[] = {get(F6_74181, NM(542), SITE(110195)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174894, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174896 = T6_74186; set(F6_74181, NM(608), t174896, SITE(110196)); t174896; });
(void)({ const Value t174900 = ({ const Value t174899 = get(p_74185, NM(370), SITE(110197)); !t174899.none() ? t174899 : Value(({ double t174898 = (258.0 + (34.0 * num(({ const Value t174897[] = {get(self, NM(516), SITE(110198)), Value(92.0), Value((num(get(self, NM(507), SITE(110199))) / 420.0))}; call(G.noise_269, undefined, t174897, uint32_t(3)); })))); (t174898 * G.RAD6_2360); })); }); set(F6_74181, NM(370), t174900, SITE(110200)); t174900; });
if (truthy(get(p_74185, NM(1743), SITE(110201)))) {
{
Value q0_74199 = ({ const Value t174901[] = {Value(({ double t174905 = (num(({ const Value t174902[] = {get(self, NM(516), SITE(110202)), Value(93.0), Value(({ Value t174903 = add(s2_74178, Value((num(get(self, NM(507), SITE(110203))) * 9.0))); (num(t174903) / num(get(p_74185, NM(1743), SITE(110204)))); }))}; call(G.noise_269, undefined, t174902, uint32_t(3)); })) * 0.8); (t174905 + (num(({ const Value t174904[] = {get(self, NM(516), SITE(110205)), Value(94.0), Value((num(s2_74178) / (num(get(p_74185, NM(1743), SITE(110206))) * 0.3)))}; call(G.noise_269, undefined, t174904, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174901, uint32_t(3)); }); Value k_74200 = get(self, NM(1316), SITE(110207)); Value beat3_74201 = (less(k_74200, Value(0.0), 1) ? ({ const Value t174906[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174908 = (num(get(self, NM(507), SITE(110208))) / 96.0); (t174908 + (0.1 * num(({ const Value t174907[] = {get(self, NM(516), SITE(110209)), Value(97.0), Value((num(get(self, NM(507), SITE(110210))) / 140.0))}; call(G.noise_269, undefined, t174907, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174906, uint32_t(3)); }) : Value(0.0)); Value q2_74202 = ({ const Value t174909[] = {q0_74199, Value(Jmax(num(q0_74199), num(beat3_74201))), k_74200}; call(G.mix3_265, undefined, t174909, uint32_t(3)); });
(void)({ const Value t174910 = F6_74181; const Value t174912 = get(t174910, NM(542), SITE(110211)); const double t174913 = (num(t174912) * num(({ const Value t174914[] = {Value((0.12 + (0.88 * num(q2_74202)))), Value((0.34 + (0.66 * num(q2_74202)))), k_74200}; call(G.mix3_265, undefined, t174914, uint32_t(3)); }))); set(t174910, NM(542), Value(t174913), SITE(110212)); t174913; });
(void)({ const Value t174915 = F6_74181; const Value t174917 = get(t174915, NM(1376), SITE(110213)); const double t174918 = (num(t174917) * num((less(q2_74202, Value(0.6), 1) ? Value(1.0) : ({ const Value t174919[] = {q2_74202, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174919, uint32_t(3)); })))); set(t174915, NM(1376), Value(t174918), SITE(110214)); t174918; });
}
}
if (truthy(get(F6_74181, NM(1255), SITE(110215)))) {
{
Value k_74203 = ({ const Value t174920[] = {Value(({ double t174923 = (0.78 + (0.34 * num(({ const Value t174921[] = {get(self, NM(516), SITE(110216)), Value(95.0), Value((num(s2_74178) / 900.0))}; call(G.noise_269, undefined, t174921, uint32_t(3)); })))); (t174923 + (0.3 * num(({ const Value t174922[] = {get(self, NM(516), SITE(110217)), Value(96.0), Value((num(s2_74178) / 260.0))}; call(G.noise_269, undefined, t174922, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174920, uint32_t(1)); });
(void)({ const Value t174924 = F6_74181; const Value t174926 = get(t174924, NM(1255), SITE(110218)); const double t174927 = (num(t174926) * num(({ const Value t174928[] = {k_74203, Value((0.72 + (0.3 * (num(k_74203) - 0.72)))), get(self, NM(1316), SITE(110219))}; call(G.mix3_265, undefined, t174928, uint32_t(3)); }))); set(t174924, NM(1255), Value(t174927), SITE(110220)); t174927; });
}
}
if (equal(name_74177, TX(12039))) {
{
Value e_74204 = get(self, NM(287), SITE(110221));
(void)({ const Value t174929 = F6_74181; const Value t174931 = get(t174929, NM(505), SITE(110222)); const double t174932 = (num(t174931) * num(({ const Value t174933[] = {Value(1.0), Value(0.07), e_74204}; call(G.mix3_265, undefined, t174933, uint32_t(3)); }))); set(t174929, NM(505), Value(t174932), SITE(110223)); t174932; });
(void)({ const Value t174934 = F6_74181; const Value t174936 = get(t174934, NM(542), SITE(110224)); const double t174937 = (num(t174936) * (1.0 - num(e_74204))); set(t174934, NM(542), Value(t174937), SITE(110225)); t174937; });
(void)({ const Value t174939 = ({ const Value t174938[] = {Value(1.0), Value(0.32), e_74204}; call(G.mix3_265, undefined, t174938, uint32_t(3)); }); set(F6_74181, NM(551), t174939, SITE(110226)); t174939; });
(void)({ const Value t174941 = ({ const Value t174940[] = {get(F6_74181, NM(1374), SITE(110227)), Value(0.2), e_74204}; call(G.mix3_265, undefined, t174940, uint32_t(3)); }); set(F6_74181, NM(1374), t174941, SITE(110228)); t174941; });
(void)({ const Value t174943 = ({ const Value t174942[] = {get(F6_74181, NM(1375), SITE(110229)), Value(0.2), e_74204}; call(G.mix3_265, undefined, t174942, uint32_t(3)); }); set(F6_74181, NM(1375), t174943, SITE(110230)); t174943; });
(void)({ const Value t174945 = ({ const Value t174944[] = {get(F6_74181, NM(795), SITE(110231)), Value(0.5), e_74204}; call(G.mix3_265, undefined, t174944, uint32_t(3)); }); set(F6_74181, NM(795), t174945, SITE(110232)); t174945; });
(void)({ const Value t174947 = ({ const Value t174946[] = {get(F6_74181, NM(705), SITE(110233)), Value(0.8), e_74204}; call(G.mix3_265, undefined, t174946, uint32_t(3)); }); set(F6_74181, NM(705), t174947, SITE(110234)); t174947; });
(void)({ const Value t174949 = ({ const Value t174948[] = {get(F6_74181, NM(359), SITE(110235)), Value(0.1), e_74204}; call(G.mix3_265, undefined, t174948, uint32_t(3)); }); set(F6_74181, NM(359), t174949, SITE(110236)); t174949; });
(void)({ const Value t174950 = F6_74181; const Value t174952 = get(t174950, NM(1377), SITE(110237)); const double t174953 = (num(t174952) * (1.0 - num(e_74204))); set(t174950, NM(1377), Value(t174953), SITE(110238)); t174953; });
if (({ Value t174954 = get(self, NM(1245), SITE(110239)); less(t174954, Value((G.EYE3_2389 + 100.0)), 1); })) {
(void)({ const Value t174955 = F6_74181; const Value t174957 = get(t174955, NM(370), SITE(110240)); const Value t174958 = add(t174957, Value(M_PI)); set(t174955, NM(370), t174958, SITE(110241)); t174958; });
}
}
}
return F6_74181;
}
// function 76723
Value w12119(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74702 = c.fn->held_()[0]; const double left_74721 = num(c.fn->held_()[1]); const Value X_74720 = c.fn->held_()[2]; const Value e_74718 = c.fn->held_()[3]; const Value time_74705 = c.fn->held_()[4]; const Value here3_74704 = c.fn->held_()[5];   
Value was_74722 = get(get(K2_74702, NM(186), SITE(111750)), NM(30), SITE(111751));
(void)({ Value t176801 = get(K2_74702, NM(186), SITE(111752)); ({ const double t176800 = (num(was_74722) * num(({ const Value t176799[] = {Value(left_74721), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t176799, uint32_t(3)); }))); set(t176801, NM(30), Value(t176800), SITE(111753)); t176800; }); });
(void)({ const Value t176802 = K2_74702; ({ const Value t176803[] = {X_74720, get(e_74718, NM(522), SITE(111754)), ({ Obj* t176804 = object(5); copyInto(t176804, ({ const Value t176805 = K2_74702; ({ const Value t176806[] = {get(e_74718, NM(80), SITE(111755))}; invoke(t176805, NM(578), SITE(111756), t176806, uint32_t(1)); }); })); t176804->put(NM(784), Value(((num(time_74705) - num(get(e_74718, NM(1246), SITE(111757)))) * 11.0))); t176804->put(NM(563), Value(true)); t176804->put(NM(370), Value((-num(get(e_74718, NM(271), SITE(111758)))))); t176804->put(NM(1078), Value(true)); Value{t176804}; })}; invoke(t176802, NM(579), SITE(111759), t176803, uint32_t(3)); }); });
double m3_74723 = ({ Value t176808 = get(K2_74702, NM(116), SITE(111760)); (num(t176808) / num(({ Value t176807 = get(e_74718, NM(522), SITE(111761)); add(t176807, get(K2_74702, NM(517), SITE(111762))); }))); }); Value x_74724 = ({ const Value t176809 = K2_74702; ({ const Value t176810[] = {X_74720, get(e_74718, NM(522), SITE(111763))}; invoke(t176809, NM(523), SITE(111764), t176810, uint32_t(2)); }); }); Value y_74725 = ({ const Value t176811 = K2_74702; ({ const Value t176812[] = {({ const Value t176813 = get(self, NM(4), SITE(111765)); ({ const Value t176814[] = {X_74720}; invoke(t176813, NM(42), SITE(111766), t176814, uint32_t(1)); }); }), get(e_74718, NM(522), SITE(111767))}; invoke(t176811, NM(524), SITE(111768), t176812, uint32_t(2)); }); });
if (less(get(here3_74704, NM(729), SITE(111769)), Value(0.4), 1)) {
{
double s2_74726 = std::fabs(std::sin(((num(time_74705) - num(get(e_74718, NM(1246), SITE(111770)))) * 11.0)));
(void)({ Value t176820 = get(K2_74702, NM(186), SITE(111776)); ({ const Value t176819 = ({ const Value t176815 = K2_74702; ({ const Value t176816[] = {({ const Value t176817 = K2_74702; ({ const Value t176818[] = {get(get(K2_74702, NM(207), SITE(111771)), NM(506), SITE(111772)), get(K2_74702, NM(1234), SITE(111773)), Value(0.5)}; invoke(t176817, NM(480), SITE(111774), t176818, uint32_t(3)); }); }), Value((0.7 * s2_74726))}; invoke(t176815, NM(479), SITE(111775), t176816, uint32_t(2)); }); }); set(t176820, NM(289), t176819, SITE(111777)); t176819; }); });
(void)({ const double t176821 = 0.9; set(get(K2_74702, NM(186), SITE(111778)), NM(290), Value(t176821), SITE(111779)); t176821; });
(void)({ const Value t176822 = get(K2_74702, NM(186), SITE(111780)); invoke(t176822, NM(119), SITE(111781), nullptr, uint32_t(0)); });
for (Walk t176823(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t176823.next();) { Value a2_74727 = t176823.now();
{
(void)({ const Value t176824 = get(K2_74702, NM(186), SITE(111782)); ({ const Value t176825[] = {add(x_74724, Value(((num(a2_74727) * 0.25) * m3_74723))), Value((num(y_74725) - (0.05 * m3_74723)))}; invoke(t176824, NM(326), SITE(111783), t176825, uint32_t(2)); }); });
(void)({ const Value t176826 = get(K2_74702, NM(186), SITE(111784)); ({ const Value t176827[] = {add(x_74724, Value(((num(a2_74727) * 0.5) * m3_74723))), Value((num(y_74725) - ((0.1 + (0.22 * s2_74726)) * m3_74723)))}; invoke(t176826, NM(276), SITE(111785), t176827, uint32_t(2)); }); });
}
}
(void)({ const Value t176828 = get(K2_74702, NM(186), SITE(111786)); invoke(t176828, NM(291), SITE(111787), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176829 = was_74722; set(get(K2_74702, NM(186), SITE(111788)), NM(30), t176829, SITE(111789)); t176829; });
return undefined;
}
// things 77079
Value w12148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74938 = c[0]; 
if (truthy(get(self, NM(1398), SITE(112176)))) {
{
(void)({ const bool t177286 = false; set(self, NM(1398), Value(t177286), SITE(112177)); t177286; });
Value W9_74939 = get(self, NM(110), SITE(112178));
(void)({ const Value t177287 = W9_74939; ({ const Value t177288[] = {K2_74938, get(self, NM(2649), SITE(112179))}; invoke(t177287, NM(655), SITE(112180), t177288, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74939, NM(1457), SITE(112181)), SITE(112182)))) {
(void)({ const Value t177291 = ({ const Value t177290 = get(K2_74938, NM(104), SITE(112185)); Value t177289 = get(t177290, NM(1457), SITE(112183)); if (!truthy(t177289)) { t177289 = Value(array()); set(t177290, NM(1457), t177289, SITE(112184)); } t177289; }); ({ Arr* t177292 = array(1); spread(t177292, ({ const Value t177293 = get(W9_74939, NM(1457), SITE(112186)); ({ const Value t177294[] = {Value(0.0)}; invoke(t177293, NM(540), SITE(112187), t177294, uint32_t(1)); }); })); const Value t177292r = invoke(t177291, NM(2), SITE(112188), t177292->a, uint32_t(t177292->n)); keep(t177292); t177292r; }); });
}
}
}
return ({ const Value t177295 = get(self, NM(110), SITE(112189)); ({ const Value t177296[] = {K2_74938}; invoke(t177295, NM(1485), SITE(112190), t177296, uint32_t(1)); }); });
}
// hung 78859
Value w12317(const Call& c) { (void)c;     Value p_76127 = c[0]; Value t179701 = c[1]; if (t179701.undef()) t179701 = Value(object()); Value s2_76128 = t179701; 
(void)({ const Value t179702 = p_76127; ({ const Value t179703[] = {Value(0.5), Value(0.1), Value(function(w12318, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179702, NM(638), SITE(113922), t179703, uint32_t(6)); }); });
if (truthy(get(s2_76128, NM(2474), SITE(113923)))) {
(void)({ const Value t179704 = p_76127; ({ const Value t179705[] = {TX(12242), Value(0.0), TX(4706), Value(0.014)}; invoke(t179704, NM(473), SITE(113924), t179705, uint32_t(4)); }); });
}
(void)({ const Value t179706 = p_76127; ({ const Value t179707[] = {Value(0.0), Value(0.0), Value(function(w12319, "", 1, {s2_76128}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179706, NM(638), SITE(113925), t179707, uint32_t(6)); }); });
return undefined;
}
// function 80710
Value w12451(const Call& c) { Globals& G = *now_; (void)c;     Value __76785 = c[0]; Value i_76786 = c[1]; 
double e_76787 = ((-18.0) + (num(i_76786) * 0.5));
double q2_76788 = 0.0;
Value at19_76789 = ({ const Value t180893[] = {G.SE_2570, Value(e_76787), G.W4_2593}; call(G.near42_2592, undefined, t180893, uint32_t(3)); });
{ double k_76791 = 0.0;
for (; (k_76791 < 4.0); (k_76791 = (k_76791 + 1.0))) {
if (truthy(({ Value t180895 = G.W4_2593; element(t180895, k_76791); }))) {
{
double j_76792 = ({ double t180896 = (num(at19_76789) - 1.0); (t180896 + k_76791); });
(void)(q2_76788 = ({ double t180901 = q2_76788; (t180901 + ({ Value t180900 = ({ Value t180897 = G.W4_2593; element(t180897, k_76791); }); (num(t180900) * ({ double t180899 = (0.55 * num(element(G.LUX_2576, (j_76792 * 3.0)))); (t180899 + (0.45 * num(({ Value t180898 = G.LUX_2576; element(t180898, (num(add(G.NS_2582, Value(j_76792))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_76790 = 0.0;
{ double k_76793 = 0.0;
for (; (k_76793 < 4.0); (k_76793 = (k_76793 + 1.0))) {
if (truthy(({ Value t180903 = G.W4_2593; element(t180903, k_76793); }))) {
(void)(s2_76790 = ({ double t180912 = s2_76790; (t180912 + ({ Value t180911 = ({ Value t180904 = G.W4_2593; element(t180904, k_76793); }); (num(t180911) * ({ double t180910 = (0.55 * num(({ Value t180906 = G.SUN_2575; element(t180906, (({ double t180905 = (num(at19_76789) - 1.0); (t180905 + k_76793); }) * 12.0)); }))); (t180910 + (0.45 * num(({ Value t180909 = G.SUN_2575; element(t180909, (({ double t180908 = (num(G.NS_2582) * 4.0); (t180908 + (({ double t180907 = (num(at19_76789) - 1.0); (t180907 + k_76793); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t180914 = Jpow(10.0, q2_76788); (t180914 + ({ double t180913 = Jpow(10.0, s2_76790); (t180913 * Jmax(0.0, std::sin((e_76787 * G.RAD7_2581)))); })); })));
}
// function 88221
Value w12666(const Call& c) { (void)c;     Value e_78111 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_78111) * 5.2))), Value((0.4 + (num(e_78111) * 0.42)))}), listed({Value(((-20.0) + (num(e_78111) * 5.2))), Value((1.4 + (num(e_78111) * 0.42)))})});
}
// function 88512
Value w12715(const Call& c) { (void)c;     Value R6_78345 = c[0]; 
return Value((truthy(get(R6_78345, NM(3189), SITE(116967))) ? 1.0 : 0.0));
}
// ready5 89935
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78896 = c[0]; 
for (Walk t185772(G.KEYS2_2838); t185772.next();) { Value k_78897 = t185772.now();
if (equal(Value(kindOf(element(q2_78896, k_78897))), TX(495))) {
(void)({ const Value t185774 = ({ const Value t185773[] = {element(q2_78896, k_78897)}; call(G.P23_2836, undefined, t185773, uint32_t(1)); }); put(q2_78896, k_78897, t185774); t185774; });
}
}
return q2_78896;
}
// wood5 90734
Value f12921(Value q2_79216, Value T6_79209) { 
return ({ const Value t186455 = T6_79209; ({ const Value t186456[] = {({ Value t186457 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t186457, double(i32((num(q2_79216) * 4.0)) | i32(0.0))); })}; invoke(t186455, NM(484), SITE(118000), t186456, uint32_t(1)); }); });
}
// bikers 91375
Value w12989(const Call& c) { (void)c;     Value K2_79645 = c[0]; Value q2_79646 = c[1]; Value T6_79647 = c[2]; 
double n3_79648 = (2.0 + double(i32((num(({ const Value t187894 = T6_79647; ({ const Value t187895[] = {Value(1.0)}; invoke(t187894, NM(61), SITE(118966), t187895, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79649 = 0.0;
for (; (j_79649 < n3_79648); (j_79649 = (j_79649 + 1.0))) {
(void)({ const Value t187897 = K2_79645; ({ const Value t187898[] = {made(SHAPE(521), {TX(259), ({ Value t187899 = get(q2_79646, NM(103), SITE(118967)); add(t187899, Value((j_79649 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187902 = listed({TX(12582), TX(12583), TX(11747), TX(12584)}); element(t187902, double(i32((num(({ const Value t187900 = T6_79647; ({ const Value t187901[] = {Value((10.0 + j_79649))}; invoke(t187900, NM(61), SITE(118968), t187901, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79646, NM(522), SITE(118969)), get(get(K2_79645, NM(515), SITE(118970)), NM(42), SITE(118971))}; invoke(t187897, NM(1604), SITE(118972), t187898, uint32_t(3)); }); });
} }
{ double j_79650 = 0.0;
for (; (j_79650 < Jmin(3.0, n3_79648)); (j_79650 = (j_79650 + 1.0))) {
(void)({ const Value t187904 = K2_79645; ({ const Value t187905[] = {Value(({ double t187906 = (num(get(q2_79646, NM(103), SITE(118973))) - 1.4); (t187906 + (j_79650 * 2.9)); })), Value((num(get(q2_79646, NM(522), SITE(118974))) - 0.6)), ({ Obj* t187907 = object(7); copyInto(t187907, ({ const Value t187908 = K2_79645; ({ const Value t187909[] = {({ Value t187910 = get(q2_79646, NM(532), SITE(118975)); add(t187910, Value(j_79650)); })}; invoke(t187908, NM(578), SITE(118976), t187909, uint32_t(1)); }); })); t187907->put(NM(588), TX(11768)); t187907->put(NM(258), TX(12585)); t187907->put(NM(283), (truthy(double(i32(j_79650) & i32(1.0))) ? TX(12586) : TX(12472))); t187907->put(NM(361), ({ Value t187911 = listed({TX(509), TX(636), TX(509)}); element(t187911, j_79650); })); t187907->put(NM(84), ((j_79650 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); t187907->put(NM(370), Value((truthy(double(i32(j_79650) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187907}; })}; invoke(t187904, NM(579), SITE(118977), t187905, uint32_t(3)); }); });
} }
return undefined;
}
// mailboxes 91380
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79651 = c[0]; Value q2_79652 = c[1]; Value T6_79653 = c[2]; 
Value P15_79654 = ({ const Value t187912[] = {K2_79651, q2_79652, T6_79653}; call(G.straight2_2888, undefined, t187912, uint32_t(3)); }); double n3_79655 = (3.0 + double(i32((num(({ const Value t187913 = T6_79653; ({ const Value t187914[] = {Value(1.0)}; invoke(t187913, NM(61), SITE(118978), t187914, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187915[] = {K2_79651, P15_79654, Value(0.2), Value(0.95)}; call(G.post_2894, undefined, t187915, uint32_t(4)); });
(void)({ const Value t187916[] = {K2_79651, P15_79654, Value(((n3_79655 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2894, undefined, t187916, uint32_t(4)); });
(void)({ const Value t187917 = P15_79654; ({ const Value t187918[] = {Value((-0.1)), Value(0.92), Value(((n3_79655 * 0.62) + 0.1)), Value(0.09), ({ const Value t187919 = T6_79653; ({ const Value t187920[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187919, NM(204), SITE(118979), t187920, uint32_t(1)); }); })}; invoke(t187917, NM(488), SITE(118980), t187918, uint32_t(5)); }); });
{ double j_79656 = 0.0;
for (; (j_79656 < n3_79655); (j_79656 = (j_79656 + 1.0))) {
{
double a2_79657 = (j_79656 * 0.62);
(void)({ const Value t187922 = P15_79654; ({ const Value t187923[] = {listed({listed({Value(a2_79657), Value(1.02)}), listed({Value(a2_79657), Value(1.26)}), listed({Value((a2_79657 + 0.08)), Value(1.36)}), listed({Value((a2_79657 + 0.36)), Value(1.36)}), listed({Value((a2_79657 + 0.46)), Value(1.26)}), listed({Value((a2_79657 + 0.46)), Value(1.02)})}), ({ const Value t187924 = T6_79653; ({ const Value t187925[] = {({ Value t187928 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187928, double(i32((num(({ const Value t187926 = T6_79653; ({ const Value t187927[] = {Value((5.0 + j_79656))}; invoke(t187926, NM(61), SITE(118981), t187927, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187924, NM(204), SITE(118982), t187925, uint32_t(1)); }); })}; invoke(t187922, NM(487), SITE(118983), t187923, uint32_t(2)); }); });
if (less(({ const Value t187929 = T6_79653; ({ const Value t187930[] = {Value((20.0 + j_79656))}; invoke(t187929, NM(61), SITE(118984), t187930, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187931 = P15_79654; ({ const Value t187932[] = {listed({listed({listed({Value((a2_79657 + 0.4)), Value(1.2)}), listed({Value((a2_79657 + 0.4)), Value(1.5)}), listed({Value((a2_79657 + 0.28)), Value(1.5)})})}), ({ const Value t187933 = T6_79653; ({ const Value t187934[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187933, NM(204), SITE(118985), t187934, uint32_t(1)); }); }), Value(1.6)}; invoke(t187931, NM(210), SITE(118986), t187932, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 91497
Value w13003(const Call& c) { (void)c;     const Value t188214 = listOf(c[0]); Value a2_79749 = element(t188214, 0.0); Value b_79750 = element(t188214, 1.0); 
return listed({add(a2_79749, Value((num(b_79750) * 0.2))), b_79750});
}
// roof 91781
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79833 = c[0]; Value i_79834 = c[1]; Value B14_79835 = c[2]; Value T6_79836 = c[3]; Value box11_79837 = c[4]; 
if (equal(({ const Value t188432[] = {TX(48), i_79834}; call(G.kindOf2_1242, undefined, t188432, uint32_t(2)); }), TX(530))) {
{
(void)({ const Value t188433 = G.SIDE3_1263; ({ const Value t188434[] = {K2_79833, i_79834, B14_79835, T6_79836, box11_79837}; invoke(t188433, NM(3301), SITE(119324), t188434, uint32_t(5)); }); });
return undefined;
}
}
Value P15_79838 = ({ const Value t188435[] = {K2_79833, ({ const Value t188436 = B14_79835; ({ const Value t188437[] = {Value(0.0)}; invoke(t188436, NM(481), SITE(119325), t188437, uint32_t(1)); }); }), ({ const Value t188438 = B14_79835; ({ const Value t188439[] = {Value(0.0)}; invoke(t188438, NM(485), SITE(119326), t188439, uint32_t(1)); }); }), get(B14_79835, NM(302), SITE(119327)), get(T6_79836, NM(190), SITE(119328))}; call(G.pen4_2849, undefined, t188435, uint32_t(5)); }); Value F6_79839 = ({ const Value t188440[] = {Value(22.0)}; call(box11_79837, undefined, t188440, uint32_t(1)); }); double y_79840 = 4.5; const Value t188441 = K2_79833; needObject(t188441); Value c2_79842 = get(t188441, NM(186), SITE(119329)); Value L5_79843 = get(t188441, NM(207), SITE(119330)); Value acc_79844 = ({ const Value t188442 = K2_79833; ({ const Value t188443[] = {({ const Value t188444 = T6_79836; ({ const Value t188445[] = {get(T6_79836, NM(1089), SITE(119331))}; invoke(t188444, NM(892), SITE(119332), t188445, uint32_t(1)); }); })}; invoke(t188442, NM(479), SITE(119333), t188443, uint32_t(1)); }); });
for (Walk t188446(listed({Value((-11.5)), Value(11.5)})); t188446.next();) { Value a2_79846 = t188446.now();
(void)({ const Value t188447 = P15_79838; ({ const Value t188448[] = {Value((num(a2_79846) - 0.17)), Value(0.0), Value(0.34), Value(y_79840), f13023(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_79833, T6_79836)}; invoke(t188447, NM(488), SITE(119334), t188448, uint32_t(5)); }); });
}
(void)({ const Value t188449 = c2_79842; invoke(t188449, NM(119), SITE(119335), nullptr, uint32_t(0)); });
(void)({ const Value t188450 = c2_79842; ({ const Value t188451[] = {({ const Value t188452 = B14_79835; ({ const Value t188453[] = {Value((-13.0))}; invoke(t188452, NM(481), SITE(119336), t188453, uint32_t(1)); }); }), ({ const Value t188454 = B14_79835; ({ const Value t188455[] = {Value(y_79840)}; invoke(t188454, NM(485), SITE(119337), t188455, uint32_t(1)); }); })}; invoke(t188450, NM(326), SITE(119338), t188451, uint32_t(2)); }); });
(void)({ const Value t188456 = c2_79842; ({ const Value t188457[] = {({ const Value t188458 = B14_79835; ({ const Value t188459[] = {Value(13.0)}; invoke(t188458, NM(481), SITE(119339), t188459, uint32_t(1)); }); }), ({ const Value t188460 = B14_79835; ({ const Value t188461[] = {Value(y_79840)}; invoke(t188460, NM(485), SITE(119340), t188461, uint32_t(1)); }); })}; invoke(t188456, NM(276), SITE(119341), t188457, uint32_t(2)); }); });
(void)({ const Value t188462 = c2_79842; ({ const Value t188463[] = {({ const Value t188464 = F6_79839; ({ const Value t188465[] = {Value(13.0)}; invoke(t188464, NM(481), SITE(119342), t188465, uint32_t(1)); }); }), ({ const Value t188466 = F6_79839; ({ const Value t188467[] = {Value(y_79840)}; invoke(t188466, NM(485), SITE(119343), t188467, uint32_t(1)); }); })}; invoke(t188462, NM(276), SITE(119344), t188463, uint32_t(2)); }); });
(void)({ const Value t188468 = c2_79842; ({ const Value t188469[] = {({ const Value t188470 = F6_79839; ({ const Value t188471[] = {Value((-13.0))}; invoke(t188470, NM(481), SITE(119345), t188471, uint32_t(1)); }); }), ({ const Value t188472 = F6_79839; ({ const Value t188473[] = {Value(y_79840)}; invoke(t188472, NM(485), SITE(119346), t188473, uint32_t(1)); }); })}; invoke(t188468, NM(276), SITE(119347), t188469, uint32_t(2)); }); });
(void)({ const Value t188474 = c2_79842; invoke(t188474, NM(277), SITE(119348), nullptr, uint32_t(0)); });
(void)({ const Value t188481 = ({ const Value t188475 = K2_79833; ({ const Value t188476[] = {({ const Value t188477 = K2_79833; ({ const Value t188478[] = {({ const Value t188479 = T6_79836; ({ const Value t188480[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t188479, NM(892), SITE(119349), t188480, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_79843, NM(65), SITE(119350)))))}; invoke(t188477, NM(480), SITE(119351), t188478, uint32_t(3)); }); })}; invoke(t188475, NM(479), SITE(119352), t188476, uint32_t(1)); }); }); set(c2_79842, NM(27), t188481, SITE(119353)); t188481; });
(void)({ const Value t188482 = c2_79842; invoke(t188482, NM(204), SITE(119354), nullptr, uint32_t(0)); });
(void)({ const Value t188483 = P15_79838; ({ const Value t188484[] = {listed({listed({Value((-13.6)), Value((y_79840 - 0.1))}), listed({Value((-13.1)), Value((y_79840 + 0.85))}), listed({Value(13.1), Value((y_79840 + 0.85))}), listed({Value(13.6), Value((y_79840 - 0.1))})}), f13023(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_79833, T6_79836)}; invoke(t188483, NM(487), SITE(119355), t188484, uint32_t(2)); }); });
(void)({ const Value t188485 = P15_79838; ({ const Value t188486[] = {Value((-13.5)), Value((y_79840 - 0.1)), Value(27.0), Value(0.3), acc_79844, Value(false)}; invoke(t188485, NM(488), SITE(119356), t188486, uint32_t(6)); }); });
(void)({ const Value t188487[] = {K2_79833, P15_79838, listed({listed({listed({Value((-13.4)), Value((y_79840 + 0.32))}), listed({Value(13.4), Value((y_79840 + 0.32))})})}), ({ Value t188489 = G.NEON2_2846; element(t188489, ({ Value t188488 = listed({TX(59), TX(2255), TX(2182)}); element(t188488, Jmod(num(get(i_79834, NM(516), SITE(119357))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2851, undefined, t188487, uint32_t(5)); });
(void)({ const Value t188490[] = {K2_79833, P15_79838, ({ Value t188491 = listed({TX(12605), TX(5468), TX(12606), TX(12607)}); element(t188491, Jmod(num(get(i_79834, NM(516), SITE(119358))), 4.0)); }), Value(0.0), Value((y_79840 + 1.05)), Value(1.15), ({ Value t188493 = G.NEON2_2846; element(t188493, ({ Value t188492 = listed({TX(2182), TX(59), TX(2255)}); element(t188492, Jmod(num(get(i_79834, NM(516), SITE(119359))), 3.0)); })); }), ({ const Value t188494[] = {K2_79833, get(i_79834, NM(516), SITE(119360))}; call(G.flick2_2853, undefined, t188494, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188490, uint32_t(8)); });
if (less(get(L5_79843, NM(65), SITE(119361)), Value(0.01), 1)) {
{
(void)({ const Value t188497 = ({ const Value t188495 = K2_79833; ({ const Value t188496[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_79843, NM(65), SITE(119362))))))}; invoke(t188495, NM(479), SITE(119363), t188496, uint32_t(2)); }); }); set(c2_79842, NM(27), t188497, SITE(119364)); t188497; });
{ double e_79847 = (-10.0);
for (; (e_79847 <= 10.0); (void)(e_79847 = (e_79847 + 4.0))) {
(void)({ const Value t188499 = c2_79842; ({ const Value t188500[] = {({ const Value t188501 = B14_79835; ({ const Value t188502[] = {Value(e_79847)}; invoke(t188501, NM(481), SITE(119365), t188502, uint32_t(1)); }); }), ({ const Value t188503 = B14_79835; ({ const Value t188504[] = {Value((y_79840 - 0.2))}; invoke(t188503, NM(485), SITE(119366), t188504, uint32_t(1)); }); }), Value((1.4 * num(get(B14_79835, NM(302), SITE(119367))))), Value(1.6)}; invoke(t188499, NM(46), SITE(119368), t188500, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// utahjuniper 91920
Value w13055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188642[] = {Value(6.0), G.utah_2924}; call(G.set5_2918, undefined, t188642, uint32_t(2)); });
}
// wintry 93742
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80279 = c[0]; 
Value d_80280 = ({ const Value t189052[] = {K2_80279}; call(G.doyOf_1039, undefined, t189052, uint32_t(1)); });
return ((less(d_80280, Value(312.0), 1) || less(d_80280, Value(105.0), 0)) ? ({ const Value t189053 = global(NM(50), SITE(119639)); ({ const Value t189054[] = {({ const Value t189055 = global(NM(50), SITE(119640)); ({ const Value t189056[] = {K2_80279}; invoke(t189055, NM(1616), SITE(119641), t189056, uint32_t(1)); }); }), made(SHAPE(1018), {Value(1.0)})}; invoke(t189053, NM(55), SITE(119642), t189054, uint32_t(2)); }); }) : K2_80279);
}
// function 93794
Value w13160(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80317 = c.fn->held_()[0]; const Value P15_80318 = c.fn->held_()[1]; const Value l_80326 = c.fn->held_()[2]; const Value a2_80319 = c.fn->held_()[3]; const Value w_80321 = c.fn->held_()[4]; const Value b_80320 = c.fn->held_()[5]; const Value h4_80322 = c.fn->held_()[6];  Value d_80333 = c[0]; Value share9_80334 = c[1]; 
return ({ const Value t189153[] = {K2_80317, P15_80318, l_80326, listed({listed({Value((num(a2_80319) - ((num(d_80333) * num(w_80321)) * 0.06))), add(b_80320, Value((num(h4_80322) * 1.04)))}), listed({Value((num(a2_80319) - ((num(d_80333) * num(w_80321)) * 0.7))), add(b_80320, Value((num(h4_80322) * 1.04)))}), listed({Value((num(a2_80319) - ((num(d_80333) * num(w_80321)) * 0.7))), b_80320}), listed({add(a2_80319, Value(((num(d_80333) * num(w_80321)) * 0.3))), b_80320}), listed({Value((num(a2_80319) - ((num(d_80333) * num(w_80321)) * 0.1))), add(b_80320, Value((num(h4_80322) * 0.3)))})}), Value((0.2 * num(share9_80334)))}; call(G.shade5_3015, undefined, t189153, uint32_t(5)); });
}
// function 93956
Value w13181(const Call& c) { (void)c;     Value p_80462 = c[0]; Value q2_80463 = c[1]; 
return Value(({ Value t189455 = element(q2_80463, 1.0); (num(t189455) - num(element(p_80462, 1.0))); }));
}
// h0 94210
double f13205(double k_80632, double on14_80625, Value t_80624) { 
return (on14_80625 * (7.0 + ({ double t189955 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80624) * 0.8) + (k_80632 * 0.42)))))); (t189955 * (0.5 + (0.5 * std::sin(((num(t_80624) * 0.27) + (k_80632 * 0.13)))))); })));
}
// creek 95279
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81271 = c[0]; Value P15_81272 = c[1]; Value a2_81273 = c[2]; Value b_81274 = c[3]; Value s2_81275 = c[4]; 
double n3_81276 = 16.0; Value up6_81277 = Value(array()); Value low9_81278 = Value(array());
{ double e_81279 = 0.0;
for (; (e_81279 <= n3_81276); (e_81279 = (e_81279 + 1.0))) {
{
double u_81280 = (e_81279 / n3_81276); Value x_81281 = add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * u_81280))); double w_81282 = (0.17 * Jpow(std::sin((M_PI * u_81280)), 0.5));
(void)({ const Value t191812 = up6_81277; ({ const Value t191813[] = {listed({x_81281, Value((0.05 + (w_81282 * (0.7 + (0.6 * num(({ const Value t191814[] = {s2_81275, Value(e_81279), Value(1.0)}; call(G.hash_268, undefined, t191814, uint32_t(3)); })))))))})}; invoke(t191812, NM(2), SITE(121308), t191813, uint32_t(1)); }); });
(void)({ const Value t191815 = low9_81278; ({ const Value t191816[] = {listed({x_81281, Value((0.02 - (w_81282 * (0.7 + (0.6 * num(({ const Value t191817[] = {s2_81275, Value(e_81279), Value(2.0)}; call(G.hash_268, undefined, t191817, uint32_t(3)); })))))))})}; invoke(t191815, NM(2), SITE(121309), t191816, uint32_t(1)); }); });
}
} }
(void)({ const Value t191818 = P15_81272; ({ const Value t191819[] = {({ Arr* t191820 = array(2); spread(t191820, up6_81277); spread(t191820, ({ const Value t191821 = low9_81278; invoke(t191821, NM(59), SITE(121310), nullptr, uint32_t(0)); })); Value{t191820}; }), ({ const Value t191822 = K2_81271; ({ const Value t191823[] = {({ const Value t191824 = K2_81271; ({ const Value t191825[] = {get(get(K2_81271, NM(207), SITE(121311)), NM(506), SITE(121312)), get(get(K2_81271, NM(207), SITE(121313)), NM(104), SITE(121314)), Value(0.4)}; invoke(t191824, NM(480), SITE(121315), t191825, uint32_t(3)); }); })}; invoke(t191822, NM(479), SITE(121316), t191823, uint32_t(1)); }); }), Value(false)}; invoke(t191818, NM(487), SITE(121317), t191819, uint32_t(3)); }); });
(void)({ const Value t191826 = P15_81272; ({ const Value t191827[] = {listed({listed({listed({add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * 0.2))), Value(0.06)}), listed({add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * 0.55))), Value((-0.03))}), listed({add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * 0.8))), Value(0.0)})})}), ({ const Value t191828 = K2_81271; ({ const Value t191829[] = {({ const Value t191830 = K2_81271; ({ const Value t191831[] = {get(get(K2_81271, NM(207), SITE(121318)), NM(506), SITE(121319)), G.WHITE3_1030, Value((0.4 * num(get(get(K2_81271, NM(207), SITE(121320)), NM(502), SITE(121321)))))}; invoke(t191830, NM(480), SITE(121322), t191831, uint32_t(3)); }); }), Value(0.7)}; invoke(t191828, NM(479), SITE(121323), t191829, uint32_t(2)); }); }), Value(0.8)}; invoke(t191826, NM(210), SITE(121324), t191827, uint32_t(3)); }); });
{ double e_81283 = 0.0;
for (; (e_81283 < 7.0); (e_81283 = (e_81283 + 1.0))) {
{
Value x_81284 = add(a2_81273, Value(({ double t191834 = (num(b_81274) - num(a2_81273)); (t191834 * (0.06 + (0.88 * num(({ const Value t191833[] = {s2_81275, Value(e_81283), Value(3.0)}; call(G.hash_268, undefined, t191833, uint32_t(3)); }))))); }))); double y_81285 = (truthy(double(i32(e_81283) & i32(1.0))) ? 0.12 : (-0.16)); double k_81286 = (0.14 + (0.16 * num(({ const Value t191835[] = {s2_81275, Value(e_81283), Value(4.0)}; call(G.hash_268, undefined, t191835, uint32_t(3)); }))));
(void)({ const Value t191836 = P15_81272; ({ const Value t191837[] = {listed({listed({Value((num(x_81284) - k_81286)), Value(y_81285)}), listed({Value((num(x_81284) - (k_81286 * 0.6))), Value((y_81285 + (k_81286 * 0.8)))}), listed({add(x_81284, Value((k_81286 * 0.5))), Value((y_81285 + (k_81286 * 0.7)))}), listed({add(x_81284, Value(k_81286)), Value(y_81285)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t191836, NM(487), SITE(121325), t191837, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 95311
Value w13318(const Call& c) { (void)c;     Value v_81317 = c[0]; 
return Value((num(v_81317) * 0.5));
}
// milepin 95397
Value w13330(const Call& c) { (void)c;     Value K2_81381 = c[0]; Value q2_81382 = c[1]; Value T6_81383 = c[2]; 
Value P15_81384 = f419(K2_81381, T6_81383, undefined);
(void)({ const Value t192015 = P15_81384; ({ const Value t192016[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_81384, NM(190), SITE(121442)), Value(1.2)}; invoke(t192015, NM(210), SITE(121443), t192016, uint32_t(3)); }); });
(void)({ const Value t192017 = P15_81384; ({ const Value t192018[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t192017, NM(488), SITE(121444), t192018, uint32_t(5)); }); });
(void)({ const Value t192019 = P15_81384; ({ const Value t192020[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_81382, NM(532), SITE(121445)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t192019, NM(39), SITE(121446), t192020, uint32_t(5)); }); });
for (Walk t192021(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t192021.next();) { Value a2_81385 = t192021.now();
(void)({ const Value t192022 = P15_81384; ({ const Value t192023[] = {listed({listed({Value((num(a2_81385) - 0.25)), Value(0.0)}), listed({a2_81385, Value(0.8)}), listed({add(a2_81385, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t192022, NM(487), SITE(121447), t192023, uint32_t(2)); }); });
}
return undefined;
}
// condor 95577
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81491 = c[0]; Value q2_81492 = c[1]; Value T6_81493 = c[2]; 
Value P15_81494 = f419(K2_81491, T6_81493, undefined); Value t_81495 = ({ double t192275 = (num(get(K2_81491, NM(507), SITE(121620))) * 0.16); add(Value(t192275), get(q2_81492, NM(532), SITE(121621))); }); double x_81496 = (13.0 * std::cos(num(t_81495))); double b_81497 = (15.0 + (2.5 * std::sin((num(t_81495) * 0.7)))); double d_81498 = (((-std::sin(num(t_81495))) > 0.0) ? 1.0 : (-1.0)); double w_81499 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81495))))));
(void)({ const Value t192276 = P15_81494; ({ const Value t192277[] = {listed({listed({Value((x_81496 - w_81499)), Value((b_81497 + 0.32))}), listed({Value((x_81496 - (w_81499 * 0.5))), Value((b_81497 + 0.4))}), listed({Value(x_81496), Value((b_81497 + 0.1))}), listed({Value((x_81496 + (w_81499 * 0.5))), Value((b_81497 + 0.4))}), listed({Value((x_81496 + w_81499)), Value((b_81497 + 0.32))}), listed({Value((x_81496 + (w_81499 * 0.5))), Value((b_81497 + 0.08))}), listed({Value(x_81496), Value((b_81497 - 0.16))}), listed({Value((x_81496 - (w_81499 * 0.5))), Value((b_81497 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t192276, NM(487), SITE(121622), t192277, uint32_t(2)); }); });
(void)({ const Value t192278 = P15_81494; ({ const Value t192279[] = {listed({listed({listed({Value((x_81496 - (w_81499 * 0.75))), Value((b_81497 + 0.27))}), listed({Value((x_81496 - (w_81499 * 0.2))), Value((b_81497 + 0.16))})}), listed({listed({Value((x_81496 + (w_81499 * 0.2))), Value((b_81497 + 0.16))}), listed({Value((x_81496 + (w_81499 * 0.75))), Value((b_81497 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81493, NM(302), SITE(121623))))))}; invoke(t192278, NM(210), SITE(121624), t192279, uint32_t(3)); }); });
(void)({ const Value t192280 = P15_81494; ({ const Value t192281[] = {Value((x_81496 + (0.22 * d_81498))), Value((b_81497 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t192280, NM(349), SITE(121625), t192281, uint32_t(5)); }); });
if (truthy(({ const Value t192282[] = {K2_81491}; call(G.out5_3025, undefined, t192282, uint32_t(1)); }))) {
{
(void)({ const Value t192283[] = {K2_81491, q2_81492, Value((-1.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192283, uint32_t(4)); });
(void)({ const Value t192284[] = {K2_81491, q2_81492, Value(0.6), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192284, uint32_t(5)); });
}
}
return undefined;
}
// icecreamvan 95814
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81632 = c[0]; Value q2_81633 = c[1]; Value T6_81634 = c[2]; 
Value P15_81635 = f419(K2_81632, T6_81634, undefined);
(void)({ const Value t192617 = T6_81634; ({ const Value t192618[] = {get(T6_81634, NM(7), SITE(121832)), get(T6_81634, NM(8), SITE(121833)), Value(2.8)}; invoke(t192617, NM(239), SITE(121834), t192618, uint32_t(3)); }); });
(void)({ const Value t192619 = P15_81635; ({ const Value t192620[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t192619, NM(487), SITE(121835), t192620, uint32_t(2)); }); });
(void)({ const Value t192621 = P15_81635; ({ const Value t192622[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192621, NM(488), SITE(121836), t192622, uint32_t(5)); }); });
(void)({ const Value t192623 = P15_81635; ({ const Value t192624[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t192623, NM(487), SITE(121837), t192624, uint32_t(2)); }); });
(void)({ const Value t192625 = P15_81635; ({ const Value t192626[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192625, NM(487), SITE(121838), t192626, uint32_t(2)); }); });
(void)({ const Value t192627 = P15_81635; ({ const Value t192628[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81635, NM(190), SITE(121839)), Value(0.7)}; invoke(t192627, NM(210), SITE(121840), t192628, uint32_t(3)); }); });
(void)({ const Value t192629 = P15_81635; ({ const Value t192630[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t192629, NM(133), SITE(121841), t192630, uint32_t(4)); }); });
(void)({ const Value t192631 = P15_81635; ({ const Value t192632[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t192631, NM(133), SITE(121842), t192632, uint32_t(4)); }); });
(void)({ const Value t192633 = P15_81635; ({ const Value t192634[] = {({ const Value t192635 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t192636[] = {Value(function(w13375, "", 1, {}, 2))}; invoke(t192635, NM(16), SITE(121843), t192636, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t192633, NM(487), SITE(121844), t192634, uint32_t(2)); }); });
(void)({ const Value t192637 = P15_81635; ({ const Value t192638[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t192637, NM(349), SITE(121845), t192638, uint32_t(4)); }); });
for (Walk t192639(listed({Value((-1.8)), Value(1.8)})); t192639.next();) { Value a2_81638 = t192639.now();
(void)({ const Value t192640 = P15_81635; ({ const Value t192641[] = {a2_81638, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192640, NM(349), SITE(121846), t192641, uint32_t(4)); }); });
}
if (!truthy(({ const Value t192642[] = {K2_81632}; call(G.out5_3025, undefined, t192642, uint32_t(1)); }))) {
return undefined;
}
{ double e_81639 = 0.0;
for (; (e_81639 < 4.0); (e_81639 = (e_81639 + 1.0))) {
(void)({ const Value t192644[] = {K2_81632, q2_81633, Value(({ double t192647 = ((-4.0) + (e_81639 * 0.75)); (t192647 + (0.3 * num(({ const Value t192645 = T6_81634; ({ const Value t192646[] = {Value((e_81639 + 4.0))}; invoke(t192645, NM(61), SITE(121847), t192646, uint32_t(1)); }); })))); })), made(SHAPE(1989), {Value(((e_81639 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t192648 = T6_81634; ({ const Value t192649[] = {Value((e_81639 + 9.0))}; invoke(t192648, NM(61), SITE(121848), t192649, uint32_t(1)); }); }))))), (truthy(e_81639) ? ({ 0.0; undefined; }) : TX(1002)), ({ Value t192650 = listed({TX(1413), TX(635), TX(637), TX(929)}); element(t192650, e_81639); })}), Value(e_81639)}; call(G.doer_3030, undefined, t192644, uint32_t(5)); });
} }
return undefined;
}
// each 98461
Value w13653(const Call& c) { (void)c;     Value j_83050 = c[0]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_83050), 3.0) == 0.0))});
}
// bikes 100733
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84246 = c[0]; 
const Value t199333 = S44_84246; needObject(t199333); Value P15_84247 = get(t199333, NM(892), SITE(125927)); Value mat5_84248 = get(t199333, NM(484), SITE(125928)); Value K2_84249 = get(t199333, NM(1204), SITE(125929));
(void)({ const Value t199334[] = {S44_84246, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7731, undefined, t199334, uint32_t(5)); });
{ double e_84250 = 0.0;
for (; (e_84250 < 4.0); (e_84250 = (e_84250 + 1.0))) {
{
(void)({ const double t199336 = 1.2; set(get(K2_84249, NM(186), SITE(125930)), NM(290), Value(t199336), SITE(125931)); t199336; });
(void)({ const Value t199337 = P15_84247; ({ const Value t199338[] = {Value(((-2.2) + (e_84250 * 0.1))), Value((0.36 + (e_84250 * 0.02))), Value(0.34), ({ const Value t199339 = K2_84249; ({ const Value t199340[] = {({ const Value t199341 = get(K2_84249, NM(207), SITE(125932)); ({ const Value t199342[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t199341, NM(193), SITE(125933), t199342, uint32_t(1)); }); }), Value((truthy(e_84250) ? 0.5 : 0.9))}; invoke(t199339, NM(479), SITE(125934), t199340, uint32_t(2)); }); }), Value(false)}; invoke(t199337, NM(349), SITE(125935), t199338, uint32_t(5)); }); });
(void)({ const Value t199343 = P15_84247; ({ const Value t199344[] = {Value(((-2.2) + (e_84250 * 0.1))), Value((0.36 + (e_84250 * 0.02))), Value(0.26), ({ const Value t199345[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_84248, undefined, t199345, uint32_t(1)); }), Value(false)}; invoke(t199343, NM(349), SITE(125936), t199344, uint32_t(5)); }); });
}
} }
(void)({ const Value t199346 = S44_84246; ({ const Value t199347[] = {Value(function(w13905, "", 0, {K2_84249, S44_84246}, 2))}; invoke(t199346, NM(233), SITE(125937), t199347, uint32_t(1)); }); });
(void)({ const Value t199348 = P15_84247; ({ const Value t199349[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t199350[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_84248, undefined, t199350, uint32_t(1)); })}; invoke(t199348, NM(488), SITE(125938), t199349, uint32_t(5)); }); });
(void)({ const Value t199351[] = {S44_84246, listed({Value(2.6)})}; call(G.buyers_3177, undefined, t199351, uint32_t(2)); });
return undefined;
}
// street2 102014
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84723 = c[0]; Value i_84724 = c[1]; Value T6_84725 = c[2]; Value w_84726 = c[3]; Value t200201 = c[4]; if (t200201.undef()) t200201 = Value(1.0); Value dir_84727 = t200201; 
Value y_84728 = (truthy(({ const Value t200209 = get(({ const Value t200207 = get(K2_84723, NM(515), SITE(126370)); ({ const Value t200208[] = {get(i_84724, NM(103), SITE(126371)), Value(12.0)}; invoke(t200207, NM(81), SITE(126372), t200208, uint32_t(2)); }); }), NM(462), SITE(126373)); !truthy(t200209) ? t200209 : Value(less(get(i_84724, NM(522), SITE(126374)), Value(90.0), 0)); })) ? Value(({ Value t200206 = get(T6_84725, NM(8), SITE(126363)); Jmin(num(t200206), num(({ const Value t200202 = K2_84723; ({ const Value t200203[] = {({ const Value t200204 = get(K2_84723, NM(515), SITE(126364)); ({ const Value t200205[] = {get(i_84724, NM(103), SITE(126365))}; invoke(t200204, NM(42), SITE(126366), t200205, uint32_t(1)); }); }), get(i_84724, NM(522), SITE(126367))}; invoke(t200202, NM(524), SITE(126368), t200203, uint32_t(2)); }); }))); })) : get(T6_84725, NM(8), SITE(126369))); Value P15_84729 = ({ const Value t200210[] = {K2_84723, get(T6_84725, NM(481), SITE(126375)), add(y_84728, Value(1.0)), get(T6_84725, NM(302), SITE(126376)), get(T6_84725, NM(49), SITE(126377)), dir_84727}; call(G.pen5_3198, undefined, t200210, uint32_t(6)); });
if (less(y_84728, Value((num(get(T6_84725, NM(8), SITE(126378))) - 1.0)), 0)) {
(void)({ const Value t200211 = P15_84729; ({ const Value t200212[] = {Value((-num(w_84726))), Value((-7.0)), Value((num(w_84726) * 2.0)), Value(7.05), ({ const Value t200214 = ({ const Value t200213[] = {K2_84723}; call(G.near6_3195, undefined, t200213, uint32_t(1)); }); ({ const Value t200215[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t200214, undefined, t200215, uint32_t(1)); }); }), Value(false)}; invoke(t200211, NM(488), SITE(126379), t200212, uint32_t(6)); }); });
}
return P15_84729;
}
// level 102019
Value w14011(const Call& c) { (void)c;     Value K2_84730 = c[0]; 
return ({ const Value t200225 = ({ Value t200217; t200217 = ({ const Value t200224 = get((less(({ Value t200221; t200221 = ({ const Value t200223 = get(({ Value t200222 = get(K2_84730, NM(619), SITE(126384)); element(t200222, get(K2_84730, NM(620), SITE(126385))); }), NM(676), SITE(126386)); if (t200223.none()) goto L200220; get(t200223, NM(677), SITE(126387)); }); L200220: t200221; }), Value(1.0), 1) ? ({ Value t200218 = get(K2_84730, NM(619), SITE(126380)); element(t200218, get(K2_84730, NM(620), SITE(126381))); }) : ({ Value t200219 = get(K2_84730, NM(619), SITE(126382)); element(t200219, get(K2_84730, NM(622), SITE(126383))); })), NM(676), SITE(126388)); if (t200224.none()) goto L200216; get(t200224, NM(677), SITE(126389)); }); L200216: t200217; }); truthy(t200225) ? t200225 : Value(3.0); });
}
// temple 102118
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84821 = c[0]; Value i_84822 = c[1]; Value T6_84823 = c[2]; 
const Value t200424 = T6_84823; needObject(t200424); Value r4_84824 = get(t200424, NM(61), SITE(126496)); double dir_84825 = (less(({ const Value t200425[] = {Value(1.0)}; call(r4_84824, undefined, t200425, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84826 = ({ const Value t200426[] = {K2_84821, i_84822, T6_84823, Value(27.0), Value(dir_84825)}; call(G.street2_3256, undefined, t200426, uint32_t(5)); }); Value wall6_84827 = ({ const Value t200427 = T6_84823; ({ const Value t200428[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t200427, NM(484), SITE(126497), t200428, uint32_t(1)); }); }); Value tile2_84828 = ({ const Value t200429 = T6_84823; ({ const Value t200430[] = {({ Value t200432 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t200432, double(i32((num(({ const Value t200431[] = {Value(2.0)}; call(r4_84824, undefined, t200431, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200429, NM(484), SITE(126498), t200430, uint32_t(1)); }); }); Value gold2_84829 = ({ const Value t200433 = T6_84823; ({ const Value t200434[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t200433, NM(484), SITE(126499), t200434, uint32_t(1)); }); }); Value rim4_84830 = ({ const Value t200435 = T6_84823; ({ const Value t200436[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t200435, NM(484), SITE(126500), t200436, uint32_t(1)); }); }); const Value t200437 = K2_84821; needObject(t200437); Value c2_84831 = get(t200437, NM(186), SITE(126501)); Value L5_84832 = get(t200437, NM(207), SITE(126502));
(void)({ const double t200438 = 0.9; set(c2_84831, NM(290), Value(t200438), SITE(126503)); t200438; });
(void)({ const Value t200439 = P15_84826; ({ const Value t200440[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t200441 = T6_84823; ({ const Value t200442[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t200441, NM(484), SITE(126504), t200442, uint32_t(1)); }); })}; invoke(t200439, NM(488), SITE(126505), t200440, uint32_t(5)); }); });
(void)({ const Value t200443 = P15_84826; ({ const Value t200444[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_84827}; invoke(t200443, NM(488), SITE(126506), t200444, uint32_t(5)); }); });
{ double e_84834 = 0.0;
for (; (e_84834 < 7.0); (e_84834 = (e_84834 + 1.0))) {
(void)({ const Value t200446 = P15_84826; ({ const Value t200447[] = {Value(((-8.6) + (e_84834 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t200448 = T6_84823; ({ const Value t200449[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t200448, NM(484), SITE(126507), t200449, uint32_t(1)); }); }), Value(false)}; invoke(t200446, NM(488), SITE(126508), t200447, uint32_t(6)); }); });
} }
(void)({ const Value t200450 = P15_84826; ({ const Value t200451[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t200452[] = {K2_84821, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200452, uint32_t(3)); })}; invoke(t200450, NM(488), SITE(126509), t200451, uint32_t(5)); }); });
for (Walk t200453(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t200453.next();) { const Value t200454 = listOf(t200453.now()); Value w_84835 = element(t200454, 0.0); Value y_84836 = element(t200454, 1.0); Value h4_84837 = element(t200454, 2.0);
{
(void)({ const Value t200455 = P15_84826; ({ const Value t200456[] = {listed({listed({Value((-num(w_84835))), y_84836}), listed({Value(((-num(w_84835)) * 0.82)), add(y_84836, Value(0.5)), Value(((-num(w_84835)) * 0.62)), add(y_84836, h4_84837)}), listed({Value((num(w_84835) * 0.62)), add(y_84836, h4_84837)}), listed({Value((num(w_84835) * 0.82)), add(y_84836, Value(0.5)), w_84835, y_84836})}), tile2_84828}; invoke(t200455, NM(722), SITE(126510), t200456, uint32_t(2)); }); });
(void)({ const Value t200457 = P15_84826; ({ const Value t200458[] = {listed({listed({listed({Value((-num(w_84835))), y_84836}), listed({w_84835, y_84836})})}), rim4_84830, Value(Jmax(1.0, (0.3 * num(get(T6_84823, NM(302), SITE(126511))))))}; invoke(t200457, NM(210), SITE(126512), t200458, uint32_t(3)); }); });
for (Walk t200459(listed({Value((-1.0)), Value(1.0)})); t200459.next();) { Value d_84838 = t200459.now();
(void)({ const Value t200460 = P15_84826; ({ const Value t200461[] = {listed({listed({Value(((num(d_84838) * num(w_84835)) * 0.62)), add(y_84836, h4_84837)}), listed({Value((num(d_84838) * (num(w_84835) * 0.7))), add(add(y_84836, h4_84837), Value(0.2)), Value((num(d_84838) * (num(w_84835) * 0.74))), add(add(y_84836, h4_84837), Value(1.5))})}), null, rim4_84830}; invoke(t200460, NM(722), SITE(126513), t200461, uint32_t(3)); }); });
}
}
}
double S44_84833 = 18.5;
(void)({ const Value t200462 = P15_84826; ({ const Value t200463[] = {Value((S44_84833 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t200464 = T6_84823; ({ const Value t200465[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t200464, NM(484), SITE(126514), t200465, uint32_t(1)); }); })}; invoke(t200462, NM(488), SITE(126515), t200463, uint32_t(5)); }); });
(void)({ const Value t200466 = P15_84826; ({ const Value t200467[] = {listed({listed({Value((S44_84833 - 5.0)), Value(2.4)}), listed({Value((S44_84833 - 4.9)), Value(4.4), Value((S44_84833 - 4.0)), Value(5.0)}), listed({Value((S44_84833 - 3.4)), Value(8.6), Value((S44_84833 - 1.4)), Value(9.6)}), listed({Value((S44_84833 - 0.8)), Value(13.0), Value(S44_84833), Value(19.0)}), listed({Value((S44_84833 + 0.8)), Value(13.0), Value((S44_84833 + 1.4)), Value(9.6)}), listed({Value((S44_84833 + 3.4)), Value(8.6), Value((S44_84833 + 4.0)), Value(5.0)}), listed({Value((S44_84833 + 4.9)), Value(4.4), Value((S44_84833 + 5.0)), Value(2.4)})}), gold2_84829}; invoke(t200466, NM(722), SITE(126516), t200467, uint32_t(2)); }); });
if (less(get(T6_84823, NM(302), SITE(126517)), Value(1.6), 1)) {
(void)({ const Value t200468 = P15_84826; ({ const Value t200469[] = {listed({listed({listed({Value((S44_84833 - 4.0)), Value(5.0)}), listed({Value((S44_84833 + 4.0)), Value(5.0)})}), listed({listed({Value((S44_84833 - 1.5)), Value(9.6)}), listed({Value((S44_84833 + 1.5)), Value(9.6)})}), listed({listed({Value((S44_84833 - 1.1)), Value(11.0)}), listed({Value((S44_84833 + 1.1)), Value(11.0)})}), listed({listed({Value((S44_84833 - 0.8)), Value(12.4)}), listed({Value((S44_84833 + 0.8)), Value(12.4)})})})}; invoke(t200468, NM(210), SITE(126518), t200469, uint32_t(1)); }); });
}
if (less(get(L5_84832, NM(501), SITE(126519)), Value(0.1), 1)) {
{
(void)({ const Value t200472 = ({ const Value t200470 = K2_84821; ({ const Value t200471[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_84832, NM(501), SITE(126520)))))}; invoke(t200470, NM(479), SITE(126521), t200471, uint32_t(2)); }); }); set(c2_84831, NM(27), t200472, SITE(126522)); t200472; });
(void)({ const Value t200473 = c2_84831; ({ const Value t200474[] = {Value((num(({ const Value t200475 = P15_84826; ({ const Value t200476[] = {Value((S44_84833 + ((1.4 * num(({ const Value t200477[] = {K2_84821}; call(G.sunSide_1027, undefined, t200477, uint32_t(1)); }))) * dir_84825)))}; invoke(t200475, NM(481), SITE(126523), t200476, uint32_t(1)); }); })) - 0.8)), ({ const Value t200478 = P15_84826; ({ const Value t200479[] = {Value(8.4)}; invoke(t200478, NM(485), SITE(126524), t200479, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_84823, NM(302), SITE(126525)))))}; invoke(t200473, NM(46), SITE(126526), t200474, uint32_t(4)); }); });
}
}
(void)({ const Value t200480[] = {K2_84821, ({ const Value t200481 = P15_84826; ({ const Value t200482[] = {Value(S44_84833)}; invoke(t200481, NM(481), SITE(126527), t200482, uint32_t(1)); }); }), ({ const Value t200483 = P15_84826; ({ const Value t200484[] = {Value(6.0)}; invoke(t200483, NM(485), SITE(126528), t200484, uint32_t(1)); }); }), Value((15.0 * num(get(T6_84823, NM(302), SITE(126529))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_84832, NM(65), SITE(126530)))))}; call(G.glow3_3199, undefined, t200480, uint32_t(6)); });
if (less(get(L5_84832, NM(65), SITE(126531)), Value(0.01), 1)) {
{
(void)({ const Value t200487 = ({ const Value t200485 = K2_84821; ({ const Value t200486[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_84832, NM(65), SITE(126532)))))}; invoke(t200485, NM(479), SITE(126533), t200486, uint32_t(2)); }); }); set(c2_84831, NM(27), t200487, SITE(126534)); t200487; });
(void)({ const Value t200488 = c2_84831; ({ const Value t200489[] = {Value(({ Value t200492 = ({ const Value t200490 = P15_84826; ({ const Value t200491[] = {Value(S44_84833)}; invoke(t200490, NM(481), SITE(126535), t200491, uint32_t(1)); }); }); (num(t200492) - (3.4 * num(get(T6_84823, NM(302), SITE(126536))))); })), ({ const Value t200493 = P15_84826; ({ const Value t200494[] = {Value(9.0)}; invoke(t200493, NM(485), SITE(126537), t200494, uint32_t(1)); }); }), Value((6.8 * num(get(T6_84823, NM(302), SITE(126538))))), Value((6.6 * num(get(T6_84823, NM(302), SITE(126539)))))}; invoke(t200488, NM(46), SITE(126540), t200489, uint32_t(4)); }); });
}
}
if (less(({ const Value t200495[] = {Value(4.0)}; call(r4_84824, undefined, t200495, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t200496 = P15_84826; ({ const Value t200497[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t200498 = T6_84823; ({ const Value t200499[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t200498, NM(484), SITE(126541), t200499, uint32_t(1)); }); }), Value(1.2)}; invoke(t200496, NM(210), SITE(126542), t200497, uint32_t(3)); }); });
(void)({ const Value t200500 = P15_84826; ({ const Value t200501[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_84821, NM(507), SITE(126543))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t200502 = T6_84823; ({ const Value t200503[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t200502, NM(484), SITE(126544), t200503, uint32_t(1)); }); })}; invoke(t200500, NM(487), SITE(126545), t200501, uint32_t(2)); }); });
}
return undefined;
}
// function 102335
Value w14033(const Call& c) { (void)c;   const Value q2_84967 = c.fn->held_()[0]; Box* j_84964 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84968 = c[0]; Value e_84969 = c[1]; 
return ({ const Value t200988[] = {add(s2_84968, Value((num(j_84964->v) * 7.0))), e_84969}; call(q2_84967, undefined, t200988, uint32_t(2)); });
}
// roof 103546
Value w14116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85711 = c[0]; Value i_85712 = c[1]; Value B14_85713 = c[2]; Value T6_85714 = c[3]; Value box11_85715 = c[4]; 
Value P15_85716 = ({ const Value t203178[] = {K2_85711, ({ const Value t203179 = B14_85713; ({ const Value t203180[] = {Value(0.0)}; invoke(t203179, NM(481), SITE(128383), t203180, uint32_t(1)); }); }), ({ const Value t203181 = B14_85713; ({ const Value t203182[] = {Value(0.0)}; invoke(t203181, NM(485), SITE(128384), t203182, uint32_t(1)); }); }), get(B14_85713, NM(302), SITE(128385)), get(T6_85714, NM(190), SITE(128386))}; call(G.pen5_3198, undefined, t203178, uint32_t(5)); }); Value F6_85717 = ({ const Value t203183[] = {Value(22.0)}; call(box11_85715, undefined, t203183, uint32_t(1)); }); double y_85718 = 4.9; const Value t203184 = K2_85711; needObject(t203184); Value c2_85720 = get(t203184, NM(186), SITE(128387)); Value L5_85721 = get(t203184, NM(207), SITE(128388)); Value acc_85722 = ({ const Value t203185 = K2_85711; ({ const Value t203186[] = {({ const Value t203187 = T6_85714; ({ const Value t203188[] = {get(T6_85714, NM(1089), SITE(128389))}; invoke(t203187, NM(892), SITE(128390), t203188, uint32_t(1)); }); })}; invoke(t203185, NM(479), SITE(128391), t203186, uint32_t(1)); }); });
for (Walk t203189(listed({Value((-11.5)), Value(11.5)})); t203189.next();) { Value a2_85725 = t203189.now();
(void)({ const Value t203190 = P15_85716; ({ const Value t203191[] = {Value((num(a2_85725) - 0.3)), Value(0.0), Value(0.6), Value(y_85718), f14117(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_85711, T6_85714)}; invoke(t203190, NM(488), SITE(128392), t203191, uint32_t(5)); }); });
}
(void)({ const Value t203192 = c2_85720; invoke(t203192, NM(119), SITE(128393), nullptr, uint32_t(0)); });
(void)({ const Value t203193 = c2_85720; ({ const Value t203194[] = {({ const Value t203195 = B14_85713; ({ const Value t203196[] = {Value((-13.0))}; invoke(t203195, NM(481), SITE(128394), t203196, uint32_t(1)); }); }), ({ const Value t203197 = B14_85713; ({ const Value t203198[] = {Value(y_85718)}; invoke(t203197, NM(485), SITE(128395), t203198, uint32_t(1)); }); })}; invoke(t203193, NM(326), SITE(128396), t203194, uint32_t(2)); }); });
(void)({ const Value t203199 = c2_85720; ({ const Value t203200[] = {({ const Value t203201 = B14_85713; ({ const Value t203202[] = {Value(13.0)}; invoke(t203201, NM(481), SITE(128397), t203202, uint32_t(1)); }); }), ({ const Value t203203 = B14_85713; ({ const Value t203204[] = {Value(y_85718)}; invoke(t203203, NM(485), SITE(128398), t203204, uint32_t(1)); }); })}; invoke(t203199, NM(276), SITE(128399), t203200, uint32_t(2)); }); });
(void)({ const Value t203205 = c2_85720; ({ const Value t203206[] = {({ const Value t203207 = F6_85717; ({ const Value t203208[] = {Value(13.0)}; invoke(t203207, NM(481), SITE(128400), t203208, uint32_t(1)); }); }), ({ const Value t203209 = F6_85717; ({ const Value t203210[] = {Value(y_85718)}; invoke(t203209, NM(485), SITE(128401), t203210, uint32_t(1)); }); })}; invoke(t203205, NM(276), SITE(128402), t203206, uint32_t(2)); }); });
(void)({ const Value t203211 = c2_85720; ({ const Value t203212[] = {({ const Value t203213 = F6_85717; ({ const Value t203214[] = {Value((-13.0))}; invoke(t203213, NM(481), SITE(128403), t203214, uint32_t(1)); }); }), ({ const Value t203215 = F6_85717; ({ const Value t203216[] = {Value(y_85718)}; invoke(t203215, NM(485), SITE(128404), t203216, uint32_t(1)); }); })}; invoke(t203211, NM(276), SITE(128405), t203212, uint32_t(2)); }); });
(void)({ const Value t203217 = c2_85720; invoke(t203217, NM(277), SITE(128406), nullptr, uint32_t(0)); });
(void)({ const Value t203224 = ({ const Value t203218 = K2_85711; ({ const Value t203219[] = {({ const Value t203220 = K2_85711; ({ const Value t203221[] = {({ const Value t203222 = T6_85714; ({ const Value t203223[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t203222, NM(892), SITE(128407), t203223, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_85721, NM(65), SITE(128408)))))}; invoke(t203220, NM(480), SITE(128409), t203221, uint32_t(3)); }); })}; invoke(t203218, NM(479), SITE(128410), t203219, uint32_t(1)); }); }); set(c2_85720, NM(27), t203224, SITE(128411)); t203224; });
(void)({ const Value t203225 = c2_85720; invoke(t203225, NM(204), SITE(128412), nullptr, uint32_t(0)); });
(void)({ const Value t203226 = P15_85716; ({ const Value t203227[] = {Value((-13.6)), Value((y_85718 - 0.1)), Value(27.2), Value(1.3), f14117(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_85711, T6_85714)}; invoke(t203226, NM(488), SITE(128413), t203227, uint32_t(5)); }); });
Value fuel2_85723 = ({ const Value t203229 = ({ const Value t203228[] = {get(K2_85711, NM(515), SITE(128414)), get(i_85712, NM(103), SITE(128415)), TX(54)}; call(G.wordAt_1196, undefined, t203228, uint32_t(3)); }); truthy(t203229) ? t203229 : TX(13169); });
(void)({ const Value t203230 = P15_85716; ({ const Value t203231[] = {Value((-13.6)), Value((y_85718 + 0.04)), Value(27.2), Value((truthy(({ const Value t203232[] = {fuel2_85723}; call(G.own2_1203, undefined, t203232, uint32_t(1)); })) ? 0.92 : 0.84)), acc_85722, Value(false)}; invoke(t203230, NM(488), SITE(128416), t203231, uint32_t(6)); }); });
if (equal(({ const Value t203233[] = {get(K2_85711, NM(515), SITE(128417)), get(i_85712, NM(103), SITE(128418))}; call(G.peopleAt_1189, undefined, t203233, uint32_t(2)); }), TX(1297))) {
(void)({ const Value t203234 = P15_85716; ({ const Value t203235[] = {Value((-13.6)), Value((y_85718 + 1.0)), Value(27.2), Value(0.1), f14117(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_85711, T6_85714), Value(false)}; invoke(t203234, NM(488), SITE(128419), t203235, uint32_t(6)); }); });
}
(void)({ const Value t203236 = P15_85716; ({ const Value t203237[] = {fuel2_85723, Value(0.0), Value((y_85718 + (truthy(({ const Value t203238[] = {fuel2_85723}; call(G.own2_1203, undefined, t203238, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t203239[] = {fuel2_85723}; call(G.own2_1203, undefined, t203239, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t203240 = K2_85711; ({ const Value t203241[] = {G.WHITE14_3188, Value(0.96)}; invoke(t203240, NM(479), SITE(128420), t203241, uint32_t(2)); }); })}; invoke(t203236, NM(39), SITE(128421), t203237, uint32_t(5)); }); });
(void)({ const Value t203242[] = {K2_85711, P15_85716, listed({listed({listed({Value((-13.6)), Value((y_85718 + 1.22))}), listed({Value(13.6), Value((y_85718 + 1.22))})})}), ({ Value t203244 = G.NEON3_3193; element(t203244, ({ Value t203243 = listed({TX(57), TX(59), TX(2256)}); element(t203243, Jmod(num(get(i_85712, NM(516), SITE(128422))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t203242, uint32_t(5)); });
if (less(get(L5_85721, NM(65), SITE(128423)), Value(0.01), 1)) {
{
(void)({ const Value t203248 = ({ const Value t203245 = K2_85711; ({ const Value t203246[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t203247[] = {get(L5_85721, NM(65), SITE(128424)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t203247, uint32_t(3)); }))))}; invoke(t203245, NM(479), SITE(128425), t203246, uint32_t(2)); }); }); set(c2_85720, NM(27), t203248, SITE(128426)); t203248; });
{ double e_85726 = (-10.0);
for (; (e_85726 <= 10.0); (void)(e_85726 = (e_85726 + 4.0))) {
(void)({ const Value t203250 = c2_85720; ({ const Value t203251[] = {({ const Value t203252 = B14_85713; ({ const Value t203253[] = {Value(e_85726)}; invoke(t203252, NM(481), SITE(128427), t203253, uint32_t(1)); }); }), ({ const Value t203254 = B14_85713; ({ const Value t203255[] = {Value((y_85718 - 0.16))}; invoke(t203254, NM(485), SITE(128428), t203255, uint32_t(1)); }); }), Value((1.8 * num(get(B14_85713, NM(302), SITE(128429))))), Value(1.7)}; invoke(t203250, NM(46), SITE(128430), t203251, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 105204
Value w14216(const Call& c) { (void)c;     Value __86500 = c[0]; Value e_86501 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86501) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86501) * 0.58)))})});
}
// function 106662
Value w14337(const Call& c) { (void)c;   const double n3_87306 = num(c.fn->held_()[0]); const Value K2_87300 = c.fn->held_()[1]; const Value q2_87301 = c.fn->held_()[2]; const double dir_87303 = num(c.fn->held_()[3]); const Value u_87304 = c.fn->held_()[4]; const Value S44_87307 = c.fn->held_()[5];   
{ double j_87308 = 0.0;
for (; (j_87308 < n3_87306); (j_87308 = (j_87308 + 1.0))) {
(void)({ const Value t207786 = K2_87300; ({ const Value t207787[] = {({ Value t207788 = get(q2_87301, NM(103), SITE(131083)); add(t207788, Value((dir_87303 * (num(u_87304) - (j_87308 * 1.5))))); }), ({ Value t207789 = get(q2_87301, NM(522), SITE(131084)); add(t207789, Value((double(i32(j_87308) & i32(1.0)) * 0.8))); }), ({ Obj* t207790 = object(7); copyInto(t207790, ({ const Value t207791 = K2_87300; ({ const Value t207792[] = {({ Value t207793 = get(q2_87301, NM(532), SITE(131085)); add(t207793, Value(j_87308)); })}; invoke(t207791, NM(578), SITE(131086), t207792, uint32_t(1)); }); })); t207790->put(NM(588), element(S44_87307, Jmod(double(i32(num(({ Value t207794 = get(q2_87301, NM(532), SITE(131087)); add(t207794, Value(j_87308)); }))) & i32(255.0)), 5.0))); t207790->put(NM(258), TX(1437)); t207790->put(NM(370), Value(dir_87303)); t207790->put(NM(784), Value(({ double t207795 = (num(u_87304) * 2.4); (t207795 + (j_87308 * 0.6)); }))); t207790->put(NM(563), Value(true)); t207790->put(NM(152), Value(0.98)); Value{t207790}; })}; invoke(t207786, NM(579), SITE(131088), t207787, uint32_t(3)); }); });
} }
return undefined;
}
// species 107636
Value w14408(const Call& c) { (void)c;     Value r4_87604 = c[0]; 
return (less(r4_87604, Value(0.56), 0) ? listed({TX(13213), Value(1.0), Value(2.6)}) : (less(r4_87604, Value(0.7), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87604, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(504), Value(0.6), Value(2.0)}))));
}
// species 107780
Value w14413(const Call& c) { (void)c;     Value r4_87610 = c[0]; Value d_87611 = c[1]; 
return (less(d_87611, Value(5.0), 0) ? (less(r4_87610, Value(0.66), 0) ? listed({TX(13190), Value(7.0), Value(14.0)}) : (less(r4_87610, Value(0.82), 0) ? listed({TX(13076), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87610, Value(0.3), 0) ? listed({TX(2017), Value(0.6), Value(1.4)}) : (less(r4_87610, Value(0.5), 0) ? listed({TX(13190), Value(6.0), Value(12.0)}) : (less(r4_87610, Value(0.8), 0) ? listed({TX(504), Value(0.5), Value(2.0)}) : listed({TX(13076), Value(3.0), Value(5.0)})))));
}
// function 108377
Value w14457(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87720 = c.fn->held_()[0]; const Value K2_87722 = c.fn->held_()[1]; const Value S44_87719 = c.fn->held_()[2]; const Value cane2_87723 = c.fn->held_()[3]; const Value mat5_87721 = c.fn->held_()[4];   
{ double e_87724 = 0.0;
for (; (e_87724 < 3.0); (e_87724 = (e_87724 + 1.0))) {
{
double x_87725 = ((-1.7) + (e_87724 * 1.4));
(void)({ const Value t208706 = P15_87720; ({ const Value t208707[] = {listed({listed({Value((x_87725 - 0.6)), Value(0.0)}), listed({Value((x_87725 - 0.56)), Value(0.42)}), listed({Value((x_87725 - 0.28)), Value(0.72)}), listed({Value((x_87725 + 0.28)), Value(0.72)}), listed({Value((x_87725 + 0.56)), Value(0.42)}), listed({Value((x_87725 + 0.6)), Value(0.0)})}), ({ const Value t208708 = K2_87722; ({ const Value t208709[] = {({ const Value t208710 = get(K2_87722, NM(207), SITE(131611)); ({ const Value t208711[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t208710, NM(193), SITE(131612), t208711, uint32_t(1)); }); }), Value(0.3)}; invoke(t208708, NM(479), SITE(131613), t208709, uint32_t(2)); }); })}; invoke(t208706, NM(487), SITE(131614), t208707, uint32_t(2)); }); });
(void)({ const Value t208712 = K2_87722; ({ const Value t208713[] = {TX(1486), Value((num(add(get(S44_87719, NM(481), SITE(131615)), Value(x_87725))) - 0.1)), get(S44_87719, NM(522), SITE(131616)), made(SHAPE(2049), {Value((truthy(double(i32(e_87724) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t208714 = (num(get(K2_87722, NM(507), SITE(131617))) * 1.6); (t208714 + (e_87724 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t208716 = listed({TX(13056), TX(516), TX(13216)}); element(t208716, Jmod(num(({ double t208715 = e_87724; add(Value(t208715), get(S44_87719, NM(532), SITE(131618))); })), 3.0)); })})}; invoke(t208712, NM(1161), SITE(131619), t208713, uint32_t(4)); }); });
(void)({ const Value t208717 = P15_87720; ({ const Value t208718[] = {({ const Value t208721 = ({ const Value t208719 = global(NM(122), SITE(131620)); ({ const Value t208720[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14458, "", 2, {Value(x_87725)}, 2))}; invoke(t208719, NM(123), SITE(131621), t208720, uint32_t(2)); }); }); ({ const Value t208722[] = {listed({listed({listed({Value((x_87725 - 0.58)), Value(0.3)}), listed({Value((x_87725 + 0.58)), Value(0.3)})})})}; invoke(t208721, NM(358), SITE(131622), t208722, uint32_t(1)); }); }), cane2_87723, Value(1.0)}; invoke(t208717, NM(210), SITE(131623), t208718, uint32_t(3)); }); });
}
} }
(void)({ const Value t208723 = P15_87720; ({ const Value t208724[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t208725[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87721, undefined, t208725, uint32_t(1)); })}; invoke(t208723, NM(488), SITE(131624), t208724, uint32_t(5)); }); });
(void)({ const Value t208726[] = {K2_87722, add(get(S44_87719, NM(481), SITE(131625)), Value(2.7)), add(get(S44_87719, NM(522), SITE(131626)), Value(0.2)), Value(double(i32(num(get(S44_87719, NM(532), SITE(131627)))) & i32(4095.0))), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}; call(G.farmer_3251, undefined, t208726, uint32_t(5)); });
return undefined;
}
// back2 108478
Value w14468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87755 = c[0]; Value z_87756 = c[1]; 
if (!equal(z_87756, Value(95.0))) {
return undefined;
}
(void)({ const Value t208779[] = {K2_87755, Value(84.0), Value(6.4), Value(function(w14469, "", 3, {K2_87755}, 2))}; call(G.each2_3393, undefined, t208779, uint32_t(4)); });
return undefined;
}
// wat 108578
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87830 = c[0]; Value i_87831 = c[1]; Value T6_87832 = c[2]; 
Value P15_87833 = ({ const Value t208986[] = {K2_87830, T6_87832, i_87831}; call(G.P03_3400, undefined, t208986, uint32_t(3)); }); Value mat5_87834 = ({ const Value t208987[] = {K2_87830}; call(G.near6_3195, undefined, t208987, uint32_t(1)); }); const Value t208988 = K2_87830; needObject(t208988); Value L5_87835 = get(t208988, NM(207), SITE(131789)); Value gold2_87836 = ({ const Value t208989[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87834, undefined, t208989, uint32_t(1)); }); Value red_87837 = ({ const Value t208990[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87834, undefined, t208990, uint32_t(1)); }); Value rim4_87838 = ({ const Value t208991[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87834, undefined, t208991, uint32_t(1)); }); Value w_87839 = ({ const Value t208992[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87834, undefined, t208992, uint32_t(1)); });
(void)({ const Value t208993 = P15_87833; ({ const Value t208994[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t208995[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87834, undefined, t208995, uint32_t(1)); })}; invoke(t208993, NM(488), SITE(131790), t208994, uint32_t(5)); }); });
(void)({ const Value t208996 = P15_87833; ({ const Value t208997[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87839}; invoke(t208996, NM(488), SITE(131791), t208997, uint32_t(5)); }); });
(void)({ const Value t208998 = P15_87833; ({ const Value t208999[] = {({ const Value t209002 = ({ const Value t209000 = global(NM(122), SITE(131792)); ({ const Value t209001[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14488, "", 2, {}, 2))}; invoke(t209000, NM(123), SITE(131793), t209001, uint32_t(2)); }); }); ({ const Value t209003[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t209002, NM(358), SITE(131794), t209003, uint32_t(1)); }); }), gold2_87836, Value(1.4)}; invoke(t208998, NM(210), SITE(131795), t208999, uint32_t(3)); }); });
(void)({ const Value t209004 = P15_87833; ({ const Value t209005[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87839}; invoke(t209004, NM(488), SITE(131796), t209005, uint32_t(5)); }); });
{ double e_87843 = 0.0;
for (; (e_87843 < 8.0); (e_87843 = (e_87843 + 1.0))) {
{
double x_87844 = ((-13.8) + (e_87843 * 3.94));
(void)({ const Value t209007 = P15_87833; ({ const Value t209008[] = {Value((x_87844 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87836}; invoke(t209007, NM(488), SITE(131797), t209008, uint32_t(5)); }); });
(void)({ const Value t209009 = P15_87833; ({ const Value t209010[] = {listed({listed({Value((x_87844 - 0.7)), Value(8.9)}), listed({Value(x_87844), Value(7.7)}), listed({Value((x_87844 + 0.7)), Value(8.9)})}), gold2_87836, Value(false)}; invoke(t209009, NM(487), SITE(131798), t209010, uint32_t(3)); }); });
}
} }
for (Walk t209011(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t209011.next();) { Value x_87845 = t209011.now();
{
(void)({ const Value t209012 = P15_87833; ({ const Value t209013[] = {Value((num(x_87845) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t209014[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87834, undefined, t209014, uint32_t(1)); })}; invoke(t209012, NM(488), SITE(131799), t209013, uint32_t(5)); }); });
(void)({ const Value t209015 = P15_87833; ({ const Value t209016[] = {listed({listed({Value((num(x_87845) - 0.95)), Value(6.6)}), listed({x_87845, Value(8.2)}), listed({add(x_87845, Value(0.95)), Value(6.6)})}), gold2_87836}; invoke(t209015, NM(487), SITE(131800), t209016, uint32_t(2)); }); });
}
}
(void)({ const Value t209017 = P15_87833; ({ const Value t209018[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t209019 = K2_87830; ({ const Value t209020[] = {({ const Value t209021 = K2_87830; ({ const Value t209022[] = {({ const Value t209023 = L5_87835; ({ const Value t209024[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t209023, NM(193), SITE(131801), t209024, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87835, NM(65), SITE(131802)))))}; invoke(t209021, NM(480), SITE(131803), t209022, uint32_t(3)); }); })}; invoke(t209019, NM(479), SITE(131804), t209020, uint32_t(1)); }); })}; invoke(t209017, NM(488), SITE(131805), t209018, uint32_t(5)); }); });
(void)({ const Value t209025 = P15_87833; ({ const Value t209026[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87836}; invoke(t209025, NM(487), SITE(131806), t209026, uint32_t(2)); }); });

(void)f14489(17.6, 8.6, 3.0, 0.55, P15_87833, red_87837, rim4_87838, T6_87832, gold2_87836);
(void)f14489(14.0, 11.0, 3.2, 0.5, P15_87833, red_87837, rim4_87838, T6_87832, gold2_87836);
(void)({ const Value t209027 = P15_87833; ({ const Value t209028[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87836}; invoke(t209027, NM(487), SITE(131807), t209028, uint32_t(2)); }); });
(void)({ const Value t209029 = P15_87833; ({ const Value t209030[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87837}; invoke(t209029, NM(487), SITE(131808), t209030, uint32_t(2)); }); });
(void)({ const Value t209031 = P15_87833; ({ const Value t209032[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87836, Value(false)}; invoke(t209031, NM(487), SITE(131809), t209032, uint32_t(3)); }); });
for (Walk t209033(listed({Value((-1.0)), Value(1.0)})); t209033.next();) { Value d_87851 = t209033.now();
(void)({ const Value t209034 = P15_87833; ({ const Value t209035[] = {listed({listed({Value((num(d_87851) * 7.4)), Value(11.4)}), listed({Value((num(d_87851) * 8.8)), Value(11.6), Value((num(d_87851) * 9.1)), Value(13.6)})}), null, gold2_87836, Value(Jmax(1.4, (0.24 * num(get(T6_87832, NM(302), SITE(131810))))))}; invoke(t209034, NM(722), SITE(131811), t209035, uint32_t(4)); }); });
}
(void)({ const Value t209036 = P15_87833; ({ const Value t209037[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87836}; invoke(t209036, NM(487), SITE(131812), t209037, uint32_t(2)); }); });
if (less(get(L5_87835, NM(65), SITE(131813)), Value(0.02), 1)) {
{
(void)({ const Value t209038[] = {K2_87830, ({ const Value t209039 = P15_87833; ({ const Value t209040[] = {Value(0.0)}; invoke(t209039, NM(481), SITE(131814), t209040, uint32_t(1)); }); }), ({ const Value t209041 = P15_87833; ({ const Value t209042[] = {Value(9.0)}; invoke(t209041, NM(485), SITE(131815), t209042, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87832, NM(302), SITE(131816))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87835, NM(65), SITE(131817)))))}; call(G.glow3_3199, undefined, t209038, uint32_t(6)); });
(void)({ const Value t209043[] = {K2_87830, P15_87833, ({ const Value t209044 = global(NM(122), SITE(131818)); ({ const Value t209045[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14490, "", 2, {}, 2))}; invoke(t209044, NM(123), SITE(131819), t209045, uint32_t(2)); }); }), G.WARM14_3158, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t209043, uint32_t(6)); });
}
}
for (Walk t209046(listed({Value((-1.0)), Value(1.0)})); t209046.next();) { Value d_87854 = t209046.now();
{
(void)({ const Value t209047 = P15_87833; ({ const Value t209048[] = {listed({listed({listed({Value((num(d_87854) * 19.0)), Value(0.0)}), listed({Value((num(d_87854) * 19.0)), Value(8.0)})})}), gold2_87836, Value(1.6)}; invoke(t209047, NM(210), SITE(131820), t209048, uint32_t(3)); }); });
(void)({ const Value t209049 = P15_87833; ({ const Value t209050[] = {listed({listed({Value((num(d_87854) * 19.0)), Value(8.0)}), listed({Value(((num(d_87854) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87830, NM(507), SITE(131821))) * 2.6)))))}), listed({Value(((num(d_87854) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87854) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87854) * 19.0)), Value(5.6)})}), ({ const Value t209051[] = {(less(d_87854, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87834, undefined, t209051, uint32_t(1)); })}; invoke(t209049, NM(487), SITE(131822), t209050, uint32_t(2)); }); });
}
}
if ((less(get(K2_87830, NM(633), SITE(131823)), Value(5.5), 1) && less(get(K2_87830, NM(633), SITE(131824)), Value(18.5), 0))) {
{ double e_87855 = 0.0;
for (; (e_87855 < 4.0); (e_87855 = (e_87855 + 1.0))) {
(void)({ const Value t209053 = K2_87830; ({ const Value t209054[] = {Value(({ double t209055 = (num(get(i_87831, NM(103), SITE(131825))) - 6.0); (t209055 + (e_87855 * 3.4)); })), Value((num(get(i_87831, NM(522), SITE(131826))) - 1.2)), ({ Obj* t209056 = object(3); copyInto(t209056, ({ const Value t209057 = K2_87830; ({ const Value t209058[] = {Value(double(i32(num(({ Value t209059 = get(i_87831, NM(516), SITE(131827)); add(t209059, Value(e_87855)); }))) & i32(4095.0)))}; invoke(t209057, NM(578), SITE(131828), t209058, uint32_t(1)); }); })); copyInto(t209056, ((e_87855 < 3.0) ? made(SHAPE(2115), {TX(13137), TX(13137), TX(12887)}) : Value(object()))); t209056->put(NM(370), Value((truthy(double(i32(e_87855) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t209056}; })}; invoke(t209053, NM(579), SITE(131829), t209054, uint32_t(3)); }); });
} }
}
return undefined;
}
// baldcypress 109627
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88090 = c[0]; 
Value bark2_88091 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_88092 = listed({bark2_88091});
{ double i_88094 = 0.0;
for (; (i_88094 < 9.0); (i_88094 = (i_88094 + 1.0))) {
{
double y_88095 = (0.42 + ((0.5 * i_88094) / 8.0)); double d_88096 = (truthy(double(i32(i_88094) & i32(1.0))) ? 1.0 : (-1.0)); double w_88097 = ({ double t209401 = (0.17 - ((0.1 * i_88094) / 8.0)); (t209401 * (0.6 + (0.6 * num(({ const Value t209400[] = {s2_88090, Value(i_88094)}; call(G.hash_268, undefined, t209400, uint32_t(2)); }))))); });
(void)({ const Value t209402 = m3_88092; ({ const Value t209403[] = {({ const Value t209404[] = {Value(0.0), Value((y_88095 - 0.02)), Value((d_88096 * w_88097)), Value((y_88095 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3208, undefined, t209404, uint32_t(6)); })}; invoke(t209402, NM(2), SITE(132017), t209403, uint32_t(1)); }); });
(void)({ const Value t209405 = m3_88092; ({ const Value t209406[] = {({ const Value t209407[] = {Value(({ double t209408 = (num(s2_88090) * 9.0); (t209408 + i_88094); })), Value(((d_88096 * w_88097) * 0.8)), Value((y_88095 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3211, undefined, t209407, uint32_t(7)); })}; invoke(t209405, NM(2), SITE(132018), t209406, uint32_t(1)); }); });
if (less(({ const Value t209409[] = {s2_88090, Value(i_88094), Value(4.0)}; call(G.hash_268, undefined, t209409, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t209410 = m3_88092; ({ const Value t209411[] = {listed({listed({Value((((d_88096 * w_88097) * 0.7) - 0.01)), Value((y_88095 + 0.01))}), listed({Value(((d_88096 * w_88097) * 0.7)), Value((y_88095 - 0.1))}), listed({Value((((d_88096 * w_88097) * 0.7) + 0.01)), Value((y_88095 + 0.01))})})}; invoke(t209410, NM(2), SITE(132019), t209411, uint32_t(1)); }); });
}
}
} }
for (Walk t209412(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t209412.next();) { Value x_88098 = t209412.now();
(void)({ const Value t209413 = m3_88092; ({ const Value t209414[] = {listed({listed({Value((num(x_88098) - 0.012)), Value(0.0)}), listed({Value((num(x_88098) - 0.004)), Value(0.05)}), listed({add(x_88098, Value(0.005)), Value(0.05)}), listed({add(x_88098, Value(0.012)), Value(0.0)})})}; invoke(t209413, NM(2), SITE(132020), t209414, uint32_t(1)); }); });
}
Value g_88093 = ({ const Value t209415[] = {m3_88092}; call(G.many3_3207, undefined, t209415, uint32_t(1)); });
(void)({ const Value t209416 = bark2_88091; set(g_88093, NM(52), t209416, SITE(132021)); t209416; });
(void)({ const double t209417 = 14.0; set(g_88093, NM(56), Value(t209417), SITE(132022)); t209417; });
(void)({ const Value t209418 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_88093, NM(57), t209418, SITE(132023)); t209418; });
return g_88093;
}
// function 110559
Value w14633(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88533 = c.fn->held_()[0]; const Value w_88534 = c.fn->held_()[1]; const Value h4_88535 = c.fn->held_()[2];  Value u_88536 = c[0]; 
return listed({listed({Value((num(a2_88533) - (num(w_88534) * num(({ const Value t210735[] = {Value(0.6), Value(0.16), u_88536}; call(G.mix3_265, undefined, t210735, uint32_t(3)); }))))), Value((num(({ const Value t210736[] = {Value(2.6), Value(5.6), u_88536}; call(G.mix3_265, undefined, t210736, uint32_t(3)); })) * num(h4_88535)))}), listed({add(a2_88533, Value((num(w_88534) * num(({ const Value t210737[] = {Value(0.6), Value(0.16), u_88536}; call(G.mix3_265, undefined, t210737, uint32_t(3)); }))))), Value((num(({ const Value t210738[] = {Value(2.6), Value(5.6), u_88536}; call(G.mix3_265, undefined, t210738, uint32_t(3)); })) * num(h4_88535)))})});
}
// function 112736
Value w14790(const Call& c) { (void)c;     Value __89599 = c[0]; Value e_89600 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89600) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89600) * 3.4)))})});
}
// springpool 113148
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89852 = c[0]; Value i_89853 = c[1]; Value T6_89854 = c[2]; 
const Value t214710 = K2_89852; needObject(t214710); Value c2_89855 = get(t214710, NM(186), SITE(135151)); Value L5_89856 = get(t214710, NM(207), SITE(135152)); Value css12_89857 = get(t214710, NM(479), SITE(135153)); Value mixc18_89858 = get(t214710, NM(480), SITE(135154)); const Value t214711 = T6_89854; needObject(t214711); Value r4_89859 = get(t214711, NM(61), SITE(135155)); Value X_89860 = get(i_89853, NM(103), SITE(135156)); double zf_89861 = 122.0; double zn_89862 = 58.0; Value sd_89863 = get(get(K2_89852, NM(515), SITE(135157)), NM(516), SITE(135158)); Value H7_89864 = ({ const Value t214712[] = {K2_89852, X_89860}; call(G.levOf_3537, undefined, t214712, uint32_t(2)); }); Value at19_89865 = Value(function(w14827, "at19", 2, {K2_89852, X_89860, H7_89864}, 2));
Value y02_89868 = element(({ const Value t214713[] = {Value(0.0), Value(zf_89861)}; call(at19_89865, undefined, t214713, uint32_t(2)); }), 1.0); Value y12_89869 = element(({ const Value t214714[] = {Value(0.0), Value(zn_89862)}; call(at19_89865, undefined, t214714, uint32_t(2)); }), 1.0); Value sky3_89870 = (truthy(get(L5_89856, NM(544), SITE(135162))) ? ({ const Value t214715[] = {get(L5_89856, NM(506), SITE(135159)), get(L5_89856, NM(13), SITE(135160)), Value(0.3)}; call(mixc18_89858, undefined, t214715, uint32_t(3)); }) : get(L5_89856, NM(506), SITE(135161)));
(void)f14829(1.06, c2_89855, at19_89865, sd_89863, i_89853, zn_89862, zf_89861);
(void)({ const Value t214718 = ({ const Value t214716 = T6_89854; ({ const Value t214717[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t214716, NM(484), SITE(135163), t214717, uint32_t(1)); }); }); set(c2_89855, NM(27), t214718, SITE(135164)); t214718; });
(void)({ const Value t214719 = c2_89855; invoke(t214719, NM(204), SITE(135165), nullptr, uint32_t(0)); });
(void)f14829(1.0, c2_89855, at19_89865, sd_89863, i_89853, zn_89862, zf_89861);
Value g_89871 = ({ const Value t214720 = c2_89855; ({ const Value t214721[] = {Value(0.0), y02_89868, Value(0.0), y12_89869}; invoke(t214720, NM(301), SITE(135166), t214721, uint32_t(4)); }); });
(void)({ const Value t214722 = g_89871; ({ const Value t214723[] = {Value(0.0), ({ const Value t214724[] = {({ const Value t214725[] = {({ const Value t214726[] = {({ const Value t214727 = L5_89856; ({ const Value t214728[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t214727, NM(193), SITE(135167), t214728, uint32_t(1)); }); }), sky3_89870, Value(0.22)}; call(mixc18_89858, undefined, t214726, uint32_t(3)); }), get(L5_89856, NM(104), SITE(135168)), Value(0.12)}; call(mixc18_89858, undefined, t214725, uint32_t(3)); })}; call(css12_89857, undefined, t214724, uint32_t(1)); })}; invoke(t214722, NM(45), SITE(135169), t214723, uint32_t(2)); }); });
(void)({ const Value t214729 = g_89871; ({ const Value t214730[] = {Value(1.0), ({ const Value t214731[] = {({ const Value t214732[] = {({ const Value t214733 = L5_89856; ({ const Value t214734[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t214733, NM(193), SITE(135170), t214734, uint32_t(1)); }); }), sky3_89870, Value(0.14)}; call(mixc18_89858, undefined, t214732, uint32_t(3)); })}; call(css12_89857, undefined, t214731, uint32_t(1)); })}; invoke(t214729, NM(45), SITE(135171), t214730, uint32_t(2)); }); });
(void)({ const Value t214735 = g_89871; set(c2_89855, NM(27), t214735, SITE(135172)); t214735; });
(void)({ const Value t214736 = c2_89855; invoke(t214736, NM(204), SITE(135173), nullptr, uint32_t(0)); });
const Value t214738 = listOf(({ const Value t214737[] = {Value(4.0), Value(88.0)}; call(at19_89865, undefined, t214737, uint32_t(2)); })); Value cx_89872 = element(t214738, 0.0); Value cy_89873 = element(t214738, 1.0); double m3_89874 = ({ Value t214739 = get(K2_89852, NM(116), SITE(135174)); (num(t214739) / num(add(Value(88.0), get(K2_89852, NM(517), SITE(135175))))); });
for (Walk t214740(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t214740.next();) { const Value t214741 = listOf(t214740.now()); Value k_89884 = element(t214741, 0.0); Value q2_89885 = element(t214741, 1.0); Value a2_89886 = element(t214741, 2.0);
{
(void)({ const Value t214742 = c2_89855; invoke(t214742, NM(119), SITE(135176), nullptr, uint32_t(0)); });
(void)({ const Value t214743 = c2_89855; ({ const Value t214744[] = {cx_89872, cy_89873, Value(((25.0 * num(k_89884)) * m3_89874)), Value(((({ double t214745 = ((4.6 * num(k_89884)) * m3_89874); (t214745 * (num(y12_89869) - num(y02_89868))); }) / (30.0 * m3_89874)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t214743, NM(324), SITE(135177), t214744, uint32_t(7)); }); });
(void)({ const Value t214750 = ({ const Value t214746[] = {({ const Value t214747[] = {({ const Value t214748 = L5_89856; ({ const Value t214749[] = {q2_89885}; invoke(t214748, NM(193), SITE(135178), t214749, uint32_t(1)); }); }), get(L5_89856, NM(104), SITE(135179)), Value(0.1)}; call(mixc18_89858, undefined, t214747, uint32_t(3)); }), a2_89886}; call(css12_89857, undefined, t214746, uint32_t(2)); }); set(c2_89855, NM(27), t214750, SITE(135180)); t214750; });
(void)({ const Value t214751 = c2_89855; invoke(t214751, NM(204), SITE(135181), nullptr, uint32_t(0)); });
}
}
{ double e_89887 = 0.0;
for (; (e_89887 < 7.0); (e_89887 = (e_89887 + 1.0))) {
{
const Value t214757 = listOf(({ const Value t214753[] = {Value(((num(({ const Value t214754[] = {Value(e_89887)}; call(r4_89859, undefined, t214754, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t214755[] = {Value((zn_89862 + 12.0)), Value((zf_89861 - 16.0)), ({ const Value t214756[] = {Value((e_89887 + 10.0))}; call(r4_89859, undefined, t214756, uint32_t(1)); })}; call(G.mix3_265, undefined, t214755, uint32_t(3)); })}; call(at19_89865, undefined, t214753, uint32_t(2)); })); Value px3_89888 = element(t214757, 0.0); Value py2_89889 = element(t214757, 1.0);
(void)({ const Value t214760 = ({ const Value t214758[] = {({ const Value t214759[] = {get(L5_89856, NM(49), SITE(135182)), G.WHITE18_3500, Value((0.5 * num(get(L5_89856, NM(502), SITE(135183)))))}; call(mixc18_89858, undefined, t214759, uint32_t(3)); }), Value(((0.3 * num(get(L5_89856, NM(502), SITE(135184)))) + 0.05))}; call(css12_89857, undefined, t214758, uint32_t(2)); }); set(c2_89855, NM(27), t214760, SITE(135185)); t214760; });
(void)({ const Value t214761 = c2_89855; ({ const Value t214762[] = {add(px3_89888, Value((2.0 * std::sin(({ double t214763 = (num(get(K2_89852, NM(507), SITE(135186))) * 0.7); (t214763 + e_89887); }))))), py2_89889, Value((9.0 + (9.0 * num(({ const Value t214764[] = {Value((e_89887 + 20.0))}; call(r4_89859, undefined, t214764, uint32_t(1)); }))))), Value(0.9)}; invoke(t214761, NM(46), SITE(135187), t214762, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t214767 = (less(({ const Value t214765[] = {K2_89852}; call(G.doyOf2_3511, undefined, t214765, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t214766[] = {K2_89852}; call(G.doyOf2_3511, undefined, t214766, uint32_t(1)); }), Value(320.0), 1)); t214767 ? Value(t214767) : Value(double(i32(num(get(i_89853, NM(516), SITE(135188)))) & i32(1.0))); }))) {
{ double e_89890 = 0.0;
for (; (e_89890 < 3.0); (e_89890 = (e_89890 + 1.0))) {
{
double z_89891 = (74.0 + (e_89890 * 13.0)); const Value t214772 = listOf(({ const Value t214769[] = {({ Value t214771 = get(K2_89852, NM(507), SITE(135189)); add(t214771, Value((num(({ const Value t214770[] = {Value((30.0 + e_89890))}; call(r4_89859, undefined, t214770, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3477, undefined, t214769, uint32_t(3)); })); Value u_89892 = element(t214772, 0.0); Value dir_89893 = element(t214772, 1.0); const Value t214774 = listOf(({ const Value t214773[] = {add(Value(((-8.0) + (e_89890 * 11.0))), u_89892), Value(z_89891)}; call(at19_89865, undefined, t214773, uint32_t(2)); })); Value x_89894 = element(t214774, 0.0); Value y_89895 = element(t214774, 1.0);
(void)({ double t214776 = ({ Value t214775 = get(K2_89852, NM(116), SITE(135190)); (num(t214775) / num(add(Value(z_89891), get(K2_89852, NM(517), SITE(135191))))); }); f3380(K2_89852, x_89894, y_89895, t214776, dir_89893, (1.0 - (0.28 * double((e_89890 == 2.0)))), T6_89854); });
}
} }
}
Value P15_89875 = ({ Arr* t214777 = array(4); t214777->push(K2_89852); spread(t214777, ({ const Value t214778[] = {Value(26.0), Value(70.0)}; call(at19_89865, undefined, t214778, uint32_t(2)); })); t214777->push(Value(({ Value t214779 = get(K2_89852, NM(116), SITE(135192)); (num(t214779) / num(add(Value(70.0), get(K2_89852, NM(517), SITE(135193))))); }))); t214777->push(get(T6_89854, NM(49), SITE(135194))); const Value t214777r = call(G.pen5_3198, undefined, t214777->a, uint32_t(t214777->n)); keep(t214777); t214777r; });
(void)({ const Value t214780 = P15_89875; ({ const Value t214781[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t214782 = T6_89854; ({ const Value t214783[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t214782, NM(484), SITE(135195), t214783, uint32_t(1)); }); })}; invoke(t214780, NM(488), SITE(135196), t214781, uint32_t(5)); }); });
(void)({ const Value t214784 = P15_89875; ({ const Value t214785[] = {({ Arr* t214786 = array(5); t214786->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t214786->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t214786->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t214786, ({ const Value t214787[] = {P15_89875, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3548, undefined, t214787, uint32_t(6)); })); t214786->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t214786}; }), ({ const Value t214788 = T6_89854; ({ const Value t214789[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t214788, NM(484), SITE(135197), t214789, uint32_t(1)); }); }), Value(1.2)}; invoke(t214784, NM(210), SITE(135198), t214785, uint32_t(3)); }); });
if (truthy(({ const Value t214790[] = {K2_89852}; call(G.day13_3513, undefined, t214790, uint32_t(1)); }))) {
{
{ double e_89896 = 0.0;
for (; (e_89896 < 4.0); (e_89896 = (e_89896 + 1.0))) {
(void)({ const Value t214792[] = {K2_89852, P15_89875, Value(((-4.0) + (e_89896 * 2.7))), Value(0.7), ({ const Value t214793 = T6_89854; ({ const Value t214794[] = {({ Value t214796 = G.SHADE_3441; element(t214796, Jmod(num(({ double t214795 = e_89896; add(Value(t214795), get(i_89853, NM(516), SITE(135199))); })), 6.0)); })}; invoke(t214793, NM(484), SITE(135200), t214794, uint32_t(1)); }); }), ({ const Value t214797 = T6_89854; ({ const Value t214798[] = {({ Value t214799 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t214799, double(i32(e_89896) & i32(1.0))); })}; invoke(t214797, NM(484), SITE(135201), t214798, uint32_t(1)); }); }), Value(double(i32(e_89896) & i32(1.0)))}; call(G.body_3518, undefined, t214792, uint32_t(7)); });
} }
{ double e_89897 = 0.0;
for (; (e_89897 < 5.0); (e_89897 = (e_89897 + 1.0))) {
{
double z_89898 = (68.0 + (e_89897 * 8.0)); const Value t214804 = listOf(({ const Value t214801[] = {Value(({ double t214803 = ((-28.0) + (e_89897 * 9.0)); (t214803 + (2.0 * std::sin(({ double t214802 = (num(get(K2_89852, NM(507), SITE(135202))) * 0.3); (t214802 + e_89897); })))); })), Value(z_89898)}; call(at19_89865, undefined, t214801, uint32_t(2)); })); Value x_89899 = element(t214804, 0.0); Value y_89900 = element(t214804, 1.0); double q2_89901 = ({ Value t214805 = get(K2_89852, NM(116), SITE(135203)); (num(t214805) / num(add(Value(z_89898), get(K2_89852, NM(517), SITE(135204))))); });
(void)({ const Value t214808 = ({ const Value t214806 = T6_89854; ({ const Value t214807[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t214806, NM(484), SITE(135205), t214807, uint32_t(1)); }); }); set(c2_89855, NM(27), t214808, SITE(135206)); t214808; });
(void)({ const Value t214809 = c2_89855; invoke(t214809, NM(119), SITE(135207), nullptr, uint32_t(0)); });
(void)({ const Value t214810 = c2_89855; ({ const Value t214811[] = {x_89899, Value((num(y_89900) - (0.2 * q2_89901))), Value((0.17 * q2_89901)), Value(0.0), Value(G.TAU45_3499)}; invoke(t214810, NM(275), SITE(135208), t214811, uint32_t(5)); }); });
(void)({ const Value t214812 = c2_89855; invoke(t214812, NM(204), SITE(135209), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89897) & i32(1.0)))) {
{
(void)({ const Value t214816 = ({ const Value t214813 = T6_89854; ({ const Value t214814[] = {({ Value t214815 = G.SHADE_3441; element(t214815, Jmod(e_89897, 6.0)); })}; invoke(t214813, NM(484), SITE(135210), t214814, uint32_t(1)); }); }); set(c2_89855, NM(27), t214816, SITE(135211)); t214816; });
(void)({ const Value t214817 = c2_89855; invoke(t214817, NM(119), SITE(135212), nullptr, uint32_t(0)); });
(void)({ const Value t214818 = c2_89855; ({ const Value t214819[] = {add(x_89899, Value((0.8 * q2_89901))), y_89900, Value((0.62 * q2_89901)), Value((0.16 * q2_89901)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t214818, NM(324), SITE(135213), t214819, uint32_t(7)); }); });
(void)({ const Value t214820 = c2_89855; invoke(t214820, NM(204), SITE(135214), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// dryport 113294
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89988 = c[0]; Value i_89989 = c[1]; Value T6_89990 = c[2]; 
Value P15_89991 = ({ const Value t215082[] = {K2_89988, i_89989, T6_89990}; call(G.float_3447, undefined, t215082, uint32_t(3)); }); const Value t215083 = T6_89990; needObject(t215083); Value mat5_89992 = get(t215083, NM(484), SITE(135359)); Value m3_89993 = get(t215083, NM(302), SITE(135360)); Value con_89994 = ({ const Value t215084[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_89992, undefined, t215084, uint32_t(1)); });
(void)({ const Value t215085 = P15_89991; ({ const Value t215086[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t215087[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_89992, undefined, t215087, uint32_t(1)); })}; invoke(t215085, NM(488), SITE(135361), t215086, uint32_t(5)); }); });
for (Walk t215088(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t215088.next();) { const Value t215089 = listOf(t215088.now()); Value x_89997 = element(t215089, 0.0); Value w_89998 = element(t215089, 1.0);
{
(void)({ const Value t215090 = P15_89991; ({ const Value t215091[] = {listed({listed({Value((num(x_89997) - num(w_89998))), Value(3.2)}), listed({Value(((num(x_89997) - num(w_89998)) + 1.0)), Value(24.0), x_89997, Value(25.0)}), listed({Value((num(add(x_89997, w_89998)) - 1.0)), Value(24.0), add(x_89997, w_89998), Value(3.2)})}), con_89994}; invoke(t215090, NM(722), SITE(135362), t215091, uint32_t(2)); }); });
(void)({ const Value t215092 = P15_89991; ({ const Value t215093[] = {listed({listed({add(x_89997, Value((num(w_89998) * 0.3))), Value(3.2)}), listed({add(x_89997, Value((num(w_89998) * 0.55))), Value(23.0), x_89997, Value(25.0)}), listed({Value((num(add(x_89997, w_89998)) - 1.0)), Value(24.0), add(x_89997, w_89998), Value(3.2)})}), ({ const Value t215094[] = {K2_89988, Value(0.1)}; call(G.dark3_3510, undefined, t215094, uint32_t(2)); }), Value(false)}; invoke(t215092, NM(722), SITE(135363), t215093, uint32_t(3)); }); });
(void)({ const Value t215095 = P15_89991; ({ const Value t215096[] = {Value((num(x_89997) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_89994}; invoke(t215095, NM(488), SITE(135364), t215096, uint32_t(5)); }); });
}
}
Value st6_89995 = ({ const Value t215097[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_89992, undefined, t215097, uint32_t(1)); });
(void)({ const Value t215098 = P15_89991; ({ const Value t215099[] = {({ Arr* t215100 = array(6); t215100->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t215100->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t215100->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t215100, ({ const Value t215101 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t215102[] = {Value(function(w14850, "", 1, {}, 2))}; invoke(t215101, NM(16), SITE(135365), t215102, uint32_t(1)); }); })); t215100->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t215100->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t215100}; }), st6_89995, Value(Jmax(1.4, (1.8 * num(m3_89993))))}; invoke(t215098, NM(210), SITE(135366), t215099, uint32_t(3)); }); });
Value S44_89996 = ({ const Value t215103[] = {K2_89988, ({ const Value t215104 = K2_89988; ({ const Value t215105[] = {add(get(i_89989, NM(103), SITE(135367)), Value(118.0)), Value((num(get(i_89989, NM(522), SITE(135368))) - 16.0))}; invoke(t215104, NM(523), SITE(135369), t215105, uint32_t(2)); }); }), ({ const Value t215106 = K2_89988; ({ const Value t215107[] = {Value(0.0), Value((num(get(i_89989, NM(522), SITE(135370))) - 16.0))}; invoke(t215106, NM(524), SITE(135371), t215107, uint32_t(2)); }); }), Value(({ Value t215109 = get(K2_89988, NM(116), SITE(135372)); (num(t215109) / num(({ double t215108 = (num(get(i_89989, NM(522), SITE(135373))) - 16.0); add(Value(t215108), get(K2_89988, NM(517), SITE(135374))); }))); })), get(P15_89991, NM(190), SITE(135375))}; call(G.pen5_3198, undefined, t215103, uint32_t(5)); });
(void)({ const Value t215110 = S44_89996; ({ const Value t215111[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t215112[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_89992, undefined, t215112, uint32_t(1)); })}; invoke(t215110, NM(722), SITE(135376), t215111, uint32_t(2)); }); });
(void)({ const Value t215113 = S44_89996; ({ const Value t215114[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t215115[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_89992, undefined, t215115, uint32_t(1)); })}; invoke(t215113, NM(488), SITE(135377), t215114, uint32_t(5)); }); });
{ double e_90000 = 0.0;
for (; (e_90000 < 4.0); (e_90000 = (e_90000 + 1.0))) {
(void)({ const Value t215117 = S44_89996; ({ const Value t215118[] = {Value(((-40.0) + (e_90000 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t215119[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_89992, undefined, t215119, uint32_t(1)); })}; invoke(t215117, NM(488), SITE(135378), t215118, uint32_t(5)); }); });
} }
(void)({ const Value t215120[] = {K2_89988, P15_89991, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215120, uint32_t(6)); });
if (truthy(({ const Value t215121[] = {K2_89988}; call(G.day13_3513, undefined, t215121, uint32_t(1)); }))) {
{ double e_90001 = 0.0;
for (; (e_90001 < 3.0); (e_90001 = (e_90001 + 1.0))) {
(void)({ Value t215129 = get(K2_89988, NM(186), SITE(135379)); Value t215130 = ({ const Value t215123 = P15_89991; ({ const Value t215124[] = {Value((112.0 + (e_90001 * 2.0)))}; invoke(t215123, NM(481), SITE(135380), t215124, uint32_t(1)); }); }); Value t215131 = ({ const Value t215125 = P15_89991; ({ const Value t215126[] = {Value((17.0 - (e_90001 * 4.0)))}; invoke(t215125, NM(485), SITE(135381), t215126, uint32_t(1)); }); }); double t215132 = ((3.0 + e_90001) * num(m3_89993)); Value t215133 = ({ const Value t215127 = K2_89988; ({ const Value t215128[] = {get(get(K2_89988, NM(207), SITE(135382)), NM(506), SITE(135383)), G.WHITE18_3500, Value((0.5 * num(get(get(K2_89988, NM(207), SITE(135384)), NM(502), SITE(135385)))))}; invoke(t215127, NM(480), SITE(135386), t215128, uint32_t(3)); }); }); f417(t215129, t215130, t215131, t215132, t215133, Value(0.22), Value(e_90001)); });
} }
}
return undefined;
}
// ghostwalk 113961
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90463 = c[0]; Value q2_90464 = c[1]; Value T6_90465 = c[2]; 
double dir_90466 = (less(({ const Value t216660 = T6_90465; ({ const Value t216661[] = {Value(1.0)}; invoke(t216660, NM(61), SITE(136201), t216661, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216663 = listOf(({ const Value t216662[] = {K2_90463, T6_90465, Value(0.7), Value(34.0)}; call(G.pace3_3551, undefined, t216662, uint32_t(4)); })); Value u_90467 = element(t216663, 0.0); Value a2_90468 = element(t216663, 1.0);
(void)({ const Value t216664[] = {K2_90463, a2_90468, Value(function(w14915, "", 0, {K2_90463, q2_90464, Value(dir_90466), u_90467, T6_90465}, 2))}; call(G.faded2_3552, undefined, t216664, uint32_t(3)); });
return undefined;
}
// species 114837
Value w14994(const Call& c) { (void)c;     Value r4_90734 = c[0]; 
return (less(r4_90734, Value(0.5), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : (less(r4_90734, Value(0.8), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(10.0)})));
}
// function 115415
Value w15041(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136660)), nullptr, uint32_t(0));
}
// function 115705
Value w15057(const Call& c) { (void)c;   const Value s2_90887 = c.fn->held_()[0];  Value h4_90888 = c[0]; 
return Value((less(s2_90887, get(h4_90888, NM(60), SITE(136744)), 3) && less(s2_90887, get(h4_90888, NM(129), SITE(136745)), 2)));
}
// function 116261
Value w15122(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91257 = c.fn->held_()[0];  Value k_91259 = c[0]; Value i_91260 = c[1]; 
return listed({({ const Value t218124[] = {get(w_91257, NM(516), SITE(137066)), Value(7900.0), i_91260}; call(G.hash_268, undefined, t218124, uint32_t(3)); }), k_91259});
}
// PX 117838
Value w15263(const Call& c) { (void)c;   const double S44_91814 = num(c.fn->held_()[0]);  Value x_91817 = c[0]; 
return Value((num(x_91817) * S44_91814));
}
// function 120442
Value w15385(const Call& c) { (void)c;     Value v_92356 = c[0]; 
return Value((num(v_92356) * 0.84));
}
// resting2 120834
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value world_92534 = c[0]; Value i_92535 = c[1]; 
Value o_92536 = ({ const Value t221335[] = {world_92534, get(i_92535, NM(103), SITE(138903))}; call(G.roofOver_3633, undefined, t221335, uint32_t(2)); });
return (equal(o_92536, TX(273)) ? G.GLASS8_3847 : (equal(o_92536, TX(1969)) ? G.ROCK2_3846 : G.OPEN5_3845));
}
// who 120894
Value w15423(const Call& c) { (void)c;     Value K2_92560 = c[0]; Value X_92561 = c[1]; Value z_92562 = c[2]; Value o_92563 = c[3]; 
(void)({ const Value t221372 = o_92563; Value t221371 = get(t221372, NM(80), SITE(138948)); if (t221371.none()) { t221371 = Value(Jround(num(X_92561))); set(t221372, NM(80), t221371, SITE(138949)); } t221371; });
double m3_92564 = ({ Value t221373 = get(K2_92560, NM(116), SITE(138950)); (num(t221373) / num(add(z_92562, get(K2_92560, NM(517), SITE(138951))))); }); Value x_92565 = ({ const Value t221374 = K2_92560; ({ const Value t221375[] = {X_92561, z_92562}; invoke(t221374, NM(523), SITE(138952), t221375, uint32_t(2)); }); });
if ((less(x_92565, Value((num(get(get(K2_92560, NM(488), SITE(138953)), NM(7), SITE(138954))) - 30.0)), 0) || less(x_92565, add(get(K2_92560, NM(526), SITE(138955)), Value(30.0)), 1))) {
return undefined;
}
Value y_92566 = add(({ const Value t221376 = K2_92560; ({ const Value t221377[] = {(less(z_92562, Value(52.0), 0) ? ({ const Value t221378 = get(K2_92560, NM(515), SITE(138956)); ({ const Value t221379[] = {X_92561}; invoke(t221378, NM(42), SITE(138957), t221379, uint32_t(1)); }); }) : ({ const Value t221380 = get(K2_92560, NM(104), SITE(138958)); ({ const Value t221381[] = {X_92561, z_92562}; invoke(t221380, NM(81), SITE(138959), t221381, uint32_t(2)); }); })), z_92562}; invoke(t221376, NM(524), SITE(138960), t221377, uint32_t(2)); }); }), Value(1.0)); const Value t221382 = K2_92560; needObject(t221382); Value c2_92567 = get(t221382, NM(186), SITE(138961)); Value L5_92568 = get(t221382, NM(207), SITE(138962));
if (less(get(L5_92568, NM(501), SITE(138963)), Value(0.05), 1)) {
(void)({ Value t221384 = add(x_92565, Value(((num(({ const Value t221383 = get(o_92563, NM(145), SITE(138964)); truthy(t221383) ? t221383 : Value(0.0); })) * m3_92564) * 0.3))); Value t221385 = Value(function(w15424, "", 1, {K2_92560}, 2)); f853(c2_92567, t221384, y_92566, (0.42 * m3_92564), Value(Jmax(1.0, (0.06 * m3_92564))), t221385, (0.4 * num(get(L5_92568, NM(501), SITE(138965))))); });
}
(void)f3713(K2_92560, x_92565, y_92566, m3_92564, o_92563);
return undefined;
}
// leap2 120902
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92570 = c[0]; Value X_92571 = c[1]; Value seed2_92572 = c[2]; 
double g_92573 = 1.62; double T6_92574 = 1.5; double q2_92575 = ({ double t221388 = (num(get(K2_92570, NM(507), SITE(138967))) / T6_92574); (t221388 + (num(seed2_92572) * 7.1)); }); double u_92576 = Jmod(q2_92575, 1.0); Value air_92577 = ({ const Value t221389[] = {Value((u_92576 / 0.82))}; call(G.clamp4_264, undefined, t221389, uint32_t(1)); });
return made(SHAPE(2193), {Value(({ double t221390 = (((g_92573 / 2.0) * Jpow((T6_92574 * 0.82), 2.0)) * num(air_92577)); (t221390 * (1.0 - num(air_92577))); })), Value(((((truthy(double(i32(std::floor(q2_92575)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92576 * M_PI))) + (truthy(double(i32(std::floor(q2_92575)) & i32(1.0))) ? M_PI : 0.0)))});
}
// twigs 122405
Value w15562(const Call& c) { (void)c;     Value wide4_93324 = c[0]; Value low9_93325 = c[1]; Value rise_93326 = c[2]; 
return Value(function(w15563, "", 1, {rise_93326, wide4_93324, low9_93325}, 2));
}
// rail 123691
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93670 = c[0]; Value P15_93671 = c[1]; Value r4_93672 = c[2]; Value i_93673 = c[3]; Value G23_93674 = c[4]; Value X_93675 = c[5]; 
double n3_93676 = ((std::fabs(num(i_93673)) * 4.0) + 9.0);
if (less(({ const Value t223574[] = {Value(1.0)}; call(r4_93672, undefined, t223574, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t223575[] = {K2_93670, P15_93671, Value(0.0), G23_93674, Value(n3_93676), X_93675, Value((7.0 + double(i32((num(({ const Value t223576[] = {Value(2.0)}; call(r4_93672, undefined, t223576, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_4008, undefined, t223575, uint32_t(8)); });
} else {
(void)({ const Value t223577[] = {K2_93670, X_93675, G23_93674, Value(function(w15628, "", 0, {K2_93670, P15_93671, G23_93674, Value(n3_93676), X_93675, r4_93672}, 2)), Value(function(w15629, "", 0, {K2_93670, P15_93671, G23_93674, Value(n3_93676), X_93675, r4_93672}, 2))}; call(G.pair2_4010, undefined, t223577, uint32_t(5)); });
}
return undefined;
}
// flowerfield 125689
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94261 = c[0]; Value i_94262 = c[1]; Value T6_94263 = c[2]; 
Value P15_94264 = ({ const Value t224999[] = {K2_94261, T6_94263}; call(G.at10_4036, undefined, t224999, uint32_t(2)); }); const Value t225000 = K2_94261; needObject(t225000); Value c2_94265 = get(t225000, NM(186), SITE(140830)); Value L5_94266 = get(t225000, NM(207), SITE(140831)); Value d_94267 = ({ const Value t225001[] = {K2_94261}; call(G.dayOf2_3916, undefined, t225001, uint32_t(1)); }); Value s2_94268 = get(i_94262, NM(516), SITE(140832)); Value now5_94269 = ({ const Value t225002 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13699)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13700)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13701)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13702)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13703)})}); ({ const Value t225003[] = {Value(function(w15718, "", 1, {d_94267}, 2))}; invoke(t225002, NM(208), SITE(140833), t225003, uint32_t(1)); }); }); double W9_94270 = 27.0;
(void)({ const Value t225004 = P15_94264; ({ const Value t225005[] = {listed({listed({Value((-W9_94270)), Value(0.0)}), listed({Value(((-W9_94270) + 4.0)), Value(3.0)}), listed({Value((W9_94270 - 4.0)), Value(3.0)}), listed({Value(W9_94270), Value(0.0)}), listed({Value((W9_94270 + 2.0)), Value((-1.0))}), listed({Value(((-W9_94270) - 2.0)), Value((-1.0))})}), ({ const Value t225006 = K2_94261; ({ const Value t225007[] = {({ const Value t225008 = K2_94261; ({ const Value t225009[] = {({ const Value t225010 = K2_94261; ({ const Value t225011[] = {({ const Value t225012 = L5_94266; ({ const Value t225013[] = {(truthy(now5_94269) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t225012, NM(193), SITE(140834), t225013, uint32_t(1)); }); })}; invoke(t225010, NM(512), SITE(140835), t225011, uint32_t(1)); }); }), get(L5_94266, NM(104), SITE(140836)), Value(0.1)}; invoke(t225008, NM(480), SITE(140837), t225009, uint32_t(3)); }); })}; invoke(t225006, NM(479), SITE(140838), t225007, uint32_t(1)); }); }), Value(false)}; invoke(t225004, NM(487), SITE(140839), t225005, uint32_t(3)); }); });
if (truthy(now5_94269)) {
{
Value q2_94272 = element(now5_94269, 2.0); double a2_94273 = ({ Value t225016 = ({ const Value t225014[] = {d_94267, element(now5_94269, 0.0), add(element(now5_94269, 0.0), Value(9.0))}; call(G.ease_267, undefined, t225014, uint32_t(3)); }); Jmin(Jmin(1.0, num(t225016)), (1.0 - num(({ const Value t225015[] = {d_94267, Value((num(element(now5_94269, 1.0)) - 8.0)), element(now5_94269, 1.0)}; call(G.ease_267, undefined, t225015, uint32_t(3)); })))); });
{ double y_94274 = 0.0;
for (; (y_94274 < 7.0); (y_94274 = (y_94274 + 1.0))) {
{
(void)({ const Value t225018 = c2_94265; invoke(t225018, NM(119), SITE(140840), nullptr, uint32_t(0)); });
{ double e_94275 = 0.0;
for (; (e_94275 < 90.0); (e_94275 = (e_94275 + 1.0))) {
{
double x_94276 = ({ double t225023 = ((-W9_94270) + (({ double t225022 = ((W9_94270 * 2.0) - (y_94274 * 1.1)); (t225022 * num(({ double t225021 = e_94275; add(Value(t225021), ({ const Value t225020[] = {s2_94268, Value(e_94275), Value(y_94274)}; call(G.hash_268, undefined, t225020, uint32_t(3)); })); }))); }) / 90.0)); (t225023 + (y_94274 * 0.55)); }); double yy_94277 = ({ double t225025 = ((-0.9) + (y_94274 * 0.62)); (t225025 + (0.2 * num(({ const Value t225024[] = {s2_94268, Value(e_94275), Value((y_94274 + 9.0))}; call(G.hash_268, undefined, t225024, uint32_t(3)); })))); }); double R6_94278 = Jmax(1.0, ({ double t225026 = (0.26 - (0.018 * y_94274)); (t225026 * num(get(P15_94264, NM(302), SITE(140841)))); }));
(void)({ const Value t225027 = c2_94265; ({ const Value t225028[] = {add(({ const Value t225029 = P15_94264; ({ const Value t225030[] = {Value(x_94276)}; invoke(t225029, NM(481), SITE(140842), t225030, uint32_t(1)); }); }), Value(R6_94278)), ({ const Value t225031 = P15_94264; ({ const Value t225032[] = {Value(yy_94277)}; invoke(t225031, NM(485), SITE(140843), t225032, uint32_t(1)); }); })}; invoke(t225027, NM(326), SITE(140844), t225028, uint32_t(2)); }); });
(void)({ const Value t225033 = c2_94265; ({ const Value t225034[] = {({ const Value t225035 = P15_94264; ({ const Value t225036[] = {Value(x_94276)}; invoke(t225035, NM(481), SITE(140845), t225036, uint32_t(1)); }); }), ({ const Value t225037 = P15_94264; ({ const Value t225038[] = {Value(yy_94277)}; invoke(t225037, NM(485), SITE(140846), t225038, uint32_t(1)); }); }), Value(R6_94278), Value(0.0), Value(G.TAU54_3907)}; invoke(t225033, NM(275), SITE(140847), t225034, uint32_t(5)); }); });
}
} }
(void)({ const Value t225047 = ({ const Value t225039 = K2_94261; ({ const Value t225040[] = {({ const Value t225041 = K2_94261; ({ const Value t225042[] = {({ const Value t225043 = L5_94266; ({ const Value t225044[] = {({ const Value t225045 = K2_94261; ({ const Value t225046[] = {q2_94272, (truthy(double(i32(y_94274) & i32(1.0))) ? G.BLACK21_3911 : G.WHITE25_3908), Value(0.08)}; invoke(t225045, NM(480), SITE(140848), t225046, uint32_t(3)); }); })}; invoke(t225043, NM(193), SITE(140849), t225044, uint32_t(1)); }); }), get(L5_94266, NM(104), SITE(140850)), Value(0.12)}; invoke(t225041, NM(480), SITE(140851), t225042, uint32_t(3)); }); }), Value(a2_94273)}; invoke(t225039, NM(479), SITE(140852), t225040, uint32_t(2)); }); }); set(c2_94265, NM(27), t225047, SITE(140853)); t225047; });
(void)({ const Value t225048 = c2_94265; invoke(t225048, NM(204), SITE(140854), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t225049 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3987(K2_94261, P15_94264, (W9_94270 - 1.0), 2.8, t225049, element(now5_94269, 3.0), undefined); });
}
}
if (truthy(({ const Value t225050 = now5_94269; !truthy(t225050) ? t225050 : Value(less(get(L5_94266, NM(502), SITE(140855)), Value(0.4), 1)); }))) {
(void)({ const Value t225051[] = {K2_94261, get(i_94262, NM(103), SITE(140856)), Value((num(get(i_94262, NM(522), SITE(140857))) - 1.0)), Value(4.0), s2_94268, Value(30.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t225051, uint32_t(7)); });
}
return undefined;
}
// streetsign 126971
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95089 = c[0]; Value q2_95090 = c[1]; Value T6_95091 = c[2]; 
Value P15_95092 = ({ const Value t227430[] = {K2_95089, T6_95091}; call(G.at11_4075, undefined, t227430, uint32_t(2)); }); Value f3_95093 = ({ const Value t227431[] = {K2_95089}; call(G.near6_3195, undefined, t227431, uint32_t(1)); });
(void)({ const Value t227432[] = {K2_95089, P15_95092, Value(0.0), Value(3.1)}; call(G.mast3_4084, undefined, t227432, uint32_t(4)); });
(void)({ const Value t227433[] = {K2_95089, P15_95092, Value(0.0), Value(2.8), ({ const Value t227434[] = {K2_95089, get(q2_95090, NM(103), SITE(142162))}; call(G.limitOf_4087, undefined, t227434, uint32_t(2)); })}; call(G.ring3_4083, undefined, t227433, uint32_t(5)); });
Value u_95094 = ({ const Value t227435 = T6_95091; ({ const Value t227436[] = {Value(1.0)}; invoke(t227435, NM(61), SITE(142163), t227436, uint32_t(1)); }); });
if (less(u_95094, Value(0.5), 0)) {
{
(void)({ const Value t227437 = P15_95092; ({ const Value t227438[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t227439[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_95093, undefined, t227439, uint32_t(1)); })}; invoke(t227437, NM(349), SITE(142164), t227438, uint32_t(4)); }); });
(void)({ const Value t227440 = P15_95092; ({ const Value t227441[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t227442[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_95093, undefined, t227442, uint32_t(1)); }), Value(false)}; invoke(t227440, NM(349), SITE(142165), t227441, uint32_t(5)); }); });
(void)({ const Value t227443 = P15_95092; ({ const Value t227444[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t227445[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_95093, undefined, t227445, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_95092, NM(302), SITE(142166))))))}; invoke(t227443, NM(210), SITE(142167), t227444, uint32_t(3)); }); });
}
} else {
if (less(u_95094, Value(0.75), 0)) {
{
(void)({ const Value t227446 = P15_95092; ({ const Value t227447[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t227448[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_95093, undefined, t227448, uint32_t(1)); })}; invoke(t227446, NM(488), SITE(142168), t227447, uint32_t(5)); }); });
(void)({ const Value t227449 = P15_95092; ({ const Value t227450[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t227451[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_95093, undefined, t227451, uint32_t(1)); }), Value(false)}; invoke(t227449, NM(487), SITE(142169), t227450, uint32_t(3)); }); });
}
}
}
return undefined;
}
// deerpark 127287
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95318 = c[0]; Value q2_95319 = c[1]; Value T6_95320 = c[2]; 
double n3_95321 = (3.0 + double(i32((num(({ const Value t228113 = T6_95320; ({ const Value t228114[] = {Value(1.0)}; invoke(t228113, NM(61), SITE(142559), t228114, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_95324 = 0.0;
for (; (j_95324 < n3_95321); (j_95324 = (j_95324 + 1.0))) {
(void)({ const Value t228116 = K2_95318; ({ const Value t228117[] = {TX(13802), ({ Value t228118 = get(q2_95319, NM(103), SITE(142560)); add(t228118, Value(((j_95324 - (n3_95321 / 2.0)) * 1.9))); }), Value(({ Value t228119 = get(q2_95319, NM(522), SITE(142561)); (num(t228119) - (0.4 * double(i32(j_95324) & i32(1.0)))); })), made(SHAPE(2231), {Value((truthy(double(i32(j_95324) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t228120 = T6_95320; ({ const Value t228121[] = {Value((5.0 + j_95324))}; invoke(t228120, NM(61), SITE(142562), t228121, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13805), TX(13804), Value(((Jmod(j_95324, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t228122 = (num(get(K2_95318, NM(507), SITE(142563))) * 3.0); (t228122 + j_95324); }))})}; invoke(t228116, NM(1161), SITE(142564), t228117, uint32_t(4)); }); });
} }
(void)({ const Value t228123 = K2_95318; ({ const Value t228124[] = {add(add(get(q2_95319, NM(103), SITE(142565)), Value((n3_95321 * 0.95))), Value(0.6)), get(q2_95319, NM(522), SITE(142566)), ({ Obj* t228125 = object(3); copyInto(t228125, ({ const Value t228126 = K2_95318; ({ const Value t228127[] = {get(q2_95319, NM(532), SITE(142567))}; invoke(t228126, NM(578), SITE(142568), t228127, uint32_t(1)); }); })); t228125->put(NM(361), TX(490)); t228125->put(NM(370), Value((-1.0))); Value{t228125}; })}; invoke(t228123, NM(579), SITE(142569), t228124, uint32_t(3)); }); });
Value P15_95322 = ({ const Value t228128[] = {K2_95318, T6_95320}; call(G.at11_4075, undefined, t228128, uint32_t(2)); }); Value f3_95323 = ({ const Value t228129[] = {K2_95318}; call(G.near6_3195, undefined, t228129, uint32_t(1)); });
(void)({ const Value t228130 = P15_95322; ({ const Value t228131[] = {Value((n3_95321 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t228132[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_95323, undefined, t228132, uint32_t(1)); })}; invoke(t228130, NM(488), SITE(142570), t228131, uint32_t(5)); }); });
(void)({ const Value t228133 = P15_95322; ({ const Value t228134[] = {TX(13806), Value((n3_95321 + 1.5)), Value(0.9), Value(0.3), ({ const Value t228135[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_95323, undefined, t228135, uint32_t(1)); })}; invoke(t228133, NM(39), SITE(142571), t228134, uint32_t(5)); }); });
(void)({ const Value t228136 = P15_95322; ({ const Value t228137[] = {listed({listed({listed({Value((n3_95321 + 1.5)), Value(0.0)}), listed({Value((n3_95321 + 1.5)), Value(0.8)})})}), ({ const Value t228138[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95323, undefined, t228138, uint32_t(1)); }), Value(1.0)}; invoke(t228136, NM(210), SITE(142572), t228137, uint32_t(3)); }); });
return undefined;
}
// room 127588
Value w15903(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1096)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// function 127676
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95557 = c[0]; Value X_95558 = c[1]; 
double m3_95559 = ({ Value t228739 = get(K2_95557, NM(116), SITE(142896)); (num(t228739) / num(add(Value(62.0), get(K2_95557, NM(517), SITE(142897))))); }); Value P15_95560 = ({ const Value t228740[] = {K2_95557, ({ const Value t228741 = K2_95557; ({ const Value t228742[] = {X_95558, Value(62.0)}; invoke(t228741, NM(523), SITE(142898), t228742, uint32_t(2)); }); }), ({ const Value t228743 = K2_95557; ({ const Value t228744[] = {({ const Value t228745 = get(K2_95557, NM(515), SITE(142899)); ({ const Value t228746[] = {X_95558}; invoke(t228745, NM(42), SITE(142900), t228746, uint32_t(1)); }); }), Value(62.0)}; invoke(t228743, NM(524), SITE(142901), t228744, uint32_t(2)); }); }), Value(m3_95559)}; call(G.pen6_3919, undefined, t228740, uint32_t(4)); });
(void)({ const double t228747 = 0.9; set(get(K2_95557, NM(186), SITE(142902)), NM(290), Value(t228747), SITE(142903)); t228747; });
(void)f3937(K2_95557, P15_95560, 0.0, 28.0, made(SHAPE(643), {Value(1.0), TX(2499)}));
return undefined;
}
// plain_ 129274
Value f16056(Value o_96137, Value W9_96132) { 
return ({ const Value t229761 = o_96137; ({ const Value t229762[] = {Value(function(w16057, "", 2, {W9_96132}, 2))}; invoke(t229761, NM(16), SITE(143615), t229762, uint32_t(1)); }); });
}
// E_ 130075
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96264 = c[0]; Value K2_96265 = c[1]; 
return ({ const Value t229927 = K2_96265; Value t229926 = get(t229927, NM(679), SITE(143765)); if (t229926.none()) { t229926 = (less(get(K2_96265, NM(61), SITE(143768)), Value(0.02), 1) ? ({ const Value t229928[] = {({ const Value t229929[] = {sc_96264, K2_96265}; call(G.S_2_4235, undefined, t229929, uint32_t(2)); }), ({ const Value t229930[] = {sc_96264, K2_96265}; call(G.R__4233, undefined, t229930, uint32_t(2)); }), get(K2_96265, NM(61), SITE(143767))}; call(G.mixc7_4214, undefined, t229928, uint32_t(3)); }) : ({ const Value t229931[] = {sc_96264, K2_96265}; call(G.S_2_4235, undefined, t229931, uint32_t(2)); })); set(t229927, NM(679), t229926, SITE(143766)); } t229926; });
}
// constructor 131888
Value w16222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_96990 = c[0]; 
(void)({ const Value t230956 = ({ const Value t230955[] = {Value(9000.0)}; construct(Heap2_96990, t230955, uint32_t(1)); }); set(self, NM(207), t230956, SITE(144304)); t230956; });
return self;
}
// nose2 131971
Value f16240(double g_97113, double N8_97114, double y02_97115, double y12_97116, double w2_97117, Value c3_97118, double h4_97059, Value L5_97053, double near14_97061, double back6_97062, Value m3_97058, Value U2_97056, Value V5_97057) { 
double a2_97119 = (g_97113 * (h4_97059 - N8_97114)); double z_97120 = (g_97113 * h4_97059); double q2_97121 = (g_97113 * (h4_97059 - (N8_97114 * 0.42))); double y2_97122 = (y12_97116 - ((y12_97116 - y02_97115) * 0.34));
for (Walk t231119(listed({listed({Value(a2_97119), Value(q2_97121), Value(y12_97116), Value(y2_97122)}), listed({Value(q2_97121), Value(z_97120), Value(y2_97122), Value((y02_97115 + 0.5))})})); t231119.next();) { const Value t231120 = listOf(t231119.now()); Value u0_97123 = element(t231120, 0.0); Value u1_97124 = element(t231120, 1.0); Value a1_97125 = element(t231120, 2.0); Value b1_97126 = element(t231120, 3.0);
{
double lo_97127 = 1.0;
(void)({ const Value t231121 = L5_97053; ({ const Value t231122[] = {f16232(u0_97123, Value(lo_97127), Value((near14_97061 * w2_97117)), m3_97058, U2_97056, V5_97057), f16232(u1_97124, Value(lo_97127), Value((near14_97061 * w2_97117)), m3_97058, U2_97056, V5_97057), f16232(u1_97124, b1_97126, Value(((near14_97061 * w2_97117) * 0.96)), m3_97058, U2_97056, V5_97057), f16232(u0_97123, a1_97125, Value((near14_97061 * w2_97117)), m3_97058, U2_97056, V5_97057), c3_97118, Value(3.0)}; invoke(t231121, NM(767), SITE(144419), t231122, uint32_t(6)); }); });
(void)({ const Value t231123 = L5_97053; ({ const Value t231124[] = {f16232(u0_97123, a1_97125, Value((-w2_97117)), m3_97058, U2_97056, V5_97057), f16232(u0_97123, a1_97125, Value(w2_97117), m3_97058, U2_97056, V5_97057), f16232(u1_97124, b1_97126, Value((w2_97117 * 0.96)), m3_97058, U2_97056, V5_97057), f16232(u1_97124, b1_97126, Value(((-w2_97117) * 0.96)), m3_97058, U2_97056, V5_97057), f16233(c3_97118, 1.04), Value(3.0)}; invoke(t231123, NM(767), SITE(144420), t231124, uint32_t(6)); }); });
}
}
if ((back6_97062 == g_97113)) {
(void)({ const Value t231125 = L5_97053; ({ const Value t231126[] = {f16232(Value(z_97120), Value(1.0), Value((-w2_97117)), m3_97058, U2_97056, V5_97057), f16232(Value(z_97120), Value(1.0), Value(w2_97117), m3_97058, U2_97056, V5_97057), f16232(Value(z_97120), Value((y02_97115 + 0.5)), Value((w2_97117 * 0.96)), m3_97058, U2_97056, V5_97057), f16232(Value(z_97120), Value((y02_97115 + 0.5)), Value(((-w2_97117) * 0.96)), m3_97058, U2_97056, V5_97057), f16233(c3_97118, 0.82), Value(3.0)}; invoke(t231125, NM(767), SITE(144421), t231126, uint32_t(6)); }); });
}
return undefined;
}
// lettersWide 132930
Value w16258(const Call& c) { (void)c;     Value t_97207 = c[0]; Value h4_97208 = c[1]; 
return Value(((num(({ const Value t231178 = ({ Arr* t231177 = array(1); spread(t231177, t_97207); Value{t231177}; }); ({ const Value t231179[] = {Value(function(w16259, "", 2, {}, 2)), Value((-1.4))}; invoke(t231178, NM(132), SITE(144465), t231179, uint32_t(2)); }); })) * num(h4_97208)) / 6.0));
}
// lorry 133068
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97343 = c[0]; Value d_97344 = c[1]; Value c2_97345 = c[2]; Value t231353 = c[3]; if (t231353.undef()) t231353 = Value(6.0); Value people9_97346 = t231353; 
(void)({ const Value t231354 = self; ({ const Value t231355[] = {add(X_97343, Value(3.0)), d_97344}; invoke(t231354, NM(81), SITE(144567), t231355, uint32_t(2)); }); });
Value D11_97347 = add(d_97344, Value(2.2)); Value hue3_97348 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t231356 = self; ({ const Value t231357[] = {X_97343, add(X_97343, Value(5.0)), d_97344, D11_97347, Value(0.95), Value(1.15), get(G.C2_4392, NM(53), SITE(144568))}; invoke(t231356, NM(488), SITE(144569), t231357, uint32_t(7)); }); });
(void)({ const Value t231358 = self; ({ const Value t231359[] = {X_97343, add(X_97343, Value(5.0)), Value(1.15), Value(1.95), d_97344, c2_97345}; invoke(t231358, NM(568), SITE(144570), t231359, uint32_t(6)); }); });
(void)({ const Value t231360 = self; ({ const Value t231361[] = {X_97343, add(X_97343, Value(5.0)), Value(1.15), Value(1.95), D11_97347, ({ const Value t231362[] = {c2_97345, Value(0.7)}; call(G.dim10_4391, undefined, t231362, uint32_t(2)); })}; invoke(t231360, NM(568), SITE(144571), t231361, uint32_t(6)); }); });
(void)({ const Value t231363 = self; ({ const Value t231364[] = {X_97343, d_97344, D11_97347, Value(1.15), Value(1.95), ({ const Value t231365[] = {c2_97345, Value(0.8)}; call(G.dim10_4391, undefined, t231365, uint32_t(2)); })}; invoke(t231363, NM(271), SITE(144572), t231364, uint32_t(6)); }); });
{ double i_97349 = 0.0;
for (; (i_97349 < 5.0); (i_97349 = (i_97349 + 1.0))) {
{
(void)({ const Value t231367 = self; ({ const Value t231368[] = {({ Value t231369 = add(X_97343, Value(0.12)); add(t231369, Value(i_97349)); }), ({ Value t231370 = add(X_97343, Value(0.88)); add(t231370, Value(i_97349)); }), Value(1.28), Value(1.8), Value((num(d_97344) - 0.012)), element(hue3_97348, Jmod(i_97349, 3.0))}; invoke(t231367, NM(568), SITE(144573), t231368, uint32_t(6)); }); });
(void)({ const Value t231371 = self; ({ const Value t231372[] = {({ Value t231373 = add(X_97343, Value(0.5)); add(t231373, Value(i_97349)); }), Value(1.54), Value(0.18), Value((num(d_97344) - 0.02)), (truthy(double(i32(i_97349) & i32(1.0))) ? c2_97345 : ({ const Value t231374[] = {c2_97345, Value(1.25)}; call(G.dim10_4391, undefined, t231374, uint32_t(2)); }))}; invoke(t231371, NM(349), SITE(144574), t231372, uint32_t(5)); }); });
}
} }
(void)({ const Value t231375 = self; ({ const Value t231376[] = {add(X_97343, Value(5.15)), add(X_97343, Value(6.9)), d_97344, D11_97347, Value(0.6), Value(2.5), ({ const Value t231377[] = {c2_97345, Value(1.04)}; call(G.dim10_4391, undefined, t231377, uint32_t(2)); })}; invoke(t231375, NM(488), SITE(144575), t231376, uint32_t(7)); }); });
(void)({ const Value t231378 = self; ({ const Value t231379[] = {add(X_97343, Value(5.5)), add(X_97343, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_97344) - 0.015)), get(G.C2_4392, NM(228), SITE(144576))}; invoke(t231378, NM(568), SITE(144577), t231379, uint32_t(6)); }); });
(void)({ const Value t231380 = self; ({ const Value t231381[] = {add(X_97343, Value(5.15)), add(X_97343, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_97344) - 0.1)), element(hue3_97348, 0.0)}; invoke(t231380, NM(568), SITE(144578), t231381, uint32_t(6)); }); });
{ double i_97350 = 0.0;
for (; (i_97350 < 6.0); (i_97350 = (i_97350 + 1.0))) {
(void)({ const Value t231383 = self; ({ const Value t231384[] = {({ Value t231385 = add(X_97343, Value(5.3)); add(t231385, Value((i_97350 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_97344) - 0.12)), (truthy(double(i32(i_97350) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4392, NM(559), SITE(144579)))}; invoke(t231383, NM(349), SITE(144580), t231384, uint32_t(5)); }); });
} }
(void)({ const Value t231386 = self; ({ const Value t231387[] = {add(X_97343, Value(6.9)), add(d_97344, Value(0.1)), Value((num(D11_97347) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4392, NM(228), SITE(144581))}; invoke(t231386, NM(271), SITE(144582), t231387, uint32_t(6)); }); });
(void)({ const Value t231388 = self; ({ const Value t231389[] = {listed({add(X_97343, Value(1.1)), add(X_97343, Value(5.9))}), Value((num(d_97344) - 0.03)), Value(0.5)}; invoke(t231388, NM(1564), SITE(144583), t231389, uint32_t(3)); }); });
{ double i_97351 = 0.0;
for (; less(Value(i_97351), people9_97346, 0); (i_97351 = (i_97351 + 1.0))) {
(void)({ const Value t231391 = self; ({ const Value t231392[] = {({ Value t231393 = add(X_97343, Value(0.35)); add(t231393, Value((Jmod(i_97351, 6.0) * 0.82))); }), ({ Value t231394 = add(d_97344, Value(0.45)); add(t231394, Value(((i_97351 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t231391, NM(1785), SITE(144584), t231392, uint32_t(3)); }); });
} }
return undefined;
}
// function 134429
Value w16407(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value a2_98194 = c[0]; 
(void)({ const Value t233627 = K2_98132; ({ const Value t233628[] = {add(a2_98194, Value(4.0)), Value(3.8), ({ const Value t233629 = K2_98132; ({ const Value t233630[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t233629, NM(1137), SITE(145639), t233630, uint32_t(1)); }); })}; invoke(t233627, NM(2963), SITE(145640), t233628, uint32_t(3)); }); });
(void)({ const Value t233631 = K2_98132; ({ const Value t233632[] = {Value((num(a2_98194) - 0.1)), add(a2_98194, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_4392, NM(53), SITE(145641))}; invoke(t233631, NM(488), SITE(145642), t233632, uint32_t(7)); }); });
(void)({ const Value t233633 = K2_98132; ({ const Value t233634[] = {listed({add(a2_98194, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t233633, NM(1564), SITE(145643), t233634, uint32_t(3)); }); });
{ double i_98195 = 0.0;
for (; (i_98195 < 5.0); (i_98195 = (i_98195 + 1.0))) {
(void)({ const Value t233636 = K2_98132; ({ const Value t233637[] = {({ Value t233638 = add(a2_98194, Value(0.3)); add(t233638, Value((i_98195 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t233636, NM(1785), SITE(145644), t233637, uint32_t(4)); }); });
} }
(void)({ const Value t233639 = K2_98132; ({ const Value t233640[] = {add(a2_98194, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t233639, NM(1785), SITE(145645), t233640, uint32_t(4)); }); });
return undefined;
}
// africa 135846
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98427 = c[0]; 
return ({ Arr* t234105 = array(2); spread(t234105, (truthy(get(R6_98427, NM(1675), SITE(145949))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t234105, (truthy(get(R6_98427, NM(1703), SITE(145950))) ? G.FARS_4472 : Value(array()))); Value{t234105}; });
}
// function 136325
Value w16536(const Call& c) { (void)c;     Value p_98811 = c[0]; Value q2_98812 = c[1]; 
return Value(({ Value t234832 = get(p_98811, NM(60), SITE(146518)); (num(t234832) - num(get(q2_98812, NM(60), SITE(146519)))); }));
}
// function 136509
Value w16581(const Call& c) { (void)c;     Value p_99040 = c[0]; 
return element(p_99040, 0.0);
}
// crane 136829
Value w16657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99480 = c[0]; Value h4_99481 = c[1]; Value Q6_99482 = c[2]; Value l_99483 = c[3]; const Value t235810 = c[4]; needObject(t235810); Value z_99484 = get(t235810, NM(522), SITE(147000)); Value H7_99485 = get(t235810, NM(552), SITE(147001)); Value a2_99486 = c[5]; Value b_99487 = c[6]; 
const Value t235811 = k_99480; needObject(t235811); Value L5_99488 = get(t235811, NM(207), SITE(147002)); Value F6_99489 = get(t235811, NM(514), SITE(147003)); Value pt_99490 = get(t235811, NM(3444), SITE(147004)); Value band7_99491 = get(t235811, NM(417), SITE(147005)); Value sc_99492 = get(t235811, NM(1254), SITE(147006)); Value o_99493 = Value(function(w16658, "o", 1, {Q6_99482, z_99484, self}, 2)); Value st6_99494 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at19_99495 = Value(function(w16659, "at19", 3, {pt_99490}, 2)); Value m3_99496 = ({ const Value t235812 = l_99483; ({ const Value t235813[] = {Value(function(w16660, "", 1, {h4_99481}, 2))}; invoke(t235812, NM(70), SITE(147007), t235813, uint32_t(1)); }); });
if (less(lengthOf(m3_99496, SITE(147008)), Value(2.0), 0)) {
return undefined;
}
double e_99497 = (less(H7_99485, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t235814[] = {m3_99496, Value(function(w16661, "", 1, {o_99493, Value(e_99497)}, 2)), Value((num(H7_99485) - e_99497)), Value(function(w16662, "", 1, {o_99493, Value(e_99497)}, 2)), add(H7_99485, Value(e_99497)), st6_99494, get(self, NM(3449), SITE(147009))}; call(band7_99491, undefined, t235814, uint32_t(7)); });
(void)({ const Value t235815[] = {m3_99496, Value(function(w16663, "", 1, {o_99493, Value(e_99497)}, 2)), Value((num(H7_99485) - e_99497)), Value(function(w16664, "", 1, {o_99493, Value(e_99497)}, 2)), add(H7_99485, Value(e_99497)), st6_99494, get(self, NM(3449), SITE(147010))}; call(band7_99491, undefined, t235815, uint32_t(7)); });
(void)({ const Value t235816[] = {m3_99496, Value(function(w16665, "", 1, {o_99493, Value(e_99497)}, 2)), Value((num(H7_99485) - e_99497)), Value(function(w16666, "", 1, {o_99493, Value(e_99497)}, 2)), Value((num(H7_99485) - e_99497)), ({ const Value t235817[] = {st6_99494, Value(0.5)}; call(G.dim12_4489, undefined, t235817, uint32_t(2)); }), get(self, NM(3449), SITE(147011))}; call(band7_99491, undefined, t235816, uint32_t(7)); });
{ double s2_99509 = (std::ceil((num(a2_99486) / 64.0)) * 64.0);
for (; less(Value(s2_99509), b_99487, 0); (void)(s2_99509 = (s2_99509 + 64.0))) {
if ((({ double t235819 = s2_99509; less(Value(t235819), add(get(h4_99481, NM(60), SITE(147012)), Value(26.0)), 1); }) && ({ double t235820 = s2_99509; (t235820 < (num(get(h4_99481, NM(129), SITE(147013))) - 26.0)); }))) {
(void)({ const Value t235821 = sc_99492; ({ const Value t235822[] = {L5_99488, ({ const Value t235823[] = {Value(s2_99509)}; call(F6_99489, undefined, t235823, uint32_t(1)); }), at19_99495, ({ const Value t235824[] = {({ const Value t235825[] = {Value(s2_99509)}; call(F6_99489, undefined, t235825, uint32_t(1)); })}; call(o_99493, undefined, t235824, uint32_t(1)); }), Value((e_99497 * 1.5)), H7_99485, Value((e_99497 * 1.5)), st6_99494, Value((-0.4)), get(self, NM(3449), SITE(147014))}; invoke(t235821, NM(766), SITE(147015), t235822, uint32_t(10)); }); });
}
} }
{ double i_99510 = std::floor((num(a2_99486) / 230.0));
for (; less(Value(((i_99510 + 0.5) * 230.0)), b_99487, 0); (i_99510 = (i_99510 + 1.0))) {
{
double s2_99511 = ({ double t235828 = ((i_99510 + 0.5) * 230.0); (t235828 + (74.0 * std::sin((num(({ const Value t235827[] = {get(Q6_99482, NM(516), SITE(147016)), Value(7670.0), Value(double(i32(num(z_99484)) | i32(0.0))), Value(i_99510)}; call(G.hash_268, undefined, t235827, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_99511), a2_99486, 0) || less(Value(s2_99511), b_99487, 3)) || less(Value(s2_99511), add(get(h4_99481, NM(60), SITE(147017)), Value(30.0)), 0)) || (s2_99511 > (num(get(h4_99481, NM(129), SITE(147018))) - 30.0)))) {
continue;
}
Value p_99512 = ({ const Value t235829[] = {Value(s2_99511)}; call(F6_99489, undefined, t235829, uint32_t(1)); }); double dn_99513 = (num(H7_99485) * (0.35 + (0.3 * num(({ const Value t235830[] = {get(Q6_99482, NM(516), SITE(147019)), Value(7671.0), Value(i_99510)}; call(G.hash_268, undefined, t235830, uint32_t(3)); })))));
(void)({ const Value t235831 = sc_99492; ({ const Value t235832[] = {L5_99488, p_99512, at19_99495, ({ const Value t235833[] = {p_99512}; call(o_99493, undefined, t235833, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H7_99485) - 1.4)), get(self, NM(3449), SITE(147020))}; invoke(t235831, NM(766), SITE(147021), t235832, uint32_t(10)); }); });
for (Walk t235834(listed({Value((-2.0)), Value(2.0)})); t235834.next();) { Value q2_99514 = t235834.now();
(void)({ const Value t235835 = sc_99492; ({ const Value t235836[] = {L5_99488, p_99512, at19_99495, add(({ const Value t235837[] = {p_99512}; call(o_99493, undefined, t235837, uint32_t(1)); }), q2_99514), Value(0.16), Value(dn_99513), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H7_99485) - 1.4) - dn_99513)), get(self, NM(3449), SITE(147022))}; invoke(t235835, NM(766), SITE(147023), t235836, uint32_t(10)); }); });
}
(void)({ const Value t235838 = sc_99492; ({ const Value t235839[] = {L5_99488, p_99512, at19_99495, ({ const Value t235840[] = {p_99512}; call(o_99493, undefined, t235840, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t235841 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t235841, Jmod(std::fabs(i_99510), 3.0)); }), Value(((num(H7_99485) - 4.2) - dn_99513)), get(self, NM(3449), SITE(147024))}; invoke(t235838, NM(766), SITE(147025), t235839, uint32_t(10)); }); });
}
} }
return undefined;
}
// F6 137330
Value f16765(Value s2_99986, Value sc_99973, Value out10_99974) { 
return ({ const Value t236556 = sc_99973; ({ const Value t236557[] = {s2_99986, out10_99974}; invoke(t236556, NM(178), SITE(147691), t236557, uint32_t(2)); }); });
}
// function 137338
Value w16770(const Call& c) { (void)c;      
return Value((-8.2));
}
// canopy 138804
Value w16834(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4641;
}
// function 138975
Value w16858(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100253 = c.fn->held_()[0]; const Value Q6_100252 = c.fn->held_()[1]; const Value dt_100247 = c.fn->held_()[2];  Value i_100261 = c[0]; 
return ({ const Value t236957[] = {element(get(P15_100253, NM(140), SITE(148003)), i_100261), element(get(Q6_100252, NM(140), SITE(148004)), i_100261), Value(f16856(11.0, dt_100247))}; call(G.mix9_4554, undefined, t236957, uint32_t(3)); });
}
// mild 141231
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100579 = c[0]; Value d_100580 = c[1]; Value h4_100581 = c[2]; 
Value m3_100582 = get(get(self, NM(4), SITE(148646)), NM(457), SITE(148647)); double k_100583 = (1.0 - num(({ const Value t237835[] = {Value(({ double t237837 = ((num(get(m3_100582, NM(103), SITE(148648))) - 60.0) - num(X_100579)); Jmax(Jmax(t237837, (({ double t237836 = (num(X_100579) - num(get(m3_100582, NM(103), SITE(148649)))); (t237836 - num(get(m3_100582, NM(101), SITE(148650)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t237835, uint32_t(3)); })));
if ((k_100583 <= 0.0)) {
return h4_100581;
}
Value H7_100584 = ({ const Value t237838 = get(self, NM(4), SITE(148651)); ({ const Value t237839[] = {X_100579}; invoke(t237838, NM(42), SITE(148652), t237839, uint32_t(1)); }); });
if (truthy(({ Value t237841; t237841 = ({ const Value t237842 = get(get(self, NM(4), SITE(148653)), NM(1903), SITE(148654)); if (t237842.none()) goto L237840; get(t237842, NM(491), SITE(148655)); }); L237840: t237841; }))) {
return ({ const Value t237843[] = {h4_100581, Value((num(H7_100584) - 0.5)), Value((k_100583 * (1.0 - num(({ const Value t237844[] = {d_100580, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t237844, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t237843, uint32_t(3)); });
}
double r4_100585 = ({ double t237845 = (Jmax(0.0, (num(d_100580) - 14.0)) * 0.045); (t237845 + (Jmax(0.0, (num(d_100580) - 130.0)) * 0.22)); });
return ({ const Value t237846[] = {h4_100581, ({ const Value t237847[] = {h4_100581, Value(((num(H7_100584) - r4_100585) - 0.06)), add(H7_100584, Value(r4_100585))}; call(G.clamp4_264, undefined, t237847, uint32_t(3)); }), Value(k_100583)}; call(G.mix3_265, undefined, t237846, uint32_t(3)); });
}
// both2 141684
Value w17004(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100969 = c.fn->held_()[0]; const Value t_100971 = c.fn->held_()[1]; const Value b_100970 = c.fn->held_()[2];  Value k_100982 = c[0]; 
Value p_100983 = ({ const Value t238646 = self; ({ const Value t238647[] = {element(element(get(get(self, NM(104), SITE(149243)), NM(619), SITE(149244)), a2_100969), k_100982)}; invoke(t238646, NM(219), SITE(149245), t238647, uint32_t(1)); }); }); Value q2_100984 = ((less(t_100971, Value(0.002), 1) && !equal(a2_100969, b_100970)) ? ({ const Value t238648 = self; ({ const Value t238649[] = {element(element(get(get(self, NM(104), SITE(149246)), NM(619), SITE(149247)), b_100970), k_100982)}; invoke(t238648, NM(219), SITE(149248), t238649, uint32_t(1)); }); }) : p_100983);
return (truthy(({ const Value t238652 = p_100983; !truthy(t238652) ? t238652 : q2_100984; })) ? ({ const Value t238650[] = {p_100983, q2_100984, t_100971}; call(G.mixc12_4711, undefined, t238650, uint32_t(3)); }) : ({ const Value t238651 = p_100983; truthy(t238651) ? t238651 : q2_100984; }));
}
// function 141818
Value w17027(const Call& c) { (void)c;     Value i_101145 = c[0]; 
return Value((equal(get(i_101145, NM(83), SITE(149791)), TX(54)) || (equal(get(i_101145, NM(83), SITE(149792)), TX(55)) && ({ Value t239268 = get(i_101145, NM(516), SITE(149793)); !equal(t239268, ({ 0.0; undefined; })); }))));
}
// sow 142185
Value w17102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101429 = c[0]; Value S44_101430 = c[1]; 
Value list5_101431 = get(out10_101429, NM(100), SITE(150120));
(void)({ const Value t239549 = self; ({ const Value t239550[] = {out10_101429, S44_101430, made(SHAPE(2321), {({ const Value t239551 = list5_101431; ({ const Value t239552[] = {Value(function(w17103, "", 1, {}, 2))}; invoke(t239551, NM(70), SITE(150121), t239552, uint32_t(1)); }); }), ({ const Value t239553 = list5_101431; ({ const Value t239554[] = {Value(function(w17104, "", 1, {}, 2))}; invoke(t239553, NM(70), SITE(150122), t239554, uint32_t(1)); }); }), ({ const Value t239555 = list5_101431; ({ const Value t239556[] = {Value(function(w17105, "", 1, {}, 2))}; invoke(t239555, NM(70), SITE(150123), t239556, uint32_t(1)); }); }), ({ const Value t239557 = list5_101431; ({ const Value t239558[] = {Value(function(w17106, "", 1, {}, 2))}; invoke(t239557, NM(70), SITE(150124), t239558, uint32_t(1)); }); })})}; invoke(t239549, NM(3436), SITE(150125), t239550, uint32_t(3)); }); });
return undefined;
}
// signSpot 142306
Value w17118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101503 = c[0]; Value p_101504 = c[1]; Value x02_101505 = c[2]; Value off3_101506 = c[3]; Value out10_101507 = c[4]; 
Value st6_101508 = ({ const bool t239741 = ({ Value t239738 = get(p_101504, NM(774), SITE(150284)); less(t239738, add(get(p_101504, NM(770), SITE(150285)), Value(0.3)), 1); }); !t239741 ? Value(t239741) : ({ const Value t239739 = get(out10_101507, NM(100), SITE(150286)); ({ const Value t239740[] = {Value(function(w17119, "", 1, {X_101503}, 2))}; invoke(t239739, NM(208), SITE(150287), t239740, uint32_t(1)); }); }); }); Value a2_101509 = add(get(p_101504, NM(770), SITE(150288)), Value(0.85)); double b_101510 = (truthy(st6_101508) ? ((({ Value t239743 = ({ const Value t239742[] = {Value((num(X_101503) - num(get(st6_101508, NM(103), SITE(150289)))))}; call(G.slip_1428, undefined, t239742, uint32_t(1)); }); (num(t239743) * num(get(G.YARD_1743, NM(811), SITE(150290)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t239744 = st6_101508; !truthy(t239744) ? t239744 : Value(less(Value(b_101510), a2_101509, 1)); })) ? Jmax(num(a2_101509), Jmin(b_101510, (5.1 + Jmax(0.0, ((-num(x02_101505)) - 0.8))))) : (num(add(get(p_101504, NM(774), SITE(150291)), off3_101506)) - num(x02_101505))));
}
// function 142944
Value w17232(const Call& c) { (void)c;   const Value w_102118 = c.fn->held_()[0]; const Value X2_102167 = c.fn->held_()[1]; const Value H8_102170 = c.fn->held_()[2];  Value x_102175 = c[0]; 
return Value((num(({ const Value t241319 = w_102118; ({ const Value t241320[] = {add(X2_102167, x_102175)}; invoke(t241319, NM(42), SITE(151858), t241320, uint32_t(1)); }); })) - num(H8_102170)));
}
// at19 143342
Value f17273(Value o3_102598, Value y_102599, Value p_102591, Value out10_102549) { Globals& G = *now_; 
Value v_102600 = ({ const Value t241872[] = {p_102591, o3_102598}; call(G.lay3_4171, undefined, t241872, uint32_t(2)); });
return listed({({ Value t241873 = get(p_102591, NM(7), SITE(152431)); add(t241873, element(v_102600, 0.0)); }), add(Value(({ Value t241874 = get(p_102591, NM(552), SITE(152432)); (num(t241874) - num(get(out10_102549, NM(8), SITE(152433)))); })), y_102599), ({ Value t241875 = get(p_102591, NM(522), SITE(152434)); add(t241875, element(v_102600, 1.0)); })});
}
// function 143666
Value w17303(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102748 = c[0]; 
return Value((!equal(t2_102748, ({ Value t242332; t242332 = ({ const Value t242333 = element(get(self, NM(152), SITE(152956)), 0.0); if (t242333.none()) goto L242331; get(t242333, NM(174), SITE(152957)); }); L242331: t242332; })) && !equal(t2_102748, ({ Value t242335; t242335 = ({ const Value t242336 = element(get(self, NM(152), SITE(152958)), 1.0); if (t242336.none()) goto L242334; get(t242336, NM(174), SITE(152959)); }); L242334: t242335; }))));
}
// aero 145509
Value w17419(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103213 = c[0]; const Value t243339 = c[1]; needObject(t243339); Value len3_103214 = get(t243339, NM(85), SITE(153745)); Value top3_103215 = get(t243339, NM(13), SITE(153746)); Value tail4_103216 = c[2]; 
double z_103217 = (num(len3_103214) - 6.0); double y_103218 = 79.0;
(void)({ top3_103215; undefined; });
(void)({ const Value t243340 = s2_103213; ({ const Value t243341[] = {listed({listed({Value(0.0), Value(y_103218), Value((z_103217 - 14.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 12.0))})}), Value(24.0), TX(568), made(SHAPE(1117), {Value(18.0)})}; invoke(t243340, NM(961), SITE(153747), t243341, uint32_t(4)); }); });
(void)({ const Value t243342 = s2_103213; ({ const Value t243343[] = {listed({listed({Value(0.0), Value(y_103218), Value((z_103217 + 10.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 22.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 42.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1117), {Value(16.0)})}; invoke(t243342, NM(961), SITE(153748), t243343, uint32_t(4)); }); });
(void)({ const Value t243344 = s2_103213; ({ const Value t243345[] = {listed({listed({Value(0.0), Value(y_103218), Value((z_103217 + 44.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1117), {Value(10.0)})}; invoke(t243344, NM(961), SITE(153749), t243345, uint32_t(4)); }); });
{ double q2_103223 = 0.0;
for (; (q2_103223 < 9.0); (q2_103223 = (q2_103223 + 1.0))) {
{
double a2_103224 = (({ double t243347 = q2_103223; (t243347 * G.TAU60_4769); }) / 9.0); Value D11_103225 = listed({Value(std::sin(a2_103224)), Value(std::cos(a2_103224)), Value(0.0)}); Value X_103226 = listed({Value(std::cos(a2_103224)), Value((-std::sin(a2_103224))), Value(0.0)});
(void)({ const Value t243348 = s2_103213; ({ const Value t243349[] = {listed({f17420(20.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217), f17420(46.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217)}), Value(10.6), TX(13930), made(SHAPE(2368), {Value(10.0), Value(true), Value(false)})}; invoke(t243348, NM(961), SITE(153750), t243349, uint32_t(4)); }); });
(void)({ const Value t243350 = s2_103213; ({ const Value t243351[] = {listed({f17420(45.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217), f17420(52.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217), f17420(61.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1117), {Value(10.0)})}; invoke(t243350, NM(961), SITE(153751), t243351, uint32_t(4)); }); });
for (Walk t243352(listed({Value((-1.0)), Value(1.0)})); t243352.next();) { Value e_103233 = t243352.now();
{
(void)({ const Value t243353 = s2_103213; ({ const Value t243354[] = {listed({f17420(18.0, (num(e_103233) * 3.5), 15.0, D11_103225, X_103226, y_103218, z_103217), f17420(60.0, (num(e_103233) * 8.0), 9.0, D11_103225, X_103226, y_103218, z_103217)}), Value(1.1), TX(13931), made(SHAPE(1117), {Value(5.0)})}; invoke(t243353, NM(961), SITE(153752), t243354, uint32_t(4)); }); });
(void)({ const Value t243355 = s2_103213; ({ const Value t243356[] = {listed({f17420(58.0, (num(e_103233) * 8.0), 3.0, D11_103225, X_103226, y_103218, z_103217), f17420(66.0, (num(e_103233) * 8.0), 3.0, D11_103225, X_103226, y_103218, z_103217)}), Value(3.8), TX(13931), made(SHAPE(1117), {Value(7.0)})}; invoke(t243355, NM(961), SITE(153753), t243356, uint32_t(4)); }); });
}
}
(void)({ const Value t243357 = s2_103213; ({ const Value t243358[] = {listed({f17420(19.0, 11.0, (-8.0), D11_103225, X_103226, y_103218, z_103217), f17420(36.0, 14.0, (-13.0), D11_103225, X_103226, y_103218, z_103217), f17420(52.0, 9.0, (-11.0), D11_103225, X_103226, y_103218, z_103217)}), Value(2.7), TX(1956), made(SHAPE(2369), {Value(6.0), Value(false)})}; invoke(t243357, NM(961), SITE(153754), t243358, uint32_t(4)); }); });
}
} }
Value r0_103219 = ({ const Value t243359[] = {Value(0.14), tail4_103216}; call(G.at13_4777, undefined, t243359, uint32_t(2)); }); Value r12_103220 = ({ const Value t243360[] = {Value(1.18), tail4_103216}; call(G.at13_4777, undefined, t243360, uint32_t(2)); }); double n3_103221 = 6.0; Value L5_103222 = ({ const Value t243361 = global(NM(122), SITE(153755)); ({ const Value t243362[] = {made(SHAPE(6), {Value((n3_103221 + 1.0))}), Value(function(w17422, "", 2, {Value(n3_103221), r0_103219, r12_103220}, 2))}; invoke(t243361, NM(123), SITE(153756), t243362, uint32_t(2)); }); });
(void)({ const Value t243363 = s2_103213; ({ const Value t243364[] = {L5_103222, TX(120)}; invoke(t243363, NM(3567), SITE(153757), t243364, uint32_t(2)); }); });
for (Walk t243365(listed({Value(0.36), Value(0.96)})); t243365.next();) { Value x_103238 = t243365.now();
{
Value Z7_103239 = ({ const Value t243366[] = {x_103238, tail4_103216}; call(G.at13_4777, undefined, t243366, uint32_t(2)); }); double h4_103240 = 153.6;
(void)({ const Value t243367 = s2_103213; ({ const Value t243368[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_103239}), listed({Value((-52.0)), Value(147.0), Z7_103239}), listed({Value((-24.0)), Value(h4_103240), Z7_103239}), listed({Value(24.0), Value(h4_103240), Z7_103239}), listed({Value(52.0), Value(147.0), Z7_103239}), listed({Value(74.0), Value(118.0), Z7_103239})}), Value(0.8), TX(13932), made(SHAPE(1117), {Value(5.0)})}; invoke(t243367, NM(961), SITE(153758), t243368, uint32_t(4)); }); });
}
}
return undefined;
}
// tell 145828
Value w17456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_103355 = c[0]; 
Value T6_103356 = ({ const Value t243635 = self; Value t243634 = get(t243635, NM(2334), SITE(154022)); if (!truthy(t243634)) { t243634 = construct(global(NM(653), SITE(154024)), nullptr, uint32_t(0)); set(t243635, NM(2334), t243634, SITE(154023)); } t243634; }); Value seen4_103357 = construct(global(NM(306), SITE(154025)), nullptr, uint32_t(0));
for (Walk t243636(listed({TX(1129), TX(4836), TX(2057)})); t243636.next();) { Value map_103360 = t243636.now();
for (Walk t243637(element(sc_103355, map_103360)); t243637.next();) { const Value t243638 = listOf(t243637.now()); Value k_103361 = element(t243638, 0.0); Value q2_103362 = element(t243638, 1.0);
{
Value key7_103363 = add(map_103360, k_103361);
(void)({ const Value t243639 = seen4_103357; ({ const Value t243640[] = {key7_103363}; invoke(t243639, NM(307), SITE(154026), t243640, uint32_t(1)); }); });
Box* e_103364 = box(({ const Value t243641 = T6_103356; ({ const Value t243642[] = {key7_103363}; invoke(t243641, NM(75), SITE(154027), t243642, uint32_t(1)); }); }));
if ((!truthy(e_103364->v) || !equal(get(e_103364->v, NM(779), SITE(154028)), q2_103362))) {
{
(void)({ const Value t243643 = T6_103356; ({ const Value t243644[] = {key7_103363, (e_103364->v = made(SHAPE(2374), {q2_103362, map_103360, k_103361, construct(global(NM(653), SITE(154029)), nullptr, uint32_t(0))}))}; invoke(t243643, NM(76), SITE(154030), t243644, uint32_t(2)); }); });
(void)({ const Value t243645 = self; ({ const Value t243646[] = {TX(13941), get(self, NM(1974), SITE(154031)), map_103360, k_103361, made(SHAPE(2375), {get(q2_103362, NM(103), SITE(154032)), get(q2_103362, NM(85), SITE(154033)), get(q2_103362, NM(7), SITE(154034)), get(q2_103362, NM(8), SITE(154035)), get(q2_103362, NM(522), SITE(154036)), f17457(get(q2_103362, NM(104), SITE(154037))), f17457(get(q2_103362, NM(670), SITE(154038))), f17457(get(q2_103362, NM(2633), SITE(154039))), f17457(get(q2_103362, NM(475), SITE(154040))), ({ const Value t243647 = get(q2_103362, NM(819), SITE(154041)); truthy(t243647) ? t243647 : Value(0.0); }), ({ const Value t243648 = get(q2_103362, NM(424), SITE(154042)); truthy(t243648) ? t243648 : Value(0.0); }), ({ const Value t243649 = get(q2_103362, NM(1986), SITE(154043)); truthy(t243649) ? t243649 : Value(0.0); }), f17457(get(q2_103362, NM(1816), SITE(154044))), lengthOf(({ const Value t243650 = get(q2_103362, NM(637), SITE(154045)); ({ const Value t243651[] = {Value(function(w17458, "", 1, {self}, 2))}; invoke(t243650, NM(70), SITE(154046), t243651, uint32_t(1)); }); }), SITE(154047)), ({ const Value t243652 = get(q2_103362, NM(197), SITE(154048)); truthy(t243652) ? t243652 : Value(array()); }), ({ const Value t243653 = get(q2_103362, NM(1098), SITE(154049)); truthy(t243653) ? t243653 : Value(array()); }), ({ const Value t243654 = get(q2_103362, NM(2948), SITE(154050)); truthy(t243654) ? t243654 : Value(array()); }), ({ const Value t243656 = ({ const Value t243655 = get(q2_103362, NM(3515), SITE(154051)); truthy(t243655) ? t243655 : Value(array()); }); ({ const Value t243657[] = {Value(function(w17459, "", 1, {}, 2))}; invoke(t243656, NM(16), SITE(154052), t243657, uint32_t(1)); }); })})}; invoke(t243645, NM(1182), SITE(154053), t243646, uint32_t(5)); }); });
}
}
if (((((equal(map_103360, TX(1129)) && !truthy(get(e_103364->v, NM(137), SITE(154054)))) && !truthy(({ const Value t243658 = seen4_103357; ({ const Value t243659[] = {TX(13942)}; invoke(t243658, NM(84), SITE(154055), t243659, uint32_t(1)); }); }))) && ({ Value t243660 = get(q2_103362, NM(103), SITE(154056)); less(t243660, Value((num(get(get(self, NM(779), SITE(154057)), NM(103), SITE(154058))) - 250.0)), 1); })) && ({ Value t243661 = get(q2_103362, NM(103), SITE(154059)); less(t243661, add(get(get(self, NM(779), SITE(154060)), NM(103), SITE(154061)), Value(600.0)), 0); }))) {
{
(void)({ const bool t243662 = true; set(e_103364->v, NM(137), Value(t243662), SITE(154062)); t243662; });
(void)({ const Value t243663 = seen4_103357; ({ const Value t243664[] = {TX(13942)}; invoke(t243663, NM(307), SITE(154063), t243664, uint32_t(1)); }); });
(void)({ const Value t243665 = self; ({ const Value t243666[] = {TX(13942), get(self, NM(1974), SITE(154064)), k_103361, f818(sc_103355, q2_103362), ({ const Value t243667 = get(q2_103362, NM(2947), SITE(154065)); truthy(t243667) ? t243667 : Value(array()); })}; invoke(t243665, NM(1182), SITE(154066), t243666, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243668 = get(q2_103362, NM(1064), SITE(154067)); !truthy(t243668) ? t243668 : Value(!truthy(get(e_103364->v, NM(1064), SITE(154068)))); }))) {
{
(void)({ const bool t243669 = true; set(e_103364->v, NM(1064), Value(t243669), SITE(154069)); t243669; });
(void)({ const Value t243670 = self; ({ const Value t243671[] = {TX(5328), get(self, NM(1974), SITE(154070)), k_103361, f17457(get(q2_103362, NM(1064), SITE(154071))), f17457(get(get(sc_103355, NM(1064), SITE(154072)), NM(1442), SITE(154073)))}; invoke(t243670, NM(1182), SITE(154074), t243671, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243672 = get(q2_103362, NM(54), SITE(154075)); !truthy(t243672) ? t243672 : Value(!truthy(get(e_103364->v, NM(54), SITE(154076)))); }))) {
{
(void)({ const bool t243673 = true; set(e_103364->v, NM(54), Value(t243673), SITE(154077)); t243673; });
(void)({ const Value t243674 = self; ({ const Value t243675[] = {TX(27), get(self, NM(1974), SITE(154078)), k_103361, f17457(get(q2_103362, NM(54), SITE(154079))), f17457(get(sc_103355, NM(3475), SITE(154080)))}; invoke(t243674, NM(1182), SITE(154081), t243675, uint32_t(5)); }); });
}
}
(void)({ const Value t243676 = get(q2_103362, NM(637), SITE(154082)); ({ const Value t243677[] = {Value(function(w17460, "", 2, {Value(reinterpret_cast<uint64_t>(e_103364), 0), map_103360, k_103361, sc_103355, q2_103362, self}, 2))}; invoke(t243676, NM(21), SITE(154083), t243677, uint32_t(1)); }); });
}
}
}
for (Walk t243678(get(sc_103355, NM(696), SITE(154084))); t243678.next();) { const Value t243679 = listOf(t243678.now()); Value k_103370 = element(t243679, 0.0); Value q2_103371 = element(t243679, 1.0);
{
Value key7_103372 = add(TX(2689), k_103370); Value c2_103373 = get(q2_103371, NM(778), SITE(154085));
if (!truthy(c2_103373)) {
continue;
}
(void)({ const Value t243680 = seen4_103357; ({ const Value t243681[] = {key7_103372}; invoke(t243680, NM(307), SITE(154086), t243681, uint32_t(1)); }); });
if (!equal(({ Value t243683; t243683 = ({ const Value t243686 = ({ const Value t243684 = T6_103356; ({ const Value t243685[] = {key7_103372}; invoke(t243684, NM(75), SITE(154087), t243685, uint32_t(1)); }); }); if (t243686.none()) goto L243682; get(t243686, NM(186), SITE(154088)); }); L243682: t243683; }), c2_103373)) {
{
(void)({ const Value t243687 = T6_103356; ({ const Value t243688[] = {key7_103372, made(SHAPE(2376), {c2_103373, TX(2689), k_103370})}; invoke(t243687, NM(76), SITE(154089), t243688, uint32_t(2)); }); });
(void)({ const Value t243689 = self; ({ const Value t243690[] = {TX(13943), get(self, NM(1974), SITE(154090)), k_103370, made(SHAPE(2377), {get(q2_103371, NM(481), SITE(154091)), get(q2_103371, NM(522), SITE(154092)), get(q2_103371, NM(552), SITE(154093)), get(q2_103371, NM(212), SITE(154094)), get(c2_103373, NM(321), SITE(154095)), get(c2_103373, NM(322), SITE(154096)), get(c2_103373, NM(368), SITE(154097)), get(c2_103373, NM(369), SITE(154098)), get(get(c2_103373, NM(174), SITE(154099)), NM(80), SITE(154100)), get(c2_103373, NM(66), SITE(154101)), get(q2_103371, NM(1194), SITE(154102)), f17457(get(q2_103371, NM(688), SITE(154103))), f17457(get(q2_103371, NM(302), SITE(154104)))})}; invoke(t243689, NM(1182), SITE(154105), t243690, uint32_t(4)); }); });
}
}
}
}
for (Walk t243691(T6_103356); t243691.next();) { const Value t243692 = listOf(t243691.now()); Value key7_103374 = element(t243692, 0.0); Value e_103375 = element(t243692, 1.0);
if (!truthy(({ const Value t243693 = seen4_103357; ({ const Value t243694[] = {key7_103374}; invoke(t243693, NM(84), SITE(154106), t243694, uint32_t(1)); }); }))) {
{
(void)({ const Value t243695 = T6_103356; ({ const Value t243696[] = {key7_103374}; invoke(t243695, NM(115), SITE(154107), t243696, uint32_t(1)); }); });
(void)({ const Value t243697 = self; ({ const Value t243698[] = {TX(13944), get(self, NM(1974), SITE(154108)), get(e_103375, NM(16), SITE(154109)), get(e_103375, NM(152), SITE(154110))}; invoke(t243697, NM(1182), SITE(154111), t243698, uint32_t(4)); }); });
}
}
}
(void)({ const Value t243699 = get(self, NM(537), SITE(154112)); invoke(t243699, NM(172), SITE(154113), nullptr, uint32_t(0)); });
return undefined;
}
// Ride 146261
Value w17504(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5131;
}
// function 146535
Value w17539(const Call& c) { (void)c;   const Value k_103651 = c.fn->held_()[0];  Value v_103652 = c[0]; 
return Value(Jmin(255.0, (num(v_103652) * num(k_103651))));
}
// rooms 146836
Value w17578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103907 = get(get(self, NM(1510), SITE(155304)), NM(1313), SITE(155305)); Value w_103908 = get(self, NM(4), SITE(155306)); Value v_103909 = get(self, NM(1199), SITE(155307));
Box* n3_103910 = box(Value(0.0));

for (Walk t245023(get(self, NM(100), SITE(155308))); t245023.next();) { Value q2_103919 = t245023.now();
{
Value S44_103920 = ({ const Value t245024[] = {w_103908, q2_103919}; call(G.lockState_3621, undefined, t245024, uint32_t(2)); }); double jr_103921 = ((30.0 - num(({ const Value t245025[] = {({ const Value t245026 = w_103908; ({ const Value t245027[] = {get(q2_103919, NM(60), SITE(155309))}; invoke(t245026, NM(661), SITE(155310), t245027, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t245025, uint32_t(1)); }))) + 1.14); double jl_103922 = (-8.13);
{ Value i_103923 = get(q2_103919, NM(1719), SITE(155311));
for (; truthy(({ const double t245029 = num(i_103923); i_103923 = Value((t245029 - 1.0)); t245029; })); ) {
{
Value a2_103924 = add(({ Value t245030 = get(q2_103919, NM(1718), SITE(155312)); element(t245030, i_103923); }), Value(0.62)); double b_103925 = (num(({ Value t245031 = get(q2_103919, NM(1718), SITE(155313)); element(t245031, add(i_103923, Value(1.0))); })) - 0.62);
if (((b_103925 < (num(s2_103907) - 8.0)) || less(a2_103924, add(s2_103907, Value(700.0)), 1))) {
continue;
}
Value p_103926 = ({ Value t245032 = get(S44_103920, NM(124), SITE(155314)); element(t245032, i_103923); }); Value T6_103927 = (truthy(get(q2_103919, NM(271), SITE(155315))) ? ({ const Value t245033[] = {p_103926}; call(G.tone_3782, undefined, t245033, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_103928 = ((std::fabs(num(({ Value t245034 = get(S44_103920, NM(473), SITE(155318)); element(t245034, i_103923); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1510), SITE(155316)), NM(1294), SITE(155317))) * 7.0)))) : 0.0); double k_103929 = ((0.05 + (0.2 * (1.0 - num(p_103926)))) + (0.08 * beat3_103928)); Value P15_103930 = Value(function(w17580, "P15", 1, {Value(jl_103922), Value(jr_103921), self}, 2));
{ double x_103933 = Jmax(num(a2_103924), (num(s2_103907) - 10.0)); Value was_103934 = ({ const Value t245036[] = {Value(x_103933)}; call(P15_103930, undefined, t245036, uint32_t(1)); });
for (; (x_103933 < (b_103925 - 0.01)); ) {
{
(void)(x_103933 = Jmin(b_103925, (x_103933 + 12.0)));
Value to2_103935 = ({ const Value t245037[] = {Value(x_103933)}; call(P15_103930, undefined, t245037, uint32_t(1)); });
{ double e_103936 = 0.0;
for (; (e_103936 < 3.0); (e_103936 = (e_103936 + 1.0))) {
(void)({ Value t245041 = ({ Value t245039 = was_103934; element(t245039, e_103936); }); Value t245042 = element(to2_103935, e_103936); Value t245043 = element(to2_103935, (e_103936 + 1.0)); Value t245044 = ({ Value t245040 = was_103934; element(t245040, (e_103936 + 1.0)); }); f17579(t245041, t245042, t245043, t245044, T6_103927, ((e_103936 == 1.0) ? (k_103929 * 1.2) : k_103929), n3_103910, v_103909); });
} }
(void)(was_103934 = to2_103935);
}
} }
Value W9_103931 = ({ const Value t245045[] = {T6_103927, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc14_4829, undefined, t245045, uint32_t(3)); });
{ double x_103937 = (std::floor((b_103925 / 6.0)) * 6.0);
for (; less(Value(x_103937), a2_103924, 1); (void)(x_103937 = (x_103937 - 6.0))) {
if (((({ double t245047 = (x_103937 - 1.9); less(Value(t245047), add(a2_103924, Value(0.4)), 1); }) && ((x_103937 + 1.9) < (b_103925 - 0.4))) && ({ double t245048 = x_103937; (t245048 > (num(s2_103907) - 8.0)); }))) {
(void)({ Value t245057 = ({ const Value t245049 = self; ({ const Value t245050[] = {Value((x_103937 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t245049, NM(81), SITE(155319), t245050, uint32_t(3)); }); }); Value t245058 = ({ const Value t245051 = self; ({ const Value t245052[] = {Value((x_103937 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t245051, NM(81), SITE(155320), t245052, uint32_t(3)); }); }); Value t245059 = ({ const Value t245053 = self; ({ const Value t245054[] = {Value((x_103937 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t245053, NM(81), SITE(155321), t245054, uint32_t(3)); }); }); f17579(t245057, t245058, t245059, ({ const Value t245055 = self; ({ const Value t245056[] = {Value((x_103937 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t245055, NM(81), SITE(155322), t245056, uint32_t(3)); }); }), W9_103931, 0.96, n3_103910, v_103909); });
}
} }
}
} }
}
}
return n3_103910->v;
}
// use 147624
Value w17616(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_104247 = c.fn->held_()[0]; const Value box11_104242 = c.fn->held_()[1]; const Value S44_104248 = c.fn->held_()[2];  Value kind3_104257 = c[0]; Value more8_104258 = c[1]; 
return ({ const Value t246002 = gl_104247; ({ const Value t246003[] = {kind3_104257, ({ Obj* t246004 = object(5); t246004->put(NM(488), box11_104242); t246004->put(NM(377), S44_104248); t246004->put(NM(103), Value(0.0)); t246004->put(NM(433), get(self, NM(433), SITE(156133))); copyInto(t246004, more8_104258); Value{t246004}; })}; invoke(t246002, NM(855), SITE(156134), t246003, uint32_t(2)); }); });
}
// function 148213
Value w17649(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104419 = c.fn->held_()[0]; const Value H7_104412 = c.fn->held_()[1];   
return ({ const Value t246610[] = {o_104419, H7_104412}; call(G.stands2_4923, undefined, t246610, uint32_t(2)); });
}
// keep 150408
Value w17865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_105699 = c[0]; Value a2_105700 = c[1]; Value b_105701 = c[2]; Value under13_105702 = c[3]; 
(void)({ const Value t249839 = get(a2_105700, NM(29), SITE(159498)); set(to2_105699, NM(29), t249839, SITE(159499)); t249839; });
(void)({ const Value t249840 = get(a2_105700, NM(42), SITE(159500)); set(to2_105699, NM(42), t249840, SITE(159501)); t249840; });
Value c2_105703 = ({ const Value t249841[] = {to2_105699}; call(G.blank2_4986, undefined, t249841, uint32_t(1)); });
(void)({ const Value t249842 = c2_105703; ({ const Value t249843[] = {a2_105700, Value(0.0), Value(0.0)}; invoke(t249842, NM(47), SITE(159502), t249843, uint32_t(3)); }); });
if ((less(under13_105702, Value(0.004), 1) && ({ Value t249844 = get(b_105701, NM(29), SITE(159503)); equal(t249844, get(a2_105700, NM(29), SITE(159504))); }))) {
{
(void)({ const Value t249845 = under13_105702; set(c2_105703, NM(30), t249845, SITE(159505)); t249845; });
(void)({ const Value t249846 = c2_105703; ({ const Value t249847[] = {b_105701, Value(0.0), Value(0.0)}; invoke(t249846, NM(47), SITE(159506), t249847, uint32_t(3)); }); });
(void)({ const double t249848 = 1.0; set(c2_105703, NM(30), Value(t249848), SITE(159507)); t249848; });
}
}
(void)({ const Value t249849 = c2_105703; invoke(t249849, NM(40), SITE(159508), nullptr, uint32_t(0)); });
return undefined;
}
// function 157198
Value w18399(const Call& c) { (void)c;   const Value no_108696 = c.fn->held_()[0];  Value b_108697 = c[0]; 
return Value(equal(get(b_108697, NM(1291), SITE(167315)), no_108696));
}
// carOf 157898
Value w18448(const Call& c) { Globals& G = *now_; (void)c;     Value i_108928 = c[0]; 
return ({ const Value t259315 = G.CARS5_5282; ({ const Value t259316[] = {Value(function(w18449, "", 1, {i_108928}, 2))}; invoke(t259315, NM(208), SITE(168013), t259316, uint32_t(1)); }); });
}
// airOf2 157901
Value w18451(const Call& c) { Globals& G = *now_; (void)c;     Value i_108931 = c[0]; Value t259318 = c[1]; if (t259318.undef()) t259318 = i_108931; Value b_108932 = t259318; 
return Value((truthy(({ const Value t259323 = G.BIKES4_5269; ({ const Value t259324[] = {b_108932}; invoke(t259323, NM(84), SITE(168015), t259324, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t259322 = ({ Value t259320; t259320 = ({ const Value t259321 = element(G.PACE5_5249, i_108931); if (t259321.none()) goto L259319; element(t259321, 1.0); }); L259319: t259320; }); !t259322.none() ? t259322 : Value(0.35); }))) : 0.39));
}
// changed 158713
Value w18516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t260259 = false; set(self, NM(1893), Value(t260259), SITE(168947)); t260259; });
if (truthy(get(self, NM(1892), SITE(168948)))) {
(void)({ const Value t260260 = self; ({ const Value t260261[] = {Value(false)}; invoke(t260260, NM(2537), SITE(168949), t260261, uint32_t(1)); }); });
}
return undefined;
}
// seated 159825
Value w18616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109629 = c[0]; 
return ({ const Value t261648 = get(self, NM(818), SITE(170438)); const Value t261649 = get(c2_109629, NM(425), SITE(170439)); Value t261647 = element(t261648, t261649); if (!truthy(t261647)) { t261647 = made(SHAPE(2579), {Value(({ double t261652 = (less(({ const Value t261650 = self; invoke(t261650, NM(1391), SITE(170440), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t261652 * (0.15 + (0.7 * num(({ const Value t261651 = self; invoke(t261651, NM(1391), SITE(170441), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t261653 = self; invoke(t261653, NM(1391), SITE(170442), nullptr, uint32_t(0)); })))))}); put(t261648, t261649, t261647); } t261647; });
}
// function 160220
Value w18682(const Call& c) { (void)c;     Value e_109823 = c[0]; 
return Value(({ double t262340 = ({ double t262339 = ({ Value t262336 = ({ const Value t262332 = e_109823; ({ const Value t262333[] = {TX(2057), TX(179), TX(14445)}; invoke(t262332, NM(81), SITE(171138), t262333, uint32_t(3)); }); }); (num(t262336) * ({ double t262335 = ({ double t262334 = (num(get(e_109823, NM(4086), SITE(171139))) * 1.6); (t262334 + (num(get(e_109823, NM(426), SITE(171140))) * 1.8)); }); (t262335 + (0.12 * num(get(e_109823, NM(502), SITE(171141))))); })); }); (t262339 * num(({ const Value t262337 = e_109823; ({ const Value t262338[] = {Value(50.0), Value(195.0)}; invoke(t262337, NM(652), SITE(171142), t262338, uint32_t(2)); }); }))); }); (t262340 * double(less(get(e_109823, NM(140), SITE(171143)), Value(1800.0), 0))); }));
}
// function 160302
Value w18760(const Call& c) { Globals& G = *now_; (void)c;     Value e_109901 = c[0]; 
return Value((({ Value t262932 = ({ Value t262929 = ({ const Value t262927[] = {e_109901, TX(2103)}; call(G.at16_5367, undefined, t262927, uint32_t(2)); }); add(t262929, Value((0.6 * num(({ const Value t262928[] = {e_109901, TX(13078), TX(14464), TX(14462), TX(13074)}; call(G.at16_5367, undefined, t262928, uint32_t(5)); }))))); }); (num(t262932) * num(({ Value t262931 = ({ Value t262930 = get(e_109901, NM(502), SITE(171425)); add(t262930, get(e_109901, NM(426), SITE(171426))); }); add(t262931, Value((0.35 * num(get(e_109901, NM(549), SITE(171427)))))); }))); }) * 0.7));
}
// run6 160423
Value w18874(const Call& c) { (void)c;     Value a2_110017 = c[0]; Value b_110018 = c[1]; 
return Value(function(w18875, "", 1, {a2_110017, b_110018}, 2));
}
// function 160582
Value w18971(const Call& c) { (void)c;     Value e_110120 = c[0]; 
return Value((({ double t264278 = ({ double t264277 = ({ Value t264274 = ({ const bool t264272 = equal(get(e_110120, NM(623), SITE(172081)), TX(14465)); t264272 ? Value(t264272) : Value((0.8 * double(equal(get(e_110120, NM(623), SITE(172082)), TX(14480))))); }); (num(t264274) * ({ double t264273 = (num(get(e_110120, NM(426), SITE(172083))) * 2.2); (t264273 + (0.5 * num(get(e_110120, NM(549), SITE(172084))))); })); }); (t264277 * num(({ const Value t264275 = e_110120; ({ const Value t264276[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t264275, NM(652), SITE(172085), t264276, uint32_t(3)); }); }))); }); (t264278 * double(less(get(e_110120, NM(608), SITE(172086)), Value(14.0), 1))); }) * 1.6));
}
// function 160617
Value w19003(const Call& c) { (void)c;     Value e_110152 = c[0]; 
return Value((({ double t264490 = ({ Value t264488 = ({ const Value t264486 = e_110152; ({ const Value t264487[] = {TX(486)}; invoke(t264486, NM(81), SITE(172206), t264487, uint32_t(1)); }); }); (num(t264488) * double(!equal(get(e_110152, NM(623), SITE(172207)), TX(14476)))); }); (t264490 * num(({ Value t264489 = get(e_110152, NM(502), SITE(172208)); add(t264489, get(e_110152, NM(426), SITE(172209))); }))); }) * 0.8));
}
// near 160742
Value w19056(const Call& c) { (void)c;   const Value S44_110216 = c.fn->held_()[0];  Value r4_110231 = c[0]; 
return Value((truthy(({ const Value t264966 = S44_110216; ({ const Value t264967[] = {r4_110231}; invoke(t264966, NM(690), SITE(172510), t264967, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 161506
Value w19150(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110601 = c[0]; 
return ({ const Value t266356 = self; ({ const Value t266357[] = {k2_110601}; invoke(t266356, NM(3126), SITE(173836), t266357, uint32_t(1)); }); });
}
// function 161812
Value w19183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_110726 = c.fn->held_()[0]; const Value c2_110725 = c.fn->held_()[1]; const Value l_110724 = c.fn->held_()[2]; const Value top3_110723 = c.fn->held_()[3]; const Value dB_110722 = c.fn->held_()[4];  Value buf2_110727 = c[0]; 
if (truthy(({ const Value t266797 = ({ const bool t266796 = !truthy(buf2_110727); t266796 ? Value(t266796) : get(b_110726, NM(2373), SITE(174256)); }); truthy(t266797) ? t266797 : Value(!equal(c2_110725, get(self, NM(2220), SITE(174257)))); }))) {
return undefined;
}
Value s2_110728 = ({ const Value t266798 = c2_110725; invoke(t266798, NM(4071), SITE(174258), nullptr, uint32_t(0)); }); Value f3_110729 = ({ const Value t266799 = c2_110725; invoke(t266799, NM(4067), SITE(174259), nullptr, uint32_t(0)); }); Value g_110730 = ({ const Value t266800 = c2_110725; invoke(t266800, NM(4066), SITE(174260), nullptr, uint32_t(0)); }); const Value t266803 = listOf(({ const Value t266802 = get(({ Value t266801 = get(self, NM(4001), SITE(174261)); element(t266801, element(l_110724, 0.0)); }), NM(1153), SITE(174262)); truthy(t266802) ? t266802 : listed({Value(0.0), get(buf2_110727, NM(4075), SITE(174263))}); })); Value u_110731 = element(t266803, 0.0); Value v_110732 = element(t266803, 1.0);
(void)({ const Value t266804 = buf2_110727; set(s2_110728, NM(1788), t266804, SITE(174264)); t266804; });
(void)({ const bool t266805 = true; set(s2_110728, NM(1153), Value(t266805), SITE(174265)); t266805; });
(void)({ const Value t266806 = u_110731; set(s2_110728, NM(4080), t266806, SITE(174266)); t266806; });
(void)({ const Value t266807 = v_110732; set(s2_110728, NM(4081), t266807, SITE(174267)); t266807; });
(void)({ const Value t266808 = TX(14441); set(f3_110729, NM(199), t266808, SITE(174268)); t266808; });
(void)({ const Value t266809 = top3_110723; set(get(f3_110729, NM(4068), SITE(174269)), NM(114), t266809, SITE(174270)); t266809; });
(void)({ const double t266810 = 0.5; set(get(f3_110729, NM(1262), SITE(174271)), NM(114), Value(t266810), SITE(174272)); t266810; });
(void)({ const double t266811 = 0.0; set(get(g_110730, NM(886), SITE(174273)), NM(114), Value(t266811), SITE(174274)); t266811; });
(void)({ const Value t266812 = get(g_110730, NM(886), SITE(174275)); ({ const Value t266813[] = {Value(({ double t266816 = (({ Value t266815 = ({ const Value t266814[] = {add(dB_110722, Value(20.0))}; call(G.db2_5400, undefined, t266814, uint32_t(1)); }); (num(t266815) * num(get(self, NM(515), SITE(174276)))); }) / 0.8); (t266816 * num(get(self, NM(2550), SITE(174277)))); })), get(c2_110725, NM(4048), SITE(174278)), Value(0.5)}; invoke(t266812, NM(4050), SITE(174279), t266813, uint32_t(3)); }); });
(void)({ const Value t266817 = s2_110728; ({ const Value t266818[] = {f3_110729}; invoke(t266817, NM(4058), SITE(174280), t266818, uint32_t(1)); }); });
(void)({ const Value t266819 = f3_110729; ({ const Value t266820[] = {g_110730}; invoke(t266819, NM(4058), SITE(174281), t266820, uint32_t(1)); }); });
(void)({ const Value t266821 = g_110730; ({ const Value t266822[] = {get(c2_110725, NM(4056), SITE(174282))}; invoke(t266821, NM(4058), SITE(174283), t266822, uint32_t(1)); }); });
(void)({ const Value t266823 = Value(function(w19184, "", 0, {s2_110728, f3_110729, g_110730}, 2)); set(s2_110728, NM(4078), t266823, SITE(174284)); t266823; });
(void)({ const Value t266824 = s2_110728; ({ const Value t266825[] = {Value(0.0), u_110731}; invoke(t266824, NM(1148), SITE(174285), t266825, uint32_t(2)); }); });
(void)({ const Value t266826 = s2_110728; set(b_110726, NM(1076), t266826, SITE(174286)); t266826; });
(void)({ const Value t266827 = g_110730; set(b_110726, NM(886), t266827, SITE(174287)); t266827; });
return undefined;
}
// eddies 162020
Value w19207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110788 = c[0]; Value seed2_110789 = c[1]; Value t267066 = c[2]; if (t267066.undef()) t267066 = Value(0.0); Value h4_110790 = t267066; 
Value t_110791 = get(self, NM(174), SITE(174576)); double n3_110792 = ({ double t267071 = ({ double t267069 = (std::sin(({ double t267067 = (num(t_110791) * 1.27); (t267067 + (num(seed2_110789) * 5.0)); })) * 0.4); (t267069 + (std::sin(({ double t267068 = (num(t_110791) * 3.1); (t267068 + (num(seed2_110789) * 11.0)); })) * 0.3)); }); (t267071 + (std::sin(({ double t267070 = (num(t_110791) * 0.43); (t267070 + (num(seed2_110789) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t267076 = Jmin(1.0, (num(d_110788) / 800.0)); (t267076 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t267075 = ({ Value t267073; t267073 = ({ const Value t267074 = get(get(self, NM(4128), SITE(174577)), NM(472), SITE(174578)); if (t267074.none()) goto L267072; get(t267074, NM(505), SITE(174579)); }); L267072: t267073; }); !t267075.none() ? t267075 : Value(3.0); })))))); }) * ((0.9 * n3_110792) - 0.35))));
}
// turn 162497
Value w19247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267788 = c[0]; if (t267788.undef()) t267788 = Value(0.25); Value s2_111021 = t267788; 
if (truthy(({ const Value t267790 = get(self, NM(143), SITE(175227)); !truthy(t267790) ? t267790 : Value(({ Value t267789 = get(self, NM(2220), SITE(175228)); equal(t267789, get(get(self, NM(140), SITE(175229)), NM(2220), SITE(175230))); })); }))) {
{ try {
(void)({ const Value t267792 = get(get(self, NM(143), SITE(175231)), NM(886), SITE(175232)); ({ const Value t267793[] = {({ const Value t267794 = self; invoke(t267794, NM(886), SITE(175233), nullptr, uint32_t(0)); }), get(get(self, NM(2220), SITE(175234)), NM(4048), SITE(175235)), s2_111021}; invoke(t267792, NM(4050), SITE(175236), t267793, uint32_t(3)); }); });
(void)({ const Value t267795 = get(get(self, NM(568), SITE(175237)), NM(4068), SITE(175238)); ({ const Value t267796[] = {element(({ Value t267797 = G.PLACE3_5418; element(t267797, get(self, NM(972), SITE(175239))); }), 1.0), get(get(self, NM(2220), SITE(175240)), NM(4048), SITE(175241)), Value((num(s2_111021) / 3.0))}; invoke(t267795, NM(4050), SITE(175242), t267796, uint32_t(3)); }); });
}
 catch (Thrown& t267791) { (void)t267791; 
} }
}
return undefined;
}
// keep 162681
Value w19267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_111094 = Value(object()); Value h4_111095 = Value(object()); Value now5_111096 = ({ const Value t268006 = global(NM(745), SITE(175443)); invoke(t268006, NM(219), SITE(175444), nullptr, uint32_t(0)); });
for (Walk t268007(({ const Value t268009 = global(NM(50), SITE(175445)); ({ const Value t268010[] = {get(self, NM(3036), SITE(175446))}; invoke(t268009, NM(71), SITE(175447), t268010, uint32_t(1)); }); })); t268007.next();) { const Value t268008 = listOf(t268007.now()); Value k_111097 = element(t268008, 0.0); Value l_111098 = element(t268008, 1.0);
if (truthy(({ const bool t268013 = !truthy(({ const Value t268011 = regex(TX(14556), ""); ({ const Value t268012[] = {k_111097}; invoke(t268011, NM(72), SITE(175448), t268012, uint32_t(1)); }); })); !t268013 ? Value(t268013) : lengthOf(l_111098, SITE(175449)); }))) {
(void)({ const Value t268018 = ({ const Value t268016 = ({ const Value t268014 = l_111098; ({ const Value t268015[] = {Value(function(w19268, "", 1, {}, 2))}; invoke(t268014, NM(16), SITE(175450), t268015, uint32_t(1)); }); }); ({ const Value t268017[] = {TX(67)}; invoke(t268016, NM(17), SITE(175451), t268017, uint32_t(1)); }); }); put(p_111094, k_111097, t268018); t268018; });
}
}
for (Walk t268019(({ const Value t268021 = global(NM(50), SITE(175452)); ({ const Value t268022[] = {get(self, NM(2131), SITE(175453))}; invoke(t268021, NM(71), SITE(175454), t268022, uint32_t(1)); }); })); t268019.next();) { const Value t268020 = listOf(t268019.now()); Value id_111100 = element(t268020, 0.0); Value t_111101 = element(t268020, 1.0);
if (({ double t268023 = (num(now5_111096) - num(t_111101)); (t268023 < G.AGAIN3_5438); })) {
(void)({ const Value t268024 = t_111101; put(h4_111095, id_111100, t268024); t268024; });
}
}
(void)({ const Value t268025 = G.store4_5170; ({ const Value t268026[] = {TX(14554), made(SHAPE(1805), {p_111094, h4_111095})}; invoke(t268025, NM(76), SITE(175455), t268026, uint32_t(2)); }); });
return undefined;
}
// function 162697
Value w19273(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_111106 = c[0]; 
(void)({ const Value t268053 = ({ const Value t268051 = global(NM(50), SITE(175487)); ({ const Value t268052[] = {d_111106}; invoke(t268051, NM(71), SITE(175488), t268052, uint32_t(1)); }); }); set(self, NM(1195), t268053, SITE(175489)); t268053; });
return undefined;
}
// function 163377
Value w19402(const Call& c) { (void)c;     Value q2_111485 = c[0]; 
return Value(less(lengthOf(({ const Value t269169 = q2_111485; ({ const Value t269170[] = {Value(function(w19403, "", 1, {}, 2))}; invoke(t269169, NM(70), SITE(176483), t269170, uint32_t(1)); }); }), SITE(176484)), Value(9.0), 1));
}
// floor 164585
Value w19498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_112051 = c[0]; Value y12_112052 = c[1]; 
const Value t270943 = get(self, NM(1204), SITE(177889)); needObject(t270943); Value c2_112053 = get(t270943, NM(186), SITE(177890)); Value box11_112054 = get(t270943, NM(488), SITE(177891)); Value L5_112055 = get(t270943, NM(207), SITE(177892)); Value here3_112056 = get(t270943, NM(504), SITE(177893));
(void)({ Value t270945 = get(self, NM(1204), SITE(177894)); ({ const Value t270944 = listed({add(y02_112051, Value(3.0)), y12_112052}); set(t270945, NM(175), t270944, SITE(177895)); t270944; }); });
(void)({ const Value t270947 = ({ const Value t270946[] = {get(self, NM(1428), SITE(177896))}; call(G.css2_2578, undefined, t270946, uint32_t(1)); }); set(c2_112053, NM(27), t270947, SITE(177897)); t270947; });
(void)({ const Value t270948 = c2_112053; ({ const Value t270949[] = {get(box11_112054, NM(7), SITE(177898)), y02_112051, get(box11_112054, NM(4), SITE(177899)), Value((num(y12_112052) - num(y02_112051)))}; invoke(t270948, NM(46), SITE(177900), t270949, uint32_t(4)); }); });
(void)({ const Value t270950 = self; ({ const Value t270951[] = {y02_112051, y12_112052}; invoke(t270950, NM(284), SITE(177901), t270951, uint32_t(2)); }); });
if (less(get(here3_112056, NM(729), SITE(177902)), Value(0.04), 1)) {
{
Value g_112057 = ({ const Value t270952 = c2_112053; ({ const Value t270953[] = {Value(0.0), y02_112051, Value(0.0), y12_112052}; invoke(t270952, NM(301), SITE(177903), t270953, uint32_t(4)); }); }); Value s2_112058 = ({ const Value t270954[] = {get(L5_112055, NM(506), SITE(177904)), G.WHITE34_5457, Value((0.15 * num(get(L5_112055, NM(502), SITE(177905)))))}; call(G.mixc3_2579, undefined, t270954, uint32_t(3)); }); double a2_112059 = ({ Value t270955 = get(here3_112056, NM(729), SITE(177906)); (num(t270955) * (1.0 - num(get(here3_112056, NM(1393), SITE(177907))))); });
(void)({ const Value t270956 = g_112057; ({ const Value t270957[] = {Value(0.0), ({ const Value t270958[] = {s2_112058, Value((0.34 * a2_112059))}; call(G.css2_2578, undefined, t270958, uint32_t(2)); })}; invoke(t270956, NM(45), SITE(177908), t270957, uint32_t(2)); }); });
(void)({ const Value t270959 = g_112057; ({ const Value t270960[] = {Value(1.0), ({ const Value t270961[] = {({ const Value t270962[] = {get(L5_112055, NM(13), SITE(177909)), get(L5_112055, NM(104), SITE(177910)), Value(0.4)}; call(G.mixc3_2579, undefined, t270962, uint32_t(3)); }), Value((0.22 * a2_112059))}; call(G.css2_2578, undefined, t270961, uint32_t(2)); })}; invoke(t270959, NM(45), SITE(177911), t270960, uint32_t(2)); }); });
(void)({ const Value t270963 = g_112057; set(c2_112053, NM(27), t270963, SITE(177912)); t270963; });
(void)({ const Value t270964 = c2_112053; ({ const Value t270965[] = {get(box11_112054, NM(7), SITE(177913)), y02_112051, get(box11_112054, NM(4), SITE(177914)), Value((num(y12_112052) - num(y02_112051)))}; invoke(t270964, NM(46), SITE(177915), t270965, uint32_t(4)); }); });
}
}
if (less(get(here3_112056, NM(915), SITE(177916)), Value(0.03), 1)) {
{
(void)({ const Value t270969 = ({ const Value t270966[] = {({ const Value t270967 = L5_112055; ({ const Value t270968[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t270967, NM(193), SITE(177917), t270968, uint32_t(1)); }); }), Value((0.4 * num(get(here3_112056, NM(915), SITE(177918)))))}; call(G.css2_2578, undefined, t270966, uint32_t(2)); }); set(c2_112053, NM(27), t270969, SITE(177919)); t270969; });
(void)({ const Value t270970 = c2_112053; ({ const Value t270971[] = {get(box11_112054, NM(7), SITE(177920)), y02_112051, get(box11_112054, NM(4), SITE(177921)), Value((num(y12_112052) - num(y02_112051)))}; invoke(t270970, NM(46), SITE(177922), t270971, uint32_t(4)); }); });
}
}
return undefined;
}
// day17 164666
Value f19508(Value q2_112141, Value tone3_112075, Value L5_112066, Value lit8_112070, double hazy2_112074) { 
return f19501(q2_112141, undefined, L5_112066, lit8_112070, hazy2_112074);
}
// X 165012
Value f19556(Value q2_112454, Value box11_112435, Value K2_112433, Value s2_112437, Value k_112432) { 
return ({ Value t271781 = ({ Value t271780 = get(box11_112435, NM(7), SITE(178583)); add(t271780, Value(({ Value t271779 = get(box11_112435, NM(4), SITE(178584)); (num(t271779) * num(get(K2_112433, NM(81), SITE(178585)))); }))); }); add(t271781, Value(((num(q2_112454) - num(s2_112437)) * num(k_112432)))); });
}
// bk 165095
Value w19567(const Call& c) { (void)c;   const Value x_112489 = c.fn->held_()[0]; const Value m3_112491 = c.fn->held_()[1]; const Value y_112490 = c.fn->held_()[2];  Value a2_112504 = c[0]; Value b_112505 = c[1]; 
return listed({add(x_112489, Value((num(add(a2_112504, Value(0.3))) * num(m3_112491)))), Value((num(y_112490) - (num(b_112505) * num(m3_112491))))});
}
// say6 165550
Value w19605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112652 = c.fn->held_()[0];  Value s2_112657 = c[0]; Value c2_112658 = c[1]; Value ms_112659 = c[2]; Value first4_112660 = c[3]; Value soft9_112661 = c[4]; 
Value m4_112662 = listed({s2_112657, c2_112658, Value(Jmin(num(ms_112659), 2000.0)), t_112652, soft9_112661});
if (truthy(first4_112660)) {
(void)({ const Value t272143 = get(self, NM(779), SITE(178896)); ({ const Value t272144[] = {m4_112662}; invoke(t272143, NM(1190), SITE(178897), t272144, uint32_t(1)); }); });
} else {
(void)({ const Value t272145 = get(self, NM(779), SITE(178898)); ({ const Value t272146[] = {m4_112662}; invoke(t272145, NM(2), SITE(178899), t272146, uint32_t(1)); }); });
}
return undefined;
}
// function 165629
Value w19609(const Call& c) { (void)c;     Value c2_112673 = c[0]; 
return glue({TX(14140), ({ const Value t272153 = c2_112673; ({ const Value t272154[] = {Value(0.0)}; invoke(t272153, NM(738), SITE(178915), t272154, uint32_t(1)); }); }), TX(243)});
}
// clock3 165630
Value w19610(const Call& c) { (void)c;     Value t_112674 = c[0]; 
return (looseEqual(t_112674, null) ? TX(2921) : (less(t_112674, Value(60.0), 3) ? glue({Value(std::floor((num(t_112674) / 60.0))), TX(115), ({ const Value t272157 = ({ const Value t272155 = Value(Jmod(num(t_112674), 60.0)); ({ const Value t272156[] = {Value(1.0)}; invoke(t272155, NM(437), SITE(178916), t272156, uint32_t(1)); }); }); ({ const Value t272158[] = {Value(4.0), TX(10)}; invoke(t272157, NM(1203), SITE(178917), t272158, uint32_t(2)); }); })}) : ({ const Value t272159 = t_112674; ({ const Value t272160[] = {Value(1.0)}; invoke(t272159, NM(437), SITE(178918), t272160, uint32_t(1)); }); })));
}
// rand2 166349
Value w19665(const Call& c) { (void)c;     Value n3_112925 = c[0]; 
double s2_112926 = (std::sin(((num(n3_112925) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112926 - std::floor(s2_112926)));
}
// function 168008
Value w19794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value race2_113573 = c.fn->held_()[0];  Value m3_113574 = c[0]; 
return ({ const Value t275321 = ({ const Value t275317 = m3_113574; invoke(t275317, NM(3871), SITE(182102), nullptr, uint32_t(0)); }); !truthy(t275321) ? t275321 : ({ const Value t275318 = m3_113574; ({ const Value t275319[] = {Value(!!truthy(({ const Value t275320 = race2_113573; truthy(t275320) ? t275320 : get(get(self, NM(76), SITE(182103)), NM(1850), SITE(182104)); })))}; invoke(t275318, NM(743), SITE(182105), t275319, uint32_t(1)); }); }); });
}
// manual 168042
Value w19803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275363 = ({ const Value t275359 = ({ const Value t275358 = ({ const Value t275357 = ({ const Value t275356 = ({ const Value t275352 = ({ const bool t275351 = !truthy(get(self, NM(2540), SITE(182144))); !t275351 ? Value(t275351) : get(self, NM(2600), SITE(182145)); }); !truthy(t275352) ? t275352 : get(self, NM(1850), SITE(182146)); }); !truthy(t275356) ? t275356 : Value(!!truthy(({ Value t275354; t275354 = ({ const Value t275355 = get(self, NM(1603), SITE(182147)); if (t275355.none()) goto L275353; get(t275355, NM(2642), SITE(182148)); }); L275353: t275354; }))); }); !truthy(t275357) ? t275357 : Value(!!truthy(get(self, NM(515), SITE(182149)))); }); !truthy(t275358) ? t275358 : Value(!truthy(get(get(self, NM(515), SITE(182150)), NM(457), SITE(182151)))); }); !truthy(t275359) ? t275359 : Value(!truthy(get(self, NM(143), SITE(182152)))); }); !truthy(t275363) ? t275363 : Value(!truthy(({ Value t275361; t275361 = ({ const Value t275362 = get(self, NM(2653), SITE(182153)); if (t275362.none()) goto L275360; get(t275362, NM(4212), SITE(182154)); }); L275360: t275361; }))); });
}
// board 168610
Value w19849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113822 = c[0]; const Value t276374 = c[1]; needObject(t276374); Value f3_113823 = get(t276374, NM(116), SITE(183418)); Value w_113824 = get(t276374, NM(4), SITE(183419)); Value h4_113825 = get(t276374, NM(140), SITE(183420)); Value H7_113826 = get(t276374, NM(552), SITE(183421)); Value y_113827 = get(t276374, NM(8), SITE(183422)); Value l_113828 = get(t276374, NM(117), SITE(183423)); Value e_113829 = get(t276374, NM(472), SITE(183424)); Value t_113830 = get(t276374, NM(174), SITE(183425)); Value i_113831 = get(t276374, NM(532), SITE(183426)); Value much2_113832 = get(t276374, NM(474), SITE(183427)); Value prof_113833 = get(t276374, NM(796), SITE(183428)); Value inside13_113834 = get(t276374, NM(1197), SITE(183429)); Value inCab_113835 = get(t276374, NM(4271), SITE(183430)); Value swift_113836 = get(t276374, NM(848), SITE(183431)); Value L0_113837 = get(t276374, NM(4272), SITE(183432)); Value narrow2_113838 = get(t276374, NM(3517), SITE(183433)); Value over25_113839 = get(t276374, NM(159), SITE(183434)); Value lie2_113840 = get(t276374, NM(2954), SITE(183435)); 
Value Q6_113841 = get(self, NM(2540), SITE(183436)); Value grey2_113842 = (truthy(get(f3_113823, NM(62), SITE(183437))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2923)); Value cabUp_113843 = ({ const Value t276375 = inside13_113834; !truthy(t276375) ? t276375 : Value(!truthy(get(f3_113823, NM(62), SITE(183438)))); }); Value R_2_113844 = get(self, NM(2653), SITE(183439));
(void)({ const Value t276376 = get(self, NM(2641), SITE(183440)); set(Q6_113841, NM(397), t276376, SITE(183441)); t276376; });
(void)({ const Value t276381 = (truthy(({ const Value t276380 = ({ Value t276378; t276378 = ({ const Value t276379 = R_2_113844; if (t276379.none()) goto L276377; get(t276379, NM(273), SITE(183442)); }); L276377: t276378; }); !truthy(t276380) ? t276380 : get(R_2_113844, NM(2020), SITE(183443)); })) ? Value(function(w19850, "", 1, {R_2_113844}, 2)) : null); set(Q6_113841, NM(2077), t276381, SITE(183444)); t276381; });
(void)({ const Value t276384 = ({ const Value t276383 = ({ const Value t276382 = cabUp_113843; !truthy(t276382) ? t276382 : Value(!truthy(much2_113832)); }); !truthy(t276383) ? t276383 : Value(less(global(NM(10), SITE(183445)), Value(680.0), 2)); }); set(Q6_113841, NM(2059), t276384, SITE(183446)); t276384; });
(void)({ const Value t276392 = ({ double t276389 = (num(w_113824) / 2.0); double t276390 = (truthy(get(f3_113823, NM(13), SITE(183449))) ? ({ Value t276387 = get(f3_113823, NM(13), SITE(183447)); (num(t276387) - (truthy(get(f3_113823, NM(62), SITE(183448))) ? (truthy(({ const Value t276385 = inside13_113834; !truthy(t276385) ? t276385 : Value(less(w_113824, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t276386 = cabUp_113843; !truthy(t276386) ? t276386 : Value(!truthy(much2_113832)); })) ? 47.0 : 42.0))); }) : 12.0); Value t276391 = get(Q6_113841, NM(219), SITE(183450)); f5511(x_113822, t276389, t276390, t276391, (truthy(get(Q6_113841, NM(2059), SITE(183451))) ? 0.8 : (truthy(({ const Value t276388 = cabUp_113843; !truthy(t276388) ? t276388 : Value(!truthy(much2_113832)); })) ? 0.86 : 1.0))); }); set(Q6_113841, NM(4273), t276392, SITE(183452)); t276392; });
{
Value now5_113851 = ({ const Value t276393 = global(NM(218), SITE(183453)); invoke(t276393, NM(219), SITE(183454), nullptr, uint32_t(0)); }); bool kit5_113852 = ({ const bool t276398 = less(({ Value t276395; t276395 = ({ const Value t276397 = get(({ const Value t276396 = get(self, NM(3876), SITE(183455)); invoke(t276396, NM(2444), SITE(183456), nullptr, uint32_t(0)); }), NM(2359), SITE(183457)); if (t276397.none()) goto L276394; get(t276397, NM(2304), SITE(183458)); }); L276394: t276395; }), Value(0.0), 1); set(Q6_113841, NM(391), Value(t276398), SITE(183459)); t276398; });
if ((kit5_113852 && less(get(t_113830, NM(2304), SITE(183460)), Value(0.1), 1))) {
(void)({ const Value t276399 = now5_113851; set(Q6_113841, NM(4274), t276399, SITE(183461)); t276399; });
}
(void)({ const bool t276400 = ((kit5_113852 && less(get(Q6_113841, NM(4274), SITE(183462)), Value(0.0), 1)) && !less(get(t_113830, NM(924), SITE(183463)), Value(0.0), 1)); set(Q6_113841, NM(172), Value(t276400), SITE(183464)); t276400; });
(void)({ const Value t276406 = ((((kit5_113852 && ((num(now5_113851) - num(get(Q6_113841, NM(4274), SITE(183466)))) < 4000.0)) && !truthy(get(G.HUD_71, NM(147), SITE(183467)))) && (less(much2_113832, Value(0.0), 1) || !truthy(({ const Value t276404 = get(G.HUD_71, NM(2251), SITE(183468)); ({ const Value t276405[] = {TX(1263)}; invoke(t276404, NM(443), SITE(183469), t276405, uint32_t(1)); }); })))) ? ({ const Value t276402 = ({ const Value t276401[] = {t_113830}; call(G.nitrous_84, undefined, t276401, uint32_t(1)); }); ({ const Value t276403[] = {Value(function(w19851, "", 2, {t_113830}, 2))}; invoke(t276402, NM(16), SITE(183465), t276403, uint32_t(1)); }); }) : null); set(Q6_113841, NM(2080), t276406, SITE(183470)); t276406; });
(void)({ const Value t276408 = Q6_113841; Value t276407 = get(t276408, NM(4203), SITE(183471)); if (!truthy(t276407)) { t276407 = Value(function(w19852, "", 0, {}, 2)); set(t276408, NM(4203), t276407, SITE(183472)); } t276407; });
}
if (less(much2_113832, Value(2.0), 1)) {
return undefined;
}
Value L5_113845 = ({ Value t276411 = G.HUD_71; ({ const Value t276410 = f5479(Q6_113841, std::fabs(num(({ const Value t276409 = get(t_113830, NM(1527), SITE(183473)); !t276409.none() ? t276409 : Value((num(get(t_113830, NM(1992), SITE(183474))) / 3.6)); })))); set(t276411, NM(2540), t276410, SITE(183475)); t276410; }); });
if (truthy(({ const Value t276412 = get(f3_113823, NM(62), SITE(183476)); !truthy(t276412) ? t276412 : get(Q6_113841, NM(2612), SITE(183477)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113823, NM(62), SITE(183478)))) {
{
(void)f19853(1.0, x_113822);
(void)({ double t276413 = (num(e_113829) - 166.0); f5489(x_113822, L5_113845, t276413, e_113829, add(y_113827, Value(18.0)), grey2_113842, undefined); });
(void)f19853(0.0, x_113822);
}
} else {
if (truthy(({ const Value t276417 = prof_113833; !truthy(t276417) ? t276417 : ({ const Value t276416 = get(self, NM(478), SITE(183479)); truthy(t276416) ? t276416 : Value(!truthy(({ const Value t276414 = get(get(global(NM(5), SITE(183480)), NM(6), SITE(183481)), NM(18), SITE(183482)); ({ const Value t276415[] = {TX(1952)}; invoke(t276414, NM(2097), SITE(183483), t276415, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t276418 = self; ({ const Value t276419[] = {x_113822, made(SHAPE(2235), {Value(0.0), Value(({ double t276420 = (num(h4_113825) - num(get(f3_113823, NM(434), SITE(183484)))); (t276420 - num((less(prof_113833, Value(30.0), 0) ? prof_113833 : Value((truthy(get(f3_113823, NM(434), SITE(183485))) ? 70.0 : 62.0))))); })), w_113824, (less(prof_113833, Value(30.0), 0) ? prof_113833 : Value(62.0))}), get(self, NM(515), SITE(183486)), made(SHAPE(343), {(truthy(get(f3_113823, NM(434), SITE(183487))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t276418, NM(4275), SITE(183488), t276419, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113823, NM(62), SITE(183489)))) {
{
(void)call(swift_113836, undefined, nullptr, uint32_t(0));
(void)f19853(1.0, x_113822);
if (truthy(inCab_113835)) {
(void)({ const Value t276421[] = {x_113822, L5_113845, L0_113837, e_113829, add(y_113827, Value(17.0)), grey2_113842}; call(G.three2_5493, undefined, t276421, uint32_t(6)); });
} else {
if (truthy(get(f3_113823, NM(137), SITE(183490)))) {
(void)({ const Value t276422[] = {x_113822, L5_113845, L0_113837, e_113829, add(y_113827, Value(18.0)), grey2_113842}; call(G.three2_5493, undefined, t276422, uint32_t(6)); });
} else {
if (truthy(({ const Value t276423 = self; ({ const Value t276424[] = {f3_113823}; invoke(t276423, NM(432), SITE(183491), t276424, uint32_t(1)); }); }))) {
(void)({ double t276425 = (num(e_113829) - 166.0); f5489(x_113822, L5_113845, t276425, e_113829, add(y_113827, Value(18.0)), grey2_113842, Value(1.0)); });
} else {
(void)({ const Value t276426[] = {x_113822, L5_113845, L0_113837, e_113829, add(y_113827, Value(17.0)), grey2_113842}; call(G.three2_5493, undefined, t276426, uint32_t(6)); });
}
}
}
(void)f19853(0.0, x_113822);
return undefined;
}
}
Value hid_113847 = ({ const bool t276429 = !truthy(get(self, NM(478), SITE(183492))); !t276429 ? Value(t276429) : ({ const Value t276427 = get(get(global(NM(5), SITE(183493)), NM(6), SITE(183494)), NM(18), SITE(183495)); ({ const Value t276428[] = {TX(1952)}; invoke(t276427, NM(2097), SITE(183496), t276428, uint32_t(1)); }); }); }); Value strip6_113848 = Value(function(w19854, "strip6", 2, {prof_113833, x_113822, w_113824, self}, 2));
if (truthy(({ const Value t276431 = ({ const Value t276430 = cabUp_113843; !truthy(t276430) ? t276430 : much2_113832; }); !truthy(t276431) ? t276431 : get(G.HUD_71, NM(800), SITE(183497)); }))) {
{
Value says_113859 = (equal(({ Value t276436; t276436 = ({ const Value t276437 = get(self, NM(2338), SITE(183500)); if (t276437.none()) goto L276435; get(t276437, NM(532), SITE(183501)); }); L276435: t276436; }), i_113831) ? get(self, NM(2338), SITE(183498)) : ({ const Value t276434 = ({ Obj* t276432 = object(2); t276432->put(NM(532), i_113831); copyInto(t276432, ({ const Value t276433[] = {i_113831}; call(G.saying_223, undefined, t276433, uint32_t(1)); })); Value{t276432}; }); set(self, NM(2338), t276434, SITE(183499)); t276434; })); Value blind_113860 = ({ const Value t276438 = hid_113847; !truthy(t276438) ? t276438 : Value(less(global(NM(10), SITE(183502)), Value(680.0), 2)); }); double Y_113861 = ((num(h4_113825) - num(get(f3_113823, NM(434), SITE(183503)))) - 10.0);
(void)({ const Value t276439[] = {x_113822, w_113824, Value((((num(h4_113825) - num(get(f3_113823, NM(434), SITE(183504)))) - num(prof_113833)) - 40.0)), h4_113825, Value(0.35)}; call(G.dusk_102, undefined, t276439, uint32_t(5)); });
if (!truthy(blind_113860)) {
{
(void)({ const Value t276440[] = {x_113822, t_113830, l_113828, e_113829, Value(Y_113861), says_113859, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t276440, uint32_t(11)); });
(void)({ const Value t276442 = ({ const Value t276441[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t276441, uint32_t(2)); }); set(x_113822, NM(26), t276442, SITE(183505)); t276442; });
Value X2_113862 = ({ Value t276445 = add(l_113828, Value((truthy(get(says_113859, NM(38), SITE(183506))) ? 0.0 : 30.0))); add(t276445, (truthy(get(says_113859, NM(1119), SITE(183509))) ? Value(0.0) : add(get(({ const Value t276443 = x_113822; ({ const Value t276444[] = {TX(5442)}; invoke(t276443, NM(28), SITE(183507), t276444, uint32_t(1)); }); }), NM(29), SITE(183508)), Value(38.0)))); });
(void)f19853(1.0, x_113822);
(void)({ const Value t276446[] = {x_113822, L5_113845, l_113828, X2_113862, e_113829, Value(Y_113861), made(SHAPE(820), {grey2_113842})}; call(G.two10_8273, undefined, t276446, uint32_t(7)); });
(void)f19853(0.0, x_113822);
if (truthy(get(G.HUD_71, NM(147), SITE(183510)))) {
(void)({ const Value t276447[] = {x_113822, t_113830, l_113828, e_113829, Value(((num(h4_113825) - num(get(f3_113823, NM(434), SITE(183511)))) + 25.0)), ({ const Value t276449 = self; Value t276448 = get(t276449, NM(4276), SITE(183512)); if (!truthy(t276448)) { t276448 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276449, NM(4276), t276448, SITE(183513)); } t276448; }), ({ Arr* t276450 = array(1); spread(t276450, get(says_113859, NM(112), SITE(183514))); Value{t276450}; })}; call(G.second_100, undefined, t276447, uint32_t(7)); });
}
}
}
if (!truthy(hid_113847)) {
(void)({ const Value t276451[] = {Value(({ double t276452 = ((num(h4_113825) - num(get(f3_113823, NM(434), SITE(183515)))) - num(prof_113833)); (t276452 - (less(prof_113833, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113848, undefined, t276451, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t276453 = hid_113847; !truthy(t276453) ? t276453 : much2_113832; }))) {
return undefined;
}
Value X_113849 = l_113828;
if (truthy(({ const Value t276454 = cabUp_113843; !truthy(t276454) ? t276454 : much2_113832; }))) {
{
if (!truthy(prof_113833)) {
{
Value q2_113863 = ({ const Value t276455 = x_113822; ({ const Value t276456[] = {Value(0.0), Value((num(h4_113825) - 56.0)), Value(0.0), Value((num(h4_113825) - 30.0))}; invoke(t276455, NM(301), SITE(183516), t276456, uint32_t(4)); }); });
(void)({ const Value t276457 = q2_113863; ({ const Value t276458[] = {Value(0.0), TX(5443)}; invoke(t276457, NM(45), SITE(183517), t276458, uint32_t(2)); }); });
(void)({ const Value t276459 = q2_113863; ({ const Value t276460[] = {Value(1.0), TX(14751)}; invoke(t276459, NM(45), SITE(183518), t276460, uint32_t(2)); }); });
(void)({ const Value t276461 = q2_113863; set(x_113822, NM(27), t276461, SITE(183519)); t276461; });
(void)({ const Value t276462 = x_113822; ({ const Value t276463[] = {Value(0.0), Value((num(h4_113825) - 56.0)), w_113824, Value(56.0)}; invoke(t276462, NM(46), SITE(183520), t276463, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t276466 = hid_113847; !truthy(t276466) ? t276466 : ({ const Value t276464 = get(get(global(NM(5), SITE(183521)), NM(6), SITE(183522)), NM(18), SITE(183523)); ({ const Value t276465[] = {TX(3016)}; invoke(t276464, NM(2097), SITE(183524), t276465, uint32_t(1)); }); }); }))) {
(void)(X_113849 = add(({ const Value t276467[] = {x_113822, t_113830, l_113828, Value((num(h4_113825) - 9.0)), narrow2_113838, Value(1.0)}; call(G.bigSpeed_95, undefined, t276467, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t276468[] = {x_113822, L5_113845, l_113828, X_113849, e_113829, Value((num(h4_113825) - 9.0)), made(SHAPE(820), {grey2_113842})}; call(G.two10_8273, undefined, t276468, uint32_t(7)); });
(void)({ const Value t276469[] = {Value((num(h4_113825) - num(prof_113833))), Value(0.0)}; call(strip6_113848, undefined, t276469, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113843)) {
{
(void)({ const Value t276470[] = {x_113822, t_113830, l_113828, add(y_113827, Value(14.5)), narrow2_113838}; call(G.bigSpeed_95, undefined, t276470, uint32_t(5)); });
(void)(X_113849 = add(l_113828, Value((truthy(narrow2_113838) ? 72.0 : 80.0))));
}
}
(void)({ const Value t276471[] = {x_113822, L5_113845, l_113828, X_113849, e_113829, add(y_113827, Value(17.0)), made(SHAPE(2767), {grey2_113842, Value((truthy(cabUp_113843) ? 18.0 : 19.0))})}; call(G.two10_8273, undefined, t276471, uint32_t(7)); });
(void)({ const Value t276472[] = {Value((num(h4_113825) - num(prof_113833))), Value(0.0)}; call(strip6_113848, undefined, t276472, uint32_t(2)); });
return undefined;
}
// function 169018
Value w19903(const Call& c) { (void)c;   const double air_114105 = num(c.fn->held_()[0]); const Value x_113866 = c.fn->held_()[1];  Value s2_114111 = c[0]; Value q2_114112 = c[1]; 
return add(add(s2_114111, f19901(q2_114112, x_113866)), Value(air_114105));
}
// name 170123
Value w20015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_114574 = c[0]; 
if (!truthy(code_114574)) {
return TX(2);
}
if (truthy(({ const Value t278479 = code_114574; ({ const Value t278480[] = {TX(1)}; invoke(t278479, NM(443), SITE(185562), t278480, uint32_t(1)); }); }))) {
return ({ const Value t278484 = ({ const Value t278482 = ({ const Value t278481[] = {code_114574}; call(G.codes_5630, undefined, t278481, uint32_t(1)); }); ({ const Value t278483[] = {Value(function(w20016, "", 1, {self}, 2))}; invoke(t278482, NM(16), SITE(185563), t278483, uint32_t(1)); }); }); ({ const Value t278485[] = {TX(14917)}; invoke(t278484, NM(17), SITE(185564), t278485, uint32_t(1)); }); });
}
if (equal(element(code_114574, 0.0), TX(74))) {
{
Value n4_114578 = ({ const Value t278486[] = {({ const Value t278487 = code_114574; ({ const Value t278488[] = {Value(1.0)}; invoke(t278487, NM(74), SITE(185566), t278488, uint32_t(1)); }); })}; call(global(NM(414), SITE(185565)), undefined, t278486, uint32_t(1)); }); Value w_114579 = ({ const Value t278490 = element(({ const Value t278489 = self; invoke(t278489, NM(4309), SITE(185567), nullptr, uint32_t(0)); }), n4_114578); truthy(t278490) ? t278490 : glue({TX(14918), add(n4_114578, Value(1.0))}); });
return (truthy(({ const Value t278491 = code_114574; ({ const Value t278492[] = {TX(979)}; invoke(t278491, NM(202), SITE(185568), t278492, uint32_t(1)); }); })) ? add(TX(14919), w_114579) : w_114579);
}
}
double n3_114575 = num(element(code_114574, 1.0)); Value d_114576 = element(code_114574, 2.0);
return (truthy(element(listed({TX(14922), TX(14922), TX(14923), TX(14923)}), n3_114575)) ? glue({((n3_114575 < 2.0) ? TX(14680) : TX(14679)), TX(14920), (truthy(Jmod(n3_114575, 2.0)) ? (equal(d_114576, TX(114)) ? TX(286) : TX(3003)) : (equal(d_114576, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14921), Value((n3_114575 + 1.0)), d_114576}));
}
// function 170508
Value w20058(const Call& c) { (void)c;      
return undefined;
}
// y 170672
Value w20065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_114741 = c[0]; Value x_114742 = c[1]; 
Value k_114743 = ({ const Value t279083 = self; ({ const Value t279084[] = {x_114742}; invoke(t279083, NM(152), SITE(186075), t279084, uint32_t(1)); }); }); Value q2_114744 = element(get(self, NM(459), SITE(186076)), k_114743);
return Value(({ double t279087 = (G.LANE_288 * num(lane3_114741)); (t279087 + ({ Value t279086 = element(get(self, NM(1430), SITE(186077)), k_114743); (num(t279086) * num(({ const Value t279085[] = {Value(((num(lane3_114741) - num(q2_114744)) + 1.0))}; call(G.clamp4_264, undefined, t279085, uint32_t(1)); }))); })); }));
}
// wears2 171250
Value w20106(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114958 = c[0]; 
return (truthy(get(b_114958, NM(1614), SITE(186898))) ? get(b_114958, NM(1232), SITE(186894)) : ({ Value t279826 = get(self, NM(1000), SITE(186895)); element(t279826, ({ const Value t279824 = get(self, NM(2181), SITE(186896)); ({ const Value t279825[] = {b_114958}; invoke(t279824, NM(229), SITE(186897), t279825, uint32_t(1)); }); })); }));
}
// function 171621
Value w20128(const Call& c) { (void)c;     Value a2_115092 = c[0]; Value b_115093 = c[1]; 
return Value(((!equal(get(a2_115092, NM(507), SITE(187528)), null) && !equal(get(b_115093, NM(507), SITE(187529)), null)) ? ({ Value t280298 = get(a2_115092, NM(507), SITE(187522)); (num(t280298) - num(get(b_115093, NM(507), SITE(187523)))); }) : (!equal(get(a2_115092, NM(507), SITE(187527)), null) ? (-1.0) : (!equal(get(b_115093, NM(507), SITE(187526)), null) ? 1.0 : ({ Value t280299 = get(b_115093, NM(7), SITE(187524)); (num(t280299) - num(get(a2_115092, NM(7), SITE(187525)))); })))));
}
// comes 172205
Value w20148(const Call& c) { (void)c;     Value x_115120 = c[0]; 
return Value((!!truthy(get(get(x_115120, NM(116), SITE(187561)), NM(2230), SITE(187562))) && !equal(get(get(get(x_115120, NM(103), SITE(187563)), NM(2212), SITE(187564)), NM(101), SITE(187565)), TX(3240))));
}
// ask 172370
Value w20194(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(537), TX(15118), TX(15119)}), listed({TX(14850), TX(15120), TX(15121)})})});
}
// none 172429
Value w20214(const Call& c) { (void)c;     Value x_115180 = c[0]; 
(void)({ const double t280355 = 1.0; set(get(x_115180, NM(116), SITE(187617)), NM(677), Value(t280355), SITE(187618)); t280355; });
return TX(15206);
}
// lines 172926
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value x_115320 = c[0]; 
Value e_115321 = get(get(get(x_115320, NM(103), SITE(187799)), NM(2212), SITE(187800)), NM(101), SITE(187801));
return ({ Arr* t280473 = array(10); t280473->push(listed({TX(248), TX(15764)})); t280473->push(listed({TX(2), TX(15765)})); t280473->push(listed({TX(2650), TX(15766), TX(14974)})); t280473->push(listed({TX(2), TX(15767)})); t280473->push(listed({TX(248), TX(15768)})); spread(t280473, (equal(e_115321, TX(3238)) ? listed({listed({TX(2), TX(15769)}), listed({TX(2), TX(15770)}), listed({TX(2651), TX(15771), TX(15772)})}) : (equal(e_115321, TX(2595)) ? listed({listed({TX(2), TX(15773)}), listed({TX(2651), TX(15774), TX(14942)})}) : (equal(e_115321, TX(3239)) ? listed({listed({TX(2), TX(15775)}), listed({TX(2), TX(15776)}), listed({TX(2651), TX(15777), TX(15778)})}) : listed({listed({TX(2), TX(15779)}), listed({TX(2), TX(15780)}), listed({TX(2651), TX(15781), TX(6779)}), listed({TX(14949), TX(15782), TX(14048)})}))))); spread(t280473, (equal(get(get(x_115320, NM(116), SITE(187802)), NM(2210), SITE(187803)), TX(3234)) ? listed({listed({TX(2), TX(15783)})}) : (truthy(({ const Value t280474[] = {x_115320}; call(G.told3_5713, undefined, t280474, uint32_t(1)); })) ? listed({listed({TX(3235), TX(15784), TX(15785)})}) : Value(array())))); spread(t280473, (equal(get(get(x_115320, NM(473), SITE(187806)), NM(603), SITE(187807)), TX(52)) ? listed({listed({TX(14972), TX(15786), TX(15787)})}) : (equal(get(get(x_115320, NM(473), SITE(187804)), NM(603), SITE(187805)), TX(13598)) ? listed({listed({TX(14972), TX(15788), TX(15787)})}) : Value(array())))); t280473->push(listed({TX(248), TX(15789)})); t280473->push(listed({TX(2651), TX(15790), TX(113)})); Value{t280473}; });
}
// none 172993
Value w20377(const Call& c) { (void)c;      
return TX(15873);
}
// tease 173001
Value w20380(const Call& c) { (void)c;      
return TX(15875);
}
// function 173887
Value w20497(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_115507 = c.fn->held_()[0];  Value m3_115508 = c[0]; Value x_115509 = c[1]; 
return (equal(get(({ Value t280691 = G.FAULTS_5789; element(t280691, get(x_115509, NM(116), SITE(188029))); }), NM(1946), SITE(188030)), part3_115507) ? Value((num(m3_115508) * ({ Value t280690 = get(({ Value t280688 = G.FAULTS_5789; element(t280688, get(x_115509, NM(116), SITE(188026))); }), NM(785), SITE(188027)); Jpow(num(t280690), num(({ const Value t280689 = get(x_115509, NM(127), SITE(188028)); !t280689.none() ? t280689 : Value(1.0); }))); }))) : m3_115508);
}
// die 173899
Value w20501(const Call& c) { (void)c;     Value a2_115517 = c[0]; Value b_115518 = c[1]; Value c2_115519 = c[2]; 
double h4_115520 = double(i32(({ double t280698 = ({ double t280697 = (num(a2_115517) * 374761393.0); (t280697 + (num(b_115518) * 668265263.0)); }); (t280698 + (num(c2_115519) * 2147483647.0)); })) | i32(0.0));
(void)(h4_115520 = Jimul(({ double t280699 = h4_115520; double(i32(t280699) ^ i32(double(u32(h4_115520) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t280700 = h4_115520; double(i32(t280700) ^ i32(double(u32(h4_115520) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// toRace 173984
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115595 = c[0]; Value c2_115596 = c[1]; 
Value q2_115597 = ({ const Value t280843[] = {c2_115596}; call(G.expected_5864, undefined, t280843, uint32_t(1)); }); Value l_115598 = f5780(s2_115595, c2_115596, q2_115597, ({ const Value t280844[] = {c2_115596, q2_115597}; call(G.trapOf_5854, undefined, t280844, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_115598, SITE(188148))) ? glue({TX(15952), ({ const Value t280847 = ({ const Value t280845 = l_115598; ({ const Value t280846[] = {Value(function(w20537, "", 1, {}, 2))}; invoke(t280845, NM(16), SITE(188146), t280846, uint32_t(1)); }); }); ({ const Value t280848[] = {TX(2835)}; invoke(t280847, NM(17), SITE(188147), t280848, uint32_t(1)); }); }), TX(2884)}) : TX(15953));
}
// ok 174539
Value w20674(const Call& c) { (void)c;     Value s2_115763 = c[0]; 
return ({ const bool t281164 = (!truthy(get(get(s2_115763, NM(2158), SITE(188385)), NM(2327), SITE(188386))) && !truthy(get(get(s2_115763, NM(2158), SITE(188387)), NM(1193), SITE(188388)))); !t281164 ? Value(t281164) : lengthOf(get(s2_115763, NM(1516), SITE(188389)), SITE(188390)); });
}
// text 174540
Value w20681(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115767 = c[0]; 
return glue({TX(16016), ({ const Value t281171[] = {get(({ const Value t281172 = get(s2_115767, NM(1516), SITE(188396)); ({ const Value t281173[] = {Value(function(w20682, "", 1, {s2_115767}, 2))}; invoke(t281172, NM(208), SITE(188397), t281173, uint32_t(1)); }); }), NM(532), SITE(188398))}; call(G.ours2_5776, undefined, t281171, uint32_t(1)); }), TX(16017)});
}
// weekly 175483
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value l_116101 = c[0]; 
return ({ const Value t282448 = get(l_116101, NM(2136), SITE(189362)); truthy(t282448) ? t282448 : ({ const Value t282447[] = {Value(Jround((num(get(l_116101, NM(1313), SITE(189363))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp43_5752, undefined, t282447, uint32_t(3)); }); });
}
// southern 176400
Value w20852(const Call& c) { (void)c;     Value s2_116178 = c[0]; 
return made(SHAPE(2847), {Value(Jpow(({ Value t282598 = add(get(get(s2_116178, NM(2104), SITE(189492)), NM(2235), SITE(189493)), Value(2.0)); (num(t282598) / num(add(get(get(s2_116178, NM(2104), SITE(189494)), NM(1177), SITE(189495)), Value(5.0)))); }), 1.5)), ({ Value t282600 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t282600, ({ const Value t282599 = get(get(s2_116178, NM(2158), SITE(189496)), NM(2364), SITE(189497)); truthy(t282599) ? t282599 : Value(0.0); })); })});
}
// function 177546
Value w21126(const Call& c) { (void)c;   Box* s2_116753 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116753->v = Value(Jmod((num(s2_116753->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 177878
Value w21153(const Call& c) { (void)c;   const Value c2_116803 = c.fn->held_()[0];  Value p_116804 = c[0]; 
return ({ const Value t284894 = p_116804; ({ const Value t284895[] = {Value(0.0), Value(0.0), Value(function(w21154, "", 1, {c2_116803}, 2)), Value(0.0), Value(0.9)}; invoke(t284894, NM(638), SITE(192061), t284895, uint32_t(5)); }); });
}
// function 177905
Value w21163(const Call& c) { (void)c;   const Value c2_116822 = c.fn->held_()[0];  Value p_116828 = c[0]; 
double f3_116829 = std::fabs(std::sin((num(get(c2_116822, NM(174), SITE(192139))) * 31.0)));
(void)({ const Value t284943 = p_116828; ({ const Value t284944[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_116829) + 0.003)), TX(4349), Value(0.0)}; invoke(t284943, NM(472), SITE(192140), t284944, uint32_t(6)); }); });
(void)({ const Value t284945 = p_116828; ({ const Value t284946[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_116829) + 0.003)), TX(4349), Value(0.0)}; invoke(t284945, NM(472), SITE(192141), t284946, uint32_t(6)); }); });
(void)({ const Value t284947 = p_116828; ({ const Value t284948[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16794), Value(0.0)}; invoke(t284947, NM(61), SITE(192142), t284948, uint32_t(6)); }); });
return undefined;
}
// constructor 178459
Value w21235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_117050 = c[0]; Value x_117051 = c[1]; Value t285503 = c[2]; if (t285503.undef()) t285503 = Value(object()); Value o_117052 = t285503; 
(void)({ const Value t285504 = who3_117050; set(self, NM(425), t285504, SITE(192667)); t285504; });
(void)({ const Value t285505 = x_117051; set(self, NM(7), t285505, SITE(192668)); t285505; });
(void)({ const Value t285507 = ({ const Value t285506 = get(o_117052, NM(81), SITE(192669)); truthy(t285506) ? t285506 : Value(0.0); }); set(self, NM(174), t285507, SITE(192670)); t285507; });
(void)({ const Value t285508 = o_117052; set(self, NM(171), t285508, SITE(192671)); t285508; });
(void)({ const Value t285510 = (truthy(({ const bool t285509 = less(get(self, NM(174), SITE(192672)), Value(0.0), 1); !t285509 ? Value(t285509) : get(o_117052, NM(1167), SITE(192673)); })) ? listed({listed({Value(0.0), x_117051, TX(509), made(SHAPE(1061), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t285510, SITE(192674)); t285510; });
if ((less(get(self, NM(174), SITE(192675)), Value(0.0), 1) && !truthy(get(o_117052, NM(1167), SITE(192676))))) {
(void)({ const Value t285511 = get(self, NM(152), SITE(192677)); ({ const Value t285512[] = {listed({Value(0.0), x_117051, TX(509)})}; invoke(t285511, NM(2), SITE(192678), t285512, uint32_t(1)); }); });
}
return self;
}
// function 179117
Value w21314(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117182 = c.fn->held_()[0]; const Value id_117183 = c.fn->held_()[1];  Value p2_117187 = c[0]; 
return ({ const Value t285860[] = {p2_117187, made(SHAPE(1035), {({ Value t285863 = listed({TX(4166), TX(4141), TX(4588), TX(16888), TX(16889)}); element(t285863, ({ const Value t285861 = q2_117182; ({ const Value t285862[] = {Value(function(w21315, "", 1, {id_117183}, 2))}; invoke(t285861, NM(686), SITE(192882), t285862, uint32_t(1)); }); })); })})}; call(G.mug_2465, undefined, t285860, uint32_t(2)); });
}
// lift4 179172
Value w21322(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_117209 = c[0]; Value G23_117210 = c[1]; Value up6_117211 = c[2]; Value near14_117212 = c[3]; Value P15_117213 = c[4]; Value s2_117214 = c[5]; 
if (!truthy(get(P15_117213, NM(898), SITE(192929)))) {
return undefined;
}
double deck4_117215 = ({ double t285952 = G.DECK3_6112; Jmax(t285952, num(({ const Value t285951 = ({ Value t285949; t285949 = ({ const Value t285950 = get(s2_117214, NM(1146), SITE(192930)); if (t285950.none()) goto L285948; get(t285950, NM(1253), SITE(192931)); }); L285948: t285949; }); !t285951.none() ? t285951 : up6_117211; }))); }); Value c2_117216 = get(P15_117213, NM(186), SITE(192932)); Value R6_117217 = get(P15_117213, NM(563), SITE(192933));
(void)({ const Value t285953[] = {Value(function(w21323, "", 1, {c2_117216, near14_117212, R6_117217, Value(deck4_117215)}, 2))}; call(floor9_117209, undefined, t285953, uint32_t(1)); });
return undefined;
}
// function 179352
Value w21362(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117302 = c.fn->held_()[0];  Value p2_117308 = c[0]; 
(void)({ const Value t286193[] = {p2_117308, made(SHAPE(929), {get(c2_117302, NM(174), SITE(193136))})}; call(G.mouse_2481, undefined, t286193, uint32_t(2)); });
(void)({ const Value t286194 = p2_117308; ({ const Value t286195[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4569), TX(4297), Value(0.003)}; invoke(t286194, NM(61), SITE(193137), t286195, uint32_t(7)); }); });
return undefined;
}
// function 179417
Value w21375(const Call& c) { Globals& G = *now_; (void)c;   const Value l_117370 = c.fn->held_()[0]; const Value V5_117367 = c.fn->held_()[1];  Value m3_117371 = c[0]; Value n3_117372 = c[1]; 
return ({ const Value t286303 = l_117370; ({ const Value t286304[] = {made(SHAPE(2941), {add(TX(1784), n3_117372), ({ const Value t286305 = V5_117367; ({ const Value t286306[] = {Value((num(m3_117371) - 0.25))}; invoke(t286305, NM(481), SITE(193245), t286306, uint32_t(1)); }); }), Value(({ Value t286308 = get(V5_117367, NM(456), SITE(193246)); (num(t286308) - ({ double t286307 = (G.HIGH8_6108 - 0.7); (t286307 * num(get(V5_117367, NM(152), SITE(193247)))); })); })), Value((0.5 * num(get(V5_117367, NM(152), SITE(193248))))), Value((0.3 * num(get(V5_117367, NM(152), SITE(193249)))))})}; invoke(t286303, NM(2), SITE(193250), t286304, uint32_t(1)); }); });
}
// function 180439
Value w21549(const Call& c) { (void)c;   const Value p_117684 = c.fn->held_()[0];  Value y_117686 = c[0]; Value z_117687 = c[1]; Value n3_117688 = c[2]; 
(void)({ const Value t287180 = p_117684; ({ const Value t287181[] = {Value(0.03), y_117686, Value(0.62), Value((num(z_117687) - 0.02)), TX(4486), TX(371), Value(0.006)}; invoke(t287180, NM(61), SITE(193899), t287181, uint32_t(7)); }); });
(void)({ const Value t287182 = p_117684; ({ const Value t287183[] = {Value(0.06), Value((num(add(y_117686, z_117687)) - 0.05)), Value(0.56), Value(0.014), TX(1867), Value(0.0)}; invoke(t287182, NM(61), SITE(193900), t287183, uint32_t(6)); }); });
(void)({ const Value t287184 = p_117684; ({ const Value t287185[] = {({ Value t287186 = listed({TX(17040), TX(17041), TX(17042), TX(17043), TX(17044)}); element(t287186, (4.0 - num(n3_117688))); }), Value(0.34), add(y_117686, Value(0.02)), Value(0.034), TX(17045)}; invoke(t287184, NM(174), SITE(193901), t287185, uint32_t(5)); }); });
return add(y_117686, z_117687);
}
// function 180950
Value w21594(const Call& c) { (void)c;   const Value c2_117796 = c.fn->held_()[0];  Value p_117797 = c[0]; 
(void)({ const Value t287515 = p_117797; ({ const Value t287516[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(661), Value(1.0), Value(0.012)}; invoke(t287515, NM(61), SITE(194116), t287516, uint32_t(7)); }); });
if (truthy(get(get(c2_117796, NM(103), SITE(194117)), NM(4418), SITE(194118)))) {
{
Value d_117798 = ({ const Value t287517 = get(get(c2_117796, NM(103), SITE(194119)), NM(2458), SITE(194120)); truthy(t287517) ? t287517 : construct(global(NM(745), SITE(194121)), nullptr, uint32_t(0)); });
(void)({ const Value t287518 = p_117797; ({ const Value t287519[] = {glue({({ const Value t287520 = d_117798; invoke(t287520, NM(1389), SITE(194122), nullptr, uint32_t(0)); }), TX(115), ({ const Value t287522 = Value(toStr(({ const Value t287521 = d_117798; invoke(t287521, NM(1390), SITE(194123), nullptr, uint32_t(0)); }))); ({ const Value t287523[] = {Value(2.0), TX(10)}; invoke(t287522, NM(1203), SITE(194124), t287523, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17097)}; invoke(t287518, NM(174), SITE(194125), t287519, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_117796, NM(174), SITE(194126))), 1.2) < 0.7)) {
(void)({ const Value t287524 = p_117797; ({ const Value t287525[] = {TX(17098), Value(0.08), Value(0.022), Value(0.05), TX(17097)}; invoke(t287524, NM(174), SITE(194127), t287525, uint32_t(5)); }); });
}
}
return undefined;
}
// at 181166
Value w21626(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117883 = c.fn->held_()[0]; const Value t0_117885 = c.fn->held_()[1];  Value t_117886 = c[0]; 
return made(SHAPE(2955), {({ const Value t287770 = w_117883; ({ const Value t287771[] = {t_117886}; invoke(t287770, NM(81), SITE(194331), t287771, uint32_t(1)); }); }), made(SHAPE(2966), {({ const Value t287772[] = {t_117886, add(t0_117885, Value(0.2)), add(t0_117885, Value(3.5))}; call(G.on6_6195, undefined, t287772, uint32_t(3)); })})});
}
// function 183606
Value w21929(const Call& c) { (void)c;   const Value x_118700 = c.fn->held_()[0]; const Value t_118703 = c.fn->held_()[1];  Value p_118705 = c[0]; 
(void)({ const Value t289746 = p_118705; ({ const Value t289747[] = {Value((num(x_118700) - 0.38)), Value(1.02), Value(function(w21930, "", 1, {}, 2)), Value(0.35)}; invoke(t289746, NM(638), SITE(195663), t289747, uint32_t(4)); }); });
{ double n3_118707 = 0.0;
for (; (n3_118707 < 4.0); (n3_118707 = (n3_118707 + 1.0))) {
{
Value u_118708 = f379(t_118703, 2.4, n3_118707, Value(4.0), undefined);
(void)({ const Value t289749 = p_118705; ({ const Value t289750[] = {Value(({ double t289751 = (num(x_118700) - 0.56); (t289751 - (num(u_118708) * 0.04)); })), Value((1.06 - (num(u_118708) * 0.5))), Value(0.005), Value(0.014), TX(4038), Value(0.0)}; invoke(t289749, NM(472), SITE(195664), t289750, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 183638
Value w21939(const Call& c) { (void)c;     Value q2_118735 = c[0]; 
return listed({q2_118735, TX(4242), Value((-3.0)), Value(0.15)});
}
// function 184986
Value w22135(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119296 = c[0]; 
(void)({ const Value t291805[] = {p2_119296}; call(G.brick_2490, undefined, t291805, uint32_t(1)); });
(void)({ const Value t291806 = p2_119296; ({ const Value t291807[] = {Value(0.04), Value(0.065), Value(function(w22136, "", 1, {}, 2))}; invoke(t291806, NM(638), SITE(197684), t291807, uint32_t(3)); }); });
return undefined;
}
// on12 185532
Value w22246(const Call& c) { (void)c;     Value t_119543 = c[0]; Value a2_119544 = c[1]; Value b_119545 = c[2]; 
return Value((less(t_119543, a2_119544, 3) && less(t_119543, b_119545, 0)));
}
// lid5 185540
Value w22248(const Call& c) { Globals& G = *now_; (void)c;     Value p_119553 = c[0]; Value h4_119554 = c[1]; 
(void)({ const Value t292400 = p_119553; ({ const Value t292401[] = {glue({TX(89), Value(((-0.17) * num(h4_119554))), TX(17394), Value((0.2 * num(h4_119554))), TX(67), Value((0.17 * num(h4_119554))), TX(11870)}), TX(17395), G.INK16_6411, Value(0.006)}; invoke(t292400, NM(473), SITE(198219), t292401, uint32_t(4)); }); });
(void)({ const Value t292402 = p_119553; ({ const Value t292403[] = {Value(0.0), Value((0.14 * num(h4_119554))), Value((0.03 * num(h4_119554))), TX(17048), G.INK16_6411, Value(0.005)}; invoke(t292402, NM(171), SITE(198220), t292403, uint32_t(6)); }); });
return undefined;
}
// box11 187086
Value f22454(Value a2_120313, Value b_120314, Value c3_120315, Value d_120316, Value col_120317, Value x_120295) { Globals& G = *now_; 
(void)({ const Value t294526 = col_120317; set(x_120295, NM(27), t294526, SITE(199768)); t294526; });
(void)({ const Value t294527 = x_120295; ({ const Value t294528[] = {a2_120313, b_120314, c3_120315, d_120316}; invoke(t294527, NM(46), SITE(199769), t294528, uint32_t(4)); }); });
(void)({ const Value t294529 = G.INK18_6494; set(x_120295, NM(289), t294529, SITE(199770)); t294529; });
(void)({ const double t294530 = 1.0; set(x_120295, NM(290), Value(t294530), SITE(199771)); t294530; });
(void)({ const Value t294531 = x_120295; ({ const Value t294532[] = {a2_120313, b_120314, c3_120315, d_120316}; invoke(t294531, NM(607), SITE(199772), t294532, uint32_t(4)); }); });
return undefined;
}
// mug 187442
Value w22480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295060 = self; needObject(t295060); Value x_120530 = get(t295060, NM(7), SITE(200248)); Value L5_120531 = get(t295060, NM(207), SITE(200249)); Value low9_120532 = get(t295060, NM(433), SITE(200250)); Value w_120533 = get(t295060, NM(4), SITE(200251)); Value T6_120534 = get(t295060, NM(807), SITE(200252)); Value X_120535 = (truthy(low9_120532) ? get(L5_120531, NM(2409), SITE(200253)) : Value((num(w_120533) * 0.125))); Value Y_120536 = ({ Value t295061 = get(L5_120531, NM(807), SITE(200254)); add(t295061, Value((truthy(low9_120532) ? 26.0 : 34.0))); }); double k_120537 = (num(get(L5_120531, NM(152), SITE(200255))) * 0.92); Value p_120538 = ({ const Value t295062[] = {x_120530, Value(k_120537)}; construct(G.Pen5_6492, t295062, uint32_t(2)); }); double H7_120539 = (truthy(low9_120532) ? 1.0 : (-1.0));
(void)({ Value t295063 = add(X_120535, Value(5.0)); Value t295064 = add(Y_120536, Value(2.0)); f2046(x_120530, t295063, t295064, Value((0.075 * k_120537)), Value((0.03 * k_120537)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t295065 = p_120538; ({ const Value t295066[] = {X_120535, Y_120536, Value(function(w22481, "", 1, {low9_120532, Value(H7_120539)}, 2))}; invoke(t295065, NM(81), SITE(200256), t295066, uint32_t(3)); }); });
{ double n3_120542 = 0.0;
for (; (n3_120542 < 5.0); (n3_120542 = (n3_120542 + 1.0))) {
{
Value u_120543 = f379(T6_120534, 0.16, n3_120542, Value(5.0), undefined);
(void)({ Value t295071 = ({ Value t295069 = add(X_120535, Value((4.0 * std::sin(({ double t295068 = (num(u_120543) * 5.0); (t295068 + n3_120542); }))))); add(t295069, Value((3.0 * num(u_120543)))); }); double t295072 = ({ double t295070 = (num(Y_120536) - (0.1 * k_120537)); (t295070 - (num(u_120543) * 34.0)); }); double t295073 = (3.0 + (8.0 * num(u_120543))); Value t295074 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t295075 = (0.15 * std::sin((num(u_120543) * M_PI))); f417(x_120530, t295071, Value(t295072), t295073, t295074, Value(t295075), Value(n3_120542)); });
}
} }
return undefined;
}
// j 188240
double f22602(double i_120943, Value n3_120934, Value W9_120938) { Globals& G = *now_; 
return (((num(({ const Value t296115[] = {Value(i_120943), n3_120934, Value(7.0)}; call(G.hash_268, undefined, t296115, uint32_t(3)); })) - 0.5) * num(W9_120938)) * 0.12);
}
// live 188799
Value w22676(const Call& c) { Globals& G = *now_; (void)c;     Value p_121331 = c[0]; Value t_121332 = c[1]; 
bool dead2_121333 = less(t_121332, Value(1.9), 1); Value on14_121334 = ({ const Value t296962[] = {Value((1.0 - ((num(t_121332) - 1.9) * 6.0)))}; call(G.clamp64_6568, undefined, t296962, uint32_t(1)); }); double hit3_121335 = ({ double t296963 = (1.0 - (std::fabs((num(t_121332) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t296963), (1.0 - (std::fabs((num(t_121332) - 4.37)) * 9.0))); });
(void)({ const Value t296964[] = {p_121331, Value(3.95), TX(2776), made(SHAPE(3091), {t_121332, Value((-1.0)), (less(t_121332, Value(5.0), 0) ? TX(1400) : TX(1385)), (less(t_121332, Value(5.0), 0) ? Value(0.0) : TX(1143))})}; call(G.man2_6577, undefined, t296964, uint32_t(4)); });
(void)({ const Value t296965[] = {p_121331, Value(1.55), TX(17918), made(SHAPE(3092), {TX(4385), TX(17919), TX(16986), Value(1.0), TX(17920), TX(16985), G.L_6575, t_121332, TX(1080), (less(t_121332, Value(3.2), 0) ? made(SHAPE(1706), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t296966[] = {Value((num(t_121332) * 13.0))}; call(G.sin10_6572, undefined, t296966, uint32_t(1)); }))) * (dead2_121333 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_121332, Value(4.9), 0) ? made(SHAPE(1706), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_121335)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1706), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t296967[] = {Value((num(t_121332) * 9.0))}; call(G.sin10_6572, undefined, t296967, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6577, undefined, t296965, uint32_t(4)); });
(void)({ const Value t296968 = p_121331; ({ const Value t296969[] = {Value(1.85), Value(0.0), Value(function(w22677, "", 1, {Value(dead2_121333), Value(hit3_121335), on14_121334}, 2))}; invoke(t296968, NM(638), SITE(201384), t296969, uint32_t(3)); }); });
if (dead2_121333) {
(void)({ const Value t296970[] = {p_121331, t_121332, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t296971[] = {Value(((num(t_121332) - 1.9) * 2.0))}; call(G.clamp64_6568, undefined, t296971, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6584, undefined, t296970, uint32_t(11)); });
}
return undefined;
}
// function 189202
Value w22747(const Call& c) { (void)c;     Value p4_121506 = c[0]; 
return ({ const Value t297404 = p4_121506; ({ const Value t297405[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12076), Value(0.0)}; invoke(t297404, NM(124), SITE(201582), t297405, uint32_t(3)); }); });
}
// function 189440
Value w22790(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121602 = c[0]; 
(void)({ const Value t297726 = p2_121602; ({ const Value t297727[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t297726, NM(239), SITE(201688), t297727, uint32_t(3)); }); });
for (Walk t297728(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t297728.next();) { const Value t297729 = listOf(t297728.now()); Value a2_121603 = element(t297729, 0.0); Value b_121604 = element(t297729, 1.0);
(void)({ const Value t297730 = p2_121602; ({ const Value t297731[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_121603, b_121604})}), TX(1843), Value(0.03)}; invoke(t297730, NM(496), SITE(201689), t297731, uint32_t(3)); }); });
}
(void)({ const Value t297732 = p2_121602; ({ const Value t297733[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4786), G.INK21_6567, Value(0.02)}; invoke(t297732, NM(61), SITE(201690), t297733, uint32_t(7)); }); });
(void)({ const Value t297734 = p2_121602; ({ const Value t297735[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1842)}; invoke(t297734, NM(171), SITE(201691), t297735, uint32_t(4)); }); });
(void)({ const Value t297736 = p2_121602; ({ const Value t297737[] = {Value(0.12), Value(1.58), Value(0.11), TX(1842)}; invoke(t297736, NM(171), SITE(201692), t297737, uint32_t(4)); }); });
(void)({ const Value t297738 = p2_121602; ({ const Value t297739[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1903), Value(0.0)}; invoke(t297738, NM(171), SITE(201693), t297739, uint32_t(5)); }); });
(void)({ const Value t297740 = p2_121602; ({ const Value t297741[] = {Value(0.12), Value(1.58), Value(0.03), TX(1903), Value(0.0)}; invoke(t297740, NM(171), SITE(201694), t297741, uint32_t(5)); }); });
(void)({ const Value t297742 = p2_121602; ({ const Value t297743[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5932)}; invoke(t297742, NM(61), SITE(201695), t297743, uint32_t(5)); }); });
(void)({ const Value t297744 = p2_121602; ({ const Value t297745[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5539)}; invoke(t297744, NM(61), SITE(201696), t297745, uint32_t(5)); }); });
return undefined;
}
// function 189737
Value w22839(const Call& c) { Globals& G = *now_; (void)c;   const double H7_121726 = num(c.fn->held_()[0]);  Value p3_121738 = c[0]; 
(void)({ const Value t298131 = p3_121738; ({ const Value t298132[] = {TX(18070), Value(0.078), Value((H7_121726 - 0.05)), Value(0.019), TX(18069)}; invoke(t298131, NM(174), SITE(201830), t298132, uint32_t(5)); }); });
(void)({ const Value t298133 = p3_121738; ({ const Value t298134[] = {Value(0.078), Value(0.245), Value(function(w22840, "", 1, {}, 2)), Value(0.12)}; invoke(t298133, NM(638), SITE(201831), t298134, uint32_t(4)); }); });
(void)({ const Value t298135[] = {p3_121738, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6601, undefined, t298135, uint32_t(5)); });
(void)({ const Value t298136 = p3_121738; ({ const Value t298137[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18071), TX(18072), Value(0.0), Value(0.0025)}; invoke(t298136, NM(61), SITE(201832), t298137, uint32_t(8)); }); });
(void)({ const Value t298138 = p3_121738; ({ const Value t298139[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18073), Value(0.002)}; invoke(t298138, NM(124), SITE(201833), t298139, uint32_t(4)); }); });
(void)({ const Value t298140 = p3_121738; ({ const Value t298141[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18074), Value(0.002)}; invoke(t298140, NM(117), SITE(201834), t298141, uint32_t(3)); }); });
(void)({ const Value t298142 = p3_121738; ({ const Value t298143[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18074), Value(0.002)}; invoke(t298142, NM(117), SITE(201835), t298143, uint32_t(3)); }); });
(void)({ const Value t298144 = p3_121738; ({ const Value t298145[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18071), Value(0.0)}; invoke(t298144, NM(61), SITE(201836), t298145, uint32_t(6)); }); });
(void)({ const Value t298146 = p3_121738; ({ const Value t298147[] = {TX(18075), Value(0.285), Value(0.192), Value(0.026), TX(18076), TX(11), Value(500.0)}; invoke(t298146, NM(174), SITE(201837), t298147, uint32_t(7)); }); });
(void)({ const Value t298148[] = {p3_121738, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6601, undefined, t298148, uint32_t(5)); });
(void)({ const Value t298149 = p3_121738; ({ const Value t298150[] = {TX(18077), Value(0.285), Value((H7_121726 - 0.05)), Value(0.024), TX(18069)}; invoke(t298149, NM(174), SITE(201838), t298150, uint32_t(5)); }); });
(void)({ const Value t298151 = p3_121738; ({ const Value t298152[] = {TX(18078), Value(0.463), Value((H7_121726 - 0.05)), Value(0.019), TX(18069)}; invoke(t298151, NM(174), SITE(201839), t298152, uint32_t(5)); }); });
(void)({ const Value t298153 = p3_121738; ({ const Value t298154[] = {TX(18079), Value(0.0), TX(18080), Value(0.004)}; invoke(t298153, NM(473), SITE(201840), t298154, uint32_t(4)); }); });
{ double i_121741 = 0.0;
for (; (i_121741 < 19.0); (i_121741 = (i_121741 + 1.0))) {
{
(void)({ const Value t298156 = p3_121738; ({ const Value t298157[] = {Value(0.42), Value((0.28 - (i_121741 * 0.0125))), Value(0.03), Value(0.0045), TX(18081), Value(0.0)}; invoke(t298156, NM(61), SITE(201841), t298157, uint32_t(6)); }); });
(void)({ const Value t298158 = p3_121738; ({ const Value t298159[] = {Value(0.462), Value((0.28 - (i_121741 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_121741, 2.0)) ? TX(18082) : TX(18083)), Value(0.0)}; invoke(t298158, NM(61), SITE(201842), t298159, uint32_t(6)); }); });
}
} }
return undefined;
}
// hand7 190247
Value f22888(double q2_121939, double l_121940, double w_121941, Value c2_121942, Value p_121928, Value a2_121929, Value r4_121931, Value b_121930) { Globals& G = *now_; if (missing(c2_121942)) c2_121942 = TX(17917); 
return ({ const Value t298515 = p_121928; ({ const Value t298516[] = {listed({listed({Value((num(a2_121929) - ((num(({ const Value t298517[] = {Value(q2_121939)}; call(G.sin12_6625, undefined, t298517, uint32_t(1)); })) * num(r4_121931)) * 0.1))), Value((num(b_121930) - ((num(({ const Value t298518[] = {Value(q2_121939)}; call(G.cos11_6626, undefined, t298518, uint32_t(1)); })) * num(r4_121931)) * 0.1)))}), listed({add(a2_121929, Value(((num(({ const Value t298519[] = {Value(q2_121939)}; call(G.sin12_6625, undefined, t298519, uint32_t(1)); })) * num(r4_121931)) * l_121940))), add(b_121930, Value(((num(({ const Value t298520[] = {Value(q2_121939)}; call(G.cos11_6626, undefined, t298520, uint32_t(1)); })) * num(r4_121931)) * l_121940)))})}), c2_121942, Value(w_121941)}; invoke(t298515, NM(117), SITE(202091), t298516, uint32_t(3)); }); });
}
// live 190358
Value w22907(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_122020 = c.fn->held_()[0]; const Value morning_122021 = c.fn->held_()[1];  Value p_122032 = c[0]; Value t_122033 = c[1]; Value q2_122034 = c[2]; 
(void)({ const Value t298715[] = {p_122032, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_122020) ? 3.0 : 9.0)), Value((truthy(stop2_122020) ? 41.0 : 47.0)), made(SHAPE(3132), {TX(17872), (truthy(stop2_122020) ? Value(12.0) : add(Value(8.0), t_122033))})}; call(G.clockface_6641, undefined, t298715, uint32_t(7)); });
if (!truthy(morning_122021)) {
{
(void)({ const Value t298716 = p_122032; ({ const Value t298717[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5932), Value(0.015)}; invoke(t298716, NM(117), SITE(202180), t298717, uint32_t(3)); }); });
(void)({ const Value t298718 = p_122032; ({ const Value t298719[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17435)}; invoke(t298718, NM(124), SITE(202181), t298719, uint32_t(2)); }); });
}
}
if (truthy(stop2_122020)) {
{
(void)({ const Value t298720 = p_122032; ({ const Value t298721[] = {Value(2.72), Value(0.74), Value(function(w22908, "", 1, {}, 2))}; invoke(t298720, NM(638), SITE(202182), t298721, uint32_t(3)); }); });
(void)({ const Value t298722 = p_122032; ({ const Value t298723[] = {Value(1.4), Value(0.74), Value(function(w22909, "", 1, {}, 2))}; invoke(t298722, NM(638), SITE(202183), t298723, uint32_t(3)); }); });
(void)({ const Value t298724[] = {p_122032, t_122033, Value(1.4), Value(0.86)}; call(G.steam3_6585, undefined, t298724, uint32_t(4)); });
}
}
return undefined;
}
// function 190639
Value w22958(const Call& c) { (void)c;   const Value q2_122143 = c.fn->held_()[0];  Value p3_122154 = c[0]; 
return ({ const Value t299095 = p3_122154; ({ const Value t299096[] = {({ const Value t299100 = ({ Value t299098; t299098 = ({ const Value t299099 = get(q2_122143, NM(1077), SITE(202382)); if (t299099.none()) goto L299097; get(t299099, NM(532), SITE(202383)); }); L299097: t299098; }); !t299100.none() ? t299100 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(986), {({ const Value t299104 = ({ Value t299102; t299102 = ({ const Value t299103 = get(q2_122143, NM(1077), SITE(202384)); if (t299103.none()) goto L299101; get(t299103, NM(1232), SITE(202385)); }); L299101: t299102; }); !t299104.none() ? t299104 : Value(0.0); }), Value(2.0)})}; invoke(t299095, NM(1146), SITE(202386), t299096, uint32_t(5)); }); });
}
// live 190728
Value w22971(const Call& c) { Globals& G = *now_; (void)c;     Value p_122188 = c[0]; Value t_122189 = c[1]; Value q3_122190 = c[2]; 
(void)({ const Value t299232 = p_122188; ({ const Value t299233[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22972, "", 1, {q3_122190, t_122189}, 2))}; invoke(t299232, NM(121), SITE(202434), t299233, uint32_t(5)); }); });
(void)({ const Value t299234 = p_122188; ({ const Value t299235[] = {Value(1.85), Value(0.0), Value(function(w22973, "", 1, {q3_122190}, 2)), Value(0.022)}; invoke(t299234, NM(638), SITE(202435), t299235, uint32_t(4)); }); });
(void)({ const Value t299236 = q3_122190; ({ const Value t299237[] = {p_122188, t_122189, TX(14972), Value(4.75), made(SHAPE(1574), {Value((-1.0)), TX(1400)})}; invoke(t299236, NM(2205), SITE(202436), t299237, uint32_t(5)); }); });
(void)({ const Value t299238 = q3_122190; ({ const Value t299239[] = {p_122188, t_122189, TX(3161), Value(1.1), made(SHAPE(1928), {TX(1385), TX(1143)})}; invoke(t299238, NM(2205), SITE(202437), t299239, uint32_t(5)); }); });
(void)({ const Value t299240[] = {p_122188, t_122189, Value(3.7), Value(1.2)}; call(G.steam3_6585, undefined, t299240, uint32_t(4)); });
return undefined;
}
// live 191534
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value p_122539 = c[0]; Value t_122540 = c[1]; Value q3_122541 = c[2]; 
double y_122542 = (num(get(q3_122541, NM(552), SITE(202880))) * 0.36); double g_122543 = (equal(get(q3_122541, NM(1137), SITE(202881)), TX(13892)) ? (num(({ const Value t300261[] = {q3_122541, t_122540}; call(G.now4_6672, undefined, t300261, uint32_t(2)); })) - 1.0) : (Jmod(num(t_122540), 11.0) - 4.0)); bool turn8_122544 = (equal(get(q3_122541, NM(1137), SITE(202882)), TX(15014)) && less(({ const Value t300262[] = {q3_122541, t_122540}; call(G.now4_6672, undefined, t300262, uint32_t(2)); }), Value(0.5), 1));
if (((g_122543 > 0.0) && (g_122543 < 1.2))) {
(void)({ const Value t300263 = p_122539; ({ const Value t300264[] = {({ const Value t300265[] = {Value((-1.0)), Value(3.2), Value((g_122543 / 1.2))}; call(G.mix38_6624, undefined, t300265, uint32_t(3)); }), Value((y_122542 - 0.2)), Value(function(w23109, "", 1, {t_122540}, 2)), Value(0.0), Value(1.0)}; invoke(t300263, NM(638), SITE(202883), t300264, uint32_t(5)); }); });
}
(void)({ Value t300269 = ({ const Value t300266[] = {q3_122541, Value(1.25)}; call(G.pit2_6670, undefined, t300266, uint32_t(2)); }); f6778(p_122539, TX(2652), (turn8_122544 ? 0.8 : 0.62), t300269, 1.25, made(SHAPE(3188), {t_122540, TX(4998), Value((turn8_122544 ? (-1.0) : 1.0)), (turn8_122544 ? TX(4836) : TX(2)), Value((turn8_122544 ? 1.2 : 0.0)), ({ const Value t300267 = q3_122541; ({ const Value t300268[] = {TX(2652), t_122540}; invoke(t300267, NM(2515), SITE(202884), t300268, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t300270 = p_122539; ({ const Value t300271[] = {Value(0.0), Value(0.0), Value(function(w23110, "", 1, {}, 2))}; invoke(t300270, NM(638), SITE(202885), t300271, uint32_t(3)); }); });
return undefined;
}
// function 191908
Value w23193(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122807 = c[0]; 
(void)({ const Value t300925 = p3_122807; ({ const Value t300926[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17435), G.INK22_6622, Value(0.003)}; invoke(t300925, NM(124), SITE(203193), t300926, uint32_t(4)); }); });
(void)({ const Value t300927 = p3_122807; ({ const Value t300928[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1867), Value(0.012)}; invoke(t300927, NM(496), SITE(203194), t300928, uint32_t(3)); }); });
return undefined;
}
// talk 192374
Value w23288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123081 = c[0]; Value t_123082 = c[1]; 
return Value((equal(get(self, NM(425), SITE(203557)), who3_123081) && less(t_123082, get(self, NM(1091), SITE(203558)), 0)));
}
// function 192774
Value w23349(const Call& c) { (void)c;   const double k_123259 = num(c.fn->held_()[0]); const Value q2_123242 = c.fn->held_()[1];  Value s2_123260 = c[0]; Value y_123261 = c[1]; Value i_123262 = c[2]; 
return add(s2_123260, Value((truthy(i_123262) ? Jmax(0.0, (k_123259 * (num(y_123261) - num(({ Value t302210 = get(q2_123242, NM(1469), SITE(204204)); element(t302210, (num(i_123262) - 1.0)); }))))) : 0.0)));
}
// function 193432
Value w23475(const Call& c) { Globals& G = *now_; (void)c;   const double a2_123706 = num(c.fn->held_()[0]); const Value i_123703 = c.fn->held_()[1]; const Value coat3_123705 = c.fn->held_()[2];  Value p2_123707 = c[0]; 
return ({ const Value t303202 = p2_123707; ({ const Value t303203[] = {Value(a2_123706), Value((G.FAR16_6711 + 0.12)), Value(function(w23476, "", 1, {i_123703, coat3_123705, Value(a2_123706)}, 2)), Value(0.0), Value(0.7)}; invoke(t303202, NM(638), SITE(204745), t303203, uint32_t(5)); }); });
}
// low8 193591
Value w23508(const Call& c) { (void)c;     Value v_123773 = c[0]; 
return (less(v_123773, Value(15.0), 0) ? TX(3021) : (less(v_123773, Value(38.0), 0) ? TX(117) : TX(2)));
}
// function 194120
Value w23620(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_123991 = c.fn->held_()[0];   
return ({ const Value t304433 = ({ const Value t304431 = get(g_123991, NM(2183), SITE(206044)); ({ const Value t304432[] = {Value(function(w23621, "", 1, {self}, 2))}; invoke(t304431, NM(16), SITE(206045), t304432, uint32_t(1)); }); }); ({ const Value t304434[] = {TX(2)}; invoke(t304433, NM(17), SITE(206046), t304434, uint32_t(1)); }); });
}
// function 194258
Value w23693(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_124152 = c[0]; 
return glue({TX(19132), Value((num(({ const Value t304872 = get(self, NM(4500), SITE(206486)); ({ const Value t304873[] = {f3_124152}; invoke(t304872, NM(2), SITE(206487), t304873, uint32_t(1)); }); })) - 1.0)), TX(19133)});
}
// function 194261
Value w23696(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124155 = c[0]; 
return glue({TX(18745), (truthy(element(r4_124155, 3.0)) ? TX(1087) : TX(2)), TX(18746), element(r4_124155, 0.0), TX(2856), ({ const Value t304888[] = {element(r4_124155, 1.0)}; call(G.h3_6769, undefined, t304888, uint32_t(1)); }), TX(2856), element(r4_124155, 2.0), TX(2857)});
}
// side 194346
Value w23723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_124206 = c[0]; 
double h4_124207 = 5.0;
for (Walk t305131(who3_124206); t305131.next();) { Value c2_124208 = t305131.now();
(void)(h4_124207 = double(u32(num(({ double t305134 = (h4_124207 * 31.0); add(Value(t305134), ({ const Value t305132 = c2_124208; ({ const Value t305133[] = {Value(0.0)}; invoke(t305132, NM(738), SITE(206725), t305133, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_124207, 7.0) - 3.0) / 9.0));
}
// function 194401
Value w23738(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124236 = c[0]; 
return ({ const Value t305211 = ({ const Value t305210 = ({ const Value t305209 = ({ Value t305208 = G.cars5_6788; element(t305208, get(c2_124236, NM(532), SITE(206782))); }); !truthy(t305209) ? t305209 : Value(less(get(c2_124236, NM(532), SITE(206783)), Value((-10.0)), 0)); }); !truthy(t305210) ? t305210 : Value(!truthy(get(c2_124236, NM(2161), SITE(206784)))); }); !truthy(t305211) ? t305211 : Value(!truthy(get(c2_124236, NM(2148), SITE(206785)))); });
}
// live2 195541
Value w23836(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6810, NM(2548), SITE(207545)), NM(780), SITE(207546))));
}
// stands4 195559
Value w23839(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6810, NM(1230), SITE(207552)), TX(3063)) && !G.shut2_6825) && (std::fabs(num(({ const Value t305980 = get(get(G.host4_6791, NM(219), SITE(207553)), NM(1992), SITE(207554)); truthy(t305980) ? t305980 : Value(0.0); }))) < 1.0)));
}
// function 195657
Value w23849(const Call& c) { (void)c;     Value r4_124397 = c[0]; 
return ({ const Value t306029 = r4_124397; invoke(t306029, NM(1337), SITE(207608), nullptr, uint32_t(0)); });
}
// function 195657
Value w23850(const Call& c) { Globals& G = *now_; (void)c;     Value j_124398 = c[0]; 
(void)(G.hornBook_6935 = j_124398);
(void)({ Value t306031 = G.tour_7129; ({ const Value t306030 = get(j_124398, NM(632), SITE(207609)); set(t306031, NM(632), t306030, SITE(207610)); t306030; }); });
return undefined;
}
// function 195711
Value w23864(const Call& c) { Globals& G = *now_; (void)c;     Value k_124418 = c[0]; Value v_124419 = c[1]; 
return ({ const Value t306139 = G.host4_6791; ({ const Value t306140[] = {TX(3010), made(SHAPE(1211), {k_124418, v_124419})}; invoke(t306139, NM(2539), SITE(207678), t306140, uint32_t(2)); }); });
}
// isHand 195819
Value w23878(const Call& c) { Globals& G = *now_; (void)c;     Value t_124428 = c[0]; 
return ({ const bool t306210 = (less(get(t_124428, NM(1992), SITE(207749)), Value(4.0), 1) || (equal(get(G.S43_6810, NM(1230), SITE(207750)), TX(3063)) && (({ Value t306209 = ({ const Value t306208 = global(NM(218), SITE(207751)); invoke(t306208, NM(219), SITE(207752), nullptr, uint32_t(0)); }); (num(t306209) - num(G.handAt_6910)); }) < 2500.0))); t306210 ? Value(t306210) : ((equal(get(G.S43_6810, NM(1230), SITE(207753)), TX(3063)) && equal(get(t_124428, NM(38), SITE(207754)), Value(0.0))) ? Value((!truthy(G.handOn_6909) || G.pulled_6914)) : G.handOn_6909); });
}
// bUp 195908
Value w23900(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6984, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t306290 = G.cranking_6970; !truthy(t306290) ? t306290 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306291[] = {Value(false)}; call(G.crank7_6971, undefined, t306291, uint32_t(1)); });
}
return undefined;
}
// function 195934
Value w23907(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195988
Value w23926(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124455 = c.fn->held_()[0];   
return ({ const Value t306388[] = {e_124455}; call(G.atLine_6997, undefined, t306388, uint32_t(1)); });
}
// noCruise 196176
Value w23935(const Call& c) { Globals& G = *now_; (void)c;     Value t_124477 = c[0]; 
return (truthy(get(get(G.S43_6810, NM(1146), SITE(208044)), NM(411), SITE(208045))) ? TX(2) : (!less(get(t_124477, NM(2543), SITE(208043)), Value(0.0), 1) ? TX(19297) : ((less(get(t_124477, NM(38), SITE(208040)), Value(0.0), 0) || (equal(get(t_124477, NM(38), SITE(208041)), Value(0.0)) && !truthy(get(t_124477, NM(2608), SITE(208042))))) ? TX(19298) : ((Jround(num(get(t_124477, NM(1992), SITE(208039)))) < 20.0) ? glue({TX(19299), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(208036)))))), TX(67), get(G.U_21, NM(126), SITE(208037)), TX(2979)}) : (less(get(G.S43_6810, NM(392), SITE(208038)), Value(0.02), 1) ? TX(19300) : TX(2))))));
}
// line9 196380
Value w23967(const Call& c) { Globals& G = *now_; (void)c;     Value k_124500 = c[0]; Value name_124501 = c[1]; Value right3_124502 = c[2]; Value t306612 = c[3]; if (t306612.undef()) t306612 = TX(2); Value note2_124503 = t306612; Value t306613 = c[4]; if (t306613.undef()) t306613 = TX(2); Value mark3_124504 = t306613; 
return glue({TX(19319), (equal(G.openK_7041, k_124500) ? TX(19320) : TX(2)), TX(19321), mark3_124504, TX(14163), name_124501, TX(66), (truthy(note2_124503) ? ({ const Value t306614[] = {k_124500, name_124501}; call(G.infoOf_7054, undefined, t306614, uint32_t(2)); }) : TX(2)), TX(18961), right3_124502, TX(2849), ({ const Value t306615[] = {k_124500, note2_124503}; call(G.noteOf_7055, undefined, t306615, uint32_t(2)); })});
}
// ask 196383
Value w23970(const Call& c) { Globals& G = *now_; (void)c;     Value k_124510 = c[0]; Value name_124511 = c[1]; Value o_124512 = c[2]; Value on14_124513 = c[3]; Value t306620 = c[4]; if (t306620.undef()) t306620 = TX(2); Value note2_124514 = t306620; Value t306621 = c[5]; if (t306621.undef()) t306621 = TX(2); Value mark3_124515 = t306621; 
if (truthy(({ const Value t306622[] = {k_124510}; call(G.fixed2_7048, undefined, t306622, uint32_t(1)); }))) {
return TX(2);
}
Value l_124516 = ({ const Value t306623 = o_124512; ({ const Value t306624[] = {Value(function(w23971, "", 2, {}, 2))}; invoke(t306623, NM(16), SITE(208152), t306624, uint32_t(1)); }); }); Value now5_124517 = ({ const Value t306625 = l_124516; ({ const Value t306626[] = {Value(function(w23972, "", 1, {on14_124513}, 2))}; invoke(t306625, NM(208), SITE(208153), t306626, uint32_t(1)); }); });
(void)({ Value t306628 = G.OPT_7043; ({ const Value t306627 = made(SHAPE(3290), {name_124511, l_124516, on14_124513}); put(t306628, k_124510, t306627); t306627; }); });
if (((equal(lengthOf(l_124516, SITE(208154)), Value(2.0)) && equal(element(element(l_124516, 0.0), 1.0), TX(19328))) && equal(element(element(l_124516, 1.0), 1.0), TX(19329)))) {
{
Value y_124521 = ({ const Value t306629[] = {element(element(l_124516, 1.0), 0.0), on14_124513}; call(G.isOn_7052, undefined, t306629, uint32_t(2)); });
return ({ const Value t306630[] = {k_124510, name_124511, glue({TX(19330), y_124521, TX(2982), name_124511, TX(19331), k_124510, TX(19327), element(element(l_124516, (truthy(y_124521) ? 0.0 : 1.0)), 0.0), TX(19332)}), note2_124514, mark3_124515}; call(G.line9_7056, undefined, t306630, uint32_t(5)); });
}
}
if (truthy(({ const Value t306639 = ({ const bool t306631 = less(lengthOf(l_124516, SITE(208155)), Value(4.0), 0); !t306631 ? Value(t306631) : now5_124517; }); !truthy(t306639) ? t306639 : Value(({ Value t306638 = ({ double t306637 = ({ double t306634 = ({ double t306633 = (num(({ const Value t306632[] = {name_124511}; call(G.widthOf_4803, undefined, t306632, uint32_t(1)); })) * 1.04); (t306633 + (truthy(note2_124514) ? 50.0 : 14.0)); }); (t306634 + (truthy(mark3_124515) ? 56.0 : 0.0)); }); add(Value(t306637), ({ const Value t306635 = l_124516; ({ const Value t306636[] = {Value(function(w23973, "", 2, {}, 2)), Value(0.0)}; invoke(t306635, NM(132), SITE(208156), t306636, uint32_t(2)); }); })); }); less(t306638, call(G.half5_7053, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t306640[] = {k_124510, name_124511, glue({TX(19333), ({ const Value t306643 = ({ const Value t306641 = l_124516; ({ const Value t306642[] = {Value(function(w23974, "", 1, {k_124510, on14_124513}, 2))}; invoke(t306641, NM(16), SITE(208157), t306642, uint32_t(1)); }); }); ({ const Value t306644[] = {TX(2)}; invoke(t306643, NM(17), SITE(208158), t306644, uint32_t(1)); }); }), TX(2849)}), note2_124514, mark3_124515}; call(G.line9_7056, undefined, t306640, uint32_t(5)); });
}
return ({ const Value t306645[] = {k_124510, name_124511, ({ const Value t306646[] = {TX(265), k_124510, (truthy(now5_124517) ? element(now5_124517, 1.0) : TX(19334)), name_124511}; call(G.hit2_7058, undefined, t306646, uint32_t(4)); }), note2_124514, mark3_124515}; call(G.line9_7056, undefined, t306645, uint32_t(5)); });
}
// function 196445
Value w23995(const Call& c) { (void)c;     Value d_124574 = c[0]; 
return get(d_124574, NM(91), SITE(208243));
}
// main 196451
Value w24003(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14359), ((equal(get(G.S43_6810, NM(545), SITE(208269)), TX(2387)) && !truthy(get(G.S43_6810, NM(654), SITE(208270)))) ? ({ const Value t306793[] = {TX(19376), ({ const Value t306794[] = {TX(19377), TX(19378), G.TABS_7123, get(G.S43_6810, NM(2589), SITE(208268))}; call(G.ask_7059, undefined, t306794, uint32_t(4)); }), TX(19379)}; call(G.group7_7062, undefined, t306793, uint32_t(3)); }) : TX(2)), (truthy(get(G.S43_6810, NM(654), SITE(208287))) ? TX(2) : ({ const Value t306795[] = {TX(19380), ({ const Value t306796[] = {TX(19381), TX(19382), G.LANDS6_5590, get(get(G.tour_7129, NM(76), SITE(208271)), NM(104), SITE(208272)), ({ Value t306797 = G.LINES7_5591; element(t306797, get(get(G.tour_7129, NM(76), SITE(208273)), NM(104), SITE(208274))); })}; call(G.ask_7059, undefined, t306796, uint32_t(5)); }), ({ const Value t306798[] = {TX(19346), TX(19383), ({ const Value t306800 = ({ Value t306799 = G.GO3_5592; element(t306799, get(get(G.tour_7129, NM(76), SITE(208275)), NM(104), SITE(208276))); }); ({ const Value t306801[] = {Value(function(w24004, "", 1, {}, 2))}; invoke(t306800, NM(16), SITE(208277), t306801, uint32_t(1)); }); }), null}; call(G.ask_7059, undefined, t306798, uint32_t(4)); }), ({ const Value t306802[] = {TX(19347), TX(19384), G.SKIES2_5595, get(get(G.tour_7129, NM(76), SITE(208278)), NM(668), SITE(208279)), glue({(truthy(({ Value t306804; t306804 = get(({ const Value t306805 = get(G.tour_7129, NM(515), SITE(208280)); if (t306805.none()) goto L306803; get(t306805, NM(104), SITE(208281)); }), NM(1079), SITE(208282)); L306803: t306804; })) ? TX(19385) : TX(19386)), TX(19387)})}; call(G.ask_7059, undefined, t306802, uint32_t(5)); }), ({ const Value t306806[] = {TX(19348), TX(19388), G.HOURS2_5593, get(get(G.tour_7129, NM(76), SITE(208283)), NM(633), SITE(208284))}; call(G.ask_7059, undefined, t306806, uint32_t(4)); }), ({ const Value t306807[] = {TX(19389), TX(19390), G.DENSITY_7104, get(get(G.tour_7129, NM(76), SITE(208285)), NM(843), SITE(208286))}; call(G.ask_7059, undefined, t306807, uint32_t(4)); })}; call(G.group7_7062, undefined, t306795, uint32_t(6)); })), ({ const Value t306808[] = {TX(19391), ({ const Value t306809[] = {TX(3249), TX(16714), ({ const Value t306810 = G.LEVELS3_4808; ({ const Value t306811[] = {Value(function(w24005, "", 1, {}, 2))}; invoke(t306810, NM(16), SITE(208288), t306811, uint32_t(1)); }); }), get(G.S43_6810, NM(677), SITE(208289))}; call(G.ask_7059, undefined, t306809, uint32_t(4)); }), ({ const Value t306812[] = {TX(19392), TX(19393), (equal(get(G.S43_6810, NM(1230), SITE(208290)), TX(52)) ? listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(5161)})}) : listed({TX(5163), TX(5160), TX(5161)})), call(G.boxNow_6893, undefined, nullptr, uint32_t(0))}; call(G.ask_7059, undefined, t306812, uint32_t(4)); }), ({ const Value t306813[] = {TX(19394), TX(19395), listed({TX(19396), TX(19397)}), get(get(G.S43_6810, NM(2577), SITE(208291)), NM(2625), SITE(208292)), TX(19398)}; call(G.ask_7059, undefined, t306813, uint32_t(5)); }), ({ const Value t306814[] = {({ const Value t306815[] = {TX(19308), TX(19399), ({ Arr* t306816 = array(2); t306816->push(TX(19328)); spread(t306816, G.FEELS_7033); Value{t306816}; }), (truthy(get(get(G.S43_6810, NM(2577), SITE(208295)), NM(1237), SITE(208296))) ? add(Value(1.0), ({ const Value t306817 = get(get(G.S43_6810, NM(2577), SITE(208293)), NM(2201), SITE(208294)); truthy(t306817) ? t306817 : Value(0.0); })) : Value(0.0)), ({ const Value t306819 = ({ Value t306818 = G.TILTED_7030; element(t306818, get(G.tilt_7032, NM(754), SITE(208297))); }); truthy(t306819) ? t306819 : glue({(truthy(get(get(G.S43_6810, NM(2577), SITE(208298)), NM(2625), SITE(208299))) ? TX(19400) : TX(19401)), TX(19402)}); }), (truthy(get(get(G.S43_6810, NM(2577), SITE(208300)), NM(1237), SITE(208301))) ? TX(19403) : TX(2))}; call(G.ask_7059, undefined, t306815, uint32_t(6)); })}; call(G.calLine_7057, undefined, t306814, uint32_t(1)); })}; call(G.group7_7062, undefined, t306808, uint32_t(5)); }), TX(19404), ({ const Value t306820[] = {TX(19150), ({ const Value t306821[] = {TX(19296), TX(19405), ({ Value t306822 = G.MUCH_7007; element(t306822, (equal(get(G.S43_6810, NM(1230), SITE(208306)), TX(52)) ? get(get(G.S43_6810, NM(233), SITE(208302)), NM(4529), SITE(208303)) : get(get(G.S43_6810, NM(233), SITE(208304)), NM(4530), SITE(208305)))); })}; call(G.to_7060, undefined, t306821, uint32_t(3)); }), ({ const Value t306823[] = {TX(19406), TX(19407), (truthy(get(G.pad2_7200, NM(220), SITE(208307))) ? TX(19408) : TX(2))}; call(G.to_7060, undefined, t306823, uint32_t(3)); }), ({ const Value t306824[] = {TX(4931), TX(19409), (truthy(get(G.S43_6810, NM(2551), SITE(208309))) ? add(Value(Jround((num(get(G.S43_6810, NM(2551), SITE(208308))) * 100.0))), TX(5114)) : TX(19328))}; call(G.to_7060, undefined, t306824, uint32_t(3)); }), ({ const Value t306825[] = {TX(5128), TX(19410), (truthy(({ const Value t306827 = lengthOf(({ const Value t306826[] = {get(G.S43_6810, NM(677), SITE(208310)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306826, uint32_t(2)); }), SITE(208311)); !truthy(t306827) ? t306827 : Value(!truthy(get(G.S43_6810, NM(654), SITE(208312)))); })) ? TX(19411) : TX(2))}; call(G.to_7060, undefined, t306825, uint32_t(3)); }), ({ const Value t306828[] = {TX(4720), TX(19412), ({ const Value t306829[] = {get(get(G.drivers_5173, NM(219), SITE(208313)), NM(91), SITE(208314))}; call(G.esc3_7071, undefined, t306829, uint32_t(1)); })}; call(G.to_7060, undefined, t306828, uint32_t(3)); })}; call(G.group7_7062, undefined, t306820, uint32_t(6)); }), TX(2849)});
}
// function 196501
Value w24037(const Call& c) { (void)c;     Value a2_124627 = c[0]; 
return add(TX(19585), element(a2_124627, 1.0));
}
// only 196600
Value w24071(const Call& c) { (void)c;     Value o_124686 = c[0]; Value l_124687 = c[1]; 
return ({ const Value t307261 = global(NM(50), SITE(208689)); ({ const Value t307262[] = {({ const Value t307263 = l_124687; ({ const Value t307264[] = {Value(function(w24072, "", 1, {o_124686}, 2))}; invoke(t307263, NM(16), SITE(208690), t307264, uint32_t(1)); }); })}; invoke(t307261, NM(1388), SITE(208691), t307262, uint32_t(1)); }); });
}
// function 197023
Value w24125(const Call& c) { Globals& G = *now_; (void)c;     Value e_124744 = c[0]; 
if ((equal(get(get(e_124744, NM(3895), SITE(209094)), NM(80), SITE(209095)), TX(19760)) && !truthy(get(get(e_124744, NM(3895), SITE(209096)), NM(114), SITE(209097))))) {
{
(void)({ Value t307773 = get(e_124744, NM(3895), SITE(209103)); ({ const Value t307772 = (truthy(({ const Value t307770 = regex(TX(14350), ""); ({ const Value t307771[] = {get(get(G.drivers_5173, NM(219), SITE(209100)), NM(91), SITE(209101))}; invoke(t307770, NM(72), SITE(209102), t307771, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5173, NM(219), SITE(209098)), NM(91), SITE(209099))); set(t307773, NM(114), t307772, SITE(209104)); t307772; }); });
(void)({ Value t307775 = get(e_124744, NM(3895), SITE(209107)); ({ const Value t307774 = get(get(G.drivers_5173, NM(219), SITE(209105)), NM(91), SITE(209106)); set(t307775, NM(4539), t307774, SITE(209108)); t307774; }); });
}
}
return undefined;
}
// lit7 197555
Value w24222(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_7036, TX(3027)) ? TX(3356) : (truthy(get(G.S43_6810, NM(654), SITE(209408))) ? TX(5101) : (truthy(({ const Value t308062 = get(G.tour_7129, NM(2540), SITE(209406)); truthy(t308062) ? t308062 : Value(equal(get(G.S43_6810, NM(545), SITE(209407)), TX(52))); })) ? TX(3356) : (equal(get(G.S43_6810, NM(545), SITE(209405)), TX(2387)) ? TX(609) : get(G.S43_6810, NM(545), SITE(209404))))));
}
// function 197727
Value w24248(const Call& c) { (void)c;     Value e_124873 = c[0]; 
return Value(!truthy(({ const Value t308281 = e_124873; ({ const Value t308282[] = {TX(19815)}; invoke(t308281, NM(2579), SITE(209543), t308282, uint32_t(1)); }); })));
}
// function 197793
Value w24274(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6905, undefined, nullptr, uint32_t(0));
}
// function 197796
Value w24280(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308376[] = {Value(false)}; call(G.horn2_6936, undefined, t308376, uint32_t(1)); });
}
// upWord 198164
Value w24325(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124946 = (truthy(({ const Value t308615 = get(G.body2_6784, NM(18), SITE(209800)); ({ const Value t308616[] = {TX(5059)}; invoke(t308615, NM(2097), SITE(209801), t308616, uint32_t(1)); }); })) ? ({ const Value t308612 = G.pad2_7200; ({ const Value t308613[] = {element(({ const Value t308614[] = {get(get(G.pad2_7200, NM(16), SITE(209797)), NM(145), SITE(209798))}; call(G.codes_5630, undefined, t308614, uint32_t(1)); }), 0.0)}; invoke(t308612, NM(91), SITE(209799), t308613, uint32_t(1)); }); }) : TX(2));
return (truthy(b_124946) ? glue({b_124946, TX(19844)}) : TX(19845));
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)f148, "traffic.js:685 PARTS"},
{(const void*)w247, "carart.js:1356 function"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)w424, "germanykit.js:9 path"},
{(const void*)w449, "germanykit.js:35 function"},
{(const void*)f527, "pumproofs.js:57 plate3"},
{(const void*)f538, "alpsview.js:14 X"},
{(const void*)f589, "germanyland.js:117 chimney3"},
{(const void*)f601, "germanyland.js:149 h4"},
{(const void*)w603, "germanyland.js:154 function"},
{(const void*)w680, "road.js:163 function"},
{(const void*)f706, "road.js:32 next3"},
{(const void*)w808, "gallery.js:17 function"},
{(const void*)f824, "townfolk.js:24 apart2"},
{(const void*)f873, "roadfine.js:13 houses"},
{(const void*)w896, "roadcars.js:101 function"},
{(const void*)f944, "massif.js:35 at19"},
{(const void*)w1053, "figure.js:212 cuffs"},
{(const void*)f1117, "fauna.js:196 limbs"},
{(const void*)w1125, "fauna.js:221 function"},
{(const void*)f1159, "wildkin.js:94 iguana"}, {(const void*)w1159, "wildkin.js:94 iguana"},
{(const void*)w1215, "stationroom.js:97 function"},
{(const void*)w1258, "roadstop.js:36 poly"},
{(const void*)w1277, "roadstop.js:65 function"},
{(const void*)f1278, "roadstop.js:73 price"}, {(const void*)w1278, "roadstop.js:73 price"},
{(const void*)g1340, "stationlocal.js:14 hop"}, {(const void*)w1340, "stationlocal.js:14 hop"},
{(const void*)w1345, "stationlocal.js:53 function"},
{(const void*)w1602, "stationwild.js:39 function"},
{(const void*)g1707, "stationrest.js:51 function"}, {(const void*)w1707, "stationrest.js:51 function"},
{(const void*)g1768, "stationmoonrest.js:9 lob"}, {(const void*)w1768, "stationmoonrest.js:9 lob"},
{(const void*)w1844, "stationmoon.js:16 function"},
{(const void*)g1875, "stationmoon.js:27 function"}, {(const void*)w1875, "stationmoon.js:27 function"},
{(const void*)w1891, "stationmoon.js:31 function"},
{(const void*)w1896, "stationmoon.js:33 function"},
{(const void*)f1929, "stationway.js:58 deepOurs"},
{(const void*)w1974, "cloudpaint.js:13 function"},
{(const void*)f2004, "clouds.js:225 still13"},
{(const void*)f2009, "clouds.js:237 h4"}, {(const void*)w2009, "clouds.js:237 h4"},
{(const void*)f2026, "weather.js:56 filled"},
{(const void*)w2214, "roadpaint.js:86 function"},
{(const void*)f2244, "light.js:107 up6"},
{(const void*)w2276, "roadview.js:168 function"},
{(const void*)w2662, "roadview.js:329 thing"},
{(const void*)w2665, "roadview.js:329 asphaltOf"},
{(const void*)w2677, "roadview.js:362 function"},
{(const void*)w2766, "alpsland.js:78 function"},
{(const void*)f2773, "alpsland.js:83 P15"},
{(const void*)f2813, "nevadaview.js:132 fill"},
{(const void*)w3080, "africamarket.js:63 function"},
{(const void*)w3114, "asiaview.js:127 function"},
{(const void*)f3124, "asiaview.js:159 water3"},
{(const void*)w3256, "africaplaces.js:90 function"},
{(const void*)w3263, "africaplaces.js:101 function"},
{(const void*)f3323, "floridaview.js:322 r4"},
{(const void*)f3354, "floridaplaces.js:78 boards9"},
{(const void*)f3357, "floridaplaces.js:83 either3"},
{(const void*)f3522, "mooncity.js:128 works"}, {(const void*)w3522, "mooncity.js:128 works"},
{(const void*)w3581, "mooncity.js:193 function"},
{(const void*)f3637, "moonsky.js:24 r4"}, {(const void*)w3637, "moonsky.js:24 r4"},
{(const void*)f3643, "moonsky.js:39 earth"},
{(const void*)w3686, "moonlockview.js:107 function"},
{(const void*)f3715, "dreamview.js:21 pet"},
{(const void*)f3888, "japantokyo.js:174 zn"}, {(const void*)w3888, "japantokyo.js:174 zn"},
{(const void*)f3907, "japantokyo.js:204 plazaCell"}, {(const void*)w3907, "japantokyo.js:204 plazaCell"},
{(const void*)w3930, "japantokyo.js:233 function"},
{(const void*)w3941, "japantowns.js:20 function"},
{(const void*)w3968, "japansights.js:39 function"},
{(const void*)f3974, "japansights.js:46 stationfront"}, {(const void*)w3974, "japansights.js:46 stationfront"},
{(const void*)f4198, "earth.js:98 shore5"},
{(const void*)w4205, "earth.js:101 function"},
{(const void*)w4223, "gorge.js:13 function"},
{(const void*)w4245, "gorge.js:62 function"},
{(const void*)w4273, "stand.js:29 function"},
{(const void*)f4293, "sown.js:37 block5"},
{(const void*)f4298, "sown.js:39 face7"},
{(const void*)w4318, "sown.js:51 function"},
{(const void*)f4474, "sites.js:323 plate6"},
{(const void*)f4533, "canyon.js:30 low9"},
{(const void*)f4693, "form3.js:172 top3"},
{(const void*)f4759, "houses.js:41 land3"},
{(const void*)f4889, "meet.js:120 at19"},
{(const void*)w5322, "rear.js:25 function"},
{(const void*)w5589, "builder.js:118 function"},
{(const void*)f5853, "career.js:472 sponsorTick"},
{(const void*)f5869, "career.js:662 skyFor"},
{(const void*)f5941, "career.js:859 story"},
{(const void*)w6135, "shopunder.js:33 function"},
{(const void*)w6294, "shophome.js:56 function"},
{(const void*)w6377, "shopshed.js:136 view"},
{(const void*)w6583, "shopacts.js:54 at"},
{(const void*)f6619, "shopacts.js:101 fit3"}, {(const void*)w6619, "shopacts.js:101 fit3"},
{(const void*)w6646, "shopacts.js:162 function"},
{(const void*)w6673, "shopdeal.js:9 function"},
{(const void*)w6815, "main.js:19 function"},
{(const void*)f6818, "main.js:38 moveTo"},
{(const void*)w6931, "game:2 __export"},
{(const void*)w6956, "units.js:19 of"},
{(const void*)w6967, "flat.js:2 watch"},
{(const void*)w7134, "draw.js:342 function"},
{(const void*)f7161, "dials2.js:9 vmax"},
{(const void*)w7183, "dials2.js:42 back"},
{(const void*)w7228, "dials2.js:171 function"},
{(const void*)w7245, "dials2.js:218 function"},
{(const void*)w7264, "dials2.js:264 function"},
{(const void*)w7287, "dials2.js:327 live"},
{(const void*)w7359, "dials.js:6 mix"},
{(const void*)w7520, "dials.js:335 back"},
{(const void*)w7601, "dials.js:442 back"},
{(const void*)w7625, "dials.js:487 setCar"},
{(const void*)w7661, "dials.js:593 function"},
{(const void*)w7700, "clocks.js:60 on"},
{(const void*)w7755, "clocks.js:233 function"},
{(const void*)w7829, "report.js:25 push"},
{(const void*)w7899, "roadshape.js:22 lanesOf"},
{(const void*)w7941, "motion.js:132 edges"},
{(const void*)w7963, "paint.js:78 draw"},
{(const void*)w8004, "loads.js:23 function"},
{(const void*)w8074, "threewheel.js:67 function"},
{(const void*)w8117, "traffic.js:97 nose"},
{(const void*)w8147, "traffic.js:159 rungs"},
{(const void*)w8172, "traffic.js:217 back"},
{(const void*)w8303, "traffic.js:445 stacks"},
{(const void*)w8396, "traffic.js:609 lid"},
{(const void*)w8404, "traffic.js:623 moonrig"},
{(const void*)w8448, "traffic.js:670 first"},
{(const void*)w8460, "eight.js:12 s"},
{(const void*)w8494, "eight.js:298 rear"},
{(const void*)w8534, "edgelight.js:7 from2"},
{(const void*)w8548, "carforms.js:381 ease2"},
{(const void*)w8564, "bones.js:18 greets"},
{(const void*)w8586, "bones.js:45 function"},
{(const void*)w8831, "bikes.js:145 front"},
{(const void*)w8851, "street.js:4 sym"},
{(const void*)w8900, "street.js:376 rear"},
{(const void*)w8945, "icons.js:80 front"},
{(const void*)w9032, "cars3.js:199 bonnet"},
{(const void*)w9246, "room.js:41 roll"},
{(const void*)w9277, "young.js:33 door"},
{(const void*)w9300, "eight.js:19 also"},
{(const void*)w9390, "flow.js:22 turn"},
{(const void*)w9514, "germanyview.js:92 function"},
{(const void*)w9604, "germanydom.js:90 stadium"},
{(const void*)w9630, "peoples.js:21 za"},
{(const void*)w9636, "peoples.js:22 moneyAt"},
{(const void*)w9701, "germanystation.js:15 glow"},
{(const void*)w9811, "alpsview.js:83 sawmill"},
{(const void*)w9948, "germanysights.js:139 function"},
{(const void*)w9960, "germanysights.js:172 function"},
{(const void*)w10053, "germanyregions.js:7 snowless"},
{(const void*)w10078, "germanylittles.js:5 function"},
{(const void*)w10111, "germanylittles.js:67 storknest"},
{(const void*)w10164, "europe.js:62 species"},
{(const void*)w10170, "road.js:5 area2"},
{(const void*)w10360, "sightnames.js:48 function"},
{(const void*)w10364, "shadows.js:10 function"},
{(const void*)w10578, "roadclose.js:43 function"},
{(const void*)w10759, "roadpast.js:64 merge"},
{(const void*)w10787, "traffic.js:31 who"},
{(const void*)f10816, "traffic.js:101 go4"},
{(const void*)w10823, "traffic.js:111 function"},
{(const void*)w10865, "townlight.js:17 function"},
{(const void*)w11035, "figure.js:58 partner"},
{(const void*)w11129, "fauna.js:108 reach_"},
{(const void*)w11185, "moonsuit.js:20 outfit"},
{(const void*)w11342, "restplace.js:62 reach4"},
{(const void*)g11433, "stationplays.js:92 function"}, {(const void*)w11433, "stationplays.js:92 function"},
{(const void*)g11462, "stationplays.js:108 function"}, {(const void*)w11462, "stationplays.js:108 function"},
{(const void*)g11491, "stationplays.js:126 function"}, {(const void*)w11491, "stationplays.js:126 function"},
{(const void*)w11585, "stationlife.js:126 function"},
{(const void*)w11618, "stationlife.js:176 pick"},
{(const void*)w11634, "stationlife.js:187 function"},
{(const void*)w11641, "stationlife.js:200 lane"},
{(const void*)w11663, "stationlife.js:220 function"},
{(const void*)w11707, "stationlife.js:262 parasol"},
{(const void*)w11829, "shopthings.js:1 bottles"},
{(const void*)w11835, "shopthings.js:1 can"},
{(const void*)w11867, "shopthings.js:1 plate"},
{(const void*)w11886, "cloudpaint.js:16 tileRow"},
{(const void*)w11925, "cloudpaint.js:174 function"},
{(const void*)w11952, "clouds.js:50 bell2"},
{(const void*)w11993, "weather.js:50 film"},
{(const void*)w12018, "weather.js:108 field"},
{(const void*)w12119, "wild.js:136 function"},
{(const void*)w12148, "weatherview.js:61 things"},
{(const void*)w12317, "shopwrecks.js:62 hung"},
{(const void*)w12451, "light.js:31 function"},
{(const void*)w12666, "alpsvillage.js:53 function"},
{(const void*)w12715, "alpsland.js:32 function"},
{(const void*)w12852, "tow.js:7 ready5"},
{(const void*)f12921, "nevadaview.js:182 wood5"},
{(const void*)w12989, "nevadaview.js:285 bikers"},
{(const void*)w12990, "nevadaview.js:286 mailboxes"},
{(const void*)w13003, "nevadaview.js:301 function"},
{(const void*)w13022, "nevadaview.js:352 roof"},
{(const void*)w13055, "nevadaland.js:30 utahjuniper"},
{(const void*)w13150, "nevadasights.js:5 wintry"},
{(const void*)w13160, "nevadasights.js:15 function"},
{(const void*)w13181, "nevadasights.js:36 function"},
{(const void*)f13205, "nevadasights.js:62 h0"},
{(const void*)w13311, "nevadalittles.js:18 creek"},
{(const void*)w13318, "nevadalittles.js:22 function"},
{(const void*)w13330, "nevadalittles.js:38 milepin"},
{(const void*)w13351, "nevadalittles.js:70 condor"},
{(const void*)w13374, "nevadalittles.js:100 icecreamvan"},
{(const void*)w13653, "africalittles.js:44 each"},
{(const void*)w13904, "africamarket.js:47 bikes"},
{(const void*)w14010, "asiaview.js:233 street2"},
{(const void*)w14011, "asiaview.js:234 level"},
{(const void*)w14020, "asiaview.js:258 temple"},
{(const void*)w14033, "asiaview.js:293 function"},
{(const void*)w14116, "asiaview.js:463 roof"},
{(const void*)w14216, "asiaplaces.js:235 function"},
{(const void*)w14337, "africaplaces.js:209 function"},
{(const void*)w14408, "africa.js:120 species"},
{(const void*)w14413, "africa.js:137 species"},
{(const void*)w14457, "asiabazaar.js:32 function"},
{(const void*)w14468, "asiabazaar.js:52 back2"},
{(const void*)w14487, "asiabazaar.js:71 wat"},
{(const void*)w14566, "floridaview.js:23 baldcypress"},
{(const void*)w14633, "floridaview.js:184 function"},
{(const void*)w14790, "floridaplaces.js:158 function"},
{(const void*)w14826, "floridaplaces.js:197 springpool"},
{(const void*)w14849, "floridaplaces.js:211 dryport"},
{(const void*)w14914, "floridaplaces.js:282 ghostwalk"},
{(const void*)w14994, "florida.js:67 species"},
{(const void*)w15041, "moonlock.js:28 function"},
{(const void*)w15057, "moonplace.js:28 function"},
{(const void*)w15122, "moontown.js:9 function"},
{(const void*)w15263, "mooncity.js:127 PX"},
{(const void*)w15385, "moonstation.js:23 function"},
{(const void*)w15411, "moonrest.js:46 resting2"},
{(const void*)w15423, "dreamview.js:23 who"},
{(const void*)w15425, "dreamview.js:25 leap2"},
{(const void*)w15562, "japankit.js:96 twigs"},
{(const void*)w15627, "japantokyo.js:154 rail"},
{(const void*)w15717, "japanplaces.js:55 flowerfield"},
{(const void*)w15841, "japanlittles.js:95 streetsign"},
{(const void*)w15875, "japanlittles.js:131 deerpark"},
{(const void*)w15903, "japancars.js:35 room"},
{(const void*)w15917, "japanview.js:7 function"},
{(const void*)f16056, "stamps.js:59 plain_"},
{(const void*)w16100, "earth.js:51 E_"},
{(const void*)w16222, "rails.js:55 constructor"},
{(const void*)f16240, "rails.js:80 nose2"},
{(const void*)w16258, "sites.js:16 lettersWide"},
{(const void*)w16281, "sites.js:45 lorry"},
{(const void*)w16407, "sites.js:232 function"},
{(const void*)w16459, "backs.js:9 africa"},
{(const void*)w16536, "moon.js:53 function"},
{(const void*)w16581, "moon.js:96 function"},
{(const void*)w16657, "moon.js:155 crane"},
{(const void*)f16765, "moon.js:238 F6"},
{(const void*)w16770, "moon.js:240 function"},
{(const void*)w16834, "meet.js:1 canopy"},
{(const void*)w16858, "lineup.js:35 function"},
{(const void*)w16948, "scene.js:52 mild"},
{(const void*)w17004, "scene.js:156 both2"},
{(const void*)w17027, "scene.js:190 function"},
{(const void*)w17102, "scene.js:242 sow"},
{(const void*)w17118, "scene.js:264 signSpot"},
{(const void*)w17232, "scene.js:384 function"},
{(const void*)f17273, "scene.js:458 at19"},
{(const void*)w17303, "sky.js:39 function"},
{(const void*)w17419, "out.js:52 aero"},
{(const void*)w17456, "maker.js:30 tell"},
{(const void*)w17504, "ride.js:1 Ride"},
{(const void*)w17539, "moonview.js:5 function"},
{(const void*)w17578, "moonview.js:88 rooms"},
{(const void*)w17616, "sunmap.js:22 use"},
{(const void*)w17649, "others.js:44 function"},
{(const void*)w17865, "cab.js:58 keep"},
{(const void*)w18399, "link.js:17 function"},
{(const void*)w18448, "pace.js:9 carOf"},
{(const void*)w18451, "pace.js:12 airOf2"},
{(const void*)w18516, "eveningroad.js:34 changed"},
{(const void*)w18616, "crowd.js:225 seated"},
{(const void*)w18682, "surroundlife.js:14 function"},
{(const void*)w18760, "surroundlife.js:95 function"},
{(const void*)w18874, "surroundlife.js:206 run6"},
{(const void*)w18971, "surround.js:106 function"},
{(const void*)w19003, "surround.js:140 function"},
{(const void*)w19056, "surround.js:186 near"},
{(const void*)w19150, "station.js:76 function"},
{(const void*)w19183, "station.js:142 function"},
{(const void*)w19207, "station.js:175 eddies"},
{(const void*)w19247, "radio.js:31 turn"},
{(const void*)w19267, "announcer.js:24 keep"},
{(const void*)w19273, "announcer.js:27 function"},
{(const void*)w19402, "stage.js:75 function"},
{(const void*)w19498, "venue.js:99 floor"},
{(const void*)f19508, "venue.js:108 day17"},
{(const void*)f19556, "venue.js:164 X"},
{(const void*)w19567, "venue.js:174 bk"},
{(const void*)w19605, "board.js:99 say6"},
{(const void*)w19609, "board.js:119 function"},
{(const void*)w19610, "board.js:119 clock3"},
{(const void*)w19665, "plume.js:6 rand2"},
{(const void*)w19794, "tour.js:75 function"},
{(const void*)w19803, "tour.js:84 manual"},
{(const void*)w19849, "tour.js:224 board"},
{(const void*)w19903, "tour.js:311 function"},
{(const void*)w20015, "pad.js:36 name"},
{(const void*)w20058, "rumble.js:41 function"},
{(const void*)w20065, "track.js:23 y"},
{(const void*)w20106, "heat.js:40 wears2"},
{(const void*)w20128, "heat.js:98 function"},
{(const void*)w20148, "story.js:24 comes"},
{(const void*)w20194, "story.js:119 ask"},
{(const void*)w20214, "story.js:151 none"},
{(const void*)w20355, "story.js:392 lines"},
{(const void*)w20377, "story.js:432 none"},
{(const void*)w20380, "story.js:435 tease"},
{(const void*)w20497, "career.js:204 function"},
{(const void*)w20501, "career.js:211 die"},
{(const void*)w20536, "career.js:256 toRace"},
{(const void*)w20674, "career.js:502 ok"},
{(const void*)w20681, "career.js:503 text"},
{(const void*)w20815, "career.js:653 weekly"},
{(const void*)w20852, "career.js:889 southern"},
{(const void*)w21126, "shoprudy.js:6 function"},
{(const void*)w21153, "shoprudy.js:70 function"},
{(const void*)w21163, "shoprudy.js:73 function"},
{(const void*)w21235, "shopway.js:21 constructor"},
{(const void*)w21314, "shopollie.js:77 function"},
{(const void*)w21322, "shopollie.js:84 lift4"},
{(const void*)w21362, "shopollie.js:110 function"},
{(const void*)w21375, "shopollie.js:125 function"},
{(const void*)w21549, "shophome.js:31 function"},
{(const void*)w21594, "shophome.js:96 function"},
{(const void*)w21626, "shophome.js:133 at"},
{(const void*)w21929, "shoplife.js:46 function"},
{(const void*)w21939, "shoplife.js:49 function"},
{(const void*)w22135, "shop.js:112 function"},
{(const void*)w22246, "shopbig.js:4 on12"},
{(const void*)w22248, "shopbig.js:7 lid5"},
{(const void*)f22454, "firstevening.js:105 box11"},
{(const void*)w22480, "firstevening.js:163 mug"},
{(const void*)f22602, "lastweek.js:48 j"},
{(const void*)w22676, "weekcard.js:82 live"},
{(const void*)w22747, "weekcard.js:131 function"},
{(const void*)w22790, "weekcard.js:158 function"},
{(const void*)w22839, "weekcard.js:191 function"},
{(const void*)f22888, "storyart.js:34 hand7"},
{(const void*)w22907, "storyart.js:57 live"},
{(const void*)w22958, "storyart.js:94 function"},
{(const void*)w22971, "storyart.js:100 live"},
{(const void*)w23108, "storyart.js:174 live"},
{(const void*)w23193, "storyart.js:205 function"},
{(const void*)w23288, "storyart.js:255 talk"},
{(const void*)w23349, "roadpages.js:31 function"},
{(const void*)w23475, "roadcards.js:103 function"},
{(const void*)w23508, "careerview.js:65 low8"},
{(const void*)w23620, "careerview.js:193 function"},
{(const void*)w23693, "careerview.js:264 function"},
{(const void*)w23696, "careerview.js:265 function"},
{(const void*)w23723, "storyvoice.js:19 side"},
{(const void*)w23738, "main.js:21 function"},
{(const void*)w23836, "main.js:270 live2"},
{(const void*)w23839, "main.js:273 stands4"},
{(const void*)w23849, "main.js:280 function"},
{(const void*)w23850, "main.js:280 function"},
{(const void*)w23864, "main.js:286 function"},
{(const void*)w23878, "main.js:301 isHand"},
{(const void*)w23900, "main.js:311 bUp"},
{(const void*)w23907, "main.js:315 function"},
{(const void*)w23926, "main.js:320 function"},
{(const void*)w23935, "main.js:346 noCruise"},
{(const void*)w23967, "main.js:385 line9"},
{(const void*)w23970, "main.js:389 ask"},
{(const void*)w23995, "main.js:409 function"},
{(const void*)w24003, "main.js:415 main"},
{(const void*)w24037, "main.js:435 function"},
{(const void*)w24071, "main.js:466 only"},
{(const void*)w24125, "main.js:515 function"},
{(const void*)w24222, "main.js:590 lit7"},
{(const void*)w24248, "main.js:621 function"},
{(const void*)w24274, "main.js:634 function"},
{(const void*)w24280, "main.js:634 function"},
{(const void*)w24325, "main.js:690 upWord"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
