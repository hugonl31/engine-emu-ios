#include "game.hpp"
// function 8010
Value w47(const Call& c) { (void)c;   const Value c2_6368 = c.fn->held_()[0];  Value q2_6457 = c[0]; Value i_6458 = c[1]; 
return ({ const Value t553 = c2_6368; const Value t554 = element(t553, (truthy(i_6458) ? TX(56) : TX(57))); ({ const Value t555[] = {element(q2_6457, 0.0), element(q2_6457, 1.0)}; call(t554, t553, t555, uint32_t(2)); }); });
}
// fish 8507
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6517 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value area5_6523 = c.fn->held_()[4];   
(void)({ const Value t1045 = c2_6517; invoke(t1045, NM(148), SITE(647), nullptr, uint32_t(0)); });
(void)({ const Value t1046 = c2_6517; ({ const Value t1047[] = {add(x_6528, Value(0.02)), Value((num(y_6529) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU4_237)}; invoke(t1046, NM(170), SITE(648), t1047, uint32_t(7)); }); });
(void)({ const Value t1049 = ({ const Value t1048[] = {TX(125)}; call(tint4_6520, undefined, t1048, uint32_t(1)); }); set(c2_6517, NM(49), t1049, SITE(649)); t1049; });
(void)({ const Value t1050 = c2_6517; invoke(t1050, NM(74), SITE(650), nullptr, uint32_t(0)); });
(void)({ const Value t1051[] = {listed({listed({Value((num(x_6528) - 0.05)), Value((num(y_6529) - 0.5))}), listed({add(x_6528, Value(0.09)), Value((num(y_6529) - 0.5))}), listed({add(x_6528, Value(0.02)), Value((num(y_6529) - 0.38))})}), ({ const Value t1052[] = {TX(125)}; call(tint4_6520, undefined, t1052, uint32_t(1)); })}; call(area5_6523, undefined, t1051, uint32_t(2)); });
return undefined;
}
// lies 9492
Value f203(Value D9_6951, Value S37_6952, Value o_6953, Value ground4_6954, Value z_6955, Value T4_6956, double m3_6957, Value prof_6958, double near11_6959, double reach5_6960, double k_6961) { Globals& G = *now_; 
Value q2_6962 = ({ const Value t1876 = o_6953; Value t1875 = get(t1876, NM(344), SITE(1150)); if (!truthy(t1875)) { t1875 = Value(object()); set(t1876, NM(344), t1875, SITE(1151)); } t1875; }); double high4_6963 = (num(T4_6956) / m3_6957); double ray_6964 = Jhypot(1.0, num(get(D9_6951, NM(330), SITE(1152)))); Value es_6965 = ({ const Value t1877[] = {Value((num(({ Value t1878 = get(S37_6952, NM(335), SITE(1153)); add(t1878, Value(((num(get(S37_6952, NM(334), SITE(1154))) * high4_6963) * ray_6964))); })) * m3_6957))}; call(G.rings_317, undefined, t1877, uint32_t(1)); });
if (truthy(({ const Value t1892 = ({ const Value t1884 = ({ const Value t1883 = ({ const Value t1882 = ({ const Value t1881 = ({ const Value t1880 = ({ const Value t1879 = get(q2_6962, NM(96), SITE(1155)); !truthy(t1879) ? t1879 : get(G.KEPT_320, NM(84), SITE(1156)); }); !truthy(t1880) ? t1880 : Value(equal(get(q2_6962, NM(345), SITE(1157)), es_6965)); }); !truthy(t1881) ? t1881 : Value(equal(get(q2_6962, NM(338), SITE(1158)), prof_6958)); }); !truthy(t1882) ? t1882 : Value(equal(get(q2_6962, NM(346), SITE(1159)), Value(near11_6959))); }); !truthy(t1883) ? t1883 : Value(equal(get(q2_6962, NM(347), SITE(1160)), Value(reach5_6960))); }); !truthy(t1884) ? t1884 : Value(equal(get(q2_6962, NM(88), SITE(1161)), Value(k_6961))); }); !truthy(t1892) ? t1892 : Value((({ double t1891 = (({ double t1889 = ({ double t1887 = std::fabs(({ Value t1885 = get(q2_6962, NM(0), SITE(1162)); (num(t1885) - num(get(D9_6951, NM(0), SITE(1163)))); })); (t1887 + std::fabs(({ Value t1886 = get(q2_6962, NM(298), SITE(1164)); (num(t1886) - num(get(D9_6951, NM(298), SITE(1165)))); }))); }); (t1889 + (std::fabs(({ Value t1888 = get(q2_6962, NM(334), SITE(1166)); (num(t1888) - num(get(S37_6952, NM(334), SITE(1167)))); })) * ray_6964)); }) * num(T4_6956)); (t1891 + (std::fabs(({ Value t1890 = get(q2_6962, NM(335), SITE(1168)); (num(t1890) - num(get(S37_6952, NM(335), SITE(1169)))); })) * m3_6957)); }) < 0.06)); }))) {
return get(q2_6962, NM(96), SITE(1170));
}
Value R3_6966 = ({ const Value t1893 = es_6965; ({ const Value t1894[] = {Value(function(w204, "", 1, {D9_6951, ground4_6954, o_6953, z_6955, Value(high4_6963), prof_6958, Value(near11_6959), Value(reach5_6960), q2_6962, Value(k_6961), S37_6952}, 2))}; invoke(t1893, NM(41), SITE(1171), t1894, uint32_t(1)); }); });
double end_6967 = 1000000000.0;
for (Walk t1895(R3_6966); t1895.next();) { Value l_6969 = t1895.now();
(void)(end_6967 = ({ double t1896 = end_6967; Jmin(t1896, num(get(l_6969, NM(85), SITE(1172)))); }));
}
(void)({ const Value t1897 = es_6965; set(q2_6962, NM(345), t1897, SITE(1173)); t1897; });
(void)({ const Value t1898 = prof_6958; set(q2_6962, NM(338), t1898, SITE(1174)); t1898; });
(void)({ const double t1899 = near11_6959; set(q2_6962, NM(346), Value(t1899), SITE(1175)); t1899; });
(void)({ const double t1900 = reach5_6960; set(q2_6962, NM(347), Value(t1900), SITE(1176)); t1900; });
(void)({ const double t1901 = k_6961; set(q2_6962, NM(88), Value(t1901), SITE(1177)); t1901; });
(void)({ const Value t1902 = get(D9_6951, NM(0), SITE(1178)); set(q2_6962, NM(0), t1902, SITE(1179)); t1902; });
(void)({ const Value t1903 = get(D9_6951, NM(298), SITE(1180)); set(q2_6962, NM(298), t1903, SITE(1181)); t1903; });
(void)({ const Value t1904 = get(S37_6952, NM(334), SITE(1182)); set(q2_6962, NM(334), t1904, SITE(1183)); t1904; });
(void)({ const Value t1905 = get(S37_6952, NM(335), SITE(1184)); set(q2_6962, NM(335), t1905, SITE(1185)); t1905; });
return ({ const Value t1906 = made(SHAPE(18), {R3_6966, Value(end_6967)}); set(q2_6962, NM(96), t1906, SITE(1186)); t1906; });
}
// has8 11149
bool f299(double i_7867, Value N8_7853, Value land_7859, Value i0_7852, Value dx_7855, Value world_7860) { 
return ((less(Value(i_7867), N8_7853, 0) && less(({ const Value t3419 = land_7859; ({ const Value t3420[] = {Value((num(add(i0_7852, Value(i_7867))) * num(dx_7855)))}; invoke(t3419, NM(17), SITE(2084), t3420, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t3421 = world_7860; ({ const Value t3422[] = {Value((num(add(i0_7852, Value(i_7867))) * num(dx_7855))), Value(function(w300, "", 1, {}, 2))}; invoke(t3421, NM(424), SITE(2085), t3422, uint32_t(2)); }); }), Value(0.85), 1));
}
// trend 17946
Value w388(const Call& c) { (void)c;   Box* top2_8622 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_8614 = c.fn->held_()[1]; Box* peak3_8621 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_8674 = c.fn->held_()[3]; const Value Hb_8615 = c.fn->held_()[4];  Value x2_8679 = c[0]; 
return (less(x2_8679, top2_8622->v, 0) ? f386(x2_8679, Ha_8614, peak3_8621, top2_8622, run9_8674) : f387(x2_8679, Hb_8615, peak3_8621, top2_8622, run9_8674));
}
// function 18474
Value w518(const Call& c) { (void)c;     Value p_9137 = c[0]; Value q2_9138 = c[1]; 
return Value(({ Value t5990 = get(p_9137, NM(283), SITE(3766)); (num(t5990) - num(get(q2_9138, NM(283), SITE(3767)))); }));
}
// profile2 18483
Value f521(Value a2_9145, Value b_9146, Value n3_9147, Value height_8583, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { 
Value l_9148 = ({ const Value t5998[] = {add(n3_9147, Value(1.0))}; construct(global(NM(624), SITE(3770)), t5998, uint32_t(1)); });
{ double i_9149 = 0.0;
for (; less(Value(i_9149), n3_9147, 2); (i_9149 = (i_9149 + 1.0))) {
(void)({ double t6002 = i_9149; ({ const Value t6001 = f488(add(a2_9145, Value((({ double t6000 = (num(b_9146) - num(a2_9145)); (t6000 * i_9149); }) / num(n3_9147)))), find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); put(l_9148, Value(t6002), t6001); t6001; }); });
} }
return l_9148;
}
Value w521(const Call& c) { (void)c; const Value height_8583 = c.fn->held_()[0]; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f521(c[0], c[1], c[2], height_8583, find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// houses 18591
Value f536(Value c2_9245, Value q2_9246, Value T4_9247, Value k_9248) { Globals& G = *now_; 
if (truthy(({ const Value t6065 = ({ const Value t6064 = ({ const Value t6063 = ({ const Value t6062 = get(q2_9246, NM(457), SITE(3809)); truthy(t6062) ? t6062 : get(q2_9246, NM(641), SITE(3810)); }); truthy(t6063) ? t6063 : get(q2_9246, NM(136), SITE(3811)); }); truthy(t6064) ? t6064 : Value(isIn(k_9248, G.RIDER_601)); }); truthy(t6065) ? t6065 : Value(equal(k_9248, TX(347))); }))) {
return undefined;
}
Value sill3_9249 = ({ const Value t6067 = ({ const Value t6066 = get(q2_9246, NM(642), SITE(3812)); truthy(t6066) ? t6066 : element(G.SILL_593, k_9248); }); truthy(t6067) ? t6067 : Value(0.0); });
(void)({ const Value t6069 = ({ const Value t6068[] = {TX(348)}; call(T4_9247, undefined, t6068, uint32_t(1)); }); set(c2_9245, NM(49), t6069, SITE(3813)); t6069; });
(void)({ const Value t6070 = c2_9245; invoke(t6070, NM(148), SITE(3814), nullptr, uint32_t(0)); });
for (Walk t6071(get(q2_9246, NM(32), SITE(3815))); t6071.next();) { const Value t6072 = listOf(t6071.now()); Value x_9250 = element(t6072, 0.0); Value r_9251 = element(t6072, 1.0);
{
Value R3_9252 = add(r_9251, ({ const Value t6073 = get(q2_9246, NM(643), SITE(3816)); !t6073.none() ? t6073 : Value(0.13); })); Value y_9253 = add(r_9251, Value(0.03)); double u_9254 = std::asin(num(({ const Value t6074[] = {Value(0.9), Value((num(({ const Value t6075[] = {Value(0.0), Value((num(sill3_9249) - num(y_9253)))}; call(G.max2_579, undefined, t6075, uint32_t(2)); })) / num(R3_9252)))}; call(G.min2_578, undefined, t6074, uint32_t(2)); })));
(void)({ const Value t6076 = c2_9245; ({ const Value t6077[] = {add(x_9250, Value((num(R3_9252) * num(({ const Value t6078[] = {Value(u_9254)}; call(G.cos2_583, undefined, t6078, uint32_t(1)); }))))), add(y_9253, Value((num(R3_9252) * num(({ const Value t6079[] = {Value(u_9254)}; call(G.sin2_582, undefined, t6079, uint32_t(1)); })))))}; invoke(t6076, NM(149), SITE(3817), t6077, uint32_t(2)); }); });
(void)({ const Value t6080 = c2_9245; ({ const Value t6081[] = {x_9250, y_9253, R3_9252, Value(u_9254), Value((M_PI - u_9254))}; invoke(t6080, NM(162), SITE(3818), t6081, uint32_t(5)); }); });
(void)({ const Value t6082 = c2_9245; invoke(t6082, NM(158), SITE(3819), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6083 = sill3_9249; !truthy(t6083) ? t6083 : Value(equal(lengthOf(get(q2_9246, NM(32), SITE(3820)), SITE(3821)), Value(2.0))); }))) {
{
const Value t6084 = listOf(get(q2_9246, NM(32), SITE(3822))); Value a2_9255 = element(t6084, 0.0); Value b_9256 = element(t6084, 1.0);
(void)({ const Value t6085 = c2_9245; ({ const Value t6086[] = {element(a2_9255, 0.0), Value((num(sill3_9249) - 0.06)), Value(({ Value t6087 = element(b_9256, 0.0); (num(t6087) - num(element(a2_9255, 0.0))); })), Value(0.16)}; invoke(t6085, NM(391), SITE(3823), t6086, uint32_t(4)); }); });
}
}
(void)({ const Value t6088 = c2_9245; invoke(t6088, NM(74), SITE(3824), nullptr, uint32_t(0)); });
return undefined;
}
// paintwork 19328
Value f566(Value c2_9513, Value o_9514, Value q2_9515, Value al_9516, double w_9517) { 
Value T4_9518 = ({ const Value t6773 = get(o_9514, NM(408), SITE(4369)); truthy(t6773) ? t6773 : Value(function(w567, "", 1, {}, 2)); }); Value a2_9519 = get(q2_9515, NM(107), SITE(4370)); Value b_9520 = get(q2_9515, NM(646), SITE(4371));
Value word3_9522 = TX(410); Value ink_9523 = TX(411); double y_9524 = 0.66; double x_9525 = (-0.4);
(void)({ const Value t6774 = c2_9513; invoke(t6774, NM(54), SITE(4372), nullptr, uint32_t(0)); });
(void)({ const Value t6775 = c2_9513; ({ const Value t6776[] = {get(q2_9515, NM(343), SITE(4373))}; invoke(t6775, NM(414), SITE(4374), t6776, uint32_t(1)); }); });
if (equal(get(o_9514, NM(667), SITE(4375)), TX(412))) {
{
(void)f568(a2_9519, b_9520, 0.56, 0.94, TX(413), MISSING, al_9516, c2_9513, T4_9518);
(void)f568(a2_9519, b_9520, 0.47, 0.56, TX(414), MISSING, al_9516, c2_9513, T4_9518);
(void)f568(a2_9519, add(a2_9519, Value(0.5)), 0.56, 0.94, TX(414), MISSING, al_9516, c2_9513, T4_9518);
(void)f568(Value(1.15), b_9520, 0.9, 1.1, TX(413), MISSING, al_9516, c2_9513, T4_9518);
(void)(word3_9522 = TX(415));
}
} else {
if (equal(get(o_9514, NM(667), SITE(4376)), TX(416))) {
{
(void)f568(a2_9519, b_9520, 0.62, 0.8, TX(417), MISSING, al_9516, c2_9513, T4_9518);
(void)f568(a2_9519, b_9520, 0.53, 0.61, TX(418), MISSING, al_9516, c2_9513, T4_9518);
(void)(word3_9522 = TX(415));
(void)(ink_9523 = TX(419));
(void)(y_9524 = 0.83);
}
} else {
if (equal(get(o_9514, NM(667), SITE(4377)), TX(420))) {
{
(void)f568(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(421), MISSING, al_9516, c2_9513, T4_9518);
(void)(ink_9523 = TX(422));
(void)(y_9524 = 0.64);
(void)(x_9525 = (-0.2));
}
} else {
if (equal(get(o_9514, NM(667), SITE(4378)), TX(423))) {
{
(void)f568(a2_9519, b_9520, 0.0, 0.74, TX(424), MISSING, al_9516, c2_9513, T4_9518);
(void)(ink_9523 = TX(421));
(void)(y_9524 = 0.52);
(void)(x_9525 = (-0.3));
}
} else {
if (equal(get(o_9514, NM(667), SITE(4379)), TX(425))) {
{
(void)f568(a2_9519, b_9520, 0.66, 0.92, TX(417), MISSING, al_9516, c2_9513, T4_9518);
(void)f568(a2_9519, b_9520, 0.58, 0.66, TX(426), MISSING, al_9516, c2_9513, T4_9518);
(void)(y_9524 = 0.72);
}
} else {
if (equal(get(o_9514, NM(667), SITE(4380)), TX(427))) {
{
(void)f568(a2_9519, b_9520, 0.0, 0.7, TX(428), MISSING, al_9516, c2_9513, T4_9518);
(void)(y_9524 = 0.5);
}
} else {
if (equal(get(o_9514, NM(667), SITE(4381)), TX(429))) {
{
(void)f568(a2_9519, b_9520, 0.6, 0.74, TX(417), MISSING, al_9516, c2_9513, T4_9518);
(void)f568(a2_9519, b_9520, 0.52, 0.6, TX(418), MISSING, al_9516, c2_9513, T4_9518);
(void)(ink_9523 = TX(419));
(void)(y_9524 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t6777 = c2_9513; invoke(t6777, NM(61), SITE(4382), nullptr, uint32_t(0)); });
(void)({ const Value t6778 = al_9516; set(c2_9513, NM(72), t6778, SITE(4383)); t6778; });
(void)({ const double t6779 = w_9517; set(c2_9513, NM(147), Value(t6779), SITE(4384)); t6779; });
(void)({ const Value t6780 = c2_9513; ({ const Value t6781[] = {get(q2_9515, NM(343), SITE(4385))}; invoke(t6780, NM(150), SITE(4386), t6781, uint32_t(1)); }); });
if (truthy(get(q2_9515, NM(251), SITE(4387)))) {
{
const Value t6782 = listOf(get(q2_9515, NM(251), SITE(4388))); Value x02_9533 = element(t6782, 0.0); Value x12_9534 = element(t6782, 1.0); Value h4_9535 = element(t6782, 2.0);
(void)({ const Value t6783 = c2_9513; invoke(t6783, NM(148), SITE(4389), nullptr, uint32_t(0)); });
(void)({ const Value t6784 = c2_9513; ({ const Value t6785[] = {x02_9533, Value((num(h4_9535) - 0.03)), Value((num(x12_9534) - num(x02_9533))), Value(0.12)}; invoke(t6784, NM(391), SITE(4390), t6785, uint32_t(4)); }); });
(void)({ const Value t6786 = TX(430); set(c2_9513, NM(49), t6786, SITE(4391)); t6786; });
(void)({ const Value t6787 = c2_9513; invoke(t6787, NM(74), SITE(4392), nullptr, uint32_t(0)); });
(void)({ const double t6788 = (w_9517 * 0.7); set(c2_9513, NM(147), Value(t6788), SITE(4393)); t6788; });
(void)({ const Value t6789 = c2_9513; invoke(t6789, NM(150), SITE(4394), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6790 = c2_9513; invoke(t6790, NM(54), SITE(4395), nullptr, uint32_t(0)); });
(void)({ const Value t6791 = c2_9513; ({ const Value t6792[] = {Value(x_9525), Value(y_9524)}; invoke(t6791, NM(120), SITE(4396), t6792, uint32_t(2)); }); });
(void)({ const Value t6793 = c2_9513; ({ const Value t6794[] = {get(o_9514, NM(121), SITE(4397)), Value((-1.0))}; invoke(t6793, NM(122), SITE(4398), t6794, uint32_t(2)); }); });
(void)({ const Value t6795 = TX(431); set(c2_9513, NM(48), t6795, SITE(4399)); t6795; });
(void)({ const Value t6796 = TX(34); set(c2_9513, NM(52), t6796, SITE(4400)); t6796; });
(void)({ const Value t6798 = ({ const Value t6797[] = {ink_9523}; call(T4_9518, undefined, t6797, uint32_t(1)); }); set(c2_9513, NM(49), t6798, SITE(4401)); t6798; });
(void)({ const double t6799 = (num(al_9516) * 0.95); set(c2_9513, NM(72), Value(t6799), SITE(4402)); t6799; });
(void)({ const Value t6800 = c2_9513; ({ const Value t6801[] = {word3_9522, Value(0.0), Value(0.0)}; invoke(t6800, NM(53), SITE(4403), t6801, uint32_t(3)); }); });
if (less(get(o_9514, NM(437), SITE(4404)), Value(0.3), 1)) {
{
(void)({ const double t6803 = ({ double t6802 = (num(al_9516) * 0.55); (t6802 * num(get(o_9514, NM(437), SITE(4405)))); }); set(c2_9513, NM(72), Value(t6803), SITE(4406)); t6803; });
(void)({ const Value t6804 = TX(432); set(c2_9513, NM(49), t6804, SITE(4407)); t6804; });
(void)({ const Value t6805 = c2_9513; ({ const Value t6806[] = {word3_9522, Value(0.0), Value(0.0)}; invoke(t6805, NM(53), SITE(4408), t6806, uint32_t(3)); }); });
}
}
(void)({ const Value t6807 = c2_9513; invoke(t6807, NM(61), SITE(4409), nullptr, uint32_t(0)); });
return undefined;
}
// person 25904
Value f686(Value c2_10766, Value x_10767, Value y_10768, Value m3_10769, Value o_10770) { Globals& G = *now_; if (missing(o_10770)) o_10770 = Value(object()); 
Value n3_10771 = ({ const Value t11120 = get(o_10770, NM(824), SITE(7146)); !t11120.none() ? t11120 : ({ const Value t11119[] = {o_10770}; call(G.own2_808, undefined, t11119, uint32_t(1)); }); }); bool going2_10772 = ({ Value t11121 = get(o_10770, NM(93), SITE(7147)); !equal(t11121, ({ 0.0; undefined; })); }); Value has8_10773 = (({ Value t11124 = get(o_10770, NM(10), SITE(7150)); isIn(t11124, G.HAS_807); }) ? ({ Value t11122 = G.HAS_807; element(t11122, get(o_10770, NM(10), SITE(7148))); }) : ({ const Value t11123 = get(o_10770, NM(10), SITE(7149)); truthy(t11123) ? t11123 : ({ 0.0; undefined; }); })); Value q2_10774 = ({ Obj* t11125 = object(4); copyInto(t11125, o_10770); t11125->put(NM(10), has8_10773); t11125->put(NM(137), ((equal(get(o_10770, NM(10), SITE(7152)), TX(228)) || equal(get(o_10770, NM(10), SITE(7153)), TX(634))) ? ({ const Value t11126 = get(o_10770, NM(137), SITE(7151)); truthy(t11126) ? t11126 : TX(633); }) : ({ 0.0; undefined; }))); t11125->put(NM(90), ({ Value t11128 = ({ const Value t11127 = get(o_10770, NM(90), SITE(7154)); truthy(t11127) ? t11127 : Value(0.0); }); add(t11128, Value((num(n3_10771) * 0.37))); })); Value{t11125}; });
if ((equal(get(o_10770, NM(94), SITE(7155)), TX(218)) || going2_10772)) {
(void)({ const Value t11129 = TX(208); set(q2_10774, NM(94), t11129, SITE(7156)); t11129; });
} else {
if ((!truthy(get(o_10770, NM(94), SITE(7157))) || equal(get(o_10770, NM(94), SITE(7158)), TX(208)))) {
(void)({ const Value t11132 = (equal(get(o_10770, NM(10), SITE(7164)), TX(639)) ? TX(635) : (equal(get(o_10770, NM(10), SITE(7163)), TX(638)) ? TX(636) : (equal(get(o_10770, NM(10), SITE(7162)), TX(452)) ? TX(637) : (truthy(({ const Value t11131 = get(o_10770, NM(10), SITE(7160)); truthy(t11131) ? t11131 : get(o_10770, NM(212), SITE(7161)); })) ? TX(208) : ({ Value t11130 = G.IDLE_806; element(t11130, Jmod(num(n3_10771), num(lengthOf(G.IDLE_806, SITE(7159))))); }))))); set(q2_10774, NM(94), t11132, SITE(7165)); t11132; });
} else {
if ((equal(get(o_10770, NM(94), SITE(7166)), TX(640)) && equal(get(o_10770, NM(10), SITE(7167)), TX(641)))) {
(void)({ const Value t11133 = TX(642); set(q2_10774, NM(94), t11133, SITE(7168)); t11133; });
}
}
}
if (truthy(get(o_10770, NM(825), SITE(7169)))) {
(void)({ const Value t11135 = ({ const Value t11134 = listed({Value(0.08), Value(0.37)}); set(q2_10774, NM(114), t11134, SITE(7170)); t11134; }); set(q2_10774, NM(113), t11135, SITE(7171)); t11135; });
} else {
if (truthy(get(o_10770, NM(212), SITE(7172)))) {
(void)({ const Value t11136 = listed({Value(0.2), Value((-0.15))}); set(q2_10774, NM(113), t11136, SITE(7173)); t11136; });
} else {
if (truthy(get(o_10770, NM(347), SITE(7174)))) {
(void)({ const Value t11137 = listed({Value(0.48), Value((-0.12))}); set(q2_10774, NM(113), t11137, SITE(7175)); t11137; });
} else {
if (equal(get(o_10770, NM(10), SITE(7176)), TX(643))) {
(void)({ const Value t11138 = listed({Value(0.28), Value(0.2)}); set(q2_10774, NM(113), t11138, SITE(7177)); t11138; });
} else {
if ((equal(get(o_10770, NM(10), SITE(7178)), TX(452)) && going2_10772)) {
(void)({ const Value t11139 = listed({Value(0.3), Value(0.14)}); set(q2_10774, NM(113), t11139, SITE(7179)); t11139; });
}
}
}
}
}
(void)f33(c2_10766, x_10767, y_10768, m3_10769, q2_10774);
return undefined;
}
Value w686(const Call& c) { (void)c;  return Value(f686(c[0], c[1], c[2], c[3], c[4])); }
// set7 26266
Value f696(Value q2_10877, Value me_10879, Value mid6_10870) { Globals& G = *now_; 
(void)({ const Value t11378 = get(q2_10877, NM(283), SITE(7330)); set(me_10879, NM(0), t11378, SITE(7331)); t11378; });
(void)({ const Value t11380 = ({ const Value t11379[] = {Value((num(get(q2_10877, NM(283), SITE(7332))) - num(mid6_10870))), get(q2_10877, NM(827), SITE(7333))}; call(G.lat_844, undefined, t11379, uint32_t(2)); }); set(me_10879, NM(33), t11380, SITE(7334)); t11380; });
Value a2_10886 = ({ Value t11384 = get(q2_10877, NM(828), SITE(7335)); add(t11384, (({ Value t11383 = ({ const Value t11382[] = {Value((num(get(q2_10877, NM(283), SITE(7338))) - num(mid6_10870)))}; call(G.abs4_831, undefined, t11382, uint32_t(1)); }); less(t11383, Value((num(get(G.STOP_570, NM(618), SITE(7339))) - 2.0)), 1); }) ? ({ const Value t11381[] = {Value((num(get(q2_10877, NM(283), SITE(7336))) - num(mid6_10870))), get(q2_10877, NM(827), SITE(7337))}; call(G.slope_848, undefined, t11381, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t11386 = ({ const Value t11385[] = {a2_10886}; call(G.cos5_833, undefined, t11385, uint32_t(1)); }); set(me_10879, NM(127), t11386, SITE(7340)); t11386; });
(void)({ const Value t11388 = ({ const Value t11387[] = {a2_10886}; call(G.sin5_832, undefined, t11387, uint32_t(1)); }); set(me_10879, NM(283), t11388, SITE(7341)); t11388; });
return undefined;
}
// at11 27054
Value f743(Value a2_11193, Value b_11194, Value PX_11182, Value X_11191, Value z_11189, Value PY_11183, Value world_11180) { 
return listed({({ const Value t12139[] = {add(X_11191, a2_11193), add(z_11189, b_11194)}; call(PX_11182, undefined, t12139, uint32_t(2)); }), ({ const Value t12140[] = {({ const Value t12141 = world_11180; ({ const Value t12142[] = {add(X_11191, a2_11193)}; invoke(t12141, NM(481), SITE(7795), t12142, uint32_t(1)); }); }), add(z_11189, b_11194)}; call(PY_11183, undefined, t12140, uint32_t(2)); })});
}
// when 28660
Value w896(const Call& c) { (void)c;     Value N8_11763 = c[0]; 
return Value(less(get(N8_11763, NM(398), SITE(8963)), Value(8.0), 1));
}
// guest 28937
Value w937(const Call& c) { (void)c;     Value S37_11848 = c[0]; 
return TX(729);
}
// function 28947
Value w942(const Call& c) { (void)c;     Value a2_11856 = c[0]; 
return ({ const Value t14683 = a2_11856; ({ const Value t14684[] = {TX(919), Value(3.0)}; invoke(t14683, NM(899), SITE(9399), t14684, uint32_t(2)); }); });
}
// function 29823
Value w1074(const Call& c) { (void)c;     Value a2_12149 = c[0]; 
(void)({ const Value t16709 = TX(484); set(a2_12149, NM(94), t16709, SITE(10732)); t16709; });
(void)({ const Value t16710 = TX(484); set(a2_12149, NM(574), t16710, SITE(10733)); t16710; });
return undefined;
}
// function 30666
Value w1171(const Call& c) { (void)c;     Value q2_12350 = c[0]; 
return ({ const Value t18429 = q2_12350; ({ const Value t18430[] = {Value(1.0)}; invoke(t18429, NM(901), SITE(11965), t18430, uint32_t(1)); }); });
}
// chat 31947
static Sleeper g1313(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12776 = c[0]; Value a2_12777 = c[1]; Value b_12778 = c[2]; Value secs_12779 = c[3]; 
(void)({ const Value t21043 = a2_12777; ({ const Value t21044[] = {b_12778}; invoke(t21043, NM(494), SITE(13617), t21044, uint32_t(1)); }); });
(void)({ const Value t21045 = b_12778; ({ const Value t21046[] = {a2_12777}; invoke(t21045, NM(494), SITE(13618), t21046, uint32_t(1)); }); });
Value t_12780 = secs_12779; Value who4_12781 = Value(0.0);
while (less(t_12780, Value(0.0), 1)) {
{
Value s2_12782 = ({ const Value t21047 = S37_12776; ({ const Value t21048[] = {Value(2.0), Value(5.0)}; invoke(t21047, NM(304), SITE(13619), t21048, uint32_t(2)); }); });
(void)(t_12780 = Value((num(t_12780) - num(s2_12782))));
const Value t21049 = listOf((truthy(who4_12781) ? listed({a2_12777, b_12778}) : listed({b_12778, a2_12777}))); Value p_12783 = element(t21049, 0.0); Value q2_12784 = element(t21049, 1.0);
(void)(who4_12781 = Value(!truthy(who4_12781)));
(void)({ const Value t21050 = TX(215); set(p_12783, NM(94), t21050, SITE(13620)); t21050; });
(void)({ const Value t21053 = ({ const Value t21051 = S37_12776; ({ const Value t21052[] = {TX(217), TX(952), TX(773), TX(208)}; invoke(t21051, NM(896), SITE(13621), t21052, uint32_t(4)); }); }); set(q2_12784, NM(94), t21053, SITE(13622)); t21053; });
(void)({ const double t21055 = ({ const double t21054 = 0.0; set(q2_12784, NM(89), Value(t21054), SITE(13623)); t21054; }); set(p_12783, NM(89), Value(t21055), SITE(13624)); t21055; });
if (truthy(({ const Value t21056 = S37_12776; ({ const Value t21057[] = {Value(0.18)}; invoke(t21056, NM(702), SITE(13625), t21057, uint32_t(1)); }); }))) {
{
(void)({ const Value t21058 = TX(742); set(q2_12784, NM(94), t21058, SITE(13626)); t21058; });
(void)({ const Value t21059 = S37_12776; ({ const Value t21060[] = {(truthy(get(q2_12784, NM(316), SITE(13627))) ? TX(1045) : TX(743)), Value((-20.0)), q2_12784}; invoke(t21059, NM(879), SITE(13628), t21060, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21061 = S37_12776; ({ const Value t21062[] = {s2_12782}; invoke(t21061, NM(831), SITE(13629), t21062, uint32_t(1)); }); })});
}
}
(void)({ const Value t21064 = ({ const Value t21063 = TX(208); set(b_12778, NM(94), t21063, SITE(13630)); t21063; }); set(a2_12777, NM(94), t21064, SITE(13631)); t21064; });
co_return undefined;
}
Value w1313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36363
Value w1446(const Call& c) { (void)c;   const Value C3_13270 = c.fn->held_()[0]; const Value c2_13261 = c.fn->held_()[1]; const Value q2_13267 = c.fn->held_()[2]; const Value o_13266 = c.fn->held_()[3];   
(void)({ const Value t23298 = get(C3_13270, NM(136), SITE(15280)); set(c2_13261, NM(146), t23298, SITE(15281)); t23298; });
(void)f1437((truthy(get(q2_13267, NM(457), SITE(15282))) ? 0.05 : 0.12), q2_13267, o_13266, c2_13261);
return undefined;
}
// function 36372
Value w1448(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13267 = c.fn->held_()[0]; const Value C3_13270 = c.fn->held_()[1]; const Value c2_13261 = c.fn->held_()[2]; const Value o_13266 = c.fn->held_()[3]; const bool big3_13272 = truthy(c.fn->held_()[4]); const Value name_13262 = c.fn->held_()[5];   
if (truthy(get(q2_13267, NM(975), SITE(15287)))) {
{
(void)({ const Value t23302 = get(C3_13270, NM(101), SITE(15288)); set(c2_13261, NM(49), t23302, SITE(15289)); t23302; });
(void)({ const Value t23303 = c2_13261; ({ const Value t23304[] = {get(q2_13267, NM(343), SITE(15290))}; invoke(t23303, NM(74), SITE(15291), t23304, uint32_t(1)); }); });
}
}
(void)f1445(TX(587), q2_13267, big3_13272, name_13262, c2_13261, C3_13270);
if (truthy(get(o_13266, NM(990), SITE(15292)))) {
{
(void)({ const Value t23305 = c2_13261; invoke(t23305, NM(54), SITE(15293), nullptr, uint32_t(0)); });
(void)({ const Value t23306 = c2_13261; ({ const Value t23307[] = {get(q2_13267, NM(343), SITE(15294))}; invoke(t23306, NM(414), SITE(15295), t23307, uint32_t(1)); }); });
(void)({ const Value t23308 = get(C3_13270, NM(330), SITE(15296)); set(c2_13261, NM(49), t23308, SITE(15297)); t23308; });
(void)({ const Value t23309 = c2_13261; ({ const Value t23310[] = {({ Value t23312 = G.PATCH_1041; element(t23312, ({ Value t23311 = get(o_13266, NM(990), SITE(15298)); Jmod(num(t23311), num(lengthOf(G.PATCH_1041, SITE(15299)))); })); })}; invoke(t23309, NM(74), SITE(15300), t23310, uint32_t(1)); }); });
(void)({ const Value t23313 = c2_13261; invoke(t23313, NM(61), SITE(15301), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23314 = get(q2_13267, NM(991), SITE(15302)); !truthy(t23314) ? t23314 : Value(big3_13272); }))) {
{
(void)({ const Value t23315 = get(C3_13270, NM(285), SITE(15303)); set(c2_13261, NM(146), t23315, SITE(15304)); t23315; });
(void)({ const double t23316 = 0.06; set(c2_13261, NM(147), Value(t23316), SITE(15305)); t23316; });
(void)({ const Value t23317 = c2_13261; ({ const Value t23318[] = {get(q2_13267, NM(991), SITE(15306))}; invoke(t23317, NM(150), SITE(15307), t23318, uint32_t(1)); }); });
}
}
return undefined;
}
// function 41199
Value w1537(const Call& c) { (void)c;   const Value star3_14126 = c.fn->held_()[0]; const Value f3_14166 = c.fn->held_()[1];  Value v_14169 = c[0]; Value k_14170 = c[1]; 
return ({ const Value t24918 = get(star3_14126, NM(1044), SITE(16359)); const Value t24919 = element(t24918, (truthy(k_14170) ? TX(56) : TX(57))); ({ Arr* t24920 = array(1); spread(t24920, ({ const Value t24921[] = {v_14169}; call(f3_14166, undefined, t24921, uint32_t(1)); })); const Value t24920r = call(t24919, t24918, t24920->a, uint32_t(t24920->n)); keep(t24920); t24920r; }); });
}
// ring5 41962
Value f1598(double r0_14526, double r12_14527, Value f3_14528, Value ctx_14329) { Globals& G = *now_; 
(void)({ const Value t25995 = ctx_14329; invoke(t25995, NM(148), SITE(17238), nullptr, uint32_t(0)); });
(void)({ const Value t25996 = ctx_14329; ({ const Value t25997[] = {Value(0.0), Value(0.0), Value(r12_14527), Value(0.0), Value(G.TAU22_1114)}; invoke(t25996, NM(162), SITE(17239), t25997, uint32_t(5)); }); });
if (truthy(r0_14526)) {
{
(void)({ const Value t25998 = ctx_14329; ({ const Value t25999[] = {Value(r0_14526), Value(0.0)}; invoke(t25998, NM(149), SITE(17240), t25999, uint32_t(2)); }); });
(void)({ const Value t26000 = ctx_14329; ({ const Value t26001[] = {Value(0.0), Value(0.0), Value(r0_14526), Value(0.0), Value(G.TAU22_1114), Value(true)}; invoke(t26000, NM(162), SITE(17241), t26001, uint32_t(6)); }); });
}
}
(void)({ const Value t26002 = f3_14528; set(ctx_14329, NM(49), t26002, SITE(17242)); t26002; });
(void)({ const Value t26003 = ctx_14329; ({ const Value t26004[] = {TX(346)}; invoke(t26003, NM(74), SITE(17243), t26004, uint32_t(1)); }); });
return undefined;
}
// disc 42366
Value f1613(double R3_14627, Value S37_14628, Value ctx_14329, double turn4_14622, Value tone3_14347) { Globals& G = *now_; 
(void)({ const Value t26447 = ctx_14329; invoke(t26447, NM(54), SITE(17552), nullptr, uint32_t(0)); });
(void)({ const Value t26448 = ctx_14329; ({ const Value t26449[] = {Value(turn4_14622)}; invoke(t26448, NM(124), SITE(17553), t26449, uint32_t(1)); }); });
Value g_14629 = ({ const Value t26450 = ctx_14329; ({ const Value t26451[] = {Value(0.0), Value(R3_14627), Value(0.0), Value((-R3_14627))}; invoke(t26450, NM(66), SITE(17554), t26451, uint32_t(4)); }); });
(void)({ const Value t26452 = S37_14628; ({ const Value t26453[] = {Value(function(w1614, "", 2, {g_14629, S37_14628, tone3_14347}, 2))}; invoke(t26452, NM(12), SITE(17555), t26453, uint32_t(1)); }); });
(void)({ const Value t26454 = ctx_14329; invoke(t26454, NM(148), SITE(17556), nullptr, uint32_t(0)); });
(void)({ const Value t26455 = ctx_14329; ({ const Value t26456[] = {Value(0.0), Value(0.0), Value(R3_14627), Value(0.0), Value(G.TAU22_1114)}; invoke(t26455, NM(162), SITE(17557), t26456, uint32_t(5)); }); });
(void)({ const Value t26457 = g_14629; set(ctx_14329, NM(49), t26457, SITE(17558)); t26457; });
(void)({ const Value t26458 = ctx_14329; invoke(t26458, NM(74), SITE(17559), nullptr, uint32_t(0)); });
(void)({ const Value t26459 = ctx_14329; invoke(t26459, NM(150), SITE(17560), nullptr, uint32_t(0)); });
(void)({ const Value t26460 = ctx_14329; invoke(t26460, NM(61), SITE(17561), nullptr, uint32_t(0)); });
return undefined;
}
// function 43925
Value w1681(const Call& c) { (void)c;     Value q2_15152 = c[0]; 
return Value(!equal(get(get(q2_15152, NM(88), SITE(18271)), NM(9), SITE(18272)), TX(5)));
}
// kindOf5 44157
Value f1718(Value q2_15397) { Globals& G = *now_; 
return (less(get(q2_15397, NM(619), SITE(18484)), Value(0.5), 1) ? TX(313) : (truthy(({ const Value t27921 = G.TOWN2_1205; ({ const Value t27922[] = {get(q2_15397, NM(1), SITE(18482))}; invoke(t27921, NM(10), SITE(18483), t27922, uint32_t(1)); }); })) ? TX(253) : TX(4)));
}
Value w1718(const Call& c) { (void)c;  return Value(f1718(c[0])); }
// function 44193
Value w1727(const Call& c) { (void)c;     Value q2_15431 = c[0]; 
return Value(less(get(q2_15431, NM(334), SITE(18511)), Value(0.3), 1));
}
// function 46764
Value w1827(const Call& c) { (void)c;     Value q2_16591 = c[0]; 
return listed({get(q2_16591, NM(291), SITE(19523)), get(q2_16591, NM(610), SITE(19524))});
}
// mean 49011
Value f1849(double ve_16855) { Globals& G = *now_; 
double l_16856 = 0.0; double a2_16857 = 0.0; double b_16858 = 0.0;
{ double k_16859 = 0.0;
for (; (k_16859 < 9.0); (k_16859 = (k_16859 + 1.0))) {
{
Value p_16860 = f1848((({ double t30417 = Jround(({ double t30416 = ((k_16859 + 0.5) / 9.0); (t30416 * (G.TX_1366 - 1.0)); })); (t30417 * num(G.NV_1340)); }) * 3.0), Value(ve_16855), undefined);
(void)(l_16856 = ({ double t30418 = l_16856; (t30418 + (num(element(p_16860, 0.0)) / 9.0)); }));
(void)(a2_16857 = ({ double t30419 = a2_16857; (t30419 + (num(element(p_16860, 1.0)) / 9.0)); }));
(void)(b_16858 = ({ double t30420 = b_16858; (t30420 + (num(element(p_16860, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_16856), Value(a2_16857), Value(b_16858)});
}
// at11 50470
Value f1888(double u_17470, Value v2_17471, Value w__17472, double al_17473, Value g_17450, Value sky3_17446, Value body3_17444, Value rim4_17445, double full_17447, double hide_17449) { Globals& G = *now_; 
return ({ const Value t32300 = g_17450; ({ const Value t32301[] = {Value(u_17470), ({ const Value t32302[] = {({ const Value t32303[] = {sky3_17446, ({ const Value t32304[] = {body3_17444, rim4_17445, v2_17471}; call(G.mixc_1336, undefined, t32304, uint32_t(3)); }), Value((full_17447 * num(w__17472)))}; call(G.mixc_1336, undefined, t32303, uint32_t(3)); }), Value((al_17473 * hide_17449))}; call(G.css_1335, undefined, t32302, uint32_t(2)); })}; invoke(t32300, NM(68), SITE(21018), t32301, uint32_t(2)); }); });
}
// at11 52892
Value f2033(Value X_18599, Box* PX_17199, Value zf_18591, Box* PY_17200, Value world_17169, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { 
return listed({f2104(X_18599, ({ const Value t35495[] = {X_18599}; call(zf_18591, undefined, t35495, uint32_t(1)); }), carX_17194, s2_17190, f3_17188, dz_17180), Value(({ Value t35499 = ({ const Value t35496 = world_17169; ({ const Value t35497[] = {X_18599}; invoke(t35496, NM(481), SITE(22854), t35497, uint32_t(1)); }); }); f2105(t35499, ({ const Value t35498[] = {X_18599}; call(zf_18591, undefined, t35498, uint32_t(1)); }), yh_17196, H0_17193, f3_17188, dz_17180); }))});
}
// function 50932
Value w2179(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_19360 = c.fn->held_()[1]; Box* Y_17319 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_19352 = num(c.fn->held_()[3]); Box* SP_17262 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t37248 = c2_17167->v; ({ const Value t37249[] = {x02_19360, element(Y_17319->v, 0.0)}; invoke(t37248, NM(149), SITE(23881), t37249, uint32_t(2)); }); });
{ double i_19419 = 1.0;
for (; (i_19419 < N8_19352); (i_19419 = (i_19419 + 1.0))) {
(void)({ const Value t37251 = c2_17167->v; ({ const Value t37252[] = {add(x02_19360, Value(({ double t37253 = i_19419; (t37253 * num(SP_17262->v)); }))), element(Y_17319->v, i_19419)}; invoke(t37251, NM(62), SITE(23882), t37252, uint32_t(2)); }); });
} }
(void)({ const Value t37254 = c2_17167->v; ({ const Value t37255[] = {add(x02_19360, Value((N8_19352 * num(SP_17262->v)))), add(bot_17197->v, Value(2.0))}; invoke(t37254, NM(62), SITE(23883), t37255, uint32_t(2)); }); });
(void)({ const Value t37256 = c2_17167->v; ({ const Value t37257[] = {x02_19360, add(bot_17197->v, Value(2.0))}; invoke(t37256, NM(62), SITE(23884), t37257, uint32_t(2)); }); });
(void)({ const Value t37258 = c2_17167->v; invoke(t37258, NM(158), SITE(23885), nullptr, uint32_t(0)); });
return undefined;
}
// function 52673
Value w2187(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17294 = num(c.fn->held_()[2]); const Value A3_17300 = c.fn->held_()[3]; Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17169 = c.fn->held_()[5]; Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17298 = c.fn->held_()[8]; const Value V3_17299 = c.fn->held_()[9]; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19449 = c[0]; Value k2_19450 = c[1]; 
return ({ const Value t37276 = c2_17167->v; const Value t37277 = element(t37276, (truthy(k2_19450) ? TX(56) : TX(57))); ({ Arr* t37278 = array(1); spread(t37278, f2184(i_19449, X02_17295, dX_17294, A3_17300, seaNow_17285, world_17169, PX_17199, PY_17200, P14_17298, V3_17299, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); const Value t37278r = call(t37277, t37276, t37278->a, uint32_t(t37278->n)); keep(t37278); t37278r; }); });
}
// function 55465
Value w2278(const Call& c) { Globals& G = *now_; (void)c;   const double S03_19968 = num(c.fn->held_()[0]); const Value S110_19969 = c.fn->held_()[1]; const Value P14_19966 = c.fn->held_()[2]; const double step3_19972 = num(c.fn->held_()[3]); const Value at11_19967 = c.fn->held_()[4];  Value q2_20040 = c[0]; 
return ((less(element(q2_20040, 0.0), Value((S03_19968 - 0.000001)), 3) && ({ Value t38129 = element(q2_20040, 0.0); less(t38129, add(S110_19969, Value(0.000001)), 2); })) ? ({ Value t38128 = ({ const Value t38126[] = {Value(S03_19968), ({ const Value t38127[] = {S110_19969, element(q2_20040, 0.0)}; call(G.min10_1517, undefined, t38127, uint32_t(2)); })}; call(G.max10_1518, undefined, t38126, uint32_t(2)); }); f2270(t38128, element(q2_20040, 1.0), P14_19966, S03_19968, step3_19972, at11_19967); }) : null);
}
// function 56465
Value w2339(const Call& c) { (void)c;     Value q2_20586 = c[0]; 
return element(q2_20586, 1.0);
}
// function 58994
Value w2392(const Call& c) { (void)c;     Value q2_21094 = c[0]; 
return Value((truthy(get(q2_21094, NM(1488), SITE(25696))) ? 1.0 : 0.0));
}
// X2 59146
Value f2413(double X_21245, Value K_21177, Value z_21179, Value p0_21217, Value z2_21213) { 
return ({ Value t40687 = get(K_21177, NM(283), SITE(25884)); add(t40687, Value(({ double t40686 = ({ double t40685 = (num(({ const Value t40683 = K_21177; ({ const Value t40684[] = {Value(X_21245), z_21179}; invoke(t40683, NM(419), SITE(25885), t40684, uint32_t(2)); }); })) - num(p0_21217)); (t40685 * num(add(z2_21213, get(K_21177, NM(409), SITE(25886))))); }); (t40686 / num(get(K_21177, NM(101), SITE(25887)))); }))); });
}
// r 60002
Value f2482(double n3_21809, Value s2_21798) { Globals& G = *now_; 
return ({ const Value t42010[] = {s2_21798, Value(n3_21809), Value(39.0)}; call(G.hash_28, undefined, t42010, uint32_t(3)); });
}
// r 60167
Value f2510(double n3_21971, double s2_21965) { Globals& G = *now_; 
return ({ const Value t42471[] = {Value(s2_21965), Value(n3_21971), Value(71.0)}; call(G.hash_28, undefined, t42471, uint32_t(3)); });
}
// function 60958
Value w2560(const Call& c) { (void)c;   const Value q2_22239 = c.fn->held_()[0]; Box* k_22326 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_22327 = c[0]; 
double x_22328 = ({ double t43388 = ({ double t43387 = ({ Value t43386 = ({ Value t43385 = get(q2_22239, NM(1530), SITE(27405)); element(t43385, k_22326->v); }); (num(t43386) - num(get(o_22327, NM(283), SITE(27406)))); }); (t43387 * num(get(o_22327, NM(121), SITE(27407)))); }); (t43388 - (num(get(o_22327, NM(11), SITE(27408))) / 2.0)); });
return Value(((x_22328 < (10.0 + (({ Value t43389 = get(o_22327, NM(321), SITE(27409)); (num(t43389) * num(get(o_22327, NM(321), SITE(27410)))); }) / 5.0))) && (x_22328 > ((-num(get(o_22327, NM(11), SITE(27411)))) - 2.0))));
}
// t 63715
Value f2717(Value q2_23348, Value K_23332) { 
return ({ const Value t45742 = K_23332; ({ const Value t45743[] = {({ const Value t45744 = K_23332; ({ const Value t45745[] = {({ const Value t45746 = get(K_23332, NM(97), SITE(28835)); ({ const Value t45747[] = {q2_23348}; invoke(t45746, NM(393), SITE(28836), t45747, uint32_t(1)); }); }), get(get(K_23332, NM(97), SITE(28837)), NM(287), SITE(28838)), Value(0.1)}; invoke(t45744, NM(360), SITE(28839), t45745, uint32_t(3)); }); })}; invoke(t45742, NM(359), SITE(28840), t45743, uint32_t(1)); }); });
}
// pave 63944
Value f2741(Value K_23505, Value h4_23506) { Globals& G = *now_; 
const Value t46127 = K_23505; needObject(t46127); Value c2_23507 = get(t46127, NM(127), SITE(29078)); Value PX_23508 = get(t46127, NM(419), SITE(29079)); Value PY_23509 = get(t46127, NM(420), SITE(29080)); Value world_23510 = get(t46127, NM(308), SITE(29081)); Value bot_23511 = get(t46127, NM(417), SITE(29082)); Value L2_23512 = get(t46127, NM(97), SITE(29083));
if (({ double t46130 = ({ Value t46128 = get(h4_23506, NM(343), SITE(29084)); Jmin(num(t46128), num(get(K_23505, NM(307), SITE(29085)))); }); (t46130 <= ({ Value t46129 = get(h4_23506, NM(80), SITE(29086)); Jmax(num(t46129), num(get(K_23505, NM(306), SITE(29087)))); })); })) {
return undefined;
}
if (equal(get(h4_23506, NM(9), SITE(29088)), TX(1421))) {
{
(void)({ const Value t46131 = c2_23507; invoke(t46131, NM(54), SITE(29089), nullptr, uint32_t(0)); });
for (Walk t46132(get(K_23505, NM(346), SITE(29090))); t46132.next();) { Value q2_23513 = t46132.now();
{
if ((((!equal(get(q2_23513, NM(9), SITE(29091)), TX(17)) && !equal(get(q2_23513, NM(9), SITE(29092)), TX(18))) || ({ Value t46133 = get(q2_23513, NM(283), SITE(29093)); less(t46133, get(h4_23506, NM(80), SITE(29094)), 0); })) || ({ Value t46134 = get(q2_23513, NM(283), SITE(29095)); less(t46134, get(h4_23506, NM(343), SITE(29096)), 1); }))) {
continue;
}
double R3_23514 = 222.0; double n3_23515 = 74.0;
if ((({ Value t46135 = add(get(q2_23513, NM(283), SITE(29097)), Value(R3_23514)); less(t46135, get(K_23505, NM(306), SITE(29098)), 0); }) || ({ double t46136 = (num(get(q2_23513, NM(283), SITE(29099))) - R3_23514); less(Value(t46136), get(K_23505, NM(307), SITE(29100)), 1); }))) {
continue;
}
(void)({ const Value t46137 = c2_23507; invoke(t46137, NM(148), SITE(29101), nullptr, uint32_t(0)); });
(void)({ const Value t46138 = c2_23507; ({ const Value t46139[] = {Value((num(get(get(K_23505, NM(259), SITE(29102)), NM(0), SITE(29103))) - 40.0)), Value((num(get(get(K_23505, NM(259), SITE(29104)), NM(33), SITE(29105))) - 40.0)), Value((({ Value t46140 = get(K_23505, NM(422), SITE(29106)); (num(t46140) - num(get(get(K_23505, NM(259), SITE(29107)), NM(0), SITE(29108)))); }) + 80.0)), Value(((num(bot_23511) - num(get(get(K_23505, NM(259), SITE(29109)), NM(33), SITE(29110)))) + 80.0))}; invoke(t46138, NM(391), SITE(29111), t46139, uint32_t(4)); }); });
(void)({ const Value t46141 = c2_23507; ({ const Value t46142[] = {({ const Value t46143[] = {Value((num(get(q2_23513, NM(283), SITE(29112))) - R3_23514)), Value(28.2)}; call(PX_23508, undefined, t46143, uint32_t(2)); }), ({ const Value t46144[] = {({ const Value t46145 = world_23510; ({ const Value t46146[] = {Value((num(get(q2_23513, NM(283), SITE(29113))) - R3_23514))}; invoke(t46145, NM(481), SITE(29114), t46146, uint32_t(1)); }); }), Value(28.2)}; call(PY_23509, undefined, t46144, uint32_t(2)); })}; invoke(t46141, NM(149), SITE(29115), t46142, uint32_t(2)); }); });
{ double i_23519 = 0.0;
for (; (i_23519 <= n3_23515); (i_23519 = (i_23519 + 1.0))) {
(void)f2742(Value(({ double t46148 = (num(get(q2_23513, NM(283), SITE(29116))) - R3_23514); (t46148 + (((2.0 * R3_23514) * i_23519) / n3_23515)); })), 28.2, c2_23507, PX_23508, PY_23509, world_23510);
} }
{ double i_23520 = n3_23515;
for (; (i_23520 >= 0.0); (i_23520 = (i_23520 - 1.0))) {
{
double d_23521 = ((-R3_23514) + (((2.0 * R3_23514) * i_23520) / n3_23515));
(void)({ Value t46151 = add(get(q2_23513, NM(283), SITE(29117)), Value(d_23521)); f2742(t46151, Jmin(28.2, num(({ const Value t46150[] = {Value(d_23521)}; call(G.tarmac_846, undefined, t46150, uint32_t(1)); }))), c2_23507, PX_23508, PY_23509, world_23510); });
}
} }
(void)({ const Value t46152 = c2_23507; invoke(t46152, NM(158), SITE(29118), nullptr, uint32_t(0)); });
(void)({ const Value t46153 = c2_23507; ({ const Value t46154[] = {TX(346)}; invoke(t46153, NM(414), SITE(29119), t46154, uint32_t(1)); }); });
}
}
}
}
{
double a2_23522 = ({ Value t46155 = get(h4_23506, NM(80), SITE(29120)); Jmax(num(t46155), num(get(K_23505, NM(306), SITE(29121)))); }); double b_23523 = ({ Value t46156 = get(h4_23506, NM(343), SITE(29122)); Jmin(num(t46156), num(get(K_23505, NM(307), SITE(29123)))); });
if ((b_23523 <= a2_23522)) {
return undefined;
}
double zb_23524 = ({ double t46158 = Jmax(4.0, ({ double t46157 = (4.6 * num(get(K_23505, NM(101), SITE(29124)))); (t46157 / Jmax(1.0, (num(bot_23511) - num(get(K_23505, NM(705), SITE(29125)))))); })); (t46158 - num(get(K_23505, NM(409), SITE(29126)))); }); Value col_23525 = ({ Value t46159 = made(SHAPE(472), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t46159, get(h4_23506, NM(9), SITE(29127))); }); double n3_23526 = Jmax(2.0, std::ceil(((b_23523 - a2_23522) / 8.0)));
(void)({ const Value t46160 = c2_23507; invoke(t46160, NM(148), SITE(29128), nullptr, uint32_t(0)); });
{ double i_23528 = 0.0;
for (; (i_23528 <= n3_23526); (i_23528 = (i_23528 + 1.0))) {
{
Value X_23529 = ({ const Value t46162[] = {Value(a2_23522), Value(b_23523), Value((i_23528 / n3_23526))}; call(G.mix_25, undefined, t46162, uint32_t(3)); });
(void)({ const Value t46163 = c2_23507; ({ const Value t46164[] = {({ const Value t46165[] = {X_23529, Value(28.1)}; call(PX_23508, undefined, t46165, uint32_t(2)); }), ({ const Value t46166[] = {add(({ const Value t46167 = world_23510; ({ const Value t46168[] = {X_23529}; invoke(t46167, NM(481), SITE(29129), t46168, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_23509, undefined, t46166, uint32_t(2)); })}; invoke(t46163, NM(62), SITE(29130), t46164, uint32_t(2)); }); });
}
} }
(void)({ const Value t46169 = c2_23507; ({ const Value t46170[] = {({ const Value t46171[] = {Value(b_23523), Value(zb_23524)}; call(PX_23508, undefined, t46171, uint32_t(2)); }), add(bot_23511, Value(2.0))}; invoke(t46169, NM(62), SITE(29131), t46170, uint32_t(2)); }); });
(void)({ const Value t46172 = c2_23507; ({ const Value t46173[] = {({ const Value t46174[] = {Value(a2_23522), Value(zb_23524)}; call(PX_23508, undefined, t46174, uint32_t(2)); }), add(bot_23511, Value(2.0))}; invoke(t46172, NM(62), SITE(29132), t46173, uint32_t(2)); }); });
(void)({ const Value t46175 = c2_23507; invoke(t46175, NM(158), SITE(29133), nullptr, uint32_t(0)); });
(void)({ const Value t46182 = ({ const Value t46176 = K_23505; ({ const Value t46177[] = {({ const Value t46178 = K_23505; ({ const Value t46179[] = {({ const Value t46180 = L2_23512; ({ const Value t46181[] = {col_23525}; invoke(t46180, NM(393), SITE(29134), t46181, uint32_t(1)); }); }), get(L2_23512, NM(287), SITE(29135)), Value(0.12)}; invoke(t46178, NM(360), SITE(29136), t46179, uint32_t(3)); }); })}; invoke(t46176, NM(359), SITE(29137), t46177, uint32_t(1)); }); }); set(c2_23507, NM(49), t46182, SITE(29138)); t46182; });
(void)({ const Value t46183 = c2_23507; invoke(t46183, NM(74), SITE(29139), nullptr, uint32_t(0)); });
(void)({ const Value t46184 = c2_23507; invoke(t46184, NM(54), SITE(29140), nullptr, uint32_t(0)); });
(void)({ const Value t46185 = c2_23507; invoke(t46185, NM(414), SITE(29141), nullptr, uint32_t(0)); });
for (Walk t46186(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t46188 = made(SHAPE(472), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t46188, get(h4_23506, NM(9), SITE(29142))); })})})); t46186.next();) { const Value t46187 = listOf(t46186.now()); Value z0_23530 = element(t46187, 0.0); Value z1_23531 = element(t46187, 1.0); Value q2_23532 = element(t46187, 2.0);
{
if (less(add(z1_23531, get(K_23505, NM(409), SITE(29143))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t46189 = c2_23507; invoke(t46189, NM(148), SITE(29144), nullptr, uint32_t(0)); });
(void)({ const Value t46190 = c2_23507; ({ const Value t46191[] = {({ const Value t46192[] = {Value(a2_23522), z0_23530}; call(PX_23508, undefined, t46192, uint32_t(2)); }), ({ const Value t46193[] = {({ const Value t46194 = world_23510; ({ const Value t46195[] = {Value(a2_23522)}; invoke(t46194, NM(481), SITE(29145), t46195, uint32_t(1)); }); }), z0_23530}; call(PY_23509, undefined, t46193, uint32_t(2)); })}; invoke(t46190, NM(149), SITE(29146), t46191, uint32_t(2)); }); });
{ double i_23533 = 1.0;
for (; (i_23533 <= n3_23526); (i_23533 = (i_23533 + 1.0))) {
{
Value X_23534 = ({ const Value t46197[] = {Value(a2_23522), Value(b_23523), Value((i_23533 / n3_23526))}; call(G.mix_25, undefined, t46197, uint32_t(3)); });
(void)({ const Value t46198 = c2_23507; ({ const Value t46199[] = {({ const Value t46200[] = {X_23534, z0_23530}; call(PX_23508, undefined, t46200, uint32_t(2)); }), ({ const Value t46201[] = {({ const Value t46202 = world_23510; ({ const Value t46203[] = {X_23534}; invoke(t46202, NM(481), SITE(29147), t46203, uint32_t(1)); }); }), z0_23530}; call(PY_23509, undefined, t46201, uint32_t(2)); })}; invoke(t46198, NM(62), SITE(29148), t46199, uint32_t(2)); }); });
}
} }
{ double i_23535 = n3_23526;
for (; (i_23535 >= 0.0); (i_23535 = (i_23535 - 1.0))) {
{
Value X_23536 = ({ const Value t46205[] = {Value(a2_23522), Value(b_23523), Value((i_23535 / n3_23526))}; call(G.mix_25, undefined, t46205, uint32_t(3)); });
(void)({ const Value t46206 = c2_23507; ({ const Value t46207[] = {({ const Value t46208[] = {X_23536, z1_23531}; call(PX_23508, undefined, t46208, uint32_t(2)); }), ({ const Value t46209[] = {({ const Value t46210 = world_23510; ({ const Value t46211[] = {X_23536}; invoke(t46210, NM(481), SITE(29149), t46211, uint32_t(1)); }); }), z1_23531}; call(PY_23509, undefined, t46209, uint32_t(2)); })}; invoke(t46206, NM(62), SITE(29150), t46207, uint32_t(2)); }); });
}
} }
(void)({ const Value t46212 = c2_23507; invoke(t46212, NM(158), SITE(29151), nullptr, uint32_t(0)); });
(void)({ const Value t46219 = ({ const Value t46213 = K_23505; ({ const Value t46214[] = {({ const Value t46215 = K_23505; ({ const Value t46216[] = {({ const Value t46217 = L2_23512; ({ const Value t46218[] = {q2_23532}; invoke(t46217, NM(393), SITE(29152), t46218, uint32_t(1)); }); }), get(L2_23512, NM(287), SITE(29153)), Value(0.14)}; invoke(t46215, NM(360), SITE(29154), t46216, uint32_t(3)); }); })}; invoke(t46213, NM(359), SITE(29155), t46214, uint32_t(1)); }); }); set(c2_23507, NM(49), t46219, SITE(29156)); t46219; });
(void)({ const Value t46220 = c2_23507; invoke(t46220, NM(74), SITE(29157), nullptr, uint32_t(0)); });
}
}
double calm2_23527 = (1.0 - num(({ const Value t46221[] = {Value((num(get(K_23505, NM(486), SITE(29158))) / 1.1))}; call(G.clamp_24, undefined, t46221, uint32_t(1)); })));
if ((calm2_23527 > 0.04)) {
{
(void)({ const Value t46222 = c2_23507; invoke(t46222, NM(148), SITE(29159), nullptr, uint32_t(0)); });
{ double X_23537 = (std::ceil((a2_23522 / 3.0)) * 3.0);
for (; (X_23537 < b_23523); (void)(X_23537 = (X_23537 + 3.0))) {
{
(void)({ const Value t46224 = c2_23507; ({ const Value t46225[] = {({ const Value t46226[] = {Value(X_23537), Value(28.0)}; call(PX_23508, undefined, t46226, uint32_t(2)); }), ({ const Value t46227[] = {({ const Value t46228 = world_23510; ({ const Value t46229[] = {Value(X_23537)}; invoke(t46228, NM(481), SITE(29160), t46229, uint32_t(1)); }); }), Value(28.0)}; call(PY_23509, undefined, t46227, uint32_t(2)); })}; invoke(t46224, NM(149), SITE(29161), t46225, uint32_t(2)); }); });
(void)({ const Value t46230 = c2_23507; ({ const Value t46231[] = {({ const Value t46232[] = {Value(X_23537), Value(24.7)}; call(PX_23508, undefined, t46232, uint32_t(2)); }), ({ const Value t46233[] = {({ const Value t46234 = world_23510; ({ const Value t46235[] = {Value(X_23537)}; invoke(t46234, NM(481), SITE(29162), t46235, uint32_t(1)); }); }), Value(24.7)}; call(PY_23509, undefined, t46233, uint32_t(2)); })}; invoke(t46230, NM(62), SITE(29163), t46231, uint32_t(2)); }); });
}
} }
(void)({ const Value t46238 = ({ const Value t46236 = K_23505; ({ const Value t46237[] = {get(K_23505, NM(92), SITE(29164)), Value((0.2 * calm2_23527))}; invoke(t46236, NM(359), SITE(29165), t46237, uint32_t(2)); }); }); set(c2_23507, NM(146), t46238, SITE(29166)); t46238; });
(void)({ const double t46239 = 0.8; set(c2_23507, NM(147), Value(t46239), SITE(29167)); t46239; });
(void)({ const Value t46240 = c2_23507; invoke(t46240, NM(150), SITE(29168), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46241 = c2_23507; invoke(t46241, NM(61), SITE(29169), nullptr, uint32_t(0)); });
}
if (equal(get(h4_23506, NM(9), SITE(29170)), TX(1421))) {
(void)({ const Value t46242 = c2_23507; invoke(t46242, NM(61), SITE(29171), nullptr, uint32_t(0)); });
}
return undefined;
}
// dim6 64261
Value f2785(Value v_23755, Value K_23743, Value L2_23750) { 
return ({ const Value t46623 = K_23743; ({ const Value t46624[] = {({ const Value t46625 = K_23743; ({ const Value t46626[] = {({ const Value t46627 = K_23743; ({ const Value t46628[] = {({ const Value t46629 = L2_23750; ({ const Value t46630[] = {v_23755}; invoke(t46629, NM(393), SITE(29461), t46630, uint32_t(1)); }); }), get(L2_23750, NM(287), SITE(29462)), Value(0.1)}; invoke(t46627, NM(360), SITE(29463), t46628, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L2_23750, NM(79), SITE(29464)))))}; invoke(t46625, NM(360), SITE(29465), t46626, uint32_t(3)); }); })}; invoke(t46623, NM(359), SITE(29466), t46624, uint32_t(1)); }); });
}
Value w2785(const Call& c) { (void)c; const Value K_23743 = c.fn->held_()[0]; const Value L2_23750 = c.fn->held_()[1]; return Value(f2785(c[0], K_23743, L2_23750)); }
// function 68895
Value w2956(const Call& c) { (void)c;     Value q2_25020 = c[0]; 
return get(q2_25020, NM(343), SITE(31641));
}
// p 69097
Value f2984(double t_25178, Value y_25179, double x_25171, Value w_25166, Value z_25172) { 
return listed({Value((x_25171 + ((num(w_25166) / 2.0) * std::sin(t_25178)))), y_25179, Value((num(z_25172) - ((num(w_25166) / 2.0) * std::cos(t_25178))))});
}
// function 69276
Value w3034(const Call& c) { (void)c;     Value s2_25399 = c[0]; 
return made(SHAPE(501), {s2_25399, listed({Value(({ Value t50178 = get(s2_25399, NM(442), SITE(32074)); Jmin(num(t50178), num(({ const Value t50177 = ({ Value t50175; t50175 = ({ const Value t50176 = get(s2_25399, NM(375), SITE(32075)); if (t50176.none()) goto L50174; get(t50176, NM(442), SITE(32076)); }); L50174: t50175; }); !t50177.none() ? t50177 : Value(1000000000.0); }))); })), get(s2_25399, NM(728), SITE(32077)), Value(({ Value t50183 = get(s2_25399, NM(727), SITE(32078)); Jmax(num(t50183), num(({ const Value t50182 = ({ Value t50180; t50180 = ({ const Value t50181 = get(s2_25399, NM(375), SITE(32079)); if (t50181.none()) goto L50179; get(t50181, NM(727), SITE(32080)); }); L50179: t50180; }); !t50182.none() ? t50182 : Value((-1000000000.0)); }))); })), f3031(s2_25399)}), Value((!equal(get(f3030(s2_25399), NM(1584), SITE(32081)), TX(1956)) && !equal(get(f3030(s2_25399), NM(1584), SITE(32082)), TX(1863))))});
}
// settle 69529
Value f3064(Value sc_25567, Value i_25568, Value out7_25569, Value p_25570, Value what_25571, Value swim2_25572) { Globals& G = *now_; 
Value f3_25573 = get(i_25568, NM(498), SITE(32297)); Value c2_25574 = get(i_25568, NM(1599), SITE(32298)); Value sg_25575 = get(i_25568, NM(301), SITE(32299)); Value q2_25576 = get(i_25568, NM(659), SITE(32300)); Value H5_25577 = ({ const Value t50402[] = {what_25571}; call(G.hintOf_2118, undefined, t50402, uint32_t(1)); }); Value edge5_25578 = (less(sg_25575, Value(0.0), 0) ? get(p_25570, NM(1482), SITE(32301)) : get(p_25570, NM(1601), SITE(32302)));
(void)f3060(f3_25573);
double wide3_25579 = ({ double t50403 = (-num(get(f3_25573, NM(442), SITE(32303)))); Jmax(t50403, num(get(f3_25573, NM(727), SITE(32304)))); }); Value z0_25580 = (less(sg_25575, Value(0.0), 0) ? add(Value(30.0), get(p_25570, NM(1482), SITE(32305))) : Value(35.6));
Value off3_25581 = Value(Jmax(2.5, (num(get(q2_25576, NM(298), SITE(32306))) - num(z0_25580))));
double room7_25582 = Jmax(4.0, (num(off3_25581) - 3.0));
Box* phi_25583 = box(({ const Value t50404 = get(H5_25577, NM(478), SITE(32307)); !t50404.none() ? t50404 : Value(0.62); }));
if (((wide3_25579 * std::sin(num(phi_25583->v))) > room7_25582)) {
(void)(phi_25583->v = Value(std::asin(num(({ const Value t50405[] = {Value((room7_25582 / wide3_25579))}; call(G.clamp_24, undefined, t50405, uint32_t(1)); })))));
}
if (less(sg_25575, Value(0.0), 0)) {
for (Walk t50406(({ const Value t50411 = ({ Value t50408; t50408 = ({ const Value t50409 = get(sc_25567, NM(1046), SITE(32308)); if (t50409.none()) goto L50407; ({ const Value t50410[] = {Value((num(get(i_25568, NM(300), SITE(32309))) - 60.0)), add(get(i_25568, NM(300), SITE(32310)), Value(60.0))}; invoke(t50409, NM(346), SITE(32311), t50410, uint32_t(2)); }); }); L50407: t50408; }); truthy(t50411) ? t50411 : Value(array()); })); t50406.next();) { Value l_25607 = t50406.now();
{
bool back4_25608 = ({ Value t50412 = get(l_25607, NM(298), SITE(32312)); less(t50412, get(q2_25576, NM(298), SITE(32313)), 1); }); double gap3_25609 = (({ double t50414 = std::fabs(({ Value t50413 = get(l_25607, NM(298), SITE(32314)); (num(t50413) - num(get(q2_25576, NM(298), SITE(32315)))); })); (t50414 - num(get(l_25607, NM(64), SITE(32316)))); }) - 2.0);
while ((less(phi_25583->v, Value(0.05), 1) && less(({ const Value t50415 = global(NM(39), SITE(32317)); ({ Arr* t50416 = array(1); spread(t50416, ({ const Value t50417 = get(f3_25573, NM(330), SITE(32318)); ({ const Value t50418[] = {Value(function(w3065, "", 1, {Value(reinterpret_cast<uint64_t>(phi_25583), 0), Value(back4_25608)}, 2))}; invoke(t50417, NM(41), SITE(32319), t50418, uint32_t(1)); }); })); const Value t50416r = invoke(t50415, NM(412), SITE(32320), t50416->a, uint32_t(t50416->n)); keep(t50416); t50416r; }); }), Value(gap3_25609), 1))) {
(void)(phi_25583->v = Value((num(phi_25583->v) * 0.7)));
}
if ((back4_25608 && less(phi_25583->v, Value(0.05), 2))) {
{
Value o_25611 = add(({ double t50419 = (num(get(l_25607, NM(298), SITE(32321))) - num(z0_25580)); add(Value(t50419), get(l_25607, NM(64), SITE(32322))); }), Value(3.0)); Value h4_25612 = ({ const Value t50420 = sc_25567; ({ const Value t50421[] = {get(i_25568, NM(300), SITE(32323)), add(({ Value t50422 = get(l_25607, NM(298), SITE(32324)); add(t50422, get(l_25607, NM(64), SITE(32325))); }), Value(14.0))}; invoke(t50420, NM(37), SITE(32326), t50421, uint32_t(2)); }); });
if (equal(({ const Value t50423 = sc_25567; ({ const Value t50424[] = {get(i_25568, NM(300), SITE(32327)), add(({ Value t50425 = get(l_25607, NM(298), SITE(32328)); add(t50425, get(l_25607, NM(64), SITE(32329))); }), Value(14.0)), h4_25612}; invoke(t50423, NM(1447), SITE(32330), t50424, uint32_t(3)); }); }), null)) {
(void)(off3_25581 = o_25611);
} else {
{
Value k_25613 = ({ const Value t50426[] = {Value((gap3_25609 / num(({ const Value t50427 = global(NM(39), SITE(32331)); ({ Arr* t50428 = array(1); spread(t50428, ({ const Value t50429 = get(f3_25573, NM(330), SITE(32332)); ({ const Value t50430[] = {Value(function(w3066, "", 1, {}, 2))}; invoke(t50429, NM(41), SITE(32333), t50430, uint32_t(1)); }); })); const Value t50428r = invoke(t50427, NM(412), SITE(32334), t50428->a, uint32_t(t50428->n)); keep(t50428); t50428r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp_24, undefined, t50426, uint32_t(3)); });
if (!truthy(get(f3_25573, NM(749), SITE(32335)))) {
for (Walk t50431(get(f3_25573, NM(330), SITE(32336))); t50431.next();) { Value s2_25615 = t50431.now();
{
(void)({ const Value t50432 = s2_25615; const Value t50434 = get(t50432, NM(343), SITE(32337)); const double t50435 = (num(t50434) * num(k_25613)); set(t50432, NM(343), Value(t50435), SITE(32338)); t50435; });
(void)({ const Value t50436 = s2_25615; const Value t50438 = get(t50436, NM(836), SITE(32339)); const double t50439 = (num(t50438) * num(k_25613)); set(t50436, NM(836), Value(t50439), SITE(32340)); t50439; });
}
}
}
(void)({ const bool t50440 = true; set(f3_25573, NM(749), Value(t50440), SITE(32341)); t50440; });
}
}
}
}
}
}
}
double cs2_25584 = std::cos(num(phi_25583->v)); double sn_25585 = std::sin(num(phi_25583->v));
double near11_25588 = (-1000000000.0);
for (Walk t50441(get(f3_25573, NM(330), SITE(32342))); t50441.next();) { Value s2_25620 = t50441.now();
for (Walk t50442(listed({get(s2_25620, NM(442), SITE(32343)), get(s2_25620, NM(727), SITE(32344))})); t50442.next();) { Value x_25621 = t50442.now();
for (Walk t50443(listed({get(s2_25620, NM(343), SITE(32345)), ({ Value t50444 = get(s2_25620, NM(343), SITE(32346)); add(t50444, get(s2_25620, NM(836), SITE(32347))); })})); t50443.next();) { Value b_25622 = t50443.now();
(void)(near11_25588 = ({ double t50446 = near11_25588; Jmax(t50446, ({ double t50445 = (-num(sg_25575)); (t50445 * f3068(x_25621, b_25622, sn_25585, sg_25575, cs2_25584)); })); }));
}
}
}
for (Walk t50447(get(f3_25573, NM(1387), SITE(32348))); t50447.next();) { Value l_25623 = t50447.now();
for (Walk t50448(listed({element(l_25623, 0.0), element(l_25623, 2.0)})); t50448.next();) { Value x_25624 = t50448.now();
(void)(near11_25588 = ({ double t50450 = near11_25588; Jmax(t50450, ({ double t50449 = (-num(sg_25575)); (t50449 * f3068(x_25624, element(l_25623, 4.0), sn_25585, sg_25575, cs2_25584)); })); }));
}
}
double free4_25589 = 2.8;
{ double x_25625 = (-24.0);
for (; (x_25625 <= 24.0); (void)(x_25625 = (x_25625 + 8.0))) {
(void)(free4_25589 = ({ double t50463 = free4_25589; double t50464 = (truthy(({ Value t50453; t50453 = ({ const Value t50454 = get(sc_25567, NM(301), SITE(32349)); if (t50454.none()) goto L50452; ({ const Value t50455[] = {({ Value t50456 = get(i_25568, NM(300), SITE(32350)); add(t50456, Value(x_25625)); }), sg_25575}; invoke(t50454, NM(619), SITE(32351), t50455, uint32_t(2)); }); }); L50452: t50453; })) ? 4.2 : 0.0); Jmax(Jmax(t50463, t50464), num(add(({ const Value t50462 = ({ Value t50458; t50458 = ({ const Value t50459 = get(sc_25567, NM(301), SITE(32352)); if (t50459.none()) goto L50457; ({ const Value t50460[] = {({ Value t50461 = get(i_25568, NM(300), SITE(32353)); add(t50461, Value(x_25625)); }), sg_25575}; invoke(t50459, NM(1360), SITE(32354), t50460, uint32_t(2)); }); }); L50457: t50458; }); truthy(t50462) ? t50462 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_25590 = (num(sg_25575) * num(add(edge5_25578, Value(({ Value t50466 = off3_25581; Jmax(num(t50466), ({ double t50465 = near11_25588; (t50465 + free4_25589); })); }))))); Value l0_25591 = ({ const Value t50467[] = {p_25570, Value(lat2_25590)}; call(G.bow2_1486, undefined, t50467, uint32_t(2)); }); Value X_25592 = ({ Value t50468 = get(p_25570, NM(0), SITE(32355)); add(t50468, Value((num(get(p_25570, NM(127), SITE(32356))) * num(l0_25591)))); }); Value Z5_25593 = ({ Value t50469 = get(p_25570, NM(298), SITE(32357)); add(t50469, Value((num(get(p_25570, NM(304), SITE(32358))) * num(l0_25591)))); }); Value fx2_25594 = get(p_25570, NM(304), SITE(32359)); double fz_25595 = (-num(get(p_25570, NM(127), SITE(32360)))); Value rx_25596 = get(p_25570, NM(127), SITE(32361)); Value rz_25597 = get(p_25570, NM(304), SITE(32362));
Value ex_25598 = listed({Value(({ double t50470 = ((less(sg_25575, Value(0.0), 0) ? cs2_25584 : (-cs2_25584)) * num(fx2_25594)); (t50470 + (sn_25585 * num(rx_25596))); })), Value(({ double t50471 = ((less(sg_25575, Value(0.0), 0) ? cs2_25584 : (-cs2_25584)) * fz_25595); (t50471 + (sn_25585 * num(rz_25597))); }))}); Value eb_25599 = listed({Value(({ double t50472 = ((less(sg_25575, Value(0.0), 0) ? (-cs2_25584) : cs2_25584) * num(rx_25596)); (t50472 + (sn_25585 * num(fx2_25594))); })), Value((((less(sg_25575, Value(0.0), 0) ? (-cs2_25584) : cs2_25584) * num(rz_25597)) + (sn_25585 * fz_25595)))});
Value lots_25601 = construct(global(NM(511), SITE(32363)), nullptr, uint32_t(0));
for (Walk t50473(get(f3_25573, NM(330), SITE(32364))); t50473.next();) { Value s2_25631 = t50473.now();
if (!truthy(get(s2_25631, NM(1116), SITE(32365)))) {
{
Value e_25632 = ({ const Value t50474 = lots_25601; ({ const Value t50475[] = {get(s2_25631, NM(1600), SITE(32366))}; invoke(t50474, NM(325), SITE(32367), t50475, uint32_t(1)); }); });
if (!truthy(e_25632)) {
(void)({ const Value t50476 = lots_25601; ({ const Value t50477[] = {get(s2_25631, NM(1600), SITE(32368)), (e_25632 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t50476, NM(328), SITE(32369), t50477, uint32_t(2)); }); });
}
for (Walk t50478(listed({Value(0.0), Value(0.5), Value(1.0)})); t50478.next();) { Value u_25633 = t50478.now();
for (Walk t50479(listed({Value(0.0), Value(0.5), Value(1.0)})); t50479.next();) { Value v_25634 = t50479.now();
{
Value h4_25635 = ({ Value t50482 = ({ const Value t50480[] = {get(s2_25631, NM(442), SITE(32370)), get(s2_25631, NM(727), SITE(32371)), u_25633}; call(G.mix_25, undefined, t50480, uint32_t(3)); }); f3069(t50482, ({ Value t50481 = get(s2_25631, NM(343), SITE(32372)); add(t50481, Value((num(get(s2_25631, NM(836), SITE(32373))) * num(v_25634)))); }), swim2_25572, i_25568, lat2_25590, sc_25567, out7_25569, sg_25575, cs2_25584, sn_25585); });
(void)({ Value t50484 = e_25632; ({ const double t50483 = Jmin(num(element(e_25632, 0.0)), num(h4_25635)); put(t50484, Value(0.0), Value(t50483)); t50483; }); });
(void)({ Value t50486 = e_25632; ({ const double t50485 = Jmax(num(element(e_25632, 1.0)), num(h4_25635)); put(t50486, Value(1.0), Value(t50485)); t50485; }); });
}
}
}
}
}
}
for (Walk t50487(({ const Value t50488 = lots_25601; invoke(t50488, NM(1122), SITE(32374), nullptr, uint32_t(0)); })); t50487.next();) { Value e_25636 = t50487.now();
{
(void)({ const double t50491 = ({ Value t50490 = element(e_25636, 1.0); (num(t50490) - Jmin(0.6, (({ Value t50489 = element(e_25636, 1.0); (num(t50489) - num(element(e_25636, 0.0))); }) * 0.3))); }); put(e_25636, Value(2.0), Value(t50491)); t50491; });
}
}

Value sa_25604 = f3071(4.0, 0.0, swim2_25572, i_25568, lat2_25590, sc_25567, out7_25569, sg_25575, cs2_25584, sn_25585); Value sb_25605 = f3071(0.0, 4.0, swim2_25572, i_25568, lat2_25590, sc_25567, out7_25569, sg_25575, cs2_25584, sn_25585); Value lean4_25606 = listed({Value(({ double t50492 = (num(element(ex_25598, 0.0)) * num(sa_25604)); (t50492 + (num(element(eb_25599, 0.0)) * num(sb_25605))); })), Value(({ double t50493 = (num(element(ex_25598, 1.0)) * num(sa_25604)); (t50493 + (num(element(eb_25599, 1.0)) * num(sb_25605))); }))});
return made(SHAPE(504), {Value(std::fabs(lat2_25590)), Value(near11_25588), phi_25583->v, Value(lat2_25590), ex_25598, eb_25599, lean4_25606, listed({rx_25596, rz_25597}), Value(function(w3072, "body", 1, {lots_25601, out7_25569, ex_25598, eb_25599, H5_25577, swim2_25572, i_25568, Value(lat2_25590), sc_25567, sg_25575, Value(cs2_25584), Value(sn_25585), X_25592, Z5_25593}, 2)), Value(function(w3074, "sheet", 3, {f3_25573, lots_25601, out7_25569, X_25592, ex_25598, eb_25599, Z5_25593, swim2_25572, i_25568, Value(lat2_25590), sc_25567, sg_25575, Value(cs2_25584), Value(sn_25585)}, 2))});
}
// at11 69610
Value f3081(Value x_25699, Value b_25700, Value off3_25680, Value sg_25684, Value cols_25686, Value sc_25676, Value M6_25685, Value out7_25678) { Globals& G = *now_; 
Value p_25701 = f3080(x_25699, cols_25686, sc_25676, M6_25685, sg_25684, out7_25678); Value o_25702 = ({ const Value t50556[] = {p_25701, ({ Value t50558 = ({ const Value t50557[] = {p_25701}; call(off3_25680, undefined, t50557, uint32_t(1)); }); add(t50558, Value((num(sg_25684) * num(b_25700)))); })}; call(G.bow2_1486, undefined, t50556, uint32_t(2)); });
return listed({({ Value t50559 = get(p_25701, NM(0), SITE(32436)); add(t50559, Value((num(get(p_25701, NM(127), SITE(32437))) * num(o_25702)))); }), ({ Value t50560 = get(p_25701, NM(298), SITE(32438)); add(t50560, Value((num(get(p_25701, NM(304), SITE(32439))) * num(o_25702)))); })});
}
Value w3081(const Call& c) { (void)c; const Value off3_25680 = c.fn->held_()[0]; const Value sg_25684 = c.fn->held_()[1]; const Value cols_25686 = c.fn->held_()[2]; const Value sc_25676 = c.fn->held_()[3]; const Value M6_25685 = c.fn->held_()[4]; const Value out7_25678 = c.fn->held_()[5]; return Value(f3081(c[0], c[1], off3_25680, sg_25684, cols_25686, sc_25676, M6_25685, out7_25678)); }
// U2 69667
double f3093(Value x_25764, Value c2_25757) { 
return ({ double t50642 = (num(x_25764) - num(get(c2_25757, NM(442), SITE(32515)))); (t50642 / ({ Value t50641 = get(c2_25757, NM(727), SITE(32516)); (num(t50641) - num(get(c2_25757, NM(442), SITE(32517)))); })); });
}
// sun 74130
Value f3196(Value q2_26423, Value K_26398, Value dim6_26410, Value css11_26404, Value mixc12_26405, Value o_26402, Value L2_26406) { 
return (less(get(K_26398, NM(445), SITE(33110)), Value(0.3), 1) ? f3195(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_26404, mixc12_26405, K_26398, o_26402, L2_26406) : ({ const Value t51749[] = {({ const Value t51750[] = {({ const Value t51751 = K_26398; ({ const Value t51752[] = {get(o_26402, NM(298), SITE(33105)), ({ const Value t51753 = L2_26406; ({ const Value t51754[] = {q2_26423}; invoke(t51753, NM(493), SITE(33106), t51754, uint32_t(1)); }); })}; invoke(t51751, NM(408), SITE(33107), t51752, uint32_t(2)); }); }), get(L2_26406, NM(287), SITE(33108)), Value((0.2 + (0.5 * (1.0 - num(get(L2_26406, NM(389), SITE(33109)))))))}; call(mixc12_26405, undefined, t51750, uint32_t(3)); })}; call(css11_26404, undefined, t51749, uint32_t(1)); }));
}
// function 77034
Value w3263(const Call& c) { Globals& G = *now_; (void)c;   const double X_26844 = num(c.fn->held_()[0]);  Value q3_26851 = c[0]; 
return Value((((equal(get(q3_26851, NM(9), SITE(33631)), TX(311)) && less(get(q3_26851, NM(298), SITE(33632)), Value(90.0), 0)) && ((X_26844 + 14.0) > ({ Value t52549 = get(q3_26851, NM(283), SITE(33633)); (num(t52549) - num(element(({ const Value t52548 = ({ Value t52547 = G.WIDE8_2414; element(t52547, get(q3_26851, NM(286), SITE(33634))); }); truthy(t52548) ? t52548 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_26844), ({ Value t52552 = get(q3_26851, NM(283), SITE(33635)); add(t52552, element(({ const Value t52551 = ({ Value t52550 = G.WIDE8_2414; element(t52550, get(q3_26851, NM(286), SITE(33636))); }); truthy(t52551) ? t52551 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 77161
Value w3273(const Call& c) { (void)c;     Value e_26926 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_26926) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_26926) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_26926) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_26926) * 0.785)) * 0.7)))})});
}
// Yb 77603
double f3305(Value b_27200, Value y_27181, Value m3_27182) { 
return (num(y_27181) - (num(b_27200) * num(m3_27182)));
}
// function 77964
Value w3337(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_27348 = c.fn->held_()[0]; const Value d_27349 = c.fn->held_()[1]; const Value i_27352 = c.fn->held_()[2];  Value K3_27380 = c[0]; Value P15_27381 = c[1]; 
{ double e_27382 = 0.0;
for (; (e_27382 < 5.0); (e_27382 = (e_27382 + 1.0))) {
{
double a2_27383 = (3.0 + (e_27382 * 4.0)); double h4_27384 = ({ double t53725 = (2.6 + (1.1 * std::sin(({ double t53724 = (num(get(K3_27380, NM(90), SITE(34294))) * 0.9); (t53724 + (e_27382 * 1.3)); })))); (t53725 * (0.6 + (0.4 * Jmod(e_27382, 2.0)))); }); double g_27385 = 5.0; Value w_27386 = Value(array());
{ double q2_27387 = 0.0;
for (; (q2_27387 <= g_27385); (q2_27387 = (q2_27387 + 1.0))) {
{
double u_27388 = (((q2_27387 / g_27385) * 2.0) - 1.0);
(void)({ const Value t53727 = w_27386; ({ const Value t53728[] = {listed({Value((a2_27383 + (u_27388 * 0.7))), Value((0.9 + (h4_27384 * (1.0 - (u_27388 * u_27388)))))})}; invoke(t53727, NM(5), SITE(34295), t53728, uint32_t(1)); }); });
}
} }
(void)({ const Value t53729 = P15_27381; ({ const Value t53730[] = {listed({w_27386, ({ const Value t53731 = w_27386; ({ const Value t53732[] = {Value(function(w3338, "", 1, {Value(a2_27383)}, 2))}; invoke(t53731, NM(41), SITE(34296), t53732, uint32_t(1)); }); })}), ({ const Value t53733 = K3_27380; ({ const Value t53734[] = {({ const Value t53735 = K3_27380; ({ const Value t53736[] = {get(L2_27348, NM(287), SITE(34297)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L2_27348, NM(389), SITE(34298))))))}; invoke(t53735, NM(360), SITE(34299), t53736, uint32_t(3)); }); }), Value(0.34)}; invoke(t53733, NM(359), SITE(34300), t53734, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_27381, NM(361), SITE(34301))))))}; invoke(t53729, NM(372), SITE(34302), t53730, uint32_t(3)); }); });
if (less(d_27349, Value(0.02), 1)) {
(void)({ const Value t53737 = P15_27381; ({ const Value t53738[] = {Value(a2_27383), Value(1.2), Value(3.4), ({ const Value t53739[] = {K3_27380, Value(double(i32(num(add(i_27352, Value(e_27382)))) & i32(15.0))), Value(12.0)}; call(G.hue_2452, undefined, t53739, uint32_t(3)); }), Value(0.3)}; invoke(t53737, NM(385), SITE(34303), t53738, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 82450
Value w3381(const Call& c) { (void)c;     Value __27681 = c[0]; Value e_27682 = c[1]; 
return listed({listed({Value((num(e_27682) * 1.06)), Value(3.2)}), listed({Value((num(e_27682) * 1.06)), Value(4.1)})});
}
// fronts8 84966
Value f3447(Value K_28077) { Globals& G = *now_; 
const Value t55293 = K_28077; needObject(t55293); Value world_28078 = get(t55293, NM(308), SITE(35254)); Value right_28079 = get(t55293, NM(422), SITE(35255)); Value box10_28080 = get(t55293, NM(259), SITE(35256)); Value PX_28081 = get(t55293, NM(419), SITE(35257)); Value PY_28082 = get(t55293, NM(420), SITE(35258)); Value f3_28083 = get(t55293, NM(101), SITE(35259)); Value dz_28084 = get(t55293, NM(409), SITE(35260)); Value s2_28085 = get(t55293, NM(283), SITE(35261)); Value around_28086 = get(t55293, NM(346), SITE(35262)); Value clearOf_28087 = get(t55293, NM(427), SITE(35263)); double z_28088 = 60.0; double m3_28089 = (num(f3_28083) / num(add(Value(z_28088), dz_28084))); double G14_28090 = 13.0; double a2_28091 = std::floor(((num(s2_28085) - ((({ Value t55295 = ({ const Value t55294[] = {s2_28085, Value(z_28088)}; call(PX_28081, undefined, t55294, uint32_t(2)); }); (num(t55295) - num(get(box10_28080, NM(0), SITE(35264)))); }) + 70.0) / m3_28089)) / G14_28090)); double b_28092 = std::ceil((num(add(s2_28085, Value((((num(right_28079) - num(({ const Value t55296[] = {s2_28085, Value(z_28088)}; call(PX_28081, undefined, t55296, uint32_t(2)); }))) + 20.0) / m3_28089)))) / G14_28090)); Value mat5_28093 = ({ const Value t55297[] = {K_28077}; call(G.near8_2367, undefined, t55297, uint32_t(1)); }); Value ink_28094 = ({ const Value t55298 = K_28077; ({ const Value t55299[] = {get(K_28077, NM(92), SITE(35265)), Value(0.75)}; invoke(t55298, NM(359), SITE(35266), t55299, uint32_t(2)); }); });
(void)({ const double t55300 = 1.0; set(get(K_28077, NM(127), SITE(35267)), NM(147), Value(t55300), SITE(35268)); t55300; });
(void)({ const Value t55301 = ink_28094; set(get(K_28077, NM(127), SITE(35269)), NM(146), t55301, SITE(35270)); t55301; });
{ Box* i_28095 = box(Value(a2_28091));
for (bool t55302 = false;; t55302 = true) { if (t55302) { i_28095 = box(i_28095->v); (i_28095->v = Value((num(i_28095->v) + 1.0)));
 } if (!less(i_28095->v, Value(b_28092), 2)) break;
{
double X_28096 = (num(i_28095->v) * G14_28090); Value r_28097 = Value(function(w3448, "r", 1, {world_28078, Value(reinterpret_cast<uint64_t>(i_28095), 0)}, 2)); Value t_28098 = ({ const Value t55303 = around_28086; ({ const Value t55304[] = {Value(function(w3449, "", 1, {Value(X_28096)}, 2))}; invoke(t55303, NM(469), SITE(35271), t55304, uint32_t(1)); }); });
if (truthy(({ const bool t55308 = (!truthy(t_28098) || !truthy(({ const Value t55305[] = {Value((X_28096 + 6.0)), Value(22.0)}; call(clearOf_28087, undefined, t55305, uint32_t(2)); }))); t55308 ? Value(t55308) : ({ const Value t55306 = around_28086; ({ const Value t55307[] = {Value(function(w3450, "", 1, {Value(X_28096)}, 2))}; invoke(t55306, NM(8), SITE(35272), t55307, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_28099 = ({ const Value t55309[] = {K_28077, ({ const Value t55310[] = {Value(X_28096), Value(z_28088)}; call(PX_28081, undefined, t55310, uint32_t(2)); }), add(({ const Value t55311[] = {({ const Value t55312 = world_28078; ({ const Value t55313[] = {Value((X_28096 + 5.0))}; invoke(t55312, NM(481), SITE(35273), t55313, uint32_t(1)); }); }), Value(z_28088)}; call(PY_28082, undefined, t55311, uint32_t(2)); }), Value(2.0)), Value(m3_28089), ink_28094}; call(G.pen5_2369, undefined, t55309, uint32_t(5)); });
if (truthy(({ const double t55314 = double(i32(num(i_28095->v)) & i32(1.0)); !truthy(t55314) ? Value(t55314) : Value(less(f3448(Value(0.0), world_28078, i_28095), Value(0.68), 1)); }))) {
{
(void)({ Value t55317 = (less(f3448(Value(20.0), world_28078, i_28095), Value(0.5), 0) ? TX(2082) : TX(2083)); double t55318 = (7.0 + (2.0 * num(f3448(Value(21.0), world_28078, i_28095)))); Value t55319 = i_28095->v; Value t55320 = ({ 0.0; undefined; }); f3420(K_28077, t55317, Value((X_28096 + 6.0)), Value(z_28088), Value(t55318), t55319, mat5_28093, t55320, ({ const Value t55315 = P14_28099; ({ const Value t55316[] = {Value(0.0)}; invoke(t55315, NM(367), SITE(35274), t55316, uint32_t(1)); }); })); });
(void)({ const Value t55321[] = {K_28077, ({ const Value t55322[] = {K_28077, i_28095->v, Value((-2.0))}; call(G.day10_2613, undefined, t55322, uint32_t(3)); }), Value(function(w3451, "", 0, {K_28077, P14_28099, Value(X_28096), Value(z_28088), Value(reinterpret_cast<uint64_t>(i_28095), 0)}, 2))}; call(G.show_2615, undefined, t55321, uint32_t(3)); });
continue;
}
}
(void)f3438(K_28077, P14_28099, r_28097, mat5_28093, num(i_28095->v));
}
} }
return undefined;
}
Value w3447(const Call& c) { (void)c;  return Value(f3447(c[0])); }
// function 85988
Value w3502(const Call& c) { (void)c;   const Value w_28526 = c.fn->held_()[0];  Value a2_28563 = c[0]; 
return listed({listed({Value((num(a2_28563) * num(w_28526))), Value(0.1)}), listed({Value((num(a2_28563) * num(w_28526))), Value(2.7)})});
}
// lit6 88002
Value f3578(Value v_29215, Value mixc12_29184, Value tone3_29186, Value z_29175, Value L2_29185) { 
return ({ const Value t57532[] = {({ const Value t57533[] = {z_29175, ({ const Value t57534 = L2_29185; ({ const Value t57535[] = {v_29215}; invoke(t57534, NM(393), SITE(36643), t57535, uint32_t(1)); }); })}; call(tone3_29186, undefined, t57533, uint32_t(2)); }), get(L2_29185, NM(287), SITE(36644)), Value((0.1 + (0.34 * (1.0 - num(get(L2_29185, NM(389), SITE(36645)))))))}; call(mixc12_29184, undefined, t57532, uint32_t(3)); });
}
// shops 88197
Value f3596(double a2_29387, double ww_29388, double n3_29389, Value i_29360, Value P14_29357, Value K_29356, Value L2_29363, Value mat5_29359) { Globals& G = *now_; 
{ double e_29390 = 0.0;
for (; (e_29390 < n3_29389); (e_29390 = (e_29390 + 1.0))) {
{
double x_29391 = (a2_29387 + ((ww_29388 * e_29390) / n3_29389)); Value q2_29392 = ({ Value t57992 = G.STRONG_2621; element(t57992, Jmod(double(i32(({ double t57991 = (num(i_29360) * 3.0); (t57991 + e_29390); })) & i32(255.0)), 9.0)); });
(void)({ const Value t57993 = P14_29357; ({ const Value t57994[] = {Value((x_29391 + 0.1)), Value(0.0), Value(((ww_29388 / n3_29389) - 0.2)), Value(3.3), ({ const Value t57995 = K_29356; ({ const Value t57996[] = {({ const Value t57997 = K_29356; ({ const Value t57998[] = {({ const Value t57999 = L2_29363; ({ const Value t58000[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t57999, NM(393), SITE(36840), t58000, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t58003 = (0.8 * num(get(L2_29363, NM(79), SITE(36841)))); (t58003 * num(({ const Value t58001 = L2_29363; ({ const Value t58002[] = {Value(0.3), Value(0.6)}; invoke(t58001, NM(395), SITE(36842), t58002, uint32_t(2)); }); }))); }))}; invoke(t57997, NM(360), SITE(36843), t57998, uint32_t(3)); }); })}; invoke(t57995, NM(359), SITE(36844), t57996, uint32_t(1)); }); })}; invoke(t57993, NM(259), SITE(36845), t57994, uint32_t(5)); }); });
(void)({ const Value t58004 = P14_29357; ({ const Value t58005[] = {Value((x_29391 + 0.1)), Value(2.6), Value(((ww_29388 / n3_29389) - 0.2)), Value(0.8), ({ const Value t58006[] = {q2_29392}; call(mat5_29359, undefined, t58006, uint32_t(1)); })}; invoke(t58004, NM(259), SITE(36846), t58005, uint32_t(5)); }); });
if (less(get(P14_29357, NM(361), SITE(36847)), Value(4.0), 1)) {
(void)({ const Value t58007 = P14_29357; ({ const Value t58008[] = {({ Value t58010 = G.FIRMS_2762; element(t58010, Jmod(double(i32(({ double t58009 = (num(i_29360) * 7.0); (t58009 + (e_29390 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29391 + ((ww_29388 / n3_29389) / 2.0))), Value(2.78), Value(0.5), ({ const Value t58011 = K_29356; ({ const Value t58012[] = {(less(({ Value t58014 = ({ Value t58013 = element(q2_29392, 0.0); add(t58013, element(q2_29392, 1.0)); }); add(t58014, element(q2_29392, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE25_2737), Value(0.95)}; invoke(t58011, NM(359), SITE(36848), t58012, uint32_t(2)); }); })}; invoke(t58007, NM(60), SITE(36849), t58008, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 94774
Value w3700(const Call& c) { (void)c;     Value __30369 = c[0]; Value e_30370 = c[1]; 
return listed({Value((3.0 + (num(e_30370) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30370) * 1.6)))))});
}
// function 94786
Value w3702(const Call& c) { (void)c;   const double x_30388 = num(c.fn->held_()[0]);  Value __30389 = c[0]; Value e_30390 = c[1]; 
return listed({listed({Value(((x_30388 - 0.7) + (num(e_30390) * 0.35))), Value(0.1)}), listed({Value(((x_30388 - 0.7) + (num(e_30390) * 0.35))), Value(2.7)})});
}
// front 102838
Value w3836(const Call& c) { (void)c;   const Value front5_31476 = c.fn->held_()[0]; const Value base9_31465 = c.fn->held_()[1]; const double N8_31469 = num(c.fn->held_()[2]);  Value y_31498 = c[0]; 
return f3829(front5_31476, y_31498, base9_31465, N8_31469);
}
// big3 102954
bool f3864(Value n3_31665, Value d_31645) { 
return (({ double t63455 = std::fabs(num(element(element(d_31645, 0.0), n3_31665))); double t63456 = std::fabs(num(element(element(d_31645, 1.0), n3_31665))); Jmax(Jmax(t63455, t63456), std::fabs(num(element(element(d_31645, 2.0), n3_31665)))); }) > 1.5);
}
// function 103202
Value w3915(const Call& c) { (void)c;   const Value l_31915 = c.fn->held_()[0]; const Value o_31914 = c.fn->held_()[1];  Value a2_31916 = restArgs(c, 0); 
(void)({ const Value t64260 = l_31915; ({ const Value t64261[] = {a2_31916}; invoke(t64260, NM(5), SITE(40112), t64261, uint32_t(1)); }); });
(void)({ Arr* t64262 = array(1); spread(t64262, a2_31916); const Value t64262r = call(o_31914, undefined, t64262->a, uint32_t(t64262->n)); keep(t64262); t64262r; });
return undefined;
}
// Q 103589
Value f4003(Value q2_32363, double k_32364, Value n4_32365, Value V3_31884, Value len_31848) { 
for (Walk t64630(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64630.next();) { Value i_32366 = t64630.now();
(void)({ Value t64631 = element(q2_32363, i_32366); f3934(t64631, listed({Value(0.0), Value(0.0)}), Value(k_32364), 0.0, n4_32365, V3_31884, len_31848); });
}
return undefined;
}
// clip 125402
Value w4123(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33007 = c.fn->held_()[0]; const Value C3_33004 = c.fn->held_()[1]; const Value i_33003 = c.fn->held_()[2]; const double s2_33008 = num(c.fn->held_()[3]); const Value near11_33009 = c.fn->held_()[4]; const Value far6_33010 = c.fn->held_()[5];  Value c2_33022 = c[0]; Value kind3_33023 = c[1]; 
if (!truthy(get(q2_33007, NM(567), SITE(40913)))) {
(void)({ const Value t66017 = c2_33022; ({ const Value t66018[] = {f4119(kind3_33023, near11_33009, s2_33008, far6_33010)}; invoke(t66017, NM(414), SITE(40914), t66018, uint32_t(1)); }); });
}
if (truthy(({ const Value t66020 = ({ const bool t66019 = ((equal(kind3_33023, TX(2370)) && !truthy(get(q2_33007, NM(567), SITE(40915)))) && (!equal(get(C3_33004, NM(301), SITE(40916)), TX(1432)) || equal(i_33003, Value(33.0)))); !t66019 ? Value(t66019) : get(get(q2_33007, NM(346), SITE(40917)), NM(335), SITE(40918)); }); !truthy(t66020) ? t66020 : Value(!truthy(element(G.street_default2_3645, i_33003))); }))) {
{
const Value t66021 = listOf(get(get(q2_33007, NM(346), SITE(40919)), NM(335), SITE(40920))); Value a2_33024 = element(t66021, 0.0); Value b_33025 = element(t66021, 1.0); const Value t66023 = listOf(({ const Value t66022 = get(get(q2_33007, NM(346), SITE(40921)), NM(38), SITE(40922)); truthy(t66022) ? t66022 : listed({add(a2_33024, Value(20.0)), add(b_33025, Value(60.0))}); })); Value u_33026 = element(t66023, 0.0); Value v_33027 = element(t66023, 1.0); double n3_33028 = ({ double t66024 = (94.0 - num(b_33025)); (t66024 / (num(v_33027) - num(b_33025))); }); Value p_33030 = ({ const Value t66025[] = {({ Value t66026 = add(TX(2371), f4124(s2_33008, a2_33024, b_33025, u_33026, n3_33028)); add(t66026, (equal(get(C3_33004, NM(301), SITE(40923)), TX(1432)) ? f4124((-s2_33008), a2_33024, b_33025, u_33026, n3_33028) : TX(26))); })}; construct(global(NM(485), SITE(40924)), t66025, uint32_t(1)); });
(void)({ const Value t66027 = c2_33022; ({ const Value t66028[] = {p_33030, TX(346)}; invoke(t66027, NM(414), SITE(40925), t66028, uint32_t(2)); }); });
}
}
return undefined;
}
// function 126977
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_33200 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t66469 = listOf(c[0]); Value a2_33201 = element(t66469, 0.0); Value b_33202 = element(t66469, 1.0); 
return listed({add(a2_33201, Value((std::cos((({ Value t66470 = n3_33200->v; (num(t66470) * num(G.TAU59_3766)); }) / 18.0)) * 0.205))), add(b_33202, Value((std::sin((({ Value t66471 = n3_33200->v; (num(t66471) * num(G.TAU59_3766)); }) / 18.0)) * 0.205)))});
}
// function 126978
Value w4144(const Call& c) { (void)c;     const Value t66472 = listOf(c[0]); Value a2_33203 = element(t66472, 0.0); Value b_33204 = element(t66472, 1.0); 
return listed({Value((num(a2_33203) * 1.04)), Value((num(b_33204) * 1.04))});
}
// fun 131495
bool f4193(Value c2_33573) { Globals& G = *now_; 
return ({ Value t67333 = ({ const Value t67332[] = {c2_33573}; call(G.headOf_3917, undefined, t67332, uint32_t(1)); }); equal(t67333, G.FUN_3915); });
}
Value w4193(const Call& c) { (void)c;  return Value(f4193(c[0])); }
// function 139437
Value w4271(const Call& c) { (void)c;   const Value c2_33985 = c.fn->held_()[0];  Value q2_33991 = c[0]; 
return Value(({ Value t68065 = get(q2_33991, NM(31), SITE(42296)); equal(t68065, get(c2_33985, NM(302), SITE(42297))); }));
}
// start3 139122
Value f4316(Value s2_34102, Value c2_34103, Value e_34104, Box* bodily_33876, Box* OWNED2_33875, Box* FAULTS2_33818) { 
(void)f4314(c2_34103, bodily_33876, OWNED2_33875, FAULTS2_33818);
(void)({ const Value t68345 = ({ const Value t68343 = get(s2_34102, NM(1825), SITE(42606)); ({ const Value t68344[] = {Value(function(w4317, "", 1, {c2_34103}, 2))}; invoke(t68343, NM(4), SITE(42607), t68344, uint32_t(1)); }); }); set(s2_34102, NM(1825), t68345, SITE(42608)); t68345; });
(void)({ const Value t68349 = made(SHAPE(649), {get(e_34104, NM(88), SITE(42609)), e_34104, Value(array()), Value(!!truthy(({ Value t68347; t68347 = ({ const Value t68348 = get(e_34104, NM(1074), SITE(42610)); if (t68348.none()) goto L68346; get(t68348, NM(108), SITE(42611)); }); L68346: t68347; }))), Value(array())}); set(c2_34103, NM(564), t68349, SITE(42612)); t68349; });
return undefined;
}
// out5 140074
Value f4420(Value s2_34401, Value id_34402, Value trip3_34403) { Globals& G = *now_; 
Value j_34404 = (!looseEqual(get(trip3_34403, NM(1804), SITE(43380)), null) ? ({ const Value t69276 = get(s2_34401, NM(527), SITE(43378)); ({ const Value t69277[] = {Value(function(w4421, "", 1, {trip3_34403}, 2))}; invoke(t69276, NM(469), SITE(43379), t69277, uint32_t(1)); }); }) : null); bool theirs_34405 = equal(({ Value t69279; t69279 = ({ const Value t69280 = j_34404; if (t69280.none()) goto L69278; get(t69280, NM(88), SITE(43381)); }); L69278: t69279; }), TX(2311)); Value c2_34406 = (theirs_34405 ? get(j_34404, NM(907), SITE(43382)) : ({ const Value t69281[] = {s2_34401, id_34402}; call(G.own7_4218, undefined, t69281, uint32_t(2)); })); double far6_34407 = Jmax(0.0, ({ const double t69282 = num(get(trip3_34403, NM(1470), SITE(43383))); truthy(t69282) ? t69282 : 0.0; }));
(void)({ const Value t69283[] = {({ const Value t69286 = c2_34406; !truthy(t69286) ? t69286 : ({ const bool t69285 = theirs_34405; t69285 ? Value(t69285) : ({ const Value t69284[] = {s2_34401, c2_34406}; call(G.ready5_4215, undefined, t69284, uint32_t(2)); }); }); }), TX(2862)}; call(G.need2_4281, undefined, t69283, uint32_t(2)); });
Value did_34408 = ({ const Value t69289 = ({ const Value t69287 = G.ROADDO_4244; ({ const Value t69288[] = {Value(function(w4422, "", 1, {}, 2))}; invoke(t69287, NM(41), SITE(43384), t69288, uint32_t(1)); }); }); ({ const Value t69290[] = {Value(function(w4423, "", 1, {trip3_34403}, 2))}; invoke(t69289, NM(4), SITE(43385), t69290, uint32_t(1)); }); }); Value at11_34409 = ({ const Value t69295 = get(trip3_34403, NM(1428), SITE(43386)); !truthy(t69295) ? t69295 : ({ Value t69292; t69292 = ({ const Value t69294 = ({ Value t69293 = G.LAND_4248; element(t69293, get(trip3_34403, NM(1428), SITE(43387))); }); if (t69294.none()) goto L69291; get(t69294, NM(1428), SITE(43388)); }); L69291: t69292; }); }); Value land_34410 = ({ const Value t69296[] = {(truthy(at11_34409) ? get(trip3_34403, NM(1428), SITE(43389)) : get(trip3_34403, NM(287), SITE(43390)))}; call(G.landOf3_4249, undefined, t69296, uint32_t(1)); }); Value price2_34411 = ({ const Value t69297[] = {s2_34401, land_34410}; call(G.fuelPrice_4250, undefined, t69297, uint32_t(2)); }); bool there2_34412 = (!!truthy(at11_34409) && (far6_34407 >= 6.0)); Value done2_34413 = ({ const Value t69298 = j_34404; !truthy(t69298) ? t69298 : Value(less(Value(far6_34407), get(j_34404, NM(1470), SITE(43391)), 3)); }); bool short_34414 = (far6_34407 < 2.0); Value feel0_34415 = ({ const Value t69299 = get(c2_34406, NM(1863), SITE(43392)); truthy(t69299) ? t69299 : Value(0.0); }); Value start3_34416 = f4499(s2_34401, c2_34406); double w0_34417 = f4383(c2_34406); Value odo0_34418 = ({ const Value t69300 = get(c2_34406, NM(1822), SITE(43393)); truthy(t69300) ? t69300 : Value(0.0); });
if (!short_34414) {
{
(void)({ const Value t69301[] = {Value(less(get(s2_34401, NM(1849), SITE(43394)), Value(0.0), 1)), TX(2749)}; call(G.need2_4281, undefined, t69301, uint32_t(2)); });
(void)({ const Value t69302[] = {s2_34401}; call(G.evening_4283, undefined, t69302, uint32_t(1)); });
}
}
double pump_34419 = (Jmax(0.0, ({ const double t69303 = num(get(trip3_34403, NM(1936), SITE(43395))); truthy(t69303) ? t69303 : 0.0; })) * num(price2_34411)); double rate_34420 = (num(({ const Value t69304[] = {(((far6_34407 > 1.0) && less(get(trip3_34403, NM(1937), SITE(43398)), Value(0.0), 1)) ? Value(((num(get(trip3_34403, NM(1937), SITE(43396))) / far6_34407) * 100.0)) : ({ const Value t69305[] = {get(c2_34406, NM(302), SITE(43397))}; call(G.thirst_4251, undefined, t69305, uint32_t(1)); })), Value((0.8 * num(({ const Value t69306[] = {get(c2_34406, NM(302), SITE(43399))}; call(G.thirst_4251, undefined, t69306, uint32_t(1)); })))), Value((1.5 * num(({ const Value t69307[] = {get(c2_34406, NM(302), SITE(43400))}; call(G.thirst_4251, undefined, t69307, uint32_t(1)); }))))}; call(G.clamp28_4120, undefined, t69304, uint32_t(3)); })) / 100.0);
Value way2_34421 = (short_34414 ? Value(far6_34407) : (there2_34412 ? Value((num(get(at11_34409, NM(1470), SITE(43401))) * 2.0)) : (truthy(done2_34413) ? get(j_34404, NM(1927), SITE(43402)) : ({ const Value t69308[] = {Value(far6_34407)}; call(G.wayOf_4254, undefined, t69308, uint32_t(1)); })))); double rest5_34422 = Jmax(0.0, (num(way2_34421) - far6_34407)); double bill_34423 = 0.0;
if (!truthy(({ const bool t69309 = theirs_34405; !t69309 ? Value(t69309) : done2_34413; }))) {
{
double room7_34437 = Jmax(0.0, (num(get(s2_34401, NM(861), SITE(43403))) - pump_34419)); double cost_34438 = ((rest5_34422 * rate_34420) * num(price2_34411));
if ((cost_34438 > room7_34437)) {
(void)(rest5_34422 = std::floor((room7_34437 / (rate_34420 * num(price2_34411)))));
}
(void)(way2_34421 = Value((far6_34407 + rest5_34422)));
(void)(bill_34423 = Jround((pump_34419 + ((rest5_34422 * rate_34420) * num(price2_34411)))));
if (truthy(bill_34423)) {
(void)f4379(s2_34401, Value((-bill_34423)), TX(17));
}
}
}
if ((!looseEqual(get(trip3_34403, NM(1938), SITE(43404)), null) && !theirs_34405)) {
(void)({ const double t69311 = Jmax(0.0, num(({ const Value t69310[] = {Value(num(get(trip3_34403, NM(1938), SITE(43405))))}; call(G.r2_4121, undefined, t69310, uint32_t(1)); }))); set(c2_34406, NM(556), Value(t69311), SITE(43406)); t69311; });
}
double k_34425 = ({ double t69314 = ({ Value t69312 = way2_34421; (num(t69312) / G.EVENINGKM_4252); }); (t69314 * num(({ Value t69313 = G.LEVELWEAR_4165; element(t69313, get(s2_34401, NM(537), SITE(43407))); }))); });
(void)f4425(TX(1121), ({ double t69321 = ({ double t69319 = ({ double t69317 = ((0.16 * k_34425) * num(({ const Value t69315[] = {c2_34406, TX(2571)}; call(G.wearOf_4197, undefined, t69315, uint32_t(2)); }))); (t69317 * num(({ const Value t69316[] = {c2_34406}; call(G.mixWear_4210, undefined, t69316, uint32_t(1)); }))); }); (t69319 * num(({ const Value t69318 = get(c2_34406, NM(1809), SITE(43408)); truthy(t69318) ? t69318 : Value(1.0); }))); }); (t69321 * num(({ const Value t69320[] = {c2_34406}; call(G.spare3_4239, undefined, t69320, uint32_t(1)); }))); }), c2_34406);
(void)f4425(TX(2547), ({ double t69324 = ((0.12 * k_34425) * num(({ const Value t69322[] = {c2_34406, TX(387)}; call(G.wearOf_4197, undefined, t69322, uint32_t(2)); }))); (t69324 * num(({ const Value t69323[] = {c2_34406}; call(G.spare3_4239, undefined, t69323, uint32_t(1)); }))); }), c2_34406);
(void)f4425(TX(2548), (0.2 * k_34425), c2_34406);
if (truthy(get(({ Value t69325 = G.CARS3_4135; element(t69325, get(c2_34406, NM(302), SITE(43409))); }), NM(1807), SITE(43410)))) {
(void)f4425(TX(2546), (0.15 * k_34425), c2_34406);
}
(void)({ const double t69327 = Jmax(0.0, ({ Value t69326 = get(c2_34406, NM(1780), SITE(43411)); (num(t69326) - f4424(TX(1121), get(trip3_34403, NM(1780), SITE(43412)), start3_34416)); })); set(c2_34406, NM(1780), Value(t69327), SITE(43413)); t69327; });
(void)({ const double t69329 = Jmax(0.0, ({ Value t69328 = get(c2_34406, NM(1800), SITE(43414)); (num(t69328) - f4424(TX(2547), get(trip3_34403, NM(1800), SITE(43415)), start3_34416)); })); set(c2_34406, NM(1800), Value(t69329), SITE(43416)); t69329; });
if (truthy(({ const Value t69331 = get(trip3_34403, NM(1810), SITE(43417)); !truthy(t69331) ? t69331 : get(({ Value t69330 = G.CARS3_4135; element(t69330, get(c2_34406, NM(302), SITE(43418))); }), NM(1807), SITE(43419)); }))) {
(void)({ const double t69332 = 0.0; set(c2_34406, NM(1810), Value(t69332), SITE(43420)); t69332; });
}
(void)({ Value t69339 = get(c2_34406, NM(1824), SITE(43429)); ({ const double t69338 = (truthy(get(trip3_34403, NM(1939), SITE(43428))) ? 0.0 : ({ double t69337 = Jmin(num(get(get(c2_34406, NM(1824), SITE(43421)), NM(37), SITE(43422))), 1.0); Jmax(t69337, ({ double t69336 = ({ Value t69335 = get(get(c2_34406, NM(1824), SITE(43423)), NM(37), SITE(43424)); (num(t69335) - (({ Value t69334 = way2_34421; (num(t69334) / num(({ Value t69333 = G.TYREKM_4255; element(t69333, get(get(c2_34406, NM(1824), SITE(43425)), NM(9), SITE(43426))); }))); }) * 100.0)); }); (t69336 - (f4424(TX(2863), get(trip3_34403, NM(1824), SITE(43427)), start3_34416) * 0.5)); })); })); set(t69339, NM(37), Value(t69338), SITE(43430)); t69338; }); });
if (!looseEqual(get(c2_34406, NM(1822), SITE(43431)), null)) {
(void)({ const double t69341 = Jround(num(({ Value t69340 = get(c2_34406, NM(1822), SITE(43432)); add(t69340, way2_34421); }))); set(c2_34406, NM(1822), Value(t69341), SITE(43433)); t69341; });
}
Value fell_34427 = (truthy(({ const Value t69345 = ({ const bool t69344 = !theirs_34405; !t69344 ? Value(t69344) : get(c2_34406, NM(1818), SITE(43435)); }); !truthy(t69345) ? t69345 : Value((((far6_34407 > 0.05) || less(get(c2_34406, NM(1780), SITE(43436)), Value(0.0), 2)) || less(get(c2_34406, NM(1800), SITE(43437)), Value(0.0), 2))); })) ? ({ const Value t69342 = G.W5_4340; ({ const Value t69343[] = {s2_34401, c2_34406, TX(2607)}; invoke(t69342, NM(1792), SITE(43434), t69343, uint32_t(3)); }); }) : TX(26)); Value broke_34428 = (truthy(fell_34427) ? ({ const Value t69348 = get(({ Value t69346 = G.DOOMED_159; element(t69346, get(c2_34406, NM(1818), SITE(43438))); }), NM(1694), SITE(43439)); truthy(t69348) ? t69348 : get(({ Value t69347 = G.DOOMED_159; element(t69347, get(c2_34406, NM(1818), SITE(43440))); }), NM(617), SITE(43441)); }) : (less(get(c2_34406, NM(1780), SITE(43443)), Value(0.0), 2) ? TX(1121) : (less(get(c2_34406, NM(1800), SITE(43442)), Value(0.0), 2) ? TX(2547) : TX(26)))); Value lines2_34429 = Value(array()); double q2_34430 = (1.0 - std::exp(((-far6_34407) / 5.0)));
if (!short_34414) {
{
(void)({ const Value t69349[] = {c2_34406, Value((((0.16 * q2_34430) * (0.4 + (0.1 * num(lengthOf(did_34408, SITE(43444)))))) * (there2_34412 ? 1.5 : 1.0)))}; call(G.learn_4236, undefined, t69349, uint32_t(2)); });
if (!theirs_34405) {
(void)f4400(s2_34401, c2_34406, ({ double t69350 = (1.5 * num(way2_34421)); (t69350 / G.EVENINGKM_4252); }));
}
}
}
if ((less(get(c2_34406, NM(1470), SITE(43445)), Value(800.0), 0) && !short_34414)) {
{
double hard_34443 = ({ const double t69351 = num(get(trip3_34403, NM(1135), SITE(43446))); truthy(t69351) ? t69351 : 0.0; });
(void)({ const Value t69352 = c2_34406; const Value t69354 = get(t69352, NM(1470), SITE(43447)); const Value t69355 = add(t69354, Value(({ Value t69357 = way2_34421; (num(t69357) * num(({ const Value t69356[] = {Value((1.0 - (hard_34443 * 1.5)))}; call(G.clamp28_4120, undefined, t69356, uint32_t(1)); }))); }))); set(t69352, NM(1470), t69355, SITE(43448)); t69355; });
if ((hard_34443 > 0.5)) {
{
(void)({ const double t69358 = Jmax(5.0, (num(get(c2_34406, NM(1780), SITE(43449))) - 6.0)); set(c2_34406, NM(1780), Value(t69358), SITE(43450)); t69358; });
(void)({ const Value t69359 = lines2_34429; ({ const Value t69360[] = {TX(2864)}; invoke(t69359, NM(5), SITE(43451), t69360, uint32_t(1)); }); });
}
} else {
if (((hard_34443 < 0.12) && less(lengthOf(did_34408, SITE(43452)), Value(2.0), 1))) {
(void)({ const Value t69362 = add(({ const Value t69361 = get(c2_34406, NM(59), SITE(43453)); truthy(t69361) ? t69361 : Value(0.0); }), Value(1.0)); set(c2_34406, NM(59), t69362, SITE(43454)); t69362; });
}
}
if (less(get(c2_34406, NM(1470), SITE(43455)), Value(800.0), 3)) {
{
(void)({ const double t69363 = 9999.0; set(c2_34406, NM(1470), Value(t69363), SITE(43456)); t69363; });
if (less(get(c2_34406, NM(59), SITE(43457)), Value(1.0), 1)) {
{
(void)({ const double t69365 = Jmin(num(({ const Value t69364 = get(c2_34406, NM(1809), SITE(43458)); truthy(t69364) ? t69364 : Value(1.0); })), 0.9); set(c2_34406, NM(1809), Value(t69365), SITE(43459)); t69365; });
(void)({ const Value t69366 = lines2_34429; ({ const Value t69367[] = {TX(2865)}; invoke(t69366, NM(5), SITE(43460), t69367, uint32_t(1)); }); });
}
} else {
(void)({ const Value t69368 = lines2_34429; ({ const Value t69369[] = {TX(2866)}; invoke(t69368, NM(5), SITE(43461), t69369, uint32_t(1)); }); });
}
(void)({ const double t69370 = 0.0; set(c2_34406, NM(59), Value(t69370), SITE(43462)); t69370; });
}
} else {
(void)({ const Value t69371 = lines2_34429; ({ const Value t69372[] = {glue({Value(Jround((800.0 - num(get(c2_34406, NM(1470), SITE(43463)))))), TX(2867)})}; invoke(t69371, NM(5), SITE(43464), t69372, uint32_t(1)); }); });
}
}
}
Value news_34431 = Value(array());
if ((!theirs_34405 && !short_34414)) {
for (Walk t69373(get(c2_34406, NM(1801), SITE(43465))); t69373.next();) { Value x_34444 = t69373.now();
{
if (truthy(({ const Value t69375 = get(x_34444, NM(1763), SITE(43466)); truthy(t69375) ? t69375 : Value(!truthy(({ const Value t69374[] = {c2_34406, x_34444}; call(G.plain10_4245, undefined, t69374, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_34445 = ({ const Value t69377 = get(({ Value t69376 = G.FAULTS_4151; element(t69376, get(x_34444, NM(101), SITE(43467))); }), NM(884), SITE(43468)); ({ const Value t69378[] = {Value(function(w4426, "", 1, {did_34408}, 2))}; invoke(t69377, NM(8), SITE(43469), t69378, uint32_t(1)); }); }); Value was_34446 = get(x_34444, NM(1784), SITE(43470));
if (truthy(shown3_34445)) {
{
(void)({ const bool t69379 = true; set(x_34444, NM(1784), Value(t69379), SITE(43471)); t69379; });
(void)({ const Value t69383 = ({ const Value t69380[] = {({ Value t69382 = ({ const Value t69381 = get(x_34444, NM(304), SITE(43472)); truthy(t69381) ? t69381 : Value(0.0); }); add(t69382, Value((less(get(c2_34406, NM(1863), SITE(43474)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_34406, NM(1863), SITE(43473)))) / 100.0)) * Jmin(1.0, (q2_34430 * 1.3)))))); })}; call(G.r2_4121, undefined, t69380, uint32_t(1)); }); set(x_34444, NM(304), t69383, SITE(43475)); t69383; });
if (less(get(x_34444, NM(304), SITE(43476)), Value(1.0), 3)) {
{
(void)({ const bool t69384 = true; set(x_34444, NM(1763), Value(t69384), SITE(43477)); t69384; });
(void)({ const Value t69385 = news_34431; ({ const Value t69386[] = {made(SHAPE(686), {({ const Value t69387[] = {s2_34401, c2_34406, x_34444}; call(G.spell2_4247, undefined, t69387, uint32_t(3)); }), Value(1.0)})}; invoke(t69385, NM(5), SITE(43478), t69386, uint32_t(1)); }); });
}
} else {
if (!truthy(was_34446)) {
(void)({ const Value t69388 = news_34431; ({ const Value t69389[] = {made(SHAPE(687), {get(({ Value t69390 = G.FAULTS_4151; element(t69390, get(x_34444, NM(101), SITE(43479))); }), NM(127), SITE(43480))})}; invoke(t69388, NM(5), SITE(43481), t69389, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_34446) && !truthy(get(x_34444, NM(1941), SITE(43482)))) && less(get(c2_34406, NM(1863), SITE(43483)), Value(20.0), 3))) {
{
(void)({ const bool t69391 = true; set(x_34444, NM(1941), Value(t69391), SITE(43484)); t69391; });
(void)({ const Value t69392 = news_34431; ({ const Value t69393[] = {made(SHAPE(687), {get(({ Value t69394 = G.FAULTS_4151; element(t69394, get(x_34444, NM(101), SITE(43485))); }), NM(1942), SITE(43486))})}; invoke(t69392, NM(5), SITE(43487), t69393, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t69399 = ({ const bool t69397 = ((((!theirs_34405 && !truthy(broke_34428)) && less(get(c2_34406, NM(1470), SITE(43488)), Value(800.0), 3)) && less(get(c2_34406, NM(1863), SITE(43489)), Value(20.0), 3)) && (far6_34407 >= 5.0)); !t69397 ? Value(t69397) : ({ const Value t69395 = did_34408; ({ const Value t69396[] = {TX(2868)}; invoke(t69395, NM(401), SITE(43490), t69396, uint32_t(1)); }); }); }); !truthy(t69399) ? t69399 : Value(less(({ const Value t69398 = get(c2_34406, NM(1034), SITE(43491)); truthy(t69398) ? t69398 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t69401 = add(({ const Value t69400 = get(c2_34406, NM(1034), SITE(43492)); truthy(t69400) ? t69400 : Value(0.0); }), Value(1.0)); set(c2_34406, NM(1034), t69401, SITE(43493)); t69401; });
(void)({ const Value t69402 = lines2_34429; ({ const Value t69403[] = {glue({TX(2869), ({ const Value t69404[] = {Value(({ Value t69406 = element(get(({ Value t69405 = G.T3_4140; element(t69405, get(c2_34406, NM(302), SITE(43494))); }), NM(1774), SITE(43495)), 2.0); (num(t69406) * G.TRIM2_4238); })), Value(2.0)}; call(G.sec4_4126, undefined, t69404, uint32_t(2)); }), TX(2638), (less(get(c2_34406, NM(1034), SITE(43496)), Value(2.0), 1) ? TX(2870) : TX(2621))})}; invoke(t69402, NM(5), SITE(43497), t69403, uint32_t(1)); }); });
}
}
Value deed_34432 = null;
if ((there2_34412 && !truthy(broke_34428))) {
{
(void)({ Value t69409 = get(s2_34401, NM(1815), SITE(43500)); ({ const Value t69408 = made(SHAPE(688), {({ const Value t69407[] = {s2_34401}; call(G.stamp2_4217, undefined, t69407, uint32_t(1)); }), get(trip3_34403, NM(1428), SITE(43498)), get(c2_34406, NM(1), SITE(43499))}); set(t69409, NM(1943), t69408, SITE(43501)); t69408; }); });
(void)(deed_34432 = made(SHAPE(689), {Value(true), glue({TX(2871), get(at11_34409, NM(18), SITE(43502)), TX(2872)})}));
(void)({ const Value t69410[] = {s2_34401, glue({TX(2873), ({ const Value t69411[] = {get(c2_34406, NM(302), SITE(43503))}; call(G.the_4145, undefined, t69411, uint32_t(1)); }), TX(2650), get(at11_34409, NM(18), SITE(43504)), TX(2677), get(at11_34409, NM(1470), SITE(43505)), TX(2874), (equal(get(({ Value t69412 = G.CARS3_4135; element(t69412, get(c2_34406, NM(302), SITE(43506))); }), NM(9), SITE(43507)), TX(1239)) ? TX(2875) : TX(1433)), TX(2876)})}; call(G.note_4191, undefined, t69410, uint32_t(2)); });
}
} else {
if (truthy(at11_34409)) {
(void)(deed_34432 = made(SHAPE(689), {Value(false), TX(2877)}));
}
}
if (truthy(j_34404)) {
{
(void)({ const Value t69415 = ({ const Value t69413 = get(s2_34401, NM(527), SITE(43508)); ({ const Value t69414[] = {Value(function(w4427, "", 1, {j_34404}, 2))}; invoke(t69413, NM(4), SITE(43509), t69414, uint32_t(1)); }); }); set(s2_34401, NM(527), t69415, SITE(43510)); t69415; });
if (truthy(({ const Value t69416 = done2_34413; !truthy(t69416) ? t69416 : Value(!truthy(broke_34428)); }))) {
{
double hurt_34449 = f4424(TX(1121), get(trip3_34403, NM(1780), SITE(43511)), start3_34416); double lost2_34450 = ((theirs_34405 && (hurt_34449 > 5.0)) ? Jround(({ Value t69418 = get(c2_34406, NM(1891), SITE(43512)); Jmin(num(t69418), (((hurt_34449 / 100.0) * num(get(({ Value t69417 = G.CARS3_4135; element(t69417, get(c2_34406, NM(302), SITE(43513))); }), NM(1805), SITE(43514)))) * 0.5)); })) : 0.0);
(void)f4379(s2_34401, get(j_34404, NM(837), SITE(43515)), TX(2878));
(void)({ const Value t69419[] = {s2_34401, Value(0.6)}; call(G.known2_4195, undefined, t69419, uint32_t(2)); });
(void)({ const Value t69421 = add(({ const Value t69420 = get(s2_34401, NM(1944), SITE(43516)); truthy(t69420) ? t69420 : Value(0.0); }), Value(1.0)); set(s2_34401, NM(1944), t69421, SITE(43517)); t69421; });
if (equal(get(s2_34401, NM(1944), SITE(43518)), Value(1.0))) {
(void)({ const Value t69422 = lines2_34429; ({ const Value t69423[] = {TX(2879)}; invoke(t69422, NM(5), SITE(43519), t69423, uint32_t(1)); }); });
}
if (equal(get(s2_34401, NM(1944), SITE(43520)), Value(4.0))) {
(void)({ const Value t69424 = lines2_34429; ({ const Value t69425[] = {TX(2880)}; invoke(t69424, NM(5), SITE(43521), t69425, uint32_t(1)); }); });
}
if ((lost2_34450 > 20.0)) {
{
(void)f4379(s2_34401, Value((-lost2_34450)), TX(2881));
(void)({ const Value t69426 = lines2_34429; ({ const Value t69427[] = {glue({TX(2882), ({ const Value t69428[] = {Value(lost2_34450)}; call(G.money_4124, undefined, t69428, uint32_t(1)); }), TX(2621)})}; invoke(t69426, NM(5), SITE(43522), t69427, uint32_t(1)); }); });
}
}
if (truthy(get(j_34404, NM(1623), SITE(43523)))) {
{
Value m3_34451 = ({ Value t69429 = get(s2_34401, NM(1841), SITE(43524)); element(t69429, get(j_34404, NM(1623), SITE(43525))); });
(void)({ const double t69430 = Jmax(0.0, (num(get(m3_34451, NM(1909), SITE(43526))) - 1.0)); set(m3_34451, NM(1909), Value(t69430), SITE(43527)); t69430; });
if (truthy(({ const Value t69431[] = {s2_34401, Value(0.25)}; call(G.hit_4131, undefined, t69431, uint32_t(2)); }))) {
{
(void)({ const bool t69432 = true; set(m3_34451, NM(1912), Value(t69432), SITE(43528)); t69432; });
(void)({ const Value t69433 = lines2_34429; ({ const Value t69434[] = {glue({get(({ Value t69435 = G.RIVALS_4178; element(t69435, get(j_34404, NM(1623), SITE(43529))); }), NM(304), SITE(43530)), TX(2883)})}; invoke(t69433, NM(5), SITE(43531), t69434, uint32_t(1)); }); });
}
}
}
}
(void)(deed_34432 = made(SHAPE(689), {Value(true), glue({TX(2884), ({ const Value t69436[] = {get(j_34404, NM(837), SITE(43532))}; call(G.money_4124, undefined, t69436, uint32_t(1)); }), TX(2621)})}));
(void)({ const Value t69437[] = {s2_34401, (theirs_34405 ? ({ const Value t69438[] = {s2_34401, TX(2885), listed({glue({TX(2873), ({ const Value t69439[] = {get(c2_34406, NM(302), SITE(43533))}; call(G.a_4148, undefined, t69439, uint32_t(1)); }), TX(2886), ({ const Value t69440[] = {get(j_34404, NM(837), SITE(43534))}; call(G.money_4124, undefined, t69440, uint32_t(1)); }), TX(2887)}), glue({get(j_34404, NM(886), SITE(43535)), TX(2888), ({ const Value t69441[] = {get(c2_34406, NM(302), SITE(43536))}; call(G.a_4148, undefined, t69441, uint32_t(1)); }), TX(2889), get(j_34404, NM(1927), SITE(43537)), TX(2890), ({ const Value t69442[] = {get(j_34404, NM(837), SITE(43538))}; call(G.money_4124, undefined, t69442, uint32_t(1)); }), TX(2891)}), glue({TX(2892), ({ const Value t69443[] = {get(c2_34406, NM(302), SITE(43539))}; call(G.a_4148, undefined, t69443, uint32_t(1)); }), TX(2893), ({ const Value t69444[] = {get(j_34404, NM(837), SITE(43540))}; call(G.money_4124, undefined, t69444, uint32_t(1)); }), TX(2894)})})}; call(G.say2_4133, undefined, t69438, uint32_t(3)); }) : ({ const Value t69445[] = {s2_34401, TX(2895), listed({glue({TX(2896), get(j_34404, NM(286), SITE(43541)), TX(2889), get(({ Value t69446 = G.RIVALS_4178; element(t69446, get(j_34404, NM(1623), SITE(43542))); }), NM(304), SITE(43543)), TX(2582), ({ const Value t69447[] = {get(j_34404, NM(837), SITE(43544))}; call(G.money_4124, undefined, t69447, uint32_t(1)); }), TX(2897)}), glue({({ const Value t69448[] = {get(j_34404, NM(286), SITE(43545))}; call(G.cap2_4188, undefined, t69448, uint32_t(1)); }), TX(2898), get(j_34404, NM(1927), SITE(43546)), TX(2890), ({ const Value t69449[] = {get(j_34404, NM(837), SITE(43547))}; call(G.money_4124, undefined, t69449, uint32_t(1)); }), TX(2899), get(({ Value t69450 = G.RIVALS_4178; element(t69450, get(j_34404, NM(1623), SITE(43548))); }), NM(304), SITE(43549)), TX(2621)})})}; call(G.say2_4133, undefined, t69445, uint32_t(3)); })), TX(2606)}; call(G.note_4191, undefined, t69437, uint32_t(3)); });
}
} else {
{
(void)({ const Value t69451[] = {s2_34401, Value((-1.5))}; call(G.known2_4195, undefined, t69451, uint32_t(2)); });
(void)({ const double t69453 = Jmax(0.0, (num(({ const Value t69452 = get(s2_34401, NM(1944), SITE(43550)); truthy(t69452) ? t69452 : Value(0.0); })) - 3.0)); set(s2_34401, NM(1944), Value(t69453), SITE(43551)); t69453; });
(void)(deed_34432 = made(SHAPE(689), {Value(false), TX(2900)}));
if (truthy(({ const bool t69454 = theirs_34405; !t69454 ? Value(t69454) : broke_34428; }))) {
{
double b_34452 = Jround(num(get(c2_34406, NM(1891), SITE(43552))));
(void)f4379(s2_34401, Value((-b_34452)), TX(2881));
(void)({ const Value t69455 = lines2_34429; ({ const Value t69456[] = {glue({TX(2759), broke_34428, TX(2901), ({ const Value t69457[] = {Value(b_34452)}; call(G.money_4124, undefined, t69457, uint32_t(1)); }), TX(2902)})}; invoke(t69455, NM(5), SITE(43553), t69456, uint32_t(1)); }); });
}
}
(void)({ const Value t69458[] = {s2_34401, (theirs_34405 ? glue({TX(2903), ({ const Value t69459[] = {get(c2_34406, NM(302), SITE(43554))}; call(G.a_4148, undefined, t69459, uint32_t(1)); }), TX(2904)}) : glue({get(({ Value t69460 = G.RIVALS_4178; element(t69460, get(j_34404, NM(1623), SITE(43555))); }), NM(304), SITE(43556)), TX(2905), get(j_34404, NM(286), SITE(43557)), TX(2621)})), TX(2574)}; call(G.note_4191, undefined, t69458, uint32_t(3)); });
}
}
}
}
if ((!theirs_34405 && !short_34414)) {
{
Value t_34453 = ({ const Value t69461 = G.W5_4340; ({ const Value t69462[] = {s2_34401, c2_34406}; invoke(t69461, NM(1102), SITE(43558), t69462, uint32_t(2)); }); });
if (truthy(t_34453)) {
(void)({ const Value t69463 = lines2_34429; ({ const Value t69464[] = {t_34453}; invoke(t69463, NM(5), SITE(43559), t69464, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t69465 = broke_34428; !truthy(t69465) ? t69465 : Value(!theirs_34405); }))) {
{
(void)f4379(s2_34401, Value((-G.TOW2_4174)), TX(2881));
(void)({ const Value t69466 = lines2_34429; ({ const Value t69467[] = {glue({({ const Value t69468 = fell_34427; truthy(t69468) ? t69468 : glue({TX(2759), broke_34428, TX(2906)}); }), TX(2907), ({ const Value t69469[] = {Value(G.TOW2_4174)}; call(G.money_4124, undefined, t69469, uint32_t(1)); }), TX(2621)})}; invoke(t69466, NM(5), SITE(43560), t69467, uint32_t(1)); }); });
if (!truthy(fell_34427)) {
(void)({ const Value t69470[] = {s2_34401, glue({TX(2759), broke_34428, TX(2564), ({ const Value t69471[] = {get(c2_34406, NM(302), SITE(43561))}; call(G.the_4145, undefined, t69471, uint32_t(1)); }), TX(2908), ({ const Value t69472[] = {Value(G.TOW2_4174)}; call(G.money_4124, undefined, t69472, uint32_t(1)); }), TX(2909)}), TX(2574)}; call(G.note_4191, undefined, t69470, uint32_t(3)); });
}
}
}
bool dog3_34433 = less(get(get(s2_34401, NM(1815), SITE(43562)), NM(1945), SITE(43563)), Value(0.0), 1);
if ((((!truthy(j_34404) && !truthy(broke_34428)) && !short_34414) && !truthy(at11_34409))) {
{
Value named_34454 = ({ const Value t69473 = news_34431; ({ const Value t69474[] = {Value(function(w4428, "", 1, {}, 2))}; invoke(t69473, NM(469), SITE(43564), t69474, uint32_t(1)); }); });
if (truthy(named_34454)) {
(void)({ const Value t69475[] = {s2_34401, glue({TX(2873), Value(Jround(num(way2_34421))), TX(2910), get(named_34454, NM(89), SITE(43565))}), TX(2606)}; call(G.note_4191, undefined, t69475, uint32_t(3)); });
} else {
if (truthy(({ const Value t69476[] = {s2_34401, Value(0.4)}; call(G.hit_4131, undefined, t69476, uint32_t(2)); }))) {
(void)({ const Value t69477[] = {s2_34401, ({ const Value t69478[] = {s2_34401, TX(2607), ({ Arr* t69479 = array(4); t69479->push(glue({TX(2911), ({ const Value t69480[] = {get(c2_34406, NM(302), SITE(43566))}; call(G.the_4145, undefined, t69480, uint32_t(1)); }), TX(2912), Value(Jround(num(way2_34421))), TX(2913)})); t69479->push(glue({Value(Jround(num(way2_34421))), TX(2914)})); t69479->push(glue({TX(2915), ({ const Value t69481[] = {get(c2_34406, NM(302), SITE(43567))}; call(G.The_4146, undefined, t69481, uint32_t(1)); }), TX(2916)})); spread(t69479, (dog3_34433 ? listed({TX(2917), TX(2918)}) : Value(array()))); Value{t69479}; })}; call(G.say2_4133, undefined, t69478, uint32_t(3)); })}; call(G.note_4191, undefined, t69477, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t69483 = (((!short_34414 && !truthy(broke_34428)) && !truthy(get(s2_34401, NM(745), SITE(43568)))) && less(get(trip3_34403, NM(1936), SITE(43569)), Value(1.0), 1)); !t69483 ? Value(t69483) : ({ const Value t69482[] = {s2_34401, Value(0.5)}; call(G.hit_4131, undefined, t69482, uint32_t(2)); }); }))) {
(void)f4408(s2_34401, c2_34406);
}
if (((short_34414 && !truthy(broke_34428)) && !truthy(bill_34423))) {
return undefined;
}
(void)({ const Value t69497 = made(SHAPE(690), {Value(1.0), get(c2_34406, NM(302), SITE(43570)), (theirs_34405 ? TX(2919) : (there2_34412 ? TX(2920) : TX(2921))), ({ const Value t69484[] = {get(s2_34401, NM(1914), SITE(43571))}; call(G.added_4192, undefined, t69484, uint32_t(1)); }), ({ const Value t69485[] = {Value(far6_34407)}; call(G.r2_4121, undefined, t69485, uint32_t(1)); }), Value(Jround(num(way2_34421))), did_34408, feel0_34415, (theirs_34405 ? null : get(c2_34406, NM(1863), SITE(43572))), news_34431, lines2_34429, deed_34432, ({ const Value t69486 = get(c2_34406, NM(1822), SITE(43573)); truthy(t69486) ? t69486 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_34417 - f4383(c2_34406))))), Value((({ Value t69489 = ({ const Value t69487[] = {c2_34406}; call(G.feelAt_4235, undefined, t69487, uint32_t(1)); }); less(t69489, ({ const Value t69488[] = {made(SHAPE(691), {feel0_34415})}; call(G.feelAt_4235, undefined, t69488, uint32_t(1)); }), 1); }) && !theirs_34405)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t69491; t69491 = ({ const Value t69496 = ({ Value t69495 = G.SITS2_4274; element(t69495, ({ Value t69493; t69493 = ({ const Value t69494 = get(s2_34401, NM(745), SITE(43574)); if (t69494.none()) goto L69492; get(t69494, NM(88), SITE(43575)); }); L69492: t69493; })); }); if (t69496.none()) goto L69490; get(t69496, NM(527), SITE(43576)); }); L69490: t69491; }), Value(1.0)))}); set(s2_34401, NM(1900), t69497, SITE(43577)); t69497; });
return undefined;
}
// function 140409
Value w4457(const Call& c) { (void)c;   const Value what_34549 = c.fn->held_()[0];  Value x_34566 = c[0]; 
return Value(equal(get(x_34566, NM(101), SITE(43864)), what_34549));
}
// simOf 141544
Value f4499(Value s2_34693, Value car3_34694) { Globals& G = *now_; 
Value c2_34695 = ({ Value t70344 = G.CARS3_4135; element(t70344, get(car3_34694, NM(302), SITE(44369))); }); Value t_34696 = ({ Value t70345 = G.TYRES2_4149; element(t70345, get(get(car3_34694, NM(1824), SITE(44370)), NM(9), SITE(44371))); }); Value o_34697 = ({ Value t70350 = G.TYRES2_4149; element(t70350, ({ const Value t70349 = ({ Value t70347; t70347 = ({ const Value t70348 = c2_34695; if (t70348.none()) goto L70346; get(t70348, NM(1123), SITE(44372)); }); L70346: t70347; }); truthy(t70349) ? t70349 : TX(2797); })); }); Value f3_34698 = get(car3_34694, NM(1801), SITE(44373));
return made(SHAPE(710), {get(car3_34694, NM(302), SITE(44374)), ({ const Value t70351[] = {get(car3_34694, NM(302), SITE(44375)), ({ const Value t70358 = ({ const Value t70355 = get(car3_34694, NM(1842), SITE(44376)); truthy(t70355) ? t70355 : ({ Value t70353; t70353 = ({ const Value t70354 = get(s2_34693, NM(1899), SITE(44377)); if (t70354.none()) goto L70352; get(t70354, NM(14), SITE(44378)); }); L70352: t70353; }); }); truthy(t70358) ? t70358 : Value(!truthy(({ const Value t70356 = get(s2_34693, NM(1371), SITE(44379)); ({ const Value t70357[] = {Value(function(w4500, "", 1, {car3_34694}, 2))}; invoke(t70356, NM(8), SITE(44380), t70357, uint32_t(1)); }); }))); })}; call(G.ours2_4144, undefined, t70351, uint32_t(2)); }), ({ const Value t70359[] = {car3_34694}; call(G.coatOf_4204, undefined, t70359, uint32_t(1)); }), ({ const Value t70360[] = {car3_34694}; call(G.hornOf_4231, undefined, t70360, uint32_t(1)); }), ({ const Value t70361 = get(car3_34694, NM(556), SITE(44381)); !t70361.none() ? t70361 : null; }), Value(Jround(num(get(car3_34694, NM(1780), SITE(44382))))), Value(Jround(num(get(car3_34694, NM(1800), SITE(44383))))), Value((less(get(car3_34694, NM(1810), SITE(44384)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_34694, NM(1824), SITE(44385)), NM(37), SITE(44386))))), Value(Jround(num(get(car3_34694, NM(1808), SITE(44387))))), ({ const Value t70362[] = {Value(({ double t70370 = ({ double t70365 = (1.0 - (0.06 * (1.0 - (num(get(car3_34694, NM(1780), SITE(44388))) / 100.0)))); (t70365 * num(({ const Value t70363 = f3_34698; ({ const Value t70364[] = {Value(function(w4501, "", 2, {}, 2)), Value(1.0)}; invoke(t70363, NM(613), SITE(44389), t70364, uint32_t(2)); }); }))); }); (t70370 / Jpow(({ Value t70369 = ({ const Value t70366[] = {car3_34694}; call(G.mixPace_4209, undefined, t70366, uint32_t(1)); }); (num(t70369) * (1.0 - ({ double t70368 = G.TRIM2_4238; (t70368 * num(({ const Value t70367 = get(car3_34694, NM(1034), SITE(44390)); truthy(t70367) ? t70367 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4122, undefined, t70362, uint32_t(1)); }), Value((truthy(({ const Value t70371[] = {car3_34694, TX(2576)}; call(G.has6_4196, undefined, t70371, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_34694, NM(1808), SITE(44391)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_34694, NM(688), SITE(44396))) ? (truthy(get(get(car3_34694, NM(688), SITE(44394)), NM(1228), SITE(44395))) ? get(get(car3_34694, NM(688), SITE(44392)), NM(88), SITE(44393)) : TX(3068)) : TX(3069)), ({ const Value t70372[] = {Value(({ double t70375 = ({ double t70374 = ({ Value t70373 = get(t_34696, NM(113), SITE(44397)); (num(t70373) / num(get(o_34697, NM(113), SITE(44398)))); }); (t70374 * (less(get(get(car3_34694, NM(1824), SITE(44399)), NM(37), SITE(44400)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t70375 * (truthy(get(get(car3_34694, NM(645), SITE(44401)), NM(64), SITE(44402))) ? 1.06 : 1.0)); }))}; call(G.r3_4122, undefined, t70372, uint32_t(1)); }), Value((less(get(get(car3_34694, NM(1824), SITE(44403)), NM(37), SITE(44404)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t70384 = get(get(car3_34694, NM(1824), SITE(44408)), NM(9), SITE(44409)); equal(t70384, ({ const Value t70383 = ({ Value t70381; t70381 = ({ const Value t70382 = c2_34695; if (t70382.none()) goto L70380; get(t70382, NM(1123), SITE(44410)); }); L70380: t70381; }); truthy(t70383) ? t70383 : TX(2797); })); }) ? Value(0.0) : ({ Value t70379 = made(SHAPE(711), {Value((equal(({ Value t70377; t70377 = ({ const Value t70378 = c2_34695; if (t70378.none()) goto L70376; get(t70378, NM(1123), SITE(44405)); }); L70376: t70377; }), TX(2784)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t70379, get(get(car3_34694, NM(1824), SITE(44406)), NM(9), SITE(44407))); })), Value((truthy(get(get(car3_34694, NM(645), SITE(44411)), NM(64), SITE(44412))) ? 1.2 : 1.0)), ({ const Value t70385[] = {Value(({ double t70387 = ({ Value t70386 = get(t_34696, NM(38), SITE(44413)); (num(t70386) / num(get(o_34697, NM(38), SITE(44414)))); }); (t70387 * (truthy(get(get(car3_34694, NM(645), SITE(44415)), NM(64), SITE(44416))) ? 0.98 : 1.0)); }))}; call(G.r3_4122, undefined, t70385, uint32_t(1)); }), get(t_34696, NM(622), SITE(44417)), ({ const Value t70388 = f3_34698; ({ const Value t70389[] = {Value(function(w4502, "", 1, {}, 2))}; invoke(t70388, NM(41), SITE(44418), t70389, uint32_t(1)); }); }), ({ const Value t70390[] = {car3_34694}; call(G.setting_4211, undefined, t70390, uint32_t(1)); }), ({ Obj* t70391 = object(4); t70391->put(NM(1918), Value(0.0)); t70391->put(NM(1803), Value(1.0)); copyInto(t70391, get(car3_34694, NM(328), SITE(44419))); copyInto(t70391, (less(get(car3_34694, NM(189), SITE(44420)), Value(0.0), 1) ? Value(object()) : made(SHAPE(712), {Value(0.0)}))); Value{t70391}; }), ({ Value t70392 = made(SHAPE(713), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t70392, get(get(car3_34694, NM(1824), SITE(44421)), NM(9), SITE(44422))); }), made(SHAPE(714), {Value((truthy(({ const Value t70393[] = {car3_34694, TX(2796)}; call(G.has6_4196, undefined, t70393, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_34694, NM(1780), SITE(44423)))) : Jround(num(get(car3_34694, NM(1780), SITE(44424))))))}), ({ const Value t70394[] = {car3_34694}; call(G.tuneLimits_4309, undefined, t70394, uint32_t(1)); })});
}
Value w4499(const Call& c) { (void)c;  return Value(f4499(c[0], c[1])); }
// sky2 142830
Value f4597(Value a2_35015, Value b_35016, Value p2_35006, double x02_35000, double y02_35001, double W6_34998, double H5_34999) { 
return ({ const Value t71826 = p2_35006; ({ const Value t71827[] = {Value(x02_35000), Value(y02_35001), Value(W6_34998), Value(H5_34999), ({ const Value t71828 = p2_35006; ({ const Value t71829[] = {Value(0.0), Value(y02_35001), Value(0.0), Value((y02_35001 + H5_34999)), listed({Value(0.0), b_35016}), listed({Value(1.0), a2_35015})}; invoke(t71828, NM(362), SITE(45869), t71829, uint32_t(6)); }); }), Value(0.0)}; invoke(t71826, NM(313), SITE(45870), t71827, uint32_t(6)); }); });
}
// function 142895
Value w4604(const Call& c) { (void)c;     Value __35041 = c[0]; Value k_35042 = c[1]; 
return k_35042;
}
// function 143241
Value w4656(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p3_35227 = c[0]; 
return ({ const Value t72210[] = {p3_35227, ({ Obj* t72211 = object(3); t72211->put(NM(2036), Value(1.0)); t72211->put(NM(127), TX(3565)); copyInto(t72211, get(s2_35150, NM(2029), SITE(46086))); Value{t72211}; })}; call(G.mug_3738, undefined, t72210, uint32_t(2)); });
}
// onStand 143796
Value f4694(Value p_35375, Value u_35376) { 
(void)({ const Value t72526 = p_35375; ({ const Value t72527[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t72526, NM(82), SITE(46323), t72527, uint32_t(3)); }); });
(void)({ const Value t72528 = p_35375; ({ const Value t72529[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(2404), Value(0.05)}; invoke(t72528, NM(381), SITE(46324), t72529, uint32_t(3)); }); });
(void)({ const Value t72530 = p_35375; ({ const Value t72531[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(2404), Value(0.055)}; invoke(t72530, NM(381), SITE(46325), t72531, uint32_t(3)); }); });
for (Walk t72532(listed({Value(0.02), Value(0.94)})); t72532.next();) { Value q2_35377 = t72532.now();
(void)({ const Value t72533 = p_35375; ({ const Value t72534[] = {q2_35377, Value(0.035), Value(0.035), TX(371)}; invoke(t72533, NM(133), SITE(46326), t72534, uint32_t(4)); }); });
}
(void)({ const Value t72535 = p_35375; ({ const Value t72536[] = {Value(0.42), Value(0.62), Value(function(w4695, "", 1, {u_35376}, 2))}; invoke(t72535, NM(546), SITE(46327), t72536, uint32_t(3)); }); });
return undefined;
}
// at11 144505
Value f4748(Value id_35605, Value P14_35549) { 
return element(get(P14_35549, NM(6), SITE(46572)), id_35605);
}
// at 145059
Value w4808(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35776 = num(c.fn->held_()[0]); const Value clear_35777 = c.fn->held_()[1]; const Value far6_35778 = c.fn->held_()[2]; const Value d_35775 = c.fn->held_()[3]; const Value mx_35779 = c.fn->held_()[4]; const Value G14_35770 = c.fn->held_()[5]; const Value i1_35771 = c.fn->held_()[6]; const Value i2_35772 = c.fn->held_()[7]; const Value H1_35773 = c.fn->held_()[8]; const Value H22_35774 = c.fn->held_()[9];  Value t_35783 = c[0]; 
bool old2_35784 = less(t_35783, Value(3.75), 0); Value y_35785 = (old2_35784 ? ({ const Value t73414[] = {Value(y02_35776), clear_35777, ({ const Value t73415[] = {t_35783, Value(0.3), Value(2.1)}; call(G.S17_4419, undefined, t73415, uint32_t(3)); })}; call(G.mix21_4415, undefined, t73414, uint32_t(3)); }) : ({ const Value t73416[] = {clear_35777, Value(y02_35776), ({ const Value t73417[] = {t_35783, Value(5.4), Value(7.0)}; call(G.S17_4419, undefined, t73417, uint32_t(3)); })}; call(G.mix21_4415, undefined, t73416, uint32_t(3)); })); double dx_35786 = (old2_35784 ? (1.5 * num(({ const Value t73418[] = {t_35783, Value(2.3), Value(3.7)}; call(G.S17_4419, undefined, t73418, uint32_t(3)); }))) : (less(t_35783, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t73419[] = {t_35783, Value(3.8), Value(5.3)}; call(G.S17_4419, undefined, t73419, uint32_t(3)); })))) : (1.2 * num(({ const Value t73420[] = {t_35783, Value(7.5), Value(8.6)}; call(G.S17_4419, undefined, t73420, uint32_t(3)); }))))); Value pull2_35787 = ({ const Value t73423 = ({ const Value t73421[] = {t_35783, Value(0.3), Value(2.1)}; call(G.on4_4420, undefined, t73421, uint32_t(3)); }); truthy(t73423) ? t73423 : ({ const Value t73422[] = {t_35783, Value(5.4), Value(7.0)}; call(G.on4_4420, undefined, t73422, uint32_t(3)); }); }); Value a2_35788 = add(far6_35778, Value((num(d_35775) * 0.07))); Value turn4_35789 = ({ const Value t73424[] = {t_35783, Value(9.7), Value(10.6)}; call(G.on4_4420, undefined, t73424, uint32_t(3)); }); bool run9_35790 = less(t_35783, Value(10.6), 1);
Value m3_35791 = undefined;
if (less(t_35783, Value(8.7), 0)) {
{
(void)(m3_35791 = made(SHAPE(765), {TX(2706), add(mx_35779, Value((truthy(pull2_35787) ? 0.0 : ({ double t73426 = (num(d_35775) * 0.2); (t73426 * num(({ const Value t73425[] = {Value(dx_35786), Value(0.0), Value(1.0)}; call(G.S17_4419, undefined, t73425, uint32_t(3)); }))); })))), Value((-num(d_35775))), t_35783, TX(3792)}));
if (truthy(pull2_35787)) {
(void)({ const Value t73427[] = {m3_35791, a2_35788, t_35783}; call(G.haul2_4472, undefined, t73427, uint32_t(3)); });
}
}
} else {
(void)(m3_35791 = ({ Value t73428 = listed({listed({Value(8.7), add(far6_35778, Value((num(d_35775) * 0.55))), TX(3792)}), listed({Value(9.0), add(far6_35778, Value((num(d_35775) * 0.55))), TX(203), made(SHAPE(780), {Value(1.0)})}), listed({Value(9.7), add(far6_35778, Value((num(d_35775) * 1.3))), TX(203)}), listed({Value(10.7), add(far6_35778, Value((num(d_35775) * 1.3))), TX(203)}), listed({Value(11.4), add(far6_35778, Value((num(d_35775) * 1.3))), TX(985)})}); f4697(t_35783, TX(2706), t73428, made(SHAPE(173), {Value((-num(d_35775)))})); }));
}
double gx_35792 = ({ Value t73429 = get(G14_35770, NM(127), SITE(46804)); (num(t73429) - (num(d_35775) * 0.9)); }); Value g_35793 = ({ Value t73430 = (less(t_35783, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_35792), TX(952)})}) : listed({listed({Value(7.1), Value(gx_35792), TX(952)}), listed({Value(8.9), Value(gx_35792), TX(208), Value(object())}), listed({Value(9.6), Value((gx_35792 - (num(d_35775) * 0.6))), TX(203)}), listed({Value(11.3), Value((gx_35792 - (num(d_35775) * 0.6))), TX(985)})})); f4697(t_35783, TX(3060), t73430, made(SHAPE(781), {d_35775, Value(1.0)})); });
return made(SHAPE(782), {made(SHAPE(783), {Value(less(t_35783, Value(8.7), 0)), Value((truthy(turn4_35789) ? (std::sin((num(t_35783) * 24.0)) * 0.018) : (run9_35790 ? ({ double t73431 = (std::sin((num(t_35783) * 61.0)) * 0.012); (t73431 * (1.0 + (2.0 * std::exp(((-(num(t_35783) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_35790)}), Value(less(t_35783, Value(8.7), 0)), listed({m3_35791, g_35793}), (less(t_35783, Value(8.7), 0) ? listed({({ const Value t73432[] = {G14_35770, (old2_35784 ? i1_35771 : (less(t_35783, Value(7.2), 0) ? i2_35772 : ({ 0.0; undefined; }))), y_35785, ({ Value t73433 = get(G14_35770, NM(1805), SITE(46805)); add(t73433, Value((num(d_35775) * dx_35786))); }), (old2_35784 ? H1_35773 : H22_35774), t_35783, Value((truthy(pull2_35787) ? 1.0 : 0.0)), made(SHAPE(784), {Value((0.03 * std::sin((num(t_35783) * 4.0)))), Value((old2_35784 && equal(i1_35771, ({ const Value t73434[] = {get(G14_35770, NM(302), SITE(46806))}; call(G.bodyOf_155, undefined, t73434, uint32_t(1)); }))))}), d_35775}; call(G.slung_4471, undefined, t73432, uint32_t(9)); })}) : Value(array())), (truthy(pull2_35787) ? listed({({ const Value t73435[] = {({ Value t73436 = get(G14_35770, NM(1805), SITE(46807)); add(t73436, Value((num(d_35775) * 0.1))); }), a2_35788, t_35783}; call(G.handchain_4474, undefined, t73435, uint32_t(3)); })}) : Value(array())), (run9_35790 ? made(SHAPE(687), {Value((num(t_35783) - 10.6))}) : null)});
}
// plan7 145821
Value f4855(Value i_35958, Value wide3_35959, Value G14_35960, Value q2_35961) { Globals& G = *now_; if (missing(wide3_35959)) wide3_35959 = Value(0.0); if (missing(q2_35961)) q2_35961 = Value(object()); 
if (truthy(({ const Value t74082 = G14_35960; !truthy(t74082) ? t74082 : Value(!truthy(({ const Value t74081[] = {G14_35960}; call(G.fits2_4516, undefined, t74081, uint32_t(1)); }))); }))) {
return f4811(i_35958, wide3_35959, G14_35960, made(SHAPE(788), {TX(3796)}));
}
Value H5_35962 = ({ const Value t74083 = get(q2_35961, NM(562), SITE(47114)); truthy(t74083) ? t74083 : G.NONE5_4518; }); Value A3_35963 = element(G.ART_1142, i_35958); double c2_35964 = (num(({ Value t74084 = get(A3_35963, NM(171), SITE(47115)); add(t74084, get(A3_35963, NM(646), SITE(47116))); })) / 2.0); double h4_35965 = ({ double t74085 = G.HALF6_4515; Jmax(t74085, (num(lengthOf(A3_35963, SITE(47117))) / 2.0)); }); double l_35966 = ((c2_35964 - h4_35965) - 0.22); double r_35967 = ((c2_35964 + h4_35965) + 0.2); Value W6_35968 = Value(array()); Value bench2_35970 = ({ const Value t74086[] = {H5_35962, TX(1696)}; call(G.has7_4520, undefined, t74086, uint32_t(2)); });
(void)f4856(TX(1696), (l_35966 - 1.62), 0.0, TX(3488), made(SHAPE(186), {(truthy(bench2_35970) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_4507, NM(2082), SITE(47118)))}), W6_35968);
double top2_35971 = (truthy(bench2_35970) ? 0.88 : 0.8);
if (truthy(bench2_35970)) {
(void)f4856(TX(3490), (l_35966 - 0.5), 0.88, TX(1696), undefined, W6_35968);
}
(void)f4856(TX(3491), (l_35966 - 1.56), top2_35971, TX(1696), undefined, W6_35968);
(void)f4856(TX(3892), (l_35966 - 1.14), top2_35971, TX(1696), made(SHAPE(186), {listed({Value(0.3), Value(0.06)})}), W6_35968);
(void)f4856(TX(1092), (l_35966 - 0.74), top2_35971, TX(1696), made(SHAPE(186), {listed({Value(0.16), Value(0.09)})}), W6_35968);
(void)f4856(TX(3893), (l_35966 - 1.6), 1.24, TX(1089), made(SHAPE(186), {listed({Value(1.25), Value(0.78)})}), W6_35968);
(void)f4856(TX(3495), (c2_35964 - 2.0), 1.4, TX(1089), made(SHAPE(186), {listed({Value(0.92), Value(0.72)})}), W6_35968);
(void)f4856(TX(3496), (c2_35964 - 0.94), 1.42, TX(1089), made(SHAPE(186), {listed({Value(0.4), Value(0.59)})}), W6_35968);
(void)f4856(TX(654), (c2_35964 - 0.34), 1.9, TX(1089), made(SHAPE(186), {listed({Value(1.7), Value(0.03)})}), W6_35968);
(void)({ const Value t74089 = ({ const Value t74087 = get(H5_35962, NM(1334), SITE(47119)); ({ const Value t74088[] = {Value((-2.0))}; invoke(t74087, NM(358), SITE(47120), t74088, uint32_t(1)); }); }); ({ const Value t74090[] = {Value(function(w4857, "", 2, {Value(c2_35964), W6_35968}, 2))}; invoke(t74089, NM(12), SITE(47121), t74090, uint32_t(1)); }); });
{ double n3_35981 = 0.0;
for (; ({ double t74092 = n3_35981; (t74092 < Jmin(5.0, num(get(H5_35962, NM(1902), SITE(47122))))); }); (n3_35981 = (n3_35981 + 1.0))) {
(void)({ Value t74093 = add(TX(638), Value(n3_35981)); double t74094 = ((c2_35964 + 1.12) - (n3_35981 * 0.15)); f4856(t74093, t74094, 1.93, TX(654), made(SHAPE(186), {listed({Value(0.13), Value(0.24)})}), W6_35968); });
} }
(void)f4856(TX(3504), (c2_35964 - 0.34), 1.36, TX(1089), made(SHAPE(186), {listed({Value(1.7), Value(0.03)})}), W6_35968);
(void)f4856(TX(3894), (c2_35964 - 0.3), 1.39, TX(3504), made(SHAPE(186), {listed({Value(0.62), Value(0.2)})}), W6_35968);
if (truthy(get(get(H5_35962, NM(57), SITE(47123)), NM(1024), SITE(47124)))) {
(void)f4856(TX(2510), (c2_35964 + 0.42), 1.39, TX(3504), made(SHAPE(186), {listed({Value(0.3), Value(0.26)})}), W6_35968);
}
(void)f4856(TX(3655), (c2_35964 + 0.8), 1.39, TX(3504), made(SHAPE(186), {listed({Value(0.46), Value(0.15)})}), W6_35968);
(void)f4856(TX(3895), (c2_35964 + 1.52), 1.72, TX(1089), made(SHAPE(186), {listed({Value(0.42), Value(0.24)})}), W6_35968);
if (truthy(get(H5_35962, NM(989), SITE(47125)))) {
(void)f4856(TX(2568), (c2_35964 + 1.56), 1.2, TX(1089), made(SHAPE(186), {listed({Value(0.3), Value(0.4)})}), W6_35968);
}
(void)f4856(TX(3896), (r_35967 + 0.04), 0.0, TX(3488), undefined, W6_35968);
(void)f4856(TX(3897), (r_35967 + 0.1), 0.85, TX(3896), made(SHAPE(186), {listed({Value(0.2), Value(0.26)})}), W6_35968);
(void)f4856(TX(3898), (r_35967 + 0.14), 1.42, TX(1089), undefined, W6_35968);
(void)f4856(TX(651), (r_35967 + 0.76), 0.0, TX(3488), undefined, W6_35968);
(void)f4856(TX(3899), (r_35967 + 0.92), 2.24, TX(1089), made(SHAPE(186), {listed({Value(0.14), Value(0.06)})}), W6_35968);
if (truthy(get(get(H5_35962, NM(57), SITE(47126)), NM(2083), SITE(47127)))) {
(void)f4856(TX(2800), (r_35967 + 0.8), 1.44, TX(1089), made(SHAPE(186), {listed({Value(0.42), Value(0.32)})}), W6_35968);
}
if (truthy(lengthOf(get(H5_35962, NM(1860), SITE(47128)), SITE(47129)))) {
(void)f4856(TX(16), (r_35967 + 1.38), 0.0, TX(3488), made(SHAPE(747), {TX(3900)}), W6_35968);
} else {
if (truthy(({ const Value t74095[] = {H5_35962, TX(3610)}; call(G.has7_4520, undefined, t74095, uint32_t(2)); }))) {
(void)f4856(TX(3610), (r_35967 + 1.42), 0.0, TX(3488), undefined, W6_35968);
} else {
(void)f4856(TX(3901), (r_35967 + 1.42), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.5), Value(0.9)})}), W6_35968);
}
}
(void)f4856(TX(923), (r_35967 + 1.46), 1.06, TX(1089), made(SHAPE(186), {listed({Value(0.56), Value(1.1)})}), W6_35968);
if (less(wide3_35959, Value(0.9), 1)) {
(void)f4856(TX(1136), (l_35966 - 2.12), 0.0, TX(3488), undefined, W6_35968);
}
if (truthy(({ const Value t74098 = ({ const bool t74097 = less(wide3_35959, Value(0.75), 1); !t74097 ? Value(t74097) : ({ const Value t74096[] = {H5_35962, TX(3610)}; call(G.has7_4520, undefined, t74096, uint32_t(2)); }); }); !truthy(t74098) ? t74098 : lengthOf(get(H5_35962, NM(1860), SITE(47130)), SITE(47131)); }))) {
(void)f4856(TX(3610), (r_35967 + 2.3), 0.0, TX(3488), undefined, W6_35968);
}
if (truthy(({ const Value t74099[] = {H5_35962, TX(3902)}; call(G.has7_4520, undefined, t74099, uint32_t(2)); }))) {
(void)f4856(TX(3489), (l_35966 - 1.42), 0.155, TX(1696), undefined, W6_35968);
}
return made(SHAPE(789), {W6_35968, ({ const Value t74100 = global(NM(2), SITE(47132)); ({ const Value t74101[] = {({ const Value t74102 = W6_35968; ({ const Value t74103[] = {Value(function(w4858, "", 1, {}, 2))}; invoke(t74102, NM(41), SITE(47133), t74103, uint32_t(1)); }); })}; invoke(t74100, NM(1062), SITE(47134), t74101, uint32_t(1)); }); }), Value(l_35966), Value(r_35967), Value(c2_35964), Value((l_35966 - 0.62)), Value((l_35966 - 0.06)), H5_35962, Value(top2_35971), Value((c2_35964 + 0.15)), Value((r_35967 + 0.34)), Value(1.0)});
}
Value w4855(const Call& c) { (void)c;  return Value(f4855(c[0], c[1], c[2], c[3])); }
// function 146267
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36073 = c.fn->held_()[0]; const double L2_36072 = num(c.fn->held_()[1]);   
return ({ const Value t74504[] = {p3_36073, Value(L2_36072), TX(3888)}; call(G.spanner_3736, undefined, t74504, uint32_t(3)); });
}
// function 146269
Value w4893(const Call& c) { Globals& G = *now_; (void)c;   const double L2_36072 = num(c.fn->held_()[0]);  Value p3_36074 = c[0]; 
return ({ const Value t74505[] = {p3_36074, Value(L2_36072)}; call(G.spanner_3736, undefined, t74505, uint32_t(2)); });
}
// function 146602
Value w4926(const Call& c) { (void)c;   const Value t_36122 = c.fn->held_()[0];  Value p3_36143 = c[0]; 
(void)({ const Value t74704 = p3_36143; ({ const Value t74705[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(790), {Value(1.0)})}; invoke(t74704, NM(907), SITE(47479), t74705, uint32_t(5)); }); });
(void)({ const Value t74706 = p3_36143; ({ const Value t74707[] = {Value(0.0), Value(0.07), Value(function(w4927, "", 1, {t_36122}, 2)), Value(0.0), Value(0.7)}; invoke(t74706, NM(546), SITE(47480), t74707, uint32_t(5)); }); });
return undefined;
}
// view 147373
Value w4959(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36245 = c.fn->held_()[0]; const double y02_36246 = num(c.fn->held_()[1]);  Value t_36250 = c[0]; 
return (less(t_36250, Value(7.6), 0) ? listed({X_36245, Value(1.0), ({ const Value t75020[] = {Value(1.45), Value(1.7), ({ const Value t75021[] = {t_36250, Value(0.0), Value(6.0)}; call(G.S19_4556, undefined, t75021, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75020, uint32_t(3)); })}) : (less(t_36250, Value(13.1), 0) ? listed({({ const Value t75022[] = {Value((num(X_36245) - 0.05)), add(X_36245, Value(0.1)), ({ const Value t75023[] = {t_36250, Value(10.0), Value(11.4)}; call(G.S19_4556, undefined, t75023, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75022, uint32_t(3)); }), ({ const Value t75024[] = {Value(0.36), Value((y02_36246 + 0.1)), ({ const Value t75025[] = {t_36250, Value(10.0), Value(11.4)}; call(G.S19_4556, undefined, t75025, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75024, uint32_t(3)); }), ({ const Value t75026[] = {Value(4.6), Value(5.2), ({ const Value t75027[] = {t_36250, Value(10.0), Value(11.4)}; call(G.S19_4556, undefined, t75027, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75026, uint32_t(3)); })}) : listed({X_36245, Value(1.0), Value(1.6)})));
}
// x 147724
double f5056(Value t_36552, double hit2_36548) { 
return (less(t_36552, Value(hit2_36548), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36552) / hit2_36548)), 1.5)) : 0.0);
}
// function 147798
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_36617 = truthy(c.fn->held_()[0]); const double s2_36618 = num(c.fn->held_()[1]); const Value t_36616 = c.fn->held_()[2];  Value p2_36630 = c[0]; 
return ({ const Value t75668[] = {p2_36630, Value((second2_36617 && (s2_36618 > 3.7))), t_36616}; call(G.wreck2_4569, undefined, t75668, uint32_t(3)); });
}
// on52 148115
Value f5139(double n4_36882, bool one7_36861) { Globals& G = *now_; 
return (one7_36861 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76170[] = {({ Value t76172 = G.STAR2_4619; element(t76172, double(i32(num(({ const Value t76171[] = {Value(n4_36882), Value(0.0), Value(4.0)}; call(G.clamp39_4611, undefined, t76171, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_4618, undefined, t76170, uint32_t(1)); }));
}
// at 148184
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_36936 = num(c.fn->held_()[0]); const Value c2_36928 = c.fn->held_()[1]; const Value wx_36937 = c.fn->held_()[2]; const double dir_36938 = num(c.fn->held_()[3]); const double F6_36935 = num(c.fn->held_()[4]); const Value ex_36932 = c.fn->held_()[5]; const double y02_36939 = num(c.fn->held_()[6]); const double up6_36934 = num(c.fn->held_()[7]); const bool lift6_36933 = truthy(c.fn->held_()[8]); const double mouth_36940 = num(c.fn->held_()[9]); const Value mx_36931 = c.fn->held_()[10]; const Value d_36930 = c.fn->held_()[11]; const Value G14_36929 = c.fn->held_()[12];  Value t_36942 = c[0]; 
if (less(t_36942, Value(cut3_36936), 0)) {
{
double run9_36948 = ({ Value t76278 = ({ const Value t76276[] = {t_36942, Value(0.6), Value(0.75)}; call(G.S21_4614, undefined, t76276, uint32_t(3)); }); (num(t76278) * (1.0 - (0.55 * num(({ const Value t76277[] = {t_36942, Value(1.5), Value(cut3_36936)}; call(G.S21_4614, undefined, t76277, uint32_t(3)); }))))); }); Value m4_36949 = ({ Value t76279 = get(c2_36928, NM(886), SITE(48463)); Value t76280 = listed({listed({Value(0.0), wx_36937, TX(1429), made(SHAPE(94), {TX(3642)})}), listed({Value(0.9), wx_36937, TX(208), made(SHAPE(94), {TX(792)})})}); f4697(t_36942, t76279, t76280, made(SHAPE(877), {Value(dir_36938), Value(F6_36935)})); });
if (less(t_36942, Value(0.9), 0)) {
(void)({ double t76282 = (num(ex_36932) - (dir_36938 * 0.12)); f4698(m4_36949, Value(t76282), Value((Jmin(y02_36939, (F6_36935 + 1.92)) + (0.03 * num(({ const Value t76281[] = {Value(Jmin(num(t_36942), 0.6)), Value(0.02)}; call(G.swing2_4391, undefined, t76281, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(878), {made(SHAPE(237), {Value(up6_36934)}), Value(up6_36934), Value(!lift6_36933), listed({m4_36949}), listed({Value(function(w5159, "", 1, {ex_36932, Value(F6_36935), Value(lift6_36933), t_36942, Value(run9_36948), Value(y02_36939), Value(mouth_36940)}, 2))})});
}
}
double u_36943 = (num(t_36942) - cut3_36936); Value m3_36944 = ({ Value t76283 = get(c2_36928, NM(886), SITE(48464)); Value t76284 = listed({listed({Value(0.0), mx_36931, TX(3792)})}); f4697(Value(u_36943), t76283, t76284, made(SHAPE(173), {Value((-num(d_36930)))})); }); double tilt2_36945 = ({ Value t76287 = ({ const Value t76285[] = {Value(u_36943), Value(0.25), Value(0.6)}; call(G.S21_4614, undefined, t76285, uint32_t(3)); }); (num(t76287) * (1.0 - num(({ const Value t76286[] = {Value(u_36943), Value(1.7), Value(2.0)}; call(G.S21_4614, undefined, t76286, uint32_t(3)); })))); }); double hx7_36946 = (num(mx_36931) - (num(d_36930) * 0.42)); Value hy2_36947 = ({ const Value t76288[] = {Value(1.18), add(get(G14_36929, NM(2040), SITE(48465)), Value(0.34)), ({ const Value t76289[] = {Value(u_36943), Value(0.1), Value(0.4)}; call(G.S21_4614, undefined, t76289, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76288, uint32_t(3)); });
(void)f4698(m3_36944, Value(hx7_36946), hy2_36947, made(SHAPE(853), {Value(1.0), Value((-0.12))}));
return made(SHAPE(879), {made(SHAPE(880), {Value((1.0 - num(({ const Value t76290[] = {Value(u_36943), Value(1.9), Value(2.2)}; call(G.S21_4614, undefined, t76290, uint32_t(3)); }))))}), listed({m3_36944}), listed({Value(function(w5162, "", 1, {Value(hx7_36946), hy2_36947, c2_36928, Value(tilt2_36945), d_36930, G14_36929}, 2))})});
}
// function 148267
Value w5178(const Call& c) { (void)c;   const Value h4_37005 = c.fn->held_()[0]; const Value i_37001 = c.fn->held_()[1]; const double swing3_37006 = num(c.fn->held_()[2]); const Value c2_36996 = c.fn->held_()[3];  Value p_37008 = c[0]; 
return ({ const Value t76399 = h4_37005; ({ const Value t76400[] = {p_37008, i_37001, made(SHAPE(784), {Value(swing3_37006), ({ const bool t76401 = equal(get(c2_36996, NM(886), SITE(48522)), TX(2705)); !t76401 ? Value(t76401) : Value(0.0); })})}; invoke(t76399, NM(429), SITE(48523), t76400, uint32_t(3)); }); });
}
// function 148285
Value w5183(const Call& c) { (void)c;   const bool engine3_37015 = truthy(c.fn->held_()[0]); const Value G14_37011 = c.fn->held_()[1]; const double down5_37023 = num(c.fn->held_()[2]);  Value p2_37031 = c[0]; 
return (engine3_37015 ? ({ Value t76427 = get(G14_37011, NM(302), SITE(48540)); f4139(p2_37031, t76427, made(SHAPE(745), {Value(0.0)})); }) : ({ const Value t76428 = p2_37031; ({ const Value t76429[] = {Value(0.0), Value(0.0), Value(function(w5184, "", 1, {G14_37011, Value(down5_37023)}, 2)), Value(0.0), get(G14_37011, NM(2038), SITE(48541)), Value(1.0)}; invoke(t76428, NM(546), SITE(48542), t76429, uint32_t(6)); }); }));
}
// function 148312
Value w5192(const Call& c) { (void)c;   const Value t_37058 = c.fn->held_()[0]; const double X_37054 = num(c.fn->held_()[1]); const Value y_37062 = c.fn->held_()[2]; const Value down5_37059 = c.fn->held_()[3]; const Value HITS_37057 = c.fn->held_()[4]; const double F6_37053 = num(c.fn->held_()[5]);  Value p_37063 = c[0]; 
if (less(t_37058, Value(1.7), 0)) {
(void)({ const Value t76479 = p_37063; ({ const Value t76480[] = {Value((X_37054 + 0.1)), y_37062, Value(function(w5193, "", 1, {}, 2)), Value((less(t_37058, Value(0.75), 1) ? ((-0.12) * num(down5_37059)) : ({ double t76485 = (0.035 * std::sin(((num(t_37058) - 0.16) * 60.0))); (t76485 * num(({ const Value t76481 = global(NM(39), SITE(48561)); ({ Arr* t76482 = array(1); spread(t76482, ({ const Value t76483 = HITS_37057; ({ const Value t76484[] = {Value(function(w5194, "", 1, {t_37058}, 2))}; invoke(t76483, NM(41), SITE(48562), t76484, uint32_t(1)); }); })); const Value t76482r = invoke(t76481, NM(412), SITE(48563), t76482->a, uint32_t(t76482->n)); keep(t76482); t76482r; }); }))); })))}; invoke(t76479, NM(546), SITE(48564), t76480, uint32_t(4)); }); });
} else {
{
(void)({ const Value t76486 = p_37063; ({ const Value t76487[] = {Value((X_37054 + 0.1)), Value((F6_37053 + 0.02)), Value(function(w5195, "", 1, {}, 2)), Value((-0.12))}; invoke(t76486, NM(546), SITE(48565), t76487, uint32_t(4)); }); });
(void)({ const Value t76488 = p_37063; ({ const Value t76489[] = {Value((X_37054 + 0.1)), y_37062, Value(function(w5196, "", 1, {}, 2))}; invoke(t76488, NM(546), SITE(48566), t76489, uint32_t(3)); }); });
}
}
return undefined;
}
// at 148489
Value w5235(const Call& c) { (void)c;   const Value a2_37212 = c.fn->held_()[0]; const Value c2_37209 = c.fn->held_()[1];  Value t_37215 = c[0]; 
return (less(t_37215, Value(4.0), 0) ? ({ const Value t76744 = a2_37212; ({ const Value t76745[] = {t_37215}; invoke(t76744, NM(6), SITE(48720), t76745, uint32_t(1)); }); }) : (less(t_37215, Value(5.4), 0) ? ({ const Value t76746 = a2_37212; ({ const Value t76747[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_37215) - 4.0) / 1.4)))))}; invoke(t76746, NM(6), SITE(48721), t76747, uint32_t(1)); }); }) : made(SHAPE(899), {made(SHAPE(900), {Value((less(t_37215, Value(5.6), 1) ? (0.008 * std::sin((num(t_37215) * 66.0))) : 0.0)), Value(less(t_37215, Value(6.2), 1))}), listed({({ Value t76748 = get(c2_37209, NM(886), SITE(48722)); Value t76749 = listed({listed({Value(5.4), add(element(get(a2_37212, NM(433), SITE(48723)), 0.0), Value(0.3)), TX(203)}), listed({Value(6.8), add(element(get(a2_37212, NM(433), SITE(48724)), 0.0), Value(0.3)), TX(827)})}); f4697(t_37215, t76748, t76749, made(SHAPE(173), {Value((-1.0))})); })}), (less(t_37215, Value(6.0), 1) ? made(SHAPE(687), {Value((num(t_37215) - 6.0))}) : null)})));
}
// edge5 150725
Value f5257(double k_37344, double N8_37342, Box* n3_37338, Value at11_37333, Value mid6_37339, double half5_37340, Value R3_37329, double deep4_37341) { 
Value l_37345 = Value(array());
{ double m3_37346 = 0.0;
for (; (m3_37346 <= N8_37342); (m3_37346 = (m3_37346 + 1.0))) {
{
double u_37347 = (((m3_37346 / N8_37342) * 2.0) - 1.0); double w_37348 = (std::sqrt((1.0 - (u_37347 * u_37347))) * (0.7 + ({ double t76949 = (0.3 * std::sin(({ double t76947 = (m3_37346 * 1.15); (t76947 + (num(n3_37338->v) * 1.7)); }))); (t76949 * std::cos(num(({ double t76948 = (m3_37346 * 0.6); add(Value(t76948), n3_37338->v); })))); })));
(void)({ const Value t76950 = l_37345; ({ const Value t76951[] = {({ const Value t76952[] = {add(mid6_37339, Value(((u_37347 * half5_37340) * ((k_37344 > 0.9) ? 1.0 : 0.8)))), add(add(R3_37329, Value(0.002)), Value(((deep4_37341 * k_37344) * w_37348)))}; call(at11_37333, undefined, t76952, uint32_t(2)); })}; invoke(t76950, NM(5), SITE(48841), t76951, uint32_t(1)); }); });
}
} }
{ double m3_37349 = N8_37342;
for (; (m3_37349 >= 0.0); (void)(m3_37349 = (m3_37349 - 2.0))) {
(void)({ const Value t76954 = l_37345; ({ const Value t76955[] = {({ const Value t76956[] = {add(mid6_37339, Value((((((m3_37349 / N8_37342) * 2.0) - 1.0) * half5_37340) * ((k_37344 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_37329) - 0.004))}; call(at11_37333, undefined, t76956, uint32_t(2)); })}; invoke(t76954, NM(5), SITE(48842), t76955, uint32_t(1)); }); });
} }
return l_37345;
}
// function 151035
Value w5299(const Call& c) { (void)c;   const Value c2_37523 = c.fn->held_()[0];  Value q2_37524 = c[0]; 
return Value(({ Value t77336 = get(q2_37524, NM(1), SITE(49179)); equal(t77336, get(c2_37523, NM(1), SITE(49180))); }));
}
// restage 156583
Value f5391() { Globals& G = *now_; 
if (truthy(get(G.S36_4958, NM(2158), SITE(49986)))) {
{
if (!truthy(get(({ const Value t78146[] = {TX(4354)}; call(G.__4931, undefined, t78146, uint32_t(1)); }), NM(928), SITE(49987)))) {
(void)f5414(TX(4414));
}
return undefined;
}
}
(void)({ Value t78149 = G.S36_4958; ({ const double t78148 = ({ const double t78147 = 0.0; set(G.S36_4958, NM(1751), Value(t78147), SITE(49988)); t78147; }); set(t78149, NM(647), Value(t78148), SITE(49989)); t78148; }); });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
Value t_37876 = get(G.host3_4939, NM(916), SITE(49990)); bool dead2_37877 = less(get(t_37876, NM(1780), SITE(49991)), Value(0.0), 2);
(void)({ const Value t78150 = G.host3_4939; ({ const Value t78151[] = {TX(4415)}; invoke(t78150, NM(2174), SITE(49992), t78151, uint32_t(1)); }); });
if ((less(get(get(G.S36_4958, NM(2184), SITE(49993)), NM(2185), SITE(49994)), Value(2.0), 0) && (((less(get(t_37876, NM(1780), SITE(49995)), Value(100.0), 0) || less(get(t_37876, NM(1800), SITE(49996)), Value(100.0), 0)) || less(get(t_37876, NM(1824), SITE(49997)), Value(100.0), 0)) || less(get(t_37876, NM(1810), SITE(49998)), Value(0.0), 1)))) {
{
(void)f5372();
if ((equal(get(get(G.S36_4958, NM(2184), SITE(49999)), NM(2185), SITE(50000)), Value(0.0)) && dead2_37877)) {
(void)({ const Value t78152 = G.host3_4939; ({ const Value t78153[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78152, NM(2174), SITE(50001), t78153, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_4958, NM(2184), SITE(50002)), NM(2185), SITE(50003)), Value(0.0)) && !dead2_37877) && equal(get(t_37876, NM(1622), SITE(50004)), Value(5.0))) && !less(get(t_37876, NM(1374), SITE(50005)), Value(0.0), 1))) {
(void)({ const Value t78154 = G.host3_4939; ({ const Value t78155[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78154, NM(2174), SITE(50006), t78155, uint32_t(2)); }); });
}
(void)f5381();
if (({ ({ Value t78158 = G.S36_4958; ({ const Value t78157 = add(({ const Value t78156 = get(G.S36_4958, NM(1431), SITE(50007)); truthy(t78156) ? t78156 : Value(0.0); }), Value(1.0)); set(t78158, NM(1431), t78157, SITE(50008)); t78157; }); }); ((Jmod(num(get(G.S36_4958, NM(1431), SITE(50009))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t78160; t78160 = ({ const Value t78161 = get(G.S36_4958, NM(2204), SITE(50010)); if (t78161.none()) goto L78159; get(t78161, NM(302), SITE(50011)); }); L78159: t78160; }), null) && ({ Value t78162 = get(get(G.S36_4958, NM(2204), SITE(50012)), NM(302), SITE(50013)); !equal(t78162, get(G.S36_4958, NM(302), SITE(50014))); }))) {
{
(void)({ const Value t78163 = G.pa_4940; ({ const Value t78164[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78165[] = {get(G.S36_4958, NM(302), SITE(50015))}; call(G.engineOf_156, undefined, t78165, uint32_t(1)); }))}; invoke(t78163, NM(944), SITE(50016), t78164, uint32_t(4)); }); });
(void)({ const Value t78166 = G.pa_4940; ({ const Value t78167[] = {Value(1.0), Value(0.3), TX(4416), add(TX(2311), ({ const Value t78168[] = {get(get(G.S36_4958, NM(2204), SITE(50017)), NM(302), SITE(50018))}; call(G.engineOf_156, undefined, t78168, uint32_t(1)); }))}; invoke(t78166, NM(944), SITE(50019), t78167, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t78171 = Jmod(num(get(G.S36_4958, NM(1431), SITE(50020))), 2.0); !truthy(t78171) ? Value(t78171) : ({ const Value t78169 = G.pa_4940; ({ const Value t78170[] = {add(TX(4417), get(G.S36_4958, NM(302), SITE(50021)))}; invoke(t78169, NM(10), SITE(50022), t78170, uint32_t(1)); }); }); }))) {
(void)({ const Value t78172 = G.pa_4940; ({ const Value t78173[] = {Value(1.0), Value(0.4), add(TX(4417), get(G.S36_4958, NM(302), SITE(50023)))}; invoke(t78172, NM(944), SITE(50024), t78173, uint32_t(3)); }); });
} else {
(void)({ const Value t78174 = G.pa_4940; ({ const Value t78175[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78176[] = {get(G.S36_4958, NM(302), SITE(50025))}; call(G.engineOf_156, undefined, t78176, uint32_t(1)); }))}; invoke(t78174, NM(944), SITE(50026), t78175, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w5391(const Call& c) { (void)c;  return Value(f5391()); }
// stop 170
Value w5477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(84), SITE(51460)))) {
return undefined;
}
Value t_38069 = call(G.now_7, undefined, nullptr, uint32_t(0)); double own8_38070 = (num(t_38069) - num(get(self, NM(1153), SITE(51461))));
(void)({ const Value t79481 = get(self, NM(1123), SITE(51462)); ({ const Value t79482[] = {Value(own8_38070)}; invoke(t79481, NM(5), SITE(51463), t79482, uint32_t(1)); }); });
for (Keys t79483(get(self, NM(702), SITE(51464))); t79483.next();) { Value k_38073 = t79483.now();
{
Value e_38074 = ({ const Value t79485 = get(self, NM(645), SITE(51465)); const Value t79486 = k_38073; Value t79484 = element(t79485, t79486); if (!truthy(t79484)) { t79484 = listed({Value(0.0), Value(0.0)}); put(t79485, t79486, t79484); } t79484; });
(void)({ const Value t79487 = e_38074; const Value t79488 = Value(0.0); const Value t79489 = element(t79487, t79488); const Value t79490 = add(t79489, element(get(self, NM(702), SITE(51466)), k_38073)); put(t79487, t79488, t79490); t79490; });
(void)({ const double t79492 = ({ Value t79491 = element(e_38074, 1.0); Jmax(num(t79491), num(element(get(self, NM(702), SITE(51467)), k_38073))); }); put(e_38074, Value(1.0), Value(t79492)); t79492; });
}
}
double up6_38071 = 0.0; Value sh2_38072 = Value(0.0);
{ try {
const Value t79495 = ({ const Value t79494 = self; invoke(t79494, NM(2298), SITE(51468), nullptr, uint32_t(0)); }); needObject(t79495); Value F6_38075 = get(t79495, NM(407), SITE(51469)); Value A3_38076 = get(t79495, NM(1361), SITE(51470)); Value ride4_38077 = get(t79495, NM(1449), SITE(51471)); Value chip3_38078 = (truthy(({ const Value t79502 = ({ Value t79500; t79500 = ({ const Value t79501 = ride4_38077; if (t79501.none()) goto L79499; get(t79501, NM(2264), SITE(51474)); }); L79499: t79500; }); !truthy(t79502) ? t79502 : A3_38076; })) ? get(A3_38076, NM(75), SITE(51472)) : (truthy(({ Value t79497; t79497 = ({ const Value t79498 = F6_38075; if (t79498.none()) goto L79496; get(t79498, NM(2052), SITE(51473)); }); L79496: t79497; })) ? F6_38075 : null));
if (truthy(F6_38075)) {
{
(void)(up6_38071 = ({ Value t79504 = get(get(F6_38075, NM(2327), SITE(51475)), NM(104), SITE(51476)); (num(t79504) - num(({ const Value t79503 = get(self, NM(2328), SITE(51477)); truthy(t79503) ? t79503 : Value(0.0); }))); }));
(void)({ const Value t79505 = get(get(F6_38075, NM(2327), SITE(51478)), NM(104), SITE(51479)); set(self, NM(2328), t79505, SITE(51480)); t79505; });
(void)(sh2_38072 = ({ const Value t79509 = ({ Value t79507; t79507 = ({ const Value t79508 = get(F6_38075, NM(2052), SITE(51481)); if (t79508.none()) goto L79506; get(t79508, NM(2329), SITE(51482)); }); L79506: t79507; }); truthy(t79509) ? t79509 : Value(0.0); }));
}
}
if (truthy(({ const Value t79511 = ({ const Value t79510 = ride4_38077; !truthy(t79510) ? t79510 : Value(less(get(ride4_38077, NM(88), SITE(51483)), Value(1.0), 3)); }); !truthy(t79511) ? t79511 : Value(!truthy(get(ride4_38077, NM(1878), SITE(51484)))); }))) {
{
if ((({ const Value t79512 = self; const Value t79514 = get(t79512, NM(1424), SITE(51485)); const double t79515 = (num(t79514) + 1.0); set(t79512, NM(1424), Value(t79515), SITE(51486)); t79515; }) == 4.0)) {
(void)({ const Value t79516 = self; ({ const Value t79517[] = {TX(4423), made(SHAPE(974), {(truthy(({ Value t79519; t79519 = ({ const Value t79520 = A3_38076; if (t79520.none()) goto L79518; get(t79520, NM(1699), SITE(51498)); }); L79518: t79519; })) ? listed({get(get(get(A3_38076, NM(1699), SITE(51487)), NM(346), SITE(51488)), NM(326), SITE(51489)), get(get(get(A3_38076, NM(1699), SITE(51490)), NM(714), SITE(51491)), NM(326), SITE(51492)), lengthOf(get(get(A3_38076, NM(1699), SITE(51493)), NM(659), SITE(51494)), SITE(51495)), get(get(A3_38076, NM(1699), SITE(51496)), NM(2330), SITE(51497))}) : Value(0.0)), get(ride4_38077, NM(1993), SITE(51499))})}; invoke(t79516, NM(1899), SITE(51500), t79517, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1424), SITE(51501)))) {
{
if (less(get(self, NM(1424), SITE(51502)), Value(3.0), 1)) {
(void)({ const Value t79521 = self; ({ const Value t79522[] = {TX(203), made(SHAPE(975), {get(self, NM(1424), SITE(51503))})}; invoke(t79521, NM(1899), SITE(51504), t79522, uint32_t(2)); }); });
}
(void)({ const double t79523 = 0.0; set(self, NM(1424), Value(t79523), SITE(51505)); t79523; });
}
}
}
Value g_38079 = ({ Value t79525; t79525 = ({ const Value t79526 = chip3_38078; if (t79526.none()) goto L79524; get(t79526, NM(362), SITE(51506)); }); L79524: t79525; });
if (truthy(({ const Value t79531 = ({ Value t79528; t79528 = ({ const Value t79529 = g_38079; if (t79529.none()) goto L79527; get(t79529, NM(2332), SITE(51507)); }); L79527: t79528; }); !truthy(t79531) ? t79531 : Value(!truthy(({ const Value t79530 = g_38079; invoke(t79530, NM(2333), SITE(51508), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_38080 = ({ const Value t79532 = g_38079; ({ const Value t79533[] = {get(g_38079, NM(2334), SITE(51509)), Value(0.0)}; invoke(t79532, NM(2332), SITE(51510), t79533, uint32_t(2)); }); });
(void)({ const Value t79534 = g_38079; invoke(t79534, NM(2335), SITE(51511), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(252), SITE(51512))) && ((num(t_38069) - num(({ const Value t79535 = get(self, NM(2336), SITE(51513)); truthy(t79535) ? t79535 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_38081 = box();
(void)({ const bool t79536 = true; set(self, NM(252), Value(t79536), SITE(51514)); t79536; });
(void)({ const Value t79537 = t_38069; set(self, NM(2336), t79537, SITE(51515)); t79537; });
look7_38081->v = Value(function(w5478, "look7", 0, {g_38079, s2_38080, t_38069, Value(reinterpret_cast<uint64_t>(look7_38081), 0), self}, 2));
(void)({ const Value t79538[] = {look7_38081->v, Value(1.0)}; call(global(NM(1008), SITE(51516)), undefined, t79538, uint32_t(2)); });
}
} else {
(void)({ const Value t79539 = made(SHAPE(976), {g_38079, s2_38080}); set(self, NM(2321), t79539, SITE(51517)); t79539; });
}
}
}
}
 catch (Thrown& t79493) { (void)t79493; 
} }
(void)({ const Value t79540 = self; const Value t79542 = get(t79540, NM(104), SITE(51518)); const Value t79543 = add(t79542, Value(up6_38071)); set(t79540, NM(104), t79543, SITE(51519)); t79543; });
(void)({ const Value t79544 = self; const Value t79546 = get(t79544, NM(2290), SITE(51520)); const Value t79547 = add(t79546, sh2_38072); set(t79544, NM(2290), t79547, SITE(51521)); t79547; });
(void)({ const Value t79560 = ({ const Value t79558 = ({ Arr* t79548 = array(4); t79548->push(Value(Jround(own8_38070))); spread(t79548, ({ const Value t79555 = ({ const Value t79553 = ({ const Value t79551 = ({ const Value t79549 = global(NM(2), SITE(51522)); ({ const Value t79550[] = {get(self, NM(702), SITE(51523))}; invoke(t79549, NM(3), SITE(51524), t79550, uint32_t(1)); }); }); ({ const Value t79552[] = {Value(function(w5479, "", 2, {}, 2))}; invoke(t79551, NM(21), SITE(51525), t79552, uint32_t(1)); }); }); ({ const Value t79554[] = {Value(0.0), Value(2.0)}; invoke(t79553, NM(358), SITE(51526), t79554, uint32_t(2)); }); }); ({ const Value t79556[] = {Value(function(w5480, "", 1, {}, 2))}; invoke(t79555, NM(41), SITE(51527), t79556, uint32_t(1)); }); })); t79548->push(((up6_38071 > 0.0) ? add(TX(801), ({ const Value t79557[] = {Value((up6_38071 / 1000000.0))}; call(G.r1_9, undefined, t79557, uint32_t(1)); })) : TX(26))); t79548->push((truthy(sh2_38072) ? add(TX(4632), sh2_38072) : TX(26))); Value{t79548}; }); ({ const Value t79559[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t79558, NM(4), SITE(51528), t79559, uint32_t(1)); }); }); set(self, NM(1213), t79560, SITE(51529)); t79560; });
if (({ double t79561 = (num(t_38069) - num(get(self, NM(320), SITE(51530)))); (t79561 > G.EVERY_5); })) {
{
(void)({ const Value t79562 = self; invoke(t79562, NM(92), SITE(51531), nullptr, uint32_t(0)); });
(void)({ const Value t79563 = self; invoke(t79563, NM(2174), SITE(51532), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2319), SITE(51533)))) {
(void)({ const Value t79564 = self; invoke(t79564, NM(2174), SITE(51534), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// spring 624
Value w5536(const Call& c) { (void)c;     Value q2_38244 = c[0]; Value to_38245 = c[1]; Value w_38246 = c[2]; Value dt_38247 = c[3]; 
double e_38248 = std::exp(((-num(w_38246)) * num(dt_38247))); double d_38249 = (num(get(q2_38244, NM(0), SITE(51818))) - num(to_38245)); double j_38250 = (num(({ Value t79909 = get(q2_38244, NM(321), SITE(51819)); add(t79909, Value((num(w_38246) * d_38249))); })) * num(dt_38247));
(void)({ const double t79911 = (({ Value t79910 = get(q2_38244, NM(321), SITE(51820)); (num(t79910) - (num(w_38246) * j_38250)); }) * e_38248); set(q2_38244, NM(321), Value(t79911), SITE(51821)); t79911; });
(void)({ const Value t79912 = add(to_38245, Value(((d_38249 + j_38250) * e_38248))); set(q2_38244, NM(0), t79912, SITE(51822)); t79912; });
return undefined;
}
// glint 1091
Value w5567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38609 = c[0]; Value x_38610 = c[1]; Value y_38611 = c[2]; Value k_38612 = c[3]; Value len_38613 = c[4]; Value high4_38614 = c[5]; Value s2_38615 = c[6]; 
double v_38616 = std::fabs(num(get(self, NM(321), SITE(52411))));
if (((!truthy(get(self, NM(1435), SITE(52412))) || (v_38616 < 2.0)) || !truthy(get(self, NM(965), SITE(52413))))) {
return undefined;
}
const Value t80627 = get(self, NM(965), SITE(52414)); needObject(t80627); Value css11_38617 = get(t80627, NM(359), SITE(52415)); Value WARM24_38618 = get(t80627, NM(715), SITE(52416)); double X_38619 = ((Jround((num(s2_38615) / 12.0)) * 12.0) - num(s2_38615)); double a2_38620 = ({ double t80630 = (0.5 * (1.0 - (0.55 * num(({ const Value t80628[] = {Value(v_38616), Value(10.0), Value(60.0)}; call(G.ease_27, undefined, t80628, uint32_t(3)); }))))); (t80630 * (1.0 - num(({ const Value t80629[] = {Value(std::fabs(X_38619)), Value((num(len_38613) * 0.4)), Value(((num(len_38613) * 0.5) + 1.4))}; call(G.ease_27, undefined, t80629, uint32_t(3)); })))); });
if ((a2_38620 < 0.02)) {
return undefined;
}
(void)({ const Value t80631 = c2_38609; invoke(t80631, NM(54), SITE(52417), nullptr, uint32_t(0)); });
(void)({ const Value t80632 = TX(434); set(c2_38609, NM(65), t80632, SITE(52418)); t80632; });
double w_38621 = ((0.8 + (v_38616 * 0.012)) * num(k_38612)); Value px3_38622 = add(x_38610, Value((num(({ const Value t80633[] = {Value(X_38619), Value(((-num(len_38613)) * 0.46)), Value((num(len_38613) * 0.46))}; call(G.clamp_24, undefined, t80633, uint32_t(3)); })) * num(k_38612)))); Value g_38623 = ({ const Value t80634 = c2_38609; ({ const Value t80635[] = {Value((num(px3_38622) - w_38621)), Value(0.0), add(px3_38622, Value(w_38621)), Value(0.0)}; invoke(t80634, NM(66), SITE(52419), t80635, uint32_t(4)); }); });
(void)({ const Value t80636 = g_38623; ({ const Value t80637[] = {Value(0.0), ({ const Value t80638[] = {WARM24_38618, Value(0.0)}; call(css11_38617, undefined, t80638, uint32_t(2)); })}; invoke(t80636, NM(68), SITE(52420), t80637, uint32_t(2)); }); });
(void)({ const Value t80639 = g_38623; ({ const Value t80640[] = {Value(0.5), ({ const Value t80641[] = {WARM24_38618, Value(a2_38620)}; call(css11_38617, undefined, t80641, uint32_t(2)); })}; invoke(t80639, NM(68), SITE(52421), t80640, uint32_t(2)); }); });
(void)({ const Value t80642 = g_38623; ({ const Value t80643[] = {Value(1.0), ({ const Value t80644[] = {WARM24_38618, Value(0.0)}; call(css11_38617, undefined, t80644, uint32_t(2)); })}; invoke(t80642, NM(68), SITE(52422), t80643, uint32_t(2)); }); });
(void)({ const Value t80645 = g_38623; set(c2_38609, NM(49), t80645, SITE(52423)); t80645; });
(void)({ const Value t80646 = c2_38609; ({ const Value t80647[] = {Value((num(px3_38622) - w_38621)), Value((num(y_38611) - ({ double t80648 = (num(high4_38614) * num(k_38612)); (t80648 * ((std::fabs(X_38619) < (num(len_38613) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_38621 * 2.0)), Value(1.4)}; invoke(t80646, NM(73), SITE(52424), t80647, uint32_t(4)); }); });
(void)({ const Value t80649 = c2_38609; invoke(t80649, NM(61), SITE(52425), nullptr, uint32_t(0)); });
return undefined;
}
// still 1673
Value w5629(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38828 = c[0]; 
return Value((equal(c2_38828, get(G.C_112, NM(59), SITE(53008))) ? (1.0 - ({ Value t81222 = get(G.EYE_142, NM(84), SITE(53006)); (num(t81222) * (truthy(get(G.low_136, NM(2223), SITE(53007))) ? 1.0 : 0.72)); })) : 1.0));
}
// setCar 1874
Value w5662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38987 = c[0]; 
(void)({ const Value t81534 = car3_38987; set(self, NM(907), t81534, SITE(53274)); t81534; });
(void)({ const double t81535 = 40.0; set(self, NM(38), Value(t81535), SITE(53275)); t81535; });
(void)({ const bool t81536 = true; set(get(self, NM(283), SITE(53276)), NM(2228), Value(t81536), SITE(53277)); t81536; });
return undefined;
}
// function 2272
Value w5716(const Call& c) { (void)c;   const Value p_39258 = c.fn->held_()[0];  Value n3_39262 = c[0]; Value i_39263 = c[1]; 
double x_39264 = ((-99.0) + (num(i_39263) * 66.0));
(void)({ const Value t82133 = p_39258; ({ const Value t82134[] = {Value((x_39264 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(383), TX(4882)}; invoke(t82133, NM(259), SITE(53694), t82134, uint32_t(7)); }); });
(void)({ const Value t82135 = p_39258; ({ const Value t82136[] = {n3_39262, Value(x_39264), Value(66.0), Value(7.0), TX(4889), made(SHAPE(1032), {Value(5.6), Value(44.0)})}; invoke(t82135, NM(696), SITE(53695), t82136, uint32_t(6)); }); });
{ double k_39265 = 0.0;
for (; (k_39265 <= 5.0); (k_39265 = (k_39265 + 1.0))) {
(void)({ const Value t82138 = p_39258; ({ const Value t82139[] = {((less(i_39263, Value(3.0), 0) && (k_39265 > 3.0)) ? TX(4884) : TX(4885)), Value(1.3), Value(((x_39264 - 20.0) + (k_39265 * 8.0))), Value(81.0), Value(((x_39264 - 20.0) + (k_39265 * 8.0))), Value((truthy(Jmod(k_39265, 5.0)) ? 77.5 : 75.0))}; invoke(t82138, NM(92), SITE(53696), t82139, uint32_t(6)); }); });
} }
return undefined;
}
// live 2324
Value w5721(const Call& c) { (void)c; Value self = c.self;  const Value water5_39106 = c.fn->held_()[0]; const Value oilP2_39104 = c.fn->held_()[1]; const Value fuel2_39107 = c.fn->held_()[2]; const Value oilT2_39105 = c.fn->held_()[3]; const Value volt2_39109 = c.fn->held_()[4]; const Value num22_39110 = c.fn->held_()[5]; const Value ITAL_39117 = c.fn->held_()[6];  Value p_39285 = c[0]; Value S37_39286 = c[1]; Value D9_39287 = c[2]; Value v_39288 = c[3]; 
Value t_39289 = get(v_39288, NM(89), SITE(53734));
(void)({ const Value t82212 = listed({({ const Value t82206[] = {t_39289}; call(water5_39106, undefined, t82206, uint32_t(1)); }), ({ const Value t82207[] = {t_39289}; call(oilP2_39104, undefined, t82207, uint32_t(1)); }), ({ const Value t82208[] = {t_39289, D9_39287}; call(fuel2_39107, undefined, t82208, uint32_t(2)); }), ({ const Value t82209[] = {t_39289}; call(oilT2_39105, undefined, t82209, uint32_t(1)); }), ({ const Value t82210[] = {t_39289}; call(volt2_39109, undefined, t82210, uint32_t(1)); }), Value((num(({ const Value t82211[] = {t_39289}; call(volt2_39109, undefined, t82211, uint32_t(1)); })) * 0.8))}); ({ const Value t82213[] = {Value(function(w5722, "", 2, {p_39285, self}, 2))}; invoke(t82212, NM(12), SITE(53735), t82213, uint32_t(1)); }); });
(void)({ const Value t82214[] = {p_39285, get(v_39288, NM(876), SITE(53736)), Value(122.0), Value(9.0), Value(24.0), TX(4907), Value(60.0)}; call(num22_39110, undefined, t82214, uint32_t(7)); });
(void)({ const Value t82215 = p_39285; ({ const Value t82216[] = {get(v_39288, NM(2438), SITE(53737)), Value(122.0), Value(26.0), Value(7.8), TX(4911), made(SHAPE(1024), {Value(60.0)})}; invoke(t82215, NM(60), SITE(53738), t82216, uint32_t(6)); }); });
(void)({ const Value t82217 = p_39285; ({ const Value t82218[] = {get(v_39288, NM(57), SITE(53739)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t82219 = v_39288; ({ const Value t82220[] = {TX(4907), TX(4914)}; invoke(t82219, NM(365), SITE(53740), t82220, uint32_t(2)); }); }), ({ Obj* t82221 = object(2); copyInto(t82221, ITAL_39117); t82221->put(NM(2399), Value(24.0)); Value{t82221}; })}; invoke(t82217, NM(2429), SITE(53741), t82218, uint32_t(6)); }); });
(void)({ const Value t82222 = p_39285; ({ const Value t82223[] = {Value(0.0), Value((-8.0)), ({ const Value t82224 = p_39285; ({ const Value t82225[] = {S37_39286, get(v_39288, NM(28), SITE(53742))}; invoke(t82224, NM(1361), SITE(53743), t82225, uint32_t(2)); }); }), TX(4797), Value(69.0), Value(5.0), TX(4915), Value(14.0)}; invoke(t82222, NM(657), SITE(53744), t82223, uint32_t(8)); }); });
(void)({ const Value t82226 = p_39285; ({ const Value t82227[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(2477)}; invoke(t82226, NM(130), SITE(53745), t82227, uint32_t(4)); }); });
(void)({ const Value t82228 = p_39285; ({ const Value t82229[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(4916)}; invoke(t82228, NM(450), SITE(53746), t82229, uint32_t(5)); }); });
return undefined;
}
// function 3025
Value w5770(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value p_39636 = c.fn->held_()[1]; const Value W6_39639 = c.fn->held_()[2]; const Value l_39645 = c.fn->held_()[3]; const Value q2_39647 = c.fn->held_()[4]; const Value m3_39646 = c.fn->held_()[5]; const Value G14_39640 = c.fn->held_()[6];  const Value t83220 = listOf(c[0]); Value n3_39651 = element(t83220, 0.0); Value lo_39652 = element(t83220, 1.0); Value hi_39653 = element(t83220, 2.0); Value s2_39654 = element(t83220, 3.0); Value len_39655 = element(t83220, 4.0); Value i_39656 = c[1]; 
{ double k_39658 = 0.0;
for (; (k_39658 <= 4.0); (k_39658 = (k_39658 + 1.0))) {
{
Value w2_39659 = ({ const Value t83222[] = {add(s2_39654, Value(((num(len_39655) * k_39658) / 4.0)))}; call(clk2_39101, undefined, t83222, uint32_t(1)); }); double c2_39660 = std::cos(num(w2_39659)); double t_39661 = std::sin(num(w2_39659)); bool hot3_39662 = (equal(i_39656, Value(0.0)) ? (k_39658 == 4.0) : (k_39658 == 0.0));
(void)({ const Value t83223 = p_39636; ({ const Value t83224[] = {(hot3_39662 ? TX(5127) : W6_39639), Value((truthy(Jmod(k_39658, 2.0)) ? 1.1 : 2.2)), add(l_39645, Value((c2_39660 * (num(q2_39647) - 2.0)))), add(m3_39646, Value((t_39661 * (num(q2_39647) - 2.0)))), add(l_39645, Value((c2_39660 * (num(q2_39647) - (truthy(Jmod(k_39658, 2.0)) ? 7.0 : 10.0))))), add(m3_39646, Value((t_39661 * (num(q2_39647) - (truthy(Jmod(k_39658, 2.0)) ? 7.0 : 10.0)))))}; invoke(t83223, NM(92), SITE(54329), t83224, uint32_t(6)); }); });
}
} }
Value w_39657 = ({ const Value t83225[] = {add(s2_39654, Value((num(len_39655) / 2.0)))}; call(clk2_39101, undefined, t83225, uint32_t(1)); });
(void)({ const Value t83226 = p_39636; ({ const Value t83227[] = {n3_39651, add(l_39645, Value(((std::cos(num(w_39657)) * num(q2_39647)) * 0.56))), add(m3_39646, Value(((std::sin(num(w_39657)) * num(q2_39647)) * 0.56))), Value(5.8), G14_39640, made(SHAPE(1024), {Value(24.0)})}; invoke(t83226, NM(696), SITE(54330), t83227, uint32_t(6)); }); });
return undefined;
}
// pos 6118
Value w6000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41152 = c[0]; Value r_41153 = c[1]; 
Value f3_41154 = ({ const Value t87024[] = {Value((num(r_41153) / num(get(S37_41152, NM(412), SITE(56635)))))}; call(G.clamp3_164, undefined, t87024, uint32_t(1)); }); const Value t87027 = listOf(({ const Value t87025 = self; ({ const Value t87026[] = {f3_41154, Value(1.0)}; invoke(t87025, NM(6), SITE(56636), t87026, uint32_t(2)); }); })); Value a2_41155 = element(t87027, 0.0); Value b_41156 = element(t87027, 1.0);
return (less(f3_41154, Value(0.34), 0) ? listed({add(a2_41155, Value(6.0)), add(b_41156, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_41155, Value(3.0)), ({ Value t87028 = add(b_41156, Value(8.0)); add(t87028, Value((num(f3_41154) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// back 6703
Value w6069(const Call& c) { (void)c; Value self = c.self;    Value p_41436 = c[0]; Value S37_41437 = c[1]; 
(void)({ const Value t87851 = p_41436; ({ const Value t87852[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t87853 = p_41436; ({ const Value t87854[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t87853, NM(1025), SITE(57179), t87854, uint32_t(3)); }); }), TX(5193), Value(1.0)}; invoke(t87851, NM(402), SITE(57180), t87852, uint32_t(5)); }); });
(void)({ const Value t87855 = p_41436; ({ const Value t87856[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t87857 = p_41436; ({ const Value t87858[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(5861), TX(5862)}; invoke(t87857, NM(1040), SITE(57181), t87858, uint32_t(6)); }); }), TX(5863)}; invoke(t87855, NM(402), SITE(57182), t87856, uint32_t(4)); }); });
(void)({ const Value t87859 = p_41436; ({ const Value t87860[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(4926), TX(5864), Value(1.4)}; invoke(t87859, NM(259), SITE(57183), t87860, uint32_t(8)); }); });
double n3_41438 = ({ Value t87861 = get(S37_41437, NM(412), SITE(57184)); (num(t87861) / num(get(S37_41437, NM(2451), SITE(57185)))); });
(void)({ const Value t87862 = p_41436; ({ const Value t87863[] = {({ const Value t87864 = self; ({ const Value t87865[] = {Value(({ Value t87866 = get(S37_41437, NM(278), SITE(57186)); (num(t87866) / num(get(S37_41437, NM(412), SITE(57187)))); }))}; invoke(t87864, NM(300), SITE(57188), t87865, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t87867 = self; ({ const Value t87868[] = {Value(({ Value t87869 = get(S37_41437, NM(278), SITE(57189)); (num(t87869) / num(get(S37_41437, NM(412), SITE(57190)))); }))}; invoke(t87867, NM(300), SITE(57191), t87868, uint32_t(1)); }); })))), Value(16.0), TX(5865)}; invoke(t87862, NM(391), SITE(57192), t87863, uint32_t(5)); }); });
{ double i_41440 = 0.0;
for (; (i_41440 <= (n3_41438 * 5.0)); (i_41440 = (i_41440 + 1.0))) {
{
double f3_41441 = ((i_41440 / n3_41438) / 5.0); bool b_41442 = (Jmod(i_41440, 5.0) == 0.0);
(void)({ const Value t87871 = p_41436; ({ const Value t87872[] = {TX(5866), Value((b_41442 ? 2.4 : 1.1)), ({ const Value t87873 = self; ({ const Value t87874[] = {Value(f3_41441)}; invoke(t87873, NM(300), SITE(57193), t87874, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t87875 = self; ({ const Value t87876[] = {Value(f3_41441)}; invoke(t87875, NM(300), SITE(57194), t87876, uint32_t(1)); }); }), Value((b_41442 ? (-25.0) : (-20.0)))}; invoke(t87871, NM(92), SITE(57195), t87872, uint32_t(6)); }); });
}
} }
Value e_41439 = ({ const Value t87877 = p_41436; ({ const Value t87878[] = {S37_41437, Value((264.0 / n3_41438)), Value(12.0), Value(1.02)}; invoke(t87877, NM(426), SITE(57196), t87878, uint32_t(4)); }); });
{ Value i_41443 = Value(0.0);
for (; less(i_41443, Value(n3_41438), 2); (void)(i_41443 = add(i_41443, e_41439))) {
(void)({ const Value t87880 = p_41436; ({ const Value t87881[] = {Value(({ double t87883 = ({ Value t87882 = i_41443; (num(t87882) * num(get(S37_41437, NM(2451), SITE(57197)))); }); (t87883 / num(get(S37_41437, NM(2432), SITE(57198)))); })), ({ const Value t87884 = self; ({ const Value t87885[] = {Value((num(i_41443) / n3_41438))}; invoke(t87884, NM(300), SITE(57199), t87885, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t87887 = ((264.0 / n3_41438) * num(e_41439)); (t87887 / num(lengthOf(Value(toStr(Value(({ Value t87886 = get(S37_41437, NM(412), SITE(57200)); (num(t87886) / num(get(S37_41437, NM(2432), SITE(57201)))); })))), SITE(57202)))); }) * 0.92))), (({ double t87889 = ({ Value t87888 = i_41443; (num(t87888) * num(get(S37_41437, NM(2451), SITE(57203)))); }); less(Value(t87889), get(S37_41437, NM(278), SITE(57204)), 3); }) ? TX(4791) : TX(5866)), made(SHAPE(996), {Value(0.72), Value(0.12), Value(0.9), TX(51)})}; invoke(t87880, NM(2429), SITE(57205), t87881, uint32_t(6)); }); });
} }
(void)({ const Value t87890 = p_41436; ({ const Value t87891[] = {add(TX(5867), get(S37_41437, NM(2432), SITE(57206))), Value(0.0), Value(62.0), Value(7.4), TX(5868), made(SHAPE(1091), {TX(5235)})}; invoke(t87890, NM(696), SITE(57207), t87891, uint32_t(6)); }); });
(void)({ const Value t87892 = p_41436; ({ const Value t87893[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(5869), TX(3874)}; invoke(t87892, NM(259), SITE(57208), t87893, uint32_t(7)); }); });
(void)({ const Value t87894 = p_41436; ({ const Value t87895[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(5869), TX(3874)}; invoke(t87894, NM(259), SITE(57209), t87895, uint32_t(7)); }); });
return undefined;
}
// function 6872
Value w6089(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41511 = c.fn->held_()[0]; const double x_41520 = num(c.fn->held_()[1]); const Value g_41516 = c.fn->held_()[2]; const Value G14_41515 = c.fn->held_()[3];  const Value t88137 = listOf(c[0]); Value n3_41522 = element(t88137, 0.0); Value s2_41523 = element(t88137, 1.0); Value q2_41524 = element(t88137, 2.0); Value i_41525 = c[1]; 
double y_41526 = ((-51.0) + (num(i_41525) * 32.5));
(void)({ const Value t88138 = p_41511; ({ const Value t88139[] = {n3_41522, Value((x_41520 - 27.0)), Value(y_41526), Value(7.6), g_41516, made(SHAPE(1095), {TX(5235), TX(35), Value(500.0), Value(29.0)})}; invoke(t88138, NM(60), SITE(57380), t88139, uint32_t(6)); }); });
(void)({ const Value t88140 = p_41511; ({ const Value t88141[] = {s2_41523, Value((x_41520 + 27.0)), Value(y_41526), Value(8.4), G14_41515, made(SHAPE(1095), {TX(5235), TX(32), Value(700.0), Value(22.0)})}; invoke(t88140, NM(60), SITE(57381), t88141, uint32_t(6)); }); });
(void)({ const Value t88142 = p_41511; ({ const Value t88143[] = {Value((x_41520 - 27.0)), Value((y_41526 + 8.0)), Value(54.0), Value(5.0), TX(5907)}; invoke(t88142, NM(391), SITE(57382), t88143, uint32_t(5)); }); });
(void)({ const Value t88144 = p_41511; ({ const Value t88145[] = {Value((x_41520 - 27.0)), Value((y_41526 + 8.0)), Value((54.0 * num(({ const Value t88146[] = {q2_41524}; call(G.clamp3_164, undefined, t88146, uint32_t(1)); })))), Value(5.0), G14_41515}; invoke(t88144, NM(391), SITE(57383), t88145, uint32_t(5)); }); });
return undefined;
}
// frac 7259
Value w6118(const Call& c) { (void)c;     Value x_41725 = c[0]; 
return Value((num(x_41725) - std::floor(num(x_41725))));
}
// eat 7703
Value w6169(const Call& c) { Globals& G = *now_; (void)c;     Value t_41839 = c[0]; 
Value u_41840 = ({ const Value t88849[] = {t_41839, Value(3.4), Value(0.5)}; call(G.tog_249, undefined, t88849, uint32_t(3)); });
return made(SHAPE(1104), {({ const Value t88850[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_41840}; call(G.mid2_250, undefined, t88850, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t88852 = (0.05 * num(({ const Value t88851[] = {Value((num(t_41839) * 9.0))}; call(G.sin_238, undefined, t88851, uint32_t(1)); }))); (t88852 * (1.0 - num(u_41840))); })))});
}
// n 9230
Value w6315(const Call& c) { (void)c;      
return Value(11.0);
}
// painter 13864
Value w6622(const Call& c) { (void)c;     Value K_43950 = c[0]; Value q2_43951 = c[1]; Value T4_43952 = c[2]; 
const Value t94167 = K_43950; needObject(t94167); Value c2_43953 = get(t94167, NM(127), SITE(61507)); const Value t94168 = T4_43952; needObject(t94168); Value x_43954 = get(t94168, NM(0), SITE(61508)); Value y_43955 = get(t94168, NM(33), SITE(61509)); Value m3_43956 = get(t94168, NM(361), SITE(61510));
(void)({ const Value t94169 = get(T4_43952, NM(365), SITE(61511)); set(c2_43953, NM(146), t94169, SITE(61512)); t94169; });
(void)({ const double t94170 = 1.0; set(c2_43953, NM(147), Value(t94170), SITE(61513)); t94170; });
(void)({ const Value t94171 = c2_43953; invoke(t94171, NM(148), SITE(61514), nullptr, uint32_t(0)); });
(void)({ const Value t94172 = c2_43953; ({ const Value t94173[] = {Value((num(x_43954) - (0.5 * num(m3_43956)))), y_43955}; invoke(t94172, NM(149), SITE(61515), t94173, uint32_t(2)); }); });
(void)({ const Value t94174 = c2_43953; ({ const Value t94175[] = {x_43954, Value((num(y_43955) - (1.8 * num(m3_43956))))}; invoke(t94174, NM(62), SITE(61516), t94175, uint32_t(2)); }); });
(void)({ const Value t94176 = c2_43953; ({ const Value t94177[] = {add(x_43954, Value((0.5 * num(m3_43956)))), y_43955}; invoke(t94176, NM(62), SITE(61517), t94177, uint32_t(2)); }); });
(void)({ const Value t94178 = c2_43953; invoke(t94178, NM(150), SITE(61518), nullptr, uint32_t(0)); });
(void)({ const Value t94181 = ({ const Value t94179 = T4_43952; ({ const Value t94180[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t94179, NM(74), SITE(61519), t94180, uint32_t(1)); }); }); set(c2_43953, NM(49), t94181, SITE(61520)); t94181; });
(void)({ const Value t94182 = c2_43953; invoke(t94182, NM(148), SITE(61521), nullptr, uint32_t(0)); });
(void)({ const Value t94183 = c2_43953; ({ const Value t94184[] = {Value((num(x_43954) - (0.5 * num(m3_43956)))), Value((num(y_43955) - (1.6 * num(m3_43956)))), Value((1.0 * num(m3_43956))), Value((0.75 * num(m3_43956)))}; invoke(t94183, NM(391), SITE(61522), t94184, uint32_t(4)); }); });
(void)({ const Value t94185 = c2_43953; invoke(t94185, NM(74), SITE(61523), nullptr, uint32_t(0)); });
(void)({ const Value t94186 = c2_43953; invoke(t94186, NM(150), SITE(61524), nullptr, uint32_t(0)); });
(void)({ const Value t94189 = ({ const Value t94187 = T4_43952; ({ const Value t94188[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t94187, NM(74), SITE(61525), t94188, uint32_t(1)); }); }); set(c2_43953, NM(49), t94189, SITE(61526)); t94189; });
(void)({ const Value t94190 = c2_43953; ({ const Value t94191[] = {Value((num(x_43954) - (0.44 * num(m3_43956)))), Value((num(y_43955) - (1.54 * num(m3_43956)))), Value((0.88 * num(m3_43956))), Value((0.3 * num(m3_43956)))}; invoke(t94190, NM(73), SITE(61527), t94191, uint32_t(4)); }); });
(void)({ const Value t94194 = ({ const Value t94192 = T4_43952; ({ const Value t94193[] = {listed({Value(100.0), Value(124.0), Value(76.0)})}; invoke(t94192, NM(74), SITE(61528), t94193, uint32_t(1)); }); }); set(c2_43953, NM(49), t94194, SITE(61529)); t94194; });
(void)({ const Value t94195 = c2_43953; ({ const Value t94196[] = {Value((num(x_43954) - (0.44 * num(m3_43956)))), Value((num(y_43955) - (1.24 * num(m3_43956)))), Value((0.88 * num(m3_43956))), Value((0.33 * num(m3_43956)))}; invoke(t94195, NM(73), SITE(61530), t94196, uint32_t(4)); }); });
(void)({ const Value t94197 = K_43950; ({ const Value t94198[] = {add(get(q2_43951, NM(283), SITE(61531)), Value(1.1)), get(q2_43951, NM(298), SITE(61532)), ({ Obj* t94199 = object(5); copyInto(t94199, ({ const Value t94200 = K_43950; ({ const Value t94201[] = {get(q2_43951, NM(302), SITE(61533))}; invoke(t94200, NM(466), SITE(61534), t94201, uint32_t(1)); }); })); t94199->put(NM(94), TX(670)); t94199->put(NM(121), Value((-1.0))); t94199->put(NM(183), Value(2.0)); t94199->put(NM(168), TX(6039)); Value{t94199}; })}; invoke(t94197, NM(312), SITE(61535), t94198, uint32_t(3)); }); });
return undefined;
}
// chimney 14095
Value w6632(const Call& c) { (void)c;     Value P14_44017 = c[0]; Value a2_44018 = c[1]; Value h4_44019 = c[2]; Value w_44020 = c[3]; Value t94390 = c[4]; if (t94390.undef()) t94390 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_44021 = t94390; 
(void)({ const Value t94391 = P14_44017; ({ const Value t94392[] = {Value((num(a2_44018) - (num(w_44020) / 2.0))), Value(0.0), w_44020, h4_44019, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_44020) * 0.62))}; invoke(t94391, NM(381), SITE(61681), t94392, uint32_t(6)); }); });
{ double e_44022 = 0.0;
for (; (e_44022 < 3.0); (e_44022 = (e_44022 + 1.0))) {
{
double u_44023 = (0.8 + (e_44022 * 0.072)); double q2_44024 = ((num(w_44020) * (1.0 - (0.38 * u_44023))) / 2.0);
(void)({ const Value t94394 = P14_44017; ({ const Value t94395[] = {Value((num(a2_44018) - q2_44024)), Value((num(h4_44019) * u_44023)), Value((q2_44024 * 2.0)), Value((num(h4_44019) * 0.036)), bands_44021, Value(false)}; invoke(t94394, NM(259), SITE(61682), t94395, uint32_t(6)); }); });
}
} }
(void)({ const Value t94396 = P14_44017; ({ const Value t94397[] = {a2_44018, add(h4_44019, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t94396, NM(383), SITE(61683), t94397, uint32_t(6)); }); });
return undefined;
}
// mesa 15350
Value w6719(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44762 = c[0]; Value X_44763 = c[1]; Value z_44764 = c[2]; 
return ({ const Value t96716[] = {({ Value t96719 = ({ const Value t96717[] = {sd_44762, Value((1660.0 + double(i32((num(z_44764) / 700.0)) | i32(0.0)))), Value((num(X_44763) / ((num(z_44764) * 0.5) + 260.0)))}; call(G.noise_29, undefined, t96717, uint32_t(3)); }); add(t96719, Value((0.12 * num(({ const Value t96718[] = {sd_44762, Value(1661.0), Value((num(X_44763) / ((num(z_44764) * 0.06) + 40.0)))}; call(G.noise_29, undefined, t96718, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_27, undefined, t96716, uint32_t(3)); });
}
// function 16344
Value w6807(const Call& c) { (void)c;     Value e_45211 = c[0]; 
return Value((less(get(e_45211, NM(446), SITE(63618)), Value(255.0), 1) && less(get(e_45211, NM(446), SITE(63619)), Value(290.0), 0)));
}
// out 16643
Value w6816(const Call& c) { (void)c;     Value K_45220 = c[0]; 
return Value((less(get(get(K_45220, NM(97), SITE(63624)), NM(465), SITE(63625)), Value((-4.0)), 1) && less(get(get(K_45220, NM(309), SITE(63626)), NM(293), SITE(63627)), Value(0.3), 0)));
}
// cafe 17110
Value w6862(const Call& c) { Globals& G = *now_; (void)c;     Value K_45516 = c[0]; Value q2_45517 = c[1]; Value T4_45518 = c[2]; 
Value P14_45519 = f228(K_45516, T4_45518, undefined);
if ((!truthy(({ const Value t98351[] = {K_45516}; call(G.warm2_540, undefined, t98351, uint32_t(1)); })) || less(get(get(K_45516, NM(309), SITE(64076)), NM(293), SITE(64077)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_45516, NM(97), SITE(64078)), NM(465), SITE(64079)), Value((-11.0)), 1)) {
{
Value g_45520 = ({ const Value t98352[] = {K_45516, Value(4.0), Value(0.8), ({ const Value t98353 = T4_45518; ({ const Value t98354[] = {Value(9.0)}; invoke(t98353, NM(313), SITE(64080), t98354, uint32_t(1)); }); })}; call(G.toFro_347, undefined, t98352, uint32_t(4)); });
(void)({ const Value t98355 = K_45516; ({ const Value t98356[] = {({ Value t98357 = get(q2_45517, NM(283), SITE(64081)); add(t98357, get(g_45520, NM(0), SITE(64082))); }), add(get(q2_45517, NM(298), SITE(64083)), Value(0.6)), made(SHAPE(1217), {TX(6115), TX(6116), TX(62), TX(638), Value((num(get(g_45520, NM(1212), SITE(64084))) * 4.4)), get(g_45520, NM(121), SITE(64085))})}; invoke(t98355, NM(312), SITE(64086), t98356, uint32_t(3)); }); });
}
}
{ double e_45521 = 0.0;
for (; (e_45521 < 3.0); (e_45521 = (e_45521 + 1.0))) {
{
double a2_45522 = ((e_45521 - 1.0) * 3.6);
(void)({ const Value t98359[] = {P14_45519, Value(a2_45522), Value(2.5), Value(1.35), ({ Value t98361 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t98361, Jmod(double(i32(num(({ double t98360 = e_45521; add(Value(t98360), get(q2_45517, NM(302), SITE(64087))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_544, undefined, t98359, uint32_t(5)); });
(void)({ const Value t98362 = P14_45519; ({ const Value t98363[] = {Value(a2_45522), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98362, NM(374), SITE(64088), t98363, uint32_t(5)); }); });
(void)({ const Value t98364 = P14_45519; ({ const Value t98365[] = {listed({listed({listed({Value(a2_45522), Value(0.0)}), listed({Value(a2_45522), Value(0.74)})})}), get(P14_45519, NM(365), SITE(64089)), Value(1.0)}; invoke(t98364, NM(372), SITE(64090), t98365, uint32_t(3)); }); });
if (less(get(get(K_45516, NM(97), SITE(64091)), NM(465), SITE(64092)), Value((-11.0)), 1)) {
{
(void)({ const Value t98366[] = {K_45516, q2_45517, Value((a2_45522 - 0.85)), made(SHAPE(1164), {TX(877), TX(1055), Value(1.0), (truthy(double(i32(e_45521) & i32(1.0))) ? TX(638) : ({ 0.0; undefined; }))}), Value((e_45521 * 2.0))}; call(G.one2_541, undefined, t98366, uint32_t(5)); });
if (less(({ const Value t98367 = T4_45518; ({ const Value t98368[] = {Value(e_45521)}; invoke(t98367, NM(313), SITE(64093), t98368, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t98369[] = {K_45516, q2_45517, Value((a2_45522 + 0.85)), made(SHAPE(1165), {TX(877), TX(1055), Value((-1.0))}), Value(((e_45521 * 2.0) + 1.0))}; call(G.one2_541, undefined, t98369, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// yard 19687
Value w6970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_45916 = c[0]; Value z_45917 = c[1]; 
(void)({ const Value t99316 = g_45916; Value t99315 = get(t99316, NM(1), SITE(64663)); if (t99315.none()) { t99315 = get(g_45916, NM(296), SITE(64665)); set(t99316, NM(1), t99315, SITE(64664)); } t99315; });
return ({ const Value t99317 = self; ({ const Value t99318[] = {made(SHAPE(1233), {get(g_45916, NM(88), SITE(64666)), get(g_45916, NM(11), SITE(64667)), get(g_45916, NM(1), SITE(64668)), get(g_45916, NM(283), SITE(64669)), Value(0.0), Value(1.0), z_45917}), ({ const Value t99319 = self; ({ const Value t99320[] = {({ const Value t99321[] = {get(get(self, NM(1129), SITE(64670)), NM(2498), SITE(64671)), ({ const Value t99322 = self; invoke(t99322, NM(1282), SITE(64672), nullptr, uint32_t(0)); })}; call(G.pickWay_646, undefined, t99321, uint32_t(2)); })}; invoke(t99319, NM(1294), SITE(64673), t99320, uint32_t(1)); }); }), TX(2669)}; invoke(t99317, NM(2494), SITE(64674), t99318, uint32_t(3)); }); });
}
// function 20269
Value w7014(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_46101 = c.fn->held_()[0]; const Value e_46100 = c.fn->held_()[1]; const Value S37_46099 = c.fn->held_()[2];  Value o_46125 = c[0]; 
(void)({ const Value t99952 = self; ({ const Value t99953[] = {o_46125, k0_46101, e_46100, S37_46099}; invoke(t99952, NM(1423), SITE(65342), t99953, uint32_t(4)); }); });
(void)({ const Value t99954 = TX(6163); set(o_46125, NM(638), t99954, SITE(65343)); t99954; });
(void)({ const bool t99955 = true; set(o_46125, NM(2511), Value(t99955), SITE(65344)); t99955; });
return undefined;
}
// wish 21778
Value w7159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46898 = c[0]; Value p_46899 = c[1]; 
Value v_46900 = (truthy(get(p_46899, NM(1050), SITE(67543))) ? get(o_46898, NM(586), SITE(67539)) : Value(({ double t102050 = ({ Value t102048 = ({ const Value t102046 = self; ({ const Value t102047[] = {p_46899}; invoke(t102046, NM(595), SITE(67540), t102047, uint32_t(1)); }); }); (num(t102048) * num(get(o_46898, NM(101), SITE(67541)))); }); (t102050 * num(({ const Value t102049 = get(o_46898, NM(1019), SITE(67542)); truthy(t102049) ? t102049 : Value(1.0); }))); })));
if (({ Value t102051 = v_46900; less(t102051, get(o_46898, NM(696), SITE(67544)), 1); })) {
(void)(v_46900 = get(o_46898, NM(696), SITE(67545)));
}
if (truthy(get(p_46899, NM(584), SITE(67546)))) {
(void)(v_46900 = Value(({ Value t102053 = v_46900; Jmin(num(t102053), ({ double t102052 = (num(get(p_46899, NM(584), SITE(67547))) / 3.6); (t102052 * num(get(o_46898, NM(277), SITE(67548)))); })); })));
}
if (less(get(p_46899, NM(596), SITE(67549)), Value(0.0001), 1)) {
(void)(v_46900 = Value(({ Value t102055 = v_46900; Jmin(num(t102055), std::sqrt(({ Value t102054 = get(o_46898, NM(301), SITE(67550)); (num(t102054) / num(get(p_46899, NM(596), SITE(67551)))); }))); })));
}
return Value(({ Value t102060 = v_46900; (num(t102060) * (1.0 - num(({ const Value t102059 = ({ Value t102057; t102057 = ({ const Value t102058 = get(get(self, NM(32), SITE(67552)), NM(525), SITE(67553)); if (t102058.none()) goto L102056; get(t102058, NM(595), SITE(67554)); }); L102056: t102057; }); truthy(t102059) ? t102059 : Value(0.0); })))); }));
}
// pick 21786
Value w7160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46901 = c[0]; 
Value e_46902 = ({ const Value t102061 = self; ({ const Value t102062[] = {p_46901}; invoke(t102061, NM(2591), SITE(67555), t102062, uint32_t(1)); }); });
if (truthy(({ const bool t102063 = equal(element(e_46902, 0.0), TX(449)); !t102063 ? Value(t102063) : get(get(self, NM(807), SITE(67556)), NM(689), SITE(67557)); }))) {
(void)(e_46902 = ({ Arr* t102064 = array(2); t102064->push(element(({ const Value t102065[] = {({ const Value t102066 = get(get(get(self, NM(807), SITE(67558)), NM(689), SITE(67559)), NM(1371), SITE(67560)); ({ const Value t102067[] = {Value(function(w7161, "", 1, {self}, 2))}; invoke(t102066, NM(4), SITE(67561), t102067, uint32_t(1)); }); }), ({ const Value t102068 = self; invoke(t102068, NM(1282), SITE(67562), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t102065, uint32_t(2)); }), 0.0)); spread(t102064, ({ const Value t102069 = e_46902; ({ const Value t102070[] = {Value(1.0)}; invoke(t102069, NM(358), SITE(67563), t102070, uint32_t(1)); }); })); Value{t102064}; }));
}
return (truthy(({ const bool t102077 = equal(Value(kindOf(element(e_46902, 0.0))), TX(1608)); t102077 ? Value(t102077) : ({ const Value t102076[] = {element(e_46902, 0.0)}; call(G.isCar_621, undefined, t102076, uint32_t(1)); }); })) ? e_46902 : ({ Arr* t102071 = array(2); t102071->push(({ const Value t102073 = ({ Value t102072 = G.STAND_655; element(t102072, element(e_46902, 0.0)); }); truthy(t102073) ? t102073 : TX(1762); })); spread(t102071, ({ const Value t102074 = e_46902; ({ const Value t102075[] = {Value(1.0)}; invoke(t102074, NM(358), SITE(67564), t102075, uint32_t(1)); }); })); Value{t102071}; }));
}
// constructor 26346
Value w7313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104222 = get(G.STOP_570, NM(829), SITE(69722)); set(self, NM(827), t104222, SITE(69723)); t104222; });
(void)({ const double t104223 = 0.0; set(self, NM(828), Value(t104223), SITE(69724)); t104223; });
(void)({ const Value t104224 = TX(6196); set(self, NM(632), t104224, SITE(69725)); t104224; });
(void)({ const double t104225 = 0.0; set(self, NM(1213), Value(t104225), SITE(69726)); t104225; });
(void)({ const double t104226 = 0.0; set(self, NM(80), Value(t104226), SITE(69727)); t104226; });
return self;
}
// outfit 26427
Value w7326(const Call& c) { Globals& G = *now_; (void)c;     Value K_47812 = c[0]; Value a2_47813 = c[1]; Value t104305 = c[2]; if (t104305.undef()) t104305 = (equal(get(a2_47813, NM(9), SITE(69803)), TX(645)) ? Value(7.0) : get(a2_47813, NM(1), SITE(69802))); Value id_47814 = t104305; 
return ({ Obj* t104306 = object(5); copyInto(t104306, f698(id_47814, a2_47813)); t104306->put(NM(78), get(get(K_47812, NM(97), SITE(69804)), NM(79), SITE(69805))); t104306->put(NM(117), Value(function(w7327, "face", 1, {K_47812}, 2))); copyInto(t104306, (truthy(get(a2_47813, NM(947), SITE(69806))) ? made(SHAPE(1286), {made(SHAPE(1287), {TX(6210), Value(1.0)}), TX(6211), TX(6211), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t104306, (truthy(get(a2_47813, NM(10), SITE(69811))) ? made(SHAPE(94), {(truthy(({ const Value t104309 = G.NOTOUT_878; ({ const Value t104310[] = {get(a2_47813, NM(10), SITE(69809))}; invoke(t104309, NM(10), SITE(69810), t104310, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t104308 = ({ Value t104307 = G.PACKET_873; element(t104307, get(a2_47813, NM(10), SITE(69807))); }); truthy(t104308) ? t104308 : get(a2_47813, NM(10), SITE(69808)); }))}) : Value(0.0))); Value{t104306}; });
}
// function 26504
Value w7342(const Call& c) { (void)c;     Value a2_47848 = c[0]; 
return (truthy(({ const Value t104386 = ({ const Value t104385 = a2_47848; !truthy(t104385) ? t104385 : Value(!truthy(get(a2_47848, NM(905), SITE(69884)))); }); !truthy(t104386) ? t104386 : lengthOf(get(get(a2_47848, NM(131), SITE(69885)), NM(1366), SITE(69886)), SITE(69887)); })) ? a2_47848 : null);
}
// N0 26612
bool f7354(Value S37_47883) { 
return less(get(get(S37_47883, NM(916), SITE(70066)), NM(79), SITE(70067)), Value(0.6), 1);
}
// function 27810
Value w7435(const Call& c) { Globals& G = *now_; (void)c;   const Value b_48194 = c.fn->held_()[0]; const Value u_48195 = c.fn->held_()[1];  Value v_48196 = c[0]; Value q2_48197 = c[1]; 
return add(v_48196, Value(({ double t105791 = (num(element(b_48194, q2_48197)) - num(v_48196)); (t105791 * num(({ const Value t105790[] = {u_48195}; call(G.clamp_24, undefined, t105790, uint32_t(1)); }))); })));
}
// function 28043
static Sleeper g7439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_48216 = c.fn->held_()[0]; const Value o_48218 = c.fn->held_()[1]; const Value list4_48217 = c.fn->held_()[2]; Value S37_48219 = c[0]; 
Value a2_48220 = ({ const Value t105825 = S37_48219; ({ const Value t105826[] = {(equal(Value(kindOf(who4_48216)), TX(252)) ? ({ const Value t105827[] = {S37_48219}; call(who4_48216, undefined, t105827, uint32_t(1)); }) : (truthy(({ const Value t105830 = global(NM(319), SITE(71194)); ({ const Value t105831[] = {who4_48216}; invoke(t105830, NM(1661), SITE(71195), t105831, uint32_t(1)); }); })) ? ({ const Value t105828 = S37_48219; ({ const Value t105829[] = {who4_48216}; invoke(t105828, NM(896), SITE(71193), t105829, uint32_t(1)); }); }) : who4_48216)), get(o_48218, NM(320), SITE(71196))}; invoke(t105825, NM(897), SITE(71197), t105826, uint32_t(2)); }); });
if (truthy(get(o_48218, NM(10), SITE(71198)))) {
(void)({ const Value t105834 = (equal(Value(kindOf(get(o_48218, NM(10), SITE(71201)))), TX(252)) ? ({ const Value t105832 = o_48218; ({ const Value t105833[] = {S37_48219}; invoke(t105832, NM(10), SITE(71199), t105833, uint32_t(1)); }); }) : get(o_48218, NM(10), SITE(71200))); set(a2_48220, NM(10), t105834, SITE(71202)); t105834; });
}
Value t_48221 = ({ const Value t105842 = get(o_48218, NM(904), SITE(71203)); !truthy(t105842) ? t105842 : ({ const Value t105835 = S37_48219; ({ const Value t105836[] = {element(get(o_48218, NM(904), SITE(71204)), 0.0), ({ Value t105838 = get(S37_48219, NM(0), SITE(71205)); add(t105838, ({ const Value t105837 = element(get(o_48218, NM(904), SITE(71206)), 1.0); !t105837.none() ? t105837 : Value(0.8); })); }), ({ Value t105840 = get(S37_48219, NM(298), SITE(71207)); add(t105840, ({ const Value t105839 = element(get(o_48218, NM(904), SITE(71208)), 2.0); !t105839.none() ? t105839 : Value((-0.05)); })); }), ({ const Value t105841 = element(get(o_48218, NM(904), SITE(71209)), 3.0); truthy(t105841) ? t105841 : Value(object()); })}; invoke(t105835, NM(904), SITE(71210), t105836, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t105843 = a2_48220; ({ const Value t105844[] = {get(S37_48219, NM(0), SITE(71211)), get(S37_48219, NM(298), SITE(71212)), get(o_48218, NM(895), SITE(71213))}; invoke(t105843, NM(895), SITE(71214), t105844, uint32_t(3)); }); })});
for (Walk t105845(list4_48217); t105845.next();) { const Value t105846 = listOf(t105845.now()); Value pose3_48222 = element(t105846, 0.0); Value p_48223 = element(t105846, 1.0); Value q2_48224 = element(t105846, 2.0); Value t105847 = element(t105846, 3.0); if (t105847.undef()) t105847 = Value(object()); Value m3_48225 = t105847;
{
if (truthy(({ const Value t105850 = get(m3_48225, NM(893), SITE(71215)); !truthy(t105850) ? t105850 : Value(!truthy(({ const Value t105848 = S37_48219; ({ const Value t105849[] = {get(m3_48225, NM(893), SITE(71216))}; invoke(t105848, NM(702), SITE(71217), t105849, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t105851 = m3_48225; needObject(t105851); Value snd_48226 = get(t105851, NM(879), SITE(71218)); Value t105852 = get(t105851, NM(880), SITE(71219)); if (t105852.undef()) t105852 = Value((-20.0)); Value dB_48227 = t105852; Value chance_48228 = get(t105851, NM(893), SITE(71220)); Value rest5_48229 = restOf(t105851, {NM(879), NM(880), NM(893)});
if (truthy(snd_48226)) {
(void)({ const Value t105853 = S37_48219; ({ const Value t105854[] = {snd_48226, dB_48227, a2_48220, Value(0.3)}; invoke(t105853, NM(879), SITE(71221), t105854, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t105855 = a2_48220; ({ const Value t105856[] = {pose3_48222, ({ const Value t105857 = S37_48219; ({ const Value t105858[] = {p_48223, q2_48224}; invoke(t105857, NM(304), SITE(71222), t105858, uint32_t(2)); }); }), ({ Obj* t105859 = object(2); copyInto(t105859, ((isIn(TX(6224), rest5_48229) || !truthy(get(o_48218, NM(10), SITE(71224)))) ? Value(object()) : made(SHAPE(94), {get(a2_48220, NM(10), SITE(71223))}))); copyInto(t105859, rest5_48229); Value{t105859}; })}; invoke(t105855, NM(899), SITE(71225), t105856, uint32_t(3)); }); })});
}
}
if (truthy(t_48221)) {
(void)({ const bool t105860 = true; set(t_48221, NM(905), Value(t105860), SITE(71226)); t105860; });
}
if (truthy(get(o_48218, NM(890), SITE(71227)))) {
(void)({ const Value t105861 = ({ 0.0; undefined; }); set(a2_48220, NM(10), t105861, SITE(71228)); t105861; });
}
(void)(co_await Each{({ const Value t105862 = a2_48220; ({ const Value t105863[] = {({ const Value t105864 = get(o_48218, NM(618), SITE(71229)); truthy(t105864) ? t105864 : Value(0.0); }), get(o_48218, NM(895), SITE(71230))}; invoke(t105862, NM(901), SITE(71231), t105863, uint32_t(2)); }); })});
co_return undefined;
}
Value w7439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28066
Value w7442(const Call& c) { (void)c;   const Value s2_48234 = c.fn->held_()[0]; const Value a2_48235 = c.fn->held_()[1]; const double gap3_48239 = num(c.fn->held_()[2]); const Value b_48236 = c.fn->held_()[3];  Value c2_48243 = c[0]; Value i_48244 = c[1]; 
(void)({ const Value t105936 = (less(s2_48234, Value(0.0), 1) ? Value(({ double t105934 = (num(a2_48235) - 1.0); (t105934 - (num(i_48244) * gap3_48239)); })) : ({ Value t105935 = add(b_48236, Value(1.0)); add(t105935, Value((num(i_48244) * gap3_48239))); })); set(c2_48243, NM(0), t105936, SITE(71283)); t105936; });
return undefined;
}
// seats 30742
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value T4_48338 = c[0]; 
return listed({listed({Value(({ Value t106398 = get(T4_48338, NM(0), SITE(71617)); (num(t106398) - G.SEAT_919); })), Value((G.TZ_920 - 0.04)), Value(1.0)}), listed({({ Value t106399 = get(T4_48338, NM(0), SITE(71618)); add(t106399, Value(G.SEAT_919)); }), Value((G.TZ_920 - 0.04)), Value((-1.0))}), listed({Value((({ Value t106400 = get(T4_48338, NM(0), SITE(71619)); (num(t106400) - G.SEAT_919); }) - 0.16)), Value((G.TZ_920 + 0.42)), Value(1.0)}), listed({add(({ Value t106401 = get(T4_48338, NM(0), SITE(71620)); add(t106401, Value(G.SEAT_919)); }), Value(0.16)), Value((G.TZ_920 + 0.42)), Value((-1.0))})});
}
// function 32885
static Sleeper g7561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_48576 = c.fn->held_()[0]; const Value S37_48561 = c.fn->held_()[1];  
{ double i_48577 = 0.0;
for (; (i_48577 < 6.0); (i_48577 = (i_48577 + 1.0))) {
{
(void)(co_await Each{({ const Value t108006 = b_48576; ({ const Value t108007[] = {({ Value t108010 = get(b_48576, NM(0), SITE(72759)); add(t108010, ({ const Value t108008 = S37_48561; ({ const Value t108009[] = {Value((-0.8)), Value(0.8)}; invoke(t108008, NM(304), SITE(72760), t108009, uint32_t(2)); }); })); }), get(b_48576, NM(298), SITE(72761)), made(SHAPE(171), {Value(0.5)})}; invoke(t108006, NM(895), SITE(72762), t108007, uint32_t(3)); }); })});
(void)({ const double t108011 = 1.0; set(b_48576, NM(737), Value(t108011), SITE(72763)); t108011; });
(void)(co_await Each{({ const Value t108012 = S37_48561; ({ const Value t108013[] = {({ const Value t108014 = S37_48561; ({ const Value t108015[] = {Value(0.6), Value(2.0)}; invoke(t108014, NM(304), SITE(72764), t108015, uint32_t(2)); }); })}; invoke(t108012, NM(831), SITE(72765), t108013, uint32_t(1)); }); })});
(void)({ const double t108016 = 0.0; set(b_48576, NM(737), Value(t108016), SITE(72766)); t108016; });
(void)(co_await Each{({ const Value t108017 = S37_48561; ({ const Value t108018[] = {({ const Value t108019 = S37_48561; ({ const Value t108020[] = {Value(0.2), Value(1.0)}; invoke(t108019, NM(304), SITE(72767), t108020, uint32_t(2)); }); })}; invoke(t108017, NM(831), SITE(72768), t108018, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w7561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33123
static Sleeper g7589(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48644 = c[0]; 
Value a2_48645 = ({ const Value t108485 = S37_48644; ({ const Value t108486[] = {({ const Value t108487 = S37_48644; ({ const Value t108488[] = {TX(684), TX(897), TX(918)}; invoke(t108487, NM(896), SITE(73096), t108488, uint32_t(3)); }); })}; invoke(t108485, NM(897), SITE(73097), t108486, uint32_t(1)); }); });
(void)({ const Value t108489 = TX(993); set(a2_48645, NM(10), t108489, SITE(73098)); t108489; });
(void)(co_await Each{({ const Value t108490 = a2_48645; ({ const Value t108491[] = {get(S37_48644, NM(0), SITE(73099)), get(S37_48644, NM(298), SITE(73100)), made(SHAPE(171), {Value(1.0)})}; invoke(t108490, NM(895), SITE(73101), t108491, uint32_t(3)); }); })});
Value f3_48646 = ({ const Value t108492 = S37_48644; ({ const Value t108493[] = {TX(1124), add(get(S37_48644, NM(0), SITE(73102)), Value(1.0)), get(S37_48644, NM(298), SITE(73103))}; invoke(t108492, NM(904), SITE(73104), t108493, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108494 = a2_48645; ({ const Value t108495[] = {TX(318), Value(4.0), made(SHAPE(173), {Value(1.0)})}; invoke(t108494, NM(899), SITE(73105), t108495, uint32_t(3)); }); })});
(void)({ const Value t108496 = S37_48644; ({ const Value t108497[] = {TX(994), Value((-24.0)), a2_48645}; invoke(t108496, NM(879), SITE(73106), t108497, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108498 = a2_48645; ({ const Value t108499[] = {TX(773), Value(3.0)}; invoke(t108498, NM(899), SITE(73107), t108499, uint32_t(2)); }); })});
if (truthy(({ const Value t108500 = S37_48644; ({ const Value t108501[] = {Value(0.4)}; invoke(t108500, NM(702), SITE(73108), t108501, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108502 = a2_48645; ({ const Value t108503[] = {TX(800), Value(5.0), made(SHAPE(173), {Value(1.0)})}; invoke(t108502, NM(899), SITE(73109), t108503, uint32_t(3)); }); })});
}
(void)({ const Value t108504 = TX(993); set(a2_48645, NM(10), t108504, SITE(73110)); t108504; });
(void)(co_await Each{({ const Value t108505 = a2_48645; invoke(t108505, NM(901), SITE(73111), nullptr, uint32_t(0)); })});
(void)({ const bool t108506 = true; set(f3_48646, NM(905), Value(t108506), SITE(73112)); t108506; });
co_return undefined;
}
Value w7589(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7589(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 34071
Value w7620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48772 = c[0]; Value t108902 = c[1]; if (t108902.undef()) t108902 = Value((-14.0)); Value dB_48773 = t108902; 
(void)({ const Value t108903 = get(self, NM(131), SITE(73464)); ({ const Value t108904[] = {k_48772, dB_48773, self}; invoke(t108903, NM(879), SITE(73465), t108904, uint32_t(3)); }); });
return self;
}
// car 34302
static Sleeper g7649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t109239 = c[0]; if (t109239.undef()) t109239 = Value(object()); Value o_48872 = t109239; 
Value g_48873 = ({ const Value t109240 = get(get(self, NM(848), SITE(73723)), NM(1378), SITE(73724)); ({ const Value t109241[] = {({ Obj* t109242 = object(3); t109242->put(NM(98), Value(true)); t109242->put(NM(632), TX(1119)); copyInto(t109242, o_48872); Value{t109242}; })}; invoke(t109240, NM(2620), SITE(73725), t109241, uint32_t(1)); }); });
if (!truthy(g_48873)) {
co_return null;
}
(void)({ const Value t109243 = get(self, NM(1371), SITE(73726)); ({ const Value t109244[] = {g_48873}; invoke(t109243, NM(5), SITE(73727), t109244, uint32_t(1)); }); });
(void)({ const Value t109245 = self; set(g_48873, NM(2108), t109245, SITE(73728)); t109245; });
(void)(co_await Each{({ const Value t109246 = self; ({ const Value t109247[] = {Value(function(w7650, "", 0, {g_48873}, 2)), Value(75.0)}; invoke(t109246, NM(912), SITE(73729), t109247, uint32_t(2)); }); })});
if (less(get(g_48873, NM(89), SITE(73730)), Value(0.0), 0)) {
{
(void)({ const bool t109248 = false; set(g_48873, NM(98), Value(t109248), SITE(73731)); t109248; });
co_return null;
}
}
(void)(co_await Each{({ const Value t109249 = self; ({ const Value t109250[] = {Value(0.8)}; invoke(t109249, NM(831), SITE(73732), t109250, uint32_t(1)); }); })});
co_return ({ const Value t109251 = self; ({ const Value t109252[] = {g_48873}; invoke(t109251, NM(2641), SITE(73733), t109252, uint32_t(1)); }); });
}
Value w7649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34878
Value w7760(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49210 = c.fn->held_()[0];  Value q2_49212 = c[0]; 
return ({ const Value t110239 = K_49210; ({ const Value t110240[] = {({ const Value t110241 = K_49210; ({ const Value t110242[] = {({ const Value t110243[] = {q2_49212}; call(G.hx4_1003, undefined, t110243, uint32_t(1)); })}; invoke(t110241, NM(847), SITE(74673), t110242, uint32_t(1)); }); })}; invoke(t110239, NM(359), SITE(74674), t110240, uint32_t(1)); }); });
}
// basin 35141
Value w7805(const Call& c) { Globals& G = *now_; (void)c;     Value K_49504 = c[0]; Value a2_49505 = c[1]; Value x_49506 = c[2]; Value y_49507 = c[3]; Value m3_49508 = c[4]; Value t_49509 = c[5]; Value line8_49510 = c[6]; 
return ({ const Value t110602 = ({ const Value t110601[] = {K_49504, a2_49505, x_49506, y_49507, m3_49508, line8_49510}; call(G.pen2_1020, undefined, t110601, uint32_t(6)); }); ({ const Value t110603[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t110604[] = {TX(1256)}; call(t_49509, undefined, t110604, uint32_t(1)); })}; invoke(t110602, NM(402), SITE(74847), t110603, uint32_t(2)); }); });
}
// bin 35142
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value K_49511 = c[0]; Value a2_49512 = c[1]; Value x_49513 = c[2]; Value y_49514 = c[3]; Value m3_49515 = c[4]; Value t_49516 = c[5]; Value line8_49517 = c[6]; 
Value P14_49518 = ({ const Value t110605[] = {K_49511, a2_49512, x_49513, y_49514, m3_49515, line8_49517}; call(G.pen2_1020, undefined, t110605, uint32_t(6)); });
if (truthy(get(a2_49512, NM(922), SITE(74848)))) {
(void)({ const Value t110606 = P14_49518; ({ const Value t110607[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t110608[] = {TX(6310)}; call(t_49516, undefined, t110608, uint32_t(1)); })}; invoke(t110606, NM(259), SITE(74849), t110607, uint32_t(5)); }); });
} else {
{
(void)({ const Value t110609 = P14_49518; ({ const Value t110610[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t110611[] = {TX(6310)}; call(t_49516, undefined, t110611, uint32_t(1)); })}; invoke(t110609, NM(259), SITE(74850), t110610, uint32_t(5)); }); });
(void)({ const Value t110612 = P14_49518; ({ const Value t110613[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t110614[] = {TX(6311)}; call(t_49516, undefined, t110614, uint32_t(1)); })}; invoke(t110612, NM(259), SITE(74851), t110613, uint32_t(5)); }); });
}
}
return undefined;
}
// ventsOf 38381
Value w7949(const Call& c) { Globals& G = *now_; (void)c;     Value i_50320 = c[0]; Value d_50321 = c[1]; 
Value l_50322 = Value(array()); Value out7_50323 = Value(object());
for (Walk t112432(({ const Value t112433 = element(G.VENTS_1105, i_50320); truthy(t112433) ? t112433 : Value(array()); })); t112432.next();) { Value row7_50324 = t112432.now();
{
if (truthy(({ const Value t112434 = row7_50324; ({ const Value t112435[] = {TX(6413)}; invoke(t112434, NM(468), SITE(76142), t112435, uint32_t(1)); }); }))) {
{
const Value t112440 = listOf(({ const Value t112438 = ({ const Value t112436 = row7_50324; ({ const Value t112437[] = {Value(5.0)}; invoke(t112436, NM(358), SITE(76143), t112437, uint32_t(1)); }); }); ({ const Value t112439[] = {TX(255)}; invoke(t112438, NM(45), SITE(76144), t112439, uint32_t(1)); }); })); Value k_50328 = element(t112440, 0.0); Value r_50329 = element(t112440, 1.0); const Value t112445 = listOf(({ const Value t112443 = ({ const Value t112441 = r_50329; ({ const Value t112442[] = {TX(1384)}; invoke(t112441, NM(45), SITE(76145), t112442, uint32_t(1)); }); }); ({ const Value t112444[] = {global(NM(1021), SITE(76146))}; invoke(t112443, NM(41), SITE(76147), t112444, uint32_t(1)); }); })); Value a2_50330 = element(t112445, 0.0); Value t112446 = element(t112445, 1.0); if (t112446.undef()) t112446 = a2_50330; Value b_50331 = t112446;
{ Value n3_50332 = a2_50330;
for (; less(n3_50332, b_50331, 2); (n3_50332 = Value((num(n3_50332) + 1.0)))) {
(void)({ const Value t112451 = ({ const Value t112449 = out7_50323; const Value t112450 = k_50328; Value t112448 = element(t112449, t112450); if (!truthy(t112448)) { t112448 = construct(global(NM(161), SITE(76148)), nullptr, uint32_t(0)); put(t112449, t112450, t112448); } t112448; }); ({ const Value t112452[] = {n3_50332}; invoke(t112451, NM(573), SITE(76149), t112452, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_50325 = ({ const Value t112453 = row7_50324; ({ const Value t112454[] = {regex(TX(6414), "")}; invoke(t112453, NM(1023), SITE(76150), t112454, uint32_t(1)); }); });
if (!truthy(m3_50325)) {
throw Thrown{({ const Value t112455[] = {add(add(add(TX(6415), i_50320), TX(2585)), row7_50324)}; call(global(NM(1465), SITE(76151)), undefined, t112455, uint32_t(1)); })};
}
Value v_50326 = ({ const Value t112459 = ({ const Value t112457 = ({ const Value t112456 = element(m3_50325, 2.0); invoke(t112456, NM(1034), SITE(76152), nullptr, uint32_t(0)); }); ({ const Value t112458[] = {TX(335)}; invoke(t112457, NM(45), SITE(76153), t112458, uint32_t(1)); }); }); ({ const Value t112460[] = {global(NM(1021), SITE(76154))}; invoke(t112459, NM(41), SITE(76155), t112460, uint32_t(1)); }); }); Value q2_50327 = ((equal(element(m3_50325, 1.0), TX(1371)) || equal(element(m3_50325, 1.0), TX(1370))) ? made(SHAPE(1361), {element(v_50326, 0.0), element(v_50326, 1.0), ({ const Value t112461 = element(v_50326, 2.0); truthy(t112461) ? t112461 : Value(0.0); }), ({ const Value t112462 = element(v_50326, 3.0); truthy(t112462) ? t112462 : Value(1.0); })}) : (equal(element(m3_50325, 1.0), TX(1372)) ? made(SHAPE(971), {element(v_50326, 0.0), element(v_50326, 1.0)}) : made(SHAPE(687), {element(v_50326, 0.0)})));
if (!truthy(({ const Value t112463 = regex(TX(6416), ""); ({ const Value t112464[] = {element(m3_50325, 3.0)}; invoke(t112463, NM(357), SITE(76156), t112464, uint32_t(1)); }); }))) {
{
(void)({ const Value t112465 = l_50322; ({ const Value t112466[] = {({ Obj* t112467 = object(3); t112467->put(NM(9), element(m3_50325, 1.0)); copyInto(t112467, q2_50327); t112467->put(NM(371), element(m3_50325, 3.0)); Value{t112467}; })}; invoke(t112465, NM(5), SITE(76157), t112466, uint32_t(1)); }); });
continue;
}
}
for (Walk t112468(({ const Value t112469 = element(m3_50325, 3.0); ({ const Value t112470[] = {TX(335)}; invoke(t112469, NM(45), SITE(76158), t112470, uint32_t(1)); }); })); t112468.next();) { Value ref_50333 = t112468.now();
{
const Value t112473 = listOf(({ const Value t112471 = ref_50333; ({ const Value t112472[] = {TX(255)}; invoke(t112471, NM(45), SITE(76159), t112472, uint32_t(1)); }); })); Value k_50334 = element(t112473, 0.0); Value r_50335 = element(t112473, 1.0); const Value t112478 = listOf(({ const Value t112476 = ({ const Value t112474 = r_50335; ({ const Value t112475[] = {TX(1384)}; invoke(t112474, NM(45), SITE(76160), t112475, uint32_t(1)); }); }); ({ const Value t112477[] = {global(NM(1021), SITE(76161))}; invoke(t112476, NM(41), SITE(76162), t112477, uint32_t(1)); }); })); Value a2_50336 = element(t112478, 0.0); Value t112479 = element(t112478, 1.0); if (t112479.undef()) t112479 = a2_50336; Value b_50337 = t112479; Value S37_50338 = ({ const Value t112480[] = {element(d_50321, k_50334)}; call(G.split_1106, undefined, t112480, uint32_t(1)); });
{ Value n3_50339 = a2_50336;
for (; less(n3_50339, b_50337, 2); (n3_50339 = Value((num(n3_50339) + 1.0)))) {
{
if (!truthy(element(S37_50338, n3_50339))) {
throw Thrown{({ const Value t112482[] = {add(add(add(TX(6415), i_50320), TX(2585)), ref_50333)}; call(global(NM(1465), SITE(76163)), undefined, t112482, uint32_t(1)); })};
}
(void)({ const Value t112486 = ({ const Value t112484 = out7_50323; const Value t112485 = k_50334; Value t112483 = element(t112484, t112485); if (!truthy(t112483)) { t112483 = construct(global(NM(161), SITE(76164)), nullptr, uint32_t(0)); put(t112484, t112485, t112483); } t112483; }); ({ const Value t112487[] = {n3_50339}; invoke(t112486, NM(573), SITE(76165), t112487, uint32_t(1)); }); });
(void)({ const Value t112488 = l_50322; ({ const Value t112489[] = {({ Obj* t112490 = object(3); t112490->put(NM(9), element(m3_50325, 1.0)); copyInto(t112490, q2_50327); t112490->put(NM(371), element(S37_50338, n3_50339)); Value{t112490}; })}; invoke(t112488, NM(5), SITE(76166), t112489, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1362), {l_50322, out7_50323});
}
// h 43479
Value w8032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_50657 = c[0]; Value i_50658 = c[1]; Value t113148 = c[2]; if (t113148.undef()) t113148 = Value(0.0); Value j_50659 = t113148; 
return ({ const Value t113149[] = {get(self, NM(296), SITE(76646)), add(Value(G.SALT_1170), e_50657), i_50658, j_50659}; call(G.hash_28, undefined, t113149, uint32_t(4)); });
}
// field 46384
Value w8243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51968 = c[0]; Value s2_51969 = c[1]; Value t_51970 = c[2]; Value o_51971 = c[3]; Value F6_51972 = c[4]; 
Value n1_51973 = ({ const Value t115420[] = {get(self, NM(296), SITE(77737)), Value(111.0), Value(({ double t115421 = (num(t_51970) * 0.31); (t115421 + (num(s2_51969) / 61000.0)); }))}; call(G.noise_29, undefined, t115420, uint32_t(3)); }); Value n22_51974 = ({ const Value t115422[] = {get(self, NM(296), SITE(77738)), Value(112.0), Value(({ double t115423 = (num(t_51970) * 0.23); (t115423 - (num(s2_51969) / 83000.0)); }))}; call(G.noise_29, undefined, t115422, uint32_t(3)); }); Value n3_51975 = ({ const Value t115424[] = {get(self, NM(296), SITE(77739)), Value(113.0), Value(({ double t115425 = (num(t_51970) * 0.37); (t115425 + (num(s2_51969) / 47000.0)); }))}; call(G.noise_29, undefined, t115424, uint32_t(3)); });
if (equal(name_51968, TX(6431))) {
{
(void)({ const Value t115426 = get(o_51971, NM(333), SITE(77740)); set(F6_51972, NM(333), t115426, SITE(77741)); t115426; });
(void)({ const Value t115427 = get(o_51971, NM(808), SITE(77742)); set(F6_51972, NM(293), t115427, SITE(77743)); t115427; });
(void)({ const Value t115428 = get(o_51971, NM(480), SITE(77744)); set(F6_51972, NM(480), t115428, SITE(77745)); t115428; });
(void)({ const Value t115429 = get(o_51971, NM(294), SITE(77746)); set(F6_51972, NM(294), t115429, SITE(77747)); t115429; });
(void)({ const Value t115430 = get(o_51971, NM(430), SITE(77748)); set(F6_51972, NM(398), t115430, SITE(77749)); t115430; });
(void)({ const Value t115431 = get(o_51971, NM(121), SITE(77750)); set(F6_51972, NM(121), t115431, SITE(77751)); t115431; });
(void)({ const double t115436 = ({ const double t115435 = ({ const double t115434 = ({ const double t115433 = ({ const double t115432 = 0.0; set(F6_51972, NM(565), Value(t115432), SITE(77752)); t115432; }); set(F6_51972, NM(1315), Value(t115433), SITE(77753)); t115433; }); set(F6_51972, NM(2681), Value(t115434), SITE(77754)); t115434; }); set(F6_51972, NM(337), Value(t115435), SITE(77755)); t115435; }); set(F6_51972, NM(1268), Value(t115436), SITE(77756)); t115436; });
(void)({ const Value t115438 = ({ const Value t115437[] = {Value(((num(get(o_51971, NM(430), SITE(77757))) - 4.0) / 9.0))}; call(G.clamp_24, undefined, t115437, uint32_t(1)); }); set(F6_51972, NM(1269), t115438, SITE(77758)); t115438; });
(void)({ const double t115439 = ((less(get(o_51971, NM(808), SITE(77760)), Value(0.75), 1) && less(get(o_51971, NM(294), SITE(77761)), Value(7.0), 1)) ? (0.67 * (num(get(o_51971, NM(808), SITE(77759))) - 0.55)) : 0.0); set(F6_51972, NM(1178), Value(t115439), SITE(77762)); t115439; });
double h4_51978 = Jmod(num(t_51970), 24.0); double early2_51979 = ({ Value t115442 = ({ const Value t115440[] = {Value(h4_51978), Value(2.5), Value(5.0)}; call(G.ease_27, undefined, t115440, uint32_t(3)); }); (num(t115442) * (1.0 - num(({ const Value t115441[] = {Value(h4_51978), Value(8.2), Value(10.5)}; call(G.ease_27, undefined, t115441, uint32_t(3)); })))); });
(void)({ const double t115456 = (((early2_51979 > 0.0) && less(get(o_51971, NM(808), SITE(77771)), Value(0.1), 0)) ? ({ double t115455 = ({ double t115453 = ({ double t115450 = ((truthy(({ Value t115444; t115444 = ({ const Value t115446 = ({ const Value t115445 = get(get(self, NM(287), SITE(77763)), NM(507), SITE(77764)); if (t115445.none()) goto L115443; element(t115445, get(o_51971, NM(491), SITE(77765))); }); if (t115446.none()) goto L115443; get(t115446, NM(594), SITE(77766)); }); L115443: t115444; })) ? 0.0 : 0.8) * early2_51979); (t115450 * num(({ const Value t115447[] = {({ const Value t115448[] = {get(self, NM(296), SITE(77767)), Value(91.0), Value(({ double t115449 = (num(s2_51969) / 7000.0); (t115449 + (std::floor((num(t_51970) / 24.0)) * 3.7)); }))}; call(G.noise_29, undefined, t115448, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_27, undefined, t115447, uint32_t(3)); }))); }); (t115453 * (1.0 - num(({ const Value t115451[] = {({ const Value t115452 = get(o_51971, NM(736), SITE(77768)); !t115452.none() ? t115452 : get(o_51971, NM(430), SITE(77769)); }), Value(3.5), Value(6.0)}; call(G.ease_27, undefined, t115451, uint32_t(3)); })))); }); (t115455 * (1.0 - num(({ const Value t115454[] = {get(o_51971, NM(333), SITE(77770)), Value(0.5), Value(0.9)}; call(G.ease_27, undefined, t115454, uint32_t(3)); })))); }) : 0.0); set(F6_51972, NM(1162), Value(t115456), SITE(77772)); t115456; });
Value c2_51980 = get(o_51971, NM(333), SITE(77773)); Value w_51981 = get(o_51971, NM(808), SITE(77774));
(void)({ const Value t115460 = ({ const Value t115457[] = {Value(({ double t115459 = ({ double t115458 = ((num(c2_51980) * 1.25) - 0.3); (t115458 + (0.2 * num(n1_51973))); }); (t115459 + (0.5 * num(w_51981))); }))}; call(G.clamp_24, undefined, t115457, uint32_t(1)); }); set(F6_51972, NM(1266), t115460, SITE(77775)); t115460; });
(void)({ const Value t115465 = ({ const Value t115461[] = {Value(({ double t115464 = (num(c2_51980) * 0.8); (t115464 + ({ double t115463 = (0.25 * num(n22_51974)); (t115463 * num(({ const Value t115462[] = {c2_51980, Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t115462, uint32_t(3)); }))); })); }))}; call(G.clamp_24, undefined, t115461, uint32_t(1)); }); set(F6_51972, NM(1267), t115465, SITE(77776)); t115465; });
(void)({ const Value t115468 = ({ const Value t115466[] = {Value(({ double t115467 = (0.42 + (0.75 * num(n3_51975))); (t115467 * (1.0 - (0.8 * num(w_51981)))); }))}; call(G.clamp_24, undefined, t115466, uint32_t(1)); }); set(F6_51972, NM(332), t115468, SITE(77777)); t115468; });
(void)({ const Value t115474 = ({ const Value t115469[] = {Value(({ double t115473 = ({ double t115470 = (1.12 - (0.95 * num(c2_51980))); (t115470 - (0.3 * num(w_51981))); }); (t115473 + ({ double t115472 = (0.3 * num(n22_51974)); (t115472 * num(({ const Value t115471[] = {c2_51980, Value(0.1), Value(0.4)}; call(G.ease_27, undefined, t115471, uint32_t(3)); }))); })); }))}; call(G.clamp_24, undefined, t115469, uint32_t(1)); }); set(F6_51972, NM(581), t115474, SITE(77778)); t115474; });
(void)({ const Value t115480 = ({ const Value t115475[] = {Value(({ double t115479 = ({ double t115476 = (1.05 - (0.8 * num(c2_51980))); (t115476 - (0.35 * num(w_51981))); }); (t115479 + ({ double t115478 = (0.55 * num(n1_51973)); (t115478 * num(({ const Value t115477[] = {c2_51980, Value(0.15), Value(0.5)}; call(G.ease_27, undefined, t115477, uint32_t(3)); }))); })); }))}; call(G.clamp_24, undefined, t115475, uint32_t(1)); }); set(F6_51972, NM(425), t115480, SITE(77779)); t115480; });
return F6_51972;
}
}
if (equal(name_51968, TX(6430))) {
{
Value q2_51982 = get(self, NM(2674), SITE(77780)); Value w_51983 = get(q2_51982, NM(293), SITE(77781)); double c2_51984 = ({ Value t115482 = get(q2_51982, NM(825), SITE(77782)); double t115483 = (0.92 * num(({ const Value t115481[] = {w_51983, Value(0.0), Value(0.22)}; call(G.ease_27, undefined, t115481, uint32_t(3)); }))); Jmax(Jmax(num(t115482), t115483), (0.5 * num(get(q2_51982, NM(1195), SITE(77783))))); });
(void)({ const double t115484 = c2_51984; set(F6_51972, NM(333), Value(t115484), SITE(77784)); t115484; });
(void)({ const Value t115485 = w_51983; set(F6_51972, NM(293), t115485, SITE(77785)); t115485; });
(void)({ const double t115486 = (0.12 * c2_51984); set(F6_51972, NM(480), Value(t115486), SITE(77786)); t115486; });
(void)({ const Value t115487 = get(o_51971, NM(294), SITE(77787)); set(F6_51972, NM(294), t115487, SITE(77788)); t115487; });
(void)({ const double t115488 = (30.0 * Jpow(num(get(q2_51982, NM(398), SITE(77789))), 1.4)); set(F6_51972, NM(398), Value(t115488), SITE(77790)); t115488; });
(void)({ const double t115491 = ({ double t115490 = (258.0 + (34.0 * num(({ const Value t115489[] = {get(self, NM(296), SITE(77791)), Value(92.0), Value((num(get(self, NM(90), SITE(77792))) / 420.0))}; call(G.noise_29, undefined, t115489, uint32_t(3)); })))); (t115490 * G.RAD5_1282); }); set(F6_51972, NM(121), Value(t115491), SITE(77793)); t115491; });
(void)({ const double t115495 = ({ const double t115494 = ({ const double t115493 = ({ const double t115492 = 0.0; set(F6_51972, NM(1315), Value(t115492), SITE(77794)); t115492; }); set(F6_51972, NM(2681), Value(t115493), SITE(77795)); t115493; }); set(F6_51972, NM(337), Value(t115494), SITE(77796)); t115494; }); set(F6_51972, NM(1268), Value(t115495), SITE(77797)); t115495; });
(void)({ const double t115499 = ({ Value t115498 = ({ const Value t115496[] = {get(F6_51972, NM(398), SITE(77798)), Value(25.0), Value(34.0)}; call(G.ease_27, undefined, t115496, uint32_t(3)); }); (num(t115498) * num(({ const Value t115497[] = {w_51983, Value(0.5), Value(0.9)}; call(G.ease_27, undefined, t115497, uint32_t(3)); }))); }); set(F6_51972, NM(565), Value(t115499), SITE(77799)); t115499; });
(void)({ const Value t115501 = ({ const Value t115500[] = {Value(((num(get(F6_51972, NM(398), SITE(77800))) - 4.0) / 14.0))}; call(G.clamp_24, undefined, t115500, uint32_t(1)); }); set(F6_51972, NM(1269), t115501, SITE(77801)); t115501; });
(void)({ const Value t115502 = get(q2_51982, NM(1195), SITE(77802)); set(F6_51972, NM(1178), t115502, SITE(77803)); t115502; });
(void)({ const double t115503 = (0.95 * Jpow(num(get(q2_51982, NM(1162), SITE(77804))), 1.7)); set(F6_51972, NM(1162), Value(t115503), SITE(77805)); t115503; });
(void)({ const Value t115505 = ({ const Value t115504[] = {Value((((c2_51984 * 1.25) - 0.3) + (0.5 * num(w_51983))))}; call(G.clamp_24, undefined, t115504, uint32_t(1)); }); set(F6_51972, NM(1266), t115505, SITE(77806)); t115505; });
(void)({ const Value t115507 = ({ const Value t115506[] = {Value((c2_51984 * 0.8))}; call(G.clamp_24, undefined, t115506, uint32_t(1)); }); set(F6_51972, NM(1267), t115507, SITE(77807)); t115507; });
(void)({ const Value t115510 = ({ const Value t115508[] = {Value(({ double t115509 = (0.42 + (0.4 * num(n3_51975))); (t115509 * (1.0 - (0.8 * num(w_51983)))); }))}; call(G.clamp_24, undefined, t115508, uint32_t(1)); }); set(F6_51972, NM(332), t115510, SITE(77808)); t115510; });
(void)({ const Value t115512 = ({ const Value t115511[] = {Value(((1.12 - (0.95 * c2_51984)) - (0.3 * num(w_51983))))}; call(G.clamp_24, undefined, t115511, uint32_t(1)); }); set(F6_51972, NM(581), t115512, SITE(77809)); t115512; });
(void)({ const Value t115514 = ({ const Value t115513[] = {Value(((1.05 - (0.8 * c2_51984)) - (0.35 * num(w_51983))))}; call(G.clamp_24, undefined, t115513, uint32_t(1)); }); set(F6_51972, NM(425), t115514, SITE(77810)); t115514; });
return F6_51972;
}
}
Value p_51976 = (equal(name_51968, TX(6432)) ? ({ const Value t115515 = get(self, NM(766), SITE(77811)); truthy(t115515) ? t115515 : get(G.P9_1289, NM(2696), SITE(77812)); }) : element(G.P9_1289, name_51968));
for (Walk t115516(G.KEYS_1292); t115516.next();) { Value k_51985 = t115516.now();
(void)({ const Value t115518 = ({ const Value t115517 = element(p_51976, k_51985); truthy(t115517) ? t115517 : Value(0.0); }); put(F6_51972, k_51985, t115518); t115518; });
}
{
Value l_51986 = (equal(name_51968, TX(6432)) ? null : element(G.LAYERS_1290, name_51968));
if (truthy(l_51986)) {
{
(void)({ const Value t115519 = element(l_51986, 0.0); set(F6_51972, NM(1266), t115519, SITE(77813)); t115519; });
(void)({ const Value t115522 = ({ const Value t115520[] = {Value(({ Value t115521 = element(l_51986, 1.0); (num(t115521) * (1.0 + (0.3 * num(n22_51974)))); }))}; call(G.clamp_24, undefined, t115520, uint32_t(1)); }); set(F6_51972, NM(1267), t115522, SITE(77814)); t115522; });
(void)({ const Value t115525 = ({ const Value t115523[] = {Value(({ Value t115524 = element(l_51986, 2.0); (num(t115524) * (1.0 + (1.1 * num(n3_51975)))); }))}; call(G.clamp_24, undefined, t115523, uint32_t(1)); }); set(F6_51972, NM(332), t115525, SITE(77815)); t115525; });
(void)({ const Value t115529 = ({ const Value t115526[] = {({ Value t115528 = element(l_51986, 3.0); add(t115528, Value(({ double t115527 = (0.22 * num(n22_51974)); (t115527 * num(element(l_51986, 1.0))); }))); })}; call(G.clamp_24, undefined, t115526, uint32_t(1)); }); set(F6_51972, NM(581), t115529, SITE(77816)); t115529; });
(void)({ const Value t115534 = ({ const Value t115530[] = {({ Value t115533 = element(l_51986, 4.0); add(t115533, Value(({ double t115532 = ({ double t115531 = (0.4 * num(n1_51973)); (t115531 * Jmin(1.0, (3.0 * num(element(l_51986, 4.0))))); }); (t115532 * (less(element(l_51986, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp_24, undefined, t115530, uint32_t(1)); }); set(F6_51972, NM(425), t115534, SITE(77817)); t115534; });
}
} else {
if (equal(({ Value t115536 = ({ Value t115535 = get(F6_51972, NM(1266), SITE(77818)); add(t115535, get(F6_51972, NM(1267), SITE(77819))); }); add(t115536, get(F6_51972, NM(332), SITE(77820))); }), Value(0.0))) {
{
(void)({ const Value t115537 = get(F6_51972, NM(333), SITE(77821)); set(F6_51972, NM(1266), t115537, SITE(77822)); t115537; });
}
}
}
}
(void)({ const Value t115539 = ({ const Value t115538 = get(p_51976, NM(480), SITE(77823)); !t115538.none() ? t115538 : Value((0.12 * num(get(F6_51972, NM(333), SITE(77824))))); }); set(F6_51972, NM(480), t115539, SITE(77825)); t115539; });
Value T4_51977 = (equal(name_51968, TX(6432)) ? ({ Value t115542 = get(p_51976, NM(294), SITE(77826)); add(t115542, Value((0.0065 * ({ Value t115541 = ({ const Value t115540 = get(p_51976, NM(1270), SITE(77827)); !t115540.none() ? t115540 : Value(500.0); }); (num(t115541) - num(get(o_51971, NM(481), SITE(77828)))); })))); }) : get(o_51971, NM(294), SITE(77829)));
if (!equal(name_51968, TX(6432))) {
{
if ((({ Value t115543 = get(p_51976, NM(883), SITE(77830)); !equal(t115543, ({ 0.0; undefined; })); }) && ({ Value t115544 = T4_51977; less(t115544, get(p_51976, NM(883), SITE(77831)), 1); }))) {
(void)(T4_51977 = Value(({ Value t115546 = get(p_51976, NM(883), SITE(77832)); Jmax(num(t115546), ({ Value t115545 = T4_51977; (num(t115545) - num(get(p_51976, NM(890), SITE(77833)))); })); })));
}
if ((({ Value t115547 = get(p_51976, NM(1735), SITE(77834)); !equal(t115547, ({ 0.0; undefined; })); }) && ({ Value t115548 = T4_51977; less(t115548, get(p_51976, NM(1735), SITE(77835)), 0); }))) {
(void)(T4_51977 = Value(({ Value t115550 = get(p_51976, NM(1735), SITE(77836)); Jmin(num(t115550), num(({ Value t115549 = T4_51977; add(t115549, get(p_51976, NM(123), SITE(77837))); }))); })));
}
if ((({ Value t115551 = get(p_51976, NM(2502), SITE(77838)); !equal(t115551, ({ 0.0; undefined; })); }) && ({ Value t115552 = T4_51977; less(t115552, get(p_51976, NM(2502), SITE(77839)), 0); }))) {
(void)(T4_51977 = Value(({ Value t115553 = get(p_51976, NM(2502), SITE(77840)); Jmin(num(t115553), num(add(T4_51977, Value(10.0)))); })));
}
}
}
(void)({ const Value t115554 = T4_51977; set(F6_51972, NM(294), t115554, SITE(77841)); t115554; });
(void)({ const Value t115558 = ({ const Value t115557 = get(p_51976, NM(121), SITE(77842)); !t115557.none() ? t115557 : Value(({ double t115556 = (258.0 + (34.0 * num(({ const Value t115555[] = {get(self, NM(296), SITE(77843)), Value(92.0), Value((num(get(self, NM(90), SITE(77844))) / 420.0))}; call(G.noise_29, undefined, t115555, uint32_t(3)); })))); (t115556 * G.RAD5_1282); })); }); set(F6_51972, NM(121), t115558, SITE(77845)); t115558; });
if (truthy(get(p_51976, NM(1555), SITE(77846)))) {
{
Value q2_51987 = ({ const Value t115559[] = {Value(({ double t115563 = (num(({ const Value t115560[] = {get(self, NM(296), SITE(77847)), Value(93.0), Value(({ Value t115561 = add(s2_51969, Value((num(get(self, NM(90), SITE(77848))) * 9.0))); (num(t115561) / num(get(p_51976, NM(1555), SITE(77849)))); }))}; call(G.noise_29, undefined, t115560, uint32_t(3)); })) * 0.8); (t115563 + (num(({ const Value t115562[] = {get(self, NM(296), SITE(77850)), Value(94.0), Value((num(s2_51969) / (num(get(p_51976, NM(1555), SITE(77851))) * 0.3)))}; call(G.noise_29, undefined, t115562, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_27, undefined, t115559, uint32_t(3)); });
(void)({ const Value t115564 = F6_51972; const Value t115566 = get(t115564, NM(293), SITE(77852)); const double t115567 = (num(t115566) * (0.12 + (0.88 * num(q2_51987)))); set(t115564, NM(293), Value(t115567), SITE(77853)); t115567; });
(void)({ const Value t115568 = F6_51972; const Value t115570 = get(t115568, NM(1268), SITE(77854)); const double t115571 = (num(t115570) * num((less(q2_51987, Value(0.6), 1) ? Value(1.0) : ({ const Value t115572[] = {q2_51987, Value(0.3), Value(0.6)}; call(G.ease_27, undefined, t115572, uint32_t(3)); })))); set(t115568, NM(1268), Value(t115571), SITE(77855)); t115571; });
}
}
if (truthy(get(F6_51972, NM(1162), SITE(77856)))) {
(void)({ const Value t115573 = F6_51972; const Value t115575 = get(t115573, NM(1162), SITE(77857)); const double t115576 = (num(t115575) * num(({ const Value t115577[] = {Value(({ double t115580 = (0.78 + (0.34 * num(({ const Value t115578[] = {get(self, NM(296), SITE(77858)), Value(95.0), Value((num(s2_51969) / 900.0))}; call(G.noise_29, undefined, t115578, uint32_t(3)); })))); (t115580 + (0.3 * num(({ const Value t115579[] = {get(self, NM(296), SITE(77859)), Value(96.0), Value((num(s2_51969) / 260.0))}; call(G.noise_29, undefined, t115579, uint32_t(3)); })))); }))}; call(G.clamp_24, undefined, t115577, uint32_t(1)); }))); set(t115573, NM(1162), Value(t115576), SITE(77860)); t115576; });
}
if (equal(name_51968, TX(6435))) {
{
Value e_51988 = get(self, NM(781), SITE(77861));
(void)({ const Value t115581 = F6_51972; const Value t115583 = get(t115581, NM(398), SITE(77862)); const double t115584 = (num(t115583) * num(({ const Value t115585[] = {Value(1.0), Value(0.07), e_51988}; call(G.mix_25, undefined, t115585, uint32_t(3)); }))); set(t115581, NM(398), Value(t115584), SITE(77863)); t115584; });
(void)({ const Value t115586 = F6_51972; const Value t115588 = get(t115586, NM(293), SITE(77864)); const double t115589 = (num(t115588) * (1.0 - num(e_51988))); set(t115586, NM(293), Value(t115589), SITE(77865)); t115589; });
(void)({ const Value t115591 = ({ const Value t115590[] = {Value(1.0), Value(0.32), e_51988}; call(G.mix_25, undefined, t115590, uint32_t(3)); }); set(F6_51972, NM(333), t115591, SITE(77866)); t115591; });
(void)({ const Value t115593 = ({ const Value t115592[] = {get(F6_51972, NM(1266), SITE(77867)), Value(0.2), e_51988}; call(G.mix_25, undefined, t115592, uint32_t(3)); }); set(F6_51972, NM(1266), t115593, SITE(77868)); t115593; });
(void)({ const Value t115595 = ({ const Value t115594[] = {get(F6_51972, NM(1267), SITE(77869)), Value(0.2), e_51988}; call(G.mix_25, undefined, t115594, uint32_t(3)); }); set(F6_51972, NM(1267), t115595, SITE(77870)); t115595; });
(void)({ const Value t115597 = ({ const Value t115596[] = {get(F6_51972, NM(332), SITE(77871)), Value(0.5), e_51988}; call(G.mix_25, undefined, t115596, uint32_t(3)); }); set(F6_51972, NM(332), t115597, SITE(77872)); t115597; });
(void)({ const Value t115599 = ({ const Value t115598[] = {get(F6_51972, NM(581), SITE(77873)), Value(0.8), e_51988}; call(G.mix_25, undefined, t115598, uint32_t(3)); }); set(F6_51972, NM(581), t115599, SITE(77874)); t115599; });
(void)({ const Value t115601 = ({ const Value t115600[] = {get(F6_51972, NM(425), SITE(77875)), Value(0.1), e_51988}; call(G.mix_25, undefined, t115600, uint32_t(3)); }); set(F6_51972, NM(425), t115601, SITE(77876)); t115601; });
(void)({ const Value t115602 = F6_51972; const Value t115604 = get(t115602, NM(1269), SITE(77877)); const double t115605 = (num(t115604) * (1.0 - num(e_51988))); set(t115602, NM(1269), Value(t115605), SITE(77878)); t115605; });
if (({ Value t115606 = get(self, NM(1151), SITE(77879)); less(t115606, Value((G.EYE3_1304 + 100.0)), 1); })) {
(void)({ const Value t115607 = F6_51972; const Value t115609 = get(t115607, NM(121), SITE(77880)); const Value t115610 = add(t115609, Value(M_PI)); set(t115607, NM(121), t115610, SITE(77881)); t115610; });
}
}
}
return F6_51972;
}
// front 48394
Value w8398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53057 = c[0]; Value A3_53058 = c[1]; 
(void)({ const Value t118506 = self; ({ const Value t118507[] = {K_53057}; invoke(t118506, NM(494), SITE(80336), t118507, uint32_t(1)); }); });
if (((({ Value t118508 = get(get(K_53057, NM(310), SITE(80337)), NM(9), SITE(80338)); !equal(t118508, ({ 0.0; undefined; })); }) && !truthy(get(get(K_53057, NM(309), SITE(80339)), NM(569), SITE(80340)))) && less(get(get(K_53057, NM(309), SITE(80341)), NM(293), SITE(80342)), Value(0.03), 1))) {
{
Value g_53080 = ({ const Value t118509 = self; ({ const Value t118510[] = {made(SHAPE(1429), {Value(true), get(get(K_53057, NM(310), SITE(80343)), NM(9), SITE(80344))})}; invoke(t118509, NM(392), SITE(80345), t118510, uint32_t(1)); }); });
if (truthy(({ Value t118512; t118512 = ({ const Value t118513 = g_53080; if (t118513.none()) goto L118511; get(t118513, NM(32), SITE(80346)); }); L118511: t118512; }))) {
{
const Value t118514 = K_53057; needObject(t118514); Value c3_53081 = get(t118514, NM(127), SITE(80347)); Value H5_53082 = get(get(self, NM(32), SITE(80348)), NM(481), SITE(80349));
(void)({ const Value t118515 = c3_53081; invoke(t118515, NM(54), SITE(80350), nullptr, uint32_t(0)); });
(void)({ const Value t118516 = c3_53081; ({ const Value t118517[] = {get(A3_53058, NM(1110), SITE(80351)), get(A3_53058, NM(1383), SITE(80352))}; invoke(t118516, NM(120), SITE(80353), t118517, uint32_t(2)); }); });
(void)({ const Value t118518 = c3_53081; ({ const Value t118519[] = {Value((-std::atan((({ Value t118522 = ({ const Value t118520[] = {add(get(K_53057, NM(824), SITE(80354)), Value(1.3))}; call(H5_53082, undefined, t118520, uint32_t(1)); }); (num(t118522) - num(({ const Value t118521[] = {Value((num(get(K_53057, NM(824), SITE(80355))) - 1.3))}; call(H5_53082, undefined, t118521, uint32_t(1)); }))); }) / 2.6))))}; invoke(t118518, NM(124), SITE(80356), t118519, uint32_t(1)); }); });
(void)({ const Value t118523 = get(self, NM(1019), SITE(80357)); ({ const Value t118524[] = {K_53057, get(g_53080, NM(32), SITE(80358)), get(A3_53058, NM(824), SITE(80359)), Value((0.5 + (0.5 * std::sin(({ Value t118527 = ({ const Value t118525 = get(self, NM(1019), SITE(80360)); ({ const Value t118526[] = {get(K_53057, NM(309), SITE(80361))}; invoke(t118525, NM(797), SITE(80362), t118526, uint32_t(1)); }); }); (num(t118527) * G.TAU28_1319); }))))), ({ const Value t118528[] = {get(get(K_53057, NM(309), SITE(80363)), NM(293), SITE(80364)), Value(0.03), Value(0.1)}; call(G.ease_27, undefined, t118528, uint32_t(3)); })}; invoke(t118523, NM(2722), SITE(80365), t118524, uint32_t(5)); }); });
(void)({ const Value t118529 = c3_53081; invoke(t118529, NM(61), SITE(80366), nullptr, uint32_t(0)); });
}
}
}
}
const Value t118530 = K_53057; needObject(t118530); Value c2_53059 = get(t118530, NM(127), SITE(80367)); Value box10_53060 = get(t118530, NM(259), SITE(80368)); Value t118531 = get(t118530, NM(32), SITE(80369)); if (t118531.undef()) t118531 = get(box10_53060, NM(32), SITE(80370)); Value w_53061 = t118531; Value right_53062 = get(t118530, NM(422), SITE(80371)); Value css11_53063 = get(t118530, NM(359), SITE(80372)); Value mixc12_53064 = get(t118530, NM(360), SITE(80373)); Value L2_53065 = get(t118530, NM(97), SITE(80374)); Value here3_53066 = get(t118530, NM(309), SITE(80375)); Value f3_53067 = get(t118530, NM(101), SITE(80376)); Value dz_53068 = get(t118530, NM(409), SITE(80377)); Value time_53069 = get(t118530, NM(90), SITE(80378)); Value WHITE30_53070 = get(t118530, NM(1001), SITE(80379)); Value LAMP6_53071 = get(t118530, NM(1301), SITE(80380)); Value PX_53072 = get(t118530, NM(419), SITE(80381)); Value PY_53073 = get(t118530, NM(420), SITE(80382)); Value world_53074 = get(t118530, NM(308), SITE(80383)); Value bot_53075 = get(t118530, NM(417), SITE(80384)); Value yh_53076 = get(t118530, NM(705), SITE(80385)); Value h4_53077 = get(box10_53060, NM(103), SITE(80386)); Value W__53078 = get(box10_53060, NM(32), SITE(80387));
(void)({ w_53061; undefined; });
(void)({ const Value t118532 = self; ({ const Value t118533[] = {K_53057, A3_53058}; invoke(t118532, NM(2733), SITE(80388), t118533, uint32_t(2)); }); });
Value V3_53079 = get(here3_53066, NM(331), SITE(80389));
if ((less(V3_53079, Value(1500.0), 0) && !truthy(get(here3_53066, NM(569), SITE(80390))))) {
{
Value k_53083 = ({ const Value t118534[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_53079)))))}; call(G.clamp_24, undefined, t118534, uint32_t(1)); }); Value col_53084 = get(L2_53065, NM(399), SITE(80391));
Value g_53085 = ({ const Value t118535 = c2_53059; ({ const Value t118536[] = {get(box10_53060, NM(0), SITE(80392)), Value(0.0), right_53062, Value(0.0)}; invoke(t118535, NM(66), SITE(80393), t118536, uint32_t(4)); }); });
Value near11_53086 = ({ const Value t118537[] = {Value((({ Value t118538 = get(A3_53058, NM(1110), SITE(80394)); (num(t118538) - num(get(box10_53060, NM(0), SITE(80395)))); }) / num(W__53078))), Value(0.1), Value(0.9)}; call(G.clamp_24, undefined, t118537, uint32_t(3)); });
(void)({ const Value t118539 = g_53085; ({ const Value t118540[] = {Value(0.0), ({ const Value t118541[] = {col_53084, Value((0.62 * num(k_53083)))}; call(css11_53063, undefined, t118541, uint32_t(2)); })}; invoke(t118539, NM(68), SITE(80396), t118540, uint32_t(2)); }); });
(void)({ const Value t118542 = g_53085; ({ const Value t118543[] = {Value(Jmax(0.0, (num(near11_53086) - 0.22))), ({ const Value t118544[] = {col_53084, Value((0.3 * num(k_53083)))}; call(css11_53063, undefined, t118544, uint32_t(2)); })}; invoke(t118542, NM(68), SITE(80397), t118543, uint32_t(2)); }); });
(void)({ const Value t118545 = g_53085; ({ const Value t118546[] = {near11_53086, ({ const Value t118547[] = {col_53084, Value((0.16 * num(k_53083)))}; call(css11_53063, undefined, t118547, uint32_t(2)); })}; invoke(t118545, NM(68), SITE(80398), t118546, uint32_t(2)); }); });
(void)({ const Value t118548 = g_53085; ({ const Value t118549[] = {Value(Jmin(1.0, num(add(near11_53086, Value(0.28))))), ({ const Value t118550[] = {col_53084, Value((0.36 * num(k_53083)))}; call(css11_53063, undefined, t118550, uint32_t(2)); })}; invoke(t118548, NM(68), SITE(80399), t118549, uint32_t(2)); }); });
(void)({ const Value t118551 = g_53085; ({ const Value t118552[] = {Value(1.0), ({ const Value t118553[] = {col_53084, Value((0.74 * num(k_53083)))}; call(css11_53063, undefined, t118553, uint32_t(2)); })}; invoke(t118551, NM(68), SITE(80400), t118552, uint32_t(2)); }); });
(void)({ const Value t118554 = g_53085; set(c2_53059, NM(49), t118554, SITE(80401)); t118554; });
(void)({ const Value t118555 = c2_53059; ({ const Value t118556[] = {get(box10_53060, NM(0), SITE(80402)), get(box10_53060, NM(33), SITE(80403)), W__53078, h4_53077}; invoke(t118555, NM(73), SITE(80404), t118556, uint32_t(4)); }); });
if (less(get(here3_53066, NM(179), SITE(80405)), Value(0.05), 1)) {
{
Value y_53087 = ({ const Value t118557 = get(K_53057, NM(417), SITE(80406)); !t118557.none() ? t118557 : add(get(box10_53060, NM(33), SITE(80407)), h4_53077); }); Value y02_53088 = ({ const Value t118558[] = {get(here3_53066, NM(481), SITE(80408)), Value(27.5)}; call(PY_53073, undefined, t118558, uint32_t(2)); });
(void)({ const Value t118562 = ({ const Value t118559[] = {({ const Value t118560 = L2_53065; ({ const Value t118561[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t118560, NM(393), SITE(80409), t118561, uint32_t(1)); }); }), Value((0.34 * num(get(here3_53066, NM(179), SITE(80410)))))}; call(css11_53063, undefined, t118559, uint32_t(2)); }); set(c2_53059, NM(49), t118562, SITE(80411)); t118562; });
(void)({ const Value t118563 = c2_53059; ({ const Value t118564[] = {get(box10_53060, NM(0), SITE(80412)), y02_53088, W__53078, Value(Jmax(0.0, (num(add(get(box10_53060, NM(33), SITE(80413)), h4_53077)) - num(y02_53088))))}; invoke(t118563, NM(73), SITE(80414), t118564, uint32_t(4)); }); });
(void)({ y_53087; undefined; });
}
}
if ((less(get(here3_53066, NM(1162), SITE(80415)), Value(0.2), 1) || less(get(here3_53066, NM(337), SITE(80416)), Value(0.1), 1))) {
{
Value lump_53089 = (less(get(here3_53066, NM(337), SITE(80419)), Value(0.1), 1) ? get(here3_53066, NM(337), SITE(80417)) : ({ const Value t118565[] = {get(here3_53066, NM(1162), SITE(80418)), Value(0.2), Value(0.8)}; call(G.ease_27, undefined, t118565, uint32_t(3)); })); Value col2_53090 = ({ const Value t118566[] = {get(L2_53065, NM(399), SITE(80420)), (less(get(here3_53066, NM(337), SITE(80422)), Value(0.1), 1) ? get(L2_53065, NM(38), SITE(80421)) : WHITE30_53070), Value((less(get(here3_53066, NM(337), SITE(80424)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L2_53065, NM(389), SITE(80423))))))}; call(mixc12_53064, undefined, t118566, uint32_t(3)); });
{ double i_53091 = 0.0;
for (; (i_53091 < 7.0); (i_53091 = (i_53091 + 1.0))) {
{
double G14_53092 = (80.0 + (50.0 * num(({ const Value t118568[] = {Value(26.0), Value(i_53091)}; call(G.hash_28, undefined, t118568, uint32_t(2)); })))); const Value t118573 = listOf(({ const Value t118569[] = {({ const Value t118570[] = {Value(22.0), Value(i_53091)}; call(G.hash_28, undefined, t118570, uint32_t(2)); }), Value(G14_53092), Value(({ Value t118572 = ({ Value t118571 = get(self, NM(283), SITE(80425)); add(t118571, Value((num(get(self, NM(1205), SITE(80426))) * 0.6))); }); (num(t118572) - (num(time_53069) * 0.4)); }))}; call(G.pass_1316, undefined, t118569, uint32_t(3)); })); Value d_53093 = element(t118573, 0.0); Value j_53094 = element(t118573, 1.0); double X_53095 = ((num(d_53093) - (G14_53092 / 2.0)) + 12.0); double z_53096 = (15.0 + (26.0 * num(({ const Value t118574[] = {Value(21.0), Value(i_53091), j_53094}; call(G.hash_28, undefined, t118574, uint32_t(3)); })))); double m3_53097 = (num(f3_53067) / num(add(Value(z_53096), dz_53068))); Value x_53098 = add(get(A3_53058, NM(1110), SITE(80427)), Value((X_53095 * m3_53097))); Value y_53099 = ({ const Value t118575[] = {({ Value t118577 = add(get(here3_53066, NM(481), SITE(80428)), Value(1.2)); add(t118577, Value((2.6 * num(({ const Value t118576[] = {Value(23.0), Value(i_53091), j_53094}; call(G.hash_28, undefined, t118576, uint32_t(3)); }))))); }), Value(z_53096)}; call(PY_53073, undefined, t118575, uint32_t(2)); });
(void)({ double t118580 = ((12.0 + (18.0 * num(({ const Value t118578[] = {Value(24.0), Value(i_53091), j_53094}; call(G.hash_28, undefined, t118578, uint32_t(3)); })))) * m3_53097); double t118581 = ((1.4 + (2.6 * num(({ const Value t118579[] = {Value(25.0), Value(i_53091), j_53094}; call(G.hash_28, undefined, t118579, uint32_t(3)); })))) * m3_53097); f1835(c2_53059, x_53098, y_53099, Value(t118580), Value(t118581), col2_53090, Value((0.3 * num(lump_53089)))); });
}
} }
}
}
if (truthy(({ const Value t118582 = get(A3_53058, NM(384), SITE(80429)); !truthy(t118582) ? t118582 : Value(!truthy(get(K_53057, NM(1445), SITE(80430)))); }))) {
{
Value x_53100 = ({ Value t118584 = get(A3_53058, NM(1110), SITE(80431)); add(t118584, Value(({ double t118583 = (num(get(A3_53058, NM(11), SITE(80432))) * 0.48); (t118583 * num(get(A3_53058, NM(824), SITE(80433)))); }))); }); double y_53101 = ({ Value t118585 = get(A3_53058, NM(1383), SITE(80434)); (num(t118585) - (0.7 * num(get(A3_53058, NM(824), SITE(80435))))); });
(void)({ Value t118587 = add(x_53100, Value((1.2 * num(get(A3_53058, NM(824), SITE(80436)))))); double t118588 = (3.4 * num(get(A3_53058, NM(824), SITE(80437)))); double t118589 = (1.8 * num(get(A3_53058, NM(824), SITE(80438)))); f1835(c2_53059, t118587, Value(y_53101), Value(t118588), Value(t118589), LAMP6_53071, Value(({ double t118586 = (0.5 * num(k_53083)); (t118586 * (0.35 + (0.65 * num(get(L2_53065, NM(79), SITE(80439)))))); }))); });
for (Walk t118590(get(A3_53058, NM(956), SITE(80440))); t118590.next();) { Value o_53102 = t118590.now();
if ((less(get(o_53102, NM(121), SITE(80441)), Value(0.0), 0) && !truthy(get(o_53102, NM(829), SITE(80442))))) {
{
Value z_53103 = ({ const Value t118591 = A3_53058; ({ const Value t118592[] = {o_53102}; invoke(t118591, NM(1379), SITE(80443), t118592, uint32_t(1)); }); }); double m3_53104 = (num(f3_53067) / num(add(z_53103, dz_53068)));
(void)({ Value t118599 = ({ const Value t118593[] = {Value(({ Value t118594 = get(o_53102, NM(283), SITE(80444)); (num(t118594) - (num(get(o_53102, NM(11), SITE(80445))) * 0.5)); })), z_53103}; call(PX_53072, undefined, t118593, uint32_t(2)); }); Value t118600 = ({ const Value t118595[] = {add(({ const Value t118596 = world_53074; ({ const Value t118597[] = {get(o_53102, NM(283), SITE(80446))}; invoke(t118596, NM(481), SITE(80447), t118597, uint32_t(1)); }); }), Value(0.7)), z_53103}; call(PY_53073, undefined, t118595, uint32_t(2)); }); f1835(c2_53059, t118599, t118600, Value((3.2 * m3_53104)), Value((2.0 * m3_53104)), LAMP6_53071, Value(({ double t118598 = (0.55 * num(k_53083)); (t118598 * (0.35 + (0.65 * num(get(L2_53065, NM(79), SITE(80448)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_53066, NM(569), SITE(80449)))) {
{
if (less(get(here3_53066, NM(293), SITE(80450)), Value(0.015), 1)) {
(void)({ const Value t118601 = self; ({ const Value t118602[] = {K_53057, A3_53058}; invoke(t118601, NM(2044), SITE(80451), t118602, uint32_t(2)); }); });
}
if (less(get(here3_53066, NM(1268), SITE(80452)), Value(0.03), 1)) {
(void)({ const Value t118603 = self; ({ const Value t118604[] = {K_53057, A3_53058}; invoke(t118603, NM(2734), SITE(80453), t118604, uint32_t(2)); }); });
}
if (less(get(here3_53066, NM(337), SITE(80454)), Value(0.06), 1)) {
(void)({ const Value t118605 = self; ({ const Value t118606[] = {K_53057}; invoke(t118605, NM(2735), SITE(80455), t118606, uint32_t(1)); }); });
}
(void)({ const Value t118607 = self; ({ const Value t118608[] = {K_53057, A3_53058}; invoke(t118607, NM(2736), SITE(80456), t118608, uint32_t(2)); }); });
}
}
return undefined;
}
// halfOf2 49267
Value w8452(const Call& c) { (void)c;     Value sky2_53565 = c[0]; 
return Value((-std::sin(num(get(get(sky2_53565, NM(388), SITE(80859)), NM(1568), SITE(80860))))));
}
// one 54466
Value w8559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_54118 = c[0]; 
Value c2_54119 = get(get(self, NM(868), SITE(81677)), NM(127), SITE(81678)); double z_54120 = 150.0; double n3_54121 = 8.0; double T4_54122 = ({ double t120447 = G.TREE_1472; (t120447 * num(get(q2_54118, NM(326), SITE(81679)))); }); double high4_54123 = 10.0; double k_54124 = 2.0; double m3_54125 = ((T4_54122 / k_54124) / high4_54123); Value hour_54126 = get(self, NM(292), SITE(81680));
(void)({ const double t120448 = 12.4; set(self, NM(292), Value(t120448), SITE(81681)); t120448; });
(void)({ const Value t120449 = c2_54119; ({ const Value t120450[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t120449, NM(1017), SITE(81682), t120450, uint32_t(6)); }); });
(void)({ const Value t120451 = c2_54119; ({ const Value t120452[] = {Value(0.0), Value(0.0), Value(G.TREE_1472), Value(G.TREE_1472)}; invoke(t120451, NM(1628), SITE(81683), t120452, uint32_t(4)); }); });
(void)({ const Value t120453 = c2_54119; invoke(t120453, NM(54), SITE(81684), nullptr, uint32_t(0)); });
(void)({ const Value t120454 = Value(function(w8560, "", 0, {}, 2)); set(c2_54119, NM(414), t120454, SITE(81685)); t120454; });
{ Finally fin_120455([&] {
(void)eraseName(c2_54119, NM(414));
(void)({ const Value t120456 = c2_54119; invoke(t120456, NM(61), SITE(81686), nullptr, uint32_t(0)); });
(void)({ const Value t120457 = hour_54126; set(self, NM(292), t120457, SITE(81687)); t120457; });
});
try {
(void)({ const Value t120459 = self; ({ const Value t120460[] = {c2_54119, Value(1200.0), Value(900.0), made(SHAPE(1445), {({ const Value t120461 = get(self, NM(6), SITE(81688)); !t120461.none() ? t120461 : Value(0.0); }), Value(((m3_54125 * z_54120) / 30.0)), Value(1.0)}), Value(function(w8561, "", 1, {c2_54119, Value(n3_54121), Value(z_54120), q2_54118, Value(high4_54123), Value(k_54124)}, 2))}; invoke(t120459, NM(2539), SITE(81689), t120460, uint32_t(5)); }); });
}
 catch (Thrown& t120458) { (void)t120458; Value e_54138 = t120458.v;
(void)({ const Value t120462 = global(NM(2151), SITE(81690)); ({ const Value t120463[] = {TX(394), get(q2_54118, NM(18), SITE(81691)), get(e_54138, NM(2311), SITE(81692))}; invoke(t120462, NM(58), SITE(81693), t120463, uint32_t(3)); }); });
} }
(void)({ const Value t120464 = get(self, NM(75), SITE(81694)); ({ const Value t120465[] = {get(self, NM(2351), SITE(81695)), get(c2_54119, NM(1468), SITE(81696)), Value(({ double t120466 = Jmod(num(get(q2_54118, NM(304), SITE(81697))), 8.0); (t120466 * G.TREE_1472); })), Value(({ double t120467 = double(i32(num(get(q2_54118, NM(304), SITE(81698)))) >> (u32(3.0) & 31)); (t120467 * G.TREE_1472); })), Value(false)}; invoke(t120464, NM(74), SITE(81699), t120465, uint32_t(5)); }); });
return undefined;
}
// buffalojam 57835
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value K_55803 = c[0]; Value q2_55804 = c[1]; Value T4_55805 = c[2]; 
double dir_55806 = (less(({ const Value t124369 = T4_55805; ({ const Value t124370[] = {Value(1.0)}; invoke(t124369, NM(313), SITE(84316), t124370, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_55807 = (Jmod(({ double t124373 = (num(get(K_55803, NM(90), SITE(84317))) * 0.7); (t124373 + (num(({ const Value t124371 = T4_55805; ({ const Value t124372[] = {Value(2.0)}; invoke(t124371, NM(313), SITE(84318), t124372, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_55808 = 6.0;
for (; (j_55808 >= 0.0); (j_55808 = (j_55808 - 1.0))) {
(void)({ const Value t124375 = K_55803; ({ const Value t124376[] = {TX(1117), ({ Value t124380 = get(q2_55804, NM(283), SITE(84319)); add(t124380, Value((dir_55806 * ({ double t124379 = (u_55807 - (j_55808 * 2.7)); (t124379 + (0.5 * num(({ const Value t124377 = T4_55805; ({ const Value t124378[] = {Value((5.0 + j_55808))}; invoke(t124377, NM(313), SITE(84320), t124378, uint32_t(1)); }); })))); })))); }), Value(({ Value t124381 = get(q2_55804, NM(298), SITE(84321)); (num(t124381) - (0.5 * Jmod(j_55808, 2.0))); })), made(SHAPE(1469), {Value(dir_55806), Value(((u_55807 * 1.7) + (j_55808 * 1.3))), ((Jmod(j_55808, 4.0) == 3.0) ? TX(6514) : TX(6515)), Value(({ double t124382 = (num(get(K_55803, NM(90), SITE(84322))) * 1.5); (t124382 + j_55808); })), TX(6505)})}; invoke(t124375, NM(923), SITE(84323), t124376, uint32_t(4)); }); });
} }
(void)({ const Value t124383[] = {K_55803, add(get(q2_55804, NM(283), SITE(84324)), Value((dir_55806 * (u_55807 - 21.0)))), get(q2_55804, NM(298), SITE(84325)), get(q2_55804, NM(302), SITE(84326)), made(SHAPE(1470), {Value((num(get(K_55803, NM(90), SITE(84327))) * 3.0)), Value(dir_55806), Value(0.7), TX(945)})}; call(G.farmer_1609, undefined, t124383, uint32_t(5)); });
return undefined;
}
// lookout 57927
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_55878 = c[0]; Value q2_55879 = c[1]; Value T4_55880 = c[2]; 
Value P14_55881 = ({ const Value t124553[] = {K_55878, get(T4_55880, NM(0), SITE(84473)), get(T4_55880, NM(33), SITE(84474)), get(T4_55880, NM(361), SITE(84475)), get(T4_55880, NM(365), SITE(84476))}; call(G.pen3_1566, undefined, t124553, uint32_t(5)); }); Value f3_55882 = get(T4_55880, NM(74), SITE(84477)); const Value t124554 = T4_55880; needObject(t124554); Value r_55883 = get(t124554, NM(313), SITE(84478)); Value l_55884 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t124555 = 0.9; set(get(K_55878, NM(127), SITE(84479)), NM(147), Value(t124555), SITE(84480)); t124555; });
{ double a2_55885 = (-7.0);
for (; (a2_55885 <= 7.0); (void)(a2_55885 = (a2_55885 + 2.0))) {
(void)({ const Value t124557 = l_55884; ({ const Value t124558[] = {listed({listed({Value(a2_55885), Value(0.0)}), listed({Value(a2_55885), Value(0.95)})})}; invoke(t124557, NM(5), SITE(84481), t124558, uint32_t(1)); }); });
} }
(void)({ const Value t124559 = K_55878; ({ const Value t124560[] = {Value((num(get(q2_55879, NM(283), SITE(84482))) - 5.0)), add(get(q2_55879, NM(298), SITE(84483)), Value(0.2)), ({ Obj* t124561 = object(3); copyInto(t124561, ({ const Value t124562 = K_55878; ({ const Value t124563[] = {add(get(q2_55879, NM(302), SITE(84484)), Value(1.0))}; invoke(t124562, NM(466), SITE(84485), t124563, uint32_t(1)); }); })); t124561->put(NM(94), TX(970)); t124561->put(NM(121), Value(1.0)); Value{t124561}; })}; invoke(t124559, NM(312), SITE(84486), t124560, uint32_t(3)); }); });
(void)({ const Value t124564 = K_55878; ({ const Value t124565[] = {Value((num(get(q2_55879, NM(283), SITE(84487))) - 5.8)), add(get(q2_55879, NM(298), SITE(84488)), Value(0.2)), ({ Obj* t124566 = object(3); copyInto(t124566, ({ const Value t124567 = K_55878; ({ const Value t124568[] = {add(get(q2_55879, NM(302), SITE(84489)), Value(2.0))}; invoke(t124567, NM(466), SITE(84490), t124568, uint32_t(1)); }); })); t124566->put(NM(94), TX(208)); t124566->put(NM(121), Value(1.0)); Value{t124566}; })}; invoke(t124564, NM(312), SITE(84491), t124565, uint32_t(3)); }); });
(void)({ const Value t124569 = P14_55881; ({ const Value t124570[] = {l_55884, ({ const Value t124571[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_55882, undefined, t124571, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_55880, NM(361), SITE(84492))))))}; invoke(t124569, NM(372), SITE(84493), t124570, uint32_t(3)); }); });
(void)({ const Value t124572 = K_55878; ({ const Value t124573[] = {Value((num(get(q2_55879, NM(283), SITE(84494))) - 3.0)), Value((num(get(q2_55879, NM(298), SITE(84495))) - 0.4)), ({ Obj* t124574 = object(3); copyInto(t124574, ({ const Value t124575 = K_55878; ({ const Value t124576[] = {get(q2_55879, NM(302), SITE(84496))}; invoke(t124575, NM(466), SITE(84497), t124576, uint32_t(1)); }); })); t124574->put(NM(10), TX(639)); t124574->put(NM(121), Value((-1.0))); Value{t124574}; })}; invoke(t124572, NM(312), SITE(84498), t124573, uint32_t(3)); }); });
{ double e_55886 = 0.0;
for (; (e_55886 < 3.0); (e_55886 = (e_55886 + 1.0))) {
(void)({ const Value t124578[] = {K_55878, ({ Value t124579 = add(get(q2_55879, NM(283), SITE(84499)), Value(1.0)); add(t124579, Value((e_55886 * 1.1))); }), Value((num(get(q2_55879, NM(298), SITE(84500))) - 0.6)), Value(({ double t124581 = double(i32((num(({ const Value t124580[] = {Value(3.0)}; call(r_55883, undefined, t124580, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t124581 + e_55886); }))}; call(G.scoot_1623, undefined, t124578, uint32_t(4)); });
} }
if (less(({ const Value t124582[] = {Value(1.0)}; call(r_55883, undefined, t124582, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t124583 = P14_55881; ({ const Value t124584[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t124585[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_55882, undefined, t124585, uint32_t(1)); })}; invoke(t124583, NM(259), SITE(84501), t124584, uint32_t(5)); }); });
(void)({ const Value t124586 = P14_55881; ({ const Value t124587[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_55880, NM(365), SITE(84502)), Value(1.2)}; invoke(t124586, NM(372), SITE(84503), t124587, uint32_t(3)); }); });
(void)({ const Value t124588 = P14_55881; ({ const Value t124589[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t124590[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_55882, undefined, t124590, uint32_t(1)); })}; invoke(t124588, NM(129), SITE(84504), t124589, uint32_t(2)); }); });
(void)({ const Value t124591 = K_55878; ({ const Value t124592[] = {add(get(q2_55879, NM(283), SITE(84505)), Value(7.2)), get(q2_55879, NM(298), SITE(84506)), ({ Obj* t124593 = object(3); copyInto(t124593, ({ const Value t124594 = K_55878; ({ const Value t124595[] = {add(get(q2_55879, NM(302), SITE(84507)), Value(5.0))}; invoke(t124594, NM(466), SITE(84508), t124595, uint32_t(1)); }); })); t124593->put(NM(94), TX(208)); t124593->put(NM(121), Value((-1.0))); Value{t124593}; })}; invoke(t124591, NM(312), SITE(84509), t124592, uint32_t(3)); }); });
}
}
return undefined;
}
// susuki 58453
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value d_56063 = c[0]; 
return ({ const Value t125053[] = {d_56063, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span3_1644, undefined, t125053, uint32_t(5)); });
}
// flank2 59308
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value K_56525 = c[0]; Value P14_56526 = c[1]; Value o_56527 = restArgs(c, 2); 
return ({ const Value t125879[] = {K_56525, P14_56526, Value(function(w8937, "", 2, {o_56527}, 2))}; call(G.under2_1390, undefined, t125879, uint32_t(3)); });
}
// crates 61612
Value w9106(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57321 = c[0]; Value w_57322 = c[1]; Value h4_57323 = c[2]; Value sd_57324 = c[3]; 
double W6_57325 = 6.1; double H5_57326 = 2.6;
{ double x_57327 = ((-num(w_57322)) / 2.0); double i_57328 = 0.0;
for (; ({ double t127201 = x_57327; (t127201 < ((num(w_57322) / 2.0) - W6_57325)); }); (void)(x_57327 = (x_57327 + (W6_57325 + 0.3))), (i_57328 = (i_57328 + 1.0))) {
{
double n3_57329 = (1.0 + std::floor(((num(({ const Value t127202[] = {sd_57324, Value(i_57328)}; call(G.hash_28, undefined, t127202, uint32_t(2)); })) * num(h4_57323)) / H5_57326)));
{ double j_57330 = 0.0;
for (; (j_57330 < n3_57329); (j_57330 = (j_57330 + 1.0))) {
{
Value q2_57331 = ({ Value t127205 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t127205, double(i32((num(({ const Value t127204[] = {sd_57324, Value(i_57328), Value(j_57330)}; call(G.hash_28, undefined, t127204, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t127206 = B8_57321; ({ const Value t127207[] = {Value(x_57327), Value((j_57330 * H5_57326)), Value(W6_57325), Value((H5_57326 - 0.1)), q2_57331}; invoke(t127206, NM(259), SITE(86028), t127207, uint32_t(5)); }); });
{ double e_57332 = 1.0;
for (; (e_57332 < 5.0); (e_57332 = (e_57332 + 1.0))) {
(void)({ const Value t127209 = B8_57321; ({ const Value t127210[] = {listed({listed({Value(({ double t127211 = x_57327; (t127211 + ((e_57332 * W6_57325) / 5.0)); })), Value(((j_57330 * H5_57326) + 0.3))}), listed({Value(({ double t127212 = x_57327; (t127212 + ((e_57332 * W6_57325) / 5.0)); })), Value((((j_57330 * H5_57326) + H5_57326) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t127209, NM(92), SITE(86029), t127210, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// a 62552
Value w9228(const Call& c) { (void)c;   const Value d_57857 = c.fn->held_()[0];  Value z_57860 = c[0]; 
return Value((({ Value t128412 = get(d_57857, NM(1036), SITE(86685)); (num(t128412) - f9227(z_57860, d_57857)); }) + 14.0));
}
// place4 64231
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value g_57997 = c[0]; Value t_57998 = c[1]; 
double q2_57999 = (num(t_57998) - num(get(g_57997, NM(89), SITE(86876))));
return listed({({ Value t128649 = get(g_57997, NM(300), SITE(86877)); add(t128649, Value((num(get(g_57997, NM(0), SITE(86878))) * q2_57999))); }), Value(Jmax(0.0, ({ double t128650 = (num(get(g_57997, NM(33), SITE(86879))) * q2_57999); (t128650 - (((G.G7_1906 / 2.0) * q2_57999) * q2_57999)); })))});
}
// function 66610
Value w9429(const Call& c) { (void)c;     Value s2_58892 = c[0]; 
return f2884(s2_58892, 0.8);
}
// hazard 66691
Value w9446(const Call& c) { (void)c;     Value B8_58931 = c[0]; Value x_58932 = c[1]; Value y_58933 = c[2]; Value w_58934 = c[3]; Value h4_58935 = c[4]; 
const Value t131241 = B8_58931; needObject(t131241); Value c2_58936 = get(t131241, NM(127), SITE(88456));
(void)({ const Value t131242 = c2_58936; invoke(t131242, NM(54), SITE(88457), nullptr, uint32_t(0)); });
(void)({ const Value t131243 = c2_58936; invoke(t131243, NM(148), SITE(88458), nullptr, uint32_t(0)); });
(void)({ const Value t131244 = c2_58936; ({ const Value t131245[] = {x_58932, y_58933, w_58934, h4_58935}; invoke(t131244, NM(391), SITE(88459), t131245, uint32_t(4)); }); });
(void)({ const Value t131246 = c2_58936; invoke(t131246, NM(414), SITE(88460), nullptr, uint32_t(0)); });
(void)({ const Value t131247 = B8_58931; ({ const Value t131248[] = {x_58932, y_58933, w_58934, h4_58935, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t131247, NM(259), SITE(88461), t131248, uint32_t(6)); }); });
{ double e_58937 = (num(x_58932) - num(h4_58935));
for (; ({ double t131251 = e_58937; less(Value(t131251), add(x_58932, w_58934), 0); }); (void)(e_58937 = ({ double t131249 = e_58937; (t131249 + (num(h4_58935) * 1.4)); }))) {
(void)({ const Value t131252 = B8_58931; ({ const Value t131253[] = {listed({listed({Value(e_58937), y_58933}), listed({Value(({ double t131254 = e_58937; (t131254 + (num(h4_58935) * 0.7)); })), y_58933}), listed({Value(({ double t131255 = e_58937; (t131255 + (num(h4_58935) * 1.7)); })), add(y_58933, h4_58935)}), listed({add(Value(e_58937), h4_58935), add(y_58933, h4_58935)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t131252, NM(129), SITE(88462), t131253, uint32_t(3)); }); });
} }
(void)({ const Value t131256 = c2_58936; invoke(t131256, NM(61), SITE(88463), nullptr, uint32_t(0)); });
return undefined;
}
// one7 67839
Value f9608(Value p_59687) { 
double l_59688 = num(({ const Value t132573 = ({ const Value t132571 = global(NM(39), SITE(89156)); ({ Arr* t132572 = array(1); spread(t132572, p_59687); const Value t132572r = invoke(t132571, NM(1596), SITE(89157), t132572->a, uint32_t(t132572->n)); keep(t132572); t132572r; }); }); truthy(t132573) ? t132573 : Value(1.0); }));
return ({ const Value t132574 = p_59687; ({ const Value t132575[] = {Value(function(w9609, "", 1, {Value(l_59688)}, 2))}; invoke(t132574, NM(41), SITE(89158), t132575, uint32_t(1)); }); });
}
// ground 67943
Value w9632(const Call& c) { (void)c;   const Value g_59827 = c.fn->held_()[0];   
return Value((num(g_59827) - 0.3));
}
// function 67976
Value w9649(const Call& c) { (void)c;   const Value o_59884 = c.fn->held_()[0]; const double e_59888 = num(c.fn->held_()[1]);  Value f3_59896 = c[0]; 
return add(({ const Value t132805[] = {f3_59896}; call(o_59884, undefined, t132805, uint32_t(1)); }), Value(e_59888));
}
// o 68043
Value w9688(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_60006 = c.fn->held_()[0]; const Value z_60008 = c.fn->held_()[1];  Value f3_60014 = c[0]; 
return ({ const Value t132925 = self; ({ const Value t132926[] = {get(Q_60006, NM(301), SITE(89401)), f3_60014, z_60008}; invoke(t132925, NM(509), SITE(89402), t132926, uint32_t(3)); }); });
}
// function 71334
Value w9980(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_61434 = c.fn->held_()[0]; const Value ch2_61400 = c.fn->held_()[1];  Value e_61435 = c[0]; 
return Value(({ double t135669 = std::fabs(({ Value t135668 = get(e_61435, NM(283), SITE(91692)); (num(t135668) - f9979(q2_61434, ch2_61400)); })); less(Value(t135669), add(get(G.STOP_570, NM(320), SITE(91693)), Value(20.0)), 0); }));
}
// function 71973
Value w10078(const Call& c) { (void)c;   const Value s2_62062 = c.fn->held_()[0];  Value h4_62065 = c[0]; 
return Value((less(s2_62062, get(h4_62065, NM(80), SITE(92929)), 1) && less(s2_62062, Value((num(get(h4_62065, NM(343), SITE(92930))) - 100.0)), 0)));
}
// white 72124
Value w10094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62178 = c[0]; 
Value m3_62179 = ({ Value t137072; t137072 = ({ const Value t137073 = get(get(self, NM(75), SITE(93126)), NM(2891), SITE(93127)); if (t137073.none()) goto L137071; get(t137073, NM(2887), SITE(93128)); }); L137071: t137072; }); Value inn_62180 = ({ const Value t137075 = ({ const Value t137074[] = {get(self, NM(32), SITE(93129)), s2_62178}; call(G.underAt_1784, undefined, t137074, uint32_t(2)); }); !truthy(t137075) ? t137075 : m3_62179; }); Value D9_62181 = (truthy(inn_62180) ? ({ const Value t137076 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t137077[] = {Value(function(w10095, "", 1, {m3_62179}, 2))}; invoke(t137076, NM(41), SITE(93130), t137077, uint32_t(1)); }); }) : ({ const Value t137081 = ({ Value t137079; t137079 = ({ const Value t137080 = get(get(self, NM(75), SITE(93131)), NM(2891), SITE(93132)); if (t137080.none()) goto L137078; get(t137080, NM(2892), SITE(93133)); }); L137078: t137079; }); truthy(t137081) ? t137081 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_62182 = Jmax(0.0, (0.46 - num(({ const Value t137082 = global(NM(39), SITE(93134)); ({ Arr* t137083 = array(1); spread(t137083, D9_62181); const Value t137083r = invoke(t137082, NM(412), SITE(93135), t137083->a, uint32_t(t137083->n)); keep(t137083); t137083r; }); }))));
return listed({add(element(D9_62181, 0.0), Value(d_62182)), add(element(D9_62181, 1.0), Value((d_62182 * 0.86))), add(element(D9_62181, 2.0), Value((d_62182 * 0.68)))});
}
// spotOf 72452
Value w10117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62383 = c[0]; 
bool far6_62384 = less(get(a2_62383, NM(298), SITE(93522)), Value(22.7), 1);
if (equal(get(get(self, NM(6), SITE(93523)), NM(9), SITE(93524)), TX(18))) {
return (far6_62384 ? listed({get(a2_62383, NM(0), SITE(93525)), get(a2_62383, NM(298), SITE(93526))}) : listed({get(a2_62383, NM(0), SITE(93527)), Value((30.0 - num(get(a2_62383, NM(298), SITE(93528)))))}));
}
return (far6_62384 ? listed({Value((-num(get(a2_62383, NM(0), SITE(93529))))), ({ const Value t137609[] = {Value((G.SHOP_1541 - 0.35)), add(get(a2_62383, NM(298), SITE(93530)), Value(2.9))}; call(G.min11_2230, undefined, t137609, uint32_t(2)); })}) : listed({get(a2_62383, NM(0), SITE(93531)), Value((30.0 - num(get(a2_62383, NM(298), SITE(93532)))))}));
}
// wake3 72745
Value w10128(const Call& c) { Globals& G = *now_; (void)c;     Value K_62466 = c[0]; Value P14_62467 = c[1]; Value a2_62468 = c[2]; Value len_62469 = c[3]; 
return ({ const Value t137771 = P14_62467; ({ const Value t137772[] = {listed({listed({listed({a2_62468, Value(0.1)}), listed({Value((num(a2_62468) - num(len_62469))), Value((-0.2))})}), listed({listed({Value((num(a2_62468) - (num(len_62469) * 0.1))), Value((-0.35))}), listed({Value((num(a2_62468) - (num(len_62469) * 0.8))), Value((-0.6))})})}), ({ const Value t137773 = K_62466; ({ const Value t137774[] = {({ const Value t137775 = K_62466; ({ const Value t137776[] = {get(get(K_62466, NM(97), SITE(93687)), NM(92), SITE(93688)), G.WHITE2_339, Value((0.5 * num(get(get(K_62466, NM(97), SITE(93689)), NM(389), SITE(93690)))))}; invoke(t137775, NM(360), SITE(93691), t137776, uint32_t(3)); }); }), Value(0.4)}; invoke(t137773, NM(359), SITE(93692), t137774, uint32_t(2)); }); }), Value(0.9)}; invoke(t137771, NM(372), SITE(93693), t137772, uint32_t(3)); }); });
}
// lakeferry 72917
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_62613 = c[0]; Value i_62614 = c[1]; Value T4_62615 = c[2]; 
for (Walk t138082(listed({Value(0.0), Value(1.0)})); t138082.next();) { Value e_62616 = t138082.now();
{
(void)({ const Value t138083 = get(K_62613, NM(127), SITE(93837)); invoke(t138083, NM(54), SITE(93838), nullptr, uint32_t(0)); });
Value A3_62617 = ({ const Value t138084[] = {K_62613, i_62614, ({ Obj* t138085 = object(2); copyInto(t138085, T4_62615); t138085->put(NM(313), Value(function(w10145, "r", 1, {T4_62615, e_62616}, 2))); Value{t138085}; }), Value((truthy(e_62616) ? 5.0 : 5.4)), Value(680.0), Value(({ double t138086 = Jmax(150.0, num(get(i_62614, NM(298), SITE(93839)))); (t138086 + (num(e_62616) * 34.0)); }))}; call(G.afloat2_2254, undefined, t138084, uint32_t(6)); });
if (truthy(A3_62617)) {
{
Value P14_62619 = ({ Value t138088 = get(A3_62617, NM(807), SITE(93840)); f228(K_62613, t138088, made(SHAPE(173), {Value(({ Value t138087 = get(A3_62617, NM(121), SITE(93841)); (num(t138087) * (truthy(e_62616) ? (-1.0) : 1.0)); }))})); }); Value w_62620 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_62616)) {
{
(void)({ const Value t138089 = P14_62619; ({ const Value t138090[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t138089, NM(129), SITE(93842), t138090, uint32_t(2)); }); });
(void)({ const Value t138091 = P14_62619; ({ const Value t138092[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t138091, NM(372), SITE(93843), t138092, uint32_t(3)); }); });
(void)({ const Value t138093 = P14_62619; ({ const Value t138094[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_62620}; invoke(t138093, NM(129), SITE(93844), t138094, uint32_t(2)); }); });
(void)({ const Value t138095 = P14_62619; ({ const Value t138096[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_62614, NM(296), SITE(93845)), Value(4.0)), made(SHAPE(435), {Value(1.0)})}; invoke(t138095, NM(380), SITE(93846), t138096, uint32_t(10)); }); });
(void)({ const Value t138097 = get(K_62613, NM(127), SITE(93847)); invoke(t138097, NM(61), SITE(93848), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t138098[] = {K_62613, P14_62619, Value((-26.0)), Value(40.0)}; call(G.wake3_2255, undefined, t138098, uint32_t(4)); });
(void)({ const Value t138099 = P14_62619; ({ const Value t138100[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_62620}; invoke(t138099, NM(129), SITE(93849), t138100, uint32_t(2)); }); });
(void)({ const Value t138101 = P14_62619; ({ const Value t138102[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_62617, NM(361), SITE(93850))))))}; invoke(t138101, NM(372), SITE(93851), t138102, uint32_t(3)); }); });
(void)({ const Value t138103 = P14_62619; ({ const Value t138104[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_62620}; invoke(t138103, NM(259), SITE(93852), t138104, uint32_t(5)); }); });
(void)({ const Value t138105 = P14_62619; ({ const Value t138106[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_62614, NM(296), SITE(93853)), made(SHAPE(435), {Value(1.0)})}; invoke(t138105, NM(380), SITE(93854), t138106, uint32_t(10)); }); });
(void)({ const Value t138107 = P14_62619; ({ const Value t138108[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_62620}; invoke(t138107, NM(259), SITE(93855), t138108, uint32_t(5)); }); });
(void)({ const Value t138109 = P14_62619; ({ const Value t138110[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_62614, NM(296), SITE(93856)), Value(1.0)), made(SHAPE(435), {Value(1.0)})}; invoke(t138109, NM(380), SITE(93857), t138110, uint32_t(10)); }); });
(void)({ const Value t138111 = P14_62619; ({ const Value t138112[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_62620}; invoke(t138111, NM(129), SITE(93858), t138112, uint32_t(2)); }); });
(void)({ const Value t138113 = P14_62619; ({ const Value t138114[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t138113, NM(259), SITE(93859), t138114, uint32_t(5)); }); });
(void)({ const Value t138115 = P14_62619; ({ const Value t138116[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_62619, NM(365), SITE(93860)), Value(0.9)}; invoke(t138115, NM(372), SITE(93861), t138116, uint32_t(3)); }); });
if ((less(get(get(K_62613, NM(97), SITE(93862)), NM(465), SITE(93863)), Value((-2.0)), 1) && less(get(get(K_62613, NM(309), SITE(93864)), NM(293), SITE(93865)), Value(0.2), 0))) {
{ double q2_62621 = 0.0;
for (; (q2_62621 < 8.0); (q2_62621 = (q2_62621 + 1.0))) {
(void)({ const Value t138118 = P14_62619; ({ const Value t138119[] = {Value(((-16.0) + (q2_62621 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t138120 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t138120, Jmod(q2_62621, 3.0)); }), Value(false)}; invoke(t138118, NM(259), SITE(93866), t138119, uint32_t(6)); }); });
} }
}
(void)({ const Value t138121[] = {K_62613, P14_62619, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_351, undefined, t138121, uint32_t(5)); });
}
}
(void)({ const Value t138122 = get(K_62613, NM(127), SITE(93867)); invoke(t138122, NM(61), SITE(93868), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grandhotel 72970
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_62632 = c[0]; Value i_62633 = c[1]; Value T4_62634 = c[2]; 
Value wetHere_62635 = ({ const Value t138177[] = {K_62632}; call(G.river3_2247, undefined, t138177, uint32_t(1)); }); Value A3_62636 = (truthy(wetHere_62635) ? ({ const Value t138178[] = {K_62632, i_62633, T4_62634, Value(16.0)}; call(G.across_2253, undefined, t138178, uint32_t(4)); }) : null);
if (truthy(({ const Value t138179 = wetHere_62635; !truthy(t138179) ? t138179 : Value(!truthy(A3_62636)); }))) {
return undefined;
}
Value P14_62637 = ({ const Value t138180[] = {K_62632, (truthy(A3_62636) ? get(A3_62636, NM(807), SITE(93900)) : T4_62634), made(SHAPE(1161), {Value((truthy(A3_62636) ? 0.0 : 1.0))})}; call(G.kit2_2258, undefined, t138180, uint32_t(3)); }); Value q2_62638 = ({ Value t138183 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t138183, double(i32((num(({ const Value t138181 = T4_62634; ({ const Value t138182[] = {Value(1.0)}; invoke(t138181, NM(313), SITE(93901), t138182, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_62639 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t138184 = P14_62637; ({ const Value t138185[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_62638}; invoke(t138184, NM(259), SITE(93902), t138185, uint32_t(5)); }); });
for (Walk t138186(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t138186.next();) { Value a2_62640 = t138186.now();
{
(void)({ const Value t138187 = P14_62637; ({ const Value t138188[] = {a2_62640, Value((-1.0)), Value(14.0), Value(26.0), q2_62638}; invoke(t138187, NM(259), SITE(93903), t138188, uint32_t(5)); }); });
(void)({ const Value t138189 = P14_62637; ({ const Value t138190[] = {listed({listed({Value((num(a2_62640) - 0.6)), Value(25.0)}), listed({add(a2_62640, Value(2.0)), Value(30.0)}), listed({add(a2_62640, Value(12.0)), Value(30.0)}), listed({add(a2_62640, Value(14.6)), Value(25.0)})}), ({ const Value t138191 = P14_62637; ({ const Value t138192[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t138191, NM(375), SITE(93904), t138192, uint32_t(1)); }); })}; invoke(t138189, NM(129), SITE(93905), t138190, uint32_t(2)); }); });
}
}
(void)({ const Value t138193 = P14_62637; ({ const Value t138194[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t138195 = P14_62637; ({ const Value t138196[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t138195, NM(375), SITE(93906), t138196, uint32_t(1)); }); })}; invoke(t138193, NM(129), SITE(93907), t138194, uint32_t(2)); }); });
(void)({ const Value t138197 = P14_62637; ({ const Value t138198[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t138199 = P14_62637; ({ const Value t138200[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t138199, NM(375), SITE(93908), t138200, uint32_t(1)); }); })}; invoke(t138197, NM(129), SITE(93909), t138198, uint32_t(2)); }); });
(void)({ const Value t138201 = P14_62637; ({ const Value t138202[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_62633, NM(296), SITE(93910))}; invoke(t138201, NM(380), SITE(93911), t138202, uint32_t(9)); }); });
{ double e_62641 = 0.0;
for (; (e_62641 < 20.0); (void)(e_62641 = (e_62641 + 1.0))) {
if (((less(get(get(K_62632, NM(97), SITE(93912)), NM(389), SITE(93913)), Value(0.1), 1) && less(get(K_62632, NM(445), SITE(93914)), Value(0.3), 0)) && less(get(P14_62637, NM(361), SITE(93915)), Value(1.0), 1))) {
(void)({ const Value t138204 = P14_62637; ({ const Value t138205[] = {listed({listed({Value(((-42.4) + (e_62641 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_62641 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_62641 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_62641 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t138204, NM(129), SITE(93916), t138205, uint32_t(3)); }); });
}
} }
(void)({ const Value t138206 = P14_62637; ({ const Value t138207[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_62639}; invoke(t138206, NM(259), SITE(93917), t138207, uint32_t(5)); }); });
(void)({ const Value t138208 = P14_62637; ({ const Value t138209[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_62633, NM(296), SITE(93918)), Value(1.0)), made(SHAPE(435), {Value(1.0)})}; invoke(t138208, NM(380), SITE(93919), t138209, uint32_t(10)); }); });
for (Walk t138210(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t138210.next();) { Value a2_62642 = t138210.now();
{
(void)({ const Value t138211 = P14_62637; ({ const Value t138212[] = {listed({listed({listed({a2_62642, Value(30.0)}), listed({a2_62642, Value(36.0)})})}), get(P14_62637, NM(365), SITE(93920)), Value(0.9)}; invoke(t138211, NM(372), SITE(93921), t138212, uint32_t(3)); }); });
(void)({ const Value t138213 = P14_62637; ({ const Value t138214[] = {listed({listed({a2_62642, Value(36.0)}), listed({add(a2_62642, Value(3.0)), Value(35.6)}), listed({add(a2_62642, Value(3.0)), Value(33.8)}), listed({a2_62642, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t138213, NM(129), SITE(93922), t138214, uint32_t(3)); }); });
}
}
(void)({ const Value t138215 = P14_62637; ({ const Value t138216[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t138215, NM(378), SITE(93923), t138216, uint32_t(3)); }); });
if (truthy(A3_62636)) {
(void)({ const Value t138217[] = {K_62632, P14_62637, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_351, undefined, t138217, uint32_t(6)); });
}
return undefined;
}
// watercastle 72994
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_62643 = c[0]; Value i_62644 = c[1]; Value T4_62645 = c[2]; 
Value R3_62646 = ({ const Value t138218[] = {K_62643}; call(G.river3_2247, undefined, t138218, uint32_t(1)); });
if (!truthy(R3_62646)) {
return undefined;
}
Value B8_62647 = ({ const Value t138219[] = {get(K_62643, NM(308), SITE(93924)), get(i_62644, NM(283), SITE(93925))}; call(G.far2_388, undefined, t138219, uint32_t(2)); }); Value z_62648 = ({ const Value t138220[] = {Value((150.0 + (230.0 * num(({ const Value t138221 = T4_62645; ({ const Value t138222[] = {Value(6.0)}; invoke(t138221, NM(313), SITE(93926), t138222, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B8_62647) - 60.0)))}; call(G.clamp_24, undefined, t138220, uint32_t(3)); });
if ((less(B8_62647, Value(200.0), 0) || ({ Value t138225 = ({ const Value t138223 = get(K_62643, NM(287), SITE(93927)); ({ const Value t138224[] = {get(i_62644, NM(283), SITE(93928)), z_62648}; invoke(t138223, NM(6), SITE(93929), t138224, uint32_t(2)); }); }); less(t138225, Value((num(get(R3_62646, NM(537), SITE(93930))) - 0.6)), 1); }))) {
return undefined;
}
double m3_62649 = ({ Value t138226 = get(K_62643, NM(101), SITE(93931)); (num(t138226) / num(add(z_62648, get(K_62643, NM(409), SITE(93932))))); }); Value P14_62650 = ({ Value t138234 = ({ Obj* t138227 = object(4); copyInto(t138227, T4_62645); t138227->put(NM(300), ({ const Value t138228 = K_62643; ({ const Value t138229[] = {get(i_62644, NM(283), SITE(93933)), z_62648}; invoke(t138228, NM(419), SITE(93934), t138229, uint32_t(2)); }); })); t138227->put(NM(33), ({ const Value t138230 = K_62643; ({ const Value t138231[] = {get(R3_62646, NM(537), SITE(93935)), z_62648}; invoke(t138230, NM(420), SITE(93936), t138231, uint32_t(2)); }); })); t138227->put(NM(361), Value(m3_62649)); Value{t138227}; }); f228(K_62643, t138234, made(SHAPE(173), {Value((less(({ const Value t138232 = T4_62645; ({ const Value t138233[] = {Value(1.0)}; invoke(t138232, NM(313), SITE(93937), t138233, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_62651 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_62652 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t138235 = P14_62650; ({ const Value t138236[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE5_2250}; invoke(t138235, NM(129), SITE(93938), t138236, uint32_t(2)); }); });
(void)({ const Value t138237 = P14_62650; ({ const Value t138238[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_62651}; invoke(t138237, NM(259), SITE(93939), t138238, uint32_t(5)); }); });
(void)({ const Value t138239 = P14_62650; ({ const Value t138240[] = {listed({({ const Value t138241 = global(NM(319), SITE(93940)); ({ const Value t138242[] = {made(SHAPE(14), {Value(67.0)}), Value(function(w10149, "", 2, {}, 2))}; invoke(t138241, NM(320), SITE(93941), t138242, uint32_t(2)); }); })}), s2_62651, Value(Jmax(1.0, (0.7 * m3_62649)))}; invoke(t138239, NM(372), SITE(93942), t138240, uint32_t(3)); }); });
(void)({ const Value t138243 = P14_62650; ({ const Value t138244[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_62644, NM(296), SITE(93943)), made(SHAPE(525), {Value(1.0), Value(0.6)})}; invoke(t138243, NM(380), SITE(93944), t138244, uint32_t(10)); }); });
(void)({ const Value t138245 = P14_62650; ({ const Value t138246[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_62644, NM(296), SITE(93945)), Value(5.0)), made(SHAPE(525), {Value(1.0), Value(0.6)})}; invoke(t138245, NM(380), SITE(93946), t138246, uint32_t(10)); }); });
(void)({ const Value t138247 = P14_62650; ({ const Value t138248[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_62644, NM(296), SITE(93947)), Value(6.0)), made(SHAPE(525), {Value(1.0), Value(0.6)})}; invoke(t138247, NM(380), SITE(93948), t138248, uint32_t(10)); }); });
for (Walk t138249(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t138249.next();) { const Value t138250 = listOf(t138249.now()); Value a2_62655 = element(t138250, 0.0); Value w_62656 = element(t138250, 1.0); Value h4_62657 = element(t138250, 2.0);
{
(void)({ const Value t138251 = P14_62650; ({ const Value t138252[] = {a2_62655, Value(1.0), w_62656, h4_62657, s2_62651}; invoke(t138251, NM(381), SITE(93949), t138252, uint32_t(5)); }); });
(void)({ const Value t138253 = P14_62650; ({ const Value t138254[] = {listed({listed({Value((num(a2_62655) - 1.0)), add(h4_62657, Value(1.0))}), listed({add(a2_62655, Value((num(w_62656) / 2.0))), add(h4_62657, Value(9.0))}), listed({add(add(a2_62655, w_62656), Value(1.0)), add(h4_62657, Value(1.0))})}), ({ const Value t138255 = P14_62650; ({ const Value t138256[] = {tile_62652}; invoke(t138255, NM(375), SITE(93950), t138256, uint32_t(1)); }); })}; invoke(t138253, NM(129), SITE(93951), t138254, uint32_t(2)); }); });
}
}
(void)({ const Value t138257 = P14_62650; ({ const Value t138258[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_62651}; invoke(t138257, NM(259), SITE(93952), t138258, uint32_t(5)); }); });
(void)({ const Value t138259 = P14_62650; ({ const Value t138260[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t138261 = P14_62650; ({ const Value t138262[] = {tile_62652}; invoke(t138261, NM(375), SITE(93953), t138262, uint32_t(1)); }); })}; invoke(t138259, NM(129), SITE(93954), t138260, uint32_t(2)); }); });
(void)({ const Value t138263 = P14_62650; ({ const Value t138264[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_62651, tile_62652, Value(2.0), Value(0.6)}; invoke(t138263, NM(169), SITE(93955), t138264, uint32_t(9)); }); });
(void)({ const Value t138265 = P14_62650; ({ const Value t138266[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_62651, tile_62652, Value(1.0), Value(0.6)}; invoke(t138265, NM(169), SITE(93956), t138266, uint32_t(9)); }); });
for (Walk t138267(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t138267.next();) { const Value t138268 = listOf(t138267.now()); Value a2_62658 = element(t138268, 0.0); Value b_62659 = element(t138268, 1.0);
(void)({ const Value t138269 = P14_62650; ({ const Value t138270[] = {a2_62658, b_62659, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_62644, NM(296), SITE(93957)), a2_62658), made(SHAPE(525), {Value(1.0), Value(0.6)})}; invoke(t138269, NM(380), SITE(93958), t138270, uint32_t(10)); }); });
}
(void)({ const Value t138271 = P14_62650; ({ const Value t138272[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_62644, NM(296), SITE(93959)), Value(2.0))}; invoke(t138271, NM(380), SITE(93960), t138272, uint32_t(9)); }); });
(void)({ const Value t138273 = P14_62650; ({ const Value t138274[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_62649)))}; invoke(t138273, NM(372), SITE(93961), t138274, uint32_t(3)); }); });
(void)({ const Value t138275 = P14_62650; ({ const Value t138276[] = {({ const Value t138277 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t138278[] = {Value(function(w10150, "", 1, {}, 2))}; invoke(t138277, NM(41), SITE(93962), t138278, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_62649)))}; invoke(t138275, NM(372), SITE(93963), t138276, uint32_t(3)); }); });
(void)({ const Value t138279 = P14_62650; ({ const Value t138280[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t138279, NM(129), SITE(93964), t138280, uint32_t(2)); }); });
(void)({ const Value t138281 = P14_62650; ({ const Value t138282[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t138281, NM(378), SITE(93965), t138282, uint32_t(3)); }); });
(void)({ const Value t138283 = P14_62650; ({ const Value t138284[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_62650, NM(365), SITE(93966)), Value(0.9)}; invoke(t138283, NM(372), SITE(93967), t138284, uint32_t(3)); }); });
(void)({ const Value t138285 = P14_62650; ({ const Value t138286[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t138285, NM(129), SITE(93968), t138286, uint32_t(3)); }); });
(void)({ const Value t138287[] = {K_62643, P14_62650, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_351, undefined, t138287, uint32_t(5)); });
return undefined;
}
// paddle 73563
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_63011 = c[0]; Value i_63012 = c[1]; Value T4_63013 = c[2]; 
for (Walk t139298(listed({Value(0.0), Value(1.0)})); t139298.next();) { Value e_63014 = t139298.now();
{
(void)({ const Value t139299 = get(K_63011, NM(127), SITE(94596)); invoke(t139299, NM(54), SITE(94597), nullptr, uint32_t(0)); });
(void)({ const Value t139300 = G.sights2_479; ({ const Value t139301[] = {K_63011, i_63012, ({ Obj* t139302 = object(2); copyInto(t139302, T4_63013); t139302->put(NM(313), Value(function(w10191, "r", 1, {T4_63013, e_63014}, 2))); Value{t139302}; })}; invoke(t139300, NM(2908), SITE(94598), t139301, uint32_t(3)); }); });
(void)({ const Value t139303 = get(K_63011, NM(127), SITE(94599)); invoke(t139303, NM(61), SITE(94600), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 74527
Value w10309(const Call& c) { (void)c;     Value r_63496 = c[0]; 
return (less(r_63496, Value(0.8), 0) ? listed({TX(1656), Value(10.0), Value(21.0)}) : (less(r_63496, Value(0.88), 0) ? listed({TX(246), Value(8.0), Value(16.0)}) : (less(r_63496, Value(0.94), 0) ? listed({TX(6829), Value(0.9), Value(2.0)}) : listed({TX(251), Value(0.8), Value(2.4)}))));
}
// day3 75064
Value w10374(const Call& c) { (void)c;     Value e_63805 = c[0]; 
return Value(less(get(e_63805, NM(79), SITE(95690)), Value(0.6), 0));
}
// set4 75547
Value w10415(const Call& c) { (void)c;     Value n3_63962 = c[0]; Value f3_63963 = c[1]; 
return ({ const Value t141355 = global(NM(319), SITE(95899)); ({ const Value t141356[] = {made(SHAPE(14), {n3_63962}), Value(function(w10416, "", 2, {f3_63963}, 2))}; invoke(t141355, NM(320), SITE(95900), t141356, uint32_t(2)); }); });
}
// slickrock 77260
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value X_64832 = c[0]; Value z_64833 = c[1]; Value base9_64834 = c[2]; Value k_64835 = c[3]; Value sd_64836 = c[4]; 
double off3_64837 = Jmax(0.0, (num(z_64833) - 36.0)); Value q2_64838 = ({ const Value t143872[] = {sd_64836, add(Value(1440.0), k_64835), Value((num(X_64832) / ((num(z_64833) * 0.16) + 50.0)))}; call(G.noise_29, undefined, t143872, uint32_t(3)); }); Value R3_64839 = ({ const Value t143873[] = {sd_64836, add(Value(1430.0), k_64835), Value((num(X_64832) / ((num(z_64833) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t143873, uint32_t(3)); });
if (less(z_64833, Value(400.0), 0)) {
return Value(({ Value t143876 = ({ Value t143874 = add(base9_64834, Value((off3_64837 * (0.012 + (0.03 * num(R3_64839)))))); add(t143874, Value(((0.6 + (off3_64837 * 0.012)) * num(q2_64838)))); }); (num(t143876) - (1.6 * num(({ const Value t143875[] = {Value(off3_64837), Value(0.0), Value(30.0)}; call(G.ease_27, undefined, t143875, uint32_t(3)); })))); }));
}
Value H5_64840 = ({ const Value t143877 = element(G.WALL3_2428, z_64833); !t143877.none() ? t143877 : Value((less(z_64833, Value(700.0), 0) ? 17.0 : (less(z_64833, Value(1300.0), 0) ? 40.0 : (less(z_64833, Value(2600.0), 0) ? 92.0 : (less(z_64833, Value(5000.0), 0) ? 170.0 : (less(z_64833, Value(9000.0), 0) ? 260.0 : (less(z_64833, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M6_64841 = ({ const Value t143878[] = {sd_64836, X_64832, z_64833}; call(G.mesa2_2427, undefined, t143878, uint32_t(3)); }); double up6_64842 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t143879[] = {sd_64836, add(Value(1764.0), k_64835), Value((num(X_64832) / ((num(z_64833) * 0.7) + 200.0)))}; call(G.noise_29, undefined, t143879, uint32_t(3)); })))));
return ({ Value t143885 = ({ Value t143882 = ({ Value t143881 = ({ Value t143880 = add(base9_64834, Value((off3_64837 * 0.01))); add(t143880, Value((6.0 * num(R3_64839)))); }); add(t143881, Value((1.6 * num(q2_64838)))); }); add(t143882, Value(((num(H5_64840) * num(M6_64841)) * up6_64842))); }); add(t143885, Value((({ double t143884 = (num(H5_64840) * 0.12); (t143884 * Jmax(0.0, num(({ const Value t143883[] = {sd_64836, add(Value(1766.0), k_64835), Value((num(X_64832) / ((num(z_64833) * 0.06) + 20.0)))}; call(G.noise_29, undefined, t143883, uint32_t(3)); })))); }) * num(M6_64841)))); });
}
// function 77884
Value w10623(const Call& c) { (void)c;   const double X_65054 = num(c.fn->held_()[0]); const Value G14_65044 = c.fn->held_()[1];  Value q2_65061 = c[0]; 
return Value((((equal(get(q2_65061, NM(9), SITE(97643)), TX(311)) && less(get(q2_65061, NM(298), SITE(97644)), Value(135.0), 0)) && ({ Value t144183 = add(Value(X_65054), G14_65044); less(t144183, Value((num(get(q2_65061, NM(283), SITE(97645))) - 34.0)), 1); })) && less(Value(X_65054), add(get(q2_65061, NM(283), SITE(97646)), Value(40.0)), 0)));
}
// rim 78613
Value w10664(const Call& c) { Globals& G = *now_; (void)c;     Value X_65131 = c[0]; Value z_65132 = c[1]; Value base9_65133 = c[2]; Value k_65134 = c[3]; Value sd_65135 = c[4]; 
if (less(z_65132, Value(55.0), 0)) {
return base9_65133;
}
Value e_65136 = ({ const Value t144282[] = {sd_65135, X_65131}; call(G.edge4_2496, undefined, t144282, uint32_t(2)); }); Value top2_65137 = (less(z_65132, Value(300.0), 0) ? base9_65133 : Value((num(base9_65133) - 3.0))); double low9_65138 = (G.RIM2_2489 - num(top2_65137));
if (less(z_65132, e_65136, 0)) {
return Value(({ Value t144287 = add(base9_65133, Value(({ double t144284 = (0.4 + (0.012 * (num(z_65132) - 53.0))); (t144284 * num(({ const Value t144283[] = {sd_65135, k_65134, Value((num(X_65131) / 60.0))}; call(G.noise_29, undefined, t144283, uint32_t(3)); }))); }))); (num(t144287) - ({ double t144286 = (num(z_65132) * 0.055); (t144286 * num(({ const Value t144285[] = {Value((num(z_65132) - num(e_65136))), Value((-34.0)), Value(0.0)}; call(G.ease_27, undefined, t144285, uint32_t(3)); }))); })); }));
}
if (less(z_65132, Value(5000.0), 0)) {
{
double at11_65139 = (less(z_65132, Value(100.0), 0) ? 0.0 : (less(z_65132, Value(1000.0), 0) ? 1.0 : 2.0)); double w_65140 = ((num(z_65132) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at11_65139))) + 220.0); double q2_65141 = ({ double t144292 = ({ double t144290 = (Jpow(num(({ const Value t144288[] = {sd_65135, add(Value(1964.0), k_65134), Value((num(X_65131) / w_65140))}; call(G.ridge2_2494, undefined, t144288, uint32_t(3)); })), 1.5) * 0.8); (t144290 + (0.24 * num(({ const Value t144289[] = {sd_65135, add(Value(1970.0), k_65134), Value((num(X_65131) / (w_65140 * 0.3)))}; call(G.ridge2_2494, undefined, t144289, uint32_t(3)); })))); }); (t144292 + (0.05 * num(({ const Value t144291[] = {sd_65135, add(Value(1975.0), k_65134), Value((num(X_65131) / (w_65140 * 0.08)))}; call(G.noise_29, undefined, t144291, uint32_t(3)); })))); }); double u_65142 = (less(z_65132, Value(100.0), 0) ? (-0.4) : (less(z_65132, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_65141)) : (less(z_65132, Value(2000.0), 0) ? (0.1 + (0.95 * q2_65141)) : (0.28 + (0.72 * q2_65141)))));
return Value(((num(({ const Value t144293[] = {Value(u_65142)}; call(G.strat_2493, undefined, t144293, uint32_t(1)); })) - low9_65138) - ((u_65142 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_65132, Value(9000.0), 0)) {
{
double q2_65143 = ({ double t144298 = ({ double t144296 = (Jpow(num(({ const Value t144294[] = {sd_65135, Value(1980.0), Value((num(X_65131) / 3300.0))}; call(G.ridge2_2494, undefined, t144294, uint32_t(3)); })), 1.4) * 0.62); (t144296 + (0.34 * num(({ const Value t144295[] = {sd_65135, Value(1981.0), Value((num(X_65131) / 1250.0))}; call(G.ridge2_2494, undefined, t144295, uint32_t(3)); })))); }); (t144298 + (0.1 * num(({ const Value t144297[] = {sd_65135, Value(1982.0), Value((num(X_65131) / 420.0))}; call(G.ridge2_2494, undefined, t144297, uint32_t(3)); })))); });
return ({ const Value t144299[] = {Value((0.12 + (0.82 * q2_65143)))}; call(G.strat_2493, undefined, t144299, uint32_t(1)); });
}
}
if (less(z_65132, Value(20000.0), 0)) {
{
double q2_65144 = (0.5 + (0.5 * num(({ const Value t144300[] = {sd_65135, Value(1983.0), Value((num(X_65131) / 5200.0))}; call(G.noise_29, undefined, t144300, uint32_t(3)); })))); double g_65145 = ({ double t144303 = (num(({ const Value t144301[] = {sd_65135, Value(1984.0), Value((num(X_65131) / 1700.0))}; call(G.ridge2_2494, undefined, t144301, uint32_t(3)); })) * 0.5); (t144303 + (0.5 * num(({ const Value t144302[] = {sd_65135, Value(1985.0), Value((num(X_65131) / 620.0))}; call(G.ridge2_2494, undefined, t144302, uint32_t(3)); })))); });
return ({ Value t144306 = ({ const Value t144304[] = {Value(((0.74 + (0.42 * q2_65144)) - (0.3 * (1.0 - g_65145))))}; call(G.strat_2493, undefined, t144304, uint32_t(1)); }); add(t144306, ({ const Value t144305[] = {z_65132}; call(G.dip_2495, undefined, t144305, uint32_t(1)); })); });
}
}
return Value(({ double t144310 = ({ double t144308 = (G.RIM2_2489 + 262.0); (t144308 + (40.0 * num(({ const Value t144307[] = {sd_65135, Value(1986.0), Value((num(X_65131) / 16000.0))}; call(G.noise_29, undefined, t144307, uint32_t(3)); })))); }); (t144310 + (12.0 * num(({ const Value t144309[] = {sd_65135, Value(1987.0), Value((num(X_65131) / 3000.0))}; call(G.noise_29, undefined, t144309, uint32_t(3)); })))); }));
}
// silvercamp 79284
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_65401 = c[0]; Value i_65402 = c[1]; Value T4_65403 = c[2]; 
Value P14_65404 = ({ const Value t144854[] = {K_65401, T4_65403}; call(G.kit3_2511, undefined, t144854, uint32_t(2)); });
(void)({ const Value t144855 = P14_65404; ({ const Value t144856[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_65404, NM(365), SITE(98017)), Value(1.2)}; invoke(t144855, NM(372), SITE(98018), t144856, uint32_t(3)); }); });
{ double j_65406 = 0.0;
for (; (j_65406 < 2.0); (j_65406 = (j_65406 + 1.0))) {
{ double e_65407 = 0.0;
for (; (e_65407 <= 10.0); (e_65407 = (e_65407 + 1.0))) {
{
double u_65408 = (e_65407 / 10.0); double a2_65409 = (((-20.0) + (j_65406 * 16.0)) + (16.0 * u_65408)); double b_65410 = (4.3 - (1.1 * std::sin((M_PI * u_65408))));
(void)({ const Value t144859 = P14_65404; ({ const Value t144860[] = {Value(a2_65409), Value(b_65410), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t144859, NM(383), SITE(98019), t144860, uint32_t(6)); }); });
}
} }
} }
{ double e_65411 = 0.0;
for (; (e_65411 < 3.0); (e_65411 = (e_65411 + 1.0))) {
{
Value a2_65412 = ({ Value t144862 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t144862, e_65411); }); Value w_65413 = ({ Value t144863 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t144863, e_65411); }); Value q2_65414 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t144864 = P14_65404; ({ const Value t144865[] = {listed({listed({a2_65412, Value(0.6)}), listed({Value((num(a2_65412) - 0.1)), Value(1.8)}), listed({add(a2_65412, Value(0.7)), Value(2.7)}), listed({add(a2_65412, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_65412, w_65413)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_65412, w_65413)) - 0.5)), Value(2.6)}), listed({add(a2_65412, w_65413), Value(1.6)}), listed({Value((num(add(a2_65412, w_65413)) - 0.2)), Value(0.6)})}), q2_65414}; invoke(t144864, NM(129), SITE(98020), t144865, uint32_t(2)); }); });
(void)({ const Value t144866 = P14_65404; ({ const Value t144867[] = {listed({listed({add(a2_65412, Value(0.5)), Value(2.4)}), listed({add(a2_65412, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_65412, w_65413)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_65412, w_65413)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t144866, NM(129), SITE(98021), t144867, uint32_t(3)); }); });
(void)({ const Value t144868 = P14_65404; ({ const Value t144869[] = {listed({listed({listed({a2_65412, Value(1.1)}), listed({add(a2_65412, w_65413), Value(1.1)})}), listed({listed({add(a2_65412, Value(2.4)), Value(0.6)}), listed({add(a2_65412, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_65412, Value(3.4)), Value(0.6)}), listed({add(a2_65412, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_65412, Value(2.4)), Value(2.4)}), listed({add(a2_65412, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t144868, NM(372), SITE(98022), t144869, uint32_t(3)); }); });
(void)({ const Value t144870 = P14_65404; ({ const Value t144871[] = {add(a2_65412, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t144872 = get(i_65402, NM(296), SITE(98023)); add(t144872, Value(e_65411)); })}; invoke(t144870, NM(380), SITE(98024), t144871, uint32_t(9)); }); });
(void)({ const Value t144873 = P14_65404; ({ const Value t144874[] = {add(a2_65412, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t144875 = get(i_65402, NM(296), SITE(98025)); add(t144875, Value(e_65411)); }), Value(5.0))}; invoke(t144873, NM(380), SITE(98026), t144874, uint32_t(9)); }); });
(void)({ const Value t144876 = P14_65404; ({ const Value t144877[] = {add(a2_65412, Value((num(w_65413) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144876, NM(130), SITE(98027), t144877, uint32_t(4)); }); });
(void)({ const Value t144878 = P14_65404; ({ const Value t144879[] = {listed({listed({listed({add(a2_65412, w_65413), Value(0.7)}), listed({add(add(a2_65412, w_65413), Value(1.3)), Value(0.6)})})}), get(P14_65404, NM(365), SITE(98028)), Value(1.0)}; invoke(t144878, NM(372), SITE(98029), t144879, uint32_t(3)); }); });
}
} }
(void)({ const Value t144880 = P14_65404; ({ const Value t144881[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t144880, NM(130), SITE(98030), t144881, uint32_t(4)); }); });
Value fire4_65405 = ({ const Value t144882 = get(K_65401, NM(97), SITE(98031)); ({ const Value t144883[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t144882, NM(84), SITE(98032), t144883, uint32_t(4)); }); });
if (less(fire4_65405, Value(0.02), 1)) {
{
(void)({ const Value t144884 = P14_65404; ({ const Value t144885[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t144884, NM(385), SITE(98033), t144885, uint32_t(5)); }); });
(void)({ const Value t144886 = P14_65404; ({ const Value t144887[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_65401, NM(90), SITE(98034))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_65401, NM(90), SITE(98035))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t144888 = K_65401; ({ const Value t144889[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_65405)))}; invoke(t144888, NM(359), SITE(98036), t144889, uint32_t(2)); }); }), Value(false)}; invoke(t144886, NM(129), SITE(98037), t144887, uint32_t(3)); }); });
}
}
for (Walk t144890(listed({listed({Value(2.2), made(SHAPE(7), {TX(877), Value(1.0)})}), listed({Value(5.6), made(SHAPE(7), {TX(877), Value((-1.0))})})})); t144890.next();) { const Value t144891 = listOf(t144890.now()); Value d_65415 = element(t144891, 0.0); Value o_65416 = element(t144891, 1.0);
if (less(get(get(K_65401, NM(309), SITE(98038)), NM(293), SITE(98039)), Value(0.2), 0)) {
{
(void)({ const Value t144892[] = {K_65401, add(get(i_65402, NM(283), SITE(98040)), d_65415), Value((num(get(i_65402, NM(298), SITE(98041))) - 1.0)), get(o_65416, NM(121), SITE(98042)), get(i_65402, NM(296), SITE(98043))}; call(G.chair_2531, undefined, t144892, uint32_t(5)); });
(void)({ const Value t144893 = K_65401; ({ const Value t144894[] = {add(get(i_65402, NM(283), SITE(98044)), d_65415), Value((num(get(i_65402, NM(298), SITE(98045))) - 1.0)), ({ Obj* t144895 = object(2); copyInto(t144895, ({ const Value t144896 = K_65401; ({ const Value t144897[] = {Value(double(i32(num(({ Value t144898 = get(i_65402, NM(296), SITE(98046)); add(t144898, Value((num(d_65415) * 3.0))); }))) | i32(0.0)))}; invoke(t144896, NM(466), SITE(98047), t144897, uint32_t(1)); }); })); copyInto(t144895, o_65416); Value{t144895}; })}; invoke(t144893, NM(312), SITE(98048), t144894, uint32_t(3)); }); });
}
}
}
(void)({ const Value t144899[] = {K_65401, i_65402, Value((num(get(i_65402, NM(298), SITE(98049))) - 1.0)), listed({listed({Value((-12.0)), TX(1762), element(G.PAINT_2521, 1.0)}), listed({Value(20.0), TX(1763), element(G.PAINT_2521, 5.0), Value((-1.0))})})}; call(G.cars2_2518, undefined, t144899, uint32_t(4)); });
return undefined;
}
// natbridge 79315
Value w10716(const Call& c) { Globals& G = *now_; (void)c;     Value K_65417 = c[0]; Value i_65418 = c[1]; Value T4_65419 = c[2]; 
Value m3_65420 = get(T4_65419, NM(361), SITE(98050)); Value P14_65421 = ({ const Value t144900[] = {K_65417, T4_65419, made(SHAPE(1196), {({ const Value t144901 = K_65417; ({ const Value t144902[] = {Value(0.8), m3_65420}; invoke(t144901, NM(492), SITE(98051), t144902, uint32_t(2)); }); }), Value((less(({ const Value t144903 = T4_65419; ({ const Value t144904[] = {Value(1.0)}; invoke(t144903, NM(313), SITE(98052), t144904, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t144900, uint32_t(3)); }); Value c2_65422 = get(K_65417, NM(127), SITE(98053)); Value out7_65423 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole3_65424 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_65425 = ({ const Value t144905[] = {K_65417}; call(G.dusk_2395, undefined, t144905, uint32_t(1)); });
(void)({ const Value t144906 = c2_65422; invoke(t144906, NM(148), SITE(98054), nullptr, uint32_t(0)); });
(void)({ const Value t144907 = out7_65423; ({ const Value t144908[] = {Value(function(w10717, "", 2, {c2_65422, P14_65421}, 2))}; invoke(t144907, NM(12), SITE(98055), t144908, uint32_t(1)); }); });
(void)({ const Value t144909 = hole3_65424; ({ const Value t144910[] = {Value(function(w10718, "", 1, {c2_65422, P14_65421}, 2))}; invoke(t144909, NM(12), SITE(98056), t144910, uint32_t(1)); }); });
(void)({ const Value t144911 = c2_65422; invoke(t144911, NM(158), SITE(98057), nullptr, uint32_t(0)); });
(void)({ const Value t144916 = ({ const Value t144912 = P14_65421; ({ const Value t144913[] = {({ const Value t144914 = K_65417; ({ const Value t144915[] = {G.RED9_2513, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_65425)))}; invoke(t144914, NM(360), SITE(98058), t144915, uint32_t(3)); }); })}; invoke(t144912, NM(368), SITE(98059), t144913, uint32_t(1)); }); }); set(c2_65422, NM(49), t144916, SITE(98060)); t144916; });
(void)({ const Value t144917 = c2_65422; invoke(t144917, NM(74), SITE(98061), nullptr, uint32_t(0)); });
(void)({ const double t144918 = 0.9; set(c2_65422, NM(147), Value(t144918), SITE(98062)); t144918; });
(void)({ const Value t144919 = c2_65422; invoke(t144919, NM(150), SITE(98063), nullptr, uint32_t(0)); });
(void)({ const Value t144920 = c2_65422; invoke(t144920, NM(54), SITE(98064), nullptr, uint32_t(0)); });
(void)({ const Value t144921 = c2_65422; invoke(t144921, NM(414), SITE(98065), nullptr, uint32_t(0)); });
{ double e_65429 = 0.0;
for (; (e_65429 < 7.0); (e_65429 = (e_65429 + 1.0))) {
{
double b_65430 = ((-4.0) + (e_65429 * 7.4));
(void)({ const Value t144923 = P14_65421; ({ const Value t144924[] = {listed({listed({Value((-106.0)), Value(b_65430)}), listed({Value((-40.0)), Value((b_65430 + 1.5))}), listed({Value(30.0), Value((b_65430 + 0.6))}), listed({Value(108.0), Value((b_65430 + 2.0))}), listed({Value(108.0), Value((b_65430 + 4.2))}), listed({Value(20.0), Value((b_65430 + 3.0))}), listed({Value((-50.0)), Value((b_65430 + 3.6))}), listed({Value((-106.0)), Value((b_65430 + 2.0))})}), ({ const Value t144925 = K_65417; ({ const Value t144926[] = {({ const Value t144927 = get(K_65417, NM(97), SITE(98066)); ({ const Value t144928[] = {(truthy(double(i32(e_65429) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t144927, NM(393), SITE(98067), t144928, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_65417, NM(97), SITE(98068)), NM(389), SITE(98069)))))))}; invoke(t144925, NM(359), SITE(98070), t144926, uint32_t(2)); }); }), Value(false)}; invoke(t144923, NM(129), SITE(98071), t144924, uint32_t(3)); }); });
}
} }
(void)({ const Value t144929 = P14_65421; ({ const Value t144930[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t144929, NM(376), SITE(98072), t144930, uint32_t(2)); }); });
(void)({ const Value t144931 = c2_65422; invoke(t144931, NM(61), SITE(98073), nullptr, uint32_t(0)); });
(void)({ const Value t144932 = P14_65421; ({ const Value t144933[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t144934 = K_65417; ({ const Value t144935[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t144934, NM(405), SITE(98074), t144935, uint32_t(2)); }); }), Value(false)}; invoke(t144932, NM(129), SITE(98075), t144933, uint32_t(3)); }); });
(void)({ const Value t144936 = P14_65421; ({ const Value t144937[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t144938 = K_65417; ({ const Value t144939[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t144938, NM(405), SITE(98076), t144939, uint32_t(2)); }); }), Value(false)}; invoke(t144936, NM(129), SITE(98077), t144937, uint32_t(3)); }); });
{ double e_65431 = 0.0;
for (; (e_65431 < 5.0); (e_65431 = (e_65431 + 1.0))) {
(void)({ const Value t144941 = P14_65421; ({ const Value t144942[] = {Value(({ double t144944 = ((-34.0) + (e_65431 * 17.0)); (t144944 + (5.0 * num(({ const Value t144943[] = {get(i_65418, NM(296), SITE(98078)), Value(e_65431)}; call(G.hash_28, undefined, t144943, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t144945[] = {get(i_65418, NM(296), SITE(98079)), Value(e_65431), Value(1.0)}; call(G.hash_28, undefined, t144945, uint32_t(3)); }))))), TX(51), Value(e_65431)}; invoke(t144941, NM(387), SITE(98080), t144942, uint32_t(5)); }); });
} }
return undefined;
}
// hotspring 80454
Value w10822(const Call& c) { Globals& G = *now_; (void)c;     Value K_66097 = c[0]; Value i_66098 = c[1]; Value T4_66099 = c[2]; 
Value P14_66100 = ({ const Value t146938[] = {K_66097, T4_66099}; call(G.kit3_2511, undefined, t146938, uint32_t(2)); });
(void)({ const Value t146939 = P14_66100; ({ const Value t146940[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t146941 = K_66097; ({ const Value t146942[] = {({ const Value t146943 = K_66097; ({ const Value t146944[] = {get(get(K_66097, NM(97), SITE(99280)), NM(399), SITE(99281)), ({ const Value t146945 = get(K_66097, NM(97), SITE(99282)); ({ const Value t146946[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t146945, NM(393), SITE(99283), t146946, uint32_t(1)); }); }), Value(0.5)}; invoke(t146943, NM(360), SITE(99284), t146944, uint32_t(3)); }); })}; invoke(t146941, NM(359), SITE(99285), t146942, uint32_t(1)); }); }), Value(false)}; invoke(t146939, NM(129), SITE(99286), t146940, uint32_t(3)); }); });
(void)({ const Value t146947 = P14_66100; ({ const Value t146948[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t146947, NM(259), SITE(99287), t146948, uint32_t(5)); }); });
(void)({ const Value t146949 = P14_66100; ({ const Value t146950[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t146949, NM(372), SITE(99288), t146950, uint32_t(3)); }); });
(void)({ const Value t146951 = P14_66100; ({ const Value t146952[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t146951, NM(372), SITE(99289), t146952, uint32_t(3)); }); });
if (less(get(get(K_66097, NM(97), SITE(99290)), NM(465), SITE(99291)), Value((-9.0)), 1)) {
for (Walk t146953(listed({listed({Value((-2.4)), TX(6878)}), listed({Value(0.4), TX(6879)}), listed({Value(2.6), null})})); t146953.next();) { const Value t146954 = listOf(t146953.now()); Value a2_66101 = element(t146954, 0.0); Value h4_66102 = element(t146954, 1.0);
{
(void)({ const Value t146955 = P14_66100; ({ const Value t146956[] = {Value((num(a2_66101) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t146955, NM(259), SITE(99292), t146956, uint32_t(6)); }); });
(void)({ const Value t146957 = P14_66100; ({ const Value t146958[] = {a2_66101, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t146957, NM(130), SITE(99293), t146958, uint32_t(4)); }); });
if (truthy(h4_66102)) {
(void)({ const Value t146959 = P14_66100; ({ const Value t146960[] = {listed({listed({Value((num(a2_66101) - 0.42)), Value(1.78)}), listed({add(a2_66101, Value(0.42)), Value(1.78)}), listed({add(a2_66101, Value(0.2)), Value(2.02)}), listed({Value((num(a2_66101) - 0.2)), Value(2.02)})}), ({ const Value t146961 = K_66097; ({ const Value t146962[] = {h4_66102}; invoke(t146961, NM(1448), SITE(99294), t146962, uint32_t(1)); }); })}; invoke(t146959, NM(129), SITE(99295), t146960, uint32_t(2)); }); });
}
}
}
}
{ double e_66103 = 0.0;
for (; (e_66103 < 7.0); (e_66103 = (e_66103 + 1.0))) {
{
Value u_66104 = ({ Value t146964 = get(K_66097, NM(90), SITE(99296)); f22(t146964, 0.09, e_66103, Value(7.0), undefined); });
(void)({ Value t146975 = get(K_66097, NM(127), SITE(99297)); Value t146976 = ({ const Value t146965 = P14_66100; ({ const Value t146966[] = {Value(({ double t146967 = ((-3.0) + e_66103); (t146967 + (num(u_66104) * 2.0)); }))}; invoke(t146965, NM(300), SITE(99298), t146966, uint32_t(1)); }); }); Value t146977 = ({ const Value t146968 = P14_66100; ({ const Value t146969[] = {Value((1.4 + (num(u_66104) * 3.6)))}; invoke(t146968, NM(367), SITE(99299), t146969, uint32_t(1)); }); }); double t146978 = ({ double t146970 = (0.5 + (1.0 * num(u_66104))); (t146970 * num(get(P14_66100, NM(361), SITE(99300)))); }); Value t146979 = ({ const Value t146971 = K_66097; ({ const Value t146972[] = {get(get(K_66097, NM(97), SITE(99301)), NM(399), SITE(99302)), G.WHITE2_339, Value(0.3)}; invoke(t146971, NM(360), SITE(99303), t146972, uint32_t(3)); }); }); double t146980 = ({ double t146974 = (0.26 * (1.0 - num(u_66104))); (t146974 * (1.0 - (0.5 * num(({ const Value t146973[] = {get(get(K_66097, NM(309), SITE(99304)), NM(294), SITE(99305)), Value(10.0), Value(28.0)}; call(G.ease_27, undefined, t146973, uint32_t(3)); }))))); }); f191(t146975, t146976, t146977, t146978, t146979, Value(t146980), Value(e_66103)); });
}
} }
(void)({ const Value t146981[] = {K_66097, i_66098, Value((num(get(i_66098, NM(298), SITE(99306))) - 1.0)), listed({listed({Value((-16.0)), TX(1297), ({ Value t146982 = G.PAINT_2521; element(t146982, Jmod(num(get(i_66098, NM(296), SITE(99307))), 7.0)); })})})}; call(G.cars2_2518, undefined, t146981, uint32_t(4)); });
return undefined;
}
// board5 80552
Value w10838(const Call& c) { (void)c;     Value P14_66182 = c[0]; Value t_66183 = c[1]; Value a2_66184 = c[2]; Value b_66185 = c[3]; Value size2_66186 = c[4]; Value q2_66187 = c[5]; Value post2_66188 = c[6]; 
double w_66189 = (((num(lengthOf(t_66183, SITE(99426))) * num(size2_66186)) * 0.62) + 0.5);
if (!equal(post2_66188, ({ 0.0; undefined; }))) {
(void)({ const Value t147114 = P14_66182; ({ const Value t147115[] = {listed({listed({listed({Value((num(a2_66184) - (w_66189 * 0.4))), post2_66188}), listed({Value((num(a2_66184) - (w_66189 * 0.4))), b_66185})}), listed({listed({add(a2_66184, Value((w_66189 * 0.4))), post2_66188}), listed({add(a2_66184, Value((w_66189 * 0.4))), b_66185})})}), get(P14_66182, NM(365), SITE(99427)), Value(1.0)}; invoke(t147114, NM(372), SITE(99428), t147115, uint32_t(3)); }); });
}
(void)({ const Value t147116 = P14_66182; ({ const Value t147117[] = {Value((num(a2_66184) - (w_66189 / 2.0))), b_66185, Value(w_66189), Value((num(size2_66186) * 1.3)), q2_66187}; invoke(t147116, NM(259), SITE(99429), t147117, uint32_t(5)); }); });
(void)({ const Value t147118 = P14_66182; ({ const Value t147119[] = {t_66183, a2_66184, add(b_66185, Value((num(size2_66186) * 0.32))), size2_66186, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t147118, NM(60), SITE(99430), t147119, uint32_t(5)); }); });
return undefined;
}
// petroglyphs 80774
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value K_66336 = c[0]; Value q2_66337 = c[1]; Value T4_66338 = c[2]; 
Value P14_66339 = f228(K_66336, T4_66338, undefined);
(void)({ const Value t147453 = P14_66339; ({ const Value t147454[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t147453, NM(129), SITE(99657), t147454, uint32_t(2)); }); });
Value c2_66340 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_66341 = Jmax(1.0, (0.09 * num(get(T4_66338, NM(361), SITE(99658)))));
(void)({ const Value t147455 = P14_66339; ({ const Value t147456[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_66340, Value(w_66341)}; invoke(t147455, NM(372), SITE(99659), t147456, uint32_t(3)); }); });
Value s2_66342 = Value(array());
{ double e_66343 = 0.0;
for (; (e_66343 < 18.0); (e_66343 = (e_66343 + 1.0))) {
(void)({ const Value t147458 = s2_66342; ({ const Value t147459[] = {listed({Value((0.1 + (({ double t147460 = std::cos((e_66343 * 0.62)); (t147460 * e_66343); }) * 0.035))), Value((2.1 + (({ double t147461 = std::sin((e_66343 * 0.62)); (t147461 * e_66343); }) * 0.035)))})}; invoke(t147458, NM(5), SITE(99660), t147459, uint32_t(1)); }); });
} }
(void)({ const Value t147462 = P14_66339; ({ const Value t147463[] = {listed({s2_66342}), c2_66340, Value(w_66341)}; invoke(t147462, NM(372), SITE(99661), t147463, uint32_t(3)); }); });
if (truthy(({ const Value t147464[] = {K_66336}; call(G.out4_2534, undefined, t147464, uint32_t(1)); }))) {
(void)({ const Value t147465[] = {K_66336, q2_66337, Value((-5.0)), made(SHAPE(200), {TX(639), Value(1.0)})}; call(G.one4_2537, undefined, t147465, uint32_t(4)); });
}
return undefined;
}
// function 80803
Value w10870(const Call& c) { (void)c;   const Value K_66349 = c.fn->held_()[0]; const Value q2_66350 = c.fn->held_()[1];  Value X12_66355 = c[0]; 
return ({ const Value t147498 = get(K_66349, NM(287), SITE(99685)); ({ const Value t147499[] = {X12_66355, get(q2_66350, NM(298), SITE(99686))}; invoke(t147498, NM(6), SITE(99687), t147499, uint32_t(2)); }); });
}
// mascots 80952
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_66447 = c[0]; Value q2_66448 = c[1]; Value T4_66449 = c[2]; 
if (less(get(get(K_66447, NM(309), SITE(99801)), NM(293), SITE(99802)), Value(0.3), 1)) {
return undefined;
}
Value P14_66450 = f228(K_66447, T4_66449, undefined); Value c2_66451 = ({ Value t147682 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t147682, Jmod(std::fabs(num(get(q2_66448, NM(302), SITE(99803)))), 3.0)); });
(void)({ const Value t147683 = P14_66450; ({ const Value t147684[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_66451}; invoke(t147683, NM(129), SITE(99804), t147684, uint32_t(2)); }); });
(void)({ const Value t147685 = P14_66450; ({ const Value t147686[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_66451}; invoke(t147685, NM(130), SITE(99805), t147686, uint32_t(4)); }); });
(void)({ const Value t147687 = P14_66450; ({ const Value t147688[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_66451}; invoke(t147687, NM(130), SITE(99806), t147688, uint32_t(4)); }); });
(void)({ const Value t147689 = P14_66450; ({ const Value t147690[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_66451}; invoke(t147689, NM(130), SITE(99807), t147690, uint32_t(4)); }); });
(void)({ const Value t147691 = P14_66450; ({ const Value t147692[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t147691, NM(374), SITE(99808), t147692, uint32_t(6)); }); });
(void)({ const Value t147693 = P14_66450; ({ const Value t147694[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t147693, NM(130), SITE(99809), t147694, uint32_t(5)); }); });
(void)({ const Value t147695 = P14_66450; ({ const Value t147696[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t147695, NM(259), SITE(99810), t147696, uint32_t(5)); }); });
(void)({ const Value t147697 = P14_66450; ({ const Value t147698[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t147697, NM(259), SITE(99811), t147698, uint32_t(5)); }); });
(void)({ const Value t147699 = P14_66450; ({ const Value t147700[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t147699, NM(383), SITE(99812), t147700, uint32_t(6)); }); });
(void)({ const Value t147701 = P14_66450; ({ const Value t147702[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t147701, NM(383), SITE(99813), t147702, uint32_t(6)); }); });
(void)({ const Value t147703[] = {K_66447, q2_66448, Value(0.0), made(SHAPE(1696), {Value(0.7), Value(1.0), TX(970)})}; call(G.one4_2537, undefined, t147703, uint32_t(4)); });
(void)({ const Value t147704[] = {K_66447, q2_66448, Value(3.2), made(SHAPE(200), {TX(639), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t147704, uint32_t(5)); });
return undefined;
}
// over32 82517
Value w11035(const Call& c) { (void)c;     Value first3_67363 = c[0]; 
return Value(function(w11036, "", 9, {first3_67363}, 2));
}
// function 84359
Value w11270(const Call& c) { (void)c;     Value a2_68403 = c[0]; 
return listed({listed({a2_68403, Value(0.5)}), listed({a2_68403, Value(3.4)})});
}
// under9 85332
Value f11337(double a2_68809, Value col_68810, Value c2_68803, Value B8_68795, double y_68801, Value F6_68800, Value K_68793, Value T4_68796, Value L2_68804) { 
(void)({ const Value t153720 = c2_68803; invoke(t153720, NM(148), SITE(103503), nullptr, uint32_t(0)); });
(void)({ const Value t153721 = c2_68803; ({ const Value t153722[] = {({ const Value t153723 = B8_68795; ({ const Value t153724[] = {Value((-a2_68809))}; invoke(t153723, NM(300), SITE(103504), t153724, uint32_t(1)); }); }), ({ const Value t153725 = B8_68795; ({ const Value t153726[] = {Value(y_68801)}; invoke(t153725, NM(367), SITE(103505), t153726, uint32_t(1)); }); })}; invoke(t153721, NM(149), SITE(103506), t153722, uint32_t(2)); }); });
(void)({ const Value t153727 = c2_68803; ({ const Value t153728[] = {({ const Value t153729 = B8_68795; ({ const Value t153730[] = {Value(a2_68809)}; invoke(t153729, NM(300), SITE(103507), t153730, uint32_t(1)); }); }), ({ const Value t153731 = B8_68795; ({ const Value t153732[] = {Value(y_68801)}; invoke(t153731, NM(367), SITE(103508), t153732, uint32_t(1)); }); })}; invoke(t153727, NM(62), SITE(103509), t153728, uint32_t(2)); }); });
(void)({ const Value t153733 = c2_68803; ({ const Value t153734[] = {({ const Value t153735 = F6_68800; ({ const Value t153736[] = {Value(a2_68809)}; invoke(t153735, NM(300), SITE(103510), t153736, uint32_t(1)); }); }), ({ const Value t153737 = F6_68800; ({ const Value t153738[] = {Value(y_68801)}; invoke(t153737, NM(367), SITE(103511), t153738, uint32_t(1)); }); })}; invoke(t153733, NM(62), SITE(103512), t153734, uint32_t(2)); }); });
(void)({ const Value t153739 = c2_68803; ({ const Value t153740[] = {({ const Value t153741 = F6_68800; ({ const Value t153742[] = {Value((-a2_68809))}; invoke(t153741, NM(300), SITE(103513), t153742, uint32_t(1)); }); }), ({ const Value t153743 = F6_68800; ({ const Value t153744[] = {Value(y_68801)}; invoke(t153743, NM(367), SITE(103514), t153744, uint32_t(1)); }); })}; invoke(t153739, NM(62), SITE(103515), t153740, uint32_t(2)); }); });
(void)({ const Value t153745 = c2_68803; invoke(t153745, NM(158), SITE(103516), nullptr, uint32_t(0)); });
(void)({ const Value t153746 = f11336(col_68810, K_68793, T4_68796, L2_68804); set(c2_68803, NM(49), t153746, SITE(103517)); t153746; });
(void)({ const Value t153747 = c2_68803; invoke(t153747, NM(74), SITE(103518), nullptr, uint32_t(0)); });
return undefined;
}
// function 86848
Value w11466(const Call& c) { (void)c;   const double cy_69305 = num(c.fn->held_()[0]);  Value __69322 = c[0]; Value e_69323 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_69323) * 1.24))), Value((cy_69305 - (num(e_69323) * 0.84)))}), listed({Value(((-4.6) - (num(e_69323) * 1.24))), Value(((cy_69305 + 1.0) - (num(e_69323) * 0.84)))})});
}
// teafactory 87093
Value w11490(const Call& c) { Globals& G = *now_; (void)c;     Value K_69502 = c[0]; Value i_69503 = c[1]; Value T4_69504 = c[2]; 
const Value t155719 = T4_69504; needObject(t155719); Value r_69505 = get(t155719, NM(313), SITE(104645)); Value P14_69506 = ({ const Value t155720[] = {K_69502, T4_69504}; call(G.P0_2704, undefined, t155720, uint32_t(2)); }); Value wall4_69507 = ({ const Value t155721 = T4_69504; ({ const Value t155722[] = {({ Value t155724 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t155724, double(i32((num(({ const Value t155723[] = {Value(1.0)}; call(r_69505, undefined, t155723, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155721, NM(366), SITE(104646), t155722, uint32_t(1)); }); }); Value rim4_69508 = ({ const Value t155725 = T4_69504; ({ const Value t155726[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t155725, NM(366), SITE(104647), t155726, uint32_t(1)); }); }); const Value t155727 = K_69502; needObject(t155727); Value L2_69509 = get(t155727, NM(97), SITE(104648));
(void)({ const Value t155728 = P14_69506; ({ const Value t155729[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_69507}; invoke(t155728, NM(259), SITE(104649), t155729, uint32_t(5)); }); });
{ double y_69510 = 0.0;
for (; (y_69510 < 4.0); (y_69510 = (y_69510 + 1.0))) {
{
(void)({ const Value t155731 = P14_69506; ({ const Value t155732[] = {Value((-27.0)), Value(((3.2 * y_69510) + 3.1)), Value(54.0), Value(0.22), rim4_69508, Value(false)}; invoke(t155731, NM(259), SITE(104650), t155732, uint32_t(6)); }); });
{ double e_69511 = 0.0;
for (; (e_69511 < 17.0); (e_69511 = (e_69511 + 1.0))) {
(void)({ const Value t155734 = P14_69506; ({ const Value t155735[] = {Value(((-26.0) + (e_69511 * 3.1))), Value(((y_69510 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t155736[] = {K_69502, ({ const Value t155737[] = {get(i_69503, NM(296), SITE(104651)), Value(y_69510), Value(double(i32(e_69511) >> (u32(1.0) & 31)))}; call(G.hash_28, undefined, t155737, uint32_t(3)); })}; call(G.pane2_1565, undefined, t155736, uint32_t(2)); }), Value(less(get(T4_69504, NM(361), SITE(104652)), Value(2.2), 1))}; invoke(t155734, NM(259), SITE(104653), t155735, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t155738 = P14_69506; ({ const Value t155739[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t155740 = T4_69504; ({ const Value t155741[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t155740, NM(366), SITE(104654), t155741, uint32_t(1)); }); })}; invoke(t155738, NM(129), SITE(104655), t155739, uint32_t(2)); }); });
(void)({ const Value t155742 = P14_69506; ({ const Value t155743[] = {({ const Value t155744 = global(NM(319), SITE(104656)); ({ const Value t155745[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w11491, "", 2, {}, 2))}; invoke(t155744, NM(320), SITE(104657), t155745, uint32_t(2)); }); }), ({ const Value t155746[] = {K_69502, Value(0.14)}; call(G.shade6_2705, undefined, t155746, uint32_t(2)); }), Value(0.7)}; invoke(t155742, NM(372), SITE(104658), t155743, uint32_t(3)); }); });
(void)({ const Value t155747 = P14_69506; ({ const Value t155748[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t155749 = T4_69504; ({ const Value t155750[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t155749, NM(366), SITE(104659), t155750, uint32_t(1)); }); })}; invoke(t155747, NM(259), SITE(104660), t155748, uint32_t(5)); }); });
(void)({ const Value t155751 = P14_69506; ({ const Value t155752[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t155753 = T4_69504; ({ const Value t155754[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t155753, NM(366), SITE(104661), t155754, uint32_t(1)); }); })}; invoke(t155751, NM(129), SITE(104662), t155752, uint32_t(2)); }); });
(void)({ const Value t155755 = P14_69506; ({ const Value t155756[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t155757 = T4_69504; ({ const Value t155758[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t155757, NM(366), SITE(104663), t155758, uint32_t(1)); }); })}; invoke(t155755, NM(259), SITE(104664), t155756, uint32_t(5)); }); });
{ double e_69514 = 0.0;
for (; (e_69514 < 5.0); (e_69514 = (e_69514 + 1.0))) {
{
Value u_69515 = ({ Value t155760 = get(K_69502, NM(90), SITE(104665)); f22(t155760, 0.08, e_69514, Value(5.0), undefined); });
(void)({ Value t155768 = get(K_69502, NM(127), SITE(104666)); Value t155769 = ({ const Value t155761 = P14_69506; ({ const Value t155762[] = {Value((31.6 + ((6.0 * num(u_69515)) * num(u_69515))))}; invoke(t155761, NM(300), SITE(104667), t155762, uint32_t(1)); }); }); Value t155770 = ({ const Value t155763 = P14_69506; ({ const Value t155764[] = {Value((14.6 + (8.0 * num(u_69515))))}; invoke(t155763, NM(367), SITE(104668), t155764, uint32_t(1)); }); }); double t155771 = ({ double t155765 = (0.6 + (2.2 * num(u_69515))); (t155765 * num(get(T4_69504, NM(361), SITE(104669)))); }); Value t155772 = ({ const Value t155766 = K_69502; ({ const Value t155767[] = {get(L2_69509, NM(399), SITE(104670)), G.WHITE24_2700, Value(0.3)}; invoke(t155766, NM(360), SITE(104671), t155767, uint32_t(3)); }); }); double t155773 = (0.36 * (1.0 - num(u_69515))); f191(t155768, t155769, t155770, t155771, t155772, Value(t155773), Value(e_69514)); });
}
} }
(void)({ const Value t155774 = P14_69506; ({ const Value t155775[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_69508}; invoke(t155774, NM(259), SITE(104672), t155775, uint32_t(5)); }); });
(void)({ const Value t155776 = P14_69506; ({ const Value t155777[] = {TX(7506), Value(0.0), Value(14.35), Value(1.4), ({ const Value t155778 = K_69502; ({ const Value t155779[] = {G.WHITE24_2700, Value(0.94)}; invoke(t155778, NM(359), SITE(104673), t155779, uint32_t(2)); }); })}; invoke(t155776, NM(60), SITE(104674), t155777, uint32_t(5)); }); });
(void)({ const Value t155780 = K_69502; ({ const Value t155781[] = {made(SHAPE(1459), {TX(1779), get(i_69503, NM(296), SITE(104675)), Value((num(get(i_69503, NM(283), SITE(104676))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(6494), TX(6496), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69503, NM(298), SITE(104677))) - 1.0)), Value(function(w11492, "", 1, {K_69502, i_69503}, 2))}; invoke(t155780, NM(1450), SITE(104678), t155781, uint32_t(3)); }); });
if (less(get(L2_69509, NM(79), SITE(104679)), Value(0.01), 1)) {
(void)({ const Value t155782[] = {K_69502, P14_69506, ({ const Value t155783 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t155784[] = {Value(function(w11493, "", 1, {}, 2))}; invoke(t155783, NM(41), SITE(104680), t155784, uint32_t(1)); }); }), G.WARM16_2701, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t155782, uint32_t(6)); });
}
return undefined;
}
// function 87722
Value w11543(const Call& c) { (void)c;     Value e_69970 = c[0]; 
return listed({listed({Value((0.5 + (num(e_69970) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_69970) * 0.12))), Value(2.1)})});
}
// PT2 87855
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value K_70040 = c[0]; Value i_70041 = c[1]; Value T4_70042 = c[2]; Value t157274 = c[3]; if (t157274.undef()) t157274 = Value(1.0); Value dir_70043 = t157274; 
(void)({ const double t157275 = 0.9; set(get(K_70040, NM(127), SITE(105640)), NM(147), Value(t157275), SITE(105641)); t157275; });
return ({ const Value t157276[] = {K_70040, get(T4_70042, NM(300), SITE(105642)), add(({ const Value t157277 = K_70040; ({ const Value t157278[] = {({ const Value t157279 = get(K_70040, NM(308), SITE(105643)); ({ const Value t157280[] = {get(i_70041, NM(283), SITE(105644))}; invoke(t157279, NM(481), SITE(105645), t157280, uint32_t(1)); }); }), get(i_70041, NM(298), SITE(105646))}; invoke(t157277, NM(420), SITE(105647), t157278, uint32_t(2)); }); }), Value(2.0)), get(T4_70042, NM(361), SITE(105648)), get(T4_70042, NM(92), SITE(105649)), dir_70043}; call(G.pen3_1566, undefined, t157276, uint32_t(6)); });
}
// citygate 88650
Value w11610(const Call& c) { Globals& G = *now_; (void)c;     Value K_70415 = c[0]; Value i_70416 = c[1]; Value T4_70417 = c[2]; 
Value P14_70418 = ({ const Value t158243[] = {K_70415, i_70416, T4_70417}; call(G.PT2_2743, undefined, t158243, uint32_t(3)); }); Value q2_70419 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_70420 = ({ const Value t158244 = T4_70417; ({ const Value t158245[] = {q2_70419}; invoke(t158244, NM(366), SITE(106145), t158245, uint32_t(1)); }); }); Value pale2_70421 = ({ const Value t158246 = T4_70417; ({ const Value t158247[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t158246, NM(366), SITE(106146), t158247, uint32_t(1)); }); });
(void)({ const Value t158248 = P14_70418; ({ const Value t158249[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_70420}; invoke(t158248, NM(259), SITE(106147), t158249, uint32_t(5)); }); });
(void)({ const Value t158250 = P14_70418; ({ const Value t158251[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_70420}; invoke(t158250, NM(259), SITE(106148), t158251, uint32_t(5)); }); });

(void)f11611((-16.0), (-7.0), 7.0, P14_70418, col_70420);
(void)f11611(7.0, 16.0, 7.0, P14_70418, col_70420);
(void)f11611((-7.0), 7.0, 10.4, P14_70418, col_70420);
{ double e_70427 = 0.0;
for (; (e_70427 < 3.0); (e_70427 = (e_70427 + 1.0))) {
(void)({ const Value t158253 = P14_70418; ({ const Value t158254[] = {listed({listed({Value(((-3.4) - (e_70427 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_70427 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_70427 * 0.7))), Value((7.0 + (e_70427 * 0.6))), Value(0.0), Value((7.6 + (e_70427 * 0.6)))}), listed({Value((4.7 + (e_70427 * 0.7))), Value((7.0 + (e_70427 * 0.6))), Value((3.4 + (e_70427 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_70427 * 0.7))), Value(0.0)})}), (truthy(e_70427) ? null : ({ const Value t158255 = K_70415; ({ const Value t158256[] = {({ const Value t158257 = K_70415; ({ const Value t158258[] = {({ const Value t158259 = get(K_70415, NM(97), SITE(106149)); ({ const Value t158260[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t158259, NM(393), SITE(106150), t158260, uint32_t(1)); }); }), G.OIL_2741, Value((0.4 * num(get(get(K_70415, NM(97), SITE(106151)), NM(79), SITE(106152)))))}; invoke(t158257, NM(360), SITE(106153), t158258, uint32_t(3)); }); })}; invoke(t158255, NM(359), SITE(106154), t158256, uint32_t(1)); }); })), pale2_70421}; invoke(t158253, NM(596), SITE(106155), t158254, uint32_t(3)); }); });
} }
(void)({ const Value t158261 = P14_70418; ({ const Value t158262[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_70421, Value(1.0)}; invoke(t158261, NM(372), SITE(106156), t158262, uint32_t(3)); }); });
for (Walk t158263(listed({Value((-12.0)), Value(12.0)})); t158263.next();) { Value a2_70428 = t158263.now();
(void)({ Value t158266 = add(get(i_70416, NM(283), SITE(106157)), a2_70428); double t158267 = (num(get(i_70416, NM(298), SITE(106158))) - 0.4); double t158268 = double(i32(num(a2_70428)) & i32(7.0)); Value t158269 = get(T4_70417, NM(366), SITE(106159)); Value t158270 = ({ 0.0; undefined; }); f3420(K_70415, TX(7518), t158266, Value(t158267), Value(8.0), Value(t158268), t158269, t158270, ({ const Value t158264 = P14_70418; ({ const Value t158265[] = {Value(0.0)}; invoke(t158264, NM(367), SITE(106160), t158265, uint32_t(1)); }); })); });
}
if (less(get(get(K_70415, NM(97), SITE(106161)), NM(79), SITE(106162)), Value(0.01), 1)) {
(void)({ const Value t158271[] = {K_70415, P14_70418, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2741, Value(1.0), Value(4.0)}; call(G.lampRow_1616, undefined, t158271, uint32_t(6)); });
}
return undefined;
}
// nightfood 88892
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value K_70594 = c[0]; Value i_70595 = c[1]; Value T4_70596 = c[2]; 
Value P14_70597 = ({ const Value t158843[] = {K_70594, i_70595, T4_70596}; call(G.PT2_2743, undefined, t158843, uint32_t(3)); }); const Value t158844 = K_70594; needObject(t158844); Value L2_70598 = get(t158844, NM(97), SITE(106501)); Value c2_70599 = get(t158844, NM(127), SITE(106502)); Value time_70600 = get(t158844, NM(90), SITE(106503)); double t_70601 = Jmod((Jmod(num(get(get(K_70594, NM(310), SITE(106504)), NM(89), SITE(106505))), 24.0) + 24.0), 24.0); Value eve6_70602 = ({ Value t158847 = ({ const Value t158845[] = {Value(t_70601), Value(16.8), Value(18.6)}; call(G.ease_27, undefined, t158845, uint32_t(3)); }); add(t158847, Value(((t_70601 < 6.0) ? (1.0 - num(({ const Value t158846[] = {Value(t_70601), Value(0.0), Value(1.4)}; call(G.ease_27, undefined, t158846, uint32_t(3)); }))) : 0.0))); });
{ double e_70603 = 0.0;
for (; (e_70603 < 9.0); (e_70603 = (e_70603 + 1.0))) {
{
double a2_70604 = ((-22.0) + (e_70603 * 5.0));
(void)({ const Value t158849 = P14_70597; ({ const Value t158850[] = {listed({listed({listed({Value((a2_70604 + 1.9)), Value(0.8)}), listed({Value((a2_70604 + 1.9)), Value(2.7)})})}), ({ const Value t158851 = T4_70596; ({ const Value t158852[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t158851, NM(366), SITE(106506), t158852, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70596, NM(361), SITE(106507))))))}; invoke(t158849, NM(372), SITE(106508), t158850, uint32_t(3)); }); });
(void)({ const Value t158853 = P14_70597; ({ const Value t158854[] = {listed({listed({Value((a2_70604 - 0.1)), Value(2.3)}), listed({Value((a2_70604 + 0.5)), Value(2.75)}), listed({Value((a2_70604 + 1.9)), Value(2.95)}), listed({Value((a2_70604 + 3.3)), Value(2.75)}), listed({Value((a2_70604 + 3.9)), Value(2.3)})}), ({ const Value t158855 = T4_70596; ({ const Value t158856[] = {({ Value t158857 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t158857, Jmod(e_70603, 4.0)); })}; invoke(t158855, NM(366), SITE(106509), t158856, uint32_t(1)); }); })}; invoke(t158853, NM(129), SITE(106510), t158854, uint32_t(2)); }); });
(void)({ const Value t158858 = P14_70597; ({ const Value t158859[] = {Value(a2_70604), Value(0.0), Value(3.8), Value(0.85), ({ const Value t158860 = T4_70596; ({ const Value t158861[] = {({ Value t158862 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t158862, Jmod(e_70603, 3.0)); })}; invoke(t158860, NM(366), SITE(106511), t158861, uint32_t(1)); }); })}; invoke(t158858, NM(259), SITE(106512), t158859, uint32_t(5)); }); });
if (less(eve6_70602, Value(0.3), 1)) {
{ double k_70605 = 0.0;
for (; (k_70605 < 8.0); (k_70605 = (k_70605 + 1.0))) {
(void)({ const Value t158864 = P14_70597; ({ const Value t158865[] = {Value(((a2_70604 + 0.3) + (k_70605 * 0.45))), Value(1.0), Value(0.16), ({ const Value t158866 = T4_70596; ({ const Value t158867[] = {({ Value t158869 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t158869, Jmod(({ double t158868 = e_70603; (t158868 + k_70605); }), 3.0)); })}; invoke(t158866, NM(366), SITE(106513), t158867, uint32_t(1)); }); }), Value(false)}; invoke(t158864, NM(130), SITE(106514), t158865, uint32_t(5)); }); });
} }
}
if (less(eve6_70602, Value(0.05), 1)) {
{
(void)({ const Value t158870 = P14_70597; ({ const Value t158871[] = {listed({listed({listed({Value((a2_70604 + 0.2)), Value(0.85)}), listed({Value((a2_70604 + 0.2)), Value(2.0)})})}), get(T4_70596, NM(92), SITE(106515)), Value(0.9)}; invoke(t158870, NM(372), SITE(106516), t158871, uint32_t(3)); }); });
(void)({ const Value t158872 = K_70594; ({ const Value t158873[] = {add(add(get(i_70595, NM(283), SITE(106517)), Value(a2_70604)), Value(2.0)), add(get(i_70595, NM(298), SITE(106518)), Value(0.5)), ({ Obj* t158874 = object(3); copyInto(t158874, ({ const Value t158875 = K_70594; ({ const Value t158876[] = {({ Value t158877 = get(i_70595, NM(296), SITE(106519)); add(t158877, Value(e_70603)); })}; invoke(t158875, NM(466), SITE(106520), t158876, uint32_t(1)); }); })); t158874->put(NM(121), Value((truthy(double(i32(e_70603) & i32(1.0))) ? 1.0 : (-1.0)))); t158874->put(NM(116), TX(6612)); Value{t158874}; })}; invoke(t158872, NM(312), SITE(106521), t158873, uint32_t(3)); }); });
{ double q2_70606 = 0.0;
for (; (q2_70606 < 4.0); (q2_70606 = (q2_70606 + 1.0))) {
{
Value u_70607 = ({ double t158879 = q2_70606; f22(time_70600, 0.2, t158879, Value(4.0), Value((e_70603 * 0.13))); });
if ((Jmod(e_70603, 2.0) == 0.0)) {
(void)({ Value t158888 = ({ const Value t158880 = P14_70597; ({ const Value t158881[] = {add(Value((a2_70604 + 1.5)), u_70607)}; invoke(t158880, NM(300), SITE(106522), t158881, uint32_t(1)); }); }); Value t158889 = ({ const Value t158882 = P14_70597; ({ const Value t158883[] = {Value((1.2 + (4.6 * num(u_70607))))}; invoke(t158882, NM(367), SITE(106523), t158883, uint32_t(1)); }); }); double t158890 = ({ double t158884 = (0.3 + (1.3 * num(u_70607))); (t158884 * num(get(T4_70596, NM(361), SITE(106524)))); }); Value t158891 = ({ const Value t158885 = K_70594; ({ const Value t158886[] = {get(L2_70598, NM(399), SITE(106525)), G.WARM17_2738, Value((0.4 * num(get(L2_70598, NM(79), SITE(106526)))))}; invoke(t158885, NM(360), SITE(106527), t158886, uint32_t(3)); }); }); double t158892 = ({ double t158887 = (0.36 * num(eve6_70602)); (t158887 * (1.0 - num(u_70607))); }); f191(c2_70599, t158888, t158889, t158890, t158891, Value(t158892), Value(q2_70606)); });
}
}
} }
}
}
}
} }
{ double e_70608 = 0.0;
for (; (e_70608 < 8.0); (e_70608 = (e_70608 + 1.0))) {
if ((less(eve6_70602, Value(0.3), 1) || (e_70608 < 2.0))) {
(void)({ const Value t158894 = K_70594; ({ const Value t158895[] = {Value(({ double t158898 = ({ double t158896 = (num(get(i_70595, NM(283), SITE(106528))) - 20.0); (t158896 + (e_70608 * 5.6)); }); (t158898 + (1.6 * std::sin(({ double t158897 = (num(time_70600) * 0.15); (t158897 + (e_70608 * 2.0)); })))); })), Value((num(get(i_70595, NM(298), SITE(106529))) - 1.8)), ({ Obj* t158899 = object(3); copyInto(t158899, ({ const Value t158900 = K_70594; ({ const Value t158901[] = {Value(({ double t158902 = Jmod(num(get(i_70595, NM(296), SITE(106530))), 50.0); (t158902 + e_70608); }))}; invoke(t158900, NM(466), SITE(106531), t158901, uint32_t(1)); }); })); t158899->put(NM(121), Value(((std::cos(({ double t158903 = (num(time_70600) * 0.15); (t158903 + (e_70608 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t158899->put(NM(93), (truthy(Jmod(e_70608, 3.0)) ? Value(({ double t158904 = (num(time_70600) * 2.4); (t158904 + e_70608); })) : ({ 0.0; undefined; }))); Value{t158899}; })}; invoke(t158894, NM(312), SITE(106532), t158895, uint32_t(3)); }); });
}
} }
for (Walk t158905(listed({Value((-26.0)), Value(25.0)})); t158905.next();) { Value a2_70609 = t158905.now();
(void)({ Value t158908 = add(get(i_70595, NM(283), SITE(106533)), a2_70609); Value t158909 = get(i_70595, NM(298), SITE(106534)); double t158910 = double(i32(num(a2_70609)) & i32(7.0)); Value t158911 = get(T4_70596, NM(366), SITE(106535)); Value t158912 = ({ 0.0; undefined; }); f3420(K_70594, TX(2137), t158908, t158909, Value(10.0), Value(t158910), t158911, t158912, ({ const Value t158906 = P14_70597; ({ const Value t158907[] = {Value(0.0)}; invoke(t158906, NM(367), SITE(106536), t158907, uint32_t(1)); }); })); });
}
if (less(get(L2_70598, NM(79), SITE(106537)), Value(0.01), 1)) {
{
(void)({ const Value t158913[] = {K_70594, P14_70597, ({ const Value t158914 = global(NM(319), SITE(106538)); ({ const Value t158915[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w11635, "", 2, {}, 2))}; invoke(t158914, NM(320), SITE(106539), t158915, uint32_t(2)); }); }), G.OIL_2741, eve6_70602, Value(2.4)}; call(G.lampRow_1616, undefined, t158913, uint32_t(6)); });
(void)({ const Value t158916[] = {K_70594, ({ const Value t158917 = P14_70597; ({ const Value t158918[] = {Value(0.0)}; invoke(t158917, NM(300), SITE(106540), t158918, uint32_t(1)); }); }), ({ const Value t158919 = P14_70597; ({ const Value t158920[] = {Value(2.0)}; invoke(t158919, NM(367), SITE(106541), t158920, uint32_t(1)); }); }), Value((25.0 * num(get(T4_70596, NM(361), SITE(106542))))), G.OIL_2741, Value(({ double t158921 = (0.3 * num(eve6_70602)); (t158921 * num(get(L2_70598, NM(79), SITE(106543)))); }))}; call(G.glow_1567, undefined, t158916, uint32_t(6)); });
}
}
return undefined;
}
// woolstore 88958
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value K_70635 = c[0]; Value i_70636 = c[1]; Value T4_70637 = c[2]; 
Value P14_70638 = ({ const Value t159020[] = {K_70635, T4_70637, ({ const Value t159021[] = {T4_70637}; call(G.flip_2745, undefined, t159021, uint32_t(1)); })}; call(G.P02_2742, undefined, t159020, uint32_t(3)); }); const Value t159022 = T4_70637; needObject(t159022); Value r_70639 = get(t159022, NM(313), SITE(106601));
(void)({ const Value t159023 = P14_70638; ({ const Value t159024[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t159025 = T4_70637; ({ const Value t159026[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t159025, NM(366), SITE(106602), t159026, uint32_t(1)); }); })}; invoke(t159023, NM(259), SITE(106603), t159024, uint32_t(5)); }); });
(void)({ const Value t159027 = P14_70638; ({ const Value t159028[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t159029 = T4_70637; ({ const Value t159030[] = {({ Value t159032 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t159032, double(i32((num(({ const Value t159031[] = {Value(1.0)}; call(r_70639, undefined, t159031, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t159029, NM(366), SITE(106604), t159030, uint32_t(1)); }); })}; invoke(t159027, NM(129), SITE(106605), t159028, uint32_t(2)); }); });
(void)({ const Value t159033 = P14_70638; ({ const Value t159034[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t159035[] = {K_70635, Value(0.5)}; call(G.shade7_2744, undefined, t159035, uint32_t(2)); })}; invoke(t159033, NM(259), SITE(106606), t159034, uint32_t(5)); }); });
(void)({ const Value t159036 = P14_70638; ({ const Value t159037[] = {TX(7526), Value(0.0), Value(4.4), Value(1.1), ({ const Value t159038 = K_70635; ({ const Value t159039[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t159038, NM(359), SITE(106607), t159039, uint32_t(2)); }); })}; invoke(t159036, NM(60), SITE(106608), t159037, uint32_t(5)); }); });
(void)({ const Value t159040 = P14_70638; ({ const Value t159041[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t159042[] = {K_70635, Value(0.3)}; call(G.pane2_1565, undefined, t159042, uint32_t(2)); })}; invoke(t159040, NM(259), SITE(106609), t159041, uint32_t(5)); }); });
(void)({ const Value t159043 = P14_70638; ({ const Value t159044[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t159045[] = {K_70635, Value(0.6)}; call(G.pane2_1565, undefined, t159045, uint32_t(2)); })}; invoke(t159043, NM(259), SITE(106610), t159044, uint32_t(5)); }); });
{ double e_70640 = 0.0;
for (; (e_70640 < 7.0); (e_70640 = (e_70640 + 1.0))) {
(void)({ const Value t159047 = P14_70638; ({ const Value t159048[] = {listed({listed({Value(((-15.0) + (Jmod(e_70640, 4.0) * 1.4))), Value((double(i32(e_70640) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_70640, 4.0) * 1.4))), Value((1.0 + double(i32(e_70640) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_70640, 4.0) * 1.4))), Value((1.0 + double(i32(e_70640) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_70640, 4.0) * 1.4))), Value((1.0 + double(i32(e_70640) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_70640, 4.0) * 1.4))), Value((double(i32(e_70640) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t159049 = T4_70637; ({ const Value t159050[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t159049, NM(366), SITE(106611), t159050, uint32_t(1)); }); })}; invoke(t159047, NM(596), SITE(106612), t159048, uint32_t(2)); }); });
} }
(void)({ const Value t159051 = P14_70638; ({ const Value t159052[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t159053 = T4_70637; ({ const Value t159054[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t159053, NM(366), SITE(106613), t159054, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70637, NM(361), SITE(106614))))))}; invoke(t159051, NM(372), SITE(106615), t159052, uint32_t(3)); }); });
(void)({ const Value t159055[] = {K_70635, ({ const Value t159056[] = {K_70635, get(i_70636, NM(296), SITE(106616))}; call(G.day10_2613, undefined, t159056, uint32_t(2)); }), Value(function(w11640, "", 0, {K_70635, i_70636, P14_70638}, 2))}; call(G.show_2615, undefined, t159055, uint32_t(3)); });
return undefined;
}
// f3 88996
Value f11643(Value q2_70657, Value K_70652) { 
return ({ const Value t159090 = K_70652; ({ const Value t159091[] = {({ const Value t159092 = K_70652; ({ const Value t159093[] = {({ const Value t159094 = get(K_70652, NM(97), SITE(106652)); ({ const Value t159095[] = {q2_70657}; invoke(t159094, NM(393), SITE(106653), t159095, uint32_t(1)); }); }), get(get(K_70652, NM(97), SITE(106654)), NM(287), SITE(106655)), Value((0.3 * num(get(get(K_70652, NM(97), SITE(106656)), NM(79), SITE(106657)))))}; invoke(t159092, NM(360), SITE(106658), t159093, uint32_t(3)); }); })}; invoke(t159090, NM(359), SITE(106659), t159091, uint32_t(1)); }); });
}
// snowline 90151
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value d_71011 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159747[] = {Value(std::fabs((Jmod(num(add(d_71011, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_27, undefined, t159747, uint32_t(3)); })))));
}
// function 90585
Value w11746(const Call& c) { (void)c;   const Value l_71042 = c.fn->held_()[0]; const Value S37_71041 = c.fn->held_()[1];   
return ({ const Value t159793 = l_71042; ({ const Value t159794[] = {Value(function(w11747, "", 2, {S37_71041}, 2))}; invoke(t159793, NM(12), SITE(107076), t159794, uint32_t(1)); }); });
}
// function 91113
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value e_71370 = c[0]; 
return ({ const Value t160631 = ({ const Value t160630[] = {e_71370}; call(G.early_2838, undefined, t160630, uint32_t(1)); }); !truthy(t160631) ? t160631 : Value(less(get(get(e_71370, NM(309), SITE(107514)), NM(293), SITE(107515)), Value(0.3), 0)); });
}
// species 91597
Value w11848(const Call& c) { (void)c;     Value r_71387 = c[0]; 
return (less(r_71387, Value(0.5), 0) ? listed({TX(6986), Value(7.0), Value(12.0)}) : (less(r_71387, Value(0.7), 0) ? listed({TX(1047), Value(2.4), Value(4.0)}) : listed({TX(7569), Value(7.0), Value(12.0)})));
}
// function 91896
Value w11857(const Call& c) { (void)c;   const Value K_71399 = c.fn->held_()[0];  Value q2_71402 = c[0]; 
return Value(((equal(get(q2_71402, NM(9), SITE(107535)), TX(253)) && ({ double t160654 = (num(get(q2_71402, NM(283), SITE(107536))) - 700.0); less(Value(t160654), get(K_71399, NM(283), SITE(107537)), 0); })) && ({ Value t160655 = add(get(q2_71402, NM(85), SITE(107538)), Value(700.0)); less(t160655, get(K_71399, NM(283), SITE(107539)), 1); })));
}
// float 91946
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_71426 = c[0]; Value i_71427 = c[1]; Value T4_71428 = c[2]; Value t160704 = c[3]; if (t160704.undef()) t160704 = get(i_71427, NM(298), SITE(107600)); Value z_71429 = t160704; Value t160705 = c[4]; if (t160705.undef()) t160705 = get(T4_71428, NM(300), SITE(107601)); Value x_71430 = t160705; 
(void)({ const double t160706 = 0.9; set(get(K_71426, NM(127), SITE(107602)), NM(147), Value(t160706), SITE(107603)); t160706; });
return ({ const Value t160707[] = {K_71426, x_71430, ({ const Value t160708 = K_71426; ({ const Value t160709[] = {Value(0.0), z_71429}; invoke(t160708, NM(420), SITE(107604), t160709, uint32_t(2)); }); }), Value(({ Value t160710 = get(K_71426, NM(101), SITE(107605)); (num(t160710) / num(add(z_71429, get(K_71426, NM(409), SITE(107606))))); })), get(T4_71428, NM(92), SITE(107607))}; call(G.pen3_1566, undefined, t160707, uint32_t(5)); });
}
// speedway 93218
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_72117 = c[0]; Value i_72118 = c[1]; Value T4_72119 = c[2]; 
const Value t162773 = T4_72119; needObject(t162773); Value r_72120 = get(t162773, NM(313), SITE(108784)); const Value t162774 = K_72117; needObject(t162774); Value c2_72121 = get(t162774, NM(127), SITE(108785)); Value css11_72122 = get(t162774, NM(359), SITE(108786)); Value L2_72123 = get(t162774, NM(97), SITE(108787)); Value time_72124 = get(t162774, NM(90), SITE(108788)); Value P14_72125 = ({ const Value t162775[] = {K_72117, i_72118, T4_72119}; call(G.begin2_2871, undefined, t162775, uint32_t(3)); }); Value q2_72126 = ({ const Value t162776 = T4_72119; ({ const Value t162777[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t162776, NM(366), SITE(108789), t162777, uint32_t(1)); }); });
(void)({ const Value t162778 = P14_72125; ({ const Value t162779[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_72126}; invoke(t162778, NM(129), SITE(108790), t162779, uint32_t(2)); }); });
Value rows2_72127 = Value(array());
{ double e_72128 = 1.0;
for (; (e_72128 < 8.0); (e_72128 = (e_72128 + 1.0))) {
(void)({ const Value t162781 = rows2_72127; ({ const Value t162782[] = {listed({listed({Value(((-92.0) - (e_72128 * 0.5))), Value((e_72128 * 3.2))}), listed({Value((92.0 + (e_72128 * 0.5))), Value((e_72128 * 3.2))})})}; invoke(t162781, NM(5), SITE(108791), t162782, uint32_t(1)); }); });
} }
(void)({ const Value t162783 = P14_72125; ({ const Value t162784[] = {rows2_72127, ({ const Value t162785[] = {get(K_72117, NM(92), SITE(108792)), Value(0.4)}; call(css11_72122, undefined, t162785, uint32_t(2)); }), Value(0.7)}; invoke(t162783, NM(372), SITE(108793), t162784, uint32_t(3)); }); });
if (less(get(P14_72125, NM(361), SITE(108794)), Value(0.4), 1)) {
{ double e_72129 = 0.0;
for (; (e_72129 < 130.0); (e_72129 = (e_72129 + 1.0))) {
{
(void)({ const Value t162790 = ({ const Value t162787 = T4_72119; ({ const Value t162788[] = {({ Value t162789 = G.SHADE_2867; element(t162789, Jmod(e_72129, 6.0)); })}; invoke(t162787, NM(366), SITE(108795), t162788, uint32_t(1)); }); }); set(c2_72121, NM(49), t162790, SITE(108796)); t162790; });
(void)({ const Value t162791 = c2_72121; ({ const Value t162792[] = {({ const Value t162793 = P14_72125; ({ const Value t162794[] = {Value(((-88.0) + (176.0 * num(({ const Value t162795[] = {Value(e_72129), Value(1.0)}; call(G.hash_28, undefined, t162795, uint32_t(2)); })))))}; invoke(t162793, NM(300), SITE(108797), t162794, uint32_t(1)); }); }), ({ const Value t162796 = P14_72125; ({ const Value t162797[] = {Value((2.0 + (21.0 * num(({ const Value t162798[] = {Value(e_72129), Value(2.0)}; call(G.hash_28, undefined, t162798, uint32_t(2)); })))))}; invoke(t162796, NM(367), SITE(108798), t162797, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t162791, NM(73), SITE(108799), t162792, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t162799 = P14_72125; ({ const Value t162800[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t162801 = T4_72119; ({ const Value t162802[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t162801, NM(366), SITE(108800), t162802, uint32_t(1)); }); })}; invoke(t162799, NM(259), SITE(108801), t162800, uint32_t(5)); }); });
(void)({ const Value t162803 = P14_72125; ({ const Value t162804[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t162805[] = {K_72117, ({ const Value t162806[] = {Value(1.0)}; call(r_72120, undefined, t162806, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane2_1565, undefined, t162805, uint32_t(3)); }), Value(false)}; invoke(t162803, NM(259), SITE(108802), t162804, uint32_t(6)); }); });
(void)({ const Value t162807 = P14_72125; ({ const Value t162808[] = {TX(7688), Value(0.0), Value(34.0), Value(5.0), ({ const Value t162809[] = {({ const Value t162810 = K_72117; ({ const Value t162811[] = {({ const Value t162812 = L2_72123; ({ const Value t162813[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t162812, NM(393), SITE(108803), t162813, uint32_t(1)); }); }), get(L2_72123, NM(287), SITE(108804)), Value(0.05)}; invoke(t162810, NM(360), SITE(108805), t162811, uint32_t(3)); }); })}; call(css11_72122, undefined, t162809, uint32_t(1)); })}; invoke(t162807, NM(60), SITE(108806), t162808, uint32_t(5)); }); });
for (Walk t162814(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t162814.next();) { Value x_72130 = t162814.now();
{
(void)({ const Value t162815 = P14_72125; ({ const Value t162816[] = {listed({listed({listed({x_72130, Value(26.0)}), listed({x_72130, Value(48.0)})})}), ({ const Value t162817 = T4_72119; ({ const Value t162818[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162817, NM(366), SITE(108807), t162818, uint32_t(1)); }); }), Value(1.1)}; invoke(t162815, NM(372), SITE(108808), t162816, uint32_t(3)); }); });
(void)({ const Value t162819 = P14_72125; ({ const Value t162820[] = {Value((num(x_72130) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t162821 = T4_72119; ({ const Value t162822[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t162821, NM(366), SITE(108809), t162822, uint32_t(1)); }); })}; invoke(t162819, NM(259), SITE(108810), t162820, uint32_t(5)); }); });
if (less(get(L2_72123, NM(79), SITE(108811)), Value(0.02), 1)) {
{
(void)({ const Value t162823[] = {K_72117, ({ const Value t162824 = P14_72125; ({ const Value t162825[] = {x_72130}; invoke(t162824, NM(300), SITE(108812), t162825, uint32_t(1)); }); }), ({ const Value t162826 = P14_72125; ({ const Value t162827[] = {Value(48.0)}; invoke(t162826, NM(367), SITE(108813), t162827, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_72125, NM(361), SITE(108814)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L2_72123, NM(79), SITE(108815)))))}; call(G.glow_1567, undefined, t162823, uint32_t(6)); });
(void)({ const Value t162829 = ({ const Value t162828[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L2_72123, NM(79), SITE(108816))}; call(css11_72122, undefined, t162828, uint32_t(2)); }); set(c2_72121, NM(49), t162829, SITE(108817)); t162829; });
(void)({ const Value t162830 = c2_72121; ({ const Value t162831[] = {({ const Value t162832 = P14_72125; ({ const Value t162833[] = {Value((num(x_72130) - 3.6))}; invoke(t162832, NM(300), SITE(108818), t162833, uint32_t(1)); }); }), ({ const Value t162834 = P14_72125; ({ const Value t162835[] = {Value(49.4)}; invoke(t162834, NM(367), SITE(108819), t162835, uint32_t(1)); }); }), Value((7.2 * num(get(P14_72125, NM(361), SITE(108820))))), Value((1.8 * num(get(P14_72125, NM(361), SITE(108821)))))}; invoke(t162830, NM(73), SITE(108822), t162831, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t162836 = P14_72125; ({ const Value t162837[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t162838 = T4_72119; ({ const Value t162839[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162838, NM(366), SITE(108823), t162839, uint32_t(1)); }); })}; invoke(t162836, NM(259), SITE(108824), t162837, uint32_t(5)); }); });
{ double e_72131 = 0.0;
for (; (e_72131 < 7.0); (e_72131 = (e_72131 + 1.0))) {
{
double x_72132 = (Jmod(({ double t162846 = ({ double t162844 = ({ double t162842 = (num(time_72124) * (59.0 + (6.0 * num(({ const Value t162841[] = {Value(e_72131), Value(61.0)}; call(G.hash_28, undefined, t162841, uint32_t(2)); }))))); (t162842 + (e_72131 * 17.0)); }); (t162844 + (12.0 * num(({ const Value t162843[] = {Value(e_72131), Value(62.0)}; call(G.hash_28, undefined, t162843, uint32_t(2)); })))); }); (t162846 + (num(({ const Value t162845[] = {Value(3.0)}; call(r_72120, undefined, t162845, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_72132) < 108.0)) {
(void)({ const Value t162847 = P14_72125; ({ const Value t162848[] = {listed({listed({Value((x_72132 - 2.4)), Value(3.4)}), listed({Value((x_72132 - 2.0)), Value(4.3)}), listed({Value((x_72132 - 0.6)), Value(5.0)}), listed({Value((x_72132 + 0.9)), Value(4.9)}), listed({Value((x_72132 + 2.4)), Value(4.2)}), listed({Value((x_72132 + 2.6)), Value(3.4)})}), ({ const Value t162849 = T4_72119; ({ const Value t162850[] = {({ Value t162851 = G.SHADE_2867; element(t162851, Jmod(e_72131, 6.0)); })}; invoke(t162849, NM(366), SITE(108825), t162850, uint32_t(1)); }); }), Value(false)}; invoke(t162847, NM(129), SITE(108826), t162848, uint32_t(3)); }); });
}
}
} }
{ double e_72133 = 0.0;
for (; (e_72133 < 8.0); (e_72133 = (e_72133 + 1.0))) {
{
double x_72134 = ((-90.0) + (e_72133 * 25.6));
(void)({ const Value t162853 = P14_72125; ({ const Value t162854[] = {listed({listed({listed({Value(x_72134), Value(33.0)}), listed({Value(x_72134), Value(38.0)})})}), ({ const Value t162855[] = {get(K_72117, NM(92), SITE(108827)), Value(0.5)}; call(css11_72122, undefined, t162855, uint32_t(2)); }), Value(0.7)}; invoke(t162853, NM(372), SITE(108828), t162854, uint32_t(3)); }); });
(void)({ const Value t162856 = P14_72125; ({ const Value t162857[] = {listed({listed({Value(x_72134), Value(38.0)}), listed({Value((x_72134 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t162858 = (num(time_72124) * 4.0); (t162858 + e_72133); })))))}), listed({Value(x_72134), Value(35.6)})}), ({ const Value t162859 = T4_72119; ({ const Value t162860[] = {({ Value t162861 = G.SHADE_2867; element(t162861, Jmod(e_72133, 6.0)); })}; invoke(t162859, NM(366), SITE(108829), t162860, uint32_t(1)); }); }), Value(false)}; invoke(t162856, NM(129), SITE(108830), t162857, uint32_t(3)); }); });
}
} }
return undefined;
}
// cropduster 93881
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_72621 = c[0]; Value q2_72622 = c[1]; Value T4_72623 = c[2]; 
const Value t164238 = K_72621; needObject(t164238); Value c2_72624 = get(t164238, NM(127), SITE(109743)); Value D9_72625 = ({ const Value t164239[] = {({ Value t164242 = get(K_72621, NM(90), SITE(109744)); add(t164242, Value((num(({ const Value t164240 = T4_72623; ({ const Value t164241[] = {Value(1.0)}; invoke(t164240, NM(313), SITE(109745), t164241, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1553, undefined, t164239, uint32_t(1)); }); Value z_72626 = ({ Value t164243 = get(q2_72622, NM(298), SITE(109746)); add(t164243, get(D9_72625, NM(829), SITE(109747))); }); double m3_72627 = ({ Value t164244 = get(K_72621, NM(101), SITE(109748)); (num(t164244) / num(add(z_72626, get(K_72621, NM(409), SITE(109749))))); }); Value x_72628 = ({ const Value t164245 = K_72621; ({ const Value t164246[] = {({ Value t164247 = get(q2_72622, NM(283), SITE(109750)); add(t164247, get(D9_72625, NM(0), SITE(109751))); }), z_72626}; invoke(t164245, NM(419), SITE(109752), t164246, uint32_t(2)); }); }); Value y_72629 = ({ const Value t164248 = K_72621; ({ const Value t164249[] = {({ Value t164251 = ({ const Value t164250[] = {K_72621, get(q2_72622, NM(283), SITE(109753)), z_72626}; call(G.floorOf_1554, undefined, t164250, uint32_t(3)); }); add(t164251, get(D9_72625, NM(104), SITE(109754))); }), z_72626}; invoke(t164248, NM(420), SITE(109755), t164249, uint32_t(2)); }); }); Value k_72630 = ({ const Value t164252[] = {get(D9_72625, NM(103), SITE(109756)), Value(0.3)}; call(G.broad_1552, undefined, t164252, uint32_t(2)); }); Value g0_72631 = get(c2_72624, NM(72), SITE(109757));
if ((less(x_72628, Value((num(get(get(K_72621, NM(259), SITE(109758)), NM(0), SITE(109759))) - (60.0 * m3_72627))), 0) || less(x_72628, add(get(K_72621, NM(422), SITE(109760)), Value((60.0 * m3_72627))), 1))) {
return undefined;
}
if (less(get(D9_72625, NM(1202), SITE(109761)), Value(0.02), 1)) {
{
Value P15_72633 = ({ const Value t164253[] = {K_72621, x_72628, y_72629, Value((m3_72627 * 1.3)), get(T4_72623, NM(365), SITE(109762)), k_72630}; call(G.pen3_1566, undefined, t164253, uint32_t(6)); }); Value g_72634 = ({ const Value t164254 = c2_72624; ({ const Value t164255[] = {x_72628, Value(0.0), ({ const Value t164256 = P15_72633; ({ const Value t164257[] = {Value((-46.0))}; invoke(t164256, NM(300), SITE(109763), t164257, uint32_t(1)); }); }), Value(0.0)}; invoke(t164254, NM(66), SITE(109764), t164255, uint32_t(4)); }); });
(void)({ const Value t164258 = g_72634; ({ const Value t164259[] = {Value(0.0), ({ const Value t164260 = K_72621; ({ const Value t164261[] = {({ const Value t164262 = K_72621; ({ const Value t164263[] = {get(get(K_72621, NM(97), SITE(109765)), NM(399), SITE(109766)), G.WHITE26_2860, Value((0.5 * num(get(get(K_72621, NM(97), SITE(109767)), NM(389), SITE(109768)))))}; invoke(t164262, NM(360), SITE(109769), t164263, uint32_t(3)); }); }), Value((0.5 * num(get(D9_72625, NM(1202), SITE(109770)))))}; invoke(t164260, NM(359), SITE(109771), t164261, uint32_t(2)); }); })}; invoke(t164258, NM(68), SITE(109772), t164259, uint32_t(2)); }); });
(void)({ const Value t164264 = g_72634; ({ const Value t164265[] = {Value(1.0), ({ const Value t164266 = K_72621; ({ const Value t164267[] = {get(get(K_72621, NM(97), SITE(109773)), NM(399), SITE(109774)), Value(0.0)}; invoke(t164266, NM(359), SITE(109775), t164267, uint32_t(2)); }); })}; invoke(t164264, NM(68), SITE(109776), t164265, uint32_t(2)); }); });
(void)({ const Value t164268 = g_72634; set(c2_72624, NM(49), t164268, SITE(109777)); t164268; });
(void)({ const Value t164269 = c2_72624; invoke(t164269, NM(148), SITE(109778), nullptr, uint32_t(0)); });
(void)({ const Value t164270 = c2_72624; ({ const Value t164271[] = {({ const Value t164272 = P15_72633; ({ const Value t164273[] = {Value((-3.0))}; invoke(t164272, NM(300), SITE(109779), t164273, uint32_t(1)); }); }), ({ const Value t164274 = P15_72633; ({ const Value t164275[] = {Value(0.0)}; invoke(t164274, NM(367), SITE(109780), t164275, uint32_t(1)); }); })}; invoke(t164270, NM(149), SITE(109781), t164271, uint32_t(2)); }); });
(void)({ const Value t164276 = c2_72624; ({ const Value t164277[] = {({ const Value t164278 = P15_72633; ({ const Value t164279[] = {Value((-46.0))}; invoke(t164278, NM(300), SITE(109782), t164279, uint32_t(1)); }); }), ({ const Value t164280 = P15_72633; ({ const Value t164281[] = {Value((-1.0))}; invoke(t164280, NM(367), SITE(109783), t164281, uint32_t(1)); }); })}; invoke(t164276, NM(62), SITE(109784), t164277, uint32_t(2)); }); });
(void)({ const Value t164282 = c2_72624; ({ const Value t164283[] = {({ const Value t164284 = P15_72633; ({ const Value t164285[] = {Value((-46.0))}; invoke(t164284, NM(300), SITE(109785), t164285, uint32_t(1)); }); }), ({ const Value t164286 = P15_72633; ({ const Value t164287[] = {Value((-4.0))}; invoke(t164286, NM(367), SITE(109786), t164287, uint32_t(1)); }); })}; invoke(t164282, NM(62), SITE(109787), t164283, uint32_t(2)); }); });
(void)({ const Value t164288 = c2_72624; invoke(t164288, NM(158), SITE(109788), nullptr, uint32_t(0)); });
(void)({ const Value t164289 = c2_72624; invoke(t164289, NM(74), SITE(109789), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t164290 = c2_72624; invoke(t164290, NM(54), SITE(109790), nullptr, uint32_t(0)); });
(void)({ const Value t164291 = c2_72624; ({ const Value t164292[] = {x_72628, y_72629}; invoke(t164291, NM(120), SITE(109791), t164292, uint32_t(2)); }); });
(void)({ const Value t164293 = c2_72624; ({ const Value t164294[] = {Value(({ double t164295 = (less(k_72630, Value(0.0), 0) ? 1.0 : (-1.0)); (t164295 * num(get(D9_72625, NM(2779), SITE(109792)))); }))}; invoke(t164293, NM(124), SITE(109793), t164294, uint32_t(1)); }); });
Value P14_72632 = ({ const Value t164296[] = {K_72621, Value(0.0), Value(0.0), Value((m3_72627 * 1.3)), get(T4_72623, NM(365), SITE(109794)), k_72630}; call(G.pen3_1566, undefined, t164296, uint32_t(6)); });
(void)({ const double t164297 = 0.9; set(c2_72624, NM(147), Value(t164297), SITE(109795)); t164297; });
(void)({ const Value t164298 = P14_72632; ({ const Value t164299[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t164300 = T4_72623; ({ const Value t164301[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t164300, NM(74), SITE(109796), t164301, uint32_t(1)); }); })}; invoke(t164298, NM(596), SITE(109797), t164299, uint32_t(2)); }); });
(void)({ const Value t164302 = P14_72632; ({ const Value t164303[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t164304 = T4_72623; ({ const Value t164305[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t164304, NM(74), SITE(109798), t164305, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_72627)))}; invoke(t164302, NM(372), SITE(109799), t164303, uint32_t(3)); }); });
(void)({ const Value t164306 = P14_72632; ({ const Value t164307[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_72623, NM(365), SITE(109800))}; invoke(t164306, NM(372), SITE(109801), t164307, uint32_t(2)); }); });
(void)({ const Value t164308 = c2_72624; invoke(t164308, NM(61), SITE(109802), nullptr, uint32_t(0)); });
return undefined;
}
// function 95255
Value w12115(const Call& c) { (void)c;     Value __73087 = c[0]; Value e_73088 = c[1]; 
return listed({listed({Value((19.0 - (num(e_73088) * 0.09))), Value((0.5 + (num(e_73088) * 0.5)))}), listed({Value((19.7 - (num(e_73088) * 0.09))), Value((0.5 + (num(e_73088) * 0.5)))})});
}
// shellpickers 96255
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value K_73798 = c[0]; Value q2_73799 = c[1]; Value T4_73800 = c[2]; 
(void)({ const Value t167824 = K_73798; ({ const Value t167825[] = {get(q2_73799, NM(283), SITE(111702)), get(q2_73799, NM(298), SITE(111703)), ({ Obj* t167826 = object(5); copyInto(t167826, ({ const Value t167827 = K_73798; ({ const Value t167828[] = {get(q2_73799, NM(302), SITE(111704))}; invoke(t167827, NM(466), SITE(111705), t167828, uint32_t(1)); }); })); t167826->put(NM(94), TX(640)); t167826->put(NM(121), Value(1.0)); t167826->put(NM(183), Value(1.0)); t167826->put(NM(168), TX(7532)); Value{t167826}; })}; invoke(t167824, NM(312), SITE(111706), t167825, uint32_t(3)); }); });
(void)({ const Value t167829 = K_73798; ({ const Value t167830[] = {add(get(q2_73799, NM(283), SITE(111707)), Value(2.4)), add(get(q2_73799, NM(298), SITE(111708)), Value(1.0)), ({ Obj* t167831 = object(3); copyInto(t167831, ({ const Value t167832 = K_73798; ({ const Value t167833[] = {add(get(q2_73799, NM(302), SITE(111709)), Value(1.0))}; invoke(t167832, NM(466), SITE(111710), t167833, uint32_t(1)); }); })); t167831->put(NM(121), Value((-1.0))); t167831->put(NM(94), TX(970)); Value{t167831}; })}; invoke(t167829, NM(312), SITE(111711), t167830, uint32_t(3)); }); });
(void)({ const Value t167834 = K_73798; ({ const Value t167835[] = {add(get(q2_73799, NM(283), SITE(111712)), Value(4.0)), get(q2_73799, NM(298), SITE(111713)), ({ Obj* t167836 = object(4); copyInto(t167836, ({ const Value t167837 = K_73798; ({ const Value t167838[] = {add(get(q2_73799, NM(302), SITE(111714)), Value(2.0))}; invoke(t167837, NM(466), SITE(111715), t167838, uint32_t(1)); }); })); t167836->put(NM(88), Value(0.6)); t167836->put(NM(94), TX(640)); t167836->put(NM(121), Value((-1.0))); Value{t167836}; })}; invoke(t167834, NM(312), SITE(111716), t167835, uint32_t(3)); }); });
Value P14_73801 = ({ const Value t167839[] = {K_73798, T4_73800}; call(G.S0_2977, undefined, t167839, uint32_t(2)); }); Value f3_73802 = get(T4_73800, NM(74), SITE(111717));
(void)({ const Value t167840 = P14_73801; ({ const Value t167841[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t167842[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_73802, undefined, t167842, uint32_t(1)); })}; invoke(t167840, NM(129), SITE(111718), t167841, uint32_t(2)); }); });
{ double e_73803 = 0.0;
for (; (e_73803 < 8.0); (e_73803 = (e_73803 + 1.0))) {
(void)({ const Value t167844 = P14_73801; ({ const Value t167845[] = {Value(({ double t167848 = ((-3.0) + (e_73803 * 0.5)); (t167848 + (num(({ const Value t167846 = T4_73800; ({ const Value t167847[] = {Value(e_73803)}; invoke(t167846, NM(313), SITE(111719), t167847, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t167849[] = {(truthy(double(i32(e_73803) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_73802, undefined, t167849, uint32_t(1)); }), Value(false)}; invoke(t167844, NM(130), SITE(111720), t167845, uint32_t(5)); }); });
} }
return undefined;
}
// function 97240
Value w12305(const Call& c) { (void)c;     Value e_74150 = c[0]; 
return Value(less(get(get(e_74150, NM(309), SITE(112199)), NM(293), SITE(112200)), Value(0.3), 0));
}
// mare 97721
Value w12338(const Call& c) { Globals& G = *now_; (void)c;     Value X_74205 = c[0]; Value z_74206 = c[1]; Value base9_74207 = c[2]; Value k_74208 = c[3]; Value sd_74209 = c[4]; 
Value n3_74210 = ({ const Value t168729[] = {sd_74209, k_74208, X_74205, Value(((num(z_74206) * 0.42) + 230.0)), Value(((num(z_74206) * 0.15) + 70.0)), Value(((num(z_74206) * 0.05) + 22.0))}; call(G.N33_3026, undefined, t168729, uint32_t(6)); }); double low9_74211 = (9.5 * num(({ const Value t168730[] = {z_74206, Value(64.0), Value(190.0)}; call(G.ease_27, undefined, t168730, uint32_t(3)); })));
return Value(({ double t168738 = ({ double t168732 = ({ double t168731 = ((num(base9_74207) - 0.4) - low9_74211); (t168731 + (Jmin(3.5, (num(z_74206) * 0.012)) * num(n3_74210))); }); (t168732 + (less(z_74206, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_74210, Value(0.1)))) * num(z_74206)) * 0.012) : 0.0)); }); (t168738 + (less(z_74206, Value(5000.0), 1) ? ({ double t168737 = (620.0 * num(({ const Value t168733[] = {({ const Value t168734[] = {({ Value t168736 = ({ const Value t168735[] = {sd_74209, add(k_74208, Value(300.0)), Value((num(X_74205) / (num(z_74206) * 0.3)))}; call(G.noise_29, undefined, t168735, uint32_t(3)); }); add(t168736, Value((0.4 * num(n3_74210)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_27, undefined, t168734, uint32_t(3)); })}; call(G.S12_3027, undefined, t168733, uint32_t(1)); }))); (t168737 * (less(z_74206, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 99239
Value w12403(const Call& c) { (void)c;   const double dir_74644 = num(c.fn->held_()[0]);  Value __74649 = c[0]; Value e_74650 = c[1]; 
return f12401(Value((num(e_74650) / 12.0)), dir_74644);
}
// function 100303
Value w12502(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75335 = c.fn->held_()[0]; const Value q2_75336 = c.fn->held_()[1]; const Value T4_75337 = c.fn->held_()[2];  Value X_75338 = c[0]; Value d_75339 = c[1]; Value u_75340 = c[2]; 
(void)({ const Value t171723 = K_75335; ({ const Value t171724[] = {X_75338, get(q2_75336, NM(298), SITE(113778)), ({ Obj* t171725 = object(3); copyInto(t171725, ({ const Value t171726 = K_75335; ({ const Value t171727[] = {get(q2_75336, NM(302), SITE(113779))}; invoke(t171726, NM(466), SITE(113780), t171727, uint32_t(1)); }); })); t171725->put(NM(121), d_75339); t171725->put(NM(93), ({ const Value t171728[] = {u_75340}; call(G.step2_3097, undefined, t171728, uint32_t(1)); })); Value{t171725}; })}; invoke(t171723, NM(312), SITE(113781), t171724, uint32_t(3)); }); });
(void)({ const Value t171729 = K_75335; ({ const Value t171730[] = {TX(7928), add(X_75338, Value((num(d_75339) * 1.3))), get(q2_75336, NM(298), SITE(113782)), made(SHAPE(1465), {d_75339, Value((num(u_75340) * 7.0)), (less(({ const Value t171731 = T4_75337; ({ const Value t171732[] = {Value(4.0)}; invoke(t171731, NM(313), SITE(113783), t171732, uint32_t(1)); }); }), Value(0.75), 0) ? TX(7929) : TX(1700))})}; invoke(t171729, NM(923), SITE(113784), t171730, uint32_t(4)); }); });
const Value t171739 = listOf(listed({({ const Value t171733 = K_75335; ({ const Value t171734[] = {X_75338, get(q2_75336, NM(298), SITE(113785))}; invoke(t171733, NM(419), SITE(113786), t171734, uint32_t(2)); }); }), ({ const Value t171735 = K_75335; ({ const Value t171736[] = {({ const Value t171737 = get(K_75335, NM(308), SITE(113787)); ({ const Value t171738[] = {X_75338}; invoke(t171737, NM(481), SITE(113788), t171738, uint32_t(1)); }); }), get(q2_75336, NM(298), SITE(113789))}; invoke(t171735, NM(420), SITE(113790), t171736, uint32_t(2)); }); }), get(T4_75337, NM(361), SITE(113791))})); Value x_75341 = element(t171739, 0.0); Value y_75342 = element(t171739, 1.0); Value m3_75343 = element(t171739, 2.0);
(void)({ const Value t171740 = get(K_75335, NM(127), SITE(113792)); invoke(t171740, NM(148), SITE(113793), nullptr, uint32_t(0)); });
(void)({ const Value t171741 = get(K_75335, NM(127), SITE(113794)); ({ const Value t171742[] = {add(x_75341, Value(((num(d_75339) * 0.3) * num(m3_75343)))), Value((num(y_75342) - (0.85 * num(m3_75343))))}; invoke(t171741, NM(149), SITE(113795), t171742, uint32_t(2)); }); });
(void)({ const Value t171743 = get(K_75335, NM(127), SITE(113796)); ({ const Value t171744[] = {add(x_75341, Value(((num(d_75339) * 0.8) * num(m3_75343)))), Value((num(y_75342) - (0.4 * num(m3_75343)))), add(x_75341, Value(((num(d_75339) * 1.5) * num(m3_75343)))), Value((num(y_75342) - (0.5 * num(m3_75343))))}; invoke(t171743, NM(157), SITE(113797), t171744, uint32_t(4)); }); });
(void)({ Value t171749 = get(K_75335, NM(127), SITE(113798)); ({ const Value t171748 = ({ const Value t171746 = ({ const Value t171745[] = {K_75335}; call(G.near6_1563, undefined, t171745, uint32_t(1)); }); ({ const Value t171747[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t171746, undefined, t171747, uint32_t(1)); }); }); set(t171749, NM(146), t171748, SITE(113799)); t171748; }); });
(void)({ const double t171750 = 0.9; set(get(K_75335, NM(127), SITE(113800)), NM(147), Value(t171750), SITE(113801)); t171750; });
(void)({ const Value t171751 = get(K_75335, NM(127), SITE(113802)); invoke(t171751, NM(150), SITE(113803), nullptr, uint32_t(0)); });
return undefined;
}
// anglers 100812
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_75715 = c[0]; Value q2_75716 = c[1]; Value T4_75717 = c[2]; 
if ((less(({ const Value t172926 = get(K_75715, NM(287), SITE(114511)); ({ const Value t172927[] = {add(get(q2_75716, NM(283), SITE(114512)), Value(4.0)), Value(70.0)}; invoke(t172926, NM(6), SITE(114513), t172927, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t172928 = get(K_75715, NM(287), SITE(114514)); ({ const Value t172929[] = {add(get(q2_75716, NM(283), SITE(114515)), Value(4.0)), Value(96.0)}; invoke(t172928, NM(6), SITE(114516), t172929, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_75718 = (1.0 + double(i32((num(({ const Value t172930 = T4_75717; ({ const Value t172931[] = {Value(1.0)}; invoke(t172930, NM(313), SITE(114517), t172931, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_75719 = ({ const Value t172932[] = {K_75715, T4_75717}; call(G.at7_3092, undefined, t172932, uint32_t(2)); });
{ double j_75720 = 0.0;
for (; (j_75720 < n3_75718); (j_75720 = (j_75720 + 1.0))) {
{
(void)({ const Value t172934 = K_75715; ({ const Value t172935[] = {({ Value t172936 = get(q2_75716, NM(283), SITE(114518)); add(t172936, Value((j_75720 * 3.0))); }), get(q2_75716, NM(298), SITE(114519)), ({ Obj* t172937 = object(6); copyInto(t172937, ({ const Value t172938 = K_75715; ({ const Value t172939[] = {({ Value t172940 = get(q2_75716, NM(302), SITE(114520)); add(t172940, Value(j_75720)); })}; invoke(t172938, NM(466), SITE(114521), t172939, uint32_t(1)); }); })); t172937->put(NM(94), TX(877)); t172937->put(NM(649), TX(939)); t172937->put(NM(121), Value(1.0)); t172937->put(NM(183), Value(2.0)); t172937->put(NM(168), TX(7983)); Value{t172937}; })}; invoke(t172934, NM(312), SITE(114522), t172935, uint32_t(3)); }); });
double w_75721 = (0.08 * std::sin(({ double t172941 = (num(get(K_75715, NM(90), SITE(114523))) * 0.9); (t172941 + j_75720); })));
(void)({ const Value t172942 = P14_75719; ({ const Value t172943[] = {listed({listed({Value(((j_75720 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_75720 * 3.0) + 1.6)), Value(2.6), Value(((j_75720 * 3.0) + 3.4)), Value((2.9 + w_75721))})}), null, get(T4_75717, NM(365), SITE(114524))}; invoke(t172942, NM(596), SITE(114525), t172943, uint32_t(3)); }); });
(void)({ const Value t172944 = P14_75719; ({ const Value t172945[] = {listed({listed({listed({Value(((j_75720 * 3.0) + 3.4)), Value((2.9 + w_75721))}), listed({Value(((j_75720 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_75717, NM(365), SITE(114526)), Value(0.5)}; invoke(t172944, NM(372), SITE(114527), t172945, uint32_t(3)); }); });
(void)({ const Value t172946 = P14_75719; ({ const Value t172947[] = {Value(((j_75720 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t172949 = ({ const Value t172948[] = {K_75715}; call(G.near6_1563, undefined, t172948, uint32_t(1)); }); ({ const Value t172950[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t172949, undefined, t172950, uint32_t(1)); }); })}; invoke(t172946, NM(259), SITE(114528), t172947, uint32_t(5)); }); });
}
} }
return undefined;
}
// sospost 100968
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K_75832 = c[0]; Value q2_75833 = c[1]; Value T4_75834 = c[2]; 
Value P14_75835 = ({ const Value t173246[] = {K_75832, T4_75834}; call(G.at7_3092, undefined, t173246, uint32_t(2)); }); Value f3_75836 = ({ const Value t173247[] = {K_75832}; call(G.near6_1563, undefined, t173247, uint32_t(1)); });
(void)({ const Value t173248 = P14_75835; ({ const Value t173249[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t173250[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_75836, undefined, t173250, uint32_t(1)); })}; invoke(t173248, NM(259), SITE(114679), t173249, uint32_t(5)); }); });
(void)({ const Value t173251 = P14_75835; ({ const Value t173252[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t173253[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75836, undefined, t173253, uint32_t(1)); })}; invoke(t173251, NM(259), SITE(114680), t173252, uint32_t(5)); }); });
(void)({ const Value t173254 = P14_75835; ({ const Value t173255[] = {TX(7991), Value(0.0), Value(1.68), Value(0.36), ({ const Value t173256[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75836, undefined, t173256, uint32_t(1)); })}; invoke(t173254, NM(60), SITE(114681), t173255, uint32_t(5)); }); });
(void)({ const Value t173257 = P14_75835; ({ const Value t173258[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t173259[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_75836, undefined, t173259, uint32_t(1)); })}; invoke(t173257, NM(259), SITE(114682), t173258, uint32_t(5)); }); });
(void)({ const Value t173260 = P14_75835; ({ const Value t173261[] = {TX(7991), Value(0.0), Value(1.72), Value(0.34), ({ const Value t173262[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_75836, undefined, t173262, uint32_t(1)); })}; invoke(t173260, NM(60), SITE(114683), t173261, uint32_t(5)); }); });
(void)({ const Value t173263 = P14_75835; ({ const Value t173264[] = {TX(7992), Value(0.0), Value(0.98), Value(0.15), ({ const Value t173265[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_75836, undefined, t173265, uint32_t(1)); })}; invoke(t173263, NM(60), SITE(114684), t173264, uint32_t(5)); }); });
return undefined;
}
// foxshrine 101010
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_75870 = c[0]; Value q2_75871 = c[1]; Value T4_75872 = c[2]; 
Value P14_75873 = ({ const Value t173343[] = {K_75870, T4_75872}; call(G.at7_3092, undefined, t173343, uint32_t(2)); });
(void)({ const Value t173344 = T4_75872; ({ const Value t173345[] = {get(T4_75872, NM(0), SITE(114729)), get(T4_75872, NM(33), SITE(114730)), Value(1.6)}; invoke(t173344, NM(82), SITE(114731), t173345, uint32_t(3)); }); });
{ double e_75875 = 3.0;
for (; (e_75875 >= 0.0); (e_75875 = (e_75875 - 1.0))) {
(void)({ const Value t173347[] = {K_75870, P14_75873, Value(((-0.9) + (e_75875 * 0.62))), Value((2.5 - (e_75875 * 0.14))), G.VERM_1637, Value(object())}; call(G.torii_1663, undefined, t173347, uint32_t(6)); });
} }
(void)({ const Value t173348[] = {K_75870, P14_75873, Value(2.6), Value(1.0)}; call(G.foxes_3079, undefined, t173348, uint32_t(4)); });
Value f3_75874 = ({ const Value t173349[] = {K_75870}; call(G.near6_1563, undefined, t173349, uint32_t(1)); });
(void)({ const Value t173350 = P14_75873; ({ const Value t173351[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t173352[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_75874, undefined, t173352, uint32_t(1)); })}; invoke(t173350, NM(259), SITE(114732), t173351, uint32_t(5)); }); });
(void)({ const Value t173353 = P14_75873; ({ const Value t173354[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t173355[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_75874, undefined, t173355, uint32_t(1)); })}; invoke(t173353, NM(259), SITE(114733), t173354, uint32_t(5)); }); });
(void)({ const Value t173356 = P14_75873; ({ const Value t173357[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t173358[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_75874, undefined, t173358, uint32_t(1)); })}; invoke(t173356, NM(129), SITE(114734), t173357, uint32_t(2)); }); });
return undefined;
}
// behind 101552
Value w12620(const Call& c) { (void)c;     Value K_76088 = c[0]; 
(void)f3744(K_76088);
(void)f2529(K_76088, undefined);
(void)f3807(K_76088);
(void)f3819(K_76088);
return undefined;
}
// line 102713
Value w12710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_76418 = c[0]; Value w_76419 = c[1]; Value col_76420 = c[2]; Value a2_76421 = c[3]; 
Value c2_76422 = get(self, NM(127), SITE(115653));
(void)({ const Value t174590 = w_76419; set(c2_76422, NM(147), t174590, SITE(115654)); t174590; });
(void)({ const Value t174593 = ({ const Value t174591 = self; ({ const Value t174592[] = {col_76420, a2_76421}; invoke(t174591, NM(359), SITE(115655), t174592, uint32_t(2)); }); }); set(c2_76422, NM(146), t174593, SITE(115656)); t174593; });
(void)({ const Value t174594 = c2_76422; ({ const Value t174595[] = {p_76418}; invoke(t174594, NM(150), SITE(115657), t174595, uint32_t(1)); }); });
return undefined;
}
// line5 104000
Value w12766(const Call& c) { (void)c;     Value P14_76648 = c[0]; Value l_76649 = restArgs(c, 1); 
for (Walk t174958(l_76649); t174958.next();) { Value d_76650 = t174958.now();
(void)({ const Value t174959 = P14_76648; ({ const Value t174960[] = {d_76650, Value(0.5), TX(2299), Value(0.75)}; invoke(t174959, NM(1710), SITE(115804), t174960, uint32_t(4)); }); });
}
return undefined;
}
// lid 104249
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76690 = c[0]; 
(void)({ const Value t175158 = P14_76690; ({ const Value t175159[] = {({ const Value t175160[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3206, undefined, t175160, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.4), TX(1368), Value(0.6)}), listed({Value(1.0), TX(1368), Value(0.15)})})}; invoke(t175158, NM(362), SITE(115860), t175159, uint32_t(4)); }); });
return undefined;
}
// back 106718
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77121 = c[0]; 
(void)f4076(P14_77121, 117.0, 114.0, 364.0, made(SHAPE(1875), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t177724[] = {P14_77121, ({ const Value t177725[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3204, undefined, t177725, uint32_t(5)); }), Value(function(w12971, "", 0, {P14_77121}, 2))}; call(G.inside7_3211, undefined, t177724, uint32_t(3)); });
(void)({ const Value t177726 = P14_77121; ({ const Value t177727[] = {({ const Value t177728[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3204, undefined, t177728, uint32_t(5)); }), Value(2.4), TX(1434), Value(0.9)}; invoke(t177726, NM(330), SITE(116593), t177727, uint32_t(4)); }); });
(void)({ const Value t177729 = P14_77121; ({ const Value t177730[] = {TX(8213), Value(1.4), TX(1435), Value(0.7)}; invoke(t177729, NM(330), SITE(116594), t177730, uint32_t(4)); }); });
{ double x_77129 = 10.0;
for (; (x_77129 < 120.0); (void)(x_77129 = (x_77129 + 20.0))) {
(void)({ const Value t177732 = P14_77121; ({ const Value t177733[] = {({ const Value t177734[] = {Value(x_77129), Value(368.0), Value(2.6)}; call(G.ov_3205, undefined, t177734, uint32_t(3)); }), TX(1437)}; invoke(t177732, NM(343), SITE(116595), t177733, uint32_t(2)); }); });
} }
{ double y_77130 = 122.0;
for (; (y_77130 < 360.0); (void)(y_77130 = (y_77130 + 20.0))) {
(void)({ const Value t177736 = P14_77121; ({ const Value t177737[] = {({ const Value t177738[] = {Value(120.6), Value(y_77130), Value(2.2)}; call(G.ov_3205, undefined, t177738, uint32_t(3)); }), TX(1437)}; invoke(t177736, NM(343), SITE(116596), t177737, uint32_t(2)); }); });
} }
Value d_77122 = ({ const Value t177739[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3204, undefined, t177739, uint32_t(5)); });
(void)({ const Value t177740 = P14_77121; ({ const Value t177741[] = {d_77122, TX(1434)}; invoke(t177740, NM(101), SITE(116597), t177741, uint32_t(2)); }); });
(void)({ const Value t177742 = P14_77121; ({ const Value t177743[] = {d_77122, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.4), TX(1578), Value(0.3)}), listed({Value(0.55), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t177742, NM(362), SITE(116598), t177743, uint32_t(4)); }); });
for (Walk t177744(listed({Value(58.0), Value(80.0), Value(102.0)})); t177744.next();) { Value x_77131 = t177744.now();
(void)f4052(P14_77121, (equal(x_77131, Value(58.0)) ? TX(2329) : (equal(x_77131, Value(80.0)) ? TX(1738) : TX(23))), x_77131, 86.0, 8.4, TX(2304), undefined);
}
{ double x_77132 = 10.0;
for (; (x_77132 < 120.0); (void)(x_77132 = (x_77132 + 16.0))) {
(void)({ const Value t177746 = P14_77121; ({ const Value t177747[] = {({ const Value t177748[] = {Value(x_77132), Value(67.0), Value(2.4)}; call(G.ov_3205, undefined, t177748, uint32_t(3)); }), TX(22)}; invoke(t177746, NM(343), SITE(116599), t177747, uint32_t(2)); }); });
} }
(void)({ const Value t177749 = P14_77121; ({ const Value t177750[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t177749, NM(676), SITE(116600), t177750, uint32_t(4)); }); });
(void)({ const Value t177751 = P14_77121; ({ const Value t177752[] = {({ const Value t177753[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3204, undefined, t177753, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t177751, NM(101), SITE(116601), t177752, uint32_t(2)); }); });
Value m3_77123 = ({ const Value t177754[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3203, undefined, t177754, uint32_t(4)); });
(void)({ const Value t177755 = P14_77121; ({ const Value t177756[] = {m3_77123, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t177755, NM(343), SITE(116602), t177756, uint32_t(2)); }); });
(void)({ const Value t177757 = P14_77121; ({ const Value t177758[] = {m3_77123, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t177757, NM(1711), SITE(116603), t177758, uint32_t(4)); }); });
(void)({ const Value t177759 = P14_77121; ({ const Value t177760[] = {TX(8214), Value(1.4), TX(1434), Value(0.7)}; invoke(t177759, NM(1710), SITE(116604), t177760, uint32_t(4)); }); });
return undefined;
}
// back 107270
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77237 = c[0]; 
(void)({ const Value t178343[] = {P14_77237, ({ const Value t178344[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t178344, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one5_3247, undefined, t178343, uint32_t(5)); });
(void)({ const Value t178345[] = {P14_77237, ({ const Value t178346[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_3206, undefined, t178346, uint32_t(5)); }), Value(function(w13019, "", 0, {P14_77237}, 2))}; call(G.inside7_3211, undefined, t178345, uint32_t(3)); });
(void)({ const Value t178347[] = {P14_77237, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_3267, undefined, t178347, uint32_t(6)); });
(void)({ const Value t178348 = P14_77237; ({ const Value t178349[] = {({ const Value t178350[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3204, undefined, t178350, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178348, NM(330), SITE(116786), t178349, uint32_t(4)); }); });
(void)({ const Value t178351[] = {P14_77237, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(8246), Value(true), Value(3.0)}; call(G.lam_5873, undefined, t178351, uint32_t(5)); });
(void)({ const Value t178352[] = {P14_77237, Value(36.0), Value(66.0), TX(1457), Value(126.0), Value(121.0)}; call(G.bump2_5876, undefined, t178352, uint32_t(6)); });
(void)({ const Value t178353 = P14_77237; ({ const Value t178354[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t178353, NM(676), SITE(116787), t178354, uint32_t(4)); }); });
(void)({ const Value t178355 = P14_77237; ({ const Value t178356[] = {TX(1432), ({ const Value t178357[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3204, undefined, t178357, uint32_t(5)); })}; invoke(t178355, NM(383), SITE(116788), t178356, uint32_t(2)); }); });
for (Walk t178358(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t178358.next();) { Value x_77238 = t178358.now();
(void)({ const Value t178359 = P14_77237; ({ const Value t178360[] = {({ const Value t178361[] = {Value((num(x_77238) - 4.0)), Value(349.0), add(x_77238, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3204, undefined, t178361, uint32_t(5)); }), TX(22)}; invoke(t178359, NM(101), SITE(116789), t178360, uint32_t(2)); }); });
}
(void)({ const Value t178362[] = {P14_77237, Value(108.0), Value(340.0)}; call(G.tops_3283, undefined, t178362, uint32_t(3)); });
(void)({ const Value t178363[] = {P14_77237, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2336)}; call(G.rungs_3248, undefined, t178363, uint32_t(7)); });
(void)({ const Value t178364[] = {P14_77237, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3219, undefined, t178364, uint32_t(4)); });
(void)({ const Value t178365 = P14_77237; ({ const Value t178366[] = {({ const Value t178367[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3204, undefined, t178367, uint32_t(5)); }), TX(8043)}; invoke(t178365, NM(343), SITE(116790), t178366, uint32_t(2)); }); });
(void)({ const Value t178368 = P14_77237; ({ const Value t178369[] = {({ const Value t178370[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3204, undefined, t178370, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t178368, NM(101), SITE(116791), t178369, uint32_t(3)); }); });
return undefined;
}
// ring3 108817
Value w13143(const Call& c) { (void)c;     Value x_77548 = c[0]; Value y_77549 = c[1]; Value r_77550 = c[2]; Value t180188 = c[3]; if (t180188.undef()) t180188 = r_77550; Value q2_77551 = t180188; 
return glue({TX(2295), Value((num(x_77548) - num(r_77550))), TX(25), y_77549, TX(8026), r_77550, TX(25), q2_77551, TX(6190), Value((2.0 * num(r_77550))), TX(8027), r_77550, TX(25), q2_77551, TX(6190), Value(((-2.0) * num(r_77550))), TX(8028)});
}
// draw 109333
Value w13161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77656 = c[0]; 
(void)({ const Value t181283 = P14_77656; ({ const Value t181284[] = {({ const Value t181285[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3336, undefined, t181285, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t181283, NM(330), SITE(117759), t181284, uint32_t(4)); }); });
(void)({ const Value t181286 = P14_77656; ({ const Value t181287[] = {({ const Value t181288[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3336, undefined, t181288, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t181286, NM(330), SITE(117760), t181287, uint32_t(4)); }); });
(void)({ const Value t181289 = P14_77656; ({ const Value t181290[] = {({ const Value t181291[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3336, undefined, t181291, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t181289, NM(330), SITE(117761), t181290, uint32_t(4)); }); });
(void)({ const Value t181292 = P14_77656; ({ const Value t181293[] = {({ const Value t181294[] = {TX(8626)}; call(G.s_3333, undefined, t181294, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t181292, NM(343), SITE(117762), t181293, uint32_t(2)); }); });
(void)({ const Value t181295 = P14_77656; ({ const Value t181296[] = {({ const Value t181297[] = {TX(8627)}; call(G.s_3333, undefined, t181297, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t181295, NM(343), SITE(117763), t181296, uint32_t(2)); }); });
Value H5_77657 = ({ const Value t181298[] = {TX(8628)}; call(G.m_3334, undefined, t181298, uint32_t(1)); });
(void)({ const Value t181299 = P14_77656; ({ const Value t181300[] = {H5_77657, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t181299, NM(101), SITE(117764), t181300, uint32_t(2)); }); });
(void)({ const Value t181301 = P14_77656; ({ const Value t181302[] = {H5_77657, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t181301, NM(362), SITE(117765), t181302, uint32_t(4)); }); });
(void)({ const Value t181303 = P14_77656; ({ const Value t181304[] = {H5_77657, Value(0.35), TX(1435), Value(0.8)}; invoke(t181303, NM(330), SITE(117766), t181304, uint32_t(4)); }); });
(void)({ const Value t181305 = P14_77656; ({ const Value t181306[] = {({ const Value t181307[] = {TX(8629)}; call(G.s_3333, undefined, t181307, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.7)}; invoke(t181305, NM(330), SITE(117767), t181306, uint32_t(4)); }); });
return undefined;
}
// dash 110875
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78057 = c[0]; 
Value HIDE2_78058 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_78060 = ({ const Value t184440[] = {TX(9237)}; call(G.s_3333, undefined, t184440, uint32_t(1)); });
(void)({ const Value t184441 = P14_78057; ({ const Value t184442[] = {T4_78060, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t184441, NM(101), SITE(118859), t184442, uint32_t(2)); }); });
(void)({ const Value t184443 = P14_78057; ({ const Value t184444[] = {T4_78060, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t184443, NM(362), SITE(118860), t184444, uint32_t(4)); }); });
Value Q_78061 = ({ const Value t184445[] = {TX(9238)}; call(G.s_3333, undefined, t184445, uint32_t(1)); });
(void)({ const Value t184446 = P14_78057; ({ const Value t184447[] = {Q_78061, HIDE2_78058}; invoke(t184446, NM(101), SITE(118861), t184447, uint32_t(2)); }); });
(void)({ const Value t184448 = P14_78057; ({ const Value t184449[] = {Q_78061, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1435), Value(0.72)}), listed({Value(0.55), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t184448, NM(362), SITE(118862), t184449, uint32_t(4)); }); });
(void)({ const Value t184450 = P14_78057; ({ const Value t184451[] = {({ const Value t184452[] = {TX(9239)}; call(G.s_3333, undefined, t184452, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t184450, NM(330), SITE(118863), t184451, uint32_t(4)); }); });
Value Z5_78062 = ({ const Value t184453[] = {TX(9240)}; call(G.s_3333, undefined, t184453, uint32_t(1)); });
(void)({ const Value t184454 = P14_78057; ({ const Value t184455[] = {Z5_78062, HIDE2_78058}; invoke(t184454, NM(101), SITE(118864), t184455, uint32_t(2)); }); });
(void)({ const Value t184456 = P14_78057; ({ const Value t184457[] = {Z5_78062, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1435), Value(0.72)}), listed({Value(0.6), TX(1435), Value(0.28)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t184456, NM(362), SITE(118865), t184457, uint32_t(4)); }); });
Value Y_78063 = ({ const Value t184458[] = {TX(9241)}; call(G.s_3333, undefined, t184458, uint32_t(1)); });
(void)({ const Value t184459 = P14_78057; ({ const Value t184460[] = {Y_78063, TX(2336)}; invoke(t184459, NM(101), SITE(118866), t184460, uint32_t(2)); }); });
(void)({ const Value t184461 = P14_78057; ({ const Value t184462[] = {Y_78063, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t184461, NM(362), SITE(118867), t184462, uint32_t(4)); }); });
(void)({ const Value t184463 = P14_78057; ({ const Value t184464[] = {({ const Value t184465[] = {TX(9242)}; call(G.s_3333, undefined, t184465, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t184463, NM(101), SITE(118868), t184464, uint32_t(2)); }); });
(void)({ const Value t184466 = P14_78057; ({ const Value t184467[] = {({ const Value t184468[] = {TX(9243)}; call(G.s_3333, undefined, t184468, uint32_t(1)); }), HIDE2_78058, Value(0.85)}; invoke(t184466, NM(101), SITE(118869), t184467, uint32_t(3)); }); });
(void)({ const Value t184469 = P14_78057; ({ const Value t184470[] = {({ const Value t184471[] = {TX(9244)}; call(G.s_3333, undefined, t184471, uint32_t(1)); }), TX(1435)}; invoke(t184469, NM(101), SITE(118870), t184470, uint32_t(2)); }); });
{ double q2_78072 = 0.0;
for (; (q2_78072 < 14.0); (q2_78072 = (q2_78072 + 1.0))) {
{ double k_78073 = 0.0;
for (; (k_78073 < 4.0); (k_78073 = (k_78073 + 1.0))) {
{
double x_78074 = (57.2 + (q2_78072 * 1.9)); double y_78075 = ({ double t184475 = ({ double t184474 = ((-25.2) - (k_78073 * 1.9)); (t184474 - (Jmod(q2_78072, 2.0) * 0.95)); }); (t184475 + (q2_78072 * 0.05)); });
if (((y_78075 > (-30.8)) && (x_78074 < 69.6))) {
(void)({ const Value t184476 = P14_78057; ({ const Value t184477[] = {({ const Value t184478[] = {Value(x_78074), Value(y_78075), Value(0.85)}; call(G.ring3_3336, undefined, t184478, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t184476, NM(330), SITE(118871), t184477, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t184479 = P14_78057; ({ const Value t184480[] = {({ const Value t184481[] = {TX(9245)}; call(G.s_3333, undefined, t184481, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t184479, NM(101), SITE(118872), t184480, uint32_t(2)); }); });
(void)f13206(47.6, (-29.6), 6.6, P14_78057);
(void)f13206(75.6, (-27.6), 5.0, P14_78057);
(void)f13206((-43.0), (-31.6), 6.4, P14_78057);
(void)({ const Value t184482 = P14_78057; ({ const Value t184483[] = {({ const Value t184484[] = {TX(9246)}; call(G.s_3333, undefined, t184484, uint32_t(1)); }), TX(1435)}; invoke(t184482, NM(101), SITE(118873), t184483, uint32_t(2)); }); });
for (Walk t184485(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t184485.next();) { const Value t184486 = listOf(t184485.now()); Value x_78076 = element(t184486, 0.0); Value y_78077 = element(t184486, 1.0); Value w_78078 = element(t184486, 2.0);
{
(void)({ const Value t184487 = P14_78057; ({ const Value t184488[] = {({ const Value t184489[] = {x_78076, y_78077, w_78078, Value(6.2), Value(2.4)}; call(G.box4_3337, undefined, t184489, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t184487, NM(101), SITE(118874), t184488, uint32_t(2)); }); });
(void)({ const Value t184490 = P14_78057; ({ const Value t184491[] = {({ const Value t184492[] = {x_78076, y_78077, w_78078, Value(6.2), Value(2.4)}; call(G.box4_3337, undefined, t184492, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t184490, NM(330), SITE(118875), t184491, uint32_t(4)); }); });
(void)({ const Value t184493 = P14_78057; ({ const Value t184494[] = {({ const Value t184495[] = {x_78076, y_78077, Value((num(w_78078) - 11.0)), Value(3.8), Value(0.5)}; call(G.box4_3337, undefined, t184495, uint32_t(5)); }), TX(1435)}; invoke(t184493, NM(101), SITE(118876), t184494, uint32_t(2)); }); });
(void)({ const Value t184496 = P14_78057; ({ const Value t184497[] = {glue({TX(2295), x_78076, TX(25), Value((num(y_78077) - 1.9)), TX(9247)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t184496, NM(330), SITE(118877), t184497, uint32_t(4)); }); });
for (Walk t184498(listed({Value((-1.0)), Value(1.0)})); t184498.next();) { Value k_78079 = t184498.now();
{
(void)({ const Value t184499 = P14_78057; ({ const Value t184500[] = {({ const Value t184501[] = {add(x_78076, Value((num(k_78079) * ((num(w_78078) / 2.0) - 3.0)))), y_78077, Value(2.6)}; call(G.ring3_3336, undefined, t184501, uint32_t(3)); }), TX(2336)}; invoke(t184499, NM(101), SITE(118878), t184500, uint32_t(2)); }); });
(void)({ const Value t184502 = P14_78057; ({ const Value t184503[] = {({ const Value t184504[] = {add(x_78076, Value((num(k_78079) * ((num(w_78078) / 2.0) - 3.0)))), y_78077, Value(1.9)}; call(G.ring3_3336, undefined, t184504, uint32_t(3)); }), TX(1435)}; invoke(t184502, NM(101), SITE(118879), t184503, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t184505 = P14_78057; ({ const Value t184506[] = {({ const Value t184507[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3337, undefined, t184507, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t184505, NM(101), SITE(118880), t184506, uint32_t(2)); }); });
(void)({ const Value t184508 = P14_78057; ({ const Value t184509[] = {({ const Value t184510[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3337, undefined, t184510, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t184508, NM(330), SITE(118881), t184509, uint32_t(4)); }); });
for (Walk t184511(listed({Value(58.0), Value(82.0)})); t184511.next();) { Value x_78080 = t184511.now();
{
(void)({ const Value t184512 = P14_78057; ({ const Value t184513[] = {({ const Value t184514[] = {x_78080, Value((-47.0)), Value(2.3)}; call(G.ring3_3336, undefined, t184514, uint32_t(3)); }), TX(2336)}; invoke(t184512, NM(101), SITE(118882), t184513, uint32_t(2)); }); });
(void)({ const Value t184515 = P14_78057; ({ const Value t184516[] = {({ const Value t184517[] = {x_78080, Value((-47.0)), Value(1.6)}; call(G.ring3_3336, undefined, t184517, uint32_t(3)); }), TX(1435)}; invoke(t184515, NM(101), SITE(118883), t184516, uint32_t(2)); }); });
}
}
for (Walk t184518(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t184518.next();) { Value x_78081 = t184518.now();
(void)({ const Value t184519 = P14_78057; ({ const Value t184520[] = {glue({TX(2295), Value((num(x_78081) - 1.0)), TX(9248)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t184519, NM(330), SITE(118884), t184520, uint32_t(4)); }); });
}
Value H5_78064 = ({ const Value t184521[] = {TX(9249)}; call(G.m_3334, undefined, t184521, uint32_t(1)); });
(void)({ const Value t184522 = P14_78057; ({ const Value t184523[] = {H5_78064, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t184522, NM(101), SITE(118885), t184523, uint32_t(2)); }); });
(void)({ const Value t184524 = P14_78057; ({ const Value t184525[] = {H5_78064, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t184524, NM(362), SITE(118886), t184525, uint32_t(4)); }); });
(void)({ const Value t184526 = P14_78057; ({ const Value t184527[] = {({ const Value t184528[] = {TX(9250)}; call(G.s_3333, undefined, t184528, uint32_t(1)); }), Value(0.8), HIDE2_78058, Value(0.9)}; invoke(t184526, NM(1710), SITE(118887), t184527, uint32_t(4)); }); });
Value I2_78065 = ({ const Value t184529[] = {TX(9251)}; call(G.s_3333, undefined, t184529, uint32_t(1)); });
(void)({ const Value t184530 = P14_78057; ({ const Value t184531[] = {I2_78065, TX(1435)}; invoke(t184530, NM(343), SITE(118888), t184531, uint32_t(2)); }); });
(void)({ const Value t184532 = P14_78057; ({ const Value t184533[] = {({ const Value t184534[] = {TX(9252)}; call(G.s_3333, undefined, t184534, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t184532, NM(343), SITE(118889), t184533, uint32_t(2)); }); });
(void)({ const Value t184535 = P14_78057; ({ const Value t184536[] = {({ const Value t184537[] = {TX(9252)}; call(G.s_3333, undefined, t184537, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t184535, NM(1711), SITE(118890), t184536, uint32_t(4)); }); });
(void)({ const Value t184538 = P14_78057; ({ const Value t184539[] = {({ const Value t184540[] = {TX(9253)}; call(G.s_3333, undefined, t184540, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t184538, NM(343), SITE(118891), t184539, uint32_t(2)); }); });
(void)({ const Value t184541 = P14_78057; ({ const Value t184542[] = {({ const Value t184543[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3336, undefined, t184543, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t184541, NM(101), SITE(118892), t184542, uint32_t(2)); }); });
(void)({ const Value t184544 = P14_78057; ({ const Value t184545[] = {({ const Value t184546[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3336, undefined, t184546, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t184544, NM(362), SITE(118893), t184545, uint32_t(4)); }); });
(void)({ const Value t184547 = P14_78057; ({ const Value t184548[] = {({ const Value t184549[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3336, undefined, t184549, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t184547, NM(330), SITE(118894), t184548, uint32_t(4)); }); });
(void)({ const Value t184550 = P14_78057; ({ const Value t184551[] = {({ const Value t184552[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3336, undefined, t184552, uint32_t(3)); }), TX(1435)}; invoke(t184550, NM(101), SITE(118895), t184551, uint32_t(2)); }); });
(void)({ const Value t184553 = P14_78057; ({ const Value t184554[] = {({ const Value t184555[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3336, undefined, t184555, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t184553, NM(330), SITE(118896), t184554, uint32_t(4)); }); });
Value X_78066 = ({ const Value t184556[] = {TX(9254)}; call(G.s_3333, undefined, t184556, uint32_t(1)); });
(void)({ const Value t184557 = P14_78057; ({ const Value t184558[] = {X_78066, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t184557, NM(101), SITE(118897), t184558, uint32_t(2)); }); });
(void)({ const Value t184559 = P14_78057; ({ const Value t184560[] = {X_78066, Value((-22.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t184559, NM(362), SITE(118898), t184560, uint32_t(4)); }); });
(void)({ const Value t184561 = P14_78057; ({ const Value t184562[] = {({ const Value t184563[] = {TX(9255)}; call(G.s_3333, undefined, t184563, uint32_t(1)); }), Value(0.1), TX(1435), Value(0.0)}; invoke(t184561, NM(1710), SITE(118899), t184562, uint32_t(4)); }); });
(void)({ const Value t184564 = P14_78057; ({ const Value t184565[] = {({ const Value t184566[] = {TX(9256)}; call(G.s_3333, undefined, t184566, uint32_t(1)); }), TX(1435)}; invoke(t184564, NM(101), SITE(118900), t184565, uint32_t(2)); }); });
(void)({ const Value t184567 = P14_78057; ({ const Value t184568[] = {({ const Value t184569[] = {TX(9257)}; call(G.s_3333, undefined, t184569, uint32_t(1)); }), TX(1435)}; invoke(t184567, NM(101), SITE(118901), t184568, uint32_t(2)); }); });
(void)({ const Value t184570 = P14_78057; ({ const Value t184571[] = {({ const Value t184572[] = {TX(9258)}; call(G.s_3333, undefined, t184572, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t184570, NM(101), SITE(118902), t184571, uint32_t(2)); }); });
return undefined;
}
// rear 116835
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79582 = c[0]; 
Value D9_79583 = ({ const Value t195354[] = {G.B36_3472}; call(G.sym_3410, undefined, t195354, uint32_t(1)); });
(void)({ const Value t195355 = P14_79582; ({ const Value t195356[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t195355, NM(650), SITE(122828), t195356, uint32_t(3)); }); });
(void)({ const Value t195357[] = {P14_79582, Value(130.0), Value(14.0), Value(38.0)}; call(G.under5_3416, undefined, t195357, uint32_t(4)); });
(void)({ const Value t195358 = P14_79582; ({ const Value t195359[] = {({ const Value t195360[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3413, undefined, t195360, uint32_t(5)); }), TX(2317)}; invoke(t195358, NM(343), SITE(122829), t195359, uint32_t(2)); }); });
(void)({ const Value t195361 = P14_79582; ({ const Value t195362[] = {({ const Value t195363[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box6_3413, undefined, t195363, uint32_t(5)); }), TX(1435)}; invoke(t195361, NM(343), SITE(122830), t195362, uint32_t(2)); }); });
(void)({ const Value t195364 = P14_79582; ({ const Value t195365[] = {({ const Value t195366[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3413, undefined, t195366, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t195364, NM(1710), SITE(122831), t195365, uint32_t(4)); }); });
(void)({ const Value t195367 = P14_79582; ({ const Value t195368[] = {D9_79583}; invoke(t195367, NM(101), SITE(122832), t195368, uint32_t(1)); }); });
(void)({ const Value t195369[] = {P14_79582, D9_79583, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3414, undefined, t195369, uint32_t(5)); });
Value W6_79584 = TX(11332);
(void)({ const Value t195370 = P14_79582; ({ const Value t195371[] = {TX(11333), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.7), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.15)})})}; invoke(t195370, NM(1711), SITE(122833), t195371, uint32_t(4)); }); });
(void)({ const Value t195372 = P14_79582; ({ const Value t195373[] = {TX(11334), Value(0.6), TX(1427), Value(0.55)}; invoke(t195372, NM(1710), SITE(122834), t195373, uint32_t(4)); }); });
(void)({ const Value t195374[] = {P14_79582, W6_79584, TX(11335), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3417, undefined, t195374, uint32_t(6)); });
(void)({ const Value t195375 = P14_79582; ({ const Value t195376[] = {W6_79584, Value(1.0), TX(1434), Value(0.95)}; invoke(t195375, NM(330), SITE(122835), t195376, uint32_t(4)); }); });
(void)({ const Value t195377 = P14_79582; ({ const Value t195378[] = {W6_79584, Value(0.3), TX(2299), Value(0.45)}; invoke(t195377, NM(330), SITE(122836), t195378, uint32_t(4)); }); });
Value L2_79585 = TX(11336);
(void)({ const Value t195379 = P14_79582; ({ const Value t195380[] = {L2_79585, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1368), Value(0.55)}), listed({Value(0.4), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.2)})})}; invoke(t195379, NM(362), SITE(122837), t195380, uint32_t(4)); }); });
(void)({ const Value t195381 = P14_79582; ({ const Value t195382[] = {TX(11337), Value(0.5), TX(2299), Value(0.85)}; invoke(t195381, NM(1710), SITE(122838), t195382, uint32_t(4)); }); });
(void)({ const Value t195383 = P14_79582; ({ const Value t195384[] = {TX(11338), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1427), Value(0.25)}), listed({Value(0.4), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t195383, NM(362), SITE(122839), t195384, uint32_t(4)); }); });
Value cap3_79586 = TX(11339);
(void)({ const Value t195385 = P14_79582; ({ const Value t195386[] = {cap3_79586, TX(1434)}; invoke(t195385, NM(101), SITE(122840), t195386, uint32_t(2)); }); });
(void)({ const Value t195387 = P14_79582; ({ const Value t195388[] = {cap3_79586, Value(0.4), TX(2299), Value(0.7)}; invoke(t195387, NM(330), SITE(122841), t195388, uint32_t(4)); }); });
(void)({ const Value t195389 = P14_79582; ({ const Value t195390[] = {TX(11340), Value(0.5), TX(2318), Value(0.8)}; invoke(t195389, NM(330), SITE(122842), t195390, uint32_t(4)); }); });

(void)({ const Value t195391 = P14_79582; ({ const Value t195392[] = {f13483(1.0), TX(1434)}; invoke(t195391, NM(101), SITE(122843), t195392, uint32_t(2)); }); });
(void)({ const Value t195393 = P14_79582; ({ const Value t195394[] = {f13483(1.1), Value(0.35), TX(2299), Value(0.7)}; invoke(t195393, NM(330), SITE(122844), t195394, uint32_t(4)); }); });
(void)({ const Value t195395 = P14_79582; ({ const Value t195396[] = {f13483(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t195395, NM(101), SITE(122845), t195396, uint32_t(2)); }); });
(void)({ const Value t195397 = P14_79582; ({ const Value t195398[] = {f13483(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.72), TX(1435), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t195397, NM(362), SITE(122846), t195398, uint32_t(4)); }); });

(void)({ const Value t195399 = P14_79582; ({ const Value t195400[] = {f13484(0.9), TX(1434)}; invoke(t195399, NM(343), SITE(122847), t195400, uint32_t(2)); }); });
(void)({ const Value t195401 = P14_79582; ({ const Value t195402[] = {f13484(1.0), Value(0.3), TX(2299), Value(0.8)}; invoke(t195401, NM(1710), SITE(122848), t195402, uint32_t(4)); }); });
(void)({ const Value t195403 = P14_79582; ({ const Value t195404[] = {f13484(0.1), TX(1435)}; invoke(t195403, NM(343), SITE(122849), t195404, uint32_t(2)); }); });
(void)({ const Value t195405 = P14_79582; ({ const Value t195406[] = {TX(23), f13484((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t195405, NM(383), SITE(122850), t195406, uint32_t(3)); }); });
(void)({ const Value t195407 = P14_79582; ({ const Value t195408[] = {TX(11341), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t195407, NM(1710), SITE(122851), t195408, uint32_t(4)); }); });
{ double x_79593 = 18.0;
for (; (x_79593 < 80.0); (void)(x_79593 = (x_79593 + 2.4))) {
(void)({ const Value t195410 = P14_79582; ({ const Value t195411[] = {glue({TX(2295), Value(x_79593), TX(10561), Value(x_79593), TX(11342)}), Value(0.2), TX(8043), Value(0.5)}; invoke(t195410, NM(1710), SITE(122852), t195411, uint32_t(4)); }); });
} }
(void)({ const Value t195412 = P14_79582; ({ const Value t195413[] = {({ const Value t195414[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3412, undefined, t195414, uint32_t(3)); }), TX(2336)}; invoke(t195412, NM(101), SITE(122853), t195413, uint32_t(2)); }); });
(void)({ const Value t195415 = P14_79582; ({ const Value t195416[] = {({ const Value t195417[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3412, undefined, t195417, uint32_t(3)); }), TX(1435)}; invoke(t195415, NM(101), SITE(122854), t195416, uint32_t(2)); }); });
Value V3_79589 = ({ const Value t195418[] = {TX(11343)}; call(G.sym_3410, undefined, t195418, uint32_t(1)); });
(void)({ const Value t195419 = P14_79582; ({ const Value t195420[] = {V3_79589, TX(1457)}; invoke(t195419, NM(101), SITE(122855), t195420, uint32_t(2)); }); });
(void)({ const Value t195421 = P14_79582; ({ const Value t195422[] = {V3_79589, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.6), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t195421, NM(362), SITE(122856), t195422, uint32_t(4)); }); });
(void)({ const Value t195423 = P14_79582; ({ const Value t195424[] = {({ const Value t195425[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3412, undefined, t195425, uint32_t(4)); }), TX(1434)}; invoke(t195423, NM(343), SITE(122857), t195424, uint32_t(2)); }); });
(void)({ const Value t195426 = P14_79582; ({ const Value t195427[] = {({ const Value t195428[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3412, undefined, t195428, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t195426, NM(1710), SITE(122858), t195427, uint32_t(4)); }); });
(void)({ const Value t195429 = P14_79582; ({ const Value t195430[] = {({ const Value t195431[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3412, undefined, t195431, uint32_t(4)); }), TX(2318)}; invoke(t195429, NM(343), SITE(122859), t195430, uint32_t(2)); }); });
(void)({ const Value t195432 = P14_79582; ({ const Value t195433[] = {TX(2329), ({ const Value t195434[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3412, undefined, t195434, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t195432, NM(383), SITE(122860), t195433, uint32_t(3)); }); });
Value M6_79590 = ({ const Value t195435[] = {TX(11344)}; call(G.sym_3410, undefined, t195435, uint32_t(1)); });
(void)({ const Value t195436 = P14_79582; ({ const Value t195437[] = {M6_79590, TX(1434)}; invoke(t195436, NM(101), SITE(122861), t195437, uint32_t(2)); }); });
(void)({ const Value t195438 = P14_79582; ({ const Value t195439[] = {M6_79590, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2299), Value(0.8)}), listed({Value(0.2), TX(2318), Value(0.7)}), listed({Value(0.42), TX(2299), Value(0.4)}), listed({Value(0.56), TX(2318), Value(0.3)}), listed({Value(0.66), TX(1578), Value(0.75)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t195438, NM(362), SITE(122862), t195439, uint32_t(4)); }); });
(void)({ const Value t195440 = P14_79582; ({ const Value t195441[] = {M6_79590, Value(0.4), TX(2299), Value(0.8)}; invoke(t195440, NM(330), SITE(122863), t195441, uint32_t(4)); }); });
(void)({ const Value t195442 = P14_79582; ({ const Value t195443[] = {TX(11345), Value(0.4), TX(2299), Value(0.45)}; invoke(t195442, NM(1710), SITE(122864), t195443, uint32_t(4)); }); });
(void)({ const Value t195444 = P14_79582; ({ const Value t195445[] = {({ const Value t195446[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3413, undefined, t195446, uint32_t(5)); }), TX(1435)}; invoke(t195444, NM(101), SITE(122865), t195445, uint32_t(2)); }); });
(void)({ const Value t195447 = P14_79582; ({ const Value t195448[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t195447, NM(676), SITE(122866), t195448, uint32_t(4)); }); });
(void)({ const Value t195449 = P14_79582; ({ const Value t195450[] = {TX(11346), TX(1434)}; invoke(t195449, NM(343), SITE(122867), t195450, uint32_t(2)); }); });
(void)({ const Value t195451 = P14_79582; ({ const Value t195452[] = {TX(11347), Value(0.4), TX(2299), Value(0.7)}; invoke(t195451, NM(1710), SITE(122868), t195452, uint32_t(4)); }); });
(void)({ const Value t195453 = P14_79582; ({ const Value t195454[] = {TX(11348), Value(0.5), TX(2318), Value(0.7)}; invoke(t195453, NM(1710), SITE(122869), t195454, uint32_t(4)); }); });
return undefined;
}
// bonnet 118889
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80093 = c[0]; 
(void)({ const Value t199102[] = {P14_80093, get(get(P14_80093, NM(133), SITE(124252)), NM(1034), SITE(124253)), Value(function(w13552, "", 0, {P14_80093}, 2))}; call(G.dress5_3368, undefined, t199102, uint32_t(3)); });
return undefined;
}
// draw 120418
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80556 = c[0]; Value L2_80557 = c[1]; Value X_80558 = c[2]; 
const Value t202067 = listOf(({ const Value t202066[] = {P14_80556, L2_80557, X_80558, made(SHAPE(1903), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3525, undefined, t202066, uint32_t(4)); })); Value x_80559 = element(t202067, 0.0); Value y_80560 = element(t202067, 1.0);
(void)({ const Value t202068[] = {P14_80556, ({ const Value t202069[] = {Value((num(x_80559) * 0.44)), Value(0.0), Value((num(x_80559) * 0.3)), Value((num(y_80560) - 4.0)), Value(4.0)}; call(G.between4_3535, undefined, t202069, uint32_t(5)); }), Value(0.0), y_80560, Value(0.1)}; call(G.raise_3528, undefined, t202068, uint32_t(5)); });
(void)({ const Value t202070[] = {P14_80556, ({ const Value t202071[] = {Value((num(x_80559) * 0.44)), Value(0.0), Value((num(x_80559) * 0.3)), Value((num(y_80560) - 4.0)), Value(4.0)}; call(G.two5_3533, undefined, t202071, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3527, undefined, t202070, uint32_t(4)); });
(void)({ const Value t202072[] = {P14_80556, Value((num(x_80559) * 0.6)), Value((num(x_80559) * 0.52)), Value((num(y_80560) * 0.26)), Value((num(y_80560) * 0.92)), Value((-2.4)), Value((num(x_80559) * 0.24)), made(SHAPE(1904), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing_3523, undefined, t202072, uint32_t(8)); });
(void)({ const Value t202073[] = {P14_80556, Value((num(x_80559) * 1.16)), Value((num(x_80559) * 1.2)), Value(0.0), add(L2_80557, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202073, uint32_t(8)); });
if (!truthy(get(get(P14_80556, NM(133), SITE(125255)), NM(498), SITE(125256)))) {
(void)({ const Value t202074 = P14_80556; ({ const Value t202075[] = {glue({TX(2295), ({ const Value t202076[] = {Value((num(x_80559) * 0.56))}; call(G.N5_3521, undefined, t202076, uint32_t(1)); }), TX(25), ({ const Value t202077[] = {Value((num(y_80560) * 0.3))}; call(G.N5_3521, undefined, t202077, uint32_t(1)); }), TX(8021), ({ const Value t202078[] = {Value((num(x_80559) * 0.66))}; call(G.N5_3521, undefined, t202078, uint32_t(1)); }), TX(25), ({ const Value t202079[] = {Value((num(y_80560) * 0.5))}; call(G.N5_3521, undefined, t202079, uint32_t(1)); }), TX(335), ({ const Value t202080[] = {Value((num(x_80559) * 0.5))}; call(G.N5_3521, undefined, t202080, uint32_t(1)); }), TX(25), ({ const Value t202081[] = {Value((num(y_80560) * 0.82))}; call(G.N5_3521, undefined, t202081, uint32_t(1)); }), TX(8021), ({ const Value t202082[] = {Value((num(x_80559) * 0.5))}; call(G.N5_3521, undefined, t202082, uint32_t(1)); }), TX(25), ({ const Value t202083[] = {Value((num(y_80560) * 0.5))}; call(G.N5_3521, undefined, t202083, uint32_t(1)); }), TX(335), ({ const Value t202084[] = {Value((num(x_80559) * 0.56))}; call(G.N5_3521, undefined, t202084, uint32_t(1)); }), TX(25), ({ const Value t202085[] = {Value((num(y_80560) * 0.3))}; call(G.N5_3521, undefined, t202085, uint32_t(1)); }), TX(2297)}), TX(1435), Value(0.3)}; invoke(t202074, NM(343), SITE(125257), t202075, uint32_t(3)); }); });
}
(void)({ const Value t202086 = P14_80556; ({ const Value t202087[] = {glue({TX(2295), ({ const Value t202088[] = {Value((num(x_80559) * 0.54))}; call(G.N5_3521, undefined, t202088, uint32_t(1)); }), TX(25), ({ const Value t202089[] = {Value((num(y_80560) * 0.3))}; call(G.N5_3521, undefined, t202089, uint32_t(1)); }), TX(2296), ({ const Value t202090[] = {Value((num(x_80559) * 0.78))}; call(G.N5_3521, undefined, t202090, uint32_t(1)); }), TX(25), ({ const Value t202091[] = {Value((num(y_80560) * 0.27))}; call(G.N5_3521, undefined, t202091, uint32_t(1)); }), TX(2296), ({ const Value t202092[] = {Value((num(x_80559) * 0.76))}; call(G.N5_3521, undefined, t202092, uint32_t(1)); }), TX(25), ({ const Value t202093[] = {Value((num(y_80560) * 0.32))}; call(G.N5_3521, undefined, t202093, uint32_t(1)); }), TX(2296), ({ const Value t202094[] = {Value((num(x_80559) * 0.55))}; call(G.N5_3521, undefined, t202094, uint32_t(1)); }), TX(25), ({ const Value t202095[] = {Value((num(y_80560) * 0.35))}; call(G.N5_3521, undefined, t202095, uint32_t(1)); }), TX(2297)}), TX(1435), Value(0.9)}; invoke(t202086, NM(343), SITE(125258), t202087, uint32_t(3)); }); });
return undefined;
}
// draw 120542
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80637 = c[0]; Value L2_80638 = c[1]; Value X_80639 = c[2]; 
const Value t202296 = listOf(({ const Value t202295[] = {P14_80637, L2_80638, X_80639, made(SHAPE(1911), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3536, undefined, t202295, uint32_t(4)); })); Value x_80640 = element(t202296, 0.0); Value y_80641 = element(t202296, 1.0);
(void)({ const Value t202297[] = {P14_80637, Value(0.0), Value((num(y_80641) * 0.52)), Value((num(y_80641) * 0.7)), Value((num(x_80640) * 0.4)), Value(5.0), Value(false)}; call(G.slits_3529, undefined, t202297, uint32_t(7)); });
return undefined;
}
// draw 120611
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80684 = c[0]; Value L2_80685 = c[1]; Value X_80686 = c[2]; 
const Value t202386 = listOf(({ const Value t202385[] = {P14_80684, L2_80685, X_80686, made(SHAPE(1903), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3525, undefined, t202385, uint32_t(4)); })); Value x_80687 = element(t202386, 0.0); Value y_80688 = element(t202386, 1.0);
(void)({ const Value t202387[] = {P14_80684, ({ const Value t202388[] = {Value((num(x_80687) * 0.66)), Value(0.0), Value((num(x_80687) * 0.6)), Value((num(y_80688) - 8.0))}; call(G.two5_3533, undefined, t202388, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3527, undefined, t202387, uint32_t(4)); });
(void)({ const Value t202389[] = {P14_80684, Value((num(x_80687) * 0.66)), Value((num(x_80687) * 0.6)), Value(0.0), Value((num(y_80688) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3522, undefined, t202389, uint32_t(7)); });
(void)({ const Value t202390[] = {P14_80684, Value((num(x_80687) * 0.33)), Value((num(x_80687) * 0.31)), Value((num(L2_80685) * 0.22)), Value((num(L2_80685) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1908), {Value(14.0), Value(12.0)})}; call(G.swell_3522, undefined, t202390, uint32_t(8)); });
if (!truthy(get(get(P14_80684, NM(133), SITE(125300)), NM(498), SITE(125301)))) {
(void)({ const Value t202391[] = {P14_80684, ({ const Value t202392[] = {Value((num(x_80687) * 0.33)), Value((num(L2_80685) * 0.22)), Value((num(x_80687) * 0.31)), Value((num(L2_80685) * 0.8))}; call(G.between4_3535, undefined, t202392, uint32_t(4)); }), Value(0.0), y_80688, Value(0.13)}; call(G.raise_3528, undefined, t202391, uint32_t(5)); });
}
double a2_80689 = (num(x_80687) * 0.2); double b_80690 = (num(L2_80685) * 0.42); double c2_80691 = (num(L2_80685) * 0.64);
(void)({ const Value t202393 = P14_80684; ({ const Value t202394[] = {({ const Value t202395[] = {Value((-a2_80689)), Value(b_80690), Value(a2_80689), Value(c2_80691), Value(1.5)}; call(G.box7_3530, undefined, t202395, uint32_t(5)); }), TX(1435), Value(0.95)}; invoke(t202393, NM(101), SITE(125302), t202394, uint32_t(3)); }); });
{ double i_80692 = 1.0;
for (; (i_80692 < 7.0); (i_80692 = (i_80692 + 1.0))) {
(void)({ const Value t202397 = P14_80684; ({ const Value t202398[] = {glue({TX(2295), ({ const Value t202399[] = {Value(((-a2_80689) + 1.0))}; call(G.N5_3521, undefined, t202399, uint32_t(1)); }), TX(25), ({ const Value t202400[] = {Value((b_80690 + (((c2_80691 - b_80690) * i_80692) / 7.0)))}; call(G.N5_3521, undefined, t202400, uint32_t(1)); }), TX(2296), ({ const Value t202401[] = {Value((a2_80689 - 1.0))}; call(G.N5_3521, undefined, t202401, uint32_t(1)); }), TX(25), ({ const Value t202402[] = {Value((b_80690 + (((c2_80691 - b_80690) * i_80692) / 7.0)))}; call(G.N5_3521, undefined, t202402, uint32_t(1)); })}), Value(0.7), TX(1578), Value(0.16)}; invoke(t202397, NM(330), SITE(125303), t202398, uint32_t(4)); }); });
} }
(void)({ const Value t202403 = P14_80684; ({ const Value t202404[] = {({ const Value t202405[] = {Value((-a2_80689)), Value(b_80690), Value(a2_80689), Value(c2_80691), Value(1.5)}; call(G.box7_3530, undefined, t202405, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t202403, NM(330), SITE(125304), t202404, uint32_t(4)); }); });
(void)({ const Value t202406 = P14_80684; ({ const Value t202407[] = {({ const Value t202408[] = {Value(((-num(x_80687)) * 0.74)), Value(1.0), Value((num(x_80687) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3530, undefined, t202408, uint32_t(5)); }), TX(1435), Value(0.92)}; invoke(t202406, NM(101), SITE(125305), t202407, uint32_t(3)); }); });
return undefined;
}
// constructor 121185
Value w13706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80953 = c[0]; Value world_80954 = c[1]; Value t203103 = c[2]; if (t203103.undef()) t203103 = Value(object()); const Value t203104 = t203103; needObject(t203104); Value t203105 = get(t203104, NM(3030), SITE(125706)); if (t203105.undef()) t203105 = Value(false); Value local2_80955 = t203105; 
(void)({ const Value t203106 = gl_80953; set(self, NM(75), t203106, SITE(125707)); t203106; });
(void)({ const Value t203107 = world_80954; set(self, NM(32), t203107, SITE(125708)); t203107; });
(void)({ const Value t203108 = construct(global(NM(511), SITE(125709)), nullptr, uint32_t(0)); set(self, NM(133), t203108, SITE(125710)); t203108; });
(void)({ const Value t203109 = Value(array()); set(self, NM(659), t203109, SITE(125711)); t203109; });
(void)({ const Value t203110 = Value(array()); set(self, NM(1520), t203110, SITE(125712)); t203110; });
(void)({ const Value t203111 = construct(global(NM(511), SITE(125713)), nullptr, uint32_t(0)); set(self, NM(1371), t203111, SITE(125714)); t203111; });
(void)({ const Value t203112 = construct(global(NM(511), SITE(125715)), nullptr, uint32_t(0)); set(self, NM(346), t203112, SITE(125716)); t203112; });
(void)({ const Value t203113 = construct(global(NM(511), SITE(125717)), nullptr, uint32_t(0)); set(self, NM(64), t203113, SITE(125718)); t203113; });
(void)({ const Value t203114 = construct(global(NM(511), SITE(125719)), nullptr, uint32_t(0)); set(self, NM(714), t203114, SITE(125720)); t203114; });
(void)({ const Value t203115 = construct(global(NM(511), SITE(125721)), nullptr, uint32_t(0)); set(self, NM(449), t203115, SITE(125722)); t203115; });
(void)({ const double t203116 = 0.0; set(self, NM(2330), Value(t203116), SITE(125723)); t203116; });
(void)({ const Value t203117 = null; set(self, NM(2351), t203117, SITE(125724)); t203117; });
(void)({ const Value t203118 = null; set(self, NM(432), t203118, SITE(125725)); t203118; });
(void)({ const Value t203119 = made(SHAPE(394), {Value(function(w13707, "get", 1, {self}, 2))}); set(self, NM(1291), t203119, SITE(125726)); t203119; });
(void)({ const double t203120 = 0.0; set(self, NM(3031), Value(t203120), SITE(125727)); t203120; });
Value set7_80956 = made(SHAPE(1928), {get(world_80954, NM(296), SITE(125728)), get(get(world_80954, NM(287), SITE(125729)), NM(1), SITE(125730)), get(world_80954, NM(464), SITE(125731)), get(world_80954, NM(510), SITE(125732)), get(world_80954, NM(288), SITE(125733))});
if (((!truthy(local2_80955) && !equal(Value(kindOf(globalOr(NM(3028)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2285)))), TX(24)))) {
{ try {
(void)({ const Value t203122[] = {G.tired_3552}; call(global(NM(1227), SITE(125734)), undefined, t203122, uint32_t(1)); });
(void)({ const Value t203124 = ({ const Value t203123 = G.spare2_3549; truthy(t203123) ? t203123 : call(G.born_3548, undefined, nullptr, uint32_t(0)); }); set(self, NM(88), t203124, SITE(125735)); t203124; });
(void)(G.spare2_3549 = null);
(void)({ const double t203125 = (G.calls_3551 = (G.calls_3551 + 1.0)); set(set7_80956, NM(304), Value(t203125), SITE(125736)); t203125; });
(void)({ const Value t203126[] = {get(self, NM(88), SITE(125737)), get(set7_80956, NM(304), SITE(125738)), get(self, NM(659), SITE(125739))}; call(G.hear_3553, undefined, t203126, uint32_t(3)); });
(void)({ Value t203128 = get(self, NM(88), SITE(125740)); ({ const Value t203127 = Value(function(w13708, "", 1, {self}, 2)); set(t203128, NM(3032), t203127, SITE(125741)); t203127; }); });
(void)({ const Value t203129 = get(self, NM(88), SITE(125742)); ({ const Value t203130[] = {made(SHAPE(917), {set7_80956})}; invoke(t203129, NM(2299), SITE(125743), t203130, uint32_t(1)); }); });
(void)({ const Value t203132 = ({ const Value t203131 = G.spare22_3550; truthy(t203131) ? t203131 : call(G.born_3548, undefined, nullptr, uint32_t(0)); }); set(self, NM(104), t203132, SITE(125744)); t203132; });
(void)(G.spare22_3550 = null);
(void)({ const Value t203133[] = {get(self, NM(104), SITE(125745)), get(set7_80956, NM(304), SITE(125746)), get(self, NM(659), SITE(125747)), Value(true)}; call(G.hear_3553, undefined, t203133, uint32_t(4)); });
(void)({ Value t203135 = get(self, NM(104), SITE(125748)); ({ const Value t203134 = Value(function(w13709, "", 0, {self}, 2)); set(t203135, NM(3032), t203134, SITE(125749)); t203134; }); });
(void)({ const Value t203136 = get(self, NM(104), SITE(125750)); ({ const Value t203137[] = {made(SHAPE(917), {({ Obj* t203138 = object(2); copyInto(t203138, set7_80956); t203138->put(NM(432), Value(true)); Value{t203138}; })})}; invoke(t203136, NM(2299), SITE(125751), t203137, uint32_t(1)); }); });
}
 catch (Thrown& t203121) { (void)t203121; 
(void)({ Value t203140; t203140 = ({ const Value t203141 = get(self, NM(104), SITE(125752)); if (t203141.none()) goto L203139; invoke(t203141, NM(3033), SITE(125753), nullptr, uint32_t(0)); }); L203139: t203140; });
(void)({ const Value t203142 = null; set(self, NM(104), t203142, SITE(125754)); t203142; });
if (truthy(({ const Value t203143 = get(self, NM(88), SITE(125755)); !truthy(t203143) ? t203143 : Value(!truthy(get(self, NM(659), SITE(125756)))); }))) {
(void)({ const Value t203144 = null; set(self, NM(88), t203144, SITE(125757)); t203144; });
}
} }
}
if (!truthy(get(self, NM(88), SITE(125758)))) {
(void)({ const Value t203145 = self; invoke(t203145, NM(562), SITE(125759), nullptr, uint32_t(0)); });
}
return self;
}
// function 122343
Value w13816(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_81492 = c.fn->held_()[0]; const Value near11_81545 = c.fn->held_()[1]; const Value s2_81491 = c.fn->held_()[2]; const Value O2_81544 = c.fn->held_()[3]; const Value lit6_81526 = c.fn->held_()[4]; const Value ex_81515 = c.fn->held_()[5]; const Value ey_81516 = c.fn->held_()[6]; const Value ez_81517 = c.fn->held_()[7];  Value w2_81606 = c[0]; 
(void)({ const Value t205307 = gl_81492; ({ const Value t205308[] = {TX(6699), listed({Value(0.0), Value(0.0), Value((G.SEE2_2188 * 0.98)), w2_81606})}; invoke(t205307, NM(328), SITE(127741), t205308, uint32_t(2)); }); });
for (Walk t205309(near11_81545); t205309.next();) { Value q2_81607 = t205309.now();
if ((less(w2_81606, Value(2.0), 0) || ((num(get(q2_81607, NM(283), SITE(127742))) - num(s2_81491)) < 420.0))) {
{
for (Walk t205310(get(q2_81607, NM(555), SITE(127743))); t205310.next();) { Value i_81608 = t205310.now();
if (truthy(({ const Value t205315 = ({ const Value t205314 = ({ Value t205312; t205312 = ({ const Value t205313 = i_81608; if (t205313.none()) goto L205311; get(t205313, NM(361), SITE(127744)); }); L205311: t205312; }); !truthy(t205314) ? t205314 : get(i_81608, NM(89), SITE(127745)); }); !truthy(t205315) ? t205315 : Value(equal(get(get(i_81608, NM(361), SITE(127746)), NM(9), SITE(127747)), TX(1964))); }))) {
{
(void)({ const Value t205316 = gl_81492; ({ const Value t205317[] = {get(i_81608, NM(89), SITE(127748))}; invoke(t205316, NM(896), SITE(127749), t205317, uint32_t(1)); }); });
(void)f13810(i_81608, gl_81492, lit6_81526);
(void)({ const Value t205318 = gl_81492; ({ const Value t205319[] = {TX(1981), f13801(q2_81607, ex_81515, ey_81516, ez_81517)}; invoke(t205318, NM(328), SITE(127750), t205319, uint32_t(2)); }); });
(void)({ const Value t205320 = gl_81492; ({ const Value t205321[] = {get(i_81608, NM(361), SITE(127751))}; invoke(t205320, NM(429), SITE(127752), t205321, uint32_t(1)); }); });
if (truthy(get(i_81608, NM(3056), SITE(127753)))) {
{
(void)({ const Value t205322 = gl_81492; ({ const Value t205323[] = {TX(6698), ({ const Value t205325 = ({ const Value t205324 = get(i_81608, NM(351), SITE(127754)); truthy(t205324) ? t205324 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t205326[] = {Value(function(w13817, "", 2, {lit6_81526}, 2))}; invoke(t205325, NM(41), SITE(127755), t205326, uint32_t(1)); }); })}; invoke(t205322, NM(328), SITE(127756), t205323, uint32_t(2)); }); });
(void)({ const Value t205327 = gl_81492; ({ const Value t205328[] = {get(i_81608, NM(3056), SITE(127757))}; invoke(t205327, NM(429), SITE(127758), t205328, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// function 122440
Value w13829(const Call& c) { Globals& G = *now_; (void)c;   const Value i_81644 = c.fn->held_()[0];  Value v_81645 = c[0]; Value k_81646 = c[1]; 
return ({ const Value t205397[] = {Value((num(v_81645) / Jmax(0.04, num(element(get(i_81644, NM(351), SITE(127815)), k_81646))))), Value(0.4), Value(2.5)}; call(G.clamp_24, undefined, t205397, uint32_t(3)); });
}
// function 124841
Value w14075(const Call& c) { (void)c;     const Value t208593 = listOf(c[0]); Value u_82840 = element(t208593, 0.0); Value v_82841 = element(t208593, 1.0); 
return listed({u_82840, Value((num(v_82841) - 0.9))});
}
// plane 125983
Value w14169(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_5918;
}
// p 126172
Value w14248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83211 = c[0]; Value f3_83212 = c[1]; Value t209872 = c[2]; if (t209872.undef()) t209872 = Value(1.0); Value s2_83213 = t209872; Value lw_83214 = c[3]; 
Value x_83215 = get(self, NM(0), SITE(131000));
(void)({ const Value t209873 = x_83215; invoke(t209873, NM(148), SITE(131001), nullptr, uint32_t(0)); });
(void)({ const Value t209874 = q2_83211; ({ const Value t209875[] = {Value(function(w14249, "", 2, {x_83215}, 2))}; invoke(t209874, NM(12), SITE(131002), t209875, uint32_t(1)); }); });
(void)({ const Value t209876 = x_83215; invoke(t209876, NM(158), SITE(131003), nullptr, uint32_t(0)); });
if (truthy(f3_83212)) {
{
(void)({ const Value t209877 = f3_83212; set(x_83215, NM(49), t209877, SITE(131004)); t209877; });
(void)({ const Value t209878 = x_83215; invoke(t209878, NM(74), SITE(131005), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209879 = self; ({ const Value t209880[] = {s2_83213, lw_83214}; invoke(t209879, NM(365), SITE(131006), t209880, uint32_t(2)); }); });
return undefined;
}
// bench 126591
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value p_83390 = c[0]; Value t210315 = c[1]; if (t210315.undef()) t210315 = Value(object()); Value s2_83391 = t210315; 
(void)({ const Value t210316 = p_83390; ({ const Value t210317[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t210316, NM(82), SITE(131254), t210317, uint32_t(3)); }); });
for (Walk t210318(listed({Value(0.06), Value(1.46)})); t210318.next();) { Value a2_83392 = t210318.now();
(void)({ const Value t210319 = p_83390; ({ const Value t210320[] = {a2_83392, Value(0.0), Value(0.08), Value(0.8), G.OLD2_3706}; invoke(t210319, NM(313), SITE(131255), t210320, uint32_t(5)); }); });
}
(void)({ const Value t210321 = p_83390; ({ const Value t210322[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(13046)}; invoke(t210321, NM(313), SITE(131256), t210322, uint32_t(5)); }); });
(void)({ const Value t210323 = p_83390; ({ const Value t210324[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t210325 = p_83390; ({ const Value t210326[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(13047)}), listed({Value(1.0), TX(3949)})}; invoke(t210325, NM(362), SITE(131257), t210326, uint32_t(6)); }); })}; invoke(t210323, NM(313), SITE(131258), t210324, uint32_t(5)); }); });
for (Walk t210327(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t210327.next();) { const Value t210328 = listOf(t210327.now()); Value a2_83393 = element(t210328, 0.0); Value b_83394 = element(t210328, 1.0);
(void)({ const Value t210329 = p_83390; ({ const Value t210330[] = {listed({listed({a2_83393, Value(0.868)}), listed({b_83394, Value(0.866)})}), TX(13048), Value(0.012)}; invoke(t210329, NM(330), SITE(131259), t210330, uint32_t(3)); }); });
}
(void)({ const Value t210331 = p_83390; ({ const Value t210332[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3544)}; invoke(t210331, NM(313), SITE(131260), t210332, uint32_t(5)); }); });
(void)({ const Value t210333 = p_83390; ({ const Value t210334[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK21_3708}; invoke(t210333, NM(133), SITE(131261), t210334, uint32_t(4)); }); });
return undefined;
}
// extras 126919
Value w14343(const Call& c) { (void)c;      
return undefined;
}
// function 127085
Value w14354(const Call& c) { (void)c;   const Value s2_83570 = c.fn->held_()[0];  Value p2_83572 = c[0]; 
return f4156(p2_83572, s2_83570);
}
// function 127554
Value w14410(const Call& c) { (void)c;     Value a2_83818 = c[0]; Value p_83819 = c[1]; 
return add(a2_83818, element(p_83819, 0.0));
}
// apart3 127829
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83921 = c[0]; Value b_83922 = c[1]; 
Value p_83923 = ({ const Value t211582[] = {a2_83921}; call(G.rgb6_3845, undefined, t211582, uint32_t(1)); }); Value q2_83924 = ({ const Value t211583[] = {b_83922}; call(G.rgb6_3845, undefined, t211583, uint32_t(1)); });
return Value(({ double t211587 = ({ Value t211584 = element(p_83923, 0.0); (num(t211584) - num(element(q2_83924, 0.0))); }); double t211588 = ({ Value t211585 = element(p_83923, 1.0); (num(t211585) - num(element(q2_83924, 1.0))); }); Jhypot({t211587, t211588, ({ Value t211586 = element(p_83923, 2.0); (num(t211586) - num(element(q2_83924, 2.0))); })}); }));
}
// function 128776
Value w14510(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84241 = c.fn->held_()[0];  Value q2_84244 = c[0]; 
(void)({ Value t212694 = get(self, NM(775), SITE(132759)); ({ const double t212693 = 0.0; put(t212694, add(i_84241, Value(9.0)), Value(t212693)); t212693; }); });
(void)({ const Value t212695 = TX(2520); set(q2_84244, NM(10), t212695, SITE(132760)); t212695; });
return undefined;
}
// outside 130252
Value w14594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(9), SITE(134811)), TX(13276)) && less(get(get(self, NM(702), SITE(134812)), NM(323), SITE(134813)), Value(0.8), 1)));
}
// function 131839
Value w14755(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85737 = c.fn->held_()[0];  Value p_85761 = c[0]; Value n3_85762 = c[1]; 
return glue({TX(13417), n3_85762, TX(13418), ({ const Value t217235[] = {get(p_85761, NM(304), SITE(137114))}; call(G.h_3937, undefined, t217235, uint32_t(1)); }), TX(13395), Value(equal(p_85761, ({ const Value t217236[] = {i_85737}; call(G.worn_1101, undefined, t217236, uint32_t(1)); }))), TX(4448), (equal(p_85761, ({ const Value t217237[] = {i_85737}; call(G.worn_1101, undefined, t217237, uint32_t(1)); })) ? TX(1957) : TX(26)), TX(4409), ({ const Value t217238[] = {p_85761}; call(G.chip2_3939, undefined, t217238, uint32_t(1)); }), TX(4396)});
}
// function 131896
Value w14764(const Call& c) { (void)c;   const Value k_85775 = c.fn->held_()[0];  Value b2_85780 = c[0]; 
return ({ const Value t217314 = get(b2_85780, NM(43), SITE(137188)); ({ const Value t217315[] = {TX(1957), Value(equal(get(get(b2_85780, NM(2224), SITE(137189)), NM(89), SITE(137190)), k_85775))}; invoke(t217314, NM(44), SITE(137191), t217315, uint32_t(2)); }); });
}
// naming 131919
Value w14765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_85781 = ({ Value t217316 = get(get(self, NM(3282), SITE(137192)), NM(1371), SITE(137193)); element(t217316, get(self, NM(302), SITE(137194))); }); Value s2_85782 = get(c2_85781, NM(1183), SITE(137195)); Value el2_85783 = ({ const Value t217317 = get(self, NM(259), SITE(137196)); ({ const Value t217318[] = {TX(13432)}; invoke(t217317, NM(2232), SITE(137197), t217318, uint32_t(1)); }); });
(void)({ const Value t217322 = glue({TX(13433), Value(G.LONG6_3930), TX(13434), ({ const Value t217319[] = {get(s2_85782, NM(18), SITE(137198))}; call(G.h_3937, undefined, t217319, uint32_t(1)); }), TX(13435), ({ const Value t217320[] = {({ const Value t217321[] = {get(c2_85781, NM(302), SITE(137199))}; call(G.own6_3933, undefined, t217321, uint32_t(1)); })}; call(G.h_3937, undefined, t217320, uint32_t(1)); }), TX(4409)}); set(el2_85783, NM(2214), t217322, SITE(137200)); t217322; });
Value f3_85784 = get(el2_85783, NM(3295), SITE(137201));
Box* over18_85785 = box(Value(false));
(void)({ const Value t217323 = f3_85784; invoke(t217323, NM(3172), SITE(137202), nullptr, uint32_t(0)); });
(void)({ const Value t217324 = f3_85784; invoke(t217324, NM(3317), SITE(137203), nullptr, uint32_t(0)); });
Value done2_85786 = Value(function(w14766, "done2", 1, {Value(reinterpret_cast<uint64_t>(over18_85785), 0), c2_85781, f3_85784, self}, 2));
(void)({ const Value t217325 = Value(function(w14767, "", 1, {done2_85786}, 2)); set(f3_85784, NM(3318), t217325, SITE(137204)); t217325; });
(void)({ const Value t217326 = Value(function(w14768, "", 0, {done2_85786}, 2)); set(f3_85784, NM(3319), t217326, SITE(137205)); t217326; });
return undefined;
}
// function 132832
Value w14840(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_86008 = c.fn->held_()[0];  Value t_86010 = c[0]; 
return Value(less(Value((num(get(self, NM(89), SITE(138199))) - num(t_86010))), s2_86008, 0));
}
// function 133255
Value w14935(const Call& c) { Globals& G = *now_; (void)c;     Value e_86232 = c[0]; 
return Value((({ Value t219326 = ({ const Value t219323[] = {e_86232, TX(13496), TX(2017), TX(821)}; call(G.at9_3969, undefined, t219323, uint32_t(4)); }); (num(t219326) * num(({ const Value t219324 = e_86232; ({ const Value t219325[] = {Value(0.0), Value(6.0)}; invoke(t219324, NM(493), SITE(139029), t219325, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133267
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value e_86244 = c[0]; 
return Value((({ double t219420 = ({ Value t219417 = ({ const Value t219414[] = {e_86244, TX(2018)}; call(G.at9_3969, undefined, t219414, uint32_t(2)); }); (num(t219417) * num(({ const Value t219415 = e_86244; ({ const Value t219416[] = {Value((-1.0)), Value(4.0)}; invoke(t219415, NM(493), SITE(139072), t219416, uint32_t(2)); }); }))); }); (t219420 * num(({ const Value t219418 = e_86244; ({ const Value t219419[] = {Value(100.0), Value(200.0)}; invoke(t219418, NM(510), SITE(139073), t219419, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133316
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value e_86288 = c[0]; 
return Value((({ Value t219693 = ({ const Value t219690[] = {e_86288, TX(13517), TX(2013), TX(13518), TX(13519), TX(7620)}; call(G.at9_3969, undefined, t219690, uint32_t(6)); }); (num(t219693) * num(({ Value t219692 = ({ double t219691 = (0.7 * num(get(e_86288, NM(389), SITE(139205)))); add(Value(t219691), get(e_86288, NM(3414), SITE(139206))); }); add(t219692, Value((0.5 * num(get(e_86288, NM(437), SITE(139207)))))); }))); }) * 0.9));
}
// function 133386
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value e_86354 = c[0]; 
return Value((({ double t220236 = ({ Value t220234 = ({ Value t220230 = ({ const Value t220224[] = {e_86354, TX(1788), TX(253), TX(7846), TX(13499)}; call(G.at9_3969, undefined, t220224, uint32_t(5)); }); add(t220230, ({ const Value t220229 = ({ const Value t220225 = e_86354; ({ const Value t220226[] = {TX(7056), Value(700.0)}; invoke(t220225, NM(2053), SITE(139439), t220226, uint32_t(2)); }); }); truthy(t220229) ? t220229 : ({ const Value t220227 = e_86354; ({ const Value t220228[] = {TX(1025), Value(700.0)}; invoke(t220227, NM(2053), SITE(139440), t220228, uint32_t(2)); }); }); })); }); (num(t220234) * num(({ Value t220233 = ({ const Value t220231[] = {e_86354, Value(4.8), Value(8.2)}; call(G.hours_3970, undefined, t220231, uint32_t(3)); }); add(t220233, ({ const Value t220232[] = {e_86354, Value(19.0), Value(22.0)}; call(G.hours_3970, undefined, t220232, uint32_t(3)); })); }))); }); (t220236 * num(({ const Value t220235[] = {get(e_86354, NM(294), SITE(139441)), Value(10.0), Value(15.0)}; call(G.up3_3967, undefined, t220235, uint32_t(3)); }))); }) * 0.6));
}
// function 133453
Value w15112(const Call& c) { (void)c;     Value e_86412 = c[0]; 
return Value(1.0);
}
// function 133459
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value e_86416 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t220456[] = {e_86416}; call(G.warm13_3984, undefined, t220456, uint32_t(1)); })))));
}
// function 134237
Value w15341(const Call& c) { (void)c;     const Value t222623 = listOf(c[0]); Value k_86866 = element(t222623, 0.0); Value L2_86867 = element(t222623, 1.0); Value w_86868 = element(t222623, 2.0); 
return listed({k_86866, add(L2_86867, Value((20.0 * std::log10(num(w_86868)))))});
}
// function 134417
Value w15362(const Call& c) { (void)c;     const Value t222820 = c[0]; needObject(t222820); Value title_86924 = get(t222820, NM(1829), SITE(141375)); Value by2_86925 = get(t222820, NM(1752), SITE(141376)); Value land_86926 = get(t222820, NM(287), SITE(141377)); 
return made(SHAPE(2116), {title_86924, by2_86925, land_86926});
}
// hush 134865
Value w15410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t223570(({ Arr* t223571 = array(1); spread(t223571, get(self, NM(1331), SITE(142081))); Value{t223571}; })); t223570.next();) { Value v_87120 = t223570.now();
(void)({ const Value t223572 = self; ({ const Value t223573[] = {v_87120, Value(0.15)}; invoke(t223572, NM(890), SITE(142082), t223573, uint32_t(2)); }); });
}
(void)({ const Value t223574 = Value(array()); set(self, NM(560), t223574, SITE(142083)); t223574; });
(void)({ const Value t223575 = self; ({ const Value t223576[] = {Value(0.15)}; invoke(t223575, NM(3463), SITE(142084), t223576, uint32_t(1)); }); });
for (Keys t223577(get(self, NM(413), SITE(142085))); t223577.next();) { Value k_87121 = t223577.now();
(void)({ const Value t223578 = self; ({ const Value t223579[] = {k_87121, Value(0.15)}; invoke(t223578, NM(3476), SITE(142086), t223579, uint32_t(2)); }); });
}
(void)({ const Value t223580 = null; set(self, NM(3460), t223580, SITE(142087)); t223580; });
(void)({ const Value t223581 = null; set(self, NM(1123), t223581, SITE(142088)); t223581; });
(void)({ const Value t223582 = get(self, NM(1371), SITE(142089)); invoke(t223582, NM(327), SITE(142090), nullptr, uint32_t(0)); });
(void)({ const Value t223583 = get(self, NM(3462), SITE(142091)); invoke(t223583, NM(327), SITE(142092), nullptr, uint32_t(0)); });
(void)({ const Value t223584 = null; set(self, NM(1284), t223584, SITE(142093)); t223584; });
(void)({ const double t223585 = 0.0; set(self, NM(293), Value(t223585), SITE(142094)); t223585; });
(void)({ Value t223587; t223587 = ({ const Value t223588 = self; const Value t223589 = get(t223588, NM(1802), SITE(142095)); if (t223589.none()) goto L223586; ({ const Value t223590[] = {made(SHAPE(2137), {get(self, NM(89), SITE(142096)), Value(true)})}; call(t223589, t223588, t223590, uint32_t(1)); }); }); L223586: t223587; });
return undefined;
}
// constructor 135478
Value w15463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87392 = c[0]; Value t224467 = c[1]; if (t224467.undef()) t224467 = Value(function(w15464, "clock6", 0, {}, 2)); Value clock6_87393 = t224467; 
(void)({ const Value t224468 = host4_87392; set(self, NM(103), t224468, SITE(142950)); t224468; });
(void)({ const Value t224469 = clock6_87393; set(self, NM(2456), t224469, SITE(142951)); t224469; });
(void)({ const double t224470 = 1.0; set(self, NM(537), Value(t224470), SITE(142952)); t224470; });
(void)({ const double t224471 = 1.0; set(self, NM(2188), Value(t224471), SITE(142953)); t224471; });
(void)({ const double t224472 = 0.0; set(self, NM(239), Value(t224472), SITE(142954)); t224472; });
(void)({ const Value t224473 = null; set(self, NM(303), t224473, SITE(142955)); t224473; });
(void)({ const Value t224474 = null; set(self, NM(916), t224474, SITE(142956)); t224474; });
(void)({ const double t224475 = (chance() * 3000.0); set(self, NM(296), Value(t224475), SITE(142957)); t224475; });
(void)({ const double t224476 = 0.0; set(self, NM(1495), Value(t224476), SITE(142958)); t224476; });
return self;
}
// mouth 136715
Value f15600(Value a3_87979, double y2_87980, double d_87981, Value x_87959, Value k_87961, double r_87970) { Globals& G = *now_; 
(void)({ const Value t226137 = x_87959; invoke(t226137, NM(54), SITE(144420), nullptr, uint32_t(0)); });
(void)({ const Value t226138 = x_87959; ({ const Value t226139[] = {a3_87979, Value(y2_87980)}; invoke(t226138, NM(120), SITE(144421), t226139, uint32_t(2)); }); });
(void)({ const Value t226140 = x_87959; ({ const Value t226141[] = {Value(d_87981)}; invoke(t226140, NM(124), SITE(144422), t226141, uint32_t(1)); }); });
(void)({ const Value t226142 = TX(3599); set(x_87959, NM(49), t226142, SITE(144423)); t226142; });
(void)({ const Value t226143 = G.INK8_4041; set(x_87959, NM(146), t226143, SITE(144424)); t226143; });
(void)({ const double t226144 = 1.0; set(x_87959, NM(147), Value(t226144), SITE(144425)); t226144; });
(void)({ const Value t226145 = x_87959; invoke(t226145, NM(148), SITE(144426), nullptr, uint32_t(0)); });
(void)({ const Value t226146 = x_87959; ({ const Value t226147[] = {Value(0.0), Value(((-0.15) * num(k_87961)))}; invoke(t226146, NM(149), SITE(144427), t226147, uint32_t(2)); }); });
(void)({ const Value t226148 = x_87959; ({ const Value t226149[] = {Value(((-0.2) * num(k_87961))), Value(((-r_87970) / 2.0))}; invoke(t226148, NM(62), SITE(144428), t226149, uint32_t(2)); }); });
(void)({ const Value t226150 = x_87959; ({ const Value t226151[] = {Value(((-0.2) * num(k_87961))), Value((r_87970 / 2.0))}; invoke(t226150, NM(62), SITE(144429), t226151, uint32_t(2)); }); });
(void)({ const Value t226152 = x_87959; ({ const Value t226153[] = {Value(0.0), Value((0.15 * num(k_87961)))}; invoke(t226152, NM(62), SITE(144430), t226153, uint32_t(2)); }); });
(void)({ const Value t226154 = x_87959; invoke(t226154, NM(158), SITE(144431), nullptr, uint32_t(0)); });
(void)({ const Value t226155 = x_87959; invoke(t226155, NM(74), SITE(144432), nullptr, uint32_t(0)); });
(void)({ const Value t226156 = x_87959; invoke(t226156, NM(150), SITE(144433), nullptr, uint32_t(0)); });
(void)({ const Value t226157 = TX(13666); set(x_87959, NM(49), t226157, SITE(144434)); t226157; });
(void)({ const Value t226158 = x_87959; invoke(t226158, NM(148), SITE(144435), nullptr, uint32_t(0)); });
(void)({ const Value t226159 = x_87959; ({ const Value t226160[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_87961))), Value((0.15 * num(k_87961))), Value(0.0), Value(0.0), Value(G.TAU63_4039)}; invoke(t226159, NM(170), SITE(144436), t226160, uint32_t(7)); }); });
(void)({ const Value t226161 = x_87959; invoke(t226161, NM(74), SITE(144437), nullptr, uint32_t(0)); });
(void)({ const Value t226162 = x_87959; invoke(t226162, NM(61), SITE(144438), nullptr, uint32_t(0)); });
return undefined;
}
// PX 137156
Value f15629(Value X_88185, Value z_88186, Value b_88146, Value at11_88151, Value own8_88160, double f3_88157, double dz_88158) { 
return ({ Value t226849 = ({ Value t226847 = get(b_88146, NM(0), SITE(145027)); add(t226847, Value((num(get(b_88146, NM(32), SITE(145028))) * num(at11_88151)))); }); add(t226849, Value(({ double t226848 = ((num(X_88185) - num(own8_88160)) * f3_88157); (t226848 / num(add(z_88186, Value(dz_88158)))); }))); });
}
Value w15629(const Call& c) { (void)c; const Value b_88146 = c.fn->held_()[0]; const Value at11_88151 = c.fn->held_()[1]; const Value own8_88160 = c.fn->held_()[2]; const double f3_88157 = num(c.fn->held_()[3]); const double dz_88158 = num(c.fn->held_()[4]); return Value(f15629(c[0], c[1], b_88146, at11_88151, own8_88160, f3_88157, dz_88158)); }
// clear 137547
Value w15665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227282 = ({ const bool t227281 = ({ const bool t227280 = ({ const bool t227279 = false; set(self, NM(2619), Value(t227279), SITE(145459)); t227279; }); set(self, NM(1424), Value(t227280), SITE(145460)); t227280; }); set(self, NM(271), Value(t227281), SITE(145461)); t227281; }); set(self, NM(84), Value(t227282), SITE(145462)); t227282; });
(void)({ const double t227283 = 0.0; set(self, NM(343), Value(t227283), SITE(145463)); t227283; });
(void)({ const double t227284 = 0.0; set(self, NM(362), Value(t227284), SITE(145464)); t227284; });
(void)({ const Value t227285 = null; set(self, NM(1213), t227285, SITE(145465)); t227285; });
(void)({ const double t227286 = 0.0; set(self, NM(2378), Value(t227286), SITE(145466)); t227286; });
(void)({ const double t227287 = 0.05; set(self, NM(88), Value(t227287), SITE(145467)); t227287; });
(void)({ const double t227288 = 0.5; set(self, NM(3527), Value(t227288), SITE(145468)); t227288; });
(void)({ const double t227289 = 0.0; set(self, NM(831), Value(t227289), SITE(145469)); t227289; });
(void)({ const double t227290 = 0.0; set(self, NM(89), Value(t227290), SITE(145470)); t227290; });
(void)({ const Value t227291 = null; set(self, NM(3528), t227291, SITE(145471)); t227291; });
(void)({ const bool t227293 = ({ const bool t227292 = false; set(self, NM(3529), Value(t227292), SITE(145472)); t227292; }); set(self, NM(1352), Value(t227293), SITE(145473)); t227293; });
(void)({ const double t227294 = 0.0; set(self, NM(1516), Value(t227294), SITE(145474)); t227294; });
return undefined;
}
// eveningsOf 139048
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value k_88923 = c[0]; 
return ({ const Value t229130 = get(element(G.KITS_158, k_88923), NM(719), SITE(147578)); ({ const Value t229131[] = {Value(function(w15819, "", 2, {}, 2)), Value(0.0)}; invoke(t229130, NM(613), SITE(147579), t229131, uint32_t(2)); }); });
}
// text 140363
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value r_89197 = c[0]; 
return glue({({ const Value t229592[] = {({ const Value t229593[] = {r_89197}; call(G.he_4186, undefined, t229593, uint32_t(1)); })}; call(G.cap2_4188, undefined, t229592, uint32_t(1)); }), TX(13845), ({ const Value t229594[] = {r_89197}; call(G.he_4186, undefined, t229594, uint32_t(1)); }), TX(13846)});
}
// runin 140859
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89406 = c[0]; Value id_89407 = c[1]; 
(void)({ const Value t230290[] = {s2_89406}; call(G.free2_4282, undefined, t230290, uint32_t(1)); });
Value c2_89408 = ({ const Value t230291[] = {s2_89406, id_89407}; call(G.own7_4218, undefined, t230291, uint32_t(2)); });
(void)({ const Value t230292[] = {Value(!truthy(({ Value t230294; t230294 = ({ const Value t230295 = c2_89408; if (t230295.none()) goto L230293; get(t230295, NM(1818), SITE(148405)); }); L230293: t230294; }))), TX(13967)}; call(G.need2_4281, undefined, t230292, uint32_t(2)); });
(void)({ const Value t230296[] = {({ const Value t230299 = ({ const Value t230298 = c2_89408; !truthy(t230298) ? t230298 : ({ const Value t230297[] = {s2_89406, c2_89408}; call(G.ready5_4215, undefined, t230297, uint32_t(2)); }); }); !truthy(t230299) ? t230299 : Value(less(get(c2_89408, NM(1470), SITE(148406)), Value(800.0), 0)); }), TX(13967)}; call(G.need2_4281, undefined, t230296, uint32_t(2)); });
(void)({ const Value t230300[] = {s2_89406, Value(G.RUNIN_4177)}; call(G.cash_4284, undefined, t230300, uint32_t(2)); });
(void)({ const Value t230301[] = {s2_89406}; call(G.evening_4283, undefined, t230301, uint32_t(1)); });
(void)({ const Value t230302 = c2_89408; const Value t230304 = get(t230302, NM(1470), SITE(148407)); const Value t230305 = add(t230304, Value(270.0)); set(t230302, NM(1470), t230305, SITE(148408)); t230305; });
if (truthy(get(c2_89408, NM(1822), SITE(148409)))) {
(void)({ const Value t230306 = c2_89408; const Value t230308 = get(t230306, NM(1822), SITE(148410)); const Value t230309 = add(t230308, Value(270.0)); set(t230306, NM(1822), t230309, SITE(148411)); t230309; });
}
(void)({ const Value t230310[] = {c2_89408, Value(0.05)}; call(G.learn_4236, undefined, t230310, uint32_t(2)); });
(void)f4379(s2_89406, Value((-G.RUNIN_4177)), TX(17));
if (less(get(c2_89408, NM(1470), SITE(148412)), Value(800.0), 3)) {
{
(void)({ const double t230311 = 9999.0; set(c2_89408, NM(1470), Value(t230311), SITE(148413)); t230311; });
(void)({ const Value t230312[] = {s2_89406, glue({({ const Value t230313[] = {get(c2_89408, NM(302), SITE(148414))}; call(G.The_4146, undefined, t230313, uint32_t(1)); }), TX(13968), ({ const Value t230314[] = {s2_89406, TX(4175), listed({TX(13969), TX(13970), TX(13971)})}; call(G.say2_4133, undefined, t230314, uint32_t(3)); })}), TX(2606)}; call(G.note_4191, undefined, t230312, uint32_t(3)); });
}
}
return undefined;
}
// lent 141389
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89549 = c[0]; Value d_89550 = c[1]; 
return made(SHAPE(2245), {TX(13809), get(d_89550, NM(302), SITE(148893)), Value(92.0), Value(92.0), Value(92.0), Value(95.0), Value(95.0), made(SHAPE(669), {get(({ Value t230867 = G.CARS3_4135; element(t230867, get(d_89550, NM(302), SITE(148894))); }), NM(1123), SITE(148895)), Value(90.0)}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(0.0), null, Value(array()), Value(0.0), Value(true), get(d_89550, NM(1891), SITE(148896))});
}
// homeSum 141870
Value w16161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89575 = c[0]; 
Value z_89576 = ({ const Value t230899[] = {s2_89575}; call(global(NM(1865), SITE(148925)), undefined, t230899, uint32_t(1)); });
(void)({ const Value t230900 = Value(array()); set(z_89576, NM(1914), t230900, SITE(148926)); t230900; });
(void)({ const Value t230901 = G.A2_4285; ({ const Value t230902[] = {z_89576}; invoke(t230901, NM(562), SITE(148927), t230902, uint32_t(1)); }); });
return ({ Obj* t230903 = object(2); copyInto(t230903, ({ const Value t230904[] = {Value(({ Value t230905 = get(z_89576, NM(861), SITE(148928)); (num(t230905) - num(get(s2_89575, NM(861), SITE(148929)))); }))}; call(G.net3_4292, undefined, t230904, uint32_t(1)); })); t230903->put(NM(592), ({ const Value t230906[] = {get(z_89576, NM(1914), SITE(148930))}; call(G.movesText_4194, undefined, t230906, uint32_t(1)); })); Value{t230903}; });
}
// function 142502
Value w16325(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232198 = self; invoke(t232198, NM(2270), SITE(150309), nullptr, uint32_t(0)); });
}
// LIVE 142811
Value w16377(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE3_4368;
}
// set 143463
Value w16438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90129 = c[0]; Value coat3_90130 = c[1]; Value t232848 = c[2]; if (t232848.undef()) t232848 = Value(object()); Value info_90131 = t232848; 
(void)({ const Value t232849 = i_90129; set(self, NM(302), t232849, SITE(151180)); t232849; });
(void)({ const Value t232850 = coat3_90130; set(self, NM(999), t232850, SITE(151181)); t232850; });
(void)({ const Value t232851 = get(self, NM(1161), SITE(151182)); ({ const Value t232852[] = {i_90129, ({ Obj* t232853 = object(2); copyInto(t232853, info_90131); t232853->put(NM(1413), null); Value{t232853}; })}; invoke(t232851, NM(2170), SITE(151183), t232852, uint32_t(2)); }); });
(void)({ const double t232854 = 0.0; set(get(self, NM(1161), SITE(151184)), NM(537), Value(t232854), SITE(151185)); t232854; });
(void)({ const Value t232855 = f4673(i_90129, get(self, NM(1161), SITE(151186))); set(self, NM(362), t232855, SITE(151187)); t232855; });
return self;
}
// function 143900
Value w16484(const Call& c) { (void)c;   const Value c2_90304 = c.fn->held_()[0];  Value p_90305 = c[0]; 
(void)({ const Value t233336 = p_90305; ({ const Value t233337[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2502), Value(1.0), Value(0.02)}; invoke(t233336, NM(313), SITE(151657), t233337, uint32_t(7)); }); });
(void)({ const Value t233338 = p_90305; ({ const Value t233339[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(2502), Value(0.02)}; invoke(t233338, NM(381), SITE(151658), t233339, uint32_t(3)); }); });
double u_90306 = Jmod(num(get(c2_90304, NM(89), SITE(151659))), 6.0);
if ((u_90306 < 0.5)) {
(void)({ const Value t233340 = p_90305; ({ const Value t233341[] = {Value(0.2), Value((0.15 - ((u_90306 * u_90306) * 0.6))), Value(0.006), Value(0.01), TX(3435), Value(0.0)}; invoke(t233340, NM(284), SITE(151660), t233341, uint32_t(6)); }); });
}
return undefined;
}
// function 144066
Value w16544(const Call& c) { (void)c;   const Value x_90371 = c.fn->held_()[0]; const Value d_90372 = c.fn->held_()[1];  Value p_90373 = c[0]; 
return ({ const Value t233434 = p_90373; ({ const Value t233435[] = {Value((num(x_90371) - (num(d_90372) * 0.78))), Value(0.0), Value(function(w16545, "", 1, {}, 2)), Value(0.0), d_90372, Value(1.0)}; invoke(t233434, NM(546), SITE(151735), t233435, uint32_t(6)); }); });
}
// function 144823
Value w16612(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90567 = c.fn->held_()[0];  Value p_90568 = c[0]; 
return ({ const Value t233997[] = {p_90568, get(c2_90567, NM(89), SITE(152064)), made(SHAPE(2336), {get(get(c2_90567, NM(283), SITE(152065)), NM(478), SITE(152066))})}; call(G.lathe_4438, undefined, t233997, uint32_t(3)); });
}
// function 144836
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90575 = c[0]; 
double a2_90576 = (truthy(get(get(c2_90575, NM(283), SITE(152085)), NM(3193), SITE(152086))) ? 0.5 : (num(get(c2_90575, NM(89), SITE(152084))) * 1.9)); double R3_90577 = 1.08; double Y_90578 = ({ Value t234013 = get(get(c2_90575, NM(2067), SITE(152087)), NM(808), SITE(152088)); (num(t234013) - ({ double t234012 = (G.HIGH5_4422 - 0.45); (t234012 * num(get(get(c2_90575, NM(2067), SITE(152089)), NM(88), SITE(152090)))); })); });
(void)({ const Value t234014 = get(c2_90575, NM(702), SITE(152091)); ({ const Value t234015[] = {({ const Value t234016 = c2_90575; ({ const Value t234017[] = {get(get(c2_90575, NM(99), SITE(152092)), NM(2016), SITE(152093))}; invoke(t234016, NM(300), SITE(152094), t234017, uint32_t(1)); }); }), Value(Y_90578), Value(function(w16617, "", 1, {Value(a2_90576), Value(R3_90577)}, 2))}; invoke(t234014, NM(6), SITE(152095), t234015, uint32_t(3)); }); });
return undefined;
}
// at 145184
Value w16686(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90769 = c.fn->held_()[0]; const Value P14_90768 = c.fn->held_()[1];  Value t_90771 = c[0]; 
return made(SHAPE(2350), {({ const Value t234458[] = {({ const Value t234459 = w_90769; ({ const Value t234460[] = {t_90771}; invoke(t234459, NM(6), SITE(152439), t234460, uint32_t(1)); }); }), t_90771}; call(G.rings2_4476, undefined, t234458, uint32_t(2)); }), (less(t_90771, Value(5.8), 0) ? listed({Value(function(w16687, "", 1, {P14_90768, t_90771}, 2))}) : Value(array()))});
}
// function 145231
Value w16703(const Call& c) { (void)c;      
return Value(1.0);
}
// light3 145334
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90816 = c[0]; 
Value d_90817 = ({ const Value t234595[] = {({ const Value t234596 = get(s2_90816, NM(292), SITE(152536)); !t234596.none() ? t234596 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t234595, uint32_t(1)); }); Value dusk4_90818 = ({ const Value t234597[] = {Value((1.0 - (std::fabs((num(d_90817) - 0.45)) * 2.6)))}; call(G.clamp35_4483, undefined, t234597, uint32_t(1)); }); double grey_90819 = (truthy(get(s2_90816, NM(603), SITE(152537))) ? 0.7 : 0.0);
return made(SHAPE(2355), {d_90817, dusk4_90818, Value(function(w16756, "dim", 1, {d_90817, dusk4_90818}, 2)), ({ const Value t234598[] = {({ const Value t234599[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_90817}; call(G.mixc11_4491, undefined, t234599, uint32_t(3)); }), ({ const Value t234600 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t234601[] = {Value(function(w16758, "", 1, {d_90817}, 2))}; invoke(t234600, NM(41), SITE(152538), t234601, uint32_t(1)); }); }), Value(grey_90819)}; call(G.mixc11_4491, undefined, t234598, uint32_t(3)); }), ({ const Value t234602[] = {({ const Value t234603[] = {({ const Value t234604[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_90817}; call(G.mixc11_4491, undefined, t234604, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_90818) * (1.0 - grey_90819)))}; call(G.mixc11_4491, undefined, t234603, uint32_t(3)); }), ({ const Value t234605 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t234606[] = {Value(function(w16759, "", 1, {d_90817}, 2))}; invoke(t234605, NM(41), SITE(152539), t234606, uint32_t(1)); }); }), Value(grey_90819)}; call(G.mixc11_4491, undefined, t234602, uint32_t(3)); })});
}
// function 146382
Value w16831(const Call& c) { (void)c;   const Value d_91014 = c.fn->held_()[0];  Value p3_91033 = c[0]; 
(void)({ const Value t235281 = p3_91033; ({ const Value t235282[] = {TX(14863), f16826(listed({Value(110.0), Value(100.0), Value(54.0)}), d_91014)}; invoke(t235281, NM(285), SITE(153020), t235282, uint32_t(2)); }); });
(void)({ const Value t235283 = p3_91033; ({ const Value t235284[] = {Value(0.064), Value(0.015), Value(0.014), f16826(listed({Value(140.0), Value(140.0), Value(90.0)}), d_91014), Value(0.0)}; invoke(t235283, NM(133), SITE(153021), t235284, uint32_t(5)); }); });
(void)({ const Value t235285 = p3_91033; ({ const Value t235286[] = {TX(2506), Value(0.0), Value(0.008), Value(0.035), TX(3888)}; invoke(t235285, NM(89), SITE(153022), t235286, uint32_t(5)); }); });
return undefined;
}
// function 146402
Value w16835(const Call& c) { (void)c;   const Value f3_91042 = c.fn->held_()[0];  Value c2_91043 = c[0]; 
if (truthy(get(get(c2_91043, NM(99), SITE(153025)), NM(901), SITE(153026)))) {
(void)({ const Value t235290[] = {c2_91043}; call(f3_91042, undefined, t235290, uint32_t(1)); });
}
return undefined;
}
// state3 146506
Value w16867(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91112 = c[0]; Value s2_91113 = c[1]; Value r_91114 = c[2]; Value touch2_91115 = c[3]; Value n3_91116 = c[4]; 
Value H5_91117 = ({ const Value t235454 = get(get(shop2_91112, NM(659), SITE(153199)), NM(562), SITE(153200)); truthy(t235454) ? t235454 : G.NONE5_4518; });
if (truthy(({ Value t235456; t235456 = ({ const Value t235457 = get(shop2_91112, NM(560), SITE(153201)); if (t235457.none()) goto L235455; get(t235457, NM(901), SITE(153202)); }); L235455: t235456; }))) {
return ({ Obj* t235458 = object(2); copyInto(t235458, ({ const Value t235459[] = {shop2_91112, s2_91113}; call(G.state2_4501, undefined, t235459, uint32_t(2)); })); t235458->put(NM(3677), ({ const Value t235460[] = {({ Obj* t235461 = object(2); copyInto(t235461, s2_91113); t235461->put(NM(26), Value(1.0)); Value{t235461}; })}; call(G.key5_4495, undefined, t235460, uint32_t(1)); })); Value{t235458}; });
}
return made(SHAPE(2358), {Value((truthy(({ const bool t235464 = less(({ const Value t235462[] = {TX(3896)}; call(touch2_91115, undefined, t235462, uint32_t(1)); }), Value(8.0), 0); t235464 ? Value(t235464) : ({ const Value t235463 = get(s2_91113, NM(3685), SITE(153203)); !truthy(t235463) ? t235463 : Value((Jmod(std::floor((num(get(shop2_91112, NM(89), SITE(153204))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t235465[] = {TX(651)}; call(touch2_91115, undefined, t235465, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t235466[] = {TX(3491)}; call(n3_91116, undefined, t235466, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_91114, TX(14885))), (truthy(lengthOf(get(H5_91117, NM(1860), SITE(153209)), SITE(153210))) ? ({ const Value t235474 = ({ Value t235468; t235468 = ({ const Value t235469 = get(shop2_91112, NM(2052), SITE(153205)); const Value t235470 = get(t235469, NM(1799), SITE(153206)); if (t235470.none()) goto L235467; ({ const Value t235471[] = {({ const Value t235472 = get(H5_91117, NM(1860), SITE(153207)); ({ const Value t235473[] = {Value((-1.0))}; invoke(t235472, NM(6), SITE(153208), t235473, uint32_t(1)); }); })}; call(t235470, t235469, t235471, uint32_t(1)); }); }); L235467: t235468; }); !t235474.none() ? t235474 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t235479 = listed({Value(double(i32((num(get(H5_91117, NM(1862), SITE(153211))) / 5.0)) | i32(0.0))), get(H5_91117, NM(1902), SITE(153212)), get(H5_91117, NM(989), SITE(153213)), lengthOf(get(H5_91117, NM(1860), SITE(153214)), SITE(153215)), lengthOf(get(H5_91117, NM(1334), SITE(153216)), SITE(153217)), get(H5_91117, NM(1371), SITE(153218)), ({ const Value t235477 = ({ const Value t235475 = global(NM(2), SITE(153219)); ({ const Value t235476[] = {get(H5_91117, NM(57), SITE(153220))}; invoke(t235475, NM(557), SITE(153221), t235476, uint32_t(1)); }); }); ({ const Value t235478[] = {TX(26)}; invoke(t235477, NM(42), SITE(153222), t235478, uint32_t(1)); }); })}); ({ const Value t235480[] = {TX(2621)}; invoke(t235479, NM(42), SITE(153223), t235480, uint32_t(1)); }); }), Value(less(({ const Value t235481[] = {TX(1348)}; call(touch2_91115, undefined, t235481, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t235484 = double(i32(num(({ const Value t235482[] = {TX(1348)}; call(n3_91116, undefined, t235482, uint32_t(1)); }))) & i32(1.0)); !truthy(t235484) ? Value(t235484) : Value(less(({ const Value t235483[] = {TX(1348)}; call(touch2_91115, undefined, t235483, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t235485[] = {TX(1348)}; call(touch2_91115, undefined, t235485, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t235486[] = {TX(3495)}; call(touch2_91115, undefined, t235486, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_91114, TX(14886))), Value(equal(r_91114, TX(14887))), Value(equal(r_91114, TX(1032))), Value(equal(r_91114, TX(1964))), Value(equal(r_91114, TX(14888))), Value(equal(r_91114, TX(14889))), Value(equal(r_91114, TX(14890))), Value(equal(r_91114, TX(344))), Value(equal(r_91114, TX(14891)))});
}
// function 146661
Value w16885(const Call& c) { (void)c;     Value p2_91162 = c[0]; 
for (Walk t235605(listed({Value((-0.12)), Value(0.12)})); t235605.next();) { Value a2_91163 = t235605.now();
(void)({ const Value t235606 = p2_91162; ({ const Value t235607[] = {listed({listed({Value((-1.05)), a2_91163}), listed({Value(1.05), a2_91163})}), TX(4018), Value(0.03)}; invoke(t235606, NM(381), SITE(153306), t235607, uint32_t(3)); }); });
}
{ double n3_91164 = 0.0;
for (; (n3_91164 < 8.0); (n3_91164 = (n3_91164 + 1.0))) {
(void)({ const Value t235609 = p2_91162; ({ const Value t235610[] = {Value(((-0.9) + (n3_91164 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(2464)}; invoke(t235609, NM(313), SITE(153307), t235610, uint32_t(5)); }); });
} }
return undefined;
}
// function 146729
Value w16908(const Call& c) { (void)c;   const Value P14_91213 = c.fn->held_()[0];  Value p_91219 = c[0]; 
return ({ const Value t235791 = p_91219; ({ const Value t235792[] = {get(P14_91213, NM(383), SITE(153436)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t235791, NM(78), SITE(153437), t235792, uint32_t(5)); }); });
}
// at 146737
Value w16910(const Call& c) { (void)c;   const Value h4_91224 = c.fn->held_()[0]; const Value g_91223 = c.fn->held_()[1];  Value t_91226 = c[0]; 
return made(SHAPE(2351), {({ const Value t235820 = h4_91224; ({ const Value t235821[] = {t_91226}; invoke(t235820, NM(6), SITE(153453), t235821, uint32_t(1)); }); }), listed({({ const Value t235822 = g_91223; ({ const Value t235823[] = {t_91226}; invoke(t235822, NM(6), SITE(153454), t235823, uint32_t(1)); }); })})});
}
// play 147321
Value w17020(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91518 = c.fn->held_()[0];  Value c2_91520 = c[0]; 
return ({ const Value t236642 = (equal(get(d_91518, NM(88), SITE(153926)), TX(4092)) ? G.smells_6067 : (equal(get(d_91518, NM(88), SITE(153925)), TX(4106)) ? G.loses_6069 : G.stops_6064)); ({ const Value t236643[] = {c2_91520, d_91518}; call(t236642, undefined, t236643, uint32_t(2)); }); });
}
// function 148927
Value w17135(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91805 = c.fn->held_()[0]; const double x_91817 = num(c.fn->held_()[1]); const Value a2_91807 = c.fn->held_()[2]; const Value r_91806 = c.fn->held_()[3]; const Value c2_91803 = c.fn->held_()[4];  Value p2_91821 = c[0]; 
return ({ const Value t237156[] = {p2_91821, get(G14_91805, NM(302), SITE(154290)), get(G14_91805, NM(650), SITE(154291)), Value(((-(x_91817 - num(a2_91807))) / num(r_91806))), get(c2_91803, NM(999), SITE(154292))}; call(G.wheel4_3710, undefined, t237156, uint32_t(5)); });
}
// constructor 149925
Value w17305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92280 = c[0]; Value t238484 = c[1]; if (t238484.undef()) t238484 = Value(object()); Value host4_92281 = t238484; 
(void)({ const Value t238486 = (truthy(el2_92280) ? ({ const Value t238485[] = {el2_92280}; construct(G.Surface_126, t238485, uint32_t(1)); }) : null); set(self, NM(283), t238486, SITE(155449)); t238486; });
(void)({ const Value t238487 = host4_92281; set(self, NM(2052), t238487, SITE(155450)); t238487; });
(void)({ const Value t238493 = ({ const Value t238492 = ({ Value t238489; t238489 = ({ const Value t238490 = host4_92281; const Value t238491 = get(t238490, NM(673), SITE(155451)); if (t238491.none()) goto L238488; call(t238491, t238490, nullptr, uint32_t(0)); }); L238488: t238489; }); truthy(t238492) ? t238492 : Value(object()); }); set(self, NM(2340), t238493, SITE(155452)); t238493; });
(void)({ const double t238494 = 0.0; set(self, NM(89), Value(t238494), SITE(155453)); t238494; });
(void)({ const Value t238495 = made(SHAPE(2417), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1313), t238495, SITE(155454)); t238495; });
(void)({ const Value t238496 = null; set(self, NM(618), t238496, SITE(155455)); t238496; });
(void)({ const Value t238497 = construct(G.ShopCar_4375, nullptr, uint32_t(0)); set(self, NM(907), t238497, SITE(155456)); t238497; });
(void)({ const Value t238498 = construct(G.Hall_4382, nullptr, uint32_t(0)); set(self, NM(1529), t238498, SITE(155457)); t238498; });
(void)({ const Value t238499 = Value(object()); set(self, NM(1296), t238499, SITE(155458)); t238499; });
(void)({ const Value t238500 = null; set(self, NM(1904), t238500, SITE(155459)); t238500; });
(void)({ const Value t238501 = null; set(self, NM(534), t238501, SITE(155460)); t238501; });
(void)({ const double t238502 = 2.0; set(self, NM(2230), Value(t238502), SITE(155461)); t238502; });
(void)({ const Value t238503 = Value(object()); set(self, NM(3708), t238503, SITE(155462)); t238503; });
(void)({ const double t238504 = 0.0; set(self, NM(3338), Value(t238504), SITE(155463)); t238504; });
return self;
}
// function 150004
Value w17314(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_92304 = c[0]; 
return Value(({ Value t238636 = element(l_92304, 1.0); !equal(t238636, ({ const Value t238635[] = {get(self, NM(534), SITE(155622))}; call(G.HOST_4687, undefined, t238635, uint32_t(1)); })); }));
}
// hold 150566
Value w17416(const Call& c) { (void)c;   const Value snd_92607 = c.fn->held_()[0];  Value q2_92611 = restArgs(c, 0); 
return ({ const Value t239756 = snd_92607; ({ Arr* t239757 = array(1); spread(t239757, q2_92611); const Value t239757r = invoke(t239756, NM(98), SITE(156734), t239757->a, uint32_t(t239757->n)); keep(t239757); t239757r; }); });
}
// marks2 150744
Value w17454(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92696 = c[0]; 

return made(SHAPE(2445), {Value(f17457(66.0, car3_92696)), Value((truthy(({ const Value t240056 = get(get(G.FAULTS_4151, NM(2125), SITE(157034)), NM(926), SITE(157035)); ({ const Value t240057[] = {get(car3_92696, NM(302), SITE(157036))}; invoke(t240056, NM(401), SITE(157037), t240057, uint32_t(1)); }); })) ? 0.0 : f17457(48.0, car3_92696))), f17455(TX(2577), car3_92696), f17455(TX(2598), car3_92696), Value((Jround((num(({ const Value t240058[] = {Value(((78.0 - num(get(car3_92696, NM(1780), SITE(157038)))) / 60.0))}; call(G.clamp42_4696, undefined, t240058, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t240059 = f17455(TX(774), car3_92696); truthy(t240059) ? t240059 : f17455(TX(1233), car3_92696); }), f17455(TX(2575), car3_92696), Value((Jround((num(({ const Value t240060[] = {Value(((45.0 - num(get(get(car3_92696, NM(1824), SITE(157039)), NM(37), SITE(157040)))) / 45.0))}; call(G.clamp42_4696, undefined, t240060, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// open 151355
Value w17552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_92933 = c[0]; Value done2_92934 = c[1]; 
Value F6_92935 = ({ Value t240531; t240531 = ({ const Value t240532 = G.FILMS4_4739; const Value t240533 = element(t240532, ({ Value t240535; t240535 = ({ const Value t240536 = f3_92933; if (t240536.none()) goto L240534; get(t240536, NM(1), SITE(157403)); }); L240534: t240535; })); if (t240533.none()) goto L240530; ({ const Value t240537[] = {get(f3_92933, NM(285), SITE(157404))}; call(t240533, t240532, t240537, uint32_t(1)); }); }); L240530: t240531; });
if ((!truthy(F6_92935) || !truthy(({ const Value t240542 = ({ Value t240539; t240539 = ({ const Value t240540 = get(self, NM(3282), SITE(157405)); const Value t240541 = get(t240540, NM(2230), SITE(157406)); if (t240541.none()) goto L240538; call(t240541, t240540, nullptr, uint32_t(0)); }); L240538: t240539; }); !t240542.none() ? t240542 : Value(2.0); })))) {
{
(void)({ Value t240544; t240544 = ({ const Value t240545 = done2_92934; if (t240545.none()) goto L240543; call(t240545, undefined, nullptr, uint32_t(0)); }); L240543: t240544; });
return Value(false);
}
}
(void)({ const Value t240546 = done2_92934; set(self, NM(1298), t240546, SITE(157407)); t240546; });
(void)({ Value t240548; t240548 = ({ const Value t240549 = get(self, NM(879), SITE(157408)); if (t240549.none()) goto L240547; invoke(t240549, NM(3701), SITE(157409), nullptr, uint32_t(0)); }); L240547: t240548; });
(void)({ const Value t240551 = ({ const Value t240550 = get(F6_92935, NM(3687), SITE(157410)); invoke(t240550, NM(358), SITE(157411), nullptr, uint32_t(0)); }); set(self, NM(3687), t240551, SITE(157412)); t240551; });
(void)({ const Value t240554 = ({ const Value t240552 = get(self, NM(3687), SITE(157413)); ({ const Value t240553[] = {Value(function(w17553, "", 1, {self}, 2))}; invoke(t240552, NM(41), SITE(157414), t240553, uint32_t(1)); }); }); set(self, NM(1344), t240554, SITE(157415)); t240554; });
(void)({ const double t240555 = (-1.0); set(self, NM(1854), Value(t240555), SITE(157416)); t240555; });
(void)({ const Value t240556 = f3_92933; set(self, NM(101), t240556, SITE(157417)); t240556; });
(void)({ const bool t240557 = true; set(self, NM(84), Value(t240557), SITE(157418)); t240557; });
(void)({ Value t240561 = ({ const Value t240558 = get(self, NM(259), SITE(157420)); ({ const Value t240559[] = {TX(12642)}; invoke(t240558, NM(2232), SITE(157421), t240559, uint32_t(1)); }); }); ({ const Value t240560 = get(F6_92935, NM(1829), SITE(157419)); set(t240561, NM(2172), t240560, SITE(157422)); t240560; }); });
(void)({ const Value t240562 = get(self, NM(259), SITE(157423)); ({ const Value t240563[] = {TX(4430), get(F6_92935, NM(1829), SITE(157424))}; invoke(t240562, NM(2217), SITE(157425), t240563, uint32_t(2)); }); });
(void)({ Value t240566 = get(self, NM(1956), SITE(157427)); ({ const Value t240565 = ({ const Value t240564 = get(F6_92935, NM(60), SITE(157426)); truthy(t240564) ? t240564 : TX(26); }); set(t240566, NM(2172), t240565, SITE(157428)); t240565; }); });
(void)({ const Value t240567 = get(get(self, NM(435), SITE(157429)), NM(43), SITE(157430)); ({ const Value t240568[] = {TX(4333)}; invoke(t240567, NM(573), SITE(157431), t240568, uint32_t(1)); }); });
(void)({ const Value t240569 = get(self, NM(435), SITE(157432)); ({ const Value t240570[] = {get(self, NM(259), SITE(157433))}; invoke(t240569, NM(2208), SITE(157434), t240570, uint32_t(1)); }); });
(void)({ const Value t240573 = ({ const Value t240571 = get(self, NM(259), SITE(157435)); ({ const Value t240572[] = {TX(13329)}; invoke(t240571, NM(2232), SITE(157436), t240572, uint32_t(1)); }); }); ({ const Value t240574[] = {made(SHAPE(2458), {Value(true)})}; invoke(t240573, NM(3172), SITE(157437), t240574, uint32_t(1)); }); });
(void)({ const Value t240575 = self; invoke(t240575, NM(609), SITE(157438), nullptr, uint32_t(0)); });
return Value(true);
}
// box 151673
Value w17598(const Call& c) { (void)c;     Value v_93121 = c[0]; 
return listed({Value(((0.62 - (num(v_93121) / 2.0)) - 0.4)), Value(((0.62 + (num(v_93121) / 2.0)) + 0.4))});
}
// base 151675
Value w17600(const Call& c) { Globals& G = *now_; (void)c;     Value p_93123 = c[0]; Value b_93124 = c[1]; 
Value R3_93125 = ({ const Value t240948[] = {Value(41.0)}; call(G.rng7_4755, undefined, t240948, uint32_t(1)); });
(void)({ const Value t240949[] = {p_93123, b_93124}; call(G.sky_4766, undefined, t240949, uint32_t(2)); });
(void)({ const Value t240950 = get(p_93123, NM(0), SITE(157649)); invoke(t240950, NM(148), SITE(157650), nullptr, uint32_t(0)); });
(void)({ const Value t240951 = get(p_93123, NM(0), SITE(157651)); ({ const Value t240952[] = {element(b_93124, 0.0), Value(0.0)}; invoke(t240951, NM(149), SITE(157652), t240952, uint32_t(2)); }); });
{ Value a2_93130 = element(b_93124, 0.0);
for (; ({ Value t240954 = a2_93130; less(t240954, add(element(b_93124, 1.0), Value(0.3)), 2); }); (void)(a2_93130 = add(a2_93130, Value(0.3)))) {
(void)({ const Value t240955 = get(p_93123, NM(0), SITE(157653)); ({ const Value t240956[] = {a2_93130, Value(({ double t240958 = ({ double t240957 = (1.9 + (0.5 * std::sin(((num(a2_93130) * 0.31) + 1.0)))); (t240957 + (0.16 * std::sin((num(a2_93130) * 1.3)))); }); (t240958 + (0.05 * num(call(R3_93125, undefined, nullptr, uint32_t(0))))); }))}; invoke(t240955, NM(62), SITE(157654), t240956, uint32_t(2)); }); });
} }
(void)({ const Value t240959 = get(p_93123, NM(0), SITE(157655)); ({ const Value t240960[] = {add(element(b_93124, 1.0), Value(0.3)), Value(0.0)}; invoke(t240959, NM(62), SITE(157656), t240960, uint32_t(2)); }); });
(void)({ const Value t240961 = get(p_93123, NM(0), SITE(157657)); invoke(t240961, NM(158), SITE(157658), nullptr, uint32_t(0)); });
(void)({ const Value t240962 = TX(15258); set(get(p_93123, NM(0), SITE(157659)), NM(49), t240962, SITE(157660)); t240962; });
(void)({ const Value t240963 = get(p_93123, NM(0), SITE(157661)); invoke(t240963, NM(74), SITE(157662), nullptr, uint32_t(0)); });
if (less(element(b_93124, 1.0), Value(9.0), 1)) {
(void)({ const Value t240964[] = {p_93123, Value(9.1), Value(0.0), Value(5.4), R3_93125}; call(G.tree4_4769, undefined, t240964, uint32_t(5)); });
}
if (less(element(b_93124, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t240965[] = {p_93123, Value((-8.2)), Value(0.0), Value(6.0), R3_93125}; call(G.tree4_4769, undefined, t240965, uint32_t(5)); });
}
double A3_93126 = (-6.1); double B8_93127 = 7.3; double E2_93128 = 3.55;
(void)({ const Value t240966[] = {p_93123, Value(A3_93126), Value(G.FLOOR2_4782), Value((B8_93127 - A3_93126)), Value((E2_93128 - G.FLOOR2_4782)), Value(0.22), TX(15259), R3_93125, Value(0.3)}; call(G.planks2_4765, undefined, t240966, uint32_t(9)); });
(void)({ const Value t240967 = p_93123; ({ const Value t240968[] = {Value(A3_93126), Value(G.FLOOR2_4782), Value((B8_93127 - A3_93126)), Value(0.42), TX(15260), Value(0.0)}; invoke(t240967, NM(313), SITE(157663), t240968, uint32_t(6)); }); });
{ double a2_93131 = A3_93126;
for (; (a2_93131 < B8_93127); (void)(a2_93131 = ({ double t240969 = a2_93131; (t240969 + (0.4 + (0.2 * num(call(R3_93125, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t240971 = p_93123; ({ const Value t240972[] = {listed({listed({Value(a2_93131), Value(({ double t240973 = G.FLOOR2_4782; (t240973 + (less(call(R3_93125, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_93131), Value(({ double t240974 = G.FLOOR2_4782; (t240974 + (less(call(R3_93125, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(15261), Value(0.016)}; invoke(t240971, NM(330), SITE(157664), t240972, uint32_t(3)); }); });
} }
(void)({ const Value t240975 = p_93123; ({ const Value t240976[] = {listed({listed({Value(A3_93126), Value((G.FLOOR2_4782 + 0.2))}), listed({Value(B8_93127), Value((G.FLOOR2_4782 + 0.2))})}), TX(15262), Value(0.014)}; invoke(t240975, NM(330), SITE(157665), t240976, uint32_t(3)); }); });
(void)({ const Value t240977 = p_93123; ({ const Value t240978[] = {listed({listed({Value((A3_93126 - 0.4)), Value((E2_93128 - 0.12))}), listed({Value((B8_93127 + 0.4)), Value((E2_93128 - 0.12))}), listed({Value((B8_93127 - 0.1)), Value(6.1)}), listed({Value((A3_93126 + 0.1)), Value(6.1)})}), TX(15263)}; invoke(t240977, NM(702), SITE(157666), t240978, uint32_t(2)); }); });
{ double y_93132 = E2_93128; double i_93133 = 0.0;
for (; (y_93132 < 6.05); (void)(y_93132 = (y_93132 + 0.24)), (i_93133 = (i_93133 + 1.0))) {
{
double q2_93134 = (((y_93132 - E2_93128) / 2.6) * 0.45);
(void)({ const Value t240980 = p_93123; ({ const Value t240981[] = {listed({listed({Value(((A3_93126 - 0.4) + q2_93134)), Value(y_93132)}), listed({Value(((B8_93127 + 0.4) - q2_93134)), Value(y_93132)})}), TX(15264), Value(0.02)}; invoke(t240980, NM(330), SITE(157667), t240981, uint32_t(3)); }); });
{ double a2_93135 = (((A3_93126 - 0.3) + q2_93134) + (double(i32(i_93133) & i32(1.0)) * 0.13));
for (; (a2_93135 < ((B8_93127 + 0.3) - q2_93134)); (void)(a2_93135 = (a2_93135 + 0.26))) {
if ((({ double t240983 = a2_93135; (t240983 > (num(element(b_93124, 0.0)) - 0.3)); }) && ({ double t240984 = a2_93135; less(Value(t240984), add(element(b_93124, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t240985 = p_93123; ({ const Value t240986[] = {listed({listed({Value(a2_93135), Value(y_93132)}), listed({Value(a2_93135), Value((y_93132 + 0.22))})}), TX(15265), Value(0.012)}; invoke(t240985, NM(330), SITE(157668), t240986, uint32_t(3)); }); });
if (less(call(R3_93125, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t240987 = p_93123; ({ const Value t240988[] = {Value((a2_93135 + 0.02)), Value((y_93132 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_93125, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15266) : TX(15267)), Value(0.0)}; invoke(t240987, NM(313), SITE(157669), t240988, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t240989 = p_93123; ({ const Value t240990[] = {Value((A3_93126 - 0.45)), Value((E2_93128 - 0.2)), Value(((B8_93127 - A3_93126) + 0.9)), Value(0.1), TX(5031)}; invoke(t240989, NM(313), SITE(157670), t240990, uint32_t(5)); }); });
(void)({ const Value t240991 = p_93123; ({ const Value t240992[] = {listed({listed({Value((B8_93127 + 0.1)), Value((E2_93128 - 0.16))}), listed({Value((B8_93127 + 0.1)), Value(0.3)})}), TX(5031), Value(0.09)}; invoke(t240991, NM(381), SITE(157671), t240992, uint32_t(3)); }); });
if (less(element(b_93124, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t240993 = p_93123; ({ const Value t240994[] = {Value((B8_93127 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(15268), Value(1.0), Value(0.06)}; invoke(t240993, NM(313), SITE(157672), t240994, uint32_t(7)); }); });
for (Walk t240995(listed({Value(0.0), Value(0.32), Value(0.56)})); t240995.next();) { Value y_93136 = t240995.now();
(void)({ const Value t240996 = p_93123; ({ const Value t240997[] = {listed({listed({Value((B8_93127 - 0.1)), y_93136}), listed({Value((B8_93127 + 0.65)), y_93136})}), TX(15269), Value(0.03)}; invoke(t240996, NM(330), SITE(157673), t240997, uint32_t(3)); }); });
}
}
}
(void)({ const Value t240998 = p_93123; ({ const Value t240999[] = {Value(G.D0_4779), Value(G.FLOOR2_4782), Value(({ double t241000 = G.D1_4780; (t241000 - G.D0_4779); })), Value(({ double t241001 = G.DH_4781; (t241001 - G.FLOOR2_4782); })), TX(13176), Value(0.0)}; invoke(t240998, NM(313), SITE(157674), t240999, uint32_t(6)); }); });
(void)({ const Value t241002[] = {p_93123, Value(G.D0_4779), Value(0.3), Value(({ double t241003 = G.D1_4780; (t241003 - G.D0_4779); })), Value((G.DH_4781 - 0.3)), Value(0.19), TX(15270), R3_93125, Value(0.26)}; call(G.planks2_4765, undefined, t241002, uint32_t(9)); });
(void)({ const Value t241004 = p_93123; ({ const Value t241005[] = {Value(G.D0_4779), Value(G.FLOOR2_4782), Value(({ double t241006 = G.D1_4780; (t241006 - G.D0_4779); })), Value(0.48), ({ const Value t241007 = p_93123; ({ const Value t241008[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_4782), listed({Value(0.0), TX(15271)}), listed({Value(1.0), TX(15272)})}; invoke(t241007, NM(362), SITE(157675), t241008, uint32_t(6)); }); }), Value(0.0)}; invoke(t241004, NM(313), SITE(157676), t241005, uint32_t(6)); }); });
{ double i_93137 = 0.0;
for (; (i_93137 < 190.0); (i_93137 = (i_93137 + 1.0))) {
{
Value a2_93138 = ({ const Value t241010[] = {Value(G.D0_4779), Value(G.D1_4780), call(R3_93125, undefined, nullptr, uint32_t(0))}; call(G.mix31_4752, undefined, t241010, uint32_t(3)); }); double y_93139 = ({ double t241011 = G.FLOOR2_4782; (t241011 + (num(call(R3_93125, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_93140 = ((num(call(R3_93125, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t241012 = p_93123; ({ const Value t241013[] = {listed({listed({a2_93138, Value(y_93139)}), listed({add(a2_93138, Value((0.13 * std::cos(d_93140)))), Value((y_93139 + (0.03 * std::sin((d_93140 * 5.0)))))})}), ({ Value t241014 = listed({TX(15273), TX(15274), TX(15275)}); element(t241014, double(i32((num(call(R3_93125, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t241012, NM(330), SITE(157677), t241013, uint32_t(3)); }); });
}
} }
(void)({ const Value t241015 = p_93123; ({ const Value t241016[] = {Value(G.D0_4779), Value(1.86), Value(({ double t241017 = G.D1_4780; (t241017 - G.D0_4779); })), Value(0.13), TX(15276)}; invoke(t241015, NM(313), SITE(157678), t241016, uint32_t(5)); }); });
for (Walk t241018(listed({Value((-1.5)), Value(1.2)})); t241018.next();) { Value a2_93141 = t241018.now();
{
(void)({ const Value t241019 = p_93123; ({ const Value t241020[] = {a2_93141, Value(0.3), Value(0.15), Value(2.6), TX(15277)}; invoke(t241019, NM(313), SITE(157679), t241020, uint32_t(5)); }); });
(void)({ const Value t241021 = p_93123; ({ const Value t241022[] = {listed({listed({add(a2_93141, Value(0.15)), Value(1.9)}), listed({add(a2_93141, Value(0.6)), Value(2.6)})}), TX(15277), Value(0.1)}; invoke(t241021, NM(330), SITE(157680), t241022, uint32_t(3)); }); });
}
}
(void)({ const Value t241023 = p_93123; ({ const Value t241024[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(15278)}; invoke(t241023, NM(313), SITE(157681), t241024, uint32_t(5)); }); });
if (truthy(G.tins_3749)) { (void)({ const Value t241025 = p_93123; ({ const Value t241026[] = {Value((-2.4)), Value(2.04), Value(function(w17601, "", 1, {}, 2))}; invoke(t241025, NM(546), SITE(157682), t241026, uint32_t(3)); }); });
 }
(void)({ const Value t241027 = p_93123; ({ const Value t241028[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(15279), Value(0.035)}; invoke(t241027, NM(330), SITE(157683), t241028, uint32_t(3)); }); });
for (Walk t241029(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t241029.next();) { Value d_93143 = t241029.now();
(void)({ const Value t241030 = p_93123; ({ const Value t241031[] = {listed({listed({Value(((-0.72) + (num(d_93143) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_93143), Value(0.98)})}), TX(13028), Value(0.014)}; invoke(t241030, NM(330), SITE(157684), t241031, uint32_t(3)); }); });
}
(void)({ const Value t241032 = p_93123; ({ const Value t241033[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(13028), Value(0.022)}; invoke(t241032, NM(330), SITE(157685), t241033, uint32_t(3)); }); });
(void)({ const Value t241034 = p_93123; ({ const Value t241035[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU78_4749, TX(15280), Value(0.06)}; invoke(t241034, NM(162), SITE(157686), t241035, uint32_t(7)); }); });
(void)({ const Value t241036 = p_93123; ({ const Value t241037[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU78_4749, TX(13176), Value(0.03)}; invoke(t241036, NM(162), SITE(157687), t241037, uint32_t(7)); }); });
(void)({ const Value t241038 = p_93123; ({ const Value t241039[] = {Value(2.35), Value(2.22), Value(function(w17602, "", 1, {}, 2))}; invoke(t241038, NM(546), SITE(157688), t241039, uint32_t(3)); }); });

(void)f17603(2.72, 0.2, p_93123, R3_93125);
(void)f17603(2.82, 0.66, p_93123, R3_93125);
(void)f17603(1.95, 0.22, p_93123, R3_93125);
(void)({ const Value t241040 = p_93123; ({ const Value t241041[] = {Value((G.D0_4779 - 3.3)), Value((G.DH_4781 + 0.1)), Value((({ double t241042 = G.D1_4780; (t241042 - G.D0_4779); }) + 6.6)), Value(0.09), TX(12711)}; invoke(t241040, NM(313), SITE(157689), t241041, uint32_t(5)); }); });
for (Walk t241043(listed({listed({Value((G.D0_4779 - 3.25)), Value(3.15)}), listed({Value((G.D1_4780 + 0.1)), Value(3.15)})})); t241043.next();) { const Value t241044 = listOf(t241043.now()); Value a2_93151 = element(t241044, 0.0); Value w_93152 = element(t241044, 1.0);
{
(void)({ const Value t241045[] = {p_93123, a2_93151, Value((G.FLOOR2_4782 + 0.08)), w_93152, Value((G.DH_4781 - 0.02)), Value(0.24), TX(15281), R3_93125, Value(0.25)}; call(G.planks2_4765, undefined, t241045, uint32_t(9)); });
for (Walk t241046(listed({listed({Value(0.06), Value(0.16), Value((num(w_93152) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_93152) - 0.06)), Value(2.76)})})); t241046.next();) { const Value t241047 = listOf(t241046.now()); Value c2_93153 = element(t241047, 0.0); Value d_93154 = element(t241047, 1.0); Value e_93155 = element(t241047, 2.0); Value f3_93156 = element(t241047, 3.0);
(void)({ const Value t241048 = p_93123; ({ const Value t241049[] = {listed({listed({add(a2_93151, c2_93153), d_93154}), listed({add(a2_93151, e_93155), f3_93156})}), TX(15282), Value(0.11)}; invoke(t241048, NM(330), SITE(157690), t241049, uint32_t(3)); }); });
}
for (Walk t241050(listed({Value(0.02), Value(1.46), Value(2.78)})); t241050.next();) { Value y_93157 = t241050.now();
(void)({ const Value t241051 = p_93123; ({ const Value t241052[] = {a2_93151, Value((num(y_93157) - 0.05)), w_93152, Value(0.13), TX(15282), TX(15283), Value(0.0), Value(0.01)}; invoke(t241051, NM(313), SITE(157691), t241052, uint32_t(8)); }); });
}
for (Walk t241053(listed({Value(0.5), Value((num(w_93152) - 0.5))})); t241053.next();) { Value q2_93158 = t241053.now();
{
(void)({ const Value t241054 = p_93123; ({ const Value t241055[] = {Value((num(add(a2_93151, q2_93158)) - 0.03)), Value((G.DH_4781 - 0.08)), Value(0.06), Value(0.24), TX(3691)}; invoke(t241054, NM(313), SITE(157692), t241055, uint32_t(5)); }); });
(void)({ const Value t241056 = p_93123; ({ const Value t241057[] = {add(a2_93151, q2_93158), Value((G.DH_4781 + 0.16)), Value(0.07), TX(2404)}; invoke(t241056, NM(133), SITE(157693), t241057, uint32_t(4)); }); });
}
}
}
}
for (Walk t241058(listed({Value((G.D0_4779 - 0.1)), Value((G.D1_4780 - 0.04))})); t241058.next();) { Value a2_93159 = t241058.now();
(void)({ const Value t241059 = p_93123; ({ const Value t241060[] = {a2_93159, Value(G.FLOOR2_4782), Value(0.14), Value((G.DH_4781 + 0.16)), TX(15284)}; invoke(t241059, NM(313), SITE(157694), t241060, uint32_t(5)); }); });
}
(void)({ const Value t241061 = p_93123; ({ const Value t241062[] = {Value((G.D0_4779 - 0.1)), Value((G.DH_4781 - 0.02)), Value((({ double t241063 = G.D1_4780; (t241063 - G.D0_4779); }) + 0.2)), Value(0.14), TX(15284)}; invoke(t241061, NM(313), SITE(157695), t241062, uint32_t(5)); }); });
(void)({ const Value t241064[] = {p_93123, b_93124, Value(G.FLOOR2_4782), TX(15285), TX(15286), R3_93125, Value(20.0)}; call(G.wet5_4767, undefined, t241064, uint32_t(7)); });
for (Walk t241065(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t241065.next();) { Value y_93160 = t241065.now();
(void)({ const Value t241066 = p_93123; ({ const Value t241067[] = {({ const Value t241068 = global(NM(319), SITE(157696)); ({ const Value t241069[] = {made(SHAPE(14), {Value(24.0)}), Value(function(w17604, "", 2, {b_93124, y_93160}, 2))}; invoke(t241068, NM(320), SITE(157697), t241069, uint32_t(2)); }); }), TX(15287), Value(0.1)}; invoke(t241066, NM(330), SITE(157698), t241067, uint32_t(3)); }); });
}
(void)({ const Value t241070[] = {p_93123, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_4768, undefined, t241070, uint32_t(2)); });
if (less(element(b_93124, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t241071 = p_93123; ({ const Value t241072[] = {Value(8.75), Value((-0.35)), Value(function(w17605, "", 1, {}, 2))}; invoke(t241071, NM(546), SITE(157699), t241072, uint32_t(3)); }); });
}
}
if (less(element(b_93124, 0.0), Value((-7.0)), 0)) {
{
for (Walk t241073(listed({Value(0.35), Value(0.75), Value(1.1)})); t241073.next();) { Value y_93164 = t241073.now();
(void)({ const Value t241074 = p_93123; ({ const Value t241075[] = {Value((-10.6)), y_93164, Value(4.1), Value(0.08), TX(15288)}; invoke(t241074, NM(313), SITE(157700), t241075, uint32_t(5)); }); });
}
for (Walk t241076(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t241076.next();) { Value a2_93165 = t241076.now();
(void)({ const Value t241077 = p_93123; ({ const Value t241078[] = {a2_93165, Value((-0.2)), Value(0.12), Value(1.5), TX(15288)}; invoke(t241077, NM(313), SITE(157701), t241078, uint32_t(5)); }); });
}
}
}
return undefined;
}
// base 151872
Value w17626(const Call& c) { Globals& G = *now_; (void)c;     Value p_93260 = c[0]; Value b_93261 = c[1]; Value d_93262 = c[2]; 
Value R3_93263 = ({ const Value t241258[] = {Value(77.0)}; call(G.rng7_4755, undefined, t241258, uint32_t(1)); }); Value l_93264 = ({ const Value t241259 = G.lot3_4791; ({ const Value t241260[] = {made(SHAPE(2145), {d_93262})}; invoke(t241259, NM(777), SITE(157803), t241260, uint32_t(1)); }); }); Value e_93265 = ({ const Value t241261 = G.lot3_4791; ({ const Value t241262[] = {l_93264}; invoke(t241261, NM(85), SITE(157804), t241262, uint32_t(1)); }); });
(void)({ const Value t241263[] = {p_93260, b_93261}; call(G.sky_4766, undefined, t241263, uint32_t(2)); });
{ Value a2_93268 = Value((num(element(b_93261, 0.0)) - 1.0));
for (; ({ Value t241266 = a2_93268; less(t241266, element(b_93261, 1.0), 0); }); (void)(a2_93268 = ({ Value t241264 = a2_93268; add(t241264, add(Value(3.1), call(R3_93263, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_93269 = (2.6 + (1.7 * num(call(R3_93263, undefined, nullptr, uint32_t(0))))); Value w_93270 = add(Value(2.5), call(R3_93263, undefined, nullptr, uint32_t(0)));
(void)({ const Value t241267 = p_93260; ({ const Value t241268[] = {a2_93268, Value(0.0), w_93270, Value(h4_93269), ({ Value t241269 = listed({TX(15300), TX(15301), TX(15302)}); element(t241269, double(i32((num(call(R3_93263, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t241267, NM(313), SITE(157805), t241268, uint32_t(6)); }); });
{ double y_93271 = 0.9;
for (; (y_93271 < (h4_93269 - 0.5)); (void)(y_93271 = (y_93271 + 0.8))) {
{ double q2_93272 = 0.25;
for (; ({ double t241272 = q2_93272; (t241272 < (num(w_93270) - 0.4)); }); (void)(q2_93272 = (q2_93272 + 0.62))) {
(void)({ const Value t241273 = p_93260; ({ const Value t241274[] = {({ Value t241275 = a2_93268; add(t241275, Value(q2_93272)); }), Value(y_93271), Value(0.3), Value(0.44), TX(15303), Value(0.0)}; invoke(t241273, NM(313), SITE(157806), t241274, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t241276 = p_93260; ({ const Value t241277[] = {element(b_93261, 0.0), Value(0.1), Value(({ Value t241278 = element(b_93261, 1.0); (num(t241278) - num(element(b_93261, 0.0))); })), Value(1.5), TX(15304), Value(0.0)}; invoke(t241276, NM(313), SITE(157807), t241277, uint32_t(6)); }); });
{ Value a2_93273 = element(b_93261, 0.0);
for (; ({ Value t241280 = a2_93273; less(t241280, element(b_93261, 1.0), 0); }); (void)(a2_93273 = add(a2_93273, Value(0.13)))) {
{
(void)({ const Value t241281 = p_93260; ({ const Value t241282[] = {listed({listed({a2_93273, Value(0.1)}), listed({add(a2_93273, Value(1.4)), Value(1.6)})}), TX(15305), Value(0.012)}; invoke(t241281, NM(330), SITE(157808), t241282, uint32_t(3)); }); });
(void)({ const Value t241283 = p_93260; ({ const Value t241284[] = {listed({listed({a2_93273, Value(0.1)}), listed({Value((num(a2_93273) - 1.4)), Value(1.6)})}), TX(15305), Value(0.012)}; invoke(t241283, NM(330), SITE(157809), t241284, uint32_t(3)); }); });
}
} }
{ double a2_93274 = std::ceil(num(element(b_93261, 0.0)));
for (; ({ double t241286 = a2_93274; less(Value(t241286), element(b_93261, 1.0), 0); }); (void)(a2_93274 = (a2_93274 + 2.4))) {
(void)({ const Value t241287 = p_93260; ({ const Value t241288[] = {Value(a2_93274), Value(0.0), Value(0.07), Value(1.72), TX(15306), Value(1.0)}; invoke(t241287, NM(313), SITE(157810), t241288, uint32_t(6)); }); });
} }
double H5_93266 = (num(get(element(l_93264, 3.0), NM(361), SITE(157811))) - 3.2);
(void)({ const Value t241289 = p_93260; ({ const Value t241290[] = {Value(H5_93266), Value(0.22), Value(3.4), Value(2.35), TX(15307)}; invoke(t241289, NM(313), SITE(157812), t241290, uint32_t(5)); }); });
{ double y_93275 = 0.45;
for (; (y_93275 < 2.5); (void)(y_93275 = (y_93275 + 0.2))) {
(void)({ const Value t241292 = p_93260; ({ const Value t241293[] = {listed({listed({Value(H5_93266), Value(y_93275)}), listed({Value((H5_93266 + 3.4)), Value(y_93275)})}), TX(15308), Value(0.012)}; invoke(t241292, NM(330), SITE(157813), t241293, uint32_t(3)); }); });
} }
(void)({ const Value t241294 = p_93260; ({ const Value t241295[] = {Value((H5_93266 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(15309)}; invoke(t241294, NM(313), SITE(157814), t241295, uint32_t(5)); }); });
(void)({ const Value t241296 = p_93260; ({ const Value t241297[] = {Value((H5_93266 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(3884)}; invoke(t241296, NM(313), SITE(157815), t241297, uint32_t(5)); }); });
(void)({ const Value t241298 = p_93260; ({ const Value t241299[] = {Value((H5_93266 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15298)}; invoke(t241298, NM(313), SITE(157816), t241299, uint32_t(5)); }); });
for (Walk t241300(listed({Value((H5_93266 + 0.2)), Value((H5_93266 + 2.9))})); t241300.next();) { Value a2_93276 = t241300.now();
(void)({ const Value t241301 = p_93260; ({ const Value t241302[] = {a2_93276, Value(0.0), Value(0.3), Value(0.24), TX(1589)}; invoke(t241301, NM(313), SITE(157817), t241302, uint32_t(5)); }); });
}
(void)({ const Value t241303 = p_93260; ({ const Value t241304[] = {TX(3558), Value((H5_93266 + 2.75)), Value(2.26), Value(0.16), TX(5047)}; invoke(t241303, NM(89), SITE(157818), t241304, uint32_t(5)); }); });
(void)({ const Value t241305[] = {p_93260, b_93261, Value(0.16), TX(15310), TX(15311), R3_93263, Value(14.0)}; call(G.wet5_4767, undefined, t241305, uint32_t(7)); });
for (Walk t241306(l_93264); t241306.next();) { Value a2_93277 = t241306.now();
{
(void)({ const Value t241307 = p_93260; ({ const Value t241308[] = {listed({listed({Value((({ Value t241309 = get(a2_93277, NM(361), SITE(157819)); (num(t241309) - (num(lengthOf(get(a2_93277, NM(1361), SITE(157820)), SITE(157821))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t241310 = get(a2_93277, NM(361), SITE(157822)); (num(t241310) - (num(lengthOf(get(a2_93277, NM(1361), SITE(157823)), SITE(157824))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(15312), Value(0.05)}; invoke(t241307, NM(330), SITE(157825), t241308, uint32_t(3)); }); });
}
}
(void)({ const Value t241311 = p_93260; ({ const Value t241312[] = {element(b_93261, 0.0), Value((-1.05)), Value(({ Value t241313 = element(b_93261, 1.0); (num(t241313) - num(element(b_93261, 0.0))); })), Value(0.14), TX(15313), Value(1.0)}; invoke(t241311, NM(313), SITE(157826), t241312, uint32_t(6)); }); });
(void)({ const Value t241314 = p_93260; ({ const Value t241315[] = {element(b_93261, 0.0), Value(G.DEEP5_4758), Value(({ Value t241316 = element(b_93261, 1.0); (num(t241316) - num(element(b_93261, 0.0))); })), Value(((-1.05) - G.DEEP5_4758)), ({ const Value t241317 = p_93260; ({ const Value t241318[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_4758), listed({Value(0.0), TX(15314)}), listed({Value(1.0), TX(5271)})}; invoke(t241317, NM(362), SITE(157827), t241318, uint32_t(6)); }); }), Value(0.0)}; invoke(t241314, NM(313), SITE(157828), t241315, uint32_t(6)); }); });
(void)({ const Value t241319[] = {p_93260, listed({listed({add(get(element(l_93264, 0.0), NM(361), SITE(157829)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_93264, 2.0), NM(361), SITE(157830))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_93264, 4.0), NM(361), SITE(157831)), Value((-0.4)), Value(0.8)}), listed({get(element(l_93264, 1.0), NM(361), SITE(157832)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_93264, 3.0), NM(361), SITE(157833)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_4768, undefined, t241319, uint32_t(2)); });
(void)({ const Value t241320 = l_93264; ({ const Value t241321[] = {Value(function(w17627, "", 2, {p_93260}, 2))}; invoke(t241320, NM(12), SITE(157834), t241321, uint32_t(1)); }); });
(void)({ const Value t241324 = ({ const Value t241322 = G.lot3_4791; ({ const Value t241323[] = {l_93264}; invoke(t241322, NM(857), SITE(157835), t241323, uint32_t(1)); }); }); ({ const Value t241325[] = {Value(function(w17628, "", 1, {p_93260}, 2))}; invoke(t241324, NM(12), SITE(157836), t241325, uint32_t(1)); }); });
Value X_93267 = ({ const Value t241326 = G.lot3_4791; ({ const Value t241327[] = {l_93264}; invoke(t241326, NM(496), SITE(157837), t241327, uint32_t(1)); }); });
for (Walk t241328(listed({Value((-1.15)), Value(1.15)})); t241328.next();) { Value a2_93282 = t241328.now();
(void)({ const Value t241329 = p_93260; ({ const Value t241330[] = {listed({listed({add(X_93267, a2_93282), Value(0.1)}), listed({add(X_93267, a2_93282), Value(2.75)})}), TX(2404), Value(0.11)}; invoke(t241329, NM(381), SITE(157838), t241330, uint32_t(3)); }); });
}
(void)({ const Value t241331 = p_93260; ({ const Value t241332[] = {Value((num(X_93267) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(15315), G.INK17_4750, Value(0.06), Value(0.03)}; invoke(t241331, NM(313), SITE(157839), t241332, uint32_t(8)); }); });
(void)({ const Value t241333 = p_93260; ({ const Value t241334[] = {Value((num(X_93267) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(15316), Value(0.0), Value(0.04)}; invoke(t241333, NM(313), SITE(157840), t241334, uint32_t(7)); }); });
return undefined;
}
// tap 152290
Value w17684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93462 = c[0]; 
if (!truthy(element(get(self, NM(3730), SITE(158224)), id_93462))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(158225)), id_93462)) {
{
(void)({ const Value t241901 = self; invoke(t241901, NM(1971), SITE(158226), nullptr, uint32_t(0)); });
(void)({ Value t241903; t241903 = ({ const Value t241904 = self; const Value t241905 = get(t241904, NM(293), SITE(158227)); if (t241905.none()) goto L241902; call(t241905, t241904, nullptr, uint32_t(0)); }); L241902: t241903; });
(void)({ const Value t241906 = null; set(self, NM(293), t241906, SITE(158228)); t241906; });
(void)({ const Value t241907 = self; ({ const Value t241908[] = {id_93462}; invoke(t241907, NM(1020), SITE(158229), t241908, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t241909 = self; ({ const Value t241910[] = {id_93462}; invoke(t241909, NM(1438), SITE(158230), t241910, uint32_t(1)); }); });
return undefined;
}
// things 152948
Value w17742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242928 = self; invoke(t242928, NM(341), SITE(159218), nullptr, uint32_t(0)); });
(void)({ const Value t242929 = self; invoke(t242929, NM(1948), SITE(159219), nullptr, uint32_t(0)); });
(void)({ const Value t242930 = self; invoke(t242930, NM(213), SITE(159220), nullptr, uint32_t(0)); });
return undefined;
}
// still 153215
Value w17796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(({ const Value t243233 = ({ Value t243230; t243230 = ({ const Value t243231 = get(self, NM(3282), SITE(159367)); const Value t243232 = get(t243231, NM(2230), SITE(159368)); if (t243232.none()) goto L243229; call(t243232, t243231, nullptr, uint32_t(0)); }); L243229: t243230; }); !t243233.none() ? t243233 : Value(2.0); })) || !!truthy(({ Value t243235; t243235 = get(({ const Value t243236 = global(NM(1088), SITE(159369)); const Value t243237 = get(t243236, NM(3741), SITE(159370)); if (t243237.none()) goto L243234; ({ const Value t243238[] = {TX(15401)}; call(t243237, t243236, t243238, uint32_t(1)); }); }), NM(2223), SITE(159371)); L243234: t243235; }))));
}
// function 154460
Value w17972(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94674 = c[0]; 
return ({ const Value t244969 = p3_94674; ({ const Value t244970[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(15736), G.INK21_4878, Value(0.004), Value(0.008)}; invoke(t244969, NM(313), SITE(160404), t244970, uint32_t(8)); }); });
}
// function 154851
Value w18037(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94841 = c[0]; 
(void)({ const Value t245450 = p2_94841; ({ const Value t245451[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t245450, NM(82), SITE(160594), t245451, uint32_t(3)); }); });
(void)({ const Value t245452 = p2_94841; ({ const Value t245453[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(2446), Value(0.035)}; invoke(t245452, NM(330), SITE(160595), t245453, uint32_t(3)); }); });
(void)({ const Value t245454 = p2_94841; ({ const Value t245455[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(2446)}; invoke(t245454, NM(313), SITE(160596), t245455, uint32_t(5)); }); });
(void)({ const Value t245456 = p2_94841; ({ const Value t245457[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(14902), G.INK21_4878, Value(0.02)}; invoke(t245456, NM(313), SITE(160597), t245457, uint32_t(7)); }); });
return undefined;
}
// film 154870
Value w18040(const Call& c) { (void)c;     Value q2_94844 = c[0]; 
return made(SHAPE(2520), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4120), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1143), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1143), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4111), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w18041, "back", 3, {}, 2)), Value(function(w18043, "live", 2, {}, 2))});
}
// function 155927
Value w18280(const Call& c) { Globals& G = *now_; (void)c;     const Value t247288 = listOf(c[0]); Value a2_95383 = element(t247288, 0.0); Value b_95384 = element(t247288, 1.0); 
return glue({TX(16110), (equal(a2_95383, TX(14314)) ? TX(645) : TX(26)), TX(16111), ({ const Value t247289[] = {a2_95383}; call(G.h3_4923, undefined, t247289, uint32_t(1)); }), TX(16112), ({ const Value t247290[] = {b_95384}; call(G.h3_4923, undefined, t247290, uint32_t(1)); }), TX(4407)});
}
// helped 156612
Value w18345(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95477 = c[0]; 
if ((!truthy(a2_95477) && !truthy(G.aided_4990))) {
return undefined;
}
Value was_95478 = G.aided_4990;
(void)(G.aided_4990 = (truthy(({ Value t247839; t247839 = ({ const Value t247840 = a2_95477; if (t247840.none()) goto L247838; get(t247840, NM(1603), SITE(162706)); }); L247838: t247839; })) ? a2_95477 : null));
if (truthy(({ const Value t247841 = G.aided_4990; truthy(t247841) ? t247841 : was_95478; }))) {
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
}
for (Walk t247842(({ const Value t247846 = ({ Value t247844; t247844 = ({ const Value t247845 = a2_95477; if (t247845.none()) goto L247843; get(t247845, NM(1868), SITE(162707)); }); L247843: t247844; }); truthy(t247846) ? t247846 : Value(array()); })); t247842.next();) { Value k_95479 = t247842.now();
if (equal(k_95479, TX(7793))) { if (!truthy(G.handOn_5009)) { (void)(G.handSelf_5012 = true);
(void)({ const Value t247847[] = {Value(true)}; call(G.hand4_5013, undefined, t247847, uint32_t(1)); });
 }
 } else { if (((equal(k_95479, TX(2689)) || equal(k_95479, TX(4494))) || equal(k_95479, TX(4492)))) { (void)({ const Value t247848 = G.host3_4939; ({ const Value t247849[] = {TX(4494), made(SHAPE(59), {(equal(k_95479, TX(2689)) ? Value(Jmax(50.0, num(get(get(G.host3_4939, NM(916), SITE(162708)), NM(1739), SITE(162709))))) : ({ const Value t247850 = get(a2_95477, NM(1739), SITE(162710)); truthy(t247850) ? t247850 : Value(0.0); }))})}; invoke(t247848, NM(2174), SITE(162711), t247849, uint32_t(2)); }); });
 } else { (void)({ const Value t247851 = G.host3_4939; ({ const Value t247852[] = {TX(4526), made(SHAPE(59), {Value((equal(k_95479, TX(2544)) ? (-1.0) : 0.0))})}; invoke(t247851, NM(2174), SITE(162712), t247852, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// lampDown 156768
Value w18370(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5022, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t247934 = 1.0; set(G.lamps2_5021, NM(543), Value(t247934), SITE(162791)); t247934; });
}
return undefined;
}
// function 157600
Value w18550(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5070, undefined, nullptr, uint32_t(0));
if (equal(G.sheet8_5081, TX(4338))) {
(void)f5406(G.sheet8_5081, Value(true));
}
return undefined;
}
// damage 157758
Value w18572(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t248949 = G.DAMAGE_274; element(t248949, get(get(G.S36_4958, NM(2184), SITE(163765)), NM(1780), SITE(163766))); });
}
// rebuild 157758
Value w18574(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5372();
if (equal(get(G.S36_4958, NM(997), SITE(163768)), TX(15))) {
(void)f5391();
}
return undefined;
}
// function 157918
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5034, undefined, nullptr, uint32_t(0));
}
// function 157919
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249139[] = {Value(true)}; call(G.horn2_5020, undefined, t249139, uint32_t(1)); });
}
// function 157957
Value w18648(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249158 = call(G.still10_5141, undefined, nullptr, uint32_t(0)); !truthy(t249158) ? t249158 : ({ const Value t249157[] = {Value((-1.0))}; call(G.next2_5051, undefined, t249157, uint32_t(1)); }); });
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w47, "figure.js:153 function"},
{(const void*)w111, "figure.js:197 fish"},
{(const void*)f203, "shadows.js:34 lies"},
{(const void*)f299, "germanyview.js:113 has8"},
{(const void*)w388, "road.js:64 trend"},
{(const void*)w518, "road.js:208 function"},
{(const void*)f521, "road.js:210 profile2"}, {(const void*)w521, "road.js:210 profile2"},
{(const void*)f536, "roadfine.js:12 houses"},
{(const void*)f566, "roadcars.js:118 paintwork"},
{(const void*)f686, "roadbeasts.js:62 person"}, {(const void*)w686, "roadbeasts.js:62 person"},
{(const void*)f696, "roadyard.js:43 set7"},
{(const void*)f743, "roadstop.js:29 at11"},
{(const void*)w896, "stationlocal.js:89 when"},
{(const void*)w937, "stationlocal.js:119 guest"},
{(const void*)w942, "stationlocal.js:120 function"},
{(const void*)w1074, "stationwild.js:30 function"},
{(const void*)w1171, "stationwild.js:64 function"},
{(const void*)g1313, "stationplays.js:25 chat"}, {(const void*)w1313, "stationplays.js:25 chat"},
{(const void*)w1446, "africabeasts.js:106 function"},
{(const void*)w1448, "africabeasts.js:107 function"},
{(const void*)w1537, "carart.js:1236 function"},
{(const void*)f1598, "carart.js:1391 ring5"},
{(const void*)f1613, "carart.js:1419 disc"},
{(const void*)w1681, "roadpaint.js:17 function"},
{(const void*)f1718, "roadpaint.js:62 kindOf5"}, {(const void*)w1718, "roadpaint.js:62 kindOf5"},
{(const void*)w1727, "roadpaint.js:66 function"},
{(const void*)w1827, "weather.js:176 function"},
{(const void*)f1849, "light.js:107 mean"},
{(const void*)f1888, "roadview.js:212 at11"},
{(const void*)f2033, "roadview.js:562 at11"},
{(const void*)w2179, "roadview.js:298 function"},
{(const void*)w2187, "roadview.js:524 function"},
{(const void*)w2278, "mend.js:19 function"},
{(const void*)w2339, "asiaview.js:137 function"},
{(const void*)w2392, "japankit.js:143 function"},
{(const void*)f2413, "japankit.js:172 X2"},
{(const void*)f2482, "japantokyo.js:160 r"},
{(const void*)f2510, "japantokyo.js:190 r"},
{(const void*)w2560, "moonlock.js:59 function"},
{(const void*)f2717, "mooncity.js:180 t"},
{(const void*)f2741, "mooncity.js:203 pave"},
{(const void*)f2785, "tow.js:14 dim6"}, {(const void*)w2785, "tow.js:14 dim6"},
{(const void*)w2956, "form3.js:78 function"},
{(const void*)f2984, "form3.js:135 p"},
{(const void*)w3034, "form3.js:152 function"},
{(const void*)f3064, "houses.js:15 settle"},
{(const void*)f3081, "houses.js:32 at11"}, {(const void*)w3081, "houses.js:32 at11"},
{(const void*)f3093, "houses.js:43 U2"},
{(const void*)f3196, "alpsland.js:41 sun"},
{(const void*)w3263, "nevadaview.js:312 function"},
{(const void*)w3273, "nevadaview.js:331 function"},
{(const void*)f3305, "nevadaland.js:86 Yb"},
{(const void*)w3337, "nevadaland.js:158 function"},
{(const void*)w3381, "nevadacity.js:133 function"},
{(const void*)f3447, "africaview.js:95 fronts8"}, {(const void*)w3447, "africaview.js:95 fronts8"},
{(const void*)w3502, "africamarket.js:67 function"},
{(const void*)f3578, "africaplaces.js:48 lit6"},
{(const void*)f3596, "africaplaces.js:93 shops"},
{(const void*)w3700, "floridaplaces.js:98 function"},
{(const void*)w3702, "floridaplaces.js:104 function"},
{(const void*)w3836, "skin.js:13 front"},
{(const void*)f3864, "skin.js:28 big3"},
{(const void*)w3915, "solid.js:34 function"},
{(const void*)f4003, "solid.js:88 Q"},
{(const void*)w4123, "sides.js:11 clip"},
{(const void*)w4143, "shopwrecks.js:25 function"},
{(const void*)w4144, "shopwrecks.js:26 function"},
{(const void*)f4193, "order.js:10 fun"}, {(const void*)w4193, "order.js:10 fun"},
{(const void*)w4271, "builder.js:102 function"},
{(const void*)f4316, "builder.js:34 start3"},
{(const void*)f4420, "career.js:343 out5"},
{(const void*)w4457, "career.js:481 function"},
{(const void*)f4499, "career.js:679 simOf"}, {(const void*)w4499, "career.js:679 simOf"},
{(const void*)f4597, "shopcal.js:10 sky2"},
{(const void*)w4604, "shopcal.js:15 function"},
{(const void*)w4656, "shoprudy.js:40 function"},
{(const void*)f4694, "shopmarta.js:26 onStand"},
{(const void*)f4748, "shopollie.js:64 at11"},
{(const void*)w4808, "shopollie.js:161 at"},
{(const void*)f4855, "shophome.js:13 plan7"}, {(const void*)w4855, "shophome.js:13 plan7"},
{(const void*)w4892, "shophome.js:64 function"},
{(const void*)w4893, "shophome.js:64 function"},
{(const void*)w4926, "shophome.js:116 function"},
{(const void*)w4959, "shopshed.js:136 view"},
{(const void*)f5056, "shopshed.js:258 x"},
{(const void*)w5085, "shopshed.js:280 function"},
{(const void*)f5139, "shopacts.js:20 on52"},
{(const void*)w5158, "shopacts.js:46 at"},
{(const void*)w5178, "shopacts.js:67 function"},
{(const void*)w5183, "shopacts.js:76 function"},
{(const void*)w5192, "shopacts.js:91 function"},
{(const void*)w5235, "shopacts.js:176 at"},
{(const void*)f5257, "shopdeal.js:11 edge5"},
{(const void*)w5299, "shopdeal.js:115 function"},
{(const void*)f5391, "main.js:177 restage"}, {(const void*)w5391, "main.js:177 restage"},
{(const void*)w5477, "report.js:32 stop"},
{(const void*)w5536, "motion.js:24 spring"},
{(const void*)w5567, "motion.js:142 glint"},
{(const void*)w5629, "draw.js:151 still"},
{(const void*)w5662, "draw.js:206 setCar"},
{(const void*)w5716, "dials2.js:56 function"},
{(const void*)w5721, "dials2.js:65 live"},
{(const void*)w5770, "dials2.js:209 function"},
{(const void*)w6000, "dials.js:297 pos"},
{(const void*)w6069, "dials.js:383 back"},
{(const void*)w6089, "dials.js:406 function"},
{(const void*)w6118, "flow.js:5 frac"},
{(const void*)w6169, "figure.js:22 eat"},
{(const void*)w6315, "trains.js:7 n"},
{(const void*)w6622, "alpsview.js:161 painter"},
{(const void*)w6632, "germanysights.js:7 chimney"},
{(const void*)w6719, "germanyland.js:8 mesa"},
{(const void*)w6807, "germanyregions.js:29 function"},
{(const void*)w6816, "germanylittles.js:4 out"},
{(const void*)w6862, "germanylittles.js:82 cafe"},
{(const void*)w6970, "roadhorn.js:26 yard"},
{(const void*)w7014, "roadfast.js:50 function"},
{(const void*)w7159, "traffic.js:21 wish"},
{(const void*)w7160, "traffic.js:23 pick"},
{(const void*)w7313, "roadyard.js:58 constructor"},
{(const void*)w7326, "moonsuit.js:20 outfit"},
{(const void*)w7342, "stationroom.js:24 function"},
{(const void*)f7354, "stationroom.js:46 N0"},
{(const void*)w7435, "restplace.js:30 function"},
{(const void*)g7439, "stationlocal.js:5 function"}, {(const void*)w7439, "stationlocal.js:5 function"},
{(const void*)w7442, "stationlocal.js:8 function"},
{(const void*)w7479, "stationrest.js:25 seats"},
{(const void*)g7561, "stationplays.js:106 function"}, {(const void*)w7561, "stationplays.js:106 function"},
{(const void*)g7589, "stationplays.js:122 function"}, {(const void*)w7589, "stationplays.js:122 function"},
{(const void*)w7620, "stationlife.js:56 say"},
{(const void*)g7649, "stationlife.js:104 car"}, {(const void*)w7649, "stationlife.js:104 car"},
{(const void*)w7760, "stationlife.js:222 function"},
{(const void*)w7805, "stationlife.js:256 basin"},
{(const void*)w7806, "stationlife.js:256 bin"},
{(const void*)w7949, "carvents.js:39 ventsOf"},
{(const void*)w8032, "roadage.js:51 h"},
{(const void*)w8243, "weather.js:67 field"},
{(const void*)w8398, "weatherview.js:130 front"},
{(const void*)w8452, "light.js:190 halfOf2"},
{(const void*)w8559, "stamps.js:46 one"},
{(const void*)w8805, "asiaview.js:342 buffalojam"},
{(const void*)w8813, "asiaview.js:356 lookout"},
{(const void*)w8854, "japankit.js:16 susuki"},
{(const void*)w8936, "japantokyo.js:21 flank2"},
{(const void*)w9106, "moonstamp.js:76 crates"},
{(const void*)w9228, "mooncity.js:16 a"},
{(const void*)w9286, "grains.js:17 place4"},
{(const void*)w9429, "dreamview.js:186 function"},
{(const void*)w9446, "moonlockview.js:18 hazard"},
{(const void*)f9608, "moon.js:118 one7"},
{(const void*)w9632, "moon.js:138 ground"},
{(const void*)w9649, "moon.js:143 function"},
{(const void*)w9688, "moon.js:150 o"},
{(const void*)w9980, "scene.js:159 function"},
{(const void*)w10078, "moonview.js:51 function"},
{(const void*)w10094, "moonview.js:85 white"},
{(const void*)w10117, "yard.js:15 spotOf"},
{(const void*)w10128, "alpssights.js:8 wake3"},
{(const void*)w10144, "alpssights.js:35 lakeferry"},
{(const void*)w10147, "alpssights.js:39 grandhotel"},
{(const void*)w10148, "alpssights.js:42 watercastle"},
{(const void*)w10190, "alpssights.js:105 paddle"},
{(const void*)w10309, "alpsregions.js:36 species"},
{(const void*)w10374, "alps.js:4 day3"},
{(const void*)w10415, "nevadaview.js:24 set4"},
{(const void*)w10570, "nevadaland.js:16 slickrock"},
{(const void*)w10623, "nevadaland.js:144 function"},
{(const void*)w10664, "nevadacanyon.js:14 rim"},
{(const void*)w10715, "nevadasights.js:44 silvercamp"},
{(const void*)w10716, "nevadasights.js:47 natbridge"},
{(const void*)w10822, "nevadasights.js:165 hotspring"},
{(const void*)w10838, "nevadalittles.js:20 board5"},
{(const void*)w10866, "nevadalittles.js:60 petroglyphs"},
{(const void*)w10870, "nevadalittles.js:63 function"},
{(const void*)w10886, "nevadalittles.js:86 mascots"},
{(const void*)w11035, "nevadacity.js:144 over32"},
{(const void*)w11270, "africaview.js:32 function"},
{(const void*)f11337, "africaview.js:160 under9"},
{(const void*)w11466, "asiaplaces.js:161 function"},
{(const void*)w11490, "asiaplaces.js:187 teafactory"},
{(const void*)w11543, "asiaplaces.js:247 function"},
{(const void*)w11551, "africaplaces.js:7 PT2"},
{(const void*)w11610, "africaplaces.js:154 citygate"},
{(const void*)w11634, "africaplaces.js:180 nightfood"},
{(const void*)w11639, "africaplaces.js:186 woolstore"},
{(const void*)f11643, "africaplaces.js:194 f3"},
{(const void*)w11727, "africa.js:134 snowline"},
{(const void*)w11746, "asiabazaar.js:9 function"},
{(const void*)w11831, "asia.js:24 function"},
{(const void*)w11848, "asia.js:81 species"},
{(const void*)w11857, "asia.js:143 function"},
{(const void*)w11866, "floridaview.js:12 float"},
{(const void*)w11963, "floridaview.js:206 speedway"},
{(const void*)w12035, "floridaview.js:284 cropduster"},
{(const void*)w12115, "floridaplaces.js:167 function"},
{(const void*)w12213, "floridaplaces.js:270 shellpickers"},
{(const void*)w12305, "florida.js:68 function"},
{(const void*)w12338, "dream.js:8 mare"},
{(const void*)w12403, "japanplaces.js:39 function"},
{(const void*)w12502, "japanlittles.js:60 function"},
{(const void*)w12556, "japanlittles.js:112 anglers"},
{(const void*)w12572, "japanlittles.js:128 sospost"},
{(const void*)w12579, "japanlittles.js:135 foxshrine"},
{(const void*)w12620, "japanview.js:37 behind"},
{(const void*)w12710, "pen.js:22 line"},
{(const void*)w12766, "traffic.js:60 line5"},
{(const void*)w12784, "traffic.js:100 lid"},
{(const void*)w12970, "traffic.js:435 back"},
{(const void*)w13018, "traffic.js:510 back"},
{(const void*)w13143, "eight.js:16 ring3"},
{(const void*)w13161, "eight.js:215 draw"},
{(const void*)w13205, "v12.js:69 dash"},
{(const void*)w13482, "cars3.js:41 rear"},
{(const void*)w13551, "cars2.js:190 bonnet"},
{(const void*)w13617, "hoods.js:34 draw"},
{(const void*)w13633, "hoods.js:59 draw"},
{(const void*)w13642, "hoods.js:72 draw"},
{(const void*)w13706, "mirror.js:9 constructor"},
{(const void*)w13816, "view.js:64 function"},
{(const void*)w13829, "view.js:80 function"},
{(const void*)w14075, "icons.js:40 function"},
{(const void*)w14169, "shopwrecks.js:1 plane"},
{(const void*)w14248, "shopthings.js:28 p"},
{(const void*)w14290, "shopthings.js:100 bench"},
{(const void*)w14343, "shopwrecks.js:4 extras"},
{(const void*)w14354, "shopwrecks.js:62 function"},
{(const void*)w14410, "scene.js:87 function"},
{(const void*)w14445, "scene.js:156 apart3"},
{(const void*)w14510, "scene.js:401 function"},
{(const void*)w14594, "crash.js:42 outside"},
{(const void*)w14755, "garage.js:53 function"},
{(const void*)w14764, "garage.js:68 function"},
{(const void*)w14765, "garage.js:71 naming"},
{(const void*)w14840, "crowd.js:227 function"},
{(const void*)w14935, "surroundlife.js:48 function"},
{(const void*)w14947, "surroundlife.js:60 function"},
{(const void*)w14991, "surroundlife.js:107 function"},
{(const void*)w15057, "surroundlife.js:176 function"},
{(const void*)w15112, "surroundlife.js:211 function"},
{(const void*)w15116, "surroundlife.js:211 function"},
{(const void*)w15341, "surround.js:288 function"},
{(const void*)w15362, "station.js:47 function"},
{(const void*)w15410, "station.js:148 hush"},
{(const void*)w15463, "radio.js:28 constructor"},
{(const void*)f15600, "stage.js:141 mouth"},
{(const void*)f15629, "venue.js:39 PX"}, {(const void*)w15629, "venue.js:39 PX"},
{(const void*)w15665, "roadaid.js:10 clear"},
{(const void*)w15818, "builder.js:10 eveningsOf"},
{(const void*)w15974, "career.js:450 text"},
{(const void*)w16087, "career.js:545 runin"},
{(const void*)w16152, "career.js:642 lent"},
{(const void*)w16161, "career.js:753 homeSum"},
{(const void*)w16325, "careerrun.js:18 function"},
{(const void*)w16377, "shoprudy.js:1 LIVE"},
{(const void*)w16438, "shopcar.js:6 set"},
{(const void*)w16484, "shopmarta.js:45 function"},
{(const void*)w16544, "shopunder.js:8 function"},
{(const void*)w16612, "shopollie.js:106 function"},
{(const void*)w16616, "shopollie.js:108 function"},
{(const void*)w16686, "shopollie.js:184 at"},
{(const void*)w16703, "shopollie.js:191 function"},
{(const void*)w16755, "shopdrive.js:26 light3"},
{(const void*)w16831, "shophome.js:81 function"},
{(const void*)w16835, "shophome.js:85 function"},
{(const void*)w16867, "shophome.js:103 state3"},
{(const void*)w16885, "shophome.js:131 function"},
{(const void*)w16908, "shophome.js:138 function"},
{(const void*)w16910, "shophome.js:139 at"},
{(const void*)w17020, "shopshed.js:114 play"},
{(const void*)w17135, "shoplife.js:28 function"},
{(const void*)w17305, "shop.js:17 constructor"},
{(const void*)w17314, "shop.js:30 function"},
{(const void*)w17416, "shopview.js:18 hold"},
{(const void*)w17454, "shopdeal.js:16 marks2"},
{(const void*)w17552, "shopfilm.js:40 open"},
{(const void*)w17598, "firstplaces.js:61 box"},
{(const void*)w17600, "firstplaces.js:62 base"},
{(const void*)w17626, "firstplaces.js:107 base"},
{(const void*)w17684, "firstevening.js:45 tap"},
{(const void*)w17742, "firstevening.js:163 things"},
{(const void*)w17796, "tin.js:41 still"},
{(const void*)w17972, "weekcard.js:105 function"},
{(const void*)w18037, "weekcard.js:144 function"},
{(const void*)w18040, "weekcard.js:148 film"},
{(const void*)w18280, "careerview.js:238 function"},
{(const void*)w18345, "main.js:185 helped"},
{(const void*)w18370, "main.js:216 lampDown"},
{(const void*)w18550, "main.js:374 function"},
{(const void*)w18572, "main.js:402 damage"},
{(const void*)w18574, "main.js:402 rebuild"},
{(const void*)w18627, "main.js:429 function"},
{(const void*)w18628, "main.js:429 function"},
{(const void*)w18648, "main.js:430 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
