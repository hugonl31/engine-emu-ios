#include "game.hpp"
// icon 7708
Value f54(Value c2_6539, Value name_6540, Value x_6541, double y_6542, Value col_6543, Value back4_6544) { Globals& G = *now_; 
(void)({ const Value t462 = c2_6539; invoke(t462, NM(54), SITE(369), nullptr, uint32_t(0)); });
(void)({ const Value t463 = c2_6539; ({ const Value t464[] = {x_6541, Value(y_6542)}; invoke(t463, NM(153), SITE(370), t464, uint32_t(2)); }); });
if (equal(name_6540, TX(75))) {
{
(void)({ const Value t465 = col_6543; set(c2_6539, NM(49), t465, SITE(371)); t465; });
(void)({ const Value t466 = TX(34); set(c2_6539, NM(52), t466, SITE(372)); t466; });
(void)({ const Value t467 = c2_6539; ({ const Value t468[] = {TX(76), Value(0.0), Value((-1.0))}; invoke(t467, NM(53), SITE(373), t468, uint32_t(3)); }); });
(void)({ const Value t469 = c2_6539; invoke(t469, NM(61), SITE(374), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_6545 = element(G.ICON_236, name_6540);
(void)({ const Value t471 = ({ const Value t470 = col_6543; set(c2_6539, NM(131), t470, SITE(375)); t470; }); set(c2_6539, NM(49), t471, SITE(376)); t471; });
(void)({ const double t472 = 1.2; set(c2_6539, NM(135), Value(t472), SITE(377)); t472; });
(void)({ const Value t474 = ({ const Value t473 = TX(70); set(c2_6539, NM(130), t473, SITE(378)); t473; }); set(c2_6539, NM(129), t474, SITE(379)); t474; });
if (truthy(get(I2_6545, NM(154), SITE(380)))) {
{
(void)({ const Value t476 = ({ const Value t475[] = {get(I2_6545, NM(154), SITE(381))}; call(G.say_234, undefined, t475, uint32_t(1)); }); ({ const Value t477[] = {c2_6539}; call(t476, undefined, t477, uint32_t(1)); }); });
(void)({ const Value t478 = c2_6539; invoke(t478, NM(134), SITE(382), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6545, NM(80), SITE(383)))) {
for (Walk t479(get(I2_6545, NM(80), SITE(384))); t479.next();) { const Value t480 = listOf(t479.now()); Value a2_6546 = element(t480, 0.0); Value b_6547 = element(t480, 1.0); Value r_6548 = element(t480, 2.0);
{
(void)({ const Value t481 = c2_6539; invoke(t481, NM(132), SITE(385), nullptr, uint32_t(0)); });
(void)({ const Value t482 = c2_6539; ({ const Value t483[] = {a2_6546, b_6547, r_6548, Value(0.0), Value(7.0)}; invoke(t482, NM(146), SITE(386), t483, uint32_t(5)); }); });
(void)({ const Value t484 = c2_6539; invoke(t484, NM(134), SITE(387), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6545, NM(97), SITE(388)))) {
for (Walk t485(get(I2_6545, NM(97), SITE(389))); t485.next();) { const Value t486 = listOf(t485.now()); Value a2_6549 = element(t486, 0.0); Value b_6550 = element(t486, 1.0); Value r_6551 = element(t486, 2.0);
{
(void)({ const Value t487 = c2_6539; invoke(t487, NM(132), SITE(390), nullptr, uint32_t(0)); });
(void)({ const Value t488 = c2_6539; ({ const Value t489[] = {a2_6549, b_6550, r_6551, Value(0.0), Value(7.0)}; invoke(t488, NM(146), SITE(391), t489, uint32_t(5)); }); });
(void)({ const Value t490 = c2_6539; invoke(t490, NM(136), SITE(392), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6545, NM(155), SITE(393)))) {
{
(void)({ const Value t491 = back4_6544; set(c2_6539, NM(49), t491, SITE(394)); t491; });
(void)({ const Value t493 = ({ const Value t492[] = {get(I2_6545, NM(155), SITE(395))}; call(G.say_234, undefined, t492, uint32_t(1)); }); ({ const Value t494[] = {c2_6539}; call(t493, undefined, t494, uint32_t(1)); }); });
(void)({ const Value t495 = c2_6539; invoke(t495, NM(134), SITE(396), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6545, NM(156), SITE(397)))) {
{
(void)({ const Value t497 = ({ const Value t496[] = {get(I2_6545, NM(156), SITE(398))}; call(G.say_234, undefined, t496, uint32_t(1)); }); ({ const Value t498[] = {c2_6539}; call(t497, undefined, t498, uint32_t(1)); }); });
(void)({ const Value t499 = c2_6539; invoke(t499, NM(136), SITE(399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t500 = c2_6539; invoke(t500, NM(61), SITE(400), nullptr, uint32_t(0)); });
return undefined;
}
// h4 7956
Value f77(Value i_6697, double k_6698, double s2_6674) { Globals& G = *now_; 
return ({ const Value t778[] = {add(Value((s2_6674 * 131.0)), i_6697), Value(k_6698)}; call(G.hash_29, undefined, t778, uint32_t(2)); });
}
// function 17105
Value w374(const Call& c) { (void)c;     Value R3_8818 = c[0]; 
return Value((truthy(get(R3_8818, NM(453), SITE(3108))) ? 1.0 : 0.0));
}
// patch 21579
Value w463(const Call& c) { Globals& G = *now_; (void)c;     const Value t6321 = c[0]; needObject(t6321); Value Z5_9545 = get(t6321, NM(585), SITE(4343)); Value e_9546 = get(t6321, NM(586), SITE(4344)); Value f3_9547 = get(t6321, NM(154), SITE(4345)); Value dir_9548 = get(t6321, NM(85), SITE(4346)); Value hi_9549 = get(t6321, NM(587), SITE(4347)); Value reach5_9550 = get(t6321, NM(174), SITE(4348)); Value gap3_9551 = get(t6321, NM(267), SITE(4349)); Value edges_9552 = get(t6321, NM(588), SITE(4350)); Value rough_9553 = get(t6321, NM(19), SITE(4351)); Value steps3_9554 = get(t6321, NM(589), SITE(4352)); Value warm14_9555 = get(t6321, NM(483), SITE(4353)); Value gain2_9556 = get(t6321, NM(590), SITE(4354)); 
double near11_9557 = Jmin(10.0, (num(Z5_9545) - 8.0)); Value key7_9558 = ({ const Value t6324 = ({ const Value t6322 = listed({Value((num(Z5_9545) * 2.0)), Value((num(e_9546) * 10.0)), Value((num(f3_9547) / 8.0)), dir_9548, Value((num(hi_9549) * 5.0)), reach5_9550, Value((num(gap3_9551) * 4.0)), Value((num(element(edges_9552, 0.0)) * 2.0)), Value((num(element(edges_9552, 1.0)) * 2.0)), Value((num(rough_9553) * 10.0)), steps3_9554, Value((num(warm14_9555) * 10.0)), Value((num(gain2_9556) * 5.0))}); ({ const Value t6323[] = {get(global(NM(39), SITE(4355)), NM(40), SITE(4356))}; invoke(t6322, NM(41), SITE(4357), t6323, uint32_t(1)); }); }); invoke(t6324, NM(42), SITE(4358), nullptr, uint32_t(0)); });
Value q2_9559 = ({ const Value t6325 = G.have_666; ({ const Value t6326[] = {key7_9558}; invoke(t6325, NM(147), SITE(4359), t6326, uint32_t(1)); }); });
if (truthy(q2_9559)) {
{
(void)({ const Value t6327 = G.have_666; ({ const Value t6328[] = {key7_9558}; invoke(t6327, NM(471), SITE(4360), t6328, uint32_t(1)); }); });
(void)({ const Value t6329 = G.have_666; ({ const Value t6330[] = {key7_9558, q2_9559}; invoke(t6329, NM(150), SITE(4361), t6330, uint32_t(2)); }); });
return q2_9559;
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
double y02_9561 = f464(G.FAR3_664, e_9546, f3_9547, Z5_9545); double y12_9562 = f464((-near11_9557), e_9546, f3_9547, Z5_9545); double x12_9563 = ({ double t6331 = (num(reach5_9550) * num(f3_9547)); (t6331 / (num(Z5_9545) - 3.0)); }); Value cv_9564 = ({ const Value t6332 = global(NM(30), SITE(4362)); ({ const Value t6333[] = {TX(303)}; invoke(t6332, NM(591), SITE(4363), t6333, uint32_t(1)); }); });
(void)({ const double t6334 = G.NX_662; set(cv_9564, NM(51), Value(t6334), SITE(4364)); t6334; });
(void)({ const double t6335 = G.NY_663; set(cv_9564, NM(338), Value(t6335), SITE(4365)); t6335; });
Value x_9565 = ({ const Value t6336 = cv_9564; ({ const Value t6337[] = {TX(304)}; invoke(t6336, NM(592), SITE(4366), t6337, uint32_t(1)); }); }); Value im_9566 = ({ Value t6339; t6339 = ({ const Value t6340 = x_9565; const Value t6341 = get(t6340, NM(593), SITE(4367)); if (t6341.none()) goto L6338; ({ const Value t6342[] = {Value(G.NX_662), Value(G.NY_663)}; call(t6341, t6340, t6342, uint32_t(2)); }); }); L6338: t6339; });
if (!truthy(({ Value t6344; t6344 = ({ const Value t6345 = im_9566; if (t6345.none()) goto L6343; get(t6345, NM(594), SITE(4368)); }); L6343: t6344; }))) {
return null;
}
Value D9_9567 = get(im_9566, NM(594), SITE(4369)); Value tint4_9568 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_9572 = 0.0;
for (; ({ double t6347 = j_9572; (t6347 < G.NY_663); }); (j_9572 = (j_9572 + 1.0))) {
{
double y_9573 = (y02_9561 + ({ double t6348 = ((y12_9562 - y02_9561) * j_9572); (t6348 / (G.NY_663 - 1.0)); })); double z_9574 = (1.0 / ({ double t6349 = (1.0 / num(Z5_9545)); (t6349 + (y_9573 / (num(e_9546) * num(f3_9547)))); })); double u_9575 = (z_9574 - num(Z5_9545)); double side7_9576 = ({ Value t6352 = ({ const Value t6350[] = {Value((G.FAR3_664 - u_9575)), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t6350, uint32_t(3)); }); (num(t6352) * num(({ const Value t6351[] = {Value((u_9575 + near11_9557)), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t6351, uint32_t(3)); }))); }); double off3_9577 = ({ double t6353 = (num(element(edges_9552, 0.0)) - u_9575); Jmax(t6353, (u_9575 - num(element(edges_9552, 1.0)))); }); double k_9578 = (side7_9576 * (1.0 - ({ double t6355 = (1.0 - num(rough_9553)); (t6355 * num(({ const Value t6354[] = {Value(off3_9577), Value((-0.3)), Value(0.8)}; call(G.ease_28, undefined, t6354, uint32_t(3)); }))); })));
{ double i_9579 = 0.0;
for (; ({ double t6357 = i_9579; (t6357 < G.NX_662); }); (i_9579 = (i_9579 + 1.0))) {
{
double s2_9580 = ({ double t6358 = i_9579; (t6358 / (G.NX_662 - 1.0)); }); double X_9581 = ((x12_9563 * s2_9580) * s2_9580); double a2_9582 = ((X_9581 * z_9574) / num(f3_9547)); double b_9583 = ((-u_9575) * num(dir_9548)); double E2_9584 = ({ double t6364 = ({ double t6360 = (num(gain2_9556) * k_9578); (t6360 * (1.0 - num(({ const Value t6359[] = {Value(s2_9580), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t6359, uint32_t(3)); })))); }); (t6364 * ({ double t6363 = ({ double t6361 = (1.0 - (0.3 * num(hi_9549))); (t6361 * f461(a2_9582, b_9583, (-0.66), gap3_9551)); }); (t6363 + ({ double t6362 = (0.8 * num(hi_9549)); (t6362 * f462(a2_9582, b_9583, (-0.66), gap3_9551)); })); })); }); double o_9585 = (({ double t6366 = ({ double t6365 = j_9572; (t6365 * G.NX_662); }); (t6366 + i_9579); }) * 4.0);
{ double n3_9586 = 0.0;
for (; (n3_9586 < 3.0); (n3_9586 = (n3_9586 + 1.0))) {
{
double G14_9587 = (1.0 + (E2_9584 * Jpow(num(element(tint4_9568, n3_9586)), ((E2_9584 > 1.0) ? 1.0 : E2_9584))));
(void)({ double t6369 = (o_9585 + n3_9586); ({ const double t6368 = (truthy(steps3_9554) ? (255.0 * (Jpow(G14_9587, (1.0 / num(steps3_9554))) - 1.0)) : (255.0 * (1.0 - (1.0 / G14_9587)))); put(D9_9567, Value(t6369), Value(t6368)); t6368; }); });
}
} }
(void)({ const double t6370 = 255.0; put(D9_9567, Value((o_9585 + 3.0)), Value(t6370)); t6370; });
}
} }
}
} }
(void)({ const Value t6371 = x_9565; ({ const Value t6372[] = {im_9566, Value(0.0), Value(0.0)}; invoke(t6371, NM(595), SITE(4370), t6372, uint32_t(3)); }); });
Value wide3_9569 = ({ const Value t6373 = global(NM(30), SITE(4371)); ({ const Value t6374[] = {TX(303)}; invoke(t6373, NM(591), SITE(4372), t6374, uint32_t(1)); }); });
(void)({ const double t6375 = 320.0; set(wide3_9569, NM(51), Value(t6375), SITE(4373)); t6375; });
(void)({ const double t6376 = G.NY_663; set(wide3_9569, NM(338), Value(t6376), SITE(4374)); t6376; });
Value w_9570 = ({ const Value t6377 = wide3_9569; ({ const Value t6378[] = {TX(304)}; invoke(t6377, NM(592), SITE(4375), t6378, uint32_t(1)); }); });
{ double i_9588 = 0.0;
for (; (i_9588 < 320.0); (i_9588 = (i_9588 + 1.0))) {
{
double s2_9589 = ({ double t6380 = std::sqrt(((i_9588 + 0.5) / 320.0)); (t6380 * (G.NX_662 - 1.0)); });
(void)({ const Value t6381 = w_9570; ({ const Value t6382[] = {cv_9564, ({ const Value t6383[] = {Value(s2_9589), Value(0.0), Value((G.NX_662 - 1.0))}; call(G.clamp_25, undefined, t6383, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_663), Value(i_9588), Value(0.0), Value(1.0), Value(G.NY_663)}; invoke(t6381, NM(152), SITE(4376), t6382, uint32_t(9)); }); });
}
} }
(void)(q2_9559 = made(SHAPE(72), {wide3_9569, Value(0.0), Value(x12_9563), Value(y02_9561), Value(y12_9562)}));
(void)({ const Value t6384 = G.have_666; ({ const Value t6385[] = {key7_9558, q2_9559}; invoke(t6384, NM(150), SITE(4377), t6385, uint32_t(2)); }); });
if (({ Value t6386 = get(G.have_666, NM(148), SITE(4378)); less(t6386, Value(G.KEEP_665), 1); })) {
(void)({ const Value t6387 = G.have_666; ({ const Value t6388[] = {get(({ const Value t6390 = ({ const Value t6389 = G.have_666; invoke(t6389, NM(415), SITE(4379), nullptr, uint32_t(0)); }); invoke(t6390, NM(469), SITE(4380), nullptr, uint32_t(0)); }), NM(470), SITE(4381))}; invoke(t6387, NM(471), SITE(4382), t6388, uint32_t(1)); }); });
}
return q2_9559;
}
// squeegee 22385
Value w523(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7084 = listed({listed({Value((num(x_9750) - 0.22)), Value((num(y_9751) - 0.16))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.05))})}); f495(t7084, 0.025, ({ const Value t7083[] = {TX(352)}; call(tint4_9742, undefined, t7083, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7086 = listed({listed({add(x_9750, Value(0.04)), add(y_9751, Value(0.13))}), listed({add(x_9750, Value(0.1)), Value((num(y_9751) - 0.06))})}); f495(t7086, 0.05, ({ const Value t7085[] = {TX(353)}; call(tint4_9742, undefined, t7085, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// sticks 22419
Value w534(const Call& c) { (void)c;   const Value L2_9738 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
const Value t7124 = listOf(L2_9738); Value a2_9782 = element(t7124, 0.0); Value b_9783 = element(t7124, 1.0);
(void)({ Value t7126 = listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), Value(0.02)})}); f495(t7126, 0.024, ({ const Value t7125[] = {TX(361)}; call(tint4_9742, undefined, t7125, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7128 = listed({listed({Value((num(a2_9782) - 0.02)), add(b_9783, Value(0.06))}), listed({add(a2_9782, Value(0.08)), Value(0.02)})}); f495(t7128, 0.024, ({ const Value t7127[] = {TX(361)}; call(tint4_9742, undefined, t7127, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// fish 22453
Value w543(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9739 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
(void)({ const Value t7158 = c2_9739; invoke(t7158, NM(132), SITE(4832), nullptr, uint32_t(0)); });
(void)({ const Value t7159 = c2_9739; ({ const Value t7160[] = {add(x_9750, Value(0.02)), Value((num(y_9751) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t7159, NM(133), SITE(4833), t7160, uint32_t(7)); }); });
(void)({ const Value t7162 = ({ const Value t7161[] = {TX(373)}; call(tint4_9742, undefined, t7161, uint32_t(1)); }); set(c2_9739, NM(49), t7162, SITE(4834)); t7162; });
(void)({ const Value t7163 = c2_9739; invoke(t7163, NM(134), SITE(4835), nullptr, uint32_t(0)); });
(void)({ const Value t7164[] = {listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.09)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.38))})}), ({ const Value t7165[] = {TX(373)}; call(tint4_9742, undefined, t7165, uint32_t(1)); })}; call(area5_9745, undefined, t7164, uint32_t(2)); });
return undefined;
}
// harp 22579
Value w575(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7320 = (num(x_9750) - 0.1); double t7321 = (num(y_9751) - 0.02); f494(Value(t7320), Value(t7321), 0.11, 0.045, ({ const Value t7319[] = {TX(377)}; call(tint4_9742, undefined, t7319, uint32_t(1)); }), undefined, area5_9745); });
}
// leg3 22964
Value f592(Value l_9951, Box* c2_9824) { 
(void)({ Value t7823 = c2_9824->v; Value t7824 = get(l_9951, NM(571), SITE(5091)); f588(t7823, t7824, get(l_9951, NM(32), SITE(5092))); });
return undefined;
}
Value w592(const Call& c) { (void)c; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f592(c[0], c2_9824)); }
// gravel 25937
Value f680(Value K_10749, Value i_10750, Value XS_10751) { Globals& G = *now_; 
const Value t10992 = K_10749; needObject(t10992); Value c2_10752 = get(t10992, NM(99), SITE(7053)); Value world_10753 = get(t10992, NM(90), SITE(7054)); Value css11_10754 = get(t10992, NM(188), SITE(7055)); Value mixc12_10755 = get(t10992, NM(189), SITE(7056)); Value L2_10756 = get(t10992, NM(190), SITE(7057)); Value PX_10757 = get(t10992, NM(260), SITE(7058)); Value PY_10758 = get(t10992, NM(261), SITE(7059)); Value g_10759 = ({ const Value t10996 = ({ Value t10994; t10994 = ({ const Value t10995 = get(get(world_10753, NM(62), SITE(7060)), NM(496), SITE(7061)); if (t10995.none()) goto L10993; get(t10995, NM(441), SITE(7062)); }); L10993: t10994; }); truthy(t10996) ? t10996 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_10760 = ({ const Value t10997[] = {({ const Value t10998 = L2_10756; ({ const Value t10999[] = {g_10759}; invoke(t10998, NM(229), SITE(7063), t10999, uint32_t(1)); }); }), get(L2_10756, NM(62), SITE(7064)), Value(0.35)}; call(mixc12_10755, undefined, t10997, uint32_t(3)); });
for (Walk t11000(listed({Value((-1.0)), Value(1.0)})); t11000.next();) { Value side7_10761 = t11000.now();
{
Value l_10762 = ({ const Value t11001 = XS_10751; ({ const Value t11002[] = {Value(function(w681, "", 1, {i_10750, side7_10761}, 2))}; invoke(t11001, NM(4), SITE(7065), t11002, uint32_t(1)); }); });
if (less(lengthOf(l_10762, SITE(7066)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11003 = c2_10752; invoke(t11003, NM(132), SITE(7067), nullptr, uint32_t(0)); });
for (Walk t11004(l_10762); t11004.next();) { Value X_10764 = t11004.now();
(void)({ const Value t11005 = c2_10752; ({ const Value t11006[] = {({ const Value t11007[] = {X_10764, add(({ const Value t11008[] = {Value((num(X_10764) - num(get(i_10750, NM(81), SITE(7068)))))}; call(G.tarmac_823, undefined, t11008, uint32_t(1)); }), Value(0.4))}; call(PX_10757, undefined, t11007, uint32_t(2)); }), ({ const Value t11009[] = {({ const Value t11010 = world_10753; ({ const Value t11011[] = {X_10764}; invoke(t11010, NM(338), SITE(7069), t11011, uint32_t(1)); }); }), add(({ const Value t11012[] = {Value((num(X_10764) - num(get(i_10750, NM(81), SITE(7070)))))}; call(G.tarmac_823, undefined, t11012, uint32_t(1)); }), Value(0.4))}; call(PY_10758, undefined, t11009, uint32_t(2)); })}; invoke(t11005, NM(138), SITE(7071), t11006, uint32_t(2)); }); });
}
for (Walk t11013(({ const Value t11014 = l_10762; invoke(t11014, NM(177), SITE(7072), nullptr, uint32_t(0)); })); t11013.next();) { Value X_10765 = t11013.now();
(void)({ const Value t11015 = c2_10752; ({ const Value t11016[] = {({ const Value t11017[] = {X_10765, ({ const Value t11018[] = {Value((num(X_10765) - num(get(i_10750, NM(81), SITE(7073)))))}; call(G.verge_824, undefined, t11018, uint32_t(1)); })}; call(PX_10757, undefined, t11017, uint32_t(2)); }), ({ const Value t11019[] = {({ const Value t11020 = world_10753; ({ const Value t11021[] = {X_10765}; invoke(t11020, NM(338), SITE(7074), t11021, uint32_t(1)); }); }), ({ const Value t11022[] = {Value((num(X_10765) - num(get(i_10750, NM(81), SITE(7075)))))}; call(G.verge_824, undefined, t11022, uint32_t(1)); })}; call(PY_10758, undefined, t11019, uint32_t(2)); })}; invoke(t11015, NM(138), SITE(7076), t11016, uint32_t(2)); }); });
}
(void)({ const Value t11023 = c2_10752; invoke(t11023, NM(137), SITE(7077), nullptr, uint32_t(0)); });
(void)({ const Value t11028 = ({ const Value t11024[] = {(less(get(K_10749, NM(300), SITE(7080)), Value(0.3), 1) ? ({ const Value t11025[] = {q2_10760, ({ const Value t11026 = L2_10756; ({ const Value t11027[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11026, NM(229), SITE(7078), t11027, uint32_t(1)); }); }), Value((0.8 * num(get(K_10749, NM(300), SITE(7079)))))}; call(mixc12_10755, undefined, t11025, uint32_t(3)); }) : q2_10760)}; call(css11_10754, undefined, t11024, uint32_t(1)); }); set(c2_10752, NM(49), t11028, SITE(7081)); t11028; });
(void)({ const Value t11029[] = {Value(function(w682, "", 0, {c2_10752}, 2))}; call(G.plain_308, undefined, t11029, uint32_t(1)); });
}
}
return undefined;
}
// function 25947
Value w682(const Call& c) { (void)c;   const Value c2_10752 = c.fn->held_()[0];   
return ({ const Value t11033 = c2_10752; invoke(t11033, NM(134), SITE(7086), nullptr, uint32_t(0)); });
}
// function 28543
Value w912(const Call& c) { (void)c;     Value S38_11743 = c[0]; 
return ({ Obj* t14215 = object(5); copyInto(t14215, ({ const Value t14216 = S38_11743; ({ const Value t14217[] = {({ const Value t14218 = S38_11743; ({ const Value t14219[] = {TX(16), TX(652)}; invoke(t14218, NM(887), SITE(9071), t14219, uint32_t(2)); }); })}; invoke(t14216, NM(877), SITE(9072), t14217, uint32_t(1)); }); })); t14215->put(NM(631), Value(1.0)); t14215->put(NM(115), Value(2.0)); t14215->put(NM(116), TX(989)); t14215->put(NM(113), Value(1.0)); Value{t14215}; });
}
// function 28705
Value w941(const Call& c) { (void)c;   const Value s2_11800 = c.fn->held_()[0]; const Value S37_11795 = c.fn->held_()[1];  Value a2_11801 = c[0]; 
return (equal(a2_11801, s2_11800) ? ({ const Value t14553 = a2_11801; ({ const Value t14554[] = {TX(717), Value(8.0), made(SHAPE(92), {TX(975)})}; invoke(t14553, NM(890), SITE(9311), t14554, uint32_t(3)); }); }) : ({ const Value t14555 = a2_11801; ({ const Value t14556[] = {({ const Value t14557 = S37_11795; ({ const Value t14558[] = {TX(955), TX(954), TX(712), TX(907)}; invoke(t14557, NM(887), SITE(9312), t14558, uint32_t(4)); }); }), Value(8.0)}; invoke(t14555, NM(890), SITE(9313), t14556, uint32_t(2)); }); }));
}
// n 28925
Value w979(const Call& c) { (void)c;     Value S37_11878 = c[0]; 
return ({ const Value t15033 = S37_11878; ({ const Value t15034[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15033, NM(887), SITE(9652), t15034, uint32_t(3)); }); });
}
// function 28978
Value w991(const Call& c) { (void)c;   const Value l_11894 = c.fn->held_()[0];   
return ({ const Value t15162 = l_11894; ({ const Value t15163[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15162, NM(268), SITE(9733), t15163, uint32_t(1)); }); });
}
// function 29673
Value w1091(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12103 = c.fn->held_()[0]; const Value n3_12107 = c.fn->held_()[1];  Value a2_12127 = c[0]; Value i_12128 = c[1]; 
(void)({ const bool t16841 = false; set(a2_12127, NM(919), Value(t16841), SITE(10839)); t16841; });
(void)({ const double t16842 = (num(D9_12103) - (num(i_12128) * 0.6)); set(a2_12127, NM(0), Value(t16842), SITE(10840)); t16842; });
(void)({ const Value t16843 = get(G.Z_938, NM(79), SITE(10841)); set(a2_12127, NM(74), t16843, SITE(10842)); t16843; });
(void)({ const Value t16845 = (truthy(({ const Value t16844 = i_12128; truthy(t16844) ? t16844 : Value(equal(n3_12107, Value(1.0))); })) ? TX(1123) : TX(1119)); set(a2_12127, NM(10), t16845, SITE(10843)); t16845; });
(void)({ const double t16846 = (-1.0); set(a2_12127, NM(85), Value(t16846), SITE(10844)); t16846; });
return undefined;
}
// function 30303
static Sleeper g1148(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12252 = c[0]; 
Value v_12253 = (co_await Each{({ const Value t18010 = S37_12252; ({ const Value t18011[] = {made(SHAPE(233), {TX(1089), TX(1143)})}; invoke(t18010, NM(898), SITE(11684), t18011, uint32_t(1)); }); })});
if (!truthy(v_12253)) {
co_return undefined;
}
Value l_12254 = Value(array());
{ Box* i_12255 = box(Value(0.0));
for (bool t18012 = false;; t18012 = true) { if (t18012) { i_12255 = box(i_12255->v); (i_12255->v = Value((num(i_12255->v) + 1.0)));
 } if (!less(i_12255->v, Value(7.0), 0)) break;
{
Value a2_12256 = ({ const Value t18013 = S37_12252; ({ const Value t18014[] = {({ const Value t18015 = S37_12252; ({ const Value t18016[] = {({ const Value t18017 = S37_12252; ({ const Value t18018[] = {TX(925), TX(702), TX(699), TX(653), TX(867), TX(652)}; invoke(t18017, NM(887), SITE(11685), t18018, uint32_t(6)); }); })}; invoke(t18015, NM(877), SITE(11686), t18016, uint32_t(1)); }); }), Value(({ Value t18019 = add(get(v_12253, NM(0), SITE(11687)), Value(0.1)); (num(t18019) - (num(i_12255->v) * 0.08)); })), get(v_12253, NM(77), SITE(11688))}; invoke(t18013, NM(421), SITE(11689), t18014, uint32_t(3)); }); });
(void)({ const Value t18020 = l_12254; ({ const Value t18021[] = {a2_12256}; invoke(t18020, NM(5), SITE(11690), t18021, uint32_t(1)); }); });
(void)({ const Value t18022 = S37_12252; ({ const Value t18023[] = {({ const Value t18024 = Value(function(w1149, "", 0, {a2_12256, v_12253, Value(reinterpret_cast<uint64_t>(i_12255), 0), S37_12252}, 0)); call(t18024, undefined, nullptr, uint32_t(0)); })}; invoke(t18022, NM(283), SITE(11691), t18023, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18025 = S37_12252; ({ const Value t18026[] = {Value(0.8)}; invoke(t18025, NM(822), SITE(11692), t18026, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18027 = S37_12252; ({ const Value t18028[] = {TX(939), Value((-14.0)), element(l_12254, 1.0)}; invoke(t18027, NM(870), SITE(11693), t18028, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18029 = S37_12252; ({ const Value t18030[] = {Value(17.0)}; invoke(t18029, NM(822), SITE(11694), t18030, uint32_t(1)); }); })});
for (Walk t18031(l_12254); t18031.next();) { Value a2_12257 = t18031.now();
(void)({ const Value t18032 = S37_12252; ({ const Value t18033[] = {({ const Value t18034 = Value(function(w1150, "", 0, {a2_12257, v_12253}, 0)); call(t18034, undefined, nullptr, uint32_t(0)); })}; invoke(t18032, NM(283), SITE(11695), t18033, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18035 = S37_12252; ({ const Value t18036[] = {Value(function(w1151, "", 0, {l_12254}, 2)), Value(20.0)}; invoke(t18035, NM(903), SITE(11696), t18036, uint32_t(2)); }); })});
(void)({ const Value t18037 = v_12253; invoke(t18037, NM(900), SITE(11697), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18038 = S37_12252; ({ const Value t18039[] = {Value(1.2)}; invoke(t18038, NM(822), SITE(11698), t18039, uint32_t(1)); }); })});
(void)({ const Value t18040 = v_12253; invoke(t18040, NM(901), SITE(11699), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1148(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1148(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30400
Value w1166(const Call& c) { (void)c;     Value a2_12285 = c[0]; 
return ({ const Value t18238 = a2_12285; ({ const Value t18239[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t18238, NM(892), SITE(11831), t18239, uint32_t(2)); }); });
}
// function 31041
Value w1234(const Call& c) { (void)c;   const Value S37_12483 = c.fn->held_()[0];  Value a2_12490 = c[0]; 
return ({ const Value t19541 = a2_12490; ({ const Value t19542[] = {get(a2_12490, NM(479), SITE(12654)), get(S37_12483, NM(74), SITE(12655))}; invoke(t19541, NM(886), SITE(12656), t19542, uint32_t(2)); }); });
}
// function 31111
static Sleeper g1246(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12510 = c.fn->held_()[0]; const Value S37_12502 = c.fn->held_()[1]; const Value i_12511 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19671 = a2_12510; ({ const Value t19672[] = {Value(({ Value t19673 = add(get(S37_12502, NM(0), SITE(12739)), Value(3.0)); (num(t19673) - (num(i_12511) * 0.8)); })), get(a2_12510, NM(74), SITE(12740)), made(SHAPE(169), {Value(0.8)})}; invoke(t19671, NM(886), SITE(12741), t19672, uint32_t(3)); }); })});
(void)({ const double t19674 = 1.0; set(a2_12510, NM(727), Value(t19674), SITE(12742)); t19674; });
(void)(co_await Each{({ const Value t19675 = S37_12502; ({ const Value t19676[] = {({ const Value t19677 = S37_12502; ({ const Value t19678[] = {Value(12.0), Value(20.0)}; invoke(t19677, NM(86), SITE(12743), t19678, uint32_t(2)); }); })}; invoke(t19675, NM(822), SITE(12744), t19676, uint32_t(1)); }); })});
(void)({ const double t19679 = 0.0; set(a2_12510, NM(727), Value(t19679), SITE(12745)); t19679; });
(void)(co_await Each{({ const Value t19680 = a2_12510; ({ const Value t19681[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t19680, NM(892), SITE(12746), t19681, uint32_t(2)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32997
static Sleeper g1327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12816 = c[0]; 
Value l_12817 = ({ const Value t21500[] = {S37_12816, listed({TX(925), TX(702)}), Value(3.0)}; call(G.group4_949, undefined, t21500, uint32_t(3)); }); Value m3_12818 = ({ const Value t21501 = S37_12816; ({ const Value t21502[] = {TX(867), TX(35)}; invoke(t21501, NM(888), SITE(13892), t21502, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21503 = S37_12816; ({ Arr* t21504 = array(2); t21504->push(({ const Value t21505 = m3_12818; ({ const Value t21506[] = {Value((num(get(S37_12816, NM(0), SITE(13893))) - 3.2)), get(S37_12816, NM(74), SITE(13894)), G.slow2_948}; invoke(t21505, NM(886), SITE(13895), t21506, uint32_t(3)); }); })); spread(t21504, ({ const Value t21507 = l_12817; ({ const Value t21508[] = {Value(function(w1328, "", 2, {S37_12816}, 2))}; invoke(t21507, NM(41), SITE(13896), t21508, uint32_t(1)); }); })); const Value t21504r = invoke(t21503, NM(232), SITE(13897), t21504->a, uint32_t(t21504->n)); keep(t21504); t21504r; }); })});
(void)({ const double t21509 = 1.0; set(m3_12818, NM(85), Value(t21509), SITE(13898)); t21509; });
Value far6_12819 = ({ const Value t21510 = l_12817; ({ const Value t21511[] = {Value(function(w1329, "", 2, {S37_12816}, 2))}; invoke(t21510, NM(41), SITE(13899), t21511, uint32_t(1)); }); });
for (Walk t21512(far6_12819); t21512.next();) { const Value t21513 = listOf(t21512.now()); Value a2_12825 = element(t21513, 0.0); Value x_12826 = element(t21513, 1.0);
{
(void)(co_await Each{({ const Value t21514[] = {S37_12816, a2_12825, x_12826, Value(0.5)}; call(G.bound_5355, undefined, t21514, uint32_t(4)); })});
(void)({ const double t21515 = (-1.0); set(a2_12825, NM(85), Value(t21515), SITE(13900)); t21515; });
(void)(co_await Each{({ const Value t21516 = a2_12825; ({ const Value t21517[] = {TX(772), Value(1.4)}; invoke(t21516, NM(890), SITE(13901), t21517, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21518 = m3_12818; ({ const Value t21519[] = {TX(955), Value(2.0)}; invoke(t21518, NM(890), SITE(13902), t21519, uint32_t(2)); }); })});
const Value t21522 = listOf(element(({ const Value t21520 = far6_12819; ({ const Value t21521[] = {Value(function(w1330, "", 2, {}, 2))}; invoke(t21520, NM(21), SITE(13903), t21521, uint32_t(1)); }); }), 0.0)); Value w_12820 = element(t21522, 0.0);
(void)(co_await Each{({ const Value t21523 = S37_12816; ({ const Value t21524[] = {({ const Value t21525 = w_12820; ({ const Value t21526[] = {TX(771), Value(2.4)}; invoke(t21525, NM(890), SITE(13904), t21526, uint32_t(2)); }); }), ({ const Value t21527 = m3_12818; ({ const Value t21528[] = {TX(797), Value(2.0)}; invoke(t21527, NM(890), SITE(13905), t21528, uint32_t(2)); }); })}; invoke(t21523, NM(232), SITE(13906), t21524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21529 = S37_12816; ({ Arr* t21530 = array(2); t21530->push(({ const Value t21531 = m3_12818; ({ const Value t21532[] = {Value(1.0), G.slow2_948}; invoke(t21531, NM(892), SITE(13907), t21532, uint32_t(2)); }); })); spread(t21530, ({ const Value t21533 = l_12817; ({ const Value t21534[] = {Value(function(w1331, "", 1, {}, 2))}; invoke(t21533, NM(41), SITE(13908), t21534, uint32_t(1)); }); })); const Value t21530r = invoke(t21529, NM(232), SITE(13909), t21530->a, uint32_t(t21530->n)); keep(t21530); t21530r; }); })});
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33119
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12854 = c.fn->held_()[0]; const Value i_12862 = c.fn->held_()[1]; const Value a2_12861 = c.fn->held_()[2]; const Value p_12860 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21803 = S37_12854; ({ const Value t21804[] = {Value((num(i_12862) * 0.3))}; invoke(t21803, NM(822), SITE(14092), t21804, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21805 = a2_12861; ({ const Value t21806[] = {p_12860, Value((4.2 - (num(i_12862) * 0.3))), made(SHAPE(171), {Value(1.0)})}; invoke(t21805, NM(890), SITE(14093), t21806, uint32_t(3)); }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33294
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12932 = c.fn->held_()[0]; const Value b_12934 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22226 = S37_12932; ({ const Value t22227[] = {Value(1.6)}; invoke(t22226, NM(822), SITE(14383), t22227, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22228 = b_12934; ({ const Value t22229[] = {Value((-1.0))}; invoke(t22228, NM(892), SITE(14384), t22229, uint32_t(1)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 35205
Value f1418(Value K_13147, Value g_13148) { Globals& G = *now_; 
const Value t22718 = K_13147; needObject(t22718); Value c2_13149 = get(t22718, NM(99), SITE(14781)); Value PX_13150 = get(t22718, NM(260), SITE(14782)); Value PY_13151 = get(t22718, NM(261), SITE(14783)); Value css11_13152 = get(t22718, NM(188), SITE(14784)); Value mixc12_13153 = get(t22718, NM(189), SITE(14785)); Value L2_13154 = get(t22718, NM(190), SITE(14786)); Value f3_13155 = get(t22718, NM(154), SITE(14787)); Value dz_13156 = get(t22718, NM(249), SITE(14788)); Value time_13157 = get(t22718, NM(94), SITE(14789)); Value q2_13158 = get(g_13148, NM(956), SITE(14790)); double m3_13159 = (num(f3_13155) / num(add(get(g_13148, NM(74), SITE(14791)), dz_13156))); double air_13160 = (1.0 - std::exp(({ double t22719 = ((-3.912) * num(get(g_13148, NM(74), SITE(14792)))); (t22719 / num(get(get(K_13147, NM(91), SITE(14793)), NM(157), SITE(14794)))); }))); Value col_13161 = Value(function(w1419, "col", 1, {css11_13152, mixc12_13153, L2_13154, Value(air_13160)}, 2));
if (truthy(get(q2_13158, NM(957), SITE(14795)))) {
{
{ double i_13166 = 0.0;
for (; ({ double t22721 = i_13166; less(Value(t22721), get(g_13148, NM(86), SITE(14796)), 0); }); (i_13166 = (i_13166 + 1.0))) {
{
Value a2_13167 = ({ Value t22722 = get(g_13148, NM(100), SITE(14797)); add(t22722, Value((i_13166 * 2.1))); }); Value x_13168 = ({ const Value t22723[] = {({ Value t22725 = f1420(i_13166, g_13148, q2_13158); add(t22725, Value(({ double t22724 = (std::cos(num(a2_13167)) * num(get(g_13148, NM(65), SITE(14798)))); (t22724 * num(get(g_13148, NM(99), SITE(14799)))); }))); }), get(g_13148, NM(74), SITE(14800))}; call(PX_13150, undefined, t22723, uint32_t(2)); }); Value y_13169 = ({ const Value t22726[] = {({ Value t22730 = get(g_13148, NM(176), SITE(14801)); add(t22730, Value((({ double t22729 = (num(({ const Value t22727[] = {get(g_13148, NM(1), SITE(14802)), Value(i_13166), Value(2.0)}; call(G.hash_29, undefined, t22727, uint32_t(3)); })) - 0.5); (t22729 * num(({ const Value t22728 = get(q2_13158, NM(430), SITE(14803)); truthy(t22728) ? t22728 : Value(0.0); }))); }) * 0.3))); }), get(g_13148, NM(74), SITE(14804))}; call(PY_13151, undefined, t22726, uint32_t(2)); }); Value dir_13170 = (less(get(g_13148, NM(99), SITE(14808)), Value(0.5), 1) ? Value(({ double t22731 = ((((-std::sin(num(a2_13167))) * num(get(g_13148, NM(505), SITE(14805)))) >= 0.0) ? 1.0 : (-1.0)); (t22731 * (less(get(g_13148, NM(85), SITE(14806)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_13148, NM(85), SITE(14807)));
(void)({ const Value t22732 = G.CRAFT_1005; const Value t22733 = element(t22732, get(q2_13158, NM(957), SITE(14809))); ({ const Value t22734[] = {c2_13149, x_13168, y_13169, Value(m3_13159), dir_13170, made(SHAPE(271), {add(time_13157, Value(i_13166)), col_13161, ({ const Value t22735[] = {({ const Value t22736[] = {({ const Value t22737[] = {get(K_13147, NM(195), SITE(14810)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_13153, undefined, t22737, uint32_t(3)); }), get(L2_13154, NM(238), SITE(14811)), Value((air_13160 * 0.8))}; call(mixc12_13153, undefined, t22736, uint32_t(3)); }), Value(0.9)}; call(css11_13152, undefined, t22735, uint32_t(2)); }), get(L2_13154, NM(179), SITE(14812)), Value((num(get(g_13148, NM(99), SITE(14813))) * std::fabs(std::cos(num(a2_13167))))), ({ const Value t22738[] = {get(g_13148, NM(1), SITE(14814)), Value(i_13166), Value(3.0)}; call(G.hash_29, undefined, t22738, uint32_t(3)); }), css11_13152})}; call(t22733, t22732, t22734, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t22739 = c2_13149; invoke(t22739, NM(132), SITE(14815), nullptr, uint32_t(0)); });
double R3_13163 = ({ double t22740 = (num(get(q2_13158, NM(97), SITE(14816))) * m3_13159); (t22740 * (less(get(g_13148, NM(74), SITE(14817)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_13171 = 0.0;
for (; ({ double t22742 = i_13171; less(Value(t22742), get(g_13148, NM(86), SITE(14818)), 0); }); (i_13171 = (i_13171 + 1.0))) {
{
Value x_13172 = undefined; Value y_13173 = undefined; double bank6_13174 = 0.0; Value way2_13175 = get(g_13148, NM(85), SITE(14819));
Value h1_13176 = ({ const Value t22743[] = {get(g_13148, NM(1), SITE(14820)), Value(i_13171)}; call(G.hash_29, undefined, t22743, uint32_t(2)); }); Value h22_13177 = ({ const Value t22744[] = {get(g_13148, NM(1), SITE(14821)), Value(i_13171), Value(2.0)}; call(G.hash_29, undefined, t22744, uint32_t(3)); }); Value t_13178 = ({ Value t22745 = get(g_13148, NM(93), SITE(14822)); add(t22745, Value((num(h22_13177) * 9.0))); });
if (truthy(({ const Value t22746 = get(q2_13158, NM(789), SITE(14823)); truthy(t22746) ? t22746 : get(q2_13158, NM(195), SITE(14824)); }))) {
{
double e_13181 = double(i32((i_13171 + 1.0)) >> (u32(1.0) & 31)); double s2_13182 = (truthy(double(i32(i_13171) & i32(1.0))) ? 1.0 : (-1.0)); double far6_13183 = (truthy(get(q2_13158, NM(195), SITE(14825))) ? i_13171 : e_13181);
(void)(x_13172 = ({ const Value t22747[] = {Value(({ Value t22750 = get(g_13148, NM(76), SITE(14826)); (num(t22750) - ({ double t22749 = ({ double t22748 = ((num(get(g_13148, NM(85), SITE(14827))) * far6_13183) * 2.1); (t22748 * num(get(q2_13158, NM(97), SITE(14828)))); }); (t22749 * (truthy(get(q2_13158, NM(195), SITE(14829))) ? 1.3 : 1.25)); })); })), get(g_13148, NM(74), SITE(14830))}; call(PX_13150, undefined, t22747, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22751[] = {({ Value t22755 = get(g_13148, NM(176), SITE(14831)); add(t22755, Value((truthy(get(q2_13158, NM(195), SITE(14833))) ? (0.5 * std::sin(({ double t22752 = (num(time_13157) * 0.9); (t22752 - (i_13171 * 0.5)); }))) : ({ double t22754 = ((((s2_13182 * e_13181) * 0.42) * num(get(q2_13158, NM(97), SITE(14832)))) * 1.6); (t22754 + (0.25 * std::sin(({ double t22753 = (num(time_13157) * 0.8); (t22753 + i_13171); })))); })))); }), get(g_13148, NM(74), SITE(14834))}; call(PY_13151, undefined, t22751, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_13158, NM(959), SITE(14835)))) {
{
Value a2_13184 = ({ Value t22756 = get(g_13148, NM(100), SITE(14836)); add(t22756, Value((num(h1_13176) * 6.0))); });
(void)(x_13172 = ({ const Value t22757[] = {({ Value t22761 = ({ double t22759 = ({ Value t22758 = f1420(i_13171, g_13148, q2_13158); (num(t22758) * (less(get(g_13148, NM(86), SITE(14837)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t22759), (less(get(g_13148, NM(86), SITE(14839)), Value(1.0), 1) ? Value(0.0) : get(g_13148, NM(76), SITE(14838)))); }); add(t22761, Value(({ double t22760 = (std::cos(num(a2_13184)) * num(get(g_13148, NM(65), SITE(14840)))); (t22760 * num(get(g_13148, NM(99), SITE(14841)))); }))); }), get(g_13148, NM(74), SITE(14842))}; call(PX_13150, undefined, t22757, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22762[] = {({ Value t22765 = ({ Value t22763 = get(g_13148, NM(176), SITE(14843)); add(t22763, Value((i_13171 * 5.0))); }); add(t22765, Value(({ double t22764 = ((std::sin(num(a2_13184)) * num(get(g_13148, NM(65), SITE(14844)))) * 0.16); (t22764 * num(get(g_13148, NM(99), SITE(14845)))); }))); }), get(g_13148, NM(74), SITE(14846))}; call(PY_13151, undefined, t22762, uint32_t(2)); }));
(void)(bank6_13174 = (((-std::sin(num(a2_13184))) * num(get(g_13148, NM(99), SITE(14847)))) * 0.9));
(void)(way2_13175 = ({ const Value t22766[] = {get(g_13148, NM(85), SITE(14848)), Value(({ const double t22767 = ((-std::sin(num(a2_13184))) * num(get(g_13148, NM(505), SITE(14849)))); truthy(t22767) ? t22767 : 0.01; })), get(g_13148, NM(99), SITE(14850))}; call(G.mix_26, undefined, t22766, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_13158, NM(159), SITE(14851)))) {
{
double a2_13185 = (num(h1_13176) * 6.28); double r_13186 = ({ double t22768 = (std::sqrt(num(h22_13177)) * num(get(q2_13158, NM(430), SITE(14852)))); (t22768 * (1.0 + (0.3 * std::sin((num(get(g_13148, NM(93), SITE(14853))) * 0.5))))); });
(void)(x_13172 = ({ const Value t22769[] = {({ Value t22770 = get(g_13148, NM(76), SITE(14854)); add(t22770, Value(((std::cos((a2_13185 + (num(get(g_13148, NM(93), SITE(14855))) * 0.15))) * r_13186) * 1.5))); }), get(g_13148, NM(74), SITE(14856))}; call(PX_13150, undefined, t22769, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22771[] = {({ Value t22775 = ({ Value t22772 = get(g_13148, NM(176), SITE(14857)); add(t22772, Value(((std::sin((a2_13185 + (num(get(g_13148, NM(93), SITE(14858))) * 0.15))) * r_13186) * 0.35))); }); add(t22775, Value(({ Value t22774 = get(q2_13158, NM(124), SITE(14859)); (num(t22774) * std::sin(({ double t22773 = (num(get(g_13148, NM(93), SITE(14860))) * 0.6); (t22773 + ((std::cos((a2_13185 + (num(get(g_13148, NM(93), SITE(14861))) * 0.15))) * r_13186) * 0.05)); }))); }))); }), get(g_13148, NM(74), SITE(14862))}; call(PY_13151, undefined, t22771, uint32_t(2)); }));
}
} else {
{
(void)(x_13172 = ({ const Value t22776[] = {({ Value t22777 = f1420(i_13171, g_13148, q2_13158); add(t22777, Value((3.0 * std::sin((num(t_13178) * 0.7))))); }), get(g_13148, NM(74), SITE(14863))}; call(PX_13150, undefined, t22776, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22778[] = {({ Value t22784 = ({ Value t22781 = get(g_13148, NM(176), SITE(14864)); add(t22781, Value((({ double t22780 = (num(({ const Value t22779[] = {get(g_13148, NM(1), SITE(14865)), Value(i_13171), Value(3.0)}; call(G.hash_29, undefined, t22779, uint32_t(3)); })) - 0.5); (t22780 * num(get(q2_13158, NM(430), SITE(14866)))); }) * 0.35))); }); add(t22784, Value(({ Value t22783 = get(q2_13158, NM(124), SITE(14867)); (num(t22783) * std::sin(((num(t_13178) * num(({ const Value t22782 = get(q2_13158, NM(335), SITE(14868)); truthy(t22782) ? t22782 : Value(0.5); }))) * 1.7))); }))); }), get(g_13148, NM(74), SITE(14869))}; call(PY_13151, undefined, t22778, uint32_t(2)); }));
(void)(bank6_13174 = (truthy(get(q2_13158, NM(335), SITE(14871))) ? (0.5 * std::cos(((num(t_13178) * num(get(q2_13158, NM(335), SITE(14870)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_13179 = (less(get(q2_13158, NM(960), SITE(14875)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_13158, NM(960), SITE(14874)), Value(0.0), 2) ? Value(1.0) : ({ const Value t22785[] = {Value(std::sin(({ double t22786 = (num(t_13178) * 0.8); (t22786 + (num(h1_13176) * 6.0)); }))), Value(((num(get(q2_13158, NM(960), SITE(14872))) * 2.0) - 1.18)), Value(((num(get(q2_13158, NM(960), SITE(14873))) * 2.0) - 0.82))}; call(G.ease_28, undefined, t22785, uint32_t(3)); }))); bool glide_13180 = less(beats2_13179, Value(0.5), 0);
if ((R3_13163 < 1.6)) {
{
(void)({ const Value t22787 = c2_13149; ({ const Value t22788[] = {Value((num(x_13172) - R3_13163)), Value(({ Value t22789 = y_13173; (num(t22789) - (glide_13180 ? 0.0 : ((std::sin((num(t_13178) * num(get(q2_13158, NM(788), SITE(14876))))) * R3_13163) * 0.5))); }))}; invoke(t22787, NM(139), SITE(14877), t22788, uint32_t(2)); }); });
(void)({ const Value t22790 = c2_13149; ({ const Value t22791[] = {x_13172, y_13173}; invoke(t22790, NM(138), SITE(14878), t22791, uint32_t(2)); }); });
(void)({ const Value t22792 = c2_13149; ({ const Value t22793[] = {add(x_13172, Value(R3_13163)), Value(({ Value t22794 = y_13173; (num(t22794) - (glide_13180 ? 0.0 : ((std::sin((num(t_13178) * num(get(q2_13158, NM(788), SITE(14879))))) * R3_13163) * 0.5))); }))}; invoke(t22792, NM(138), SITE(14880), t22793, uint32_t(2)); }); });
}
} else {
(void)({ Value t22796 = x_13172; Value t22797 = y_13173; double t22798 = (num(t_13178) * num(({ const Value t22795 = get(q2_13158, NM(788), SITE(14881)); truthy(t22795) ? t22795 : Value(16.0); }))); double t22799 = bank6_13174; Value t22800 = get(q2_13158, NM(550), SITE(14882)); Value t22801 = way2_13175; f677(c2_13149, t22796, t22797, Value(R3_13163), Value(t22798), beats2_13179, Value(t22799), t22800, t22801, get(q2_13158, NM(961), SITE(14883))); });
}
}
} }
(void)({ const Value t22803 = ({ const Value t22802 = f1419(get(q2_13158, NM(199), SITE(14884)), css11_13152, mixc12_13153, L2_13154, air_13160); set(c2_13149, NM(49), t22802, SITE(14885)); t22802; }); set(c2_13149, NM(131), t22803, SITE(14886)); t22803; });
if ((R3_13163 > 3.0)) {
(void)({ const Value t22804 = c2_13149; invoke(t22804, NM(134), SITE(14887), nullptr, uint32_t(0)); });
}
(void)({ const Value t22807 = ((R3_13163 > 3.0) ? ({ const Value t22805[] = {Value((R3_13163 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp_25, undefined, t22805, uint32_t(3)); }) : ({ const Value t22806[] = {Value((R3_13163 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp_25, undefined, t22806, uint32_t(3)); })); set(c2_13149, NM(135), t22807, SITE(14888)); t22807; });
(void)({ const Value t22809 = ({ const Value t22808 = TX(70); set(c2_13149, NM(129), t22808, SITE(14889)); t22808; }); set(c2_13149, NM(130), t22809, SITE(14890)); t22809; });
(void)({ const Value t22810 = c2_13149; invoke(t22810, NM(136), SITE(14891), nullptr, uint32_t(0)); });
(void)({ const Value t22811 = TX(647); set(c2_13149, NM(130), t22811, SITE(14892)); t22811; });
(void)({ const Value t22812 = TX(1326); set(c2_13149, NM(129), t22812, SITE(14893)); t22812; });
return undefined;
}
// lane3 43742
Value f1683(double l_15153, double n3_15149, Value world_15054) { 
return ((l_15153 < n3_15149) ? Value(function(w1684, "", 0, {Value(l_15153)}, 2)) : Value(function(w1685, "", 1, {world_15054, Value(l_15153), Value(n3_15149)}, 2)));
}
// some2 43905
Value f1711(Value f3_15348, bool uniform_15271, Value Q_15262, Value M6_15263) { 
return (uniform_15271 ? ({ const Value t27727[] = {element(Q_15262, 0.0)}; call(f3_15348, undefined, t27727, uint32_t(1)); }) : ({ const Value t27728 = Q_15262; ({ const Value t27729[] = {Value(function(w1712, "", 2, {M6_15263, f3_15348}, 2))}; invoke(t27728, NM(8), SITE(18350), t27729, uint32_t(1)); }); }));
}
// function 43941
Value w1738(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15399 = c[0]; 
return Value(f1735(element(Q_15262, i_15399)));
}
// tiles 44202
static Sleeper g1763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G4_1189)) {
co_return undefined;
}
Value f3_15569 = ({ const Value t28009 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28010[] = {Value(function(w1764, "", 1, {}, 2))}; invoke(t28009, NM(41), SITE(18571), t28010, uint32_t(1)); }); }); Value g_15570 = ({ const Value t28011 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28012[] = {Value(function(w1765, "", 1, {}, 2))}; invoke(t28011, NM(41), SITE(18572), t28012, uint32_t(1)); }); }); Value a2_15571 = ({ const Value t28013[] = {Value(({ double t28014 = G.N2_1184; (t28014 * G.N2_1184); }))}; construct(global(NM(485), SITE(18573)), t28013, uint32_t(1)); }); Value b_15572 = ({ const Value t28015[] = {Value(({ double t28016 = G.N2_1184; (t28016 * G.N2_1184); }))}; construct(global(NM(485), SITE(18574)), t28015, uint32_t(1)); });
{ double y_15575 = 0.0;
for (; ({ double t28018 = y_15575; (t28018 < G.N2_1184); }); (y_15575 = (y_15575 + 1.0))) {
{
{ double x_15576 = 0.0;
for (; ({ double t28020 = x_15576; (t28020 < G.N2_1184); }); (x_15576 = (x_15576 + 1.0))) {
{
double u_15577 = ({ double t28021 = x_15576; (t28021 / G.N2_1184); }); double v_15578 = ({ double t28022 = y_15575; (t28022 / G.N2_1184); }); double i_15579 = ({ double t28024 = ({ double t28023 = y_15575; (t28023 * G.N2_1184); }); (t28024 + x_15576); });
double s2_15580 = 0.0; double k_15581 = 1.0;
for (Walk t28025(f3_15569); t28025.next();) { Value q2_15582 = t28025.now();
{
(void)(s2_15580 = ({ double t28028 = s2_15580; (t28028 + ({ double t28027 = k_15581; (t28027 * num(({ const Value t28026[] = {Value(u_15577), Value(v_15578)}; call(q2_15582, undefined, t28026, uint32_t(2)); }))); })); }));
(void)(k_15581 = (k_15581 * 0.54));
}
}
(void)({ const double t28029 = (s2_15580 * 1.25); put(a2_15571, Value(i_15579), Value(t28029)); t28029; });
(void)({ const Value t28042 = ({ const Value t28030[] = {Value((1.0 - (({ double t28041 = ({ double t28037 = (0.56 * num(({ const Value t28031 = g_15570; const Value t28032 = element(t28031, Value(0.0)); ({ const Value t28033[] = {Value(u_15577), Value(v_15578)}; call(t28032, t28031, t28033, uint32_t(2)); }); }))); (t28037 + (0.29 * num(({ const Value t28034 = g_15570; const Value t28035 = element(t28034, Value(1.0)); ({ const Value t28036[] = {Value(u_15577), Value(v_15578)}; call(t28035, t28034, t28036, uint32_t(2)); }); })))); }); (t28041 + (0.15 * num(({ const Value t28038 = g_15570; const Value t28039 = element(t28038, Value(2.0)); ({ const Value t28040[] = {Value(u_15577), Value(v_15578)}; call(t28039, t28038, t28040, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp_25, undefined, t28030, uint32_t(1)); }); put(b_15572, Value(i_15579), t28042); t28042; });
}
} }
if (({ double t28043 = y_15575; (t28043 == (G.N2_1184 - 1.0)); })) {
{
(void)(G.F3_1188 = a2_15571);
(void)(G.G4_1189 = b_15572);
}
}
(void)(co_await Rest{Value(G.N2_1184)});
}
} }
co_return undefined;
}
Value w1763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44252
Value w1767(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_15602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near11_15601 = c.fn->held_()[1]; const Value o_15584 = c.fn->held_()[2]; const Value flat9_15588 = c.fn->held_()[3]; const Value ox_15599 = c.fn->held_()[4]; const Value oy_15600 = c.fn->held_()[5]; const Value knit_15598 = c.fn->held_()[6]; const Value melt_15595 = c.fn->held_()[7]; const Value foot7_15587 = c.fn->held_()[8]; const Value fine_15591 = c.fn->held_()[9]; const Value rough_15589 = c.fn->held_()[10]; const Value wisp_15592 = c.fn->held_()[11]; const Value fray_15596 = c.fn->held_()[12]; const Value soft9_15590 = c.fn->held_()[13]; const Value bump3_15597 = c.fn->held_()[14]; const Value dark4_15593 = c.fn->held_()[15]; const Value high4_15594 = c.fn->held_()[16];  Value x_15603 = c[0]; Value y_15604 = c[1]; 
if (!equal(y_15604, row7_15602->v)) {
{
(void)(row7_15602->v = y_15604);
(void)({ const double t28062 = 0.0; set(near11_15601, NM(7), Value(t28062), SITE(18587)); t28062; });
for (Walk t28063(o_15584); t28063.next();) { Value q3_15617 = t28063.now();
if (({ double t28064 = std::fabs((num(y_15604) - num(element(q3_15617, 1.0)))); (t28064 < ((num(element(q3_15617, 2.0)) / num(flat9_15588)) * 1.5)); })) {
(void)({ const Value t28065 = near11_15601; ({ const Value t28066[] = {q3_15617}; invoke(t28065, NM(5), SITE(18588), t28066, uint32_t(1)); }); });
}
}
}
}
Value s1_15605 = ({ const Value t28067[] = {add(Value((num(x_15603) * 0.55)), ox_15599), add(Value((num(y_15604) * 0.55)), oy_15600)}; call(G.fb_1196, undefined, t28067, uint32_t(2)); }); Value s2_15606 = ({ const Value t28068[] = {add(Value((num(x_15603) * 1.7)), oy_15600), add(Value((num(y_15604) * 1.7)), ox_15599)}; call(G.fb_1196, undefined, t28068, uint32_t(2)); }); Value xx_15607 = ({ Value t28069 = add(x_15603, Value((0.06 * num(s1_15605)))); add(t28069, Value((0.025 * num(s2_15606)))); }); Value yy_15608 = ({ Value t28070 = add(y_15604, Value((0.045 * num(s1_15605)))); add(t28070, Value((0.015 * num(s2_15606)))); });
Value q2_15609 = Value((-3.0)); Value z_15610 = Value((less(knit_15598, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28071(near11_15601); t28071.next();) { const Value t28072 = listOf(t28071.now()); Value cx_15618 = element(t28072, 0.0); Value cy_15619 = element(t28072, 1.0); Value r_15620 = element(t28072, 2.0); Value f3_15621 = element(t28072, 3.0);
{
double dx_15622 = ((num(xx_15607) - num(cx_15618)) / num(r_15620)); double dy_15623 = (((num(yy_15608) - num(cy_15619)) * num(flat9_15588)) / num(r_15620)); double d_15624 = ((1.0 - (dx_15622 * dx_15622)) - (dy_15623 * dy_15623));
if ((d_15624 < (-1.6))) {
continue;
}
(void)(q2_15609 = ({ const Value t28073[] = {q2_15609, Value(d_15624), melt_15595}; call(G.join_1203, undefined, t28073, uint32_t(3)); }));
if (less(knit_15598, Value(0.06), 1)) {
(void)(z_15610 = ({ const Value t28074[] = {z_15610, Value(({ double t28075 = (0.7 * num(f3_15621)); (t28075 + (num(r_15620) * ((1.05 * d_15624) - 0.55))); })), knit_15598}; call(G.join_1203, undefined, t28074, uint32_t(3)); }));
} else {
if ((d_15624 > 0.0)) {
(void)(z_15610 = ({ const Value t28076[] = {z_15610, add(f3_15621, Value((num(r_15620) * std::sqrt(d_15624)))), knit_15598}; call(G.join_1203, undefined, t28076, uint32_t(3)); }));
}
}
}
}
if (less(q2_15609, Value((-0.95)), 0)) {
{
(void)(G.A_1198 = (G.H2_1199 = (G.O_1200 = Value(0.0))));
return undefined;
}
}
Value up6_15611 = ({ const Value t28077[] = {Value(((num(y_15604) - num(foot7_15587)) / 0.14))}; call(G.clamp_25, undefined, t28077, uint32_t(1)); }); Value g_15612 = ({ const Value t28078[] = {add(Value(((num(x_15603) * num(fine_15591)) * 0.42)), ox_15599), add(Value(((num(y_15604) * num(fine_15591)) * 0.42)), oy_15600)}; call(G.wo_1197, undefined, t28078, uint32_t(2)); }); Value g2_15613 = ({ const Value t28079[] = {add(Value((num(x_15603) * num(fine_15591))), oy_15600), add(Value((num(y_15604) * num(fine_15591))), ox_15599)}; call(G.wo_1197, undefined, t28079, uint32_t(2)); }); Value s3_15614 = ({ const Value t28080[] = {add(Value((num(x_15603) * 4.1)), ox_15599), add(Value((num(y_15604) * 4.1)), oy_15600)}; call(G.fb_1196, undefined, t28080, uint32_t(2)); });
(void)(q2_15609 = ({ Value t28085 = q2_15609; add(t28085, Value(({ double t28084 = ({ double t28083 = ({ double t28082 = (num(rough_15589) * ({ double t28081 = ((num(g_15612) - 0.52) * 0.95); (t28081 + ((num(g2_15613) - 0.5) * 0.5)); })); (t28082 * (0.35 + (0.65 * num(up6_15611)))); }); (t28083 + (num(wisp_15592) * num(s2_15606))); }); (t28084 + (num(fray_15596) * num(s3_15614))); }))); }));
Value base9_15615 = ({ Value t28086 = add(foot7_15587, Value((0.016 * num(s1_15605)))); add(t28086, Value((0.014 * num(s2_15606)))); }); Value body3_15616 = ({ const Value t28087[] = {q2_15609, Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t28087, uint32_t(3)); });
(void)(G.A_1198 = Value(({ Value t28091 = ({ const Value t28088[] = {q2_15609, Value((-0.08)), add(soft9_15590, Value((0.2 * (1.0 - num(up6_15611)))))}; call(G.ease_28, undefined, t28088, uint32_t(3)); }); (num(t28091) * num(({ const Value t28089[] = {y_15604, Value((num(base9_15615) - 0.03)), ({ Value t28090 = add(base9_15615, Value(0.045)); add(t28090, Value((0.03 * num(wisp_15592)))); })}; call(G.ease_28, undefined, t28089, uint32_t(3)); }))); })));
(void)(G.H2_1199 = ({ Value t28094 = z_15610; add(t28094, Value(({ double t28093 = ((({ double t28092 = (0.07 * num(g_15612)); (t28092 + (0.026 * num(g2_15613))); }) * num(bump3_15597)) * num(rough_15589)); (t28093 * (0.4 + (0.6 * num(body3_15616)))); }))); }));
(void)(G.O_1200 = Value(({ double t28098 = ({ double t28097 = ({ double t28096 = (num(dark4_15593) * (1.0 - num(({ const Value t28095[] = {y_15604, foot7_15587, add(foot7_15587, Value((0.42 * num(high4_15594))))}; call(G.ease_28, undefined, t28095, uint32_t(3)); })))); (t28096 * (0.55 + (0.45 * num(body3_15616)))); }); (t28097 + ((0.2 * (1.0 - num(g_15612))) * num(body3_15616))); }); (t28098 + (0.05 * num(s2_15606))); })));
return undefined;
}
// beams 49137
Value f1861(Value K_16959, double wood4_16960) { Globals& G = *now_; 
const Value t30441 = K_16959; needObject(t30441); Value c2_16961 = get(t30441, NM(99), SITE(19650)); Value css11_16962 = get(t30441, NM(188), SITE(19651)); Value L2_16963 = get(t30441, NM(190), SITE(19652)); Value here3_16964 = get(t30441, NM(91), SITE(19653)); Value PX_16965 = get(t30441, NM(260), SITE(19654)); Value PY_16966 = get(t30441, NM(261), SITE(19655)); Value s2_16967 = get(t30441, NM(81), SITE(19656)); Value f3_16968 = get(t30441, NM(154), SITE(19657)); Value dz_16969 = get(t30441, NM(249), SITE(19658)); Value box10_16970 = get(t30441, NM(204), SITE(19659)); Value right_16971 = get(t30441, NM(264), SITE(19660)); Value world_16972 = get(t30441, NM(90), SITE(19661)); double thick_16973 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_16964, NM(157), SITE(19662))))) * 260.0))); double a2_16974 = ({ double t30452 = ({ double t30450 = ({ double t30448 = ({ double t30445 = ({ double t30443 = (wood4_16960 * num(get(L2_16963, NM(246), SITE(19663)))); (t30443 * num(({ const Value t30442[] = {get(L2_16963, NM(290), SITE(19664)), Value((-0.2)), Value(3.5)}; call(G.ease_28, undefined, t30442, uint32_t(3)); }))); }); (t30445 * (1.0 - num(({ const Value t30444[] = {get(L2_16963, NM(290), SITE(19665)), Value(26.0), Value(42.0)}; call(G.ease_28, undefined, t30444, uint32_t(3)); })))); }); (t30448 * num(({ const Value t30446[] = {Value((((thick_16973 - 0.03) * 2.2) + (0.5 * num(({ const Value t30447 = get(K_16959, NM(1292), SITE(19666)); truthy(t30447) ? t30447 : Value(0.0); })))))}; call(G.clamp_25, undefined, t30446, uint32_t(1)); }))); }); (t30450 * (1.0 - num(({ const Value t30449[] = {get(L2_16963, NM(1154), SITE(19667)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t30449, uint32_t(3)); })))); }); (t30452 * (1.0 - num(({ const Value t30451[] = {get(K_16959, NM(141), SITE(19668)), Value(45.0), Value(80.0)}; call(G.ease_28, undefined, t30451, uint32_t(3)); })))); });
if ((a2_16974 < 0.02)) {
return undefined;
}
if (truthy(get(K_16959, NM(1100), SITE(19669)))) {
return undefined;
}
Value V3_16975 = f1860(K_16959); double z_16976 = 64.0; Value Z5_16977 = add(Value(z_16976), dz_16969); double m3_16978 = (num(f3_16968) / num(Z5_16977)); double G14_16979 = 13.0; double i0_16980 = (std::floor(((num(s2_16967) - (({ Value t30454 = ({ const Value t30453[] = {s2_16967, Value(z_16976)}; call(PX_16965, undefined, t30453, uint32_t(2)); }); (num(t30454) - num(get(box10_16970, NM(0), SITE(19670)))); }) / m3_16978)) / G14_16979)) - 9.0); double i1_16981 = (std::ceil((num(add(s2_16967, Value(((num(right_16971) - num(({ const Value t30455[] = {s2_16967, Value(z_16976)}; call(PX_16965, undefined, t30455, uint32_t(2)); }))) / m3_16978)))) / G14_16979)) + 9.0); double si_16982 = std::sin(Jmax(num(get(V3_16975, NM(290), SITE(19671))), 0.02)); bool toward_16983 = less(get(V3_16975, NM(886), SITE(19672)), Value(0.0), 1); double wide3_16984 = ((num(right_16971) - num(get(box10_16970, NM(0), SITE(19673)))) * 0.75);
{ double i_16985 = i0_16980;
for (; (i_16985 <= i1_16981); (i_16985 = (i_16985 + 1.0))) {
{
Value r_16986 = ({ const Value t30457[] = {get(world_16972, NM(72), SITE(19674)), Value(891.0), Value(i_16985)}; call(G.hash_29, undefined, t30457, uint32_t(3)); });
if (less(r_16986, Value(0.62), 1)) {
continue;
}
double X_16987 = (num(({ double t30459 = i_16985; add(Value(t30459), ({ const Value t30458[] = {get(world_16972, NM(72), SITE(19675)), Value(892.0), Value(i_16985)}; call(G.hash_29, undefined, t30458, uint32_t(3)); })); })) * G14_16979); double high4_16988 = (4.0 + (6.0 * num(({ const Value t30460[] = {get(world_16972, NM(72), SITE(19676)), Value(893.0), Value(i_16985)}; call(G.hash_29, undefined, t30460, uint32_t(3)); }))));
if (less(({ Value t30462; t30462 = ({ const Value t30463 = get(K_16959, NM(62), SITE(19677)); if (t30463.none()) goto L30461; const Value t30464 = get(t30463, NM(270), SITE(19678)); if (t30464.none()) goto L30461; ({ const Value t30465[] = {Value(X_16987), Value(z_16976)}; call(t30464, t30463, t30465, uint32_t(2)); }); }); L30461: t30462; }), Value(3.0), 1)) {
continue;
}
Value x02_16989 = ({ const Value t30466[] = {Value(X_16987), Value(z_16976)}; call(PX_16965, undefined, t30466, uint32_t(2)); }); Value y02_16990 = ({ const Value t30467[] = {add(({ const Value t30468 = world_16972; ({ const Value t30469[] = {Value(X_16987)}; invoke(t30468, NM(338), SITE(19679), t30469, uint32_t(1)); }); }), Value(high4_16988)), Value(z_16976)}; call(PY_16966, undefined, t30467, uint32_t(2)); }); double t_16991 = Jmin(Jmin((high4_16988 / si_16982), 75.0), (toward_16983 ? ({ double t30470 = (num(Z5_16977) - 24.0); (t30470 / num(get(V3_16975, NM(886), SITE(19680)))); }) : 75.0)); double k_16992 = (num(Z5_16977) / (num(Z5_16977) - (t_16991 * num(get(V3_16975, NM(886), SITE(19681)))))); Value x12_16993 = ({ Value t30471 = get(V3_16975, NM(0), SITE(19682)); add(t30471, Value(((num(x02_16989) - num(get(V3_16975, NM(0), SITE(19683)))) * k_16992))); }); Value y12_16994 = ({ Value t30472 = get(V3_16975, NM(33), SITE(19684)); add(t30472, Value(((num(y02_16990) - num(get(V3_16975, NM(33), SITE(19685)))) * k_16992))); }); double w_16995 = ((0.5 + (1.9 * num(r_16986))) * m3_16978);
if (((Jmax(num(x02_16989), num(x12_16993)) < (num(get(box10_16970, NM(0), SITE(19686))) - 40.0)) || less(Value(Jmin(num(x02_16989), num(x12_16993))), add(right_16971, Value(40.0)), 1))) {
continue;
}
double dx_16996 = (num(x12_16993) - num(x02_16989)); double dy_16997 = (num(y12_16994) - num(y02_16990)); double len_16998 = Jhypot(dx_16996, dy_16997);
if ((len_16998 < 6.0)) {
continue;
}
double nx_16999 = ((-dy_16997) / len_16998); double ny_17000 = (dx_16996 / len_16998); double far6_17001 = (({ double t30473 = (num(x02_16989) - num(get(V3_16975, NM(0), SITE(19687)))); Jhypot(t30473, (num(y02_16990) - num(get(V3_16975, NM(33), SITE(19688))))); }) / wide3_16984); double al_17002 = (a2_16974 * (toward_16983 ? (0.35 + (0.65 * std::exp(((-far6_17001) * far6_17001)))) : 0.3)); Value g_17003 = ({ const Value t30474 = c2_16961; ({ const Value t30475[] = {x02_16989, y02_16990, x12_16993, y12_16994}; invoke(t30474, NM(225), SITE(19689), t30475, uint32_t(4)); }); });
for (Walk t30476(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t30476.next();) { const Value t30477 = listOf(t30476.now()); Value u_17004 = element(t30477, 0.0); Value q2_17005 = element(t30477, 1.0);
(void)({ const Value t30478 = g_17003; ({ const Value t30479[] = {u_17004, ({ const Value t30480[] = {get(L2_16963, NM(207), SITE(19690)), Value((num(q2_17005) * al_17002))}; call(css11_16962, undefined, t30480, uint32_t(2)); })}; invoke(t30478, NM(226), SITE(19691), t30479, uint32_t(2)); }); });
}
(void)({ const Value t30481 = g_17003; set(c2_16961, NM(49), t30481, SITE(19692)); t30481; });
for (Walk t30482(listed({Value(1.0), Value(0.55)})); t30482.next();) { Value e_17006 = t30482.now();
{
double p_17007 = (w_16995 * num(e_17006)); double q2_17008 = (p_17007 * k_16992);
(void)({ const Value t30483 = c2_16961; invoke(t30483, NM(132), SITE(19693), nullptr, uint32_t(0)); });
(void)({ const Value t30484 = c2_16961; ({ const Value t30485[] = {Value((num(x02_16989) - (nx_16999 * p_17007))), Value((num(y02_16990) - (ny_17000 * p_17007)))}; invoke(t30484, NM(139), SITE(19694), t30485, uint32_t(2)); }); });
(void)({ const Value t30486 = c2_16961; ({ const Value t30487[] = {add(x02_16989, Value((nx_16999 * p_17007))), add(y02_16990, Value((ny_17000 * p_17007)))}; invoke(t30486, NM(138), SITE(19695), t30487, uint32_t(2)); }); });
(void)({ const Value t30488 = c2_16961; ({ const Value t30489[] = {add(x12_16993, Value((nx_16999 * q2_17008))), add(y12_16994, Value((ny_17000 * q2_17008)))}; invoke(t30488, NM(138), SITE(19696), t30489, uint32_t(2)); }); });
(void)({ const Value t30490 = c2_16961; ({ const Value t30491[] = {Value((num(x12_16993) - (nx_16999 * q2_17008))), Value((num(y12_16994) - (ny_17000 * q2_17008)))}; invoke(t30490, NM(138), SITE(19697), t30491, uint32_t(2)); }); });
(void)({ const Value t30492 = c2_16961; invoke(t30492, NM(137), SITE(19698), nullptr, uint32_t(0)); });
(void)({ const Value t30493 = c2_16961; invoke(t30493, NM(134), SITE(19699), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// lane_ 50326
Value f1888(Value o_17498, double a3_17499, Box* view10_17127, Value box10_17094, Box* w_17098, Box* f3_17114, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
double d_17500 = (num(get(o_17498, NM(293), SITE(21032))) - num(view10_17127->v));
(void)(d_17500 = ({ double t32374 = d_17500; (t32374 - ({ double t32373 = G.TAU30_1375; (t32373 * Jround(({ double t32372 = d_17500; (t32372 / G.TAU30_1375); }))); })); }));
return listed({({ Value t32377 = ({ Value t32375 = get(box10_17094, NM(0), SITE(21033)); add(t32375, Value((num(w_17098->v) * 0.5))); }); add(t32377, Value((num(f3_17114->v) * (truthy(get(st4_17096, NM(40), SITE(21034))) ? d_17500 : std::tan(num(({ const Value t32376[] = {Value(d_17500), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t32376, uint32_t(3)); }))))))); }), Value(({ double t32379 = (a3_17499 * (1.0 - num(({ const Value t32378[] = {Value(std::fabs(d_17500)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t32378, uint32_t(3)); })))); (t32379 * (1.0 - (num(get(here3_17117->v, NM(159), SITE(21035))) * 0.9))); }))});
}
// function 51384
Value w1953(const Call& c) { (void)c;   const double k2_17931 = num(c.fn->held_()[0]);  Value w2_17984 = c[0]; 
return element(get(w2_17984, NM(180), SITE(21704)), k2_17931);
}
// track3 52645
Value f2027(Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* L2_17146, Box* ground4_17179, Box* c2_17093, Box* frost_17176, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
double z0_18548 = (num(f2137(get(q2_18547, NM(81), SITE(22699)), world_17095)) - 0.02); Value z1_18549 = add(get(q2_18547, NM(74), SITE(22700)), Value(1.5));
Value col_18551 = ({ const Value t35280[] = {({ const Value t35281 = L2_17146->v; ({ const Value t35282[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t35281, NM(229), SITE(22701), t35282, uint32_t(1)); }); }), ground4_17179->v, Value(0.45)}; call(G.mixc_1313, undefined, t35280, uint32_t(3)); });
(void)f2029((-1.0), (-0.32), 0.85, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
(void)f2029(0.32, 1.0, 0.85, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
(void)f2029((-0.32), 0.32, 0.4, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
return undefined;
}
// function 57070
Value w2277(const Call& c) { (void)c;   const Value K_19971 = c.fn->held_()[0]; const Value n3_19972 = c.fn->held_()[1]; const Value z_19973 = c.fn->held_()[2]; const Value i0_19974 = c.fn->held_()[3]; const Value N8_19975 = c.fn->held_()[4]; const Value x02_19976 = c.fn->held_()[5]; const Value dx_19977 = c.fn->held_()[6]; const Value SP_19978 = c.fn->held_()[7]; const Value Y_19979 = c.fn->held_()[8];   
return f2278(K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978, Y_19979);
}
// function 57100
Value w2286(const Call& c) { Globals& G = *now_; (void)c;   const double X_20077 = num(c.fn->held_()[0]);  Value q2_20078 = c[0]; Value i_20079 = c[1]; 
return Value(Jmin(num(q2_20078), num(({ const Value t38357[] = {Value(({ double t38359 = (num(get(i_20079, NM(81), SITE(24681))) - X_20077); Jmax(t38359, (X_20077 - num(({ const Value t38358 = get(i_20079, NM(82), SITE(24682)); truthy(t38358) ? t38358 : get(i_20079, NM(81), SITE(24683)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_28, undefined, t38357, uint32_t(3)); }))));
}
// function 59133
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20732 = c.fn->held_()[0];  Value P14_20733 = c[0]; Value r_20734 = c[1]; Value i_20735 = c[2]; Value X_20736 = c[3]; Value Q_20737 = c[4]; Value K2_20738 = c[5]; Value on13_20739 = c[6]; 
Value k_20740 = ({ const Value t39763[] = {Value(0.0)}; call(r_20734, undefined, t39763, uint32_t(1)); }); double s2_20741 = double(i32(num(i_20735)) & i32(1023.0));
if (less(k_20740, Value(0.74), 0)) {
{
(void)({ const Value t39764 = P14_20733; ({ const Value t39765[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t39766[] = {Value(1.0)}; call(r_20734, undefined, t39766, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t39764, NM(203), SITE(25485), t39765, uint32_t(3)); }); });
(void)({ const Value t39767 = P14_20733; ({ const Value t39768[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t39767, NM(203), SITE(25486), t39768, uint32_t(3)); }); });
(void)({ const Value t39769 = get(get(P14_20733, NM(956), SITE(25487)), NM(99), SITE(25488)); invoke(t39769, NM(54), SITE(25489), nullptr, uint32_t(0)); });
(void)({ Value t39773 = ({ const Value t39770 = global(NM(2), SITE(25490)); ({ const Value t39771[] = {P14_20733, Value(object())}; invoke(t39770, NM(400), SITE(25491), t39771, uint32_t(2)); }); }); f2378(t39773, 19.5, s2_20741, less(({ const Value t39772[] = {Value(2.0)}; call(r_20734, undefined, t39772, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t39774 = get(get(P14_20733, NM(956), SITE(25492)), NM(99), SITE(25493)); invoke(t39774, NM(61), SITE(25494), nullptr, uint32_t(0)); });
if (less(({ const Value t39775[] = {Value(3.0)}; call(r_20734, undefined, t39775, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t39776[] = {P14_20733, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t39777[] = {Value(4.0)}; call(r_20734, undefined, t39777, uint32_t(1)); }))))), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39776, uint32_t(5)); });
} else {
if (less(({ const Value t39778[] = {Value(3.0)}; call(r_20734, undefined, t39778, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t39779 = P14_20733; ({ const Value t39780[] = {Value(20.2), Value(0.0), Value(4.6), TX(70), Value(s2_20741)}; invoke(t39779, NM(221), SITE(25495), t39780, uint32_t(5)); }); });
}
}
{ double e_20742 = 0.0;
for (; (e_20742 < 3.0); (e_20742 = (e_20742 + 1.0))) {
if (less(({ const Value t39782[] = {Value((10.0 + e_20742))}; call(r_20734, undefined, t39782, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t39783 = P14_20733; ({ const Value t39784[] = {Value((3.2 + (e_20742 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t39785[] = {Value((14.0 + e_20742))}; call(r_20734, undefined, t39785, uint32_t(1)); }))))), TX(77), Value(e_20742)}; invoke(t39783, NM(221), SITE(25496), t39784, uint32_t(5)); }); });
}
} }
if (less(({ const Value t39786[] = {Value(7.0)}; call(r_20734, undefined, t39786, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t39787 = P14_20733; ({ const Value t39788[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_20733, NM(196), SITE(25497)), Value(1.0)}; invoke(t39787, NM(205), SITE(25498), t39788, uint32_t(3)); }); });
(void)({ const Value t39789 = P14_20733; ({ const Value t39790[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t39789, NM(204), SITE(25499), t39790, uint32_t(5)); }); });
(void)({ const Value t39791 = P14_20733; ({ const Value t39792[] = {TX(1791), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t39791, NM(60), SITE(25500), t39792, uint32_t(5)); }); });
}
}
if (less(({ const Value t39793[] = {K2_20738}; call(G.doyOf_270, undefined, t39793, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_20743 = 0.0;
for (; (e_20743 < 14.0); (e_20743 = (e_20743 + 1.0))) {
(void)({ const Value t39795 = P14_20733; ({ const Value t39796[] = {Value(e_20743), Value((3.1 + (less(({ const Value t39797[] = {Value(3.0)}; call(r_20734, undefined, t39797, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t39798 = G.HUES2_1651; element(t39798, Jmod(e_20743, 7.0)); })}; invoke(t39795, NM(217), SITE(25501), t39796, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_20740, Value(0.9), 0)) {
{
(void)({ const Value t39799 = P14_20733; ({ const Value t39800[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t39799, NM(204), SITE(25502), t39800, uint32_t(5)); }); });
(void)({ const Value t39801 = P14_20733; ({ const Value t39802[] = {({ const Value t39803 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t39804[] = {Value(function(w2386, "", 1, {}, 2))}; invoke(t39803, NM(41), SITE(25503), t39804, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t39801, NM(205), SITE(25504), t39802, uint32_t(3)); }); });
for (Walk t39805(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t39805.next();) { Value a2_20745 = t39805.now();
(void)({ const Value t39806 = P14_20733; ({ const Value t39807[] = {a2_20745, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t39806, NM(204), SITE(25505), t39807, uint32_t(5)); }); });
}
{ double e_20746 = 0.0;
for (; (e_20746 < 4.0); (e_20746 = (e_20746 + 1.0))) {
(void)({ const Value t39809 = P14_20733; ({ const Value t39810[] = {Value((2.0 + (e_20746 * 5.0))), Value(0.0), Value(1.2), TX(77), Value(e_20746)}; invoke(t39809, NM(221), SITE(25506), t39810, uint32_t(5)); }); });
} }
(void)({ const Value t39811[] = {P14_20733, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39811, uint32_t(5)); });
(void)({ const Value t39812[] = {P14_20733, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_20741 + 4.0)) & i32(15.0)))}; call(G.palm_1452, undefined, t39812, uint32_t(5)); });
(void)({ const Value t39813 = P14_20733; ({ const Value t39814[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1672, Jmod(s2_20741, 5.0)), element(G.ROOFS3_1673, Jmod(s2_20741, 4.0)), Value(2.0), Value(0.5)}; invoke(t39813, NM(123), SITE(25507), t39814, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t39815 = P14_20733; ({ const Value t39816[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t39815, NM(204), SITE(25508), t39816, uint32_t(5)); }); });
(void)({ const Value t39817 = P14_20733; ({ const Value t39818[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t39817, NM(204), SITE(25509), t39818, uint32_t(6)); }); });
(void)({ const Value t39819 = P14_20733; ({ const Value t39820[] = {element(listed({TX(1792), TX(1793), TX(1794), TX(1795)}), double(i32(s2_20741) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t39819, NM(60), SITE(25510), t39820, uint32_t(5)); }); });
(void)({ const Value t39821 = P14_20733; ({ const Value t39822[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_262, Value(0.3)}; invoke(t39821, NM(219), SITE(25511), t39822, uint32_t(5)); }); });
(void)({ const Value t39823[] = {P14_20733, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39823, uint32_t(5)); });
(void)({ const Value t39824[] = {P14_20733, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_20741 + 6.0)) & i32(15.0)))}; call(G.palm_1452, undefined, t39824, uint32_t(5)); });
{ double e_20747 = 0.0;
for (; (e_20747 < 3.0); (e_20747 = (e_20747 + 1.0))) {
(void)({ const Value t39826 = P14_20733; ({ const Value t39827[] = {Value((17.0 + (e_20747 * 1.4))), Value(0.0), Value(1.0), TX(77), Value(e_20747)}; invoke(t39826, NM(221), SITE(25512), t39827, uint32_t(5)); }); });
} }
}
}
}
(void)({ L2_20732; undefined; });
(void)({ Q_20737; undefined; });
(void)({ X_20736; undefined; });
return undefined;
}
// dark4 66072
bool f2477(Value c2_21379) { 
return less(({ Value t41277 = ({ Value t41276 = element(c2_21379, 0.0); add(t41276, element(c2_21379, 1.0)); }); add(t41277, element(c2_21379, 2.0)); }), Value(470.0), 0);
}
// function 66621
Value w2517(const Call& c) { (void)c;   const Value K_21686 = c.fn->held_()[0]; const double i_21689 = num(c.fn->held_()[1]); const Value o_21690 = c.fn->held_()[2]; const Value S37_21700 = c.fn->held_()[3]; const Value X_21687 = c.fn->held_()[4]; const Value z_21688 = c.fn->held_()[5];  Value x_21716 = c[0]; Value t41897 = c[1]; if (t41897.undef()) t41897 = Value(object()); Value q2_21717 = t41897; Value t41898 = c[2]; if (t41898.undef()) t41898 = Value(0.0); Value e_21718 = t41898; 
Value lk_21719 = ({ Obj* t41899 = object(2); copyInto(t41899, ({ const Value t41900 = K_21686; ({ const Value t41901[] = {Value(double(i32(num(add(Value((i_21689 * 3.0)), e_21718))) & i32(8191.0)))}; invoke(t41900, NM(323), SITE(26854), t41901, uint32_t(1)); }); })); copyInto(t41899, q2_21717); Value{t41899}; });
if (truthy(get(o_21690, NM(96), SITE(26855)))) { (void)({ const Value t41902 = o_21690; ({ const Value t41903[] = {S37_21700, x_21716, lk_21719, e_21718}; invoke(t41902, NM(96), SITE(26856), t41903, uint32_t(4)); }); });
 } else { (void)({ const Value t41904 = K_21686; ({ const Value t41905[] = {add(X_21687, x_21716), Value((num(z_21688) - num(({ const Value t41906 = get(q2_21717, NM(173), SITE(26857)); truthy(t41906) ? t41906 : Value(0.5); })))), lk_21719}; invoke(t41904, NM(96), SITE(26858), t41905, uint32_t(3)); }); });
 }
return undefined;
}
// heap3 66657
Value f2521(Value S37_21751, double x_21752, double y_21753, double w_21754, double h4_21755, Value col_21756, double n3_21757, double s2_21758) { if (missing(n3_21757)) n3_21757 = 5.0; if (missing(s2_21758)) s2_21758 = 0.0; 
const Value t41955 = S37_21751; needObject(t41955); Value P14_21759 = get(t41955, NM(601), SITE(26885)); Value mat5_21760 = get(t41955, NM(197), SITE(26886)); Value r_21761 = get(t41955, NM(97), SITE(26887)); Value l_21762 = listed({listed({Value((x_21752 - (w_21754 / 2.0))), Value(y_21753)})});
{ double e_21763 = 0.0;
for (; (e_21763 <= (n3_21757 * 2.0)); (e_21763 = (e_21763 + 1.0))) {
{
double u_21764 = (e_21763 / (n3_21757 * 2.0)); double a2_21765 = Jpow(std::sin((u_21764 * M_PI)), 0.7);
(void)({ const Value t41957 = l_21762; ({ const Value t41958[] = {listed({Value(((x_21752 - (w_21754 / 2.0)) + (w_21754 * u_21764))), Value(({ double t41960 = (y_21753 + ((h4_21755 * a2_21765) * (0.92 + (0.16 * num(({ const Value t41959[] = {Value(((50.0 + e_21763) + s2_21758))}; call(r_21761, undefined, t41959, uint32_t(1)); })))))); (t41960 + (truthy(double(i32(e_21763) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t41957, NM(5), SITE(26888), t41958, uint32_t(1)); }); });
}
} }
(void)({ const Value t41961 = l_21762; ({ const Value t41962[] = {listed({Value((x_21752 + (w_21754 / 2.0))), Value(y_21753)})}; invoke(t41961, NM(5), SITE(26889), t41962, uint32_t(1)); }); });
(void)({ const Value t41963 = P14_21759; ({ const Value t41964[] = {l_21762, ({ const Value t41965[] = {col_21756}; call(mat5_21760, undefined, t41965, uint32_t(1)); }), get(S37_21751, NM(349), SITE(26890))}; invoke(t41963, NM(203), SITE(26891), t41964, uint32_t(3)); }); });
if (truthy(get(S37_21751, NM(349), SITE(26892)))) {
{ double e_21766 = 0.0;
for (; (e_21766 < 3.0); (e_21766 = (e_21766 + 1.0))) {
(void)({ const Value t41967 = P14_21759; ({ const Value t41968[] = {Value((x_21752 + (w_21754 * ((0.5 * num(({ const Value t41969[] = {Value(((60.0 + e_21766) + s2_21758))}; call(r_21761, undefined, t41969, uint32_t(1)); }))) - 0.25)))), Value((y_21753 + (h4_21755 * (0.3 + (0.4 * num(({ const Value t41970[] = {Value(((64.0 + e_21766) + s2_21758))}; call(r_21761, undefined, t41970, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_21755 * 0.2))), ({ const Value t41971[] = {({ const Value t41972 = col_21756; ({ const Value t41973[] = {Value(function(w2522, "", 1, {}, 2))}; invoke(t41972, NM(41), SITE(26893), t41973, uint32_t(1)); }); })}; call(mat5_21760, undefined, t41971, uint32_t(1)); }), Value(false)}; invoke(t41967, NM(207), SITE(26894), t41968, uint32_t(5)); }); });
} }
}
return undefined;
}
// sack 66673
Value f2524(Value S37_21776, double x_21777, Value col_21778, double w_21779, double h4_21780) { if (missing(w_21779)) w_21779 = 0.62; if (missing(h4_21780)) h4_21780 = 0.62; 
const Value t41981 = S37_21776; needObject(t41981); Value P14_21781 = get(t41981, NM(601), SITE(26900)); Value mat5_21782 = get(t41981, NM(197), SITE(26901));
(void)({ const Value t41982 = P14_21781; ({ const Value t41983[] = {listed({listed({Value((x_21777 - (w_21779 * 0.42))), Value(0.0)}), listed({Value((x_21777 - (w_21779 / 2.0))), Value((h4_21780 * 0.5))}), listed({Value((x_21777 - (w_21779 * 0.46))), Value(h4_21780)}), listed({Value((x_21777 + (w_21779 * 0.46))), Value(h4_21780)}), listed({Value((x_21777 + (w_21779 / 2.0))), Value((h4_21780 * 0.5))}), listed({Value((x_21777 + (w_21779 * 0.42))), Value(0.0)})}), ({ const Value t41984[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_21782, undefined, t41984, uint32_t(1)); })}; invoke(t41982, NM(203), SITE(26902), t41983, uint32_t(2)); }); });
(void)({ const Value t41985 = P14_21781; ({ const Value t41986[] = {listed({listed({Value((x_21777 - (w_21779 * 0.5))), Value((h4_21780 - 0.03))}), listed({Value((x_21777 - (w_21779 * 0.46))), Value((h4_21780 + 0.09))}), listed({Value((x_21777 + (w_21779 * 0.46))), Value((h4_21780 + 0.09))}), listed({Value((x_21777 + (w_21779 * 0.5))), Value((h4_21780 - 0.03))})}), ({ const Value t41987[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_21782, undefined, t41987, uint32_t(1)); })}; invoke(t41985, NM(203), SITE(26903), t41986, uint32_t(2)); }); });
(void)f2521(S37_21776, x_21777, (h4_21780 + 0.07), (w_21779 * 0.84), 0.2, col_21778, 3.0, MISSING);
return undefined;
}
// r 67633
Value f2561(double n4_22020, double e_22021, Value o_22002) { Globals& G = *now_; if (missing(e_22021)) e_22021 = 0.0; 
return ({ const Value t42514[] = {get(o_22002, NM(72), SITE(27225)), Value(n4_22020), Value(e_22021)}; call(G.hash_29, undefined, t42514, uint32_t(3)); });
}
// r 67950
Value f2593(double n3_22265, Value sd_22206, Value q2_22259, Box* e_22260) { Globals& G = *now_; 
return ({ const Value t42978[] = {sd_22206, Value((1930.0 + n3_22265)), element(q2_22259, 3.0), e_22260->v}; call(G.hash_29, undefined, t42978, uint32_t(4)); });
}
// capehouse 71839
Value f2702(Value K_23288, Value P14_23289, Value mat5_23290, Value r_23291, double w_23292, double kind3_23293) { Globals& G = *now_; 
Value white2_23294 = ({ const Value t45137[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_23290, undefined, t45137, uint32_t(1)); }); Value th_23295 = ({ const Value t45138[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_23290, undefined, t45138, uint32_t(1)); }); Value sh2_23296 = ({ const Value t45139[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_23290, undefined, t45139, uint32_t(1)); }); bool big3_23297 = less(get(P14_23289, NM(191), SITE(28743)), Value(3.0), 1);
(void)({ const Value t45140 = P14_23289; ({ const Value t45141[] = {Value(((-w_23292) / 2.0)), Value(0.0), Value(w_23292), Value(3.2), white2_23294}; invoke(t45140, NM(204), SITE(28744), t45141, uint32_t(5)); }); });
(void)({ const Value t45142 = P14_23289; ({ const Value t45143[] = {listed({listed({Value((((-w_23292) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_23292) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_23292 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_23292 / 2.0) + 0.4)), Value(3.0)})}), th_23295}; invoke(t45142, NM(203), SITE(28745), t45143, uint32_t(2)); }); });
Value G14_23298 = ((kind3_23293 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_23293 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t45144(listed({Value((-1.0)), Value(1.0)})); t45144.next();) { Value d_23300 = t45144.now();
(void)({ const Value t45145 = P14_23289; ({ const Value t45146[] = {listed({listed({Value(((num(d_23300) * w_23292) / 2.0)), Value(0.0)}), listed({Value(((num(d_23300) * w_23292) / 2.0)), Value(3.2)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 1.2))), Value(3.0)})}), white2_23294}; invoke(t45145, NM(203), SITE(28746), t45146, uint32_t(2)); }); });
}
(void)({ const Value t45147 = P14_23289; ({ const Value t45148[] = {G14_23298, white2_23294}; invoke(t45147, NM(203), SITE(28747), t45148, uint32_t(2)); }); });
(void)({ const Value t45149 = P14_23289; ({ const Value t45150[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t45151[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_23290, undefined, t45151, uint32_t(1)); })}; invoke(t45149, NM(204), SITE(28748), t45150, uint32_t(5)); }); });
(void)({ const Value t45152 = P14_23289; ({ const Value t45153[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t45154[] = {K_23288, ({ const Value t45155[] = {Value(40.0)}; call(r_23291, undefined, t45155, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45154, uint32_t(2)); })}; invoke(t45152, NM(204), SITE(28749), t45153, uint32_t(5)); }); });
double nw_23299 = std::floor((((w_23292 / 2.0) - 3.4) / 2.4));
for (Walk t45156(listed({Value((-1.0)), Value(1.0)})); t45156.next();) { Value d_23301 = t45156.now();
{ double e_23302 = 0.0;
for (; (e_23302 < nw_23299); (e_23302 = (e_23302 + 1.0))) {
{
double x_23303 = (num(d_23301) * (4.0 + (e_23302 * 2.4)));
(void)({ const Value t45158 = P14_23289; ({ const Value t45159[] = {Value((x_23303 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t45160[] = {K_23288, ({ const Value t45161[] = {Value(({ double t45162 = (41.0 + e_23302); (t45162 + (less(d_23301, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_23291, undefined, t45161, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45160, uint32_t(2)); })}; invoke(t45158, NM(204), SITE(28750), t45159, uint32_t(5)); }); });
if (big3_23297) {
{
(void)({ const Value t45163 = P14_23289; ({ const Value t45164[] = {Value((x_23303 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh2_23296}; invoke(t45163, NM(204), SITE(28751), t45164, uint32_t(5)); }); });
(void)({ const Value t45165 = P14_23289; ({ const Value t45166[] = {Value((x_23303 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh2_23296}; invoke(t45165, NM(204), SITE(28752), t45166, uint32_t(5)); }); });
(void)({ const Value t45167 = P14_23289; ({ const Value t45168[] = {listed({listed({listed({Value(x_23303), Value(1.0)}), listed({Value(x_23303), Value(2.5)})}), listed({listed({Value((x_23303 - 0.5)), Value(1.75)}), listed({Value((x_23303 + 0.5)), Value(1.75)})})}), white2_23294, Value(0.7)}; invoke(t45167, NM(205), SITE(28753), t45168, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t45169 = P14_23289; ({ const Value t45170[] = {Value((((-w_23292) / 2.0) - 0.8)), Value(0.0), Value((w_23292 + 1.6)), Value(0.3), ({ const Value t45171[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_23290, undefined, t45171, uint32_t(1)); })}; invoke(t45169, NM(204), SITE(28754), t45170, uint32_t(5)); }); });
return undefined;
}
// herder 72756
Value f2731(Value K_23497, Value X_23498, Value z_23499, Value i_23500, double dir_23501, Value walk4_23502) { Globals& G = *now_; if (missing(dir_23501)) dir_23501 = 1.0; 
double s2_23503 = (equal(walk4_23502, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_23502)) * 0.06)); Value q2_23504 = ({ Value t45666 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t45666, Jmod(double(i32(num(i_23500)) & i32(255.0)), 3.0)); });
(void)({ const Value t45667 = K_23497; ({ const Value t45668[] = {X_23498, z_23499, ({ Obj* t45669 = object(5); copyInto(t45669, ({ const Value t45670 = K_23497; ({ const Value t45671[] = {i_23500}; invoke(t45670, NM(323), SITE(28981), t45671, uint32_t(1)); }); })); t45669->put(NM(103), TX(1898)); t45669->put(NM(85), Value(dir_23501)); t45669->put(NM(79), walk4_23502); t45669->put(NM(107), Value(1.04)); Value{t45669}; })}; invoke(t45667, NM(96), SITE(28982), t45668, uint32_t(3)); }); });
Value P14_23505 = ({ const Value t45672[] = {K_23497, X_23498, z_23499, Value(dir_23501), listed({listed({Value(((-0.24) - s2_23503)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_23503)), Value(0.56)})}), q2_23504}; call(G.cloth_2049, undefined, t45672, uint32_t(6)); });
if (less(get(P14_23505, NM(191), SITE(28983)), Value(5.0), 1)) {
(void)({ const Value t45673 = P14_23505; ({ const Value t45674[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t45675 = K_23497; ({ const Value t45676[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t45675, NM(188), SITE(28984), t45676, uint32_t(2)); }); }), Value(0.7)}; invoke(t45673, NM(205), SITE(28985), t45674, uint32_t(3)); }); });
}
(void)({ const Value t45677 = P14_23505; ({ const Value t45678[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t45679 = K_23497; ({ const Value t45680[] = {({ const Value t45681 = K_23497; ({ const Value t45682[] = {({ const Value t45683 = get(K_23497, NM(190), SITE(28986)); ({ const Value t45684[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t45683, NM(229), SITE(28987), t45684, uint32_t(1)); }); }), get(get(K_23497, NM(190), SITE(28988)), NM(62), SITE(28989)), Value(0.2)}; invoke(t45681, NM(189), SITE(28990), t45682, uint32_t(3)); }); })}; invoke(t45679, NM(188), SITE(28991), t45680, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_23505, NM(191), SITE(28992))))))}; invoke(t45677, NM(205), SITE(28993), t45678, uint32_t(3)); }); });
return undefined;
}
// function 78599
Value w2824(const Call& c) { (void)c;   const double a2_24430 = num(c.fn->held_()[0]); const double b_24431 = num(c.fn->held_()[1]);  Value q2_24434 = c[0]; 
return listed({listed({Value((a2_24430 + ((b_24431 - a2_24430) * num(q2_24434)))), Value(3.3)}), listed({Value((a2_24430 + ((b_24431 - a2_24430) * num(q2_24434)))), Value(6.0)})});
}
// lay 82116
Value w2875(const Call& c) { Globals& G = *now_; (void)c;     Value K_24852 = c[0]; Value key7_24853 = c[1]; Value w_24854 = c[2]; Value lo_24855 = c[3]; Value hi_24856 = c[4]; Value x_24857 = c[5]; Value y_24858 = c[6]; Value m3_24859 = c[7]; Value paint4_24860 = c[8]; Value t48699 = c[9]; if (t48699.undef()) t48699 = get(get(K_24852, NM(190), SITE(30752)), NM(179), SITE(30753)); Value n3_24861 = t48699; Value t48700 = c[10]; if (t48700.undef()) t48700 = Value(object()); const Value t48701 = t48700; needObject(t48701); Value t48702 = get(t48701, NM(730), SITE(30754)); if (t48702.undef()) t48702 = Value(false); Value down5_24862 = t48702; Value t48703 = get(t48701, NM(100), SITE(30755)); if (t48703.undef()) t48703 = Value(1.0); Value a2_24863 = t48703; Value t48704 = get(t48701, NM(953), SITE(30756)); if (t48704.undef()) t48704 = Value(false); Value flip4_24864 = t48704; 
if (truthy(get(K_24852, NM(1557), SITE(30757)))) {
{
(void)({ const Value t48705 = K_24852; ({ const Value t48706[] = {TX(1965), made(SHAPE(442), {key7_24853, w_24854, lo_24855, hi_24856, x_24857, Value((1.0 / num(m3_24859))), Value((-num(y_24858))), paint4_24860, down5_24862, a2_24863, flip4_24864})}; invoke(t48705, NM(1557), SITE(30758), t48706, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t48708 = ({ Value t48707 = x_24857; add(t48707, Value(((num(w_24854) * num(m3_24859)) / 2.0))); }); less(t48708, Value((num(get(get(K_24852, NM(204), SITE(30759)), NM(0), SITE(30760))) - 2.0)), 0); }) || ({ double t48710 = ({ Value t48709 = x_24857; (num(t48709) - ((num(w_24854) * num(m3_24859)) / 2.0)); }); less(Value(t48710), add(get(K_24852, NM(264), SITE(30761)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t48711 = K_24852; needObject(t48711); Value c2_24865 = get(t48711, NM(99), SITE(30762)); Value S37_24866 = f2873(key7_24853, w_24854, lo_24855, hi_24856, m3_24859, paint4_24860); Value o_24867 = get(c2_24865, NM(151), SITE(30763));
if (!truthy(S37_24866)) {
{
(void)({ const Value t48712 = c2_24865; invoke(t48712, NM(54), SITE(30764), nullptr, uint32_t(0)); });
(void)({ const Value t48713 = c2_24865; ({ const Value t48714[] = {x_24857, y_24858}; invoke(t48713, NM(153), SITE(30765), t48714, uint32_t(2)); }); });
(void)({ const Value t48715 = c2_24865; ({ const Value t48716[] = {(truthy(flip4_24864) ? Value((-num(m3_24859))) : m3_24859), (truthy(down5_24862) ? m3_24859 : Value((-num(m3_24859))))}; invoke(t48715, NM(128), SITE(30766), t48716, uint32_t(2)); }); });
(void)({ const double t48717 = (num(o_24867) * num(a2_24863)); set(c2_24865, NM(151), Value(t48717), SITE(30767)); t48717; });
(void)({ const Value t48718[] = {({ const Value t48719[] = {c2_24865, Value((less(n3_24861, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_24859)))}; construct(G.Brush_2367, t48719, uint32_t(3)); })}; call(paint4_24860, undefined, t48718, uint32_t(1)); });
(void)({ const Value t48720 = c2_24865; invoke(t48720, NM(61), SITE(30768), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t48721 = down5_24862; truthy(t48721) ? t48721 : flip4_24864; }))) {
{
(void)({ const Value t48722 = c2_24865; invoke(t48722, NM(54), SITE(30769), nullptr, uint32_t(0)); });
(void)({ const Value t48723 = c2_24865; ({ const Value t48724[] = {x_24857, y_24858}; invoke(t48723, NM(153), SITE(30770), t48724, uint32_t(2)); }); });
(void)({ const Value t48725 = c2_24865; ({ const Value t48726[] = {Value((truthy(flip4_24864) ? (-1.0) : 1.0)), Value((truthy(down5_24862) ? (-1.0) : 1.0))}; invoke(t48725, NM(128), SITE(30771), t48726, uint32_t(2)); }); });
(void)(x_24857 = (y_24858 = Value(0.0)));
}
}
double X_24868 = ({ Value t48727 = x_24857; (num(t48727) - ((num(get(S37_24866, NM(32), SITE(30772))) / 2.0) * num(m3_24859))); }); double Y_24869 = ({ Value t48728 = y_24858; (num(t48728) - (num(get(S37_24866, NM(603), SITE(30773))) * num(m3_24859))); }); double W6_24870 = (num(get(S37_24866, NM(32), SITE(30774))) * num(m3_24859)); double H5_24871 = (num(get(S37_24866, NM(155), SITE(30775))) * num(m3_24859));
(void)({ const double t48729 = (num(o_24867) * num(a2_24863)); set(c2_24865, NM(151), Value(t48729), SITE(30776)); t48729; });
if ((less(n3_24861, Value(0.995), 0) || less(a2_24863, Value(1.0), 0))) {
(void)({ const Value t48730 = c2_24865; ({ const Value t48731[] = {get(S37_24866, NM(223), SITE(30777)), Value(X_24868), Value(Y_24869), Value(W6_24870), Value(H5_24871)}; invoke(t48730, NM(152), SITE(30778), t48731, uint32_t(5)); }); });
}
if (less(n3_24861, Value(0.005), 1)) {
{
(void)({ const double t48732 = ((num(o_24867) * num(a2_24863)) * num(n3_24861)); set(c2_24865, NM(151), Value(t48732), SITE(30779)); t48732; });
(void)({ const Value t48733 = c2_24865; ({ const Value t48734[] = {get(S37_24866, NM(292), SITE(30780)), Value(X_24868), Value(Y_24869), Value(W6_24870), Value(H5_24871)}; invoke(t48733, NM(152), SITE(30781), t48734, uint32_t(5)); }); });
}
}
(void)({ const Value t48735 = o_24867; set(c2_24865, NM(151), t48735, SITE(30782)); t48735; });
if (truthy(({ const Value t48736 = down5_24862; truthy(t48736) ? t48736 : flip4_24864; }))) {
(void)({ const Value t48737 = c2_24865; invoke(t48737, NM(61), SITE(30783), nullptr, uint32_t(0)); });
}
return undefined;
}
// sparks 84041
Value f2990(Value K_25500, Value P14_25501, double x_25502, double y_25503, Value m3_25504, Value k_25505, double n3_25506) { if (missing(n3_25506)) n3_25506 = 16.0; 
const Value t50173 = K_25500; needObject(t50173); Value c2_25507 = get(t50173, NM(99), SITE(31700)); Value time_25508 = get(t50173, NM(94), SITE(31701));
(void)({ const double t50174 = Jmax(1.0, (0.05 * num(m3_25504))); set(c2_25507, NM(135), Value(t50174), SITE(31702)); t50174; });
{ double i_25509 = 0.0;
for (; (i_25509 < n3_25506); (i_25509 = (i_25509 + 1.0))) {
{
const Value t50176 = listOf(f46(time_25508, Value(0.55), Value(i_25509), k_25505)); Value u_25510 = element(t50176, 0.0); Value r_25511 = element(t50176, 1.0); double T4_25512 = (num(u_25510) * 2.2); double v_25513 = (1.4 + (2.6 * num(({ const Value t50177[] = {Value(1.0)}; call(r_25511, undefined, t50177, uint32_t(1)); })))); double a2_25514 = (0.3 + (1.5 * num(({ const Value t50178[] = {Value(2.0)}; call(r_25511, undefined, t50178, uint32_t(1)); })))); double X_25515 = (x_25502 - ((std::cos(a2_25514) * v_25513) * T4_25512)); double Y_25516 = ((y_25503 + ((std::sin(a2_25514) * v_25513) * T4_25512)) - ((0.81 * T4_25512) * T4_25512));
if ((Y_25516 < 0.05)) {
continue;
}
(void)({ const Value t50183 = ({ const Value t50179 = K_25500; ({ const Value t50180[] = {({ const Value t50181 = K_25500; ({ const Value t50182[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_25510}; invoke(t50181, NM(189), SITE(31703), t50182, uint32_t(3)); }); }), Value((1.0 - (num(u_25510) * 0.8)))}; invoke(t50179, NM(188), SITE(31704), t50180, uint32_t(2)); }); }); set(c2_25507, NM(49), t50183, SITE(31705)); t50183; });
(void)({ const Value t50184 = c2_25507; ({ const Value t50185[] = {({ const Value t50186 = P14_25501; ({ const Value t50187[] = {Value(X_25515)}; invoke(t50186, NM(76), SITE(31706), t50187, uint32_t(1)); }); }), ({ const Value t50188 = P14_25501; ({ const Value t50189[] = {Value(Y_25516)}; invoke(t50188, NM(198), SITE(31707), t50189, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_25504)))), Value(Jmax(1.3, (0.07 * num(m3_25504))))}; invoke(t50184, NM(235), SITE(31708), t50185, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 84349
Value f3013(double n3_25701, Value Q_25681, double z_25694, Box* i_25697) { Globals& G = *now_; 
return ({ const Value t50714[] = {get(Q_25681, NM(72), SITE(31978)), Value((7120.0 + n3_25701)), Value(z_25694), i_25697->v}; call(G.hash_29, undefined, t50714, uint32_t(4)); });
}
// front5 84772
bool f3050(Value p_26006, Value K_25977, double Zc_25988, Value G14_25987) { 
return (({ double t51598 = ({ double t51595 = ({ Value t51593 = element(p_26006, 3.0); (num(t51593) * ({ Value t51592 = get(K_25977, NM(81), SITE(32544)); (num(t51592) - num(element(p_26006, 0.0))); })); }); (t51595 + ({ Value t51594 = element(p_26006, 4.0); (num(t51594) * (Zc_25988 - num(element(p_26006, 1.0)))); })); }); (t51598 + ({ Value t51597 = element(p_26006, 5.0); (num(t51597) * ({ double t51596 = (num(get(K_25977, NM(575), SITE(32545))) - num(G14_25987)); (t51596 - num(element(p_26006, 2.0))); })); })); }) > 0.0);
}
// rock 87700
Value f3205(Value K_27163, Value x_27164, double y_27165, double R3_27166, Value sd_27167, double a2_27168, Value col_27169, Value ink_27170) { Globals& G = *now_; 
const Value t53944 = K_27163; needObject(t53944); Value c2_27171 = get(t53944, NM(99), SITE(34027)); Value css11_27172 = get(t53944, NM(188), SITE(34028)); Value mixc12_27173 = get(t53944, NM(189), SITE(34029)); Value L2_27174 = get(t53944, NM(190), SITE(34030)); Value l_27175 = ({ const Value t53945[] = {sd_27167, Value(9.0), Value(1.0)}; call(G.pts_2595, undefined, t53945, uint32_t(3)); }); double C3_27176 = std::cos(a2_27168); double S37_27177 = std::sin(a2_27168); Value q2_27178 = ({ const Value t53946 = l_27175; ({ const Value t53947[] = {Value(function(w3206, "", 1, {x_27164, Value(C3_27176), Value(S37_27177), Value(R3_27166), Value(y_27165)}, 2))}; invoke(t53946, NM(41), SITE(34031), t53947, uint32_t(1)); }); });
(void)({ const Value t53948 = c2_27171; invoke(t53948, NM(132), SITE(34032), nullptr, uint32_t(0)); });
(void)({ const Value t53949 = q2_27178; ({ const Value t53950[] = {Value(function(w3207, "", 2, {c2_27171}, 2))}; invoke(t53949, NM(12), SITE(34033), t53950, uint32_t(1)); }); });
(void)({ const Value t53951 = c2_27171; invoke(t53951, NM(137), SITE(34034), nullptr, uint32_t(0)); });
(void)({ const Value t53953 = ({ const Value t53952[] = {col_27169}; call(css11_27172, undefined, t53952, uint32_t(1)); }); set(c2_27171, NM(49), t53953, SITE(34035)); t53953; });
(void)({ const Value t53954 = c2_27171; invoke(t53954, NM(134), SITE(34036), nullptr, uint32_t(0)); });
if ((R3_27166 > 3.0)) {
{
(void)({ const Value t53955 = c2_27171; invoke(t53955, NM(54), SITE(34037), nullptr, uint32_t(0)); });
(void)({ const Value t53956 = c2_27171; invoke(t53956, NM(254), SITE(34038), nullptr, uint32_t(0)); });
Value s2_27183 = ({ const Value t53957 = get(L2_27174, NM(77), SITE(34039)); truthy(t53957) ? t53957 : Value(0.5); });
(void)({ const Value t53958 = c2_27171; invoke(t53958, NM(132), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t53959 = c2_27171; ({ const Value t53960[] = {Value((num(x_27164) - ((num(s2_27183) * R3_27166) * 0.9))), Value((y_27165 + (R3_27166 * 0.55))), Value((R3_27166 * 1.05)), Value((R3_27166 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53959, NM(133), SITE(34041), t53960, uint32_t(7)); }); });
(void)({ const Value t53963 = ({ const Value t53961[] = {({ const Value t53962[] = {col_27169, G.BLACK18_2565, Value(0.6)}; call(mixc12_27173, undefined, t53962, uint32_t(3)); }), Value(0.62)}; call(css11_27172, undefined, t53961, uint32_t(2)); }); set(c2_27171, NM(49), t53963, SITE(34042)); t53963; });
(void)({ const Value t53964 = c2_27171; invoke(t53964, NM(134), SITE(34043), nullptr, uint32_t(0)); });
if ((R3_27166 > 9.0)) {
{
(void)({ const Value t53967 = ({ const Value t53965[] = {({ const Value t53966[] = {col_27169, G.BLACK18_2565, Value(0.5)}; call(mixc12_27173, undefined, t53966, uint32_t(3)); }), Value(0.6)}; call(css11_27172, undefined, t53965, uint32_t(2)); }); set(c2_27171, NM(131), t53967, SITE(34044)); t53967; });
(void)({ const double t53968 = 0.8; set(c2_27171, NM(135), Value(t53968), SITE(34045)); t53968; });
{ double e_27184 = 0.0;
for (; (e_27184 < 4.0); (e_27184 = (e_27184 + 1.0))) {
{
double u_27185 = ((num(({ const Value t53970[] = {sd_27167, Value(e_27184), Value(5.0)}; call(G.hash_29, undefined, t53970, uint32_t(3)); })) - 0.5) * 1.1); double v_27186 = ((num(({ const Value t53971[] = {sd_27167, Value(e_27184), Value(6.0)}; call(G.hash_29, undefined, t53971, uint32_t(3)); })) - 0.5) * 1.1); double r_27187 = ((0.08 + (0.12 * num(({ const Value t53972[] = {sd_27167, Value(e_27184), Value(7.0)}; call(G.hash_29, undefined, t53972, uint32_t(3)); })))) * R3_27166);
(void)({ const Value t53973 = c2_27171; invoke(t53973, NM(132), SITE(34046), nullptr, uint32_t(0)); });
(void)({ const Value t53974 = c2_27171; ({ const Value t53975[] = {add(x_27164, Value((((u_27185 * C3_27176) - (v_27186 * S37_27177)) * R3_27166))), Value((y_27165 + (((u_27185 * S37_27177) + (v_27186 * C3_27176)) * R3_27166))), Value(r_27187), Value((r_27187 * 0.8)), Value(a2_27168), Value(0.0), Value(G.TAU49_2562)}; invoke(t53974, NM(133), SITE(34047), t53975, uint32_t(7)); }); });
(void)({ const Value t53976 = c2_27171; invoke(t53976, NM(136), SITE(34048), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t53977 = c2_27171; invoke(t53977, NM(61), SITE(34049), nullptr, uint32_t(0)); });
(void)({ const Value t53978 = c2_27171; invoke(t53978, NM(132), SITE(34050), nullptr, uint32_t(0)); });
(void)({ const Value t53979 = q2_27178; ({ const Value t53980[] = {Value(function(w3208, "", 2, {c2_27171}, 2))}; invoke(t53979, NM(12), SITE(34051), t53980, uint32_t(1)); }); });
(void)({ const Value t53981 = c2_27171; invoke(t53981, NM(137), SITE(34052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53982 = ink_27170; set(c2_27171, NM(131), t53982, SITE(34053)); t53982; });
(void)({ const double t53983 = 0.8; set(c2_27171, NM(135), Value(t53983), SITE(34054)); t53983; });
(void)({ const Value t53984 = c2_27171; invoke(t53984, NM(136), SITE(34055), nullptr, uint32_t(0)); });
return undefined;
}
// function 89660
Value w3303(const Call& c) { (void)c;     Value v_27965 = c[0]; 
return Value((num(v_27965) * 0.86));
}
// parking 89913
Value f3336(Value K_28125, Value P14_28126, double a2_28127, double w_28128, double s2_28129, Value X_28130) { Globals& G = *now_; 
Value f3_28131 = ({ const Value t56142[] = {K_28125}; call(G.near6_1913, undefined, t56142, uint32_t(1)); });
(void)({ const Value t56143 = P14_28126; ({ const Value t56144[] = {Value(a2_28127), Value(0.0), Value(w_28128), Value(0.06), ({ const Value t56145[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28131, undefined, t56145, uint32_t(1)); }), Value(false)}; invoke(t56143, NM(204), SITE(35207), t56144, uint32_t(6)); }); });
(void)({ const Value t56146 = P14_28126; ({ const Value t56147[] = {listed({listed({listed({Value(a2_28127), Value(0.0)}), listed({Value(a2_28127), Value(1.6)}), listed({Value((a2_28127 + w_28128)), Value(1.6)}), listed({Value((a2_28127 + w_28128)), Value(0.0)})}), listed({listed({Value(a2_28127), Value(0.8)}), listed({Value((a2_28127 + w_28128)), Value(0.8)})})}), ({ const Value t56148[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_28131, undefined, t56148, uint32_t(1)); }), Value(1.0)}; invoke(t56146, NM(205), SITE(35208), t56147, uint32_t(3)); }); });
double n3_28132 = Jmax(1.0, double(i32((w_28128 / 4.6)) | i32(0.0)));
{ double e_28133 = 0.0;
for (; (e_28133 < n3_28132); (e_28133 = (e_28133 + 1.0))) {
if (less(({ const Value t56150[] = {Value(s2_28129), Value(e_28133), Value(5.0)}; call(G.hash_29, undefined, t56150, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t56151 = K_28125; ({ const Value t56152[] = {made(SHAPE(457), {({ Value t56154 = listed({TX(2109), TX(2110), TX(2112), TX(1816), TX(2113)}); element(t56154, double(i32((num(({ const Value t56153[] = {Value(s2_28129), Value(e_28133)}; call(G.hash_29, undefined, t56153, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_28129 + e_28133)), ({ Value t56155 = add(X_28130, Value(a2_28127)); add(t56155, Value((((e_28133 + 0.5) * w_28128) / n3_28132))); }), Value((less(({ const Value t56156[] = {Value(s2_28129), Value(e_28133), Value(2.0)}; call(G.hash_29, undefined, t56156, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t56158 = get(get(get(get(K_28125, NM(90), SITE(35209)), NM(62), SITE(35210)), NM(555), SITE(35211)), NM(229), SITE(35212)); element(t56158, double(i32((num(({ const Value t56157[] = {Value(s2_28129), Value(e_28133), Value(3.0)}; call(G.hash_29, undefined, t56157, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2692 - 0.3)), Value(function(w3337, "", 1, {K_28125}, 2))}; invoke(t56151, NM(1442), SITE(35213), t56152, uint32_t(3)); }); });
}
} }
(void)({ const Value t56159 = P14_28126; ({ const Value t56160[] = {listed({listed({listed({Value((a2_28127 + 0.6)), Value(0.0)}), listed({Value((a2_28127 + 0.6)), Value(5.4)})})}), ({ const Value t56161[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28131, undefined, t56161, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_28126, NM(191), SITE(35214))))))}; invoke(t56159, NM(205), SITE(35215), t56160, uint32_t(3)); }); });
(void)({ const Value t56162[] = {K_28125, P14_28126, Value((a2_28127 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1424), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t56162, uint32_t(9)); });
(void)({ const Value t56163[] = {K_28125, P14_28126, Value((a2_28127 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2114), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(510), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate2_2645, undefined, t56163, uint32_t(9)); });
(void)f3298(K_28125, P14_28126, Value(((a2_28127 + w_28128) - 1.6)), Value(s2_28129), MISSING);
return undefined;
}
// r 90555
Value f3400(double n3_28590, double s2_28580) { Globals& G = *now_; 
return ({ const Value t57340[] = {Value(s2_28580), Value(n3_28590), Value(63.0)}; call(G.hash_29, undefined, t57340, uint32_t(3)); });
}
// function 91374
Value w3458(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29095 = num(c.fn->held_()[0]); const Value wheel5_29100 = c.fn->held_()[1]; const double h4_29096 = num(c.fn->held_()[2]);  Value e_29101 = c[0]; 
return listed({listed({Value((a2_29095 - (0.5 * std::cos(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0)))))))), Value(((h4_29096 + 0.3) - (0.5 * std::sin(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0))))))))}), listed({Value((a2_29095 + (0.5 * std::cos(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0)))))))), Value(((h4_29096 + 0.3) + (0.5 * std::sin(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0))))))))})});
}
// function 94890
Value w3496(const Call& c) { (void)c;   const Value t_29389 = c.fn->held_()[0]; const Value o_29386 = c.fn->held_()[1]; const Value m3_29387 = c.fn->held_()[2]; const Value e_29388 = c.fn->held_()[3];  Value i_29390 = c[0]; 
return Value(({ double t59610 = ({ double t59608 = ({ double t59605 = Jpow((1.0 - num(t_29389)), 2.0); (t59605 * num(element(o_29386, i_29390))); }); (t59608 + ({ double t59607 = ({ double t59606 = (2.0 * num(t_29389)); (t59606 * (1.0 - num(t_29389))); }); (t59607 * num(element(m3_29387, i_29390))); })); }); (t59610 + ({ double t59609 = (num(t_29389) * num(t_29389)); (t59609 * num(element(e_29388, i_29390))); })); }));
}
// function 98335
Value w3644(const Call& c) { (void)c;     Value a2_30341 = c[0]; Value b_30342 = c[1]; 
return Value((num(a2_30341) - num(b_30342)));
}
// function 98566
Value w3688(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_30541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_30542 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card2_30510 = c.fn->held_()[2]; const double q2_30522 = num(c.fn->held_()[3]); const double k_30516 = num(c.fn->held_()[4]);  Value s2_30573 = c[0]; 
return Value(less(({ const Value t61776[] = {get(s2_30573, NM(297), SITE(38615)), get(s2_30573, NM(597), SITE(38616)), f3686(x02_30541->v, card2_30510, q2_30522, k_30516), f3686(x12_30542->v, card2_30510, q2_30522, k_30516)}; call(G.cross2_2987, undefined, t61776, uint32_t(4)); }), Value(0.0), 1));
}
// tone 101978
Value w3862(const Call& c) { (void)c;     Value q2_31671 = c[0]; 
return q2_31671;
}
// function 102340
Value w3931(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31755 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value a2_32050 = c[0]; 
return Value(less(({ const Value t64303[] = {get(E2_31755, NM(418), SITE(40111)), Value((num(get(a2_32050, NM(0), SITE(40112))) / num(len_31766)))}; call(G.line4_3155, undefined, t64303, uint32_t(2)); }), Value(0.8), 0));
}
// f3 102353
Value w3939(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32079 = c[0]; 
return ({ Value t64375 = element(p_32079, 0.0); f3916(t64375, element(p_32079, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// doors2 104894
Value f4059(Value P14_32641, double x_32642, double y02_32643, double y12_32644, Value o_32645) { Globals& G = *now_; if (missing(o_32645)) o_32645 = Value(object()); 
(void)({ const Value t65073 = P14_32641; ({ const Value t65074[] = {({ const Value t65075[] = {Value((-x_32642)), Value(y02_32643), Value(x_32642), Value(y12_32644), Value(1.5)}; call(G.bx_3162, undefined, t65075, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.8)}; invoke(t65073, NM(156), SITE(40452), t65074, uint32_t(4)); }); });
(void)({ const Value t65076 = P14_32641; ({ const Value t65077[] = {glue({TX(2313), Value(y02_32643), TX(2316), Value(y12_32644)}), Value(1.6), TX(1408), Value(0.85)}; invoke(t65076, NM(156), SITE(40453), t65077, uint32_t(4)); }); });
Value n3_32646 = ({ const Value t65078 = get(o_32645, NM(1721), SITE(40454)); !t65078.none() ? t65078 : Value(4.0); });
{ double i_32647 = 0.0;
for (; less(Value(i_32647), n3_32646, 0); (i_32647 = (i_32647 + 1.0))) {
{
Value y_32648 = ({ const Value t65080[] = {Value((y02_32643 + 14.0)), Value((y12_32644 - 20.0)), Value(({ double t65081 = i_32647; (t65081 / (num(n3_32646) - 1.0)); }))}; call(G.I_3160, undefined, t65080, uint32_t(3)); });
(void)({ const Value t65082 = P14_32641; ({ const Value t65083[] = {({ const Value t65084[] = {Value((x_32642 - 15.0)), y_32648, Value((x_32642 + 2.0)), add(y_32648, Value(5.4)), Value(1.0)}; call(G.bx_3162, undefined, t65084, uint32_t(5)); }), TX(2317)}; invoke(t65082, NM(169), SITE(40455), t65083, uint32_t(2)); }); });
(void)({ const Value t65085 = P14_32641; ({ const Value t65086[] = {glue({TX(2295), Value((x_32642 - 15.0)), TX(25), ({ const Value t65087[] = {y_32648}; call(G.N4_3159, undefined, t65087, uint32_t(1)); }), TX(2296), Value((x_32642 + 1.0)), TX(25), ({ const Value t65088[] = {y_32648}; call(G.N4_3159, undefined, t65088, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.6)}; invoke(t65085, NM(1709), SITE(40456), t65086, uint32_t(4)); }); });
}
} }
for (Walk t65089(({ const Value t65090 = get(o_32645, NM(1722), SITE(40457)); truthy(t65090) ? t65090 : listed({Value(26.0), Value(66.0)}); })); t65089.next();) { Value r_32649 = t65089.now();
{
double X_32650 = ((x_32642 * num(r_32649)) / 100.0);
(void)({ const Value t65091 = P14_32641; ({ const Value t65092[] = {glue({TX(2295), ({ const Value t65093[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65093, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65094[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65094, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(2.6), TX(2317), Value(1.0)}; invoke(t65091, NM(1709), SITE(40458), t65092, uint32_t(4)); }); });
(void)({ const Value t65095 = P14_32641; ({ const Value t65096[] = {glue({TX(2295), ({ const Value t65097[] = {Value((X_32650 - 0.7))}; call(G.N4_3159, undefined, t65097, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65098[] = {Value((X_32650 - 0.7))}; call(G.N4_3159, undefined, t65098, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t65095, NM(1709), SITE(40459), t65096, uint32_t(4)); }); });
(void)({ const Value t65099 = P14_32641; ({ const Value t65100[] = {glue({TX(2295), ({ const Value t65101[] = {Value((X_32650 + 1.4))}; call(G.N4_3159, undefined, t65101, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65102[] = {Value((X_32650 + 1.4))}; call(G.N4_3159, undefined, t65102, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(0.5), TX(1408), Value(0.5)}; invoke(t65099, NM(1709), SITE(40460), t65100, uint32_t(4)); }); });
for (Walk t65103(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t65103.next();) { Value t_32652 = t65103.now();
(void)({ const Value t65104 = P14_32641; ({ const Value t65105[] = {({ const Value t65106[] = {Value((X_32650 - 3.6)), Value((num(({ const Value t65107[] = {Value(y02_32643), Value(y12_32644), t_32652}; call(G.I_3160, undefined, t65107, uint32_t(3)); })) - 2.6)), Value((X_32650 + 3.6)), add(({ const Value t65108[] = {Value(y02_32643), Value(y12_32644), t_32652}; call(G.I_3160, undefined, t65108, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3162, undefined, t65106, uint32_t(5)); }), TX(2317)}; invoke(t65104, NM(169), SITE(40461), t65105, uint32_t(2)); }); });
}
Value h4_32651 = add(Value(y02_32643), ({ const Value t65109 = get(o_32645, NM(611), SITE(40462)); !t65109.none() ? t65109 : Value(34.0); }));
(void)({ const Value t65110 = P14_32641; ({ const Value t65111[] = {glue({TX(2295), ({ const Value t65112[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65112, uint32_t(1)); }), TX(25), h4_32651, TX(2296), ({ const Value t65113[] = {Value((X_32650 - (x_32642 * 0.24)))}; call(G.N4_3159, undefined, t65113, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 2.0))}), Value(3.0), TX(2317), Value(1.0)}; invoke(t65110, NM(1709), SITE(40463), t65111, uint32_t(4)); }); });
(void)({ const Value t65114 = P14_32641; ({ const Value t65115[] = {glue({TX(2295), ({ const Value t65116[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65116, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 1.4)), TX(2296), ({ const Value t65117[] = {Value((X_32650 - (x_32642 * 0.24)))}; call(G.N4_3159, undefined, t65117, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 3.4))}), Value(0.7), TX(1408), Value(0.5)}; invoke(t65114, NM(1709), SITE(40464), t65115, uint32_t(4)); }); });
}
}
return undefined;
}
// PARTS 107701
Value f4091(Value k_32835, Value rear2_32836, Value land_32837) { Globals& G = *now_; 
if (equal(k_32835, TX(2359))) {
return listed({TX(2360), (truthy(element(G.KINDS7_3188, rear2_32836)) ? rear2_32836 : TX(235))});
}
if (equal(k_32835, TX(1654))) {
return listed({TX(1653), TX(1655)});
}
if (equal(k_32835, TX(2361))) {
return listed({TX(2362), TX(2363)});
}
if (equal(k_32835, TX(300))) {
return listed({(truthy(({ const Value t65736 = Value(toStr(({ const Value t65735 = rear2_32836; truthy(t65735) ? t65735 : TX(26); }))); ({ const Value t65737[] = {TX(1913)}; invoke(t65736, NM(325), SITE(40707), t65737, uint32_t(1)); }); })) ? TX(1913) : TX(1915)), (truthy(({ const Value t65739 = Value(toStr(({ const Value t65738 = rear2_32836; truthy(t65738) ? t65738 : TX(26); }))); ({ const Value t65740[] = {TX(2365)}; invoke(t65739, NM(1028), SITE(40708), t65740, uint32_t(1)); }); })) ? TX(2364) : TX(300))});
}
if ((equal(k_32835, TX(2053)) && equal(land_32837, TX(40)))) {
return listed({TX(2366), null});
}
return listed({k_32835, ({ const Value t65741 = element(G.TOWS_3286, k_32835); truthy(t65741) ? t65741 : null; })});
}
// function 121437
Value w4114(const Call& c) { (void)c;   const double cr_32964 = num(c.fn->held_()[0]); Box* Y_32968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_32965 = num(c.fn->held_()[2]);  Value q2_32974 = c[0]; Value i_32975 = c[1]; 
return Value(({ double t65926 = (num(q2_32974) * cr_32964); (t65926 + (num(element(Y_32968->v, i_32975)) * sr_32965)); }));
}
// P14 125853
Value w4129(const Call& c) { (void)c;   const Value B8_33057 = c.fn->held_()[0]; const double turn4_33061 = num(c.fn->held_()[1]); const Value cx_33060 = c.fn->held_()[2]; const Value f3_33058 = c.fn->held_()[3]; const Value box10_33055 = c.fn->held_()[4]; const Value hy2_33059 = c.fn->held_()[5];  Value X_33070 = c[0]; Value h4_33071 = c[1]; Value z_33072 = c[2]; 
double Z5_33073 = Jmax(0.12, num(z_33072)); Value a2_33074 = add(X_33070, Value(((num(z_33072) - (num(get(B8_33057, NM(6), SITE(41040))) * 0.55)) * turn4_33061)));
return listed({add(cx_33060, Value(((num(a2_33074) / Z5_33073) * num(f3_33058)))), ({ Value t66212 = add(get(box10_33055, NM(33), SITE(41041)), hy2_33059); add(t66212, Value((((num(get(B8_33057, NM(603), SITE(41042))) - num(h4_33071)) / Z5_33073) * num(f3_33058)))); })});
}
// strip4 125861
Value f4135(Value r_33084, Value w_33085, double a0_33086, double a1_33087, Value fill_33088, double side7_33089, double inner2_33090, Value x_33054, Value P14_33062, Value B8_33057) { if (missing(side7_33089)) side7_33089 = 1.0; if (missing(inner2_33090)) inner2_33090 = 0.0; 
(void)({ const Value t66222 = x_33054; invoke(t66222, NM(132), SITE(41048), nullptr, uint32_t(0)); });
{ double a2_33091 = a0_33086;
for (; (a2_33091 <= (a1_33087 + 0.1)); (void)(a2_33091 = (a2_33091 + 4.0))) {
{
const Value t66224 = listOf(f4134(r_33084, a2_33091, B8_33057)); Value h4_33092 = element(t66224, 0.0); Value z_33093 = element(t66224, 1.0);
(void)({ const Value t66225 = x_33054; ({ Arr* t66226 = array(1); spread(t66226, ({ const Value t66227[] = {Value((side7_33089 * num(w_33085))), h4_33092, z_33093}; call(P14_33062, undefined, t66227, uint32_t(3)); })); const Value t66226r = invoke(t66225, NM(138), SITE(41049), t66226->a, uint32_t(t66226->n)); keep(t66226); t66226r; }); });
}
} }
{ double a2_33094 = a1_33087;
for (; (a2_33094 >= (a0_33086 - 0.1)); (void)(a2_33094 = (a2_33094 - 4.0))) {
{
const Value t66229 = listOf(f4134(r_33084, a2_33094, B8_33057)); Value h4_33095 = element(t66229, 0.0); Value z_33096 = element(t66229, 1.0);
(void)({ const Value t66230 = x_33054; ({ Arr* t66231 = array(1); spread(t66231, ({ const Value t66232[] = {Value(((side7_33089 * inner2_33090) - num((truthy(inner2_33090) ? Value(0.0) : w_33085)))), h4_33095, z_33096}; call(P14_33062, undefined, t66232, uint32_t(3)); })); const Value t66231r = invoke(t66230, NM(138), SITE(41050), t66231->a, uint32_t(t66231->n)); keep(t66231); t66231r; }); });
}
} }
(void)({ const Value t66233 = x_33054; invoke(t66233, NM(137), SITE(41051), nullptr, uint32_t(0)); });
(void)({ const Value t66234 = fill_33088; set(x_33054, NM(49), t66234, SITE(41052)); t66234; });
(void)({ const Value t66235 = x_33054; invoke(t66235, NM(134), SITE(41053), nullptr, uint32_t(0)); });
return undefined;
}
// soft9 125912
Value f4138(Value l_33127, Value x_33054) { 
{ double n3_33128 = 1.0;
for (; ({ double t66241 = n3_33128; less(Value(t66241), lengthOf(l_33127, SITE(41055)), 0); }); (n3_33128 = (n3_33128 + 1.0))) {
(void)({ const Value t66242 = x_33054; ({ Arr* t66243 = array(3); spread(t66243, element(l_33127, (n3_33128 - 1.0))); t66243->push(Value((num(({ Value t66244 = element(element(l_33127, (n3_33128 - 1.0)), 0.0); add(t66244, element(element(l_33127, n3_33128), 0.0)); })) / 2.0))); t66243->push(Value((num(({ Value t66245 = element(element(l_33127, (n3_33128 - 1.0)), 1.0); add(t66245, element(element(l_33127, n3_33128), 1.0)); })) / 2.0))); const Value t66243r = invoke(t66242, NM(322), SITE(41056), t66243->a, uint32_t(t66243->n)); keep(t66243); t66243r; }); });
} }
(void)({ const Value t66246 = x_33054; ({ Arr* t66247 = array(1); spread(t66247, element(l_33127, (num(lengthOf(l_33127, SITE(41057))) - 1.0))); const Value t66247r = invoke(t66246, NM(138), SITE(41058), t66247->a, uint32_t(t66247->n)); keep(t66247); t66247r; }); });
return undefined;
}
// function 141563
Value w4502(const Call& c) { (void)c;     Value x_34710 = c[0]; 
return get(x_34710, NM(154), SITE(44434));
}
// recordRun 141850
Value f4519(Value s2_34804, Value e_34805, Value car3_34806, Value me_34807, Value dead2_34808) { Globals& G = *now_; 
({ const Value t70801 = e_34805; const Value t70803 = get(t70801, NM(1423), SITE(44916)); const double t70804 = (num(t70803) - 1.0); set(t70801, NM(1423), Value(t70804), SITE(44917)); t70804; });
if (truthy(dead2_34808)) {
{
(void)({ const Value t70805 = get(e_34805, NM(1904), SITE(44918)); ({ const Value t70806[] = {dead2_34808}; invoke(t70805, NM(5), SITE(44919), t70806, uint32_t(1)); }); });
(void)({ const bool t70807 = true; set(e_34805, NM(1820), Value(t70807), SITE(44920)); t70807; });
}
}
bool good_34809 = (!looseEqual(get(me_34807, NM(1919), SITE(44921)), null) && less(get(me_34807, NM(1438), SITE(44922)), Value(0.0), 3));
if (!truthy(get(e_34805, NM(431), SITE(44923)))) {
{
if ((good_34809 && ({ Value t70808 = get(me_34807, NM(1919), SITE(44924)); less(t70808, get(e_34805, NM(723), SITE(44925)), 0); }))) {
{
(void)({ const Value t70809 = get(me_34807, NM(1919), SITE(44926)); set(e_34805, NM(431), t70809, SITE(44927)); t70809; });
(void)({ const Value t70813 = glue({({ const Value t70810[] = {get(me_34807, NM(1919), SITE(44928)), Value(3.0)}; call(G.sec4_4134, undefined, t70810, uint32_t(2)); }), TX(3156), ({ const Value t70811[] = {get(e_34805, NM(723), SITE(44929)), Value(3.0)}; call(G.sec4_4134, undefined, t70811, uint32_t(2)); }), TX(3157), ({ const Value t70812[] = {Value((num(get(me_34807, NM(1919), SITE(44930))) * 1.01)), Value(3.0)}; call(G.sec4_4134, undefined, t70812, uint32_t(2)); }), TX(3158)}); set(e_34805, NM(1994), t70813, SITE(44931)); t70813; });
}
} else {
(void)({ const Value t70816 = (looseEqual(get(me_34807, NM(1919), SITE(44934)), null) ? TX(3082) : glue({({ const Value t70814[] = {get(me_34807, NM(1919), SITE(44932)), Value(3.0)}; call(G.sec4_4134, undefined, t70814, uint32_t(2)); }), TX(3156), ({ const Value t70815[] = {get(e_34805, NM(723), SITE(44933)), Value(3.0)}; call(G.sec4_4134, undefined, t70815, uint32_t(2)); }), TX(2621)})); set(e_34805, NM(1994), t70816, SITE(44935)); t70816; });
}
(void)({ const Value t70817 = ((less(get(e_34805, NM(1423), SITE(44936)), Value(0.0), 1) && !truthy(dead2_34808)) ? TX(3061) : TX(3085)); set(e_34805, NM(1681), t70817, SITE(44937)); t70817; });
if (truthy(({ const Value t70819 = get(e_34805, NM(431), SITE(44938)); !truthy(t70819) ? t70819 : ({ const bool t70818 = less(get(e_34805, NM(1423), SITE(44939)), Value(0.0), 2); t70818 ? Value(t70818) : dead2_34808; }); }))) {
{
(void)({ const Value t70820 = get(e_34805, NM(1904), SITE(44940)); ({ const Value t70821[] = {TX(3159)}; invoke(t70820, NM(5), SITE(44941), t70821, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_34809 && ({ Value t70822 = get(me_34807, NM(1919), SITE(44942)); less(t70822, Value((num(get(e_34805, NM(431), SITE(44943))) * 1.01)), 2); }))) {
{
double et_34810 = ({ Value t70823 = get(e_34805, NM(431), SITE(44944)); Jmin(num(t70823), num(get(me_34807, NM(1919), SITE(44945)))); });
(void)({ Value t70826 = get(s2_34804, NM(980), SITE(44947)); Value t70827 = glue({get(car3_34806, NM(78), SITE(44948)), TX(2621), get(e_34805, NM(1300), SITE(44949))}); ({ const Value t70825 = made(SHAPE(725), {({ const Value t70824[] = {Value(et_34810)}; call(G.r3_4130, undefined, t70824, uint32_t(1)); }), get(s2_34804, NM(368), SITE(44946))}); put(t70826, t70827, t70825); t70825; }); });
(void)({ const bool t70828 = true; set(e_34805, NM(1989), Value(t70828), SITE(44950)); t70828; });
(void)({ const Value t70829 = TX(3086); set(e_34805, NM(1681), t70829, SITE(44951)); t70829; });
(void)({ const Value t70832 = glue({({ const Value t70830[] = {get(me_34807, NM(1919), SITE(44952)), Value(3.0)}; call(G.sec4_4134, undefined, t70830, uint32_t(2)); }), TX(3160), ({ const Value t70831[] = {Value(et_34810), Value(3.0)}; call(G.sec4_4134, undefined, t70831, uint32_t(2)); }), TX(2621)}); set(e_34805, NM(1994), t70832, SITE(44953)); t70832; });
}
} else {
{
(void)({ const Value t70833 = TX(3085); set(e_34805, NM(1681), t70833, SITE(44954)); t70833; });
(void)({ const Value t70835 = (looseEqual(get(me_34807, NM(1919), SITE(44956)), null) ? TX(3161) : glue({({ const Value t70834[] = {get(me_34807, NM(1919), SITE(44955)), Value(3.0)}; call(G.sec4_4134, undefined, t70834, uint32_t(2)); }), TX(3162)})); set(e_34805, NM(1994), t70835, SITE(44957)); t70835; });
}
}
return undefined;
}
// function 142287
Value w4592(const Call& c) { Globals& G = *now_; (void)c;     Value i_34991 = c[0]; 
return element(get(element(G.T3_4148, i_34991), NM(1774), SITE(45754)), 2.0);
}
// function 144186
Value w4727(const Call& c) { (void)c;   const Value x_35522 = c.fn->held_()[0]; const Value y_35520 = c.fn->held_()[1]; const bool old2_35519 = truthy(c.fn->held_()[2]); const Value i1_35505 = c.fn->held_()[3]; const Value i2_35506 = c.fn->held_()[4];  Value p_35526 = c[0]; 
(void)({ const Value t72776 = p_35526; ({ const Value t72777[] = {x_35522, Value(0.0), Value(function(w4728, "", 1, {y_35520}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72776, NM(404), SITE(46463), t72777, uint32_t(6)); }); });
(void)({ const Value t72778 = p_35526; ({ const Value t72779[] = {x_35522, y_35520, Value(function(w4729, "", 1, {Value(old2_35519), i1_35505, i2_35506}, 2))}; invoke(t72778, NM(404), SITE(46464), t72779, uint32_t(3)); }); });
return undefined;
}
// function 145609
Value w4852(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35956 = c[0]; 
return ({ const Value t74053[] = {p3_35956, Value(0.16), ({ const Value t74054[] = {TX(3754)}; call(dim6_35845, undefined, t74054, uint32_t(1)); })}; call(G.spanner_3742, undefined, t74053, uint32_t(3)); });
}
// function 146135
Value w4865(const Call& c) { (void)c;   const Value w_35999 = c.fn->held_()[0]; const Value k_35996 = c.fn->held_()[1]; const Value X_35997 = c.fn->held_()[2]; const Value P14_35993 = c.fn->held_()[3];  Value p2_36034 = c[0]; 
double L2_36035 = (num(w_35999) / num(k_35996));
(void)({ const Value t74336 = p2_36034; ({ const Value t74337[] = {Value(0.0), Value(0.0), Value(L2_36035), Value(0.13), TX(3529)}; invoke(t74336, NM(97), SITE(47273), t74337, uint32_t(5)); }); });
(void)({ const Value t74338 = p2_36034; ({ const Value t74339[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L2_36035), Value(0.015)})}), TX(3942), Value(0.01)}; invoke(t74338, NM(156), SITE(47274), t74339, uint32_t(3)); }); });
{ double a2_36036 = (Jmod((num(({ const Value t74341[] = {get(P14_35993, NM(99), SITE(47275))}; call(X_35997, undefined, t74341, uint32_t(1)); })) / num(k_35996)), 1.2) - 1.2);
for (; (a2_36036 < L2_36035); (void)(a2_36036 = (a2_36036 + 1.2))) {
(void)({ const Value t74342 = p2_36034; ({ const Value t74343[] = {Value(a2_36036), Value((-0.02)), Value(0.07), Value(0.15), TX(3943)}; invoke(t74342, NM(97), SITE(47276), t74343, uint32_t(5)); }); });
} }
return undefined;
}
// function 146297
Value w4898(const Call& c) { (void)c;     Value p3_36086 = c[0]; 
(void)({ const Value t74517 = p3_36086; ({ const Value t74518[] = {TX(3991), TX(3754)}; invoke(t74517, NM(755), SITE(47363), t74518, uint32_t(2)); }); });
(void)({ const Value t74519 = p3_36086; ({ const Value t74520[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(3992), Value(1.0), Value(0.02)}; invoke(t74519, NM(97), SITE(47364), t74520, uint32_t(7)); }); });
return undefined;
}
// function 146619
Value w4926(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p3_36151 = c[0]; 
(void)({ const Value t74704 = p3_36151; ({ const Value t74705[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(790), {Value(1.0)})}; invoke(t74704, NM(898), SITE(47479), t74705, uint32_t(5)); }); });
(void)({ const Value t74706 = p3_36151; ({ const Value t74707[] = {Value(0.0), Value(0.07), Value(function(w4927, "", 1, {t_36130}, 2)), Value(0.0), Value(0.7)}; invoke(t74706, NM(404), SITE(47480), t74707, uint32_t(5)); }); });
return undefined;
}
// view 147407
Value w4967(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36268 = c.fn->held_()[0];  Value t_36271 = c[0]; 
return (less(t_36271, Value(7.2), 0) ? listed({Value((num(X_36268) - 0.1)), Value(1.0), ({ const Value t75078[] = {Value(1.5), Value(1.75), ({ const Value t75079[] = {t_36271, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t75079, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75078, uint32_t(3)); })}) : (less(t_36271, Value(12.2), 0) ? listed({({ const Value t75080[] = {add(X_36268, Value(0.16)), add(X_36268, Value(0.34)), ({ const Value t75081[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75081, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75080, uint32_t(3)); }), ({ const Value t75082[] = {Value(1.02), Value(0.66), ({ const Value t75083[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75083, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75082, uint32_t(3)); }), ({ const Value t75084[] = {Value(5.4), Value(5.8), ({ const Value t75085[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75085, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75084, uint32_t(3)); })}) : listed({X_36268, Value(1.0), Value(1.7)})));
}
// fx 147756
Value w5068(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36562 = c.fn->held_()[0]; const double hit2_36556 = num(c.fn->held_()[1]); const Value X_36555 = c.fn->held_()[2];  Value x__36579 = c[0]; Value V3_36580 = c[1]; 
if (less(t_36562, Value((hit2_36556 + 1.4)), 0)) {
{ double n3_36581 = 0.0;
for (; (n3_36581 < 12.0); (n3_36581 = (n3_36581 + 1.0))) {
{
double q2_36582 = ((n3_36581 / 12.0) * hit2_36556); double u_36583 = ((num(t_36562) - q2_36582) / 1.5);
if (((u_36583 > 0.0) && (u_36583 < 1.0))) {
{
(void)({ Value t75578 = ({ const Value t75575 = V3_36580; ({ const Value t75576[] = {Value((num(add(X_36555, Value(f5056(Value(q2_36582), hit2_36556)))) - 0.6))}; invoke(t75575, NM(76), SITE(48011), t75576, uint32_t(1)); }); }); double t75579 = ({ Value t75577 = get(V3_36580, NM(33), SITE(48012)); (num(t75577) - ((0.1 + (u_36583 * 0.8)) * num(get(V3_36580, NM(107), SITE(48013))))); }); double t75580 = ((0.2 + (u_36583 * 0.6)) * num(get(V3_36580, NM(107), SITE(48014)))); Value t75581 = listed({Value(150.0), Value(120.0), Value(86.0)}); f52(x__36579, t75578, Value(t75579), t75580, t75581, Value((0.6 * (1.0 - u_36583))), Value(n3_36581)); });
if (truthy(Jmod(n3_36581, 2.0))) {
{
(void)({ const Value t75582 = G.SPUD__4601; set(x__36579, NM(49), t75582, SITE(48015)); t75582; });
(void)({ const Value t75583 = x__36579; invoke(t75583, NM(132), SITE(48016), nullptr, uint32_t(0)); });
(void)({ const Value t75584 = x__36579; ({ const Value t75585[] = {({ const Value t75586 = V3_36580; ({ const Value t75587[] = {({ Value t75588 = add(add(X_36555, Value(f5056(Value(q2_36582), hit2_36556))), Value((0.3 * u_36583))); add(t75588, Value((0.1 * Jmod(n3_36581, 3.0)))); })}; invoke(t75586, NM(76), SITE(48017), t75587, uint32_t(1)); }); }), Value(({ Value t75590 = get(V3_36580, NM(33), SITE(48018)); (num(t75590) - ({ double t75589 = ((((2.2 * u_36583) - ((2.3 * u_36583) * u_36583)) + 0.1) * (0.7 + (Jmod(n3_36581, 4.0) * 0.2))); (t75589 * num(get(V3_36580, NM(107), SITE(48019)))); })); })), Value((0.05 * num(get(V3_36580, NM(107), SITE(48020))))), Value(0.0), G.TAU71_4562}; invoke(t75584, NM(146), SITE(48021), t75585, uint32_t(5)); }); });
(void)({ const Value t75591 = x__36579; invoke(t75591, NM(134), SITE(48022), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// roll4 147797
Value f5081(Value n3_36619, Value a2_36620, Value t_36621, Value X_36616, Value P14_36614) { Globals& G = *now_; 
Value u_36622 = ({ const Value t75648[] = {Value(((num(t_36621) - num(a2_36620)) / 5.6))}; call(G.clamp37_4560, undefined, t75648, uint32_t(1)); });
return listed({({ const Value t75649[] = {add(X_36616, Value(4.6)), Value((num(get(P14_36614, NM(37), SITE(48067))) - 0.8)), u_36622}; call(G.mix24_4559, undefined, t75649, uint32_t(3)); }), u_36622});
}
// function 147817
Value w5087(const Call& c) { (void)c;   const bool second2_36625 = truthy(c.fn->held_()[0]); const Value lx2_36629 = c.fn->held_()[1]; const Value t_36624 = c.fn->held_()[2]; const Value up6_36630 = c.fn->held_()[3]; const double s2_36626 = num(c.fn->held_()[4]); const Value P14_36614 = c.fn->held_()[5]; const Value wheels2_36628 = c.fn->held_()[6];  Value p_36640 = c[0]; 
if (second2_36625) {
(void)({ const Value t75671 = p_36640; ({ const Value t75672[] = {lx2_36629, Value(0.0), Value(function(w5088, "", 1, {t_36624, up6_36630, Value(s2_36626)}, 2))}; invoke(t75671, NM(404), SITE(48084), t75672, uint32_t(3)); }); });
}
(void)({ const Value t75673 = p_36640; ({ const Value t75674[] = {Value((num(get(P14_36614, NM(99), SITE(48085))) - 2.0)), Value(0.1), Value(function(w5089, "", 1, {}, 2))}; invoke(t75673, NM(404), SITE(48086), t75674, uint32_t(3)); }); });
for (Walk t75675(wheels2_36628); t75675.next();) { const Value t75676 = listOf(t75675.now()); Value x_36643 = element(t75676, 0.0); Value n3_36644 = element(t75676, 1.0);
(void)({ const Value t75677 = p_36640; ({ const Value t75678[] = {x_36643, Value(0.28), Value(function(w5090, "", 1, {}, 2)), Value(((-num(x_36643)) / 0.28))}; invoke(t75677, NM(404), SITE(48087), t75678, uint32_t(4)); }); });
}
{ Value a2_36646 = get(P14_36614, NM(37), SITE(48088));
for (; ({ Value t75680 = a2_36646; less(t75680, get(P14_36614, NM(264), SITE(48089)), 0); }); (void)(a2_36646 = add(a2_36646, Value(0.11)))) {
(void)({ const Value t75681 = p_36640; ({ const Value t75682[] = {listed({listed({a2_36646, Value((-0.06))}), listed({({ Value t75683 = a2_36646; add(t75683, Value((0.03 * std::sin((num(a2_36646) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_36646) * 17.0))))))})}), TX(4150), Value(0.014)}; invoke(t75681, NM(156), SITE(48090), t75682, uint32_t(3)); }); });
} }
return undefined;
}
// function 148185
Value w5151(const Call& c) { (void)c;   const double R3_36919 = num(c.fn->held_()[0]);  Value p2_36931 = c[0]; 
return ({ const Value t76263 = p2_36931; ({ const Value t76264[] = {Value(0.0), Value(R3_36919), Value(0.4)}; invoke(t76263, NM(281), SITE(48449), t76264, uint32_t(3)); }); });
}
// function 148217
Value w5163(const Call& c) { (void)c;   const Value c2_36936 = c.fn->held_()[0];  Value p2_36963 = c[0]; 
(void)({ const Value t76309 = p2_36963; ({ const Value t76310[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_36936, NM(877), SITE(48473)), TX(2707)) ? TX(2428) : TX(3547))}; invoke(t76309, NM(571), SITE(48474), t76310, uint32_t(2)); }); });
(void)({ const Value t76311 = p2_36963; ({ const Value t76312[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4223)}; invoke(t76311, NM(97), SITE(48475), t76312, uint32_t(5)); }); });
(void)({ const Value t76313 = p2_36963; ({ const Value t76314[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3565), Value(0.0)}; invoke(t76313, NM(97), SITE(48476), t76314, uint32_t(6)); }); });
(void)({ const Value t76315 = p2_36963; ({ const Value t76316[] = {TX(3546), Value(0.005), Value((-0.115)), Value(0.055), TX(3710)}; invoke(t76315, NM(93), SITE(48477), t76316, uint32_t(5)); }); });
return undefined;
}
// drop 148287
Value f5179(Value c2_37017, Value what_37018) { Globals& G = *now_; 
const Value t76402 = c2_37017; needObject(t76402); Value G14_37019 = get(t76402, NM(398), SITE(48524)); bool lift6_37020 = equal(get(c2_37017, NM(877), SITE(48525)), TX(2707)); double up6_37021 = (lift6_37020 ? 1.62 : 0.0); double F6_37022 = (lift6_37020 ? 0.0 : (-G.DEEP4_4370)); bool engine3_37023 = equal(what_37018, TX(1091)); Value X_37024 = (engine3_37023 ? get(G14_37019, NM(1805), SITE(48526)) : ({ const Value t76403[] = {get(G14_37019, NM(204), SITE(48527)), Value((num(get(G14_37019, NM(99), SITE(48528))) - 1.3)), add(get(G14_37019, NM(99), SITE(48529)), Value(1.3))}; call(G.clamp39_4619, undefined, t76403, uint32_t(3)); })); double y02_37025 = (up6_37021 + (engine3_37023 ? 0.22 : (num(get(G14_37019, NM(503), SITE(48530))) - 0.03))); double y12_37026 = (F6_37022 + (engine3_37023 ? 0.98 : 1.0)); Value mx_37027 = add(X_37024, Value((({ Value t76404 = (engine3_37023 ? X_37024 : get(G14_37019, NM(204), SITE(48531))); less(t76404, get(G14_37019, NM(99), SITE(48532)), 1); }) ? (-0.62) : 0.62))); double dir_37028 = Jsign((num(X_37024) - num(mx_37027))); double k_37029 = (engine3_37023 ? 0.5 : 1.0);
return made(SHAPE(758), {what_37018, listed({X_37024, Value((lift6_37020 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_37018, TX(2548)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_37017, NM(877), SITE(48533)), (equal(what_37018, TX(2548)) ? TX(2548) : (equal(what_37018, TX(1091)) ? (equal(get(c2_37017, NM(877), SITE(48534)), TX(2705)) ? TX(4224) : TX(1091)) : TX(2547)))})}), ({ Arr* t76405 = array(3); t76405->push(listed({Value(0.02), TX(3642)})); t76405->push(listed({Value(0.86), TX(3643), Value(0.0), Value(0.5), Value(1.85)})); spread(t76405, (engine3_37023 ? Value(array()) : listed({listed({Value(3.36), TX(190)}), listed({Value(3.8), TX(190)}), listed({Value(4.22), TX(3642)})}))); Value{t76405}; }), Value(function(w5180, "at", 1, {Value(engine3_37023), Value(y02_37025), Value(y12_37026), what_37018, c2_37017, mx_37027, Value(dir_37028), Value(F6_37022), X_37024, Value(up6_37021), Value(lift6_37020), G14_37019}, 0))});
}
// swapBelow 148468
Value f5223(Value c2_37181, Value i1_37182, Value i2_37183) { Globals& G = *now_; 
const Value t76669 = c2_37181; needObject(t76669); Value G14_37184 = get(t76669, NM(398), SITE(48677)); Value d_37185 = ({ const Value t76670[] = {G14_37184}; call(G.side6_4629, undefined, t76670, uint32_t(1)); }); double up6_37186 = (equal(get(c2_37181, NM(877), SITE(48678)), TX(2707)) ? 1.62 : 0.0); double F6_37187 = (truthy(up6_37186) ? 0.0 : (-G.DEEP4_4370)); Value X_37188 = get(G14_37184, NM(1805), SITE(48679)); double y02_37189 = (up6_37186 + 0.22); double y12_37190 = (F6_37187 + 0.98); double s2_37191 = ({ const double t76671 = Jsign((num(get(G14_37184, NM(99), SITE(48680))) - num(X_37188))); truthy(t76671) ? t76671 : 1.0; }); Value mx_37192 = add(X_37188, Value((s2_37191 * 0.62))); Value far6_37193 = (less(d_37185, Value(0.0), 1) ? get(G14_37184, NM(507), SITE(48681)) : get(G14_37184, NM(509), SITE(48682))); double away3_37194 = 1.05;
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w5224, "view", 1, {X_37188, Value(s2_37191), Value(up6_37186), G14_37184}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37181, NM(877), SITE(48683)), TX(2562)}), listed({Value(8.7), get(c2_37181, NM(877), SITE(48684)), TX(2570)}), listed({Value(11.3), get(c2_37181, NM(877), SITE(48685)), TX(3794)})}), ({ Arr* t76672 = array(8); t76672->push(listed({Value(0.02), TX(3642)})); t76672->push(listed({Value(0.96), TX(3643), Value(0.0), Value(0.5), Value(2.05)})); t76672->push(listed({Value(2.36), TX(3649), Value(0.0), Value(0.5), Value(3.54)})); t76672->push(listed({Value(3.86), TX(3649), Value(0.0), Value(0.5), Value(4.94)})); spread(t76672, ({ const Value t76673[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(190)}; call(G.cue_4404, undefined, t76673, uint32_t(2)); })); spread(t76672, ({ const Value t76674[] = {({ const Value t76675[] = {Value(6.72), Value(7.9)}; call(G.backs2_4400, undefined, t76675, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76674, uint32_t(2)); })); t76672->push(listed({Value(7.95), TX(3643), Value((-2.0)), Value(0.5), Value(8.44)})); t76672->push(listed({Value(11.4), TX(772)})); Value{t76672}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5225, "at", 1, {c2_37181, d_37185, G14_37184, far6_37193, Value(y02_37189), Value(y12_37190), Value(s2_37191), Value(away3_37194), mx_37192, Value(F6_37187), X_37188, Value(up6_37186), i1_37182, i2_37183}, 0))});
}
// function 223
Value w5480(const Call& c) { (void)c;     const Value t79583 = listOf(c[0]); Value k_38094 = element(t79583, 0.0); Value v_38095 = element(t79583, 1.0); 
return add(k_38094, Value(Jround(num(v_38095))));
}
// send 252
Value w5488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last3_38118 = c[0]; 
(void)({ const bool t79637 = false; set(self, NM(2320), Value(t79637), SITE(51621)); t79637; });
Value w_38119 = get(self, NM(1204), SITE(51622));
if (truthy(({ const Value t79641 = ({ const bool t79639 = (!truthy(get(self, NM(171), SITE(51623))) || !truthy(lengthOf(get(self, NM(573), SITE(51624)), SITE(51625)))); t79639 ? Value(t79639) : ({ const Value t79638 = get(self, NM(891), SITE(51626)); !truthy(t79638) ? t79638 : Value(!truthy(last3_38118)); }); }); truthy(t79641) ? t79641 : Value(({ Value t79640 = call(G.now_7, undefined, nullptr, uint32_t(0)); less(t79640, get(self, NM(822), SITE(51627)), 0); })); }))) {
return undefined;
}
Value rows2_38120 = ({ const Value t79642 = get(self, NM(573), SITE(51628)); ({ const Value t79643[] = {Value(0.0)}; invoke(t79642, NM(284), SITE(51629), t79643, uint32_t(1)); }); }); Value text2_38121 = add(({ const Value t79646 = ({ const Value t79644 = rows2_38120; ({ const Value t79645[] = {Value(function(w5489, "", 1, {}, 2))}; invoke(t79644, NM(41), SITE(51630), t79645, uint32_t(1)); }); }); ({ const Value t79647[] = {TX(1718)}; invoke(t79646, NM(42), SITE(51631), t79647, uint32_t(1)); }); }), TX(1718));
if (equal(w_38119, TX(4610))) {
{
{ try {
(void)({ const Value t79649 = get(self, NM(1866), SITE(51632)); ({ const Value t79650[] = {made(SHAPE(978), {G.sid_8, text2_38121})}; invoke(t79649, NM(2300), SITE(51633), t79650, uint32_t(1)); }); });
}
 catch (Thrown& t79648) { (void)t79648; 
} }
return undefined;
}
}
(void)({ const bool t79651 = true; set(self, NM(891), Value(t79651), SITE(51634)); t79651; });
(void)({ const Value t79659 = ({ const Value t79657 = ({ const Value t79655 = ({ const Value t79652[] = {({ const Value t79653 = get(global(NM(1080), SITE(51636)), NM(2295), SITE(51637)); truthy(t79653) ? t79653 : TX(1833); }), made(SHAPE(979), {TX(4633), made(SHAPE(980), {TX(4634), G.sid_8}), text2_38121, ({ const Value t79654 = last3_38118; !truthy(t79654) ? t79654 : Value(less(lengthOf(text2_38121, SITE(51638)), Value(60000.0), 0)); }), TX(4635)})}; call(global(NM(1213), SITE(51635)), undefined, t79652, uint32_t(2)); }); ({ const Value t79656[] = {Value(function(w5490, "", 1, {self}, 2))}; invoke(t79655, NM(1224), SITE(51639), t79656, uint32_t(1)); }); }); ({ const Value t79658[] = {Value(function(w5491, "", 1, {rows2_38120, self}, 2))}; invoke(t79657, NM(2311), SITE(51640), t79658, uint32_t(1)); }); }); ({ const Value t79660[] = {Value(function(w5492, "", 0, {self}, 2))}; invoke(t79659, NM(2350), SITE(51641), t79660, uint32_t(1)); }); });
return undefined;
}
// soften 637
Value w5540(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38261 = c[0]; Value css11_38262 = c[1]; Value poly2_38263 = c[2]; Value l_38264 = c[3]; Value soft9_38265 = c[4]; Value paint4_38266 = c[5]; Value name_38267 = c[6]; 
if (!truthy(({ const Value t79920 = G.POINTED_84; ({ const Value t79921[] = {name_38267}; invoke(t79920, NM(186), SITE(51832), t79921, uint32_t(1)); }); }))) {
{
for (Walk t79922((less(soft9_38265, Value(9.0), 1) ? G.MANY_83 : G.FEW_82)); t79922.next();) { const Value t79923 = listOf(t79922.now()); Value e_38269 = element(t79923, 0.0); Value a2_38270 = element(t79923, 1.0);
{
(void)({ const Value t79924 = c2_38261; invoke(t79924, NM(132), SITE(51833), nullptr, uint32_t(0)); });
{ double i_38271 = 0.0;
for (; ({ double t79926 = i_38271; less(Value(t79926), lengthOf(l_38264, SITE(51834)), 0); }); (void)(i_38271 = (i_38271 + 5.0))) {
(void)({ const Value t79927[] = {c2_38261, element(l_38264, i_38271), element(l_38264, (i_38271 + 1.0)), element(l_38264, (i_38271 + 2.0)), element(l_38264, (i_38271 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t79928 = (num(e_38269) * num(soft9_38265)); (t79928 / ((num(element(l_38264, (i_38271 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_38263, undefined, t79927, uint32_t(6)); });
} }
(void)({ const Value t79930 = ({ const Value t79929[] = {paint4_38266, a2_38270}; call(css11_38262, undefined, t79929, uint32_t(2)); }); set(c2_38261, NM(49), t79930, SITE(51835)); t79930; });
(void)({ const Value t79931 = c2_38261; invoke(t79931, NM(134), SITE(51836), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_38268 = ({ const Value t79932[] = {Value((std::ceil((num(soft9_38265) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp_25, undefined, t79932, uint32_t(3)); });
{ double k_38272 = 0.0;
for (; less(Value(k_38272), n3_38268, 0); (k_38272 = (k_38272 + 1.0))) {
{
double e_38273 = ({ double t79934 = (truthy(double(i32(k_38272) & i32(1.0))) ? 1.0 : (-1.0)); (t79934 * (0.5 - (((k_38272 + 0.5) / 2.0) / num(n3_38268)))); });
(void)({ const Value t79935 = c2_38261; invoke(t79935, NM(132), SITE(51837), nullptr, uint32_t(0)); });
{ double i_38274 = 0.0;
for (; ({ double t79937 = i_38274; less(Value(t79937), lengthOf(l_38264, SITE(51838)), 0); }); (void)(i_38274 = (i_38274 + 5.0))) {
(void)({ const Value t79938[] = {c2_38261, element(l_38264, i_38274), ({ Value t79939 = element(l_38264, (i_38274 + 1.0)); add(t79939, Value(((e_38273 * num(soft9_38265)) * 1.25))); }), element(l_38264, (i_38274 + 2.0)), element(l_38264, (i_38274 + 3.0))}; call(poly2_38263, undefined, t79938, uint32_t(5)); });
} }
(void)({ const Value t79942 = ({ const Value t79940[] = {paint4_38266, ({ const Value t79941[] = {Value((((1.15 - (2.0 * std::fabs(e_38273))) * 3.6) / num(n3_38268))), Value(0.08), Value(0.8)}; call(G.clamp_25, undefined, t79941, uint32_t(3)); })}; call(css11_38262, undefined, t79940, uint32_t(2)); }); set(c2_38261, NM(49), t79942, SITE(51839)); t79942; });
(void)({ const Value t79943 = c2_38261; invoke(t79943, NM(134), SITE(51840), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// reset 684
Value w5544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79973 = null; set(self, NM(2241), t79973, SITE(51868)); t79973; });
return undefined;
}
// set 1137
Value w5571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_38634 = c[0]; Value car3_38635 = c[1]; 
if (!looseEqual(mode_38634, null)) {
(void)({ const double t80664 = num(mode_38634); set(self, NM(988), Value(t80664), SITE(52459)); t80664; });
}
(void)({ const Value t80667 = (equal(get(self, NM(988), SITE(52463)), Value(1.0)) ? G.US_105 : (truthy(({ const bool t80666 = equal(get(self, NM(988), SITE(52462)), Value(2.0)); !t80666 ? Value(t80666) : car3_38635; })) ? ({ const Value t80665[] = {get(car3_38635, NM(446), SITE(52460)), get(car3_38635, NM(368), SITE(52461))}; call(G.own_106, undefined, t80665, uint32_t(2)); }) : G.METRIC_104)); set(self, NM(524), t80667, SITE(52464)); t80667; });
(void)({ const Value t80668 = get(get(self, NM(524), SITE(52467)), NM(867), SITE(52468)); const Value t80669 = listOf(t80668); ({ const Value t80670 = element(t80669, 0.0); set(self, NM(107), t80670, SITE(52465)); t80670; }); ({ const Value t80671 = element(t80669, 1.0); set(self, NM(86), t80671, SITE(52466)); t80671; }); t80668; });
return undefined;
}
// s 1158
Value w5577(const Call& c) { (void)c; Value self = c.self;    Value kind3_38648 = c[0]; Value v_38649 = c[1]; Value t80686 = c[2]; if (t80686.undef()) t80686 = Value(0.0); Value d_38650 = t80686; 
return glue({({ const Value t80687 = self; ({ const Value t80688[] = {kind3_38648, v_38649, d_38650}; invoke(t80687, NM(2380), SITE(52477), t80688, uint32_t(3)); }); }), (equal(kind3_38648, TX(4561)) ? TX(26) : TX(183)), ({ const Value t80689 = self; ({ const Value t80690[] = {kind3_38648}; invoke(t80689, NM(18), SITE(52478), t80690, uint32_t(1)); }); })});
}
// function 1580
Value w5618(const Call& c) { (void)c;     Value c2_38778 = c[0]; 
return made(SHAPE(787), {c2_38778});
}
// pos 1788
double f5654(Value q2_38954, Value lowest_38942, Value top2_38939, Value cw_38915) { Globals& G = *now_; 
return (num(({ const Value t81453[] = {Value(({ double t81454 = (num(q2_38954) - num(lowest_38942)); (t81454 / (num(top2_38939) - num(lowest_38942))); }))}; call(G.clamp2_117, undefined, t81453, uint32_t(1)); })) * num(cw_38915));
}
// kmOf 2064
double f5695(Value D9_39153) { 
return (less(({ const Value t81805 = get(get(D9_39153, NM(898), SITE(53504)), NM(2165), SITE(53505)); truthy(t81805) ? t81805 : Value(0.0); }), Value(125.0), 1) ? f5694(D9_39153) : 120.0);
}
// function 3228
Value w5789(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_39776 = c.fn->held_()[1]; const Value W6_39779 = c.fn->held_()[2];  const Value t83534 = listOf(c[0]); Value x_39785 = element(t83534, 0.0); Value y_39786 = element(t83534, 1.0); Value i_39787 = c[1]; 
double r_39788 = (less(i_39787, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_39789 = 0.0;
for (; (k_39789 <= 4.0); (k_39789 = (k_39789 + 1.0))) {
{
Value a2_39790 = ({ const Value t83536[] = {Value(((-60.0) + (k_39789 * 30.0)))}; call(clk2_39110, undefined, t83536, uint32_t(1)); }); double c2_39791 = std::cos(num(a2_39790)); double s2_39792 = std::sin(num(a2_39790));
(void)({ const Value t83537 = p_39776; ({ const Value t83538[] = {((equal(i_39787, Value(3.0)) ? (k_39789 == 0.0) : (!equal(i_39787, Value(1.0)) && (k_39789 == 4.0))) ? TX(5188) : W6_39779), Value((truthy(Jmod(k_39789, 2.0)) ? 0.9 : 1.6)), add(x_39785, Value((c2_39791 * r_39788))), add(add(y_39786, Value(6.0)), Value((s2_39792 * r_39788))), add(x_39785, Value((c2_39791 * (r_39788 - 4.4)))), add(add(y_39786, Value(6.0)), Value((s2_39792 * (r_39788 - 4.4))))}; invoke(t83537, NM(195), SITE(54515), t83538, uint32_t(6)); }); });
}
} }
(void)({ const Value t83539 = p_39776; ({ const Value t83540[] = {element(listed({TX(4747), TX(4749), TX(4754), TX(4751)}), i_39787), x_39785, add(y_39786, Value((less(i_39787, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1543), made(SHAPE(1032), {Value(4.6), Value(26.0)})}; invoke(t83539, NM(565), SITE(54516), t83540, uint32_t(6)); }); });
return undefined;
}
// live 3829
Value w5843(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value SOFT7_39127 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_40179 = c[0]; Value S37_40180 = c[1]; Value D9_40181 = c[2]; Value v_40182 = c[3]; 
Value t_40183 = get(v_40182, NM(93), SITE(55038)); Value N8_40184 = TX(5324); Value hub2_40185 = TX(4803);
(void)({ const Value t84472 = listed({({ const Value t84469[] = {t_40183, D9_40181}; call(fuel2_39116, undefined, t84469, uint32_t(2)); }), ({ const Value t84470[] = {t_40183}; call(water5_39115, undefined, t84470, uint32_t(1)); }), ({ const Value t84471[] = {t_40183}; call(oilP2_39113, undefined, t84471, uint32_t(1)); })}); ({ const Value t84473[] = {Value(function(w5844, "", 2, {p_40179, clk2_39110, clamp50_39112, N8_40184, hub2_40185, self}, 2))}; invoke(t84472, NM(12), SITE(55039), t84473, uint32_t(1)); }); });
(void)({ const Value t84477 = listed({listed({TX(5092), ({ const Value t84475 = get(v_40182, NM(171), SITE(55040)); !truthy(t84475) ? t84475 : Value((!truthy(get(t_40183, NM(2178), SITE(55041))) || less(({ const Value t84474 = get(t_40183, NM(2419), SITE(55042)); truthy(t84474) ? t84474 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(4818), ({ const Value t84476 = get(v_40182, NM(171), SITE(55043)); !truthy(t84476) ? t84476 : Value(!!truthy(get(t_40183, NM(2445), SITE(55044)))); })}), listed({TX(5092), Value(!!truthy(get(t_40183, NM(522), SITE(55045))))})}); ({ const Value t84478[] = {Value(function(w5845, "", 2, {p_40179}, 2))}; invoke(t84477, NM(12), SITE(55046), t84478, uint32_t(1)); }); });
(void)f5693(p_40179, get(v_40182, NM(867), SITE(55047)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84479 = p_40179; ({ const Value t84480[] = {get(v_40182, NM(57), SITE(55048)), Value((-60.0)), Value(29.0), Value(14.0), ({ const Value t84481 = v_40182; ({ const Value t84482[] = {TX(5320), TX(5103)}; invoke(t84481, NM(196), SITE(55049), t84482, uint32_t(2)); }); }), ({ Obj* t84483 = object(2); copyInto(t84483, SANS3_39123); t84483->put(NM(2400), Value(14.0)); Value{t84483}; })}; invoke(t84479, NM(2430), SITE(55050), t84480, uint32_t(6)); }); });
for (Walk t84484(listed({listed({Value((-60.0)), ({ const Value t84486 = p_40179; ({ const Value t84487[] = {S37_40180, get(v_40182, NM(28), SITE(55051))}; invoke(t84486, NM(1353), SITE(55052), t84487, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t84488[] = {Value(((-140.0) + (280.0 * num(f5698(v_40182, f5694(D9_40181), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84488, uint32_t(1)); })})})); t84484.next();) { const Value t84485 = listOf(t84484.now()); Value X_40193 = element(t84485, 0.0); Value w_40194 = element(t84485, 1.0);
{
(void)({ const Value t84489 = p_40179; ({ const Value t84490[] = {X_40193, Value(8.0), w_40194, TX(4826), Value(50.0), Value(3.0), N8_40184, Value(15.0)}; invoke(t84489, NM(522), SITE(55053), t84490, uint32_t(8)); }); });
(void)({ const Value t84491 = p_40179; ({ const Value t84492[] = {X_40193, Value(8.0), Value(11.0), hub2_40185}; invoke(t84491, NM(207), SITE(55054), t84492, uint32_t(4)); }); });
(void)({ const Value t84493 = p_40179; ({ const Value t84494[] = {X_40193, Value(8.0), Value(11.0), Value(0.9), TX(5215)}; invoke(t84493, NM(306), SITE(55055), t84494, uint32_t(5)); }); });
}
}
return undefined;
}
// cell 6682
Value w6067(const Call& c) { (void)c; Value self = c.self;    Value p_41433 = c[0]; Value f3_41434 = c[1]; Value c2_41435 = c[2]; 
(void)({ const Value t87833 = p_41433; ({ const Value t87834[] = {Value((num(({ const Value t87835 = self; ({ const Value t87836[] = {f3_41434}; invoke(t87835, NM(76), SITE(57171), t87836, uint32_t(1)); }); })) - 1.8)), ({ const Value t87837 = self; ({ const Value t87838[] = {f3_41434}; invoke(t87837, NM(798), SITE(57172), t87838, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t87839 = self; ({ const Value t87840[] = {f3_41434}; invoke(t87839, NM(798), SITE(57173), t87840, uint32_t(1)); }); })))), c2_41435}; invoke(t87833, NM(227), SITE(57174), t87834, uint32_t(5)); }); });
return undefined;
}
// function 10376
Value w6317(const Call& c) { (void)c;   const double k_42696 = num(c.fn->held_()[0]);  Value e_42702 = c[0]; 
return Value((num(e_42702) * Jmin(1.1, (0.3 + (0.72 * k_42696)))));
}
// function 13911
Value w6550(const Call& c) { Globals& G = *now_; (void)c;     Value K_44457 = c[0]; Value i_44458 = c[1]; Value T4_44459 = c[2]; 
Value P14_44460 = f89(K_44457, T4_44459, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t96042 = T4_44459; ({ const Value t96043[] = {Value(1.0)}; invoke(t96042, NM(97), SITE(62839), t96043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44461 = ({ Value t96046 = G.PALE_437; element(t96046, double(i32((num(({ const Value t96044 = T4_44459; ({ const Value t96045[] = {Value(2.0)}; invoke(t96044, NM(97), SITE(62840), t96045, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_44462 = (less(({ const Value t96047 = T4_44459; ({ const Value t96048[] = {Value(3.0)}; invoke(t96047, NM(97), SITE(62841), t96048, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_266 : G.SLATE_265); double w_44463 = (9.0 + (2.0 * num(({ const Value t96049 = T4_44459; ({ const Value t96050[] = {Value(4.0)}; invoke(t96049, NM(97), SITE(62842), t96050, uint32_t(1)); }); })))); bool cap3_44464 = less(({ const Value t96051 = T4_44459; ({ const Value t96052[] = {Value(5.0)}; invoke(t96051, NM(97), SITE(62843), t96052, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t96053 = P14_44460; ({ const Value t96054[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t96055 = T4_44459; ({ const Value t96056[] = {Value(6.0)}; invoke(t96055, NM(97), SITE(62844), t96056, uint32_t(1)); }); }))))), TX(70), Value(Jmod(num(get(i_44458, NM(72), SITE(62845))), 5.0))}; invoke(t96053, NM(221), SITE(62846), t96054, uint32_t(5)); }); });
(void)({ const Value t96057 = P14_44460; ({ const Value t96058[] = {Value(0.0), Value((-0.3)), Value(w_44463), Value(4.4), Value(4.0), wall4_44461, roof4_44462, Value(0.0)}; invoke(t96057, NM(123), SITE(62847), t96058, uint32_t(8)); }); });
(void)({ const Value t96059 = P14_44460; ({ const Value t96060[] = {listed({listed({Value((w_44463 - 0.2)), Value((-0.3))}), listed({Value((w_44463 - 0.2)), Value(3.8)}), listed({Value((w_44463 + 2.4)), Value(3.4)}), listed({Value((w_44463 + 3.0)), Value((-0.3))})}), wall4_44461}; invoke(t96059, NM(203), SITE(62848), t96060, uint32_t(2)); }); });
(void)({ const Value t96061 = P14_44460; ({ const Value t96062[] = {listed({listed({Value((w_44463 - 0.4)), Value(3.7)}), listed({Value((w_44463 - 0.2)), Value(6.6)}), listed({Value((w_44463 + 1.4)), Value(5.4)}), listed({Value((w_44463 + 3.3)), Value(3.2)})}), ({ const Value t96063 = P14_44460; ({ const Value t96064[] = {roof4_44462}; invoke(t96063, NM(209), SITE(62849), t96064, uint32_t(1)); }); })}; invoke(t96061, NM(203), SITE(62850), t96062, uint32_t(2)); }); });
(void)({ const Value t96065 = P14_44460; ({ const Value t96066[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_44461}; invoke(t96065, NM(204), SITE(62851), t96066, uint32_t(5)); }); });
(void)({ const Value t96067 = P14_44460; ({ const Value t96068[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t96067, NM(204), SITE(62852), t96068, uint32_t(6)); }); });
if (cap3_44464) {
(void)({ const Value t96069 = P14_44460; ({ const Value t96070[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t96071 = P14_44460; ({ const Value t96072[] = {G.COPPER2_434}; invoke(t96071, NM(209), SITE(62853), t96072, uint32_t(1)); }); })}; invoke(t96069, NM(203), SITE(62854), t96070, uint32_t(2)); }); });
} else {
(void)({ const Value t96073 = P14_44460; ({ const Value t96074[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t96075 = P14_44460; ({ const Value t96076[] = {G.SLATE_265}; invoke(t96075, NM(209), SITE(62855), t96076, uint32_t(1)); }); })}; invoke(t96073, NM(203), SITE(62856), t96074, uint32_t(2)); }); });
}
(void)({ const Value t96077 = P14_44460; ({ const Value t96078[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_44460, NM(196), SITE(62857)), Value(1.0)}; invoke(t96077, NM(205), SITE(62858), t96078, uint32_t(3)); }); });
(void)({ const Value t96079 = P14_44460; ({ const Value t96080[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t96079, NM(203), SITE(62859), t96080, uint32_t(2)); }); });
(void)({ const Value t96081 = P14_44460; ({ const Value t96082[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_44463 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_44458, NM(72), SITE(62860)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t96081, NM(214), SITE(62861), t96082, uint32_t(10)); }); });
(void)({ const Value t96083 = P14_44460; ({ const Value t96084[] = {Value((w_44463 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t96085 = T4_44459; ({ const Value t96086[] = {Value(7.0)}; invoke(t96085, NM(97), SITE(62862), t96086, uint32_t(1)); }); }))))), TX(70), Value((2.0 + Jmod(num(get(i_44458, NM(72), SITE(62863))), 3.0)))}; invoke(t96083, NM(221), SITE(62864), t96084, uint32_t(5)); }); });
(void)({ const Value t96087 = P14_44460; ({ const Value t96088[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96087, NM(204), SITE(62865), t96088, uint32_t(6)); }); });
(void)({ const Value t96089 = P14_44460; ({ const Value t96090[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96089, NM(204), SITE(62866), t96090, uint32_t(6)); }); });
(void)({ const Value t96091 = P14_44460; ({ const Value t96092[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t96091, NM(204), SITE(62867), t96092, uint32_t(6)); }); });
(void)({ const Value t96093 = P14_44460; ({ const Value t96094[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_44463), Value(4.0)}), listed({Value(w_44463), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t96093, NM(212), SITE(62868), t96094, uint32_t(3)); }); });
return undefined;
}
// function 14004
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value K_44504 = c[0]; Value i_44505 = c[1]; Value T4_44506 = c[2]; 
Value g_44507 = ({ const Value t96242 = K_44504; ({ const Value t96243[] = {Value(0.3), get(T4_44506, NM(191), SITE(62953))}; invoke(t96242, NM(349), SITE(62954), t96243, uint32_t(2)); }); }); Value P14_44508 = f89(K_44504, T4_44506, made(SHAPE(1143), {g_44507})); double n3_44509 = 22.0;
for (Walk t96244(listed({Value(1.0), Value(0.0)})); t96244.next();) { Value back4_44510 = t96244.now();
{ double e_44511 = 0.0;
for (; (e_44511 < n3_44509); (e_44511 = (e_44511 + 1.0))) {
{
double a2_44512 = ({ double t96248 = ((e_44511 - (n3_44509 / 2.0)) * 25.0); (t96248 + (12.0 * num(({ const Value t96246 = T4_44506; ({ const Value t96247[] = {add(Value(1.0), back4_44510), Value(e_44511)}; invoke(t96246, NM(97), SITE(62955), t96247, uint32_t(2)); }); })))); }); double mid6_44513 = std::exp((-Jpow(((e_44511 - (n3_44509 * 0.45)) / 5.0), 2.0))); double h4_44514 = (truthy(back4_44510) ? ({ double t96253 = (26.0 + ((58.0 * mid6_44513) * num(({ const Value t96249 = T4_44506; ({ const Value t96250[] = {Value(3.0), Value(e_44511)}; invoke(t96249, NM(97), SITE(62956), t96250, uint32_t(2)); }); })))); (t96253 + (8.0 * num(({ const Value t96251 = T4_44506; ({ const Value t96252[] = {Value(4.0), Value(e_44511)}; invoke(t96251, NM(97), SITE(62957), t96252, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t96254 = T4_44506; ({ const Value t96255[] = {Value(5.0), Value(e_44511)}; invoke(t96254, NM(97), SITE(62958), t96255, uint32_t(2)); }); }))))); double w_44515 = (13.0 + (11.0 * num(({ const Value t96256 = T4_44506; ({ const Value t96257[] = {add(Value(6.0), back4_44510), Value(e_44511)}; invoke(t96256, NM(97), SITE(62959), t96257, uint32_t(2)); }); })))); Value q2_44516 = ({ Value t96260 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t96260, double(i32((num(({ const Value t96258 = T4_44506; ({ const Value t96259[] = {add(Value(8.0), back4_44510), Value(e_44511)}; invoke(t96258, NM(97), SITE(62960), t96259, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t96261 = T4_44506; ({ const Value t96262[] = {add(Value(10.0), back4_44510), Value(e_44511)}; invoke(t96261, NM(97), SITE(62961), t96262, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t96263 = P14_44508; ({ const Value t96264[] = {Value(a2_44512), Value((-4.0)), Value(w_44515), Value((h4_44514 + 4.0)), q2_44516}; invoke(t96263, NM(204), SITE(62962), t96264, uint32_t(5)); }); });
if ((!truthy(back4_44510) && less(({ const Value t96265 = T4_44506; ({ const Value t96266[] = {Value(12.0), Value(e_44511)}; invoke(t96265, NM(97), SITE(62963), t96266, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t96267 = P14_44508; ({ const Value t96268[] = {listed({listed({Value((a2_44512 - 0.5)), Value((h4_44514 - 0.2))}), listed({Value((a2_44512 + 3.0)), Value((h4_44514 + 5.0))}), listed({Value(((a2_44512 + w_44515) - 3.0)), Value((h4_44514 + 5.0))}), listed({Value(((a2_44512 + w_44515) + 0.5)), Value((h4_44514 - 0.2))})}), ({ const Value t96269 = P14_44508; ({ const Value t96270[] = {G.TILE_266}; invoke(t96269, NM(209), SITE(62964), t96270, uint32_t(1)); }); })}; invoke(t96267, NM(203), SITE(62965), t96268, uint32_t(2)); }); });
} else {
(void)({ const Value t96271 = P14_44508; ({ const Value t96272[] = {Value((a2_44512 + (w_44515 * 0.3))), Value(h4_44514), Value((w_44515 * 0.3)), Value(2.6), q2_44516, Value(false)}; invoke(t96271, NM(204), SITE(62966), t96272, uint32_t(6)); }); });
}
(void)({ const Value t96273 = P14_44508; ({ const Value t96274[] = {Value((a2_44512 + 1.6)), Value(2.0), Value(std::floor(((w_44515 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_44514 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t96276 = ({ Value t96275 = get(i_44505, NM(72), SITE(62967)); add(t96275, Value(e_44511)); }); add(t96276, Value((num(back4_44510) * 40.0))); }), made(SHAPE(1110), {Value(0.94)})}; invoke(t96273, NM(214), SITE(62968), t96274, uint32_t(10)); }); });
if (truthy(({ const Value t96277 = back4_44510; !truthy(t96277) ? t96277 : Value((h4_44514 > 58.0)); }))) {
(void)({ const Value t96278 = P14_44508; ({ const Value t96279[] = {Value((a2_44512 + (w_44515 / 2.0))), Value((h4_44514 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96278, NM(217), SITE(62969), t96279, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t96280 = P14_44508; ({ const Value t96281[] = {Value((-58.0)), Value(function(w6557, "", 0, {K_44504, T4_44506, g_44507, i_44505}, 2))}; invoke(t96280, NM(200), SITE(62970), t96281, uint32_t(2)); }); });
return undefined;
}
// tr 14254
Value f6580(double b0_44706, double b1_44707, double w_44696, Value c2_44687, Value p_44693, Value m3_44691) { 

(void)({ const Value t96695 = c2_44687; invoke(t96695, NM(132), SITE(63221), nullptr, uint32_t(0)); });
(void)({ const Value t96696 = c2_44687; ({ const Value t96697[] = {Value(({ Value t96698 = get(p_44693, NM(0), SITE(63222)); (num(t96698) - f6581(b0_44706, w_44696)); })), Value(({ Value t96699 = get(p_44693, NM(33), SITE(63223)); (num(t96699) - (b0_44706 * num(m3_44691))); }))}; invoke(t96696, NM(139), SITE(63224), t96697, uint32_t(2)); }); });
(void)({ const Value t96700 = c2_44687; ({ const Value t96701[] = {Value(({ Value t96702 = get(p_44693, NM(0), SITE(63225)); (num(t96702) - f6581(b1_44707, w_44696)); })), Value(({ Value t96703 = get(p_44693, NM(33), SITE(63226)); (num(t96703) - (b1_44707 * num(m3_44691))); }))}; invoke(t96700, NM(138), SITE(63227), t96701, uint32_t(2)); }); });
(void)({ const Value t96704 = c2_44687; ({ const Value t96705[] = {({ Value t96706 = get(p_44693, NM(0), SITE(63228)); add(t96706, Value(f6581(b1_44707, w_44696))); }), Value(({ Value t96707 = get(p_44693, NM(33), SITE(63229)); (num(t96707) - (b1_44707 * num(m3_44691))); }))}; invoke(t96704, NM(138), SITE(63230), t96705, uint32_t(2)); }); });
(void)({ const Value t96708 = c2_44687; ({ const Value t96709[] = {({ Value t96710 = get(p_44693, NM(0), SITE(63231)); add(t96710, Value(f6581(b0_44706, w_44696))); }), Value(({ Value t96711 = get(p_44693, NM(33), SITE(63232)); (num(t96711) - (b0_44706 * num(m3_44691))); }))}; invoke(t96708, NM(138), SITE(63233), t96709, uint32_t(2)); }); });
(void)({ const Value t96712 = c2_44687; invoke(t96712, NM(137), SITE(63234), nullptr, uint32_t(0)); });
(void)({ const Value t96713 = c2_44687; invoke(t96713, NM(134), SITE(63235), nullptr, uint32_t(0)); });
return undefined;
}
// function 14440
Value w6618(const Call& c) { (void)c;   const Value barns_44876 = c.fn->held_()[0]; const Value gate3_44878 = c.fn->held_()[1]; const Value pane9_44877 = c.fn->held_()[2];  const Value t97034 = listOf(c[0]); Value a2_44879 = element(t97034, 0.0); Value w_44880 = element(t97034, 1.0); Value H5_44881 = element(t97034, 2.0); Value R3_44882 = element(t97034, 3.0); Value e_44883 = c[1]; 
if (truthy(({ const Value t97035 = e_44883; !truthy(t97035) ? t97035 : barns_44876; }))) {
{
(void)({ const Value t97036 = gate3_44878; ({ const Value t97037[] = {listed({add(a2_44879, Value((num(w_44880) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_44880) * 0.4))), Value(Jmin(3.6, (num(H5_44881) - 0.8)))})}; invoke(t97036, NM(5), SITE(63411), t97037, uint32_t(1)); }); });
if (less(w_44880, Value(10.0), 1)) {
(void)({ const Value t97038 = pane9_44877; ({ const Value t97039[] = {listed({add(a2_44879, Value((num(w_44880) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_44879, Value((num(w_44880) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t97038, NM(5), SITE(63412), t97039, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_44884 = Jmax(2.0, Jround((num(w_44880) / 2.9))); double d_44885 = (num(w_44880) / n3_44884); double q2_44886 = double(i32((n3_44884 / 2.0)) | i32(0.0));
{ double g_44887 = 0.0;
for (; (g_44887 < n3_44884); (g_44887 = (g_44887 + 1.0))) {
{
Value u_44888 = add(a2_44879, Value((d_44885 * (g_44887 + 0.5))));
if ((g_44887 == q2_44886)) {
(void)({ const Value t97041 = gate3_44878; ({ const Value t97042[] = {listed({Value((num(u_44888) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t97041, NM(5), SITE(63413), t97042, uint32_t(1)); }); });
} else {
(void)({ const Value t97043 = pane9_44877; ({ const Value t97044[] = {listed({Value((num(u_44888) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t97043, NM(5), SITE(63414), t97044, uint32_t(1)); }); });
}
{ double b_44889 = 3.5;
for (; less(Value((b_44889 + 1.6)), H5_44881, 0); (void)(b_44889 = (b_44889 + 2.8))) {
(void)({ const Value t97046 = pane9_44877; ({ const Value t97047[] = {listed({Value((num(u_44888) - 0.5)), Value(b_44889), Value(1.0), Value(1.2)})}; invoke(t97046, NM(5), SITE(63415), t97047, uint32_t(1)); }); });
} }
}
} }
if (less(R3_44882, Value(3.6), 1)) {
(void)({ const Value t97048 = pane9_44877; ({ const Value t97049[] = {listed({Value((num(add(a2_44879, Value((num(w_44880) / 2.0)))) - 0.5)), add(H5_44881, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t97048, NM(5), SITE(63416), t97049, uint32_t(1)); }); });
}
return undefined;
}
// r 14812
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44927 = c.fn->held_()[0];  Value n3_44930 = c[0]; 
return ({ const Value t97155[] = {Value(double(i32((num(h4_44927) * 999.0)) | i32(0.0))), n3_44930}; call(G.hash_29, undefined, t97155, uint32_t(2)); });
}
// limb 17533
Value w6774(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45586 = c[0]; Value b_45587 = c[1]; Value p_45588 = c[2]; Value q2_45589 = c[3]; Value s2_45590 = c[4]; 
double dx_45591 = ({ Value t98704 = element(b_45587, 0.0); (num(t98704) - num(element(a2_45586, 0.0))); }); double dy_45592 = ({ Value t98705 = element(b_45587, 1.0); (num(t98705) - num(element(a2_45586, 1.0))); }); Value d_45593 = ({ const Value t98706[] = {({ const Value t98708 = ({ const Value t98707[] = {Value(dx_45591), Value(dy_45592)}; call(G.hypot_537, undefined, t98707, uint32_t(2)); }); truthy(t98708) ? t98708 : Value(0.000001); }), Value((num(add(p_45588, q2_45589)) * 0.999))}; call(G.min_535, undefined, t98706, uint32_t(2)); }); Value D9_45594 = ({ const Value t98710 = ({ const Value t98709[] = {Value(dx_45591), Value(dy_45592)}; call(G.hypot_537, undefined, t98709, uint32_t(2)); }); truthy(t98710) ? t98710 : Value(0.000001); }); double u_45595 = ({ double t98713 = ({ double t98712 = ({ double t98711 = (num(p_45588) * num(p_45588)); (t98711 - (num(q2_45589) * num(q2_45589))); }); (t98712 + (num(d_45593) * num(d_45593))); }); (t98713 / (2.0 * num(d_45593))); }); Value v_45596 = ({ const Value t98714[] = {({ const Value t98715[] = {Value(0.0), Value(((num(p_45588) * num(p_45588)) - (u_45595 * u_45595)))}; call(G.max_536, undefined, t98715, uint32_t(2)); })}; call(G.sqrt_538, undefined, t98714, uint32_t(1)); });
return listed({a2_45586, listed({Value(({ Value t98717 = ({ Value t98716 = element(a2_45586, 0.0); add(t98716, Value(((dx_45591 / num(D9_45594)) * u_45595))); }); (num(t98717) - (((dy_45592 / num(D9_45594)) * num(v_45596)) * num(s2_45590))); })), ({ Value t98719 = ({ Value t98718 = element(a2_45586, 1.0); add(t98718, Value(((dy_45592 / num(D9_45594)) * u_45595))); }); add(t98719, Value((((dx_45591 / num(D9_45594)) * num(v_45596)) * num(s2_45590)))); })}), listed({({ Value t98720 = element(a2_45586, 0.0); add(t98720, Value(((dx_45591 / num(D9_45594)) * num(d_45593)))); }), ({ Value t98721 = element(a2_45586, 1.0); add(t98721, Value(((dy_45592 / num(D9_45594)) * num(d_45593)))); })})});
}
// function 17670
Value w6783(const Call& c) { (void)c;     Value x_45611 = c[0]; 
return listed({x_45611, Value(1.3), x_45611, Value(3.66), Value(0.13), TX(5480)});
}
// function 19105
Value w6881(const Call& c) { (void)c;     Value q2_45985 = c[0]; 
return Value(!truthy(get(q2_45985, NM(547), SITE(65545))));
}
// slip 19647
Value w6934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46245 = c[0]; Value z_46246 = c[1]; 
return Value((less(get(o_46245, NM(85), SITE(66279)), Value(0.0), 1) ? ({ double t100491 = (num(z_46246) - G.OURS_33); (t100491 / G.LANE_32); }) : ({ double t100494 = (num(get(get(o_46245, NM(524), SITE(66276)), NM(191), SITE(66277))) - 1.0); (t100494 - ({ double t100493 = (num(z_46246) - num(({ const Value t100492[] = {get(o_46245, NM(524), SITE(66278))}; call(G.base_39, undefined, t100492, uint32_t(1)); }))); (t100493 / G.LANE_32); })); })));
}
// constructor 19821
Value w6956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46393 = c[0]; 
(void)({ const Value t100753 = T4_46393; set(self, NM(798), t100753, SITE(66494)); t100753; });
(void)({ const bool t100754 = false; set(self, NM(171), Value(t100754), SITE(66495)); t100754; });
(void)({ const double t100755 = 0.0; set(self, NM(156), Value(t100755), SITE(66496)); t100755; });
(void)({ const Value t100756 = null; set(self, NM(107), t100756, SITE(66497)); t100756; });
(void)({ const double t100757 = 1.0; set(self, NM(86), Value(t100757), SITE(66498)); t100757; });
(void)({ const Value t100758 = null; set(self, NM(524), t100758, SITE(66499)); t100758; });
(void)({ const Value t100759 = made(SHAPE(1215), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t100759, SITE(66500)); t100759; });
(void)({ const Value t100760 = null; set(self, NM(267), t100760, SITE(66501)); t100760; });
(void)({ const double t100761 = 0.0; set(self, NM(2078), Value(t100761), SITE(66502)); t100761; });
(void)({ const Value t100762 = null; set(self, NM(1276), t100762, SITE(66503)); t100762; });
(void)({ const Value t100764 = ({ const Value t100763[] = {T4_46393}; construct(G.Strips_638, t100763, uint32_t(1)); }); set(self, NM(616), t100764, SITE(66504)); t100764; });
(void)({ Value t100766 = get(self, NM(616), SITE(66505)); ({ const Value t100765 = Value(function(w6957, "", 1, {self}, 2)); set(t100766, NM(2381), t100765, SITE(66506)); t100765; }); });
(void)({ const Value t100768 = ({ const Value t100767[] = {Value((G.SEE_640 + 1.0))}; construct(global(NM(485), SITE(66507)), t100767, uint32_t(1)); }); set(self, NM(1405), t100768, SITE(66508)); t100768; });
(void)({ const Value t100769 = construct(global(NM(369), SITE(66509)), nullptr, uint32_t(0)); set(self, NM(2443), t100769, SITE(66510)); t100769; });
(void)({ const Value t100770 = null; set(self, NM(545), t100770, SITE(66511)); t100770; });
(void)({ const bool t100771 = false; set(self, NM(356), Value(t100771), SITE(66512)); t100771; });
(void)({ const double t100772 = 0.0; set(self, NM(2552), Value(t100772), SITE(66513)); t100772; });
(void)({ const Value t100773 = null; set(self, NM(1802), t100773, SITE(66514)); t100773; });
return self;
}
// tug 21768
Value w7114(const Call& c) { Globals& G = *now_; (void)c;     Value t_47154 = c[0]; 
return made(SHAPE(1255), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t103100[] = {Value((num(t_47154) * 6.0))}; call(G.sin2_668, undefined, t103100, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// downdog 21801
Value w7141(const Call& c) { (void)c;      
return made(SHAPE(1240), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// bend 22786
Value w7184(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_47273 = c[0]; Value ay2_47274 = c[1]; Value bx2_47275 = c[2]; Value by2_47276 = c[3]; Value la_47277 = c[4]; Value lb_47278 = c[5]; Value sg_47279 = c[6]; 
double dx_47280 = (num(bx2_47275) - num(ax2_47273)); double dy_47281 = (num(by2_47276) - num(ay2_47274)); Value d_47282 = ({ const Value t103314 = ({ const Value t103313[] = {Value(dx_47280), Value(dy_47281)}; call(G.hypot3_695, undefined, t103313, uint32_t(2)); }); truthy(t103314) ? t103314 : Value(0.000001); });
double m3_47283 = (num(add(la_47277, lb_47278)) * 0.9995);
if (less(d_47282, Value(m3_47283), 1)) {
(void)(d_47282 = Value(m3_47283));
}
Value a2_47284 = ({ const Value t103315[] = {Value(({ double t103319 = ({ double t103318 = ({ double t103316 = (num(la_47277) * num(la_47277)); (t103316 - (num(lb_47278) * num(lb_47278))); }); (t103318 + ({ Value t103317 = d_47282; (num(t103317) * num(d_47282)); })); }); (t103319 / (2.0 * num(d_47282))); })), Value((-num(la_47277))), la_47277}; call(G.clamp_25, undefined, t103315, uint32_t(3)); }); Value h4_47285 = ({ const Value t103320[] = {({ const Value t103321[] = {Value(0.0), Value(({ double t103322 = (num(la_47277) * num(la_47277)); (t103322 - (num(a2_47284) * num(a2_47284))); }))}; call(G.max3_691, undefined, t103321, uint32_t(2)); })}; call(G.sqrt3_693, undefined, t103320, uint32_t(1)); }); Value l_47286 = ({ const Value t103324 = ({ const Value t103323[] = {Value(dx_47280), Value(dy_47281)}; call(G.hypot3_695, undefined, t103323, uint32_t(2)); }); truthy(t103324) ? t103324 : Value(0.000001); });
(void)(dx_47280 = (dx_47280 / num(l_47286)));
(void)(dy_47281 = (dy_47281 / num(l_47286)));
return listed({Value(({ Value t103325 = add(ax2_47273, Value((dx_47280 * num(a2_47284)))); (num(t103325) - ((dy_47281 * num(h4_47285)) * num(sg_47279))); })), ({ Value t103326 = add(ay2_47274, Value((dy_47281 * num(a2_47284)))); add(t103326, Value(((dx_47280 * num(h4_47285)) * num(sg_47279)))); })});
}
// tight 25960
Value w7285(const Call& c) { Globals& G = *now_; (void)c;     Value len_47713 = c[0]; 
return ({ const Value t104109[] = {Value(1.9), Value((0.92 * num(len_47713)))}; call(G.max5_812, undefined, t104109, uint32_t(2)); });
}
// spot 26226
Value w7321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47811 = c[0]; 
Value p_47812 = get(self, NM(571), SITE(69843)); Value l_47813 = ({ const Value t104315 = ({ const Value t104313 = get(p_47812, NM(830), SITE(69844)); ({ const Value t104314[] = {Value(function(w7322, "", 1, {}, 2))}; invoke(t104313, NM(4), SITE(69845), t104314, uint32_t(1)); }); }); ({ const Value t104316[] = {Value(function(w7323, "", 1, {}, 2))}; invoke(t104315, NM(41), SITE(69846), t104316, uint32_t(1)); }); });
if (truthy(get(p_47812, NM(398), SITE(69847)))) {
{ Value x_47817 = add(element(get(p_47812, NM(398), SITE(69848)), 0.0), Value(0.3));
for (; ({ Value t104318 = x_47817; less(t104318, element(get(p_47812, NM(398), SITE(69849)), 1.0), 0); }); (void)(x_47817 = add(x_47817, Value(0.9)))) {
(void)({ const Value t104319 = l_47813; ({ const Value t104320[] = {made(SHAPE(173), {x_47817, get(G.IN_865, NM(330), SITE(69850)), TX(622)}), made(SHAPE(173), {x_47817, get(G.IN_865, NM(508), SITE(69851)), TX(622)})}; invoke(t104319, NM(5), SITE(69852), t104320, uint32_t(2)); }); });
} }
}
Value f3_47814 = ({ const Value t104321 = l_47813; ({ const Value t104322[] = {Value(function(w7324, "", 1, {self}, 2))}; invoke(t104321, NM(4), SITE(69853), t104322, uint32_t(1)); }); });
return ({ const Value t104323 = S37_47811; ({ const Value t104324[] = {(truthy(lengthOf(f3_47814, SITE(69854))) ? f3_47814 : l_47813)}; invoke(t104323, NM(887), SITE(69855), t104324, uint32_t(1)); }); });
}
// function 32316
static Sleeper g7509(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48454 = c[0]; 
Value m3_48455 = ({ const Value t107314 = S37_48454; ({ const Value t107315[] = {({ const Value t107316 = S37_48454; ({ const Value t107317[] = {TX(867), TX(653), TX(16), TX(652)}; invoke(t107316, NM(887), SITE(72293), t107317, uint32_t(4)); }); }), TX(668)}; invoke(t107314, NM(888), SITE(72294), t107315, uint32_t(2)); }); }); Value a2_48456 = ({ const Value t107318 = S37_48454; ({ const Value t107319[] = {({ const Value t107320 = S37_48454; ({ const Value t107321[] = {TX(925), TX(702)}; invoke(t107320, NM(887), SITE(72295), t107321, uint32_t(2)); }); }), TX(668)}; invoke(t107318, NM(888), SITE(72296), t107319, uint32_t(2)); }); });
(void)({ const Value t107322 = TX(529); set(a2_48456, NM(10), t107322, SITE(72297)); t107322; });
(void)({ const Value t107325 = ({ const Value t107323 = S37_48454; ({ const Value t107324[] = {TX(333), TX(933), TX(934), TX(935)}; invoke(t107323, NM(887), SITE(72298), t107324, uint32_t(4)); }); }); set(a2_48456, NM(121), t107325, SITE(72299)); t107325; });
(void)(co_await Each{({ const Value t107326 = S37_48454; ({ const Value t107327[] = {({ const Value t107328 = m3_48455; ({ const Value t107329[] = {add(get(S37_48454, NM(0), SITE(72300)), Value(0.8)), get(S37_48454, NM(74), SITE(72301))}; invoke(t107328, NM(886), SITE(72302), t107329, uint32_t(2)); }); }), ({ const Value t107330 = a2_48456; ({ const Value t107331[] = {get(S37_48454, NM(0), SITE(72303)), get(S37_48454, NM(74), SITE(72304))}; invoke(t107330, NM(886), SITE(72305), t107331, uint32_t(2)); }); })}; invoke(t107326, NM(232), SITE(72306), t107327, uint32_t(2)); }); })});
(void)({ const Value t107332 = TX(46); set(m3_48455, NM(84), t107332, SITE(72307)); t107332; });
(void)({ const Value t107333 = TX(46); set(m3_48455, NM(10), t107333, SITE(72308)); t107333; });
(void)(co_await Each{({ const Value t107334 = a2_48456; ({ const Value t107335[] = {TX(936), ({ const Value t107336 = S37_48454; ({ const Value t107337[] = {Value(8.0), Value(16.0)}; invoke(t107336, NM(86), SITE(72309), t107337, uint32_t(2)); }); })}; invoke(t107334, NM(890), SITE(72310), t107335, uint32_t(2)); }); })});
if (truthy(({ const Value t107338 = S37_48454; ({ const Value t107339[] = {Value(0.4)}; invoke(t107338, NM(571), SITE(72311), t107339, uint32_t(1)); }); }))) {
{
(void)({ const Value t107340 = ({ 0.0; undefined; }); set(a2_48456, NM(10), t107340, SITE(72312)); t107340; });
Value b_48457 = ({ const Value t107341 = S37_48454; ({ const Value t107342[] = {TX(976), add(get(a2_48456, NM(0), SITE(72313)), Value(0.3)), get(S37_48454, NM(74), SITE(72314)), Value(100.0), made(SHAPE(184), {Value(0.12)})}; invoke(t107341, NM(901), SITE(72315), t107342, uint32_t(5)); }); });
(void)({ b_48457; undefined; });
(void)({ const Value t107343 = S37_48454; ({ const Value t107344[] = {TX(1205), Value((-18.0)), a2_48456}; invoke(t107343, NM(870), SITE(72316), t107344, uint32_t(3)); }); });
(void)({ const Value t107345 = TX(1098); set(a2_48456, NM(84), t107345, SITE(72317)); t107345; });
(void)({ const Value t107346 = TX(48); set(m3_48455, NM(84), t107346, SITE(72318)); t107346; });
(void)({ const Value t107347 = ({ 0.0; undefined; }); set(m3_48455, NM(10), t107347, SITE(72319)); t107347; });
(void)({ const Value t107348 = m3_48455; ({ const Value t107349[] = {a2_48456}; invoke(t107348, NM(351), SITE(72320), t107349, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107350 = m3_48455; ({ const Value t107351[] = {TX(773), Value(3.0)}; invoke(t107350, NM(890), SITE(72321), t107351, uint32_t(2)); }); })});
Value d_48458 = ({ const Value t107357 = ({ const Value t107352 = S37_48454; ({ const Value t107353[] = {Value(0.4)}; invoke(t107352, NM(571), SITE(72322), t107353, uint32_t(1)); }); }); !truthy(t107357) ? t107357 : ({ const Value t107354 = S37_48454; ({ const Value t107355[] = {({ const Value t107356[] = {S37_48454}; call(G.breed_941, undefined, t107356, uint32_t(1)); }), null, made(SHAPE(185), {Value((num(element(get(S37_48454, NM(288), SITE(72323)), 0.0)) - 1.0)), get(S37_48454, NM(74), SITE(72324))})}; invoke(t107354, NM(889), SITE(72325), t107355, uint32_t(3)); }); }); });
if (truthy(d_48458)) {
{
(void)(co_await Each{({ const Value t107358 = d_48458; ({ const Value t107359[] = {add(get(S37_48454, NM(0), SITE(72326)), Value(0.1)), get(S37_48454, NM(74), SITE(72327)), made(SHAPE(169), {Value(2.0)})}; invoke(t107358, NM(886), SITE(72328), t107359, uint32_t(3)); }); })});
(void)({ const double t107360 = 1.0; set(d_48458, NM(727), Value(t107360), SITE(72329)); t107360; });
(void)(co_await Each{({ const Value t107361 = S37_48454; ({ const Value t107362[] = {Value(3.0)}; invoke(t107361, NM(822), SITE(72330), t107362, uint32_t(1)); }); })});
(void)({ const double t107363 = 0.0; set(d_48458, NM(727), Value(t107363), SITE(72331)); t107363; });
(void)({ const Value t107364 = S37_48454; ({ const Value t107365[] = {({ const Value t107366 = Value(function(w7510, "", 0, {d_48458, S37_48454}, 0)); call(t107366, undefined, nullptr, uint32_t(0)); })}; invoke(t107364, NM(283), SITE(72332), t107365, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107367 = m3_48455; ({ const Value t107368[] = {TX(1097), Value(2.5)}; invoke(t107367, NM(890), SITE(72333), t107368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107369 = m3_48455; ({ const Value t107370[] = {Value(9.0)}; invoke(t107369, NM(331), SITE(72334), t107370, uint32_t(1)); }); })});
(void)({ const Value t107371 = TX(772); set(a2_48456, NM(84), t107371, SITE(72335)); t107371; });
(void)({ const Value t107372 = TX(529); set(m3_48455, NM(10), t107372, SITE(72336)); t107372; });
(void)(co_await Each{({ const Value t107373 = m3_48455; ({ const Value t107374[] = {add(get(a2_48456, NM(0), SITE(72337)), Value(0.8)), get(S37_48454, NM(74), SITE(72338))}; invoke(t107373, NM(886), SITE(72339), t107374, uint32_t(2)); }); })});
(void)({ const Value t107375 = ({ 0.0; undefined; }); set(m3_48455, NM(10), t107375, SITE(72340)); t107375; });
(void)({ const Value t107376 = TX(529); set(a2_48456, NM(10), t107376, SITE(72341)); t107376; });
(void)(co_await Each{({ const Value t107377 = a2_48456; ({ const Value t107378[] = {TX(936), Value(6.0)}; invoke(t107377, NM(890), SITE(72342), t107378, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107379 = S37_48454; ({ const Value t107380[] = {({ const Value t107381 = m3_48455; invoke(t107381, NM(892), SITE(72343), nullptr, uint32_t(0)); }), ({ const Value t107382 = a2_48456; invoke(t107382, NM(892), SITE(72344), nullptr, uint32_t(0)); })}; invoke(t107379, NM(232), SITE(72345), t107380, uint32_t(2)); }); })});
co_return undefined;
}
Value w7509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32597
Value w7536(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0]; const Value n3_48527 = c.fn->held_()[1]; const bool walks_48526 = truthy(c.fn->held_()[2]);  Value b_48535 = c[0]; Value i_48536 = c[1]; 
return ({ const Value t107919 = Value(function(w7537, "", 0, {S37_48523, i_48536, n3_48527, Value(walks_48526), b_48535}, 0)); call(t107919, undefined, nullptr, uint32_t(0)); });
}
// home 33780
static Sleeper g7597(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_48731 = c[0]; 
Value P14_48732 = get(get(self, NM(839), SITE(73405)), NM(897), SITE(73406)); Value R3_48733 = get(get(self, NM(839), SITE(73407)), NM(392), SITE(73408));
(void)(co_await Each{({ const Value t108819 = self; ({ const Value t108820[] = {({ const Value t108821 = get(P14_48732, NM(826), SITE(73409)); !t108821.none() ? t108821 : Value(0.0); }), get(G.Z2_981, NM(310), SITE(73410)), o_48731}; invoke(t108819, NM(886), SITE(73411), t108820, uint32_t(3)); }); })});
if (truthy(R3_48733)) {
{
(void)({ const Value t108822 = get(self, NM(616), SITE(73412)); ({ const Value t108823[] = {TX(1117), Value((-22.0)), self}; invoke(t108822, NM(870), SITE(73413), t108823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108824 = self; ({ const Value t108825[] = {get(get(R3_48733, NM(571), SITE(73414)), NM(831), SITE(73415)), add(get(G.IN_865, NM(508), SITE(73416)), Value(0.1)), ({ Obj* t108826 = object(2); copyInto(t108826, o_48731); t108826->put(NM(404), Value(true)); Value{t108826}; })}; invoke(t108824, NM(886), SITE(73417), t108825, uint32_t(3)); }); })});
}
}
(void)({ const bool t108827 = true; set(self, NM(896), Value(t108827), SITE(73418)); t108827; });
co_return undefined;
}
Value w7597(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7597(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 33874
Value w7604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73496)), NM(288), SITE(73497));
}
// q2 33895
Value w7611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_48784 = c[0]; 
return element(l_48784, double(i32(({ Value t109061 = ({ const Value t109060 = self; invoke(t109060, NM(97), SITE(73585), nullptr, uint32_t(0)); }); (num(t109061) * num(lengthOf(l_48784, SITE(73586)))); })) | i32(0.0)));
}
// function 34025
Value w7628(const Call& c) { (void)c;   const Value g_48835 = c.fn->held_()[0];   
return Value(less(get(g_48835, NM(93), SITE(73689)), Value(0.0), 3));
}
// into 34052
static Sleeper g7637(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L2_48837 = c.fn->held_()[0]; const Value g_48836 = c.fn->held_()[1]; Value a2_48844 = c[0]; Value t109206 = c[1]; if (t109206.undef()) t109206 = Value(0.0); Value seat3_48845 = t109206; 
(void)(co_await Each{({ const Value t109207 = a2_48844; ({ const Value t109208[] = {Value(({ Value t109209 = add(get(self, NM(0), SITE(73713)), Value(0.3)); (num(t109209) - (num(seat3_48845) * 0.9)); })), ({ Value t109210 = get(self, NM(77), SITE(73714)); add(t109210, Value((num(seat3_48845) * 0.05))); })}; invoke(t109207, NM(886), SITE(73715), t109208, uint32_t(2)); }); })});
(void)({ const Value t109211 = L2_48837; ({ const Value t109212[] = {(truthy(({ const Value t109213 = L2_48837; ({ const Value t109214[] = {Value(0.5)}; invoke(t109213, NM(571), SITE(73716), t109214, uint32_t(1)); }); })) ? TX(1047) : TX(1148)), Value((-14.0)), self}; invoke(t109211, NM(870), SITE(73717), t109212, uint32_t(3)); }); });
(void)({ const bool t109215 = true; set(a2_48844, NM(896), Value(t109215), SITE(73718)); t109215; });
if (!truthy(seat3_48845)) {
(void)({ const bool t109216 = true; set(g_48836, NM(927), Value(t109216), SITE(73719)); t109216; });
}
co_return undefined;
}
Value w7637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34544
Value w7721(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_49135 = c[0]; Value q2_49136 = c[1]; 
return Value(({ Value t110074 = ({ const Value t110070[] = {Value(({ Value t110071 = element(p_49135, 0.0); (num(t110071) - num(z0_49103->v)); }))}; call(G.abs7_975, undefined, t110070, uint32_t(1)); }); (num(t110074) - num(({ const Value t110072[] = {Value(({ Value t110073 = element(q2_49136, 0.0); (num(t110073) - num(z0_49103->v)); }))}; call(G.abs7_975, undefined, t110072, uint32_t(1)); }))); }));
}
// function 34640
Value w7743(const Call& c) { (void)c;     Value v_49183 = c[0]; 
return ({ const Value t110197 = ({ const Value t110195 = Value(Jround((num(v_49183) * 0.62))); ({ const Value t110196[] = {Value(16.0)}; invoke(t110195, NM(954), SITE(74653), t110196, uint32_t(1)); }); }); ({ const Value t110198[] = {Value(2.0), TX(33)}; invoke(t110197, NM(955), SITE(74654), t110198, uint32_t(2)); }); });
}
// flash 35023
Value w7804(const Call& c) { Globals& G = *now_; (void)c;     Value K_49641 = c[0]; Value a2_49642 = c[1]; Value x_49643 = c[2]; Value y_49644 = c[3]; Value m3_49645 = c[4]; 
double u_49646 = ({ Value t110822 = get(a2_49642, NM(93), SITE(74960)); Jmod(num(t110822), num(({ const Value t110821 = get(a2_49642, NM(268), SITE(74961)); truthy(t110821) ? t110821 : Value(1.1); }))); });
if ((u_49646 < 0.09)) {
{
Value P14_49647 = ({ const Value t110823[] = {K_49641, a2_49642, x_49643, y_49644, m3_49645}; call(G.pen2_997, undefined, t110823, uint32_t(5)); });
(void)({ const Value t110824 = P14_49647; ({ const Value t110825[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t110826 = K_49641; ({ const Value t110827[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t110826, NM(188), SITE(74962), t110827, uint32_t(2)); }); }), Value(false)}; invoke(t110824, NM(207), SITE(74963), t110825, uint32_t(5)); }); });
}
}
return undefined;
}
// blink 35530
Value w7835(const Call& c) { (void)c;     Value c2_49838 = c[0]; Value x_49839 = c[1]; Value y_49840 = c[2]; Value o_49841 = c[3]; 
if ((Jmod(num(get(o_49841, NM(94), SITE(75504))), 1.1) < 0.12)) {
{
(void)({ const Value t111545 = ({ const Value t111543 = o_49841; ({ const Value t111544[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_49841, NM(179), SITE(75505))}; invoke(t111543, NM(188), SITE(75506), t111544, uint32_t(2)); }); }); set(c2_49838, NM(49), t111545, SITE(75507)); t111545; });
(void)({ const Value t111546 = c2_49838; ({ const Value t111547[] = {Value((num(x_49839) - 1.0)), add(y_49840, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t111546, NM(235), SITE(75508), t111547, uint32_t(4)); }); });
}
}
return undefined;
}
// function 38098
Value w7926(const Call& c) { (void)c;     Value q2_50281 = c[0]; 
return ({ const Value t112357 = q2_50281; invoke(t112357, NM(1025), SITE(76096), nullptr, uint32_t(0)); });
}
// round4 38270
Value w7935(const Call& c) { (void)c;     Value g_50311 = c[0]; Value M6_50312 = c[1]; Value tone3_50313 = c[2]; 
for (Walk t112443(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t112443.next();) { const Value t112444 = listOf(t112443.now()); Value t_50314 = element(t112444, 0.0); Value n3_50315 = element(t112444, 1.0);
(void)({ const Value t112445 = g_50311; ({ const Value t112446[] = {t_50314, ({ const Value t112447[] = {element(M6_50312, n3_50315)}; call(tone3_50313, undefined, t112447, uint32_t(1)); })}; invoke(t112445, NM(226), SITE(76136), t112446, uint32_t(2)); }); });
}
return g_50311;
}
// pick3 43147
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value l_50585 = c[0]; Value u_50586 = c[1]; 
return element(l_50585, ({ const Value t113015[] = {Value((num(lengthOf(l_50585, SITE(76558))) - 1.0)), Value(double(i32((num(u_50586) * num(lengthOf(l_50585, SITE(76559))))) | i32(0.0)))}; call(G.min9_1151, undefined, t113015, uint32_t(2)); }));
}
// function 43388
Value w8062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const bool fresh4_50747 = truthy(c.fn->held_()[5]); const Value D9_50749 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50840 = c[0]; 
double l_50841 = (16.0 + (55.0 * num(({ const Value t113479[] = {Value(0.0)}; call(h4_50840, undefined, t113479, uint32_t(1)); })))); double X_50842 = (S03_50729 + (({ Value t113481 = ({ const Value t113480[] = {Value(1.0)}; call(h4_50840, undefined, t113480, uint32_t(1)); }); (num(t113481) * G.CELL7_1145); }) * 0.5)); double c2_50843 = f8055(Value(X_50842), ({ const Value t113482[] = {Value(2.0)}; call(h4_50840, undefined, t113482, uint32_t(1)); }), w_50727); double o_50844 = (c2_50843 + ((num(({ const Value t113483[] = {Value(3.0)}; call(h4_50840, undefined, t113483, uint32_t(1)); })) - 0.5) * 1.9)); double u_50845 = (0.28 + (0.18 * num(({ const Value t113484[] = {Value(4.0)}; call(h4_50840, undefined, t113484, uint32_t(1)); })))); Value f3_50846 = f8056(Value((num(({ const Value t113485[] = {Value(5.0)}; call(h4_50840, undefined, t113485, uint32_t(1)); })) * 0.8)), fresh4_50747, D9_50749);
if ((!truthy(f8057(Value(X_50842), Value((X_50842 + l_50841)), free4_50737, N8_50730)) || equal(({ const Value t113486 = self; ({ const Value t113487[] = {Value(X_50842), Value(1.0), Value(0.0)}; invoke(t113486, NM(493), SITE(76820), t113487, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_50847 = add(Value(2.0), ({ const Value t113488[] = {Value((l_50841 / 10.0))}; call(G.floor4_1149, undefined, t113488, uint32_t(1)); })); Value up6_50848 = Value(array()); Value back4_50849 = Value(array());
{ double i_50850 = 0.0;
for (; less(Value(i_50850), n3_50847, 2); (i_50850 = (i_50850 + 1.0))) {
{
double s2_50851 = (X_50842 + ((l_50841 * i_50850) / num(n3_50847)));
(void)({ const Value t113490 = up6_50848; ({ const Value t113491[] = {listed({Value(s2_50851), Value((o_50844 - u_50845))})}; invoke(t113490, NM(5), SITE(76821), t113491, uint32_t(1)); }); });
(void)({ const Value t113492 = back4_50849; ({ const Value t113493[] = {listed({Value(s2_50851), Value((o_50844 + u_50845))})}; invoke(t113492, NM(942), SITE(76822), t113493, uint32_t(1)); }); });
}
} }
(void)({ Value t113495 = ({ Arr* t113494 = array(2); spread(t113494, up6_50848); spread(t113494, back4_50849); Value{t113494}; }); f8045(t113495, f3_50846, made(SHAPE(1382), {Value(0.7), Value(l_50841)}), out7_50726); });
return undefined;
}
// skin 44374
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     const Value t114003 = c[0]; needObject(t114003); Value S37_51174 = get(t114003, NM(616), SITE(76975)); Value Z5_51175 = get(t114003, NM(585), SITE(76976)); Value C3_51176 = get(t114003, NM(737), SITE(76977)); Value seed2_51177 = c[1]; Value ph_51178 = c[2]; const Value t114004 = c[3]; needObject(t114004); Value t114005 = get(t114004, NM(161), SITE(76978)); if (t114005.undef()) t114005 = Value(0.06); Value foot7_51179 = t114005; Value t114006 = get(t114004, NM(1098), SITE(76979)); if (t114006.undef()) t114006 = Value(1.0); Value crisp_51180 = t114006; Value t114007 = get(t114004, NM(2664), SITE(76980)); if (t114007.undef()) t114007 = Value(0.0); Value torn_51181 = t114007; Value t114008 = get(t114004, NM(179), SITE(76981)); if (t114008.undef()) t114008 = Value(0.5); Value dark4_51182 = t114008; Value t114009 = get(t114004, NM(401), SITE(76982)); if (t114009.undef()) t114009 = Value(0.5); Value high4_51183 = t114009; Value t114010 = get(t114004, NM(799), SITE(76983)); if (t114010.undef()) t114010 = Value(0.024); Value base9_51184 = t114010; Value t114011 = get(t114004, NM(464), SITE(76984)); if (t114011.undef()) t114011 = Value(0.0); Value hazy2_51185 = t114011; 
Value ox_51186 = ({ const Value t114012[] = {seed2_51177, Value(1.0)}; call(G.hash_29, undefined, t114012, uint32_t(2)); }); Value oy_51187 = ({ Value t114014 = ({ const Value t114013[] = {seed2_51177, Value(2.0)}; call(G.hash_29, undefined, t114013, uint32_t(2)); }); add(t114014, Value((num(ph_51178) * 0.012))); });
return Value(function(w8123, "", 3, {S37_51174, ox_51186, oy_51187, foot7_51179, torn_51181, crisp_51180, base9_51184, hazy2_51185, Z5_51175, dark4_51182, high4_51183, C3_51176}, 2));
}
// frac 44686
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51513 = c[0]; Value seed2_51514 = c[1]; Value ph_51515 = c[2]; 
Value r_51516 = ({ const Value t114494[] = {seed2_51514, Value(25.0)}; call(G.dice4_1202, undefined, t114494, uint32_t(2)); }); Value s2_51517 = ({ const Value t114495[] = {Value(0.0), Value(9.0)}; call(r_51516, undefined, t114495, uint32_t(2)); }); Value s22_51518 = ({ const Value t114496[] = {Value(0.0), Value(9.0)}; call(r_51516, undefined, t114496, uint32_t(2)); }); Value lean5_51519 = ({ const Value t114497[] = {Value(0.25), Value(0.6)}; call(r_51516, undefined, t114497, uint32_t(2)); });
return Value(function(w8150, "", 2, {lean5_51519, s2_51517, ph_51515, s22_51518, W6_51513}, 2));
}
// ground 46610
Value w8256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52125 = c[0]; Value X_52126 = c[1]; Value z_52127 = c[2]; 
return (less(z_52127, Value(52.0), 0) ? ({ const Value t116121 = get(self, NM(32), SITE(78429)); ({ const Value t116122[] = {X_52126}; invoke(t116121, NM(338), SITE(78430), t116122, uint32_t(1)); }); }) : ({ const Value t116123 = get(K_52125, NM(62), SITE(78431)); ({ const Value t116124[] = {X_52126, z_52127}; invoke(t116123, NM(6), SITE(78432), t116124, uint32_t(2)); }); }));
}
// r 47173
Value w8296(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_52311 = c.fn->held_()[0];  Value n4_52316 = c[0]; 
return ({ const Value t116996[] = {get(get(self, NM(32), SITE(79026)), NM(72), SITE(79027)), add(Value(1330.0), n4_52316), id_52311}; call(G.hash_29, undefined, t116996, uint32_t(3)); });
}
// function 47308
Value w8308(const Call& c) { (void)c;   const Value K_52384 = c.fn->held_()[0];  Value i_52392 = c[0]; 
return Value((equal(get(i_52392, NM(9), SITE(79223)), TX(17)) && (std::fabs(({ Value t117201 = get(i_52392, NM(81), SITE(79224)); (num(t117201) - num(get(K_52384, NM(815), SITE(79225)))); })) < 95.0)));
}
// function 47878
Value w8362(const Call& c) { (void)c;   const Value b_52804 = c.fn->held_()[0]; const Value a2_52803 = c.fn->held_()[1];  Value q3_52813 = c[0]; 
return Value((((equal(get(q3_52813, NM(9), SITE(79968)), TX(42)) || equal(get(q3_52813, NM(9), SITE(79969)), TX(41))) && less(b_52804, get(q3_52813, NM(81), SITE(79970)), 1)) && less(a2_52803, get(q3_52813, NM(82), SITE(79971)), 0)));
}
// function 48016
Value w8370(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_52894 = c.fn->held_()[0]; const double X_52931 = num(c.fn->held_()[1]);   
const Value t118280 = K_52894; needObject(t118280); Value c3_52932 = get(t118280, NM(99), SITE(80162)); Value was_52933 = get(c3_52932, NM(151), SITE(80163));
(void)({ const double t118282 = (num(was_52933) * num(({ const Value t118281[] = {get(get(get(self, NM(736), SITE(80164)), NM(336), SITE(80165)), NM(212), SITE(80166)), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t118281, uint32_t(3)); }))); set(c3_52932, NM(151), Value(t118282), SITE(80167)); t118282; });
(void)({ const Value t118283 = self; ({ const Value t118284[] = {K_52894, Value(X_52931)}; invoke(t118283, NM(353), SITE(80168), t118284, uint32_t(2)); }); });
(void)({ const Value t118285 = was_52933; set(c3_52932, NM(151), t118285, SITE(80169)); t118285; });
return undefined;
}
// front 48112
Value w8376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53019 = c[0]; Value A3_53020 = c[1]; 
(void)({ const Value t118432 = self; ({ const Value t118433[] = {K_53019}; invoke(t118432, NM(351), SITE(80291), t118433, uint32_t(1)); }); });
if (((({ Value t118434 = get(get(K_53019, NM(92), SITE(80292)), NM(9), SITE(80293)); !equal(t118434, ({ 0.0; undefined; })); }) && !truthy(get(get(K_53019, NM(91), SITE(80294)), NM(427), SITE(80295)))) && less(get(get(K_53019, NM(91), SITE(80296)), NM(69), SITE(80297)), Value(0.03), 1))) {
{
Value g_53042 = ({ const Value t118435 = self; ({ const Value t118436[] = {made(SHAPE(1426), {Value(true), get(get(K_53019, NM(92), SITE(80298)), NM(9), SITE(80299))})}; invoke(t118435, NM(228), SITE(80300), t118436, uint32_t(1)); }); });
if (truthy(({ Value t118438; t118438 = ({ const Value t118439 = g_53042; if (t118439.none()) goto L118437; get(t118439, NM(32), SITE(80301)); }); L118437: t118438; }))) {
{
const Value t118440 = K_53019; needObject(t118440); Value c3_53043 = get(t118440, NM(99), SITE(80302)); Value H5_53044 = get(get(self, NM(32), SITE(80303)), NM(338), SITE(80304));
(void)({ const Value t118441 = c3_53043; invoke(t118441, NM(54), SITE(80305), nullptr, uint32_t(0)); });
(void)({ const Value t118442 = c3_53043; ({ const Value t118443[] = {get(A3_53020, NM(1102), SITE(80306)), get(A3_53020, NM(1375), SITE(80307))}; invoke(t118442, NM(153), SITE(80308), t118443, uint32_t(2)); }); });
(void)({ const Value t118444 = c3_53043; ({ const Value t118445[] = {Value((-std::atan((({ Value t118448 = ({ const Value t118446[] = {add(get(K_53019, NM(815), SITE(80309)), Value(1.3))}; call(H5_53044, undefined, t118446, uint32_t(1)); }); (num(t118448) - num(({ const Value t118447[] = {Value((num(get(K_53019, NM(815), SITE(80310))) - 1.3))}; call(H5_53044, undefined, t118447, uint32_t(1)); }))); }) / 2.6))))}; invoke(t118444, NM(526), SITE(80311), t118445, uint32_t(1)); }); });
(void)({ const Value t118449 = get(self, NM(1010), SITE(80312)); ({ const Value t118450[] = {K_53019, get(g_53042, NM(32), SITE(80313)), get(A3_53020, NM(815), SITE(80314)), Value((0.5 + (0.5 * std::sin(({ Value t118453 = ({ const Value t118451 = get(self, NM(1010), SITE(80315)); ({ const Value t118452[] = {get(K_53019, NM(91), SITE(80316))}; invoke(t118451, NM(788), SITE(80317), t118452, uint32_t(1)); }); }); (num(t118453) * G.TAU27_1296); }))))), ({ const Value t118454[] = {get(get(K_53019, NM(91), SITE(80318)), NM(69), SITE(80319)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t118454, uint32_t(3)); })}; invoke(t118449, NM(2723), SITE(80320), t118450, uint32_t(5)); }); });
(void)({ const Value t118455 = c3_53043; invoke(t118455, NM(61), SITE(80321), nullptr, uint32_t(0)); });
}
}
}
}
const Value t118456 = K_53019; needObject(t118456); Value c2_53021 = get(t118456, NM(99), SITE(80322)); Value box10_53022 = get(t118456, NM(204), SITE(80323)); Value t118457 = get(t118456, NM(32), SITE(80324)); if (t118457.undef()) t118457 = get(box10_53022, NM(32), SITE(80325)); Value w_53023 = t118457; Value right_53024 = get(t118456, NM(264), SITE(80326)); Value css11_53025 = get(t118456, NM(188), SITE(80327)); Value mixc12_53026 = get(t118456, NM(189), SITE(80328)); Value L2_53027 = get(t118456, NM(190), SITE(80329)); Value here3_53028 = get(t118456, NM(91), SITE(80330)); Value f3_53029 = get(t118456, NM(154), SITE(80331)); Value dz_53030 = get(t118456, NM(249), SITE(80332)); Value time_53031 = get(t118456, NM(94), SITE(80333)); Value WHITE30_53032 = get(t118456, NM(992), SITE(80334)); Value LAMP6_53033 = get(t118456, NM(1293), SITE(80335)); Value PX_53034 = get(t118456, NM(260), SITE(80336)); Value PY_53035 = get(t118456, NM(261), SITE(80337)); Value world_53036 = get(t118456, NM(90), SITE(80338)); Value bot_53037 = get(t118456, NM(258), SITE(80339)); Value yh_53038 = get(t118456, NM(574), SITE(80340)); Value h4_53039 = get(box10_53022, NM(155), SITE(80341)); Value W__53040 = get(box10_53022, NM(32), SITE(80342));
(void)({ w_53023; undefined; });
(void)({ const Value t118458 = self; ({ const Value t118459[] = {K_53019, A3_53020}; invoke(t118458, NM(2734), SITE(80343), t118459, uint32_t(2)); }); });
Value V3_53041 = get(here3_53028, NM(157), SITE(80344));
if ((less(V3_53041, Value(1500.0), 0) && !truthy(get(here3_53028, NM(427), SITE(80345))))) {
{
Value k_53045 = ({ const Value t118460[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_53041)))))}; call(G.clamp_25, undefined, t118460, uint32_t(1)); }); Value col_53046 = get(L2_53027, NM(238), SITE(80346));
Value g_53047 = ({ const Value t118461 = c2_53021; ({ const Value t118462[] = {get(box10_53022, NM(0), SITE(80347)), Value(0.0), right_53024, Value(0.0)}; invoke(t118461, NM(225), SITE(80348), t118462, uint32_t(4)); }); });
Value near11_53048 = ({ const Value t118463[] = {Value((({ Value t118464 = get(A3_53020, NM(1102), SITE(80349)); (num(t118464) - num(get(box10_53022, NM(0), SITE(80350)))); }) / num(W__53040))), Value(0.1), Value(0.9)}; call(G.clamp_25, undefined, t118463, uint32_t(3)); });
(void)({ const Value t118465 = g_53047; ({ const Value t118466[] = {Value(0.0), ({ const Value t118467[] = {col_53046, Value((0.62 * num(k_53045)))}; call(css11_53025, undefined, t118467, uint32_t(2)); })}; invoke(t118465, NM(226), SITE(80351), t118466, uint32_t(2)); }); });
(void)({ const Value t118468 = g_53047; ({ const Value t118469[] = {Value(Jmax(0.0, (num(near11_53048) - 0.22))), ({ const Value t118470[] = {col_53046, Value((0.3 * num(k_53045)))}; call(css11_53025, undefined, t118470, uint32_t(2)); })}; invoke(t118468, NM(226), SITE(80352), t118469, uint32_t(2)); }); });
(void)({ const Value t118471 = g_53047; ({ const Value t118472[] = {near11_53048, ({ const Value t118473[] = {col_53046, Value((0.16 * num(k_53045)))}; call(css11_53025, undefined, t118473, uint32_t(2)); })}; invoke(t118471, NM(226), SITE(80353), t118472, uint32_t(2)); }); });
(void)({ const Value t118474 = g_53047; ({ const Value t118475[] = {Value(Jmin(1.0, num(add(near11_53048, Value(0.28))))), ({ const Value t118476[] = {col_53046, Value((0.36 * num(k_53045)))}; call(css11_53025, undefined, t118476, uint32_t(2)); })}; invoke(t118474, NM(226), SITE(80354), t118475, uint32_t(2)); }); });
(void)({ const Value t118477 = g_53047; ({ const Value t118478[] = {Value(1.0), ({ const Value t118479[] = {col_53046, Value((0.74 * num(k_53045)))}; call(css11_53025, undefined, t118479, uint32_t(2)); })}; invoke(t118477, NM(226), SITE(80355), t118478, uint32_t(2)); }); });
(void)({ const Value t118480 = g_53047; set(c2_53021, NM(49), t118480, SITE(80356)); t118480; });
(void)({ const Value t118481 = c2_53021; ({ const Value t118482[] = {get(box10_53022, NM(0), SITE(80357)), get(box10_53022, NM(33), SITE(80358)), W__53040, h4_53039}; invoke(t118481, NM(235), SITE(80359), t118482, uint32_t(4)); }); });
if (less(get(here3_53028, NM(634), SITE(80360)), Value(0.05), 1)) {
{
Value y_53049 = ({ const Value t118483 = get(K_53019, NM(258), SITE(80361)); !t118483.none() ? t118483 : add(get(box10_53022, NM(33), SITE(80362)), h4_53039); }); Value y02_53050 = ({ const Value t118484[] = {get(here3_53028, NM(338), SITE(80363)), Value(27.5)}; call(PY_53035, undefined, t118484, uint32_t(2)); });
(void)({ const Value t118488 = ({ const Value t118485[] = {({ const Value t118486 = L2_53027; ({ const Value t118487[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t118486, NM(229), SITE(80364), t118487, uint32_t(1)); }); }), Value((0.34 * num(get(here3_53028, NM(634), SITE(80365)))))}; call(css11_53025, undefined, t118485, uint32_t(2)); }); set(c2_53021, NM(49), t118488, SITE(80366)); t118488; });
(void)({ const Value t118489 = c2_53021; ({ const Value t118490[] = {get(box10_53022, NM(0), SITE(80367)), y02_53050, W__53040, Value(Jmax(0.0, (num(add(get(box10_53022, NM(33), SITE(80368)), h4_53039)) - num(y02_53050))))}; invoke(t118489, NM(235), SITE(80369), t118490, uint32_t(4)); }); });
(void)({ y_53049; undefined; });
}
}
if ((less(get(here3_53028, NM(1154), SITE(80370)), Value(0.2), 1) || less(get(here3_53028, NM(163), SITE(80371)), Value(0.1), 1))) {
{
Value lump_53051 = (less(get(here3_53028, NM(163), SITE(80374)), Value(0.1), 1) ? get(here3_53028, NM(163), SITE(80372)) : ({ const Value t118491[] = {get(here3_53028, NM(1154), SITE(80373)), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t118491, uint32_t(3)); })); Value col2_53052 = ({ const Value t118492[] = {get(L2_53027, NM(238), SITE(80375)), (less(get(here3_53028, NM(163), SITE(80377)), Value(0.1), 1) ? get(L2_53027, NM(38), SITE(80376)) : WHITE30_53032), Value((less(get(here3_53028, NM(163), SITE(80379)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L2_53027, NM(223), SITE(80378))))))}; call(mixc12_53026, undefined, t118492, uint32_t(3)); });
{ double i_53053 = 0.0;
for (; (i_53053 < 7.0); (i_53053 = (i_53053 + 1.0))) {
{
double G14_53054 = (80.0 + (50.0 * num(({ const Value t118494[] = {Value(26.0), Value(i_53053)}; call(G.hash_29, undefined, t118494, uint32_t(2)); })))); const Value t118499 = listOf(({ const Value t118495[] = {({ const Value t118496[] = {Value(22.0), Value(i_53053)}; call(G.hash_29, undefined, t118496, uint32_t(2)); }), Value(G14_53054), Value(({ Value t118498 = ({ Value t118497 = get(self, NM(81), SITE(80380)); add(t118497, Value((num(get(self, NM(1197), SITE(80381))) * 0.6))); }); (num(t118498) - (num(time_53031) * 0.4)); }))}; call(G.pass_1293, undefined, t118495, uint32_t(3)); })); Value d_53055 = element(t118499, 0.0); Value j_53056 = element(t118499, 1.0); double X_53057 = ((num(d_53055) - (G14_53054 / 2.0)) + 12.0); double z_53058 = (15.0 + (26.0 * num(({ const Value t118500[] = {Value(21.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118500, uint32_t(3)); })))); double m3_53059 = (num(f3_53029) / num(add(Value(z_53058), dz_53030))); Value x_53060 = add(get(A3_53020, NM(1102), SITE(80382)), Value((X_53057 * m3_53059))); Value y_53061 = ({ const Value t118501[] = {({ Value t118503 = add(get(here3_53028, NM(338), SITE(80383)), Value(1.2)); add(t118503, Value((2.6 * num(({ const Value t118502[] = {Value(23.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118502, uint32_t(3)); }))))); }), Value(z_53058)}; call(PY_53035, undefined, t118501, uint32_t(2)); });
(void)({ double t118506 = ((12.0 + (18.0 * num(({ const Value t118504[] = {Value(24.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118504, uint32_t(3)); })))) * m3_53059); double t118507 = ((1.4 + (2.6 * num(({ const Value t118505[] = {Value(25.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118505, uint32_t(3)); })))) * m3_53059); f1825(c2_53021, x_53060, y_53061, Value(t118506), Value(t118507), col2_53052, Value((0.3 * num(lump_53051)))); });
}
} }
}
}
if (truthy(({ const Value t118508 = get(A3_53020, NM(218), SITE(80384)); !truthy(t118508) ? t118508 : Value(!truthy(get(K_53019, NM(1437), SITE(80385)))); }))) {
{
Value x_53062 = ({ Value t118510 = get(A3_53020, NM(1102), SITE(80386)); add(t118510, Value(({ double t118509 = (num(get(A3_53020, NM(11), SITE(80387))) * 0.48); (t118509 * num(get(A3_53020, NM(815), SITE(80388)))); }))); }); double y_53063 = ({ Value t118511 = get(A3_53020, NM(1375), SITE(80389)); (num(t118511) - (0.7 * num(get(A3_53020, NM(815), SITE(80390))))); });
(void)({ Value t118513 = add(x_53062, Value((1.2 * num(get(A3_53020, NM(815), SITE(80391)))))); double t118514 = (3.4 * num(get(A3_53020, NM(815), SITE(80392)))); double t118515 = (1.8 * num(get(A3_53020, NM(815), SITE(80393)))); f1825(c2_53021, t118513, Value(y_53063), Value(t118514), Value(t118515), LAMP6_53033, Value(({ double t118512 = (0.5 * num(k_53045)); (t118512 * (0.35 + (0.65 * num(get(L2_53027, NM(179), SITE(80394)))))); }))); });
for (Walk t118516(get(A3_53020, NM(947), SITE(80395))); t118516.next();) { Value o_53064 = t118516.now();
if ((less(get(o_53064, NM(85), SITE(80396)), Value(0.0), 0) && !truthy(get(o_53064, NM(820), SITE(80397))))) {
{
Value z_53065 = ({ const Value t118517 = A3_53020; ({ const Value t118518[] = {o_53064}; invoke(t118517, NM(1371), SITE(80398), t118518, uint32_t(1)); }); }); double m3_53066 = (num(f3_53029) / num(add(z_53065, dz_53030)));
(void)({ Value t118525 = ({ const Value t118519[] = {Value(({ Value t118520 = get(o_53064, NM(81), SITE(80399)); (num(t118520) - (num(get(o_53064, NM(11), SITE(80400))) * 0.5)); })), z_53065}; call(PX_53034, undefined, t118519, uint32_t(2)); }); Value t118526 = ({ const Value t118521[] = {add(({ const Value t118522 = world_53036; ({ const Value t118523[] = {get(o_53064, NM(81), SITE(80401))}; invoke(t118522, NM(338), SITE(80402), t118523, uint32_t(1)); }); }), Value(0.7)), z_53065}; call(PY_53035, undefined, t118521, uint32_t(2)); }); f1825(c2_53021, t118525, t118526, Value((3.2 * m3_53066)), Value((2.0 * m3_53066)), LAMP6_53033, Value(({ double t118524 = (0.55 * num(k_53045)); (t118524 * (0.35 + (0.65 * num(get(L2_53027, NM(179), SITE(80403)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_53028, NM(427), SITE(80404)))) {
{
if (less(get(here3_53028, NM(69), SITE(80405)), Value(0.015), 1)) {
(void)({ const Value t118527 = self; ({ const Value t118528[] = {K_53019, A3_53020}; invoke(t118527, NM(2044), SITE(80406), t118528, uint32_t(2)); }); });
}
if (less(get(here3_53028, NM(1260), SITE(80407)), Value(0.03), 1)) {
(void)({ const Value t118529 = self; ({ const Value t118530[] = {K_53019, A3_53020}; invoke(t118529, NM(2735), SITE(80408), t118530, uint32_t(2)); }); });
}
if (less(get(here3_53028, NM(163), SITE(80409)), Value(0.06), 1)) {
(void)({ const Value t118531 = self; ({ const Value t118532[] = {K_53019}; invoke(t118531, NM(2736), SITE(80410), t118532, uint32_t(1)); }); });
}
(void)({ const Value t118533 = self; ({ const Value t118534[] = {K_53019, A3_53020}; invoke(t118533, NM(2737), SITE(80411), t118534, uint32_t(2)); }); });
}
}
return undefined;
}
// hex2 48403
Value w8391(const Call& c) { (void)c;     Value s2_53386 = c[0]; 
return ({ const Value t118971 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t118972[] = {Value(function(w8392, "", 1, {s2_53386}, 2))}; invoke(t118971, NM(41), SITE(80730), t118972, uint32_t(1)); }); });
}
// rgb2 48429
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53406 = c[0]; Value a2_53407 = c[1]; Value b_53408 = c[2]; 
double l_53409 = Jpow(num(({ Value t118993 = add(L2_53406, Value((0.3963377774 * num(a2_53407)))); add(t118993, Value((0.2158037573 * num(b_53408)))); })), 3.0); double m3_53410 = Jpow(({ double t118994 = (num(L2_53406) - (0.1055613458 * num(a2_53407))); (t118994 - (0.0638541728 * num(b_53408))); }), 3.0); double s2_53411 = Jpow(({ double t118995 = (num(L2_53406) - (0.0894841775 * num(a2_53407))); (t118995 - (1.291485548 * num(b_53408))); }), 3.0);
return listed({({ const Value t118996[] = {Value((((4.0767416621 * l_53409) - (3.3077115913 * m3_53410)) + (0.2309699292 * s2_53411)))}; call(G.s8_1322, undefined, t118996, uint32_t(1)); }), ({ const Value t118997[] = {Value(((((-1.2684380046) * l_53409) + (2.6097574011 * m3_53410)) - (0.3413193965 * s2_53411)))}; call(G.s8_1322, undefined, t118997, uint32_t(1)); }), ({ const Value t118998[] = {Value(((((-0.0041960863) * l_53409) - (0.7034186147 * m3_53410)) + (1.707614701 * s2_53411)))}; call(G.s8_1322, undefined, t118998, uint32_t(1)); })});
}
// function 48513
Value w8407(const Call& c) { (void)c;     Value r_53464 = c[0]; 
return element(r_53464, 0.0);
}
// bush 49634
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53799 = c[0]; 
Value l_53800 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_53801 = (3.0 + Jmod(num(s2_53799), 3.0)); double p_53802 = (num(({ const Value t119828[] = {s2_53799, Value(7.0)}; call(G.hash_29, undefined, t119828, uint32_t(2)); })) * 0.8); double tilt2_53803 = ((num(({ const Value t119829[] = {s2_53799, Value(8.0)}; call(G.hash_29, undefined, t119829, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_53804 = 0.0;
for (; (i_53804 <= 16.0); (i_53804 = (i_53804 + 1.0))) {
{
double a2_53805 = (M_PI * (1.0 - (i_53804 / 16.0))); double r_53806 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_53801 * a2_53805) + p_53802))))) + (0.05 * (num(({ const Value t119831[] = {s2_53799, Value(i_53804)}; call(G.hash_29, undefined, t119831, uint32_t(2)); })) - 0.5)));
(void)({ const Value t119832 = l_53800; ({ const Value t119833[] = {listed({Value(((std::cos(a2_53805) * r_53806) * 0.66)), Value((((Jpow(std::sin(a2_53805), 0.7) * r_53806) * (0.92 + (tilt2_53803 * std::cos(a2_53805)))) + 0.02))})}; invoke(t119832, NM(5), SITE(81265), t119833, uint32_t(1)); }); });
}
} }
(void)({ const Value t119834 = l_53800; ({ const Value t119835[] = {listed({Value(0.5), Value(0.0)})}; invoke(t119834, NM(5), SITE(81266), t119835, uint32_t(1)); }); });
return l_53800;
}
// function 54116
Value w8532(const Call& c) { (void)c;   const double l_54164 = num(c.fn->held_()[0]);  Value __54169 = c[0]; Value e_54170 = c[1]; 
return listed({listed({Value(((-l_54164) + (num(e_54170) * 4.0))), Value(3.6)}), listed({Value(((-l_54164) + (num(e_54170) * 4.0))), Value(5.4)})});
}
// lookOf3 55261
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value w_54908 = c[0]; Value X_54909 = c[1]; 
Value c2_54910 = ({ const Value t122575 = w_54908; ({ const Value t122576[] = {X_54909}; invoke(t122575, NM(64), SITE(82897), t122576, uint32_t(1)); }); });
if (truthy(({ Value t122577 = G.LOOK6_1508; element(t122577, get(c2_54910, NM(67), SITE(82898))); }))) {
return ({ Value t122578 = G.LOOK6_1508; element(t122578, get(c2_54910, NM(67), SITE(82899))); });
}
Value a2_54911 = get(({ const Value t122581 = ({ const Value t122579 = w_54908; ({ const Value t122580[] = {Value((num(get(c2_54910, NM(324), SITE(82900))) - 1.0))}; invoke(t122579, NM(64), SITE(82901), t122580, uint32_t(1)); }); }); truthy(t122581) ? t122581 : Value(object()); }), NM(67), SITE(82902)); Value b_54912 = get(({ const Value t122584 = ({ const Value t122582 = w_54908; ({ const Value t122583[] = {add(get(c2_54910, NM(82), SITE(82903)), Value(1.0))}; invoke(t122582, NM(64), SITE(82904), t122583, uint32_t(1)); }); }); truthy(t122584) ? t122584 : Value(object()); }), NM(67), SITE(82905));
return ({ const Value t122586 = ({ const Value t122585 = element(G.BESIDE_1509, a2_54911); truthy(t122585) ? t122585 : element(G.BESIDE_1509, b_54912); }); truthy(t122586) ? t122586 : TX(1733); });
}
// function 55394
Value w8682(const Call& c) { (void)c;   const double y_54973 = num(c.fn->held_()[0]); const Value k_54974 = c.fn->held_()[1];  Value q2_54977 = c[0]; Value e_54978 = c[1]; 
return Value((less(Value(y_54973), element(q2_54977, 0.0), 3) && less(Value(y_54973), element(element(k_54974, add(e_54978, Value(1.0))), 0.0), 2)));
}
// eisstock 56071
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value K_55262 = c[0]; Value q2_55263 = c[1]; Value T4_55264 = c[2]; 
if ((!truthy(({ const Value t123281[] = {K_55262}; call(G.snowy3_1535, undefined, t123281, uint32_t(1)); })) || !truthy(({ const Value t123282[] = {K_55262}; call(G.out3_1533, undefined, t123282, uint32_t(1)); })))) {
return undefined;
}
Value P14_55265 = f89(K_55262, T4_55264, undefined); double u_55266 = Jmod(num(get(K_55262, NM(94), SITE(83366))), 8.0);
(void)({ const Value t123283 = P14_55265; ({ const Value t123284[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t123285 = K_55262; ({ const Value t123286[] = {({ const Value t123287 = K_55262; ({ const Value t123288[] = {get(get(K_55262, NM(190), SITE(83367)), NM(238), SITE(83368)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_55262, NM(190), SITE(83369)), NM(223), SITE(83370))))))}; invoke(t123287, NM(189), SITE(83371), t123288, uint32_t(3)); }); })}; invoke(t123285, NM(188), SITE(83372), t123286, uint32_t(1)); }); })}; invoke(t123283, NM(204), SITE(83373), t123284, uint32_t(5)); }); });

(void)f8747(6.0, P14_55265);
(void)f8747(7.1, P14_55265);
(void)f8747(((-7.0) + (11.6 * num(({ const Value t123289[] = {Value(u_55266), Value(0.8), Value(4.0)}; call(G.ease_28, undefined, t123289, uint32_t(3)); })))), P14_55265);
{ double e_55269 = 0.0;
for (; (e_55269 < 2.0); (e_55269 = (e_55269 + 1.0))) {
(void)({ const Value t123291[] = {K_55262, q2_55263, Value(((-8.0) + (e_55269 * (-1.2)))), made(SHAPE(1452), {Value(1.0), (truthy(({ const double t123292 = e_55269; truthy(t123292) ? Value(t123292) : Value((u_55266 > 1.4)); })) ? TX(48) : TX(608)), Value(3.0), TX(6609)}), Value(e_55269)}; call(G.one3_1536, undefined, t123291, uint32_t(5)); });
} }
{ double e_55270 = 0.0;
for (; (e_55270 < 3.0); (e_55270 = (e_55270 + 1.0))) {
(void)({ const Value t123294[] = {K_55262, q2_55263, Value((8.4 + e_55270)), made(SHAPE(1447), {Value((-1.0)), Value(3.0), TX(6610), ((e_55270 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_55270 + 3.0))}; call(G.one3_1536, undefined, t123294, uint32_t(5)); });
} }
return undefined;
}
// disc 56075
Value f8747(double a2_55268, Value P14_55265) { 
(void)({ const Value t123295 = P14_55265; ({ const Value t123296[] = {Value((a2_55268 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t123295, NM(204), SITE(83374), t123296, uint32_t(5)); }); });
(void)({ const Value t123297 = P14_55265; ({ const Value t123298[] = {listed({listed({listed({Value(a2_55268), Value(0.2)}), listed({Value((a2_55268 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t123297, NM(205), SITE(83375), t123298, uint32_t(3)); }); });
return undefined;
}
// function 56558
Value w8785(const Call& c) { (void)c;   const Value h4_55392 = c.fn->held_()[0];  Value i_55393 = c[0]; 
return ({ const Value t123609[] = {({ const Value t123610 = h4_55392; ({ const Value t123611[] = {i_55393, add(i_55393, Value(2.0))}; invoke(t123610, NM(187), SITE(83558), t123611, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(83557)), undefined, t123609, uint32_t(2)); });
}
// P23 56565
Value w8786(const Call& c) { (void)c;     Value t_55394 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_55394 : ({ const Value t123612[] = {t_55394}; construct(global(NM(342), SITE(83559)), t123612, uint32_t(1)); }));
}
// near5 56567
Value w8787(const Call& c) { (void)c;     Value K_55395 = c[0]; 
return Value(function(w8788, "", 1, {K_55395}, 2));
}
// ocotillo 56757
Value w8820(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123865[] = {Value(5.0), G.ocotillo_1580}; call(G.set3_1574, undefined, t123865, uint32_t(2)); });
}
// function 58358
Value w8955(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_56330 = c.fn->held_()[0]; const Value r_56329 = c.fn->held_()[1];  Value X_56331 = c[0]; Value z_56332 = c[1]; Value base9_56333 = c[2]; Value k_56334 = c[3]; Value sd_56335 = c[4]; 
if (less(z_56332, Value(60.0), 0)) {
return base9_56333;
}
Value q2_56336 = ({ const Value t126261[] = {sd_56335, k_56334, Value((num(X_56331) / ((num(z_56332) * 0.3) + 200.0)))}; call(G.noise_30, undefined, t126261, uint32_t(3)); });
return (less(z_56332, Value(3000.0), 0) ? add(base9_56333, Value(({ double t126263 = (num(rough_56330) * num(q2_56336)); (t126263 * num(({ const Value t126262[] = {z_56332, Value(60.0), Value(400.0)}; call(G.ease_28, undefined, t126262, uint32_t(3)); }))); }))) : (less(z_56332, Value(5000.0), 0) ? ({ Value t126266 = add(base9_56333, Value((num(rough_56330) * num(q2_56336)))); add(t126266, Value((14.0 * num(({ const Value t126264[] = {({ const Value t126265[] = {sd_56335, add(k_56334, Value(185.0)), Value((num(X_56331) / 3400.0))}; call(G.noise_30, undefined, t126265, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t126264, uint32_t(3)); }))))); }) : ({ const Value t126267[] = {X_56331, z_56332, base9_56333, k_56334, sd_56335}; call(r_56329, undefined, t126267, uint32_t(5)); })));
}
// function 59183
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     const Value t126605 = listOf(c[0]); Value k_56581 = element(t126605, 0.0); Value f3_56582 = element(t126605, 1.0); 
return listed({k_56581, (truthy(({ const Value t126608 = G.FLOAT2_1675; ({ const Value t126609[] = {k_56581}; invoke(t126608, NM(241), SITE(85417), t126609, uint32_t(1)); }); })) ? f3_56582 : ({ const Value t126606 = global(NM(2), SITE(85415)); ({ const Value t126607[] = {Value(function(w9019, "", 3, {f3_56582}, 2)), made(SHAPE(755), {f3_56582})}; invoke(t126606, NM(400), SITE(85416), t126607, uint32_t(2)); }); }))});
}
// function 59202
Value w9030(const Call& c) { (void)c;   const Value k_56606 = c.fn->held_()[0];  Value q2_56607 = c[0]; 
return ({ const Value t126655 = k_56606; ({ const Value t126656[] = {element(q2_56607, 0.0)}; invoke(t126655, NM(241), SITE(85466), t126656, uint32_t(1)); }); });
}
// hoodoos 60478
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value K_56968 = c[0]; Value i_56969 = c[1]; Value T4_56970 = c[2]; 
Value P14_56971 = ({ const Value t127375[] = {K_56968, T4_56970}; call(G.kit3_1717, undefined, t127375, uint32_t(2)); }); Value s2_56972 = get(i_56969, NM(72), SITE(85845)); double n3_56973 = 11.0;
(void)({ const Value t127376 = P14_56971; ({ const Value t127377[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t127378 = K_56968; ({ const Value t127379[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t127378, NM(245), SITE(85846), t127379, uint32_t(2)); }); })}; invoke(t127376, NM(203), SITE(85847), t127377, uint32_t(2)); }); });
Value l_56974 = ({ const Value t127382 = ({ const Value t127380 = global(NM(126), SITE(85848)); ({ const Value t127381[] = {made(SHAPE(9), {Value(n3_56973)}), Value(function(w9113, "", 2, {s2_56972}, 2))}; invoke(t127380, NM(127), SITE(85849), t127381, uint32_t(2)); }); }); ({ const Value t127383[] = {Value(function(w9114, "", 2, {}, 2))}; invoke(t127382, NM(21), SITE(85850), t127383, uint32_t(1)); }); });
for (Walk t127384(l_56974); t127384.next();) { const Value t127385 = listOf(t127384.now()); Value a2_56979 = element(t127385, 0.0); Value h4_56980 = element(t127385, 1.0); Value w_56981 = element(t127385, 2.0); Value e_56982 = element(t127385, 3.0);
{
Value L2_56983 = Value(array()); Value R3_56984 = Value(array()); double k_56985 = 6.0;
{ double q2_56986 = 0.0;
for (; (q2_56986 <= k_56985); (q2_56986 = (q2_56986 + 1.0))) {
{
double u_56987 = (q2_56986 / k_56985); double t_56988 = (num(w_56981) * ((0.62 - (0.26 * u_56987)) + (0.16 * std::sin(num(add(Value((q2_56986 * 2.3)), e_56982))))));
(void)({ const Value t127387 = L2_56983; ({ const Value t127388[] = {listed({Value((num(a2_56979) - t_56988)), Value((num(h4_56980) * u_56987))})}; invoke(t127387, NM(5), SITE(85851), t127388, uint32_t(1)); }); });
(void)({ const Value t127389 = R3_56984; ({ const Value t127390[] = {listed({add(a2_56979, Value(t_56988)), Value((num(h4_56980) * u_56987))})}; invoke(t127389, NM(5), SITE(85852), t127390, uint32_t(1)); }); });
}
} }
(void)({ const Value t127391[] = {K_56968, P14_56971, ({ Arr* t127392 = array(2); spread(t127392, L2_56983); spread(t127392, ({ const Value t127393 = R3_56984; invoke(t127393, NM(177), SITE(85853), nullptr, uint32_t(0)); })); Value{t127392}; }), ({ Value t127394 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t127394, Jmod(num(e_56982), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_1729, undefined, t127391, uint32_t(6)); });
(void)({ const Value t127395 = P14_56971; ({ const Value t127396[] = {listed({listed({add(a2_56979, Value((num(w_56981) * 0.1))), Value(0.0)}), listed({add(a2_56979, Value((num(w_56981) * 0.1))), h4_56980}), listed({add(a2_56979, Value((num(w_56981) * 0.36))), h4_56980}), listed({add(a2_56979, Value((num(w_56981) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t127395, NM(210), SITE(85854), t127396, uint32_t(2)); }); });
(void)({ const Value t127397 = P14_56971; ({ const Value t127398[] = {listed({listed({Value((num(a2_56979) - (num(w_56981) * 0.7))), h4_56980}), listed({Value((num(a2_56979) - (num(w_56981) * 0.6))), add(h4_56980, Value((num(w_56981) * 0.5)))}), listed({a2_56979, add(h4_56980, Value((num(w_56981) * 0.74)))}), listed({add(a2_56979, Value((num(w_56981) * 0.66))), add(h4_56980, Value((num(w_56981) * 0.46)))}), listed({add(a2_56979, Value((num(w_56981) * 0.74))), h4_56980})}), ({ const Value t127399 = K_56968; ({ const Value t127400[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t127399, NM(245), SITE(85855), t127400, uint32_t(2)); }); })}; invoke(t127397, NM(203), SITE(85856), t127398, uint32_t(2)); }); });
}
}
return undefined;
}
// movieset 61985
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value K_57922 = c[0]; Value q2_57923 = c[1]; Value T4_57924 = c[2]; 
Value P14_57925 = f89(K_57922, T4_57924, undefined);
(void)({ const Value t129968 = P14_57925; ({ const Value t129969[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t129968, NM(205), SITE(87476), t129969, uint32_t(3)); }); });
double u_57926 = ((-3.6) + (1.8 * std::sin((num(get(K_57922, NM(94), SITE(87477))) * 0.25))));
(void)({ const Value t129970 = P14_57925; ({ const Value t129971[] = {Value((u_57926 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t129970, NM(204), SITE(87478), t129971, uint32_t(5)); }); });
(void)({ const Value t129972 = P14_57925; ({ const Value t129973[] = {listed({listed({listed({Value(u_57926), Value(0.4)}), listed({Value(u_57926), Value(1.3)})})}), get(P14_57925, NM(196), SITE(87479)), Value(1.4)}; invoke(t129972, NM(205), SITE(87480), t129973, uint32_t(3)); }); });
(void)({ const Value t129974 = P14_57925; ({ const Value t129975[] = {Value((u_57926 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t129974, NM(204), SITE(87481), t129975, uint32_t(5)); }); });
(void)({ const Value t129976 = P14_57925; ({ const Value t129977[] = {Value((u_57926 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t129976, NM(207), SITE(87482), t129977, uint32_t(4)); }); });
(void)({ const Value t129978 = P14_57925; ({ const Value t129979[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_57925, NM(196), SITE(87483)), Value(1.0)}; invoke(t129978, NM(205), SITE(87484), t129979, uint32_t(3)); }); });
(void)({ const Value t129980 = P14_57925; ({ const Value t129981[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t129980, NM(203), SITE(87485), t129981, uint32_t(2)); }); });
(void)({ const Value t129982 = P14_57925; ({ const Value t129983[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t129982, NM(204), SITE(87486), t129983, uint32_t(5)); }); });
(void)({ const Value t129984[] = {K_57922, q2_57923, Value((u_57926 - 0.8)), made(SHAPE(1490), {TX(608), Value(1.0), Value(1.0)})}; call(G.one4_1743, undefined, t129984, uint32_t(4)); });
(void)({ const Value t129985[] = {K_57922, q2_57923, Value((-7.4)), made(SHAPE(1490), {TX(847), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129985, uint32_t(5)); });
(void)({ const Value t129986[] = {K_57922, q2_57923, Value(4.4), made(SHAPE(1514), {TX(48), Value((-1.0)), Value(2.0), TX(7033), TX(962)}), Value(2.0)}; call(G.one4_1743, undefined, t129986, uint32_t(5)); });
(void)({ const Value t129987[] = {K_57922, q2_57923, Value(1.6), made(SHAPE(2), {TX(940), Value(1.0)}), Value(3.0)}; call(G.one4_1743, undefined, t129987, uint32_t(5)); });
(void)({ const Value t129988 = K_57922; ({ const Value t129989[] = {TX(1799), add(get(q2_57923, NM(81), SITE(87487)), Value(8.6)), get(q2_57923, NM(74), SITE(87488)), made(SHAPE(1515), {Value((-1.0)), TX(1140), TX(1802), Value((num(get(K_57922, NM(94), SITE(87489))) * 2.0))})}; invoke(t129988, NM(914), SITE(87490), t129989, uint32_t(4)); }); });
return undefined;
}
// cattleherd 62732
Value w9352(const Call& c) { (void)c;     Value K_58382 = c[0]; Value q2_58383 = c[1]; 
(void)({ const Value t131115 = K_58382; ({ const Value t131116[] = {q2_58383, TX(6020), made(SHAPE(1106), {Value(10.0), Value(26.0), listed({listed({TX(960)}), listed({TX(7101)}), listed({TX(7102), TX(6668)}), listed({TX(7054)})})})}; invoke(t131115, NM(1419), SITE(88166), t131116, uint32_t(3)); }); });
return undefined;
}
// jackal 64831
Value w9565(const Call& c) { Globals& G = *now_; (void)c;     Value K_59436 = c[0]; Value q2_59437 = c[1]; Value T4_59438 = c[2]; 
(void)f2461(K_59436, q2_59437, T4_59438, TX(7174), ({ const Value t133279[] = {T4_59438, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1837, undefined, t133279, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// oryxes 64861
Value w9576(const Call& c) { Globals& G = *now_; (void)c;     Value K_59466 = c[0]; Value q2_59467 = c[1]; Value T4_59468 = c[2]; 
if (less(({ const Value t133326 = T4_59468; ({ const Value t133327[] = {Value(2.0)}; invoke(t133326, NM(97), SITE(89397), t133327, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2461(K_59466, q2_59467, T4_59468, TX(7181), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t133329 = ({ const Value t133328[] = {T4_59468, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_1837, undefined, t133328, uint32_t(4)); }); f2459(K_59466, q2_59467, T4_59468, TX(7181), t133329, 22.0, made(SHAPE(1583), {Value(0.1)})); });
}
return undefined;
}
// pan 65545
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value K_59957 = c[0]; Value i_59958 = c[1]; Value T4_59959 = c[2]; 
const Value t134807 = K_59957; needObject(t134807); Value c2_59960 = get(t134807, NM(99), SITE(90351)); Value PX_59961 = get(t134807, NM(260), SITE(90352)); Value PY_59962 = get(t134807, NM(261), SITE(90353)); Value L2_59963 = get(t134807, NM(190), SITE(90354)); Value y_59964 = ({ const Value t134808 = get(K_59957, NM(62), SITE(90355)); ({ const Value t134809[] = {get(i_59958, NM(81), SITE(90356)), get(i_59958, NM(74), SITE(90357))}; invoke(t134808, NM(6), SITE(90358), t134809, uint32_t(2)); }); });
if (!truthy(({ const Value t134810[] = {K_59957, i_59958, Value((-240.0)), Value(240.0)}; call(G.wide2_1857, undefined, t134810, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t134811 = c2_59960; invoke(t134811, NM(132), SITE(90359), nullptr, uint32_t(0)); });
{ double e_59965 = 0.0;
for (; (e_59965 <= 20.0); (e_59965 = (e_59965 + 1.0))) {
{
double a2_59966 = ({ double t134813 = (e_59965 / 20.0); (t134813 * G.TAU34_1823); });
(void)({ const Value t134814 = c2_59960; const Value t134815 = element(t134814, (truthy(e_59965) ? TX(87) : TX(88))); ({ const Value t134816[] = {({ const Value t134817[] = {add(get(i_59958, NM(81), SITE(90360)), Value((std::cos(a2_59966) * 230.0))), add(get(i_59958, NM(74), SITE(90361)), Value((std::sin(a2_59966) * 70.0)))}; call(PX_59961, undefined, t134817, uint32_t(2)); }), Value((num(({ const Value t134818[] = {Value((num(y_59964) - 0.5)), add(get(i_59958, NM(74), SITE(90362)), Value((std::sin(a2_59966) * 70.0)))}; call(PY_59962, undefined, t134818, uint32_t(2)); })) - 1.0))}; call(t134815, t134814, t134816, uint32_t(2)); }); });
}
} }
(void)({ const Value t134819 = c2_59960; invoke(t134819, NM(137), SITE(90363), nullptr, uint32_t(0)); });
(void)({ const Value t134826 = ({ const Value t134820 = K_59957; ({ const Value t134821[] = {({ const Value t134822 = K_59957; ({ const Value t134823[] = {get(i_59958, NM(74), SITE(90364)), ({ const Value t134824 = L2_59963; ({ const Value t134825[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t134824, NM(229), SITE(90365), t134825, uint32_t(1)); }); })}; invoke(t134822, NM(248), SITE(90366), t134823, uint32_t(2)); }); }), Value(0.92)}; invoke(t134820, NM(188), SITE(90367), t134821, uint32_t(2)); }); }); set(c2_59960, NM(49), t134826, SITE(90368)); t134826; });
(void)({ const Value t134827 = c2_59960; invoke(t134827, NM(134), SITE(90369), nullptr, uint32_t(0)); });
if (less(({ const Value t134828[] = {K_59957}; call(G.green_1866, undefined, t134828, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t134829[] = {K_59957, i_59958, Value((-120.0)), Value(110.0), Value((num(get(i_59958, NM(74), SITE(90370))) - 24.0)), add(get(i_59958, NM(74), SITE(90371)), Value(24.0)), Value((num(y_59964) - 0.4)), Value(0.8)}; call(G.flatWater_1862, undefined, t134829, uint32_t(8)); });
} else {
if ((less(get(get(K_59957, NM(91), SITE(90372)), NM(70), SITE(90373)), Value(27.0), 1) && less(get(L2_59963, NM(223), SITE(90374)), Value(0.5), 1))) {
{
(void)({ const Value t134832 = ({ const Value t134830 = K_59957; ({ const Value t134831[] = {get(L2_59963, NM(238), SITE(90375)), Value(0.5)}; invoke(t134830, NM(188), SITE(90376), t134831, uint32_t(2)); }); }); set(c2_59960, NM(49), t134832, SITE(90377)); t134832; });
{ double e_59967 = 0.0;
for (; (e_59967 < 6.0); (e_59967 = (e_59967 + 1.0))) {
(void)({ const Value t134834 = c2_59960; ({ const Value t134835[] = {({ const Value t134836[] = {Value(({ double t134839 = ({ double t134837 = (num(get(i_59958, NM(81), SITE(90378))) - 160.0); (t134837 + (e_59967 * 60.0)); }); (t134839 + (8.0 * std::sin(({ double t134838 = (num(get(K_59957, NM(94), SITE(90379))) * 0.4); (t134838 + e_59967); })))); })), get(i_59958, NM(74), SITE(90380))}; call(PX_59961, undefined, t134836, uint32_t(2)); }), ({ Value t134841 = add(({ const Value t134840[] = {y_59964, add(get(i_59958, NM(74), SITE(90381)), Value(40.0))}; call(PY_59962, undefined, t134840, uint32_t(2)); }), Value(1.0)); add(t134841, Value(double(i32(e_59967) & i32(1.0)))); }), Value((50.0 * num(get(T4_59959, NM(191), SITE(90382))))), Value(1.2)}; invoke(t134834, NM(235), SITE(90383), t134835, uint32_t(4)); }); });
} }
}
}
}
{ double j_59968 = 0.0;
for (; (j_59968 < 6.0); (j_59968 = (j_59968 + 1.0))) {
(void)({ const Value t134843 = K_59957; ({ const Value t134844[] = {((j_59968 < 4.0) ? TX(7182) : TX(7181)), Value(({ double t134845 = (num(get(i_59958, NM(81), SITE(90384))) - 40.0); (t134845 + (j_59968 * 15.0)); })), get(i_59958, NM(74), SITE(90385)), made(SHAPE(1580), {Value((truthy(double(i32(j_59968) & i32(1.0))) ? 1.0 : (-1.0))), get(K_59957, NM(94), SITE(90386))})}; invoke(t134843, NM(914), SITE(90387), t134844, uint32_t(4)); }); });
} }
return undefined;
}
// ferry 65698
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_60052 = c[0]; Value i_60053 = c[1]; Value T4_60054 = c[2]; 
if (!truthy(({ const Value t135161[] = {K_60052, i_60053, Value((-230.0)), Value(230.0)}; call(G.wide2_1857, undefined, t135161, uint32_t(4)); }))) {
return undefined;
}
double t_60055 = Jmod(num(({ double t135164 = (num(get(K_60052, NM(94), SITE(90613))) / 130.0); add(Value(t135164), ({ const Value t135162 = T4_60054; ({ const Value t135163[] = {Value(1.0)}; invoke(t135162, NM(97), SITE(90614), t135163, uint32_t(1)); }); })); })), 2.0); Value u_60056 = ({ const Value t135165[] = {Value(((t_60055 < 1.0) ? t_60055 : (2.0 - t_60055))), Value(0.06), Value(0.94)}; call(G.ease_28, undefined, t135165, uint32_t(3)); }); double a2_60057 = ((num(u_60056) - 0.5) * 380.0); Value y_60058 = ({ const Value t135166 = K_60052; ({ const Value t135167[] = {Value(G.RIVER2_1865), get(i_60053, NM(74), SITE(90615))}; invoke(t135166, NM(261), SITE(90616), t135167, uint32_t(2)); }); }); Value P14_60059 = ({ const Value t135168[] = {K_60052, ({ const Value t135169 = K_60052; ({ const Value t135170[] = {add(get(i_60053, NM(81), SITE(90617)), Value(a2_60057)), get(i_60053, NM(74), SITE(90618))}; invoke(t135169, NM(260), SITE(90619), t135170, uint32_t(2)); }); }), y_60058, get(T4_60054, NM(191), SITE(90620)), get(T4_60054, NM(195), SITE(90621))}; call(G.pen3_1569, undefined, t135168, uint32_t(5)); });
(void)({ const Value t135171[] = {K_60052, ({ const Value t135172 = P14_60059; ({ const Value t135173[] = {Value(0.0)}; invoke(t135172, NM(76), SITE(90622), t135173, uint32_t(1)); }); }), add(y_60058, Value(2.0)), Value((10.0 * num(get(T4_60054, NM(191), SITE(90623))))), Value(3.0)}; call(G.ripple_1863, undefined, t135171, uint32_t(5)); });
(void)({ const Value t135174 = P14_60059; ({ const Value t135175[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t135176 = T4_60054; ({ const Value t135177[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t135176, NM(197), SITE(90624), t135177, uint32_t(1)); }); })}; invoke(t135174, NM(203), SITE(90625), t135175, uint32_t(2)); }); });
for (Walk t135178(listed({listed({TX(1032), Value((-4.6)), TX(6969)}), listed({TX(1270), Value(2.2), TX(7201)})})); t135178.next();) { const Value t135179 = listOf(t135178.now()); Value k_60060 = element(t135179, 0.0); Value x_60061 = element(t135179, 1.0); Value c2_60062 = element(t135179, 2.0);
(void)({ const Value t135180 = K_60052; ({ const Value t135181[] = {made(SHAPE(1600), {k_60060, add(add(get(i_60053, NM(81), SITE(90626)), Value(a2_60057)), x_60061), Value(1.0), Value(0.0), Value(5.0), c2_60062, Value(0.0), Value(1.0), Value(true), (equal(k_60060, TX(1032)) ? TX(7205) : TX(7202))}), get(i_60053, NM(74), SITE(90627)), Value(function(w9684, "", 0, {}, 2))}; invoke(t135180, NM(1442), SITE(90628), t135181, uint32_t(3)); }); });
}
(void)({ const Value t135182 = P14_60059; ({ const Value t135183[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t135184 = T4_60054; ({ const Value t135185[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t135184, NM(197), SITE(90629), t135185, uint32_t(1)); }); })}; invoke(t135182, NM(204), SITE(90630), t135183, uint32_t(5)); }); });
(void)({ const Value t135186 = P14_60059; ({ const Value t135187[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t135188 = T4_60054; ({ const Value t135189[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t135188, NM(197), SITE(90631), t135189, uint32_t(1)); }); })}; invoke(t135186, NM(204), SITE(90632), t135187, uint32_t(5)); }); });
(void)({ const Value t135190 = P14_60059; ({ const Value t135191[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t135192 = K_60052; ({ const Value t135193[] = {G.WARM9_1825, Value((0.85 * num(({ const Value t135194[] = {K_60052, get(i_60053, NM(72), SITE(90633))}; call(G.lamp3_1820, undefined, t135194, uint32_t(2)); }))))}; invoke(t135192, NM(188), SITE(90634), t135193, uint32_t(2)); }); }), Value(false)}; invoke(t135190, NM(204), SITE(90635), t135191, uint32_t(6)); }); });
(void)({ const Value t135195 = P14_60059; ({ const Value t135196[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_60054, NM(195), SITE(90636)), Value(0.9)}; invoke(t135195, NM(205), SITE(90637), t135196, uint32_t(3)); }); });
return undefined;
}
// function 65827
Value w9696(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60118 = c.fn->held_()[0]; const Value T4_60120 = c.fn->held_()[1]; const double W6_60126 = num(c.fn->held_()[2]); const Value m3_60125 = c.fn->held_()[3]; const Value PY_60123 = c.fn->held_()[4]; const Value i_60119 = c.fn->held_()[5];   
{ double j_60136 = 0.0;
for (; (j_60136 < 7.0); (j_60136 = (j_60136 + 1.0))) {
{
double a2_60137 = ((-0.6) + (j_60136 * 0.2));
Value P14_60138 = ({ const Value t135427[] = {K_60118, ({ Value t135428 = get(T4_60120, NM(76), SITE(90825)); add(t135428, Value(((a2_60137 * W6_60126) * num(m3_60125)))); }), Value(({ Value t135434 = ({ const Value t135429[] = {({ const Value t135430 = get(K_60118, NM(62), SITE(90826)); ({ const Value t135431[] = {add(get(i_60119, NM(81), SITE(90827)), Value((a2_60137 * W6_60126))), get(i_60119, NM(74), SITE(90828))}; invoke(t135430, NM(6), SITE(90829), t135431, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90830))}; call(PY_60123, undefined, t135429, uint32_t(2)); }); (num(t135434) - (((13.0 * (1.0 - (a2_60137 * a2_60137))) * (0.35 + (0.4 * num(({ const Value t135432 = T4_60120; ({ const Value t135433[] = {Value(j_60136)}; invoke(t135432, NM(97), SITE(90831), t135433, uint32_t(1)); }); }))))) * num(m3_60125))); })), Value(Jmax(num(m3_60125), 2.0)), get(T4_60120, NM(195), SITE(90832))}; call(G.pen3_1569, undefined, t135427, uint32_t(5)); });
(void)({ const Value t135435 = P14_60138; ({ const Value t135436[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t135437 = T4_60120; ({ const Value t135438[] = {({ Value t135440 = G.STRONG_1827; element(t135440, Jmod(num(({ double t135439 = (j_60136 * 2.0); add(Value(t135439), get(i_60119, NM(72), SITE(90833))); })), 9.0)); })}; invoke(t135437, NM(197), SITE(90834), t135438, uint32_t(1)); }); }), Value(false)}; invoke(t135435, NM(204), SITE(90835), t135436, uint32_t(6)); }); });
(void)({ const Value t135441 = P14_60138; ({ const Value t135442[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t135443 = T4_60120; ({ const Value t135444[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t135443, NM(197), SITE(90836), t135444, uint32_t(1)); }); })}; invoke(t135441, NM(207), SITE(90837), t135442, uint32_t(4)); }); });
(void)({ const Value t135445 = P14_60138; ({ const Value t135446[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t135447 = T4_60120; ({ const Value t135448[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t135447, NM(197), SITE(90838), t135448, uint32_t(1)); }); }), Value(false)}; invoke(t135445, NM(204), SITE(90839), t135446, uint32_t(6)); }); });
}
} }
return undefined;
}
// deadpan 65955
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value K_60205 = c[0]; Value i_60206 = c[1]; Value T4_60207 = c[2]; 
if (!truthy(({ const Value t135676[] = {K_60205, i_60206, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t135676, uint32_t(4)); }))) {
return undefined;
}
const Value t135677 = K_60205; needObject(t135677); Value c2_60208 = get(t135677, NM(99), SITE(90978));
(void)({ const Value t135678 = c2_60208; invoke(t135678, NM(132), SITE(90979), nullptr, uint32_t(0)); });
(void)({ const Value t135679 = c2_60208; ({ const Value t135680[] = {get(T4_60207, NM(76), SITE(90980)), add(get(T4_60207, NM(33), SITE(90981)), Value(1.0)), Value((46.0 * num(get(T4_60207, NM(191), SITE(90982))))), Value(Jmax(3.0, (1.3 * num(get(T4_60207, NM(191), SITE(90983)))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t135679, NM(133), SITE(90984), t135680, uint32_t(7)); }); });
(void)({ const Value t135683 = ({ const Value t135681 = T4_60207; ({ const Value t135682[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t135681, NM(197), SITE(90985), t135682, uint32_t(1)); }); }); set(c2_60208, NM(49), t135683, SITE(90986)); t135683; });
(void)({ const Value t135684 = c2_60208; invoke(t135684, NM(134), SITE(90987), nullptr, uint32_t(0)); });
{ Box* e_60209 = box(Value(0.0));
for (bool t135685 = false;; t135685 = true) { if (t135685) { e_60209 = box(e_60209->v); (e_60209->v = Value((num(e_60209->v) + 1.0)));
 } if (!less(e_60209->v, Value(7.0), 0)) break;
{
Value P14_60210 = ({ const Value t135686[] = {K_60205, i_60206, T4_60207, Value(({ double t135689 = ((-38.0) + (num(e_60209->v) * 12.0)); (t135689 + (8.0 * num(({ const Value t135687 = T4_60207; ({ const Value t135688[] = {e_60209->v}; invoke(t135687, NM(97), SITE(90988), t135688, uint32_t(1)); }); })))); }))}; call(G.at5_1856, undefined, t135686, uint32_t(4)); }); double h4_60212 = ({ double t135691 = (3.0 + ({ double t135690 = (4.4 * num(f9706(1.0, i_60206, e_60209))); (t135690 * num(f9706(1.0, i_60206, e_60209))); })); (t135691 + (1.2 * num(f9706(2.0, i_60206, e_60209)))); }); double d_60213 = (less(f9706(3.0, i_60206, e_60209), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_60214 = ({ const Value t135692 = T4_60207; ({ const Value t135693[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t135692, NM(197), SITE(90989), t135693, uint32_t(1)); }); }); double lean5_60215 = ((num(f9706(4.0, i_60206, e_60209)) - 0.5) * 1.5); Value l_60216 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_60215 * 0.3) + (0.2 * d_60213))), Value((h4_60212 * 0.4))}), listed({Value(((lean5_60215 * 0.8) - (0.2 * d_60213))), Value((h4_60212 * 0.74))}), listed({Value(lean5_60215), Value(h4_60212)})})});
{ double b_60218 = 0.0; double nb_60219 = (2.0 + double(i32((num(f9706(5.0, i_60206, e_60209)) * 4.0)) | i32(0.0)));
for (; (b_60218 < nb_60219); (b_60218 = (b_60218 + 1.0))) {
{
double o_60220 = (truthy(double(i32(b_60218) & i32(1.0))) ? (-d_60213) : d_60213); double y02_60221 = (h4_60212 * ({ double t135695 = (0.34 + (0.13 * b_60218)); (t135695 + (0.08 * num(f9706((10.0 + b_60218), i_60206, e_60209)))); })); double x02_60222 = (lean5_60215 * Jpow((y02_60221 / h4_60212), 1.3)); double r12_60223 = ({ double t135696 = (0.9 + (1.5 * num(f9706((20.0 + b_60218), i_60206, e_60209)))); (t135696 * (1.0 - (0.1 * b_60218))); }); double up6_60224 = (h4_60212 * (0.1 + (0.24 * num(f9706((30.0 + b_60218), i_60206, e_60209)))));
(void)({ const Value t135697 = l_60216; ({ const Value t135698[] = {listed({listed({Value(x02_60222), Value(y02_60221)}), listed({Value((x02_60222 + ((o_60220 * r12_60223) * 0.55))), Value((y02_60221 + (up6_60224 * 0.35)))}), listed({Value((x02_60222 + (o_60220 * r12_60223))), Value((y02_60221 + up6_60224))})})}; invoke(t135697, NM(5), SITE(90990), t135698, uint32_t(1)); }); });
if (less(f9706((40.0 + b_60218), i_60206, e_60209), Value(0.6), 0)) {
(void)({ const Value t135699 = l_60216; ({ const Value t135700[] = {listed({listed({Value((x02_60222 + ((o_60220 * r12_60223) * 0.55))), Value((y02_60221 + (up6_60224 * 0.35)))}), listed({Value((x02_60222 + ((o_60220 * r12_60223) * 1.35))), Value((y02_60221 + (up6_60224 * 0.45)))})})}; invoke(t135699, NM(5), SITE(90991), t135700, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135701 = P14_60210; ({ const Value t135702[] = {listed({element(l_60216, 0.0)}), w_60214, Value(Jmax(1.6, ({ double t135703 = (0.2 + (0.16 * num(f9706(6.0, i_60206, e_60209)))); (t135703 * num(get(P14_60210, NM(191), SITE(90992)))); })))}; invoke(t135701, NM(205), SITE(90993), t135702, uint32_t(3)); }); });
(void)({ const Value t135704 = P14_60210; ({ const Value t135705[] = {({ const Value t135706 = l_60216; ({ const Value t135707[] = {Value(1.0)}; invoke(t135706, NM(187), SITE(90994), t135707, uint32_t(1)); }); }), w_60214, Value(Jmax(1.1, (0.15 * num(get(P14_60210, NM(191), SITE(90995))))))}; invoke(t135704, NM(205), SITE(90996), t135705, uint32_t(3)); }); });
if (less(f9706(7.0, i_60206, e_60209), Value(0.3), 0)) {
(void)({ const Value t135708 = P14_60210; ({ const Value t135709[] = {listed({listed({listed({Value((2.2 * d_60213)), Value(0.15)}), listed({Value((4.6 * d_60213)), Value(0.3)}), listed({Value((5.4 * d_60213)), Value(0.9)})})}), w_60214, Value(Jmax(1.2, (0.2 * num(get(P14_60210, NM(191), SITE(90997))))))}; invoke(t135708, NM(205), SITE(90998), t135709, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t135710 = T4_60207; ({ const Value t135711[] = {Value(3.0)}; invoke(t135710, NM(97), SITE(90999), t135711, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t135712[] = {K_60205, ({ const Value t135713[] = {K_60205, get(i_60206, NM(72), SITE(91000)), Value(0.0)}; call(G.day10_1819, undefined, t135713, uint32_t(3)); }), Value(function(w9707, "", 0, {K_60205, i_60206}, 2))}; call(G.show_1821, undefined, t135712, uint32_t(3)); });
}
return undefined;
}
// function 66923
Value w9797(const Call& c) { (void)c;   const Value P14_60554 = c.fn->held_()[0]; const Value S37_60553 = c.fn->held_()[1]; const Value K_60556 = c.fn->held_()[2];   
(void)({ const Value t136708 = P14_60554; ({ const Value t136709[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_60553, NM(583), SITE(91626))}; invoke(t136708, NM(204), SITE(91627), t136709, uint32_t(5)); }); });
{ double e_60557 = 0.0;
for (; (e_60557 < 3.0); (e_60557 = (e_60557 + 1.0))) {
(void)({ const Value t136711 = K_60556; ({ const Value t136712[] = {({ Value t136713 = add(get(S37_60553, NM(76), SITE(91628)), Value(0.5)); add(t136713, Value((e_60557 * 0.62))); }), Value((num(get(S37_60553, NM(74), SITE(91629))) - 0.1)), ({ Obj* t136714 = object(5); copyInto(t136714, ({ const Value t136715 = K_60556; ({ const Value t136716[] = {Value(double(i32(num(({ Value t136717 = get(S37_60553, NM(78), SITE(91630)); add(t136717, Value(e_60557)); }))) & i32(1023.0)))}; invoke(t136715, NM(323), SITE(91631), t136716, uint32_t(1)); }); })); t136714->put(NM(84), TX(847)); t136714->put(NM(512), TX(909)); t136714->put(NM(85), Value((truthy(double(i32(e_60557) & i32(1.0))) ? 1.0 : (-1.0)))); t136714->put(NM(10), (truthy(e_60557) ? TX(606) : ({ 0.0; undefined; }))); Value{t136714}; })}; invoke(t136711, NM(96), SITE(91632), t136712, uint32_t(3)); }); });
} }
(void)({ const Value t136718 = S37_60553; ({ const Value t136719[] = {Value((-1.3)), made(SHAPE(1616), {Value((-0.2)), TX(608), Value(1.0)}), Value(5.0)}; invoke(t136718, NM(96), SITE(91633), t136719, uint32_t(3)); }); });
return undefined;
}
// heads 67539
Value w9882(const Call& c) { (void)c;     Value l_60906 = c[0]; 
return ({ const Value t137484 = ({ const Value t137482 = l_60906; ({ const Value t137483[] = {Value(function(w9883, "", 1, {}, 2))}; invoke(t137482, NM(41), SITE(92006), t137483, uint32_t(1)); }); }); ({ const Value t137485[] = {TX(26)}; invoke(t137484, NM(42), SITE(92007), t137485, uint32_t(1)); }); });
}
// market 68507
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K_61176 = c[0]; Value i_61177 = c[1]; Value T4_61178 = c[2]; 
const Value t138231 = T4_61178; needObject(t138231); Value r_61179 = get(t138231, NM(97), SITE(92514)); Value y_61180 = ({ const Value t138232 = K_61176; ({ const Value t138233[] = {({ const Value t138234[] = {K_61176}; call(G.level_1965, undefined, t138234, uint32_t(1)); }), get(i_61177, NM(74), SITE(92515))}; invoke(t138232, NM(261), SITE(92516), t138233, uint32_t(2)); }); }); const Value t138235 = K_61176; needObject(t138235); Value c2_61181 = get(t138235, NM(99), SITE(92517)); double n3_61182 = 9.0;
{ double j_61183 = 0.0;
for (; (j_61183 < n3_61182); (j_61183 = (j_61183 + 1.0))) {
{
double run9_61184 = ((j_61183 > 6.0) ? (Jmod((Jmod(({ double t138239 = ({ double t138237 = (num(get(K_61176, NM(94), SITE(92518))) * 1.4); (t138237 * (truthy(double(i32(j_61183) & i32(1.0))) ? 1.0 : (-1.0))); }); (t138239 + (70.0 * num(({ const Value t138238[] = {Value(j_61183)}; call(r_61179, undefined, t138238, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_61185 = ((j_61183 > 6.0) ? run9_61184 : ({ double t138241 = ((j_61183 - 3.0) * 8.4); (t138241 + (3.0 * num(({ const Value t138240[] = {Value(j_61183)}; call(r_61179, undefined, t138240, uint32_t(1)); })))); })); double z_61186 = ({ Value t138243 = ({ Value t138242 = get(i_61177, NM(74), SITE(92519)); add(t138242, Value((truthy(double(i32(j_61183) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t138243) - ((j_61183 > 6.0) ? 14.0 : 0.0)); }); double m3_61187 = ({ Value t138244 = get(K_61176, NM(154), SITE(92520)); (num(t138244) / num(add(Value(z_61186), get(K_61176, NM(249), SITE(92521))))); }); Value P14_61188 = ({ const Value t138245[] = {K_61176, ({ const Value t138246 = K_61176; ({ const Value t138247[] = {add(get(i_61177, NM(81), SITE(92522)), Value(a2_61185)), Value(z_61186)}; invoke(t138246, NM(260), SITE(92523), t138247, uint32_t(2)); }); }), ({ Value t138252 = ({ const Value t138248 = K_61176; ({ const Value t138249[] = {({ const Value t138250[] = {K_61176}; call(G.level_1965, undefined, t138250, uint32_t(1)); }), Value(z_61186)}; invoke(t138248, NM(261), SITE(92524), t138249, uint32_t(2)); }); }); add(t138252, Value(((0.7 * std::sin(({ double t138251 = (num(get(K_61176, NM(94), SITE(92525))) * 0.9); (t138251 + j_61183); }))) * 0.5))); }), Value(m3_61187), get(T4_61178, NM(195), SITE(92526)), Value((less(({ const Value t138253[] = {Value((20.0 + j_61183))}; call(r_61179, undefined, t138253, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t138245, uint32_t(6)); }); bool big3_61189 = (less(({ const Value t138254[] = {Value((30.0 + j_61183))}; call(r_61179, undefined, t138254, uint32_t(1)); }), Value(0.42), 0) && (j_61183 < 7.0));
(void)({ const double t138255 = 0.9; set(c2_61181, NM(135), Value(t138255), SITE(92527)); t138255; });
(void)({ const Value t138256[] = {K_61176, ({ const Value t138257 = P14_61188; ({ const Value t138258[] = {Value(0.0)}; invoke(t138257, NM(76), SITE(92528), t138258, uint32_t(1)); }); }), ({ const Value t138259 = P14_61188; ({ const Value t138260[] = {Value(0.0)}; invoke(t138259, NM(198), SITE(92529), t138260, uint32_t(1)); }); }), Value(((big3_61189 ? 11.0 : 6.0) * m3_61187)), Value((0.5 * m3_61187))}; call(G.mirrorOf_1963, undefined, t138256, uint32_t(5)); });
if (big3_61189) {
{
(void)({ const Value t138261 = P14_61188; ({ const Value t138262[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t138263 = T4_61178; ({ const Value t138264[] = {({ Value t138266 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t138266, double(i32((num(({ const Value t138265[] = {Value((40.0 + j_61183))}; call(r_61179, undefined, t138265, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t138263, NM(197), SITE(92530), t138264, uint32_t(1)); }); })}; invoke(t138261, NM(456), SITE(92531), t138262, uint32_t(2)); }); });
(void)({ const Value t138267 = P14_61188; ({ const Value t138268[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t138269 = T4_61178; ({ const Value t138270[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t138269, NM(197), SITE(92532), t138270, uint32_t(1)); }); })}; invoke(t138267, NM(204), SITE(92533), t138268, uint32_t(5)); }); });
(void)({ const Value t138271 = P14_61188; ({ const Value t138272[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t138273 = T4_61178; ({ const Value t138274[] = {({ Value t138276 = G.TIN2_1954; element(t138276, double(i32((num(({ const Value t138275[] = {Value((50.0 + j_61183))}; call(r_61179, undefined, t138275, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t138273, NM(197), SITE(92534), t138274, uint32_t(1)); }); })}; invoke(t138271, NM(203), SITE(92535), t138272, uint32_t(2)); }); });
(void)({ const Value t138277 = P14_61188; ({ const Value t138278[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t138279[] = {K_61176, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138279, uint32_t(3)); })}; invoke(t138277, NM(204), SITE(92536), t138278, uint32_t(5)); }); });
(void)({ const Value t138280 = P14_61188; ({ const Value t138281[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t138282 = T4_61178; ({ const Value t138283[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t138282, NM(197), SITE(92537), t138283, uint32_t(1)); }); }), Value(1.0)}; invoke(t138280, NM(205), SITE(92538), t138281, uint32_t(3)); }); });
{ double e_61190 = 0.0;
for (; (e_61190 < 3.0); (e_61190 = (e_61190 + 1.0))) {
(void)({ const Value t138285 = P14_61188; ({ const Value t138286[] = {Value((3.6 + ((e_61190 - 1.0) * 0.5))), Value((6.4 - (e_61190 * 0.7))), Value(0.42), ({ const Value t138287 = T4_61178; ({ const Value t138288[] = {({ Value t138290 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t138290, Jmod(({ double t138289 = j_61183; (t138289 + e_61190); }), 3.0)); })}; invoke(t138287, NM(197), SITE(92539), t138288, uint32_t(1)); }); })}; invoke(t138285, NM(207), SITE(92540), t138286, uint32_t(4)); }); });
} }
if (less(get(T4_61178, NM(191), SITE(92541)), Value(1.4), 1)) {
{
(void)({ const Value t138291 = P14_61188; ({ const Value t138292[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t138293 = K_61176; ({ const Value t138294[] = {G.WHITE12_1906, Value(0.7)}; invoke(t138293, NM(188), SITE(92542), t138294, uint32_t(2)); }); })}; invoke(t138291, NM(456), SITE(92543), t138292, uint32_t(3)); }); });
(void)({ const Value t138297 = ({ const Value t138295 = T4_61178; ({ const Value t138296[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t138295, NM(197), SITE(92544), t138296, uint32_t(1)); }); }); set(c2_61181, NM(49), t138297, SITE(92545)); t138297; });
(void)({ const Value t138298 = P14_61188; ({ const Value t138299[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_61181, NM(49), SITE(92546))}; invoke(t138298, NM(207), SITE(92547), t138299, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t138300[] = {K_61176, P14_61188, Value(0.0), Value(6.4), ({ const Value t138301 = T4_61178; ({ const Value t138302[] = {({ Value t138304 = G.TEAK_1955; element(t138304, double(i32((num(({ const Value t138303[] = {Value((40.0 + j_61183))}; call(r_61179, undefined, t138303, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t138301, NM(197), SITE(92548), t138302, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138300, uint32_t(5)); });
}
if ((m3_61187 > 1.8)) {
{
{ double e_61193 = 0.0;
for (; (e_61193 < 6.0); (e_61193 = (e_61193 + 1.0))) {
(void)({ const Value t138306 = P14_61188; ({ const Value t138307[] = {Value(((big3_61189 ? 1.3 : (-1.6)) + (e_61193 * 0.42))), Value(((big3_61189 ? 1.35 : 0.62) + (double(i32(e_61193) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t138308 = T4_61178; ({ const Value t138309[] = {({ Value t138311 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t138311, Jmod(({ double t138310 = j_61183; (t138310 + double(i32(e_61193) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t138308, NM(197), SITE(92549), t138309, uint32_t(1)); }); }), Value(false)}; invoke(t138306, NM(207), SITE(92550), t138307, uint32_t(5)); }); });
} }
Value px3_61191 = ({ const Value t138312 = P14_61188; ({ const Value t138313[] = {Value((big3_61189 ? 2.2 : 1.7))}; invoke(t138312, NM(76), SITE(92551), t138313, uint32_t(1)); }); }); Value Q_61192 = ({ const Value t138314[] = {K_61176, px3_61191, ({ const Value t138315 = P14_61188; ({ const Value t138316[] = {Value((big3_61189 ? 1.2 : 0.5))}; invoke(t138315, NM(198), SITE(92552), t138316, uint32_t(1)); }); }), Value(m3_61187), get(T4_61178, NM(195), SITE(92553)), get(P14_61188, NM(85), SITE(92554))}; call(G.pen4_1916, undefined, t138314, uint32_t(6)); });
(void)({ const Value t138317 = Q_61192; ({ const Value t138318[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t138319 = T4_61178; ({ const Value t138320[] = {({ Value t138321 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t138321, Jmod(j_61183, 3.0)); })}; invoke(t138319, NM(197), SITE(92555), t138320, uint32_t(1)); }); })}; invoke(t138317, NM(203), SITE(92556), t138318, uint32_t(2)); }); });
(void)({ const Value t138322 = Q_61192; ({ const Value t138323[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t138324 = T4_61178; ({ const Value t138325[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t138324, NM(197), SITE(92557), t138325, uint32_t(1)); }); })}; invoke(t138322, NM(207), SITE(92558), t138323, uint32_t(4)); }); });
(void)({ const Value t138326[] = {K_61176, px3_61191, ({ const Value t138327 = P14_61188; ({ const Value t138328[] = {Value((big3_61189 ? 1.2 : 0.5))}; invoke(t138327, NM(198), SITE(92559), t138328, uint32_t(1)); }); }), Value(m3_61187), Value(1.1), Value(0.3), Value(z_61186)}; call(G.cone4_1957, undefined, t138326, uint32_t(7)); });
if (!big3_61189) {
(void)({ const Value t138329 = P14_61188; ({ const Value t138330[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t138331 = (num(get(K_61176, NM(94), SITE(92560))) * 2.0); (t138331 + j_61183); })))))})})}), get(T4_61178, NM(195), SITE(92561)), Value(1.0)}; invoke(t138329, NM(205), SITE(92562), t138330, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_61176, NM(190), SITE(92563)), NM(179), SITE(92564)), Value(0.01), 1)) {
(void)({ const Value t138332[] = {K_61176, P14_61188, listed({listed({Value((big3_61189 ? 1.2 : (-2.4))), Value((big3_61189 ? 2.6 : 1.0))})}), (truthy(Jmod(j_61183, 3.0)) ? G.KEROSENE_1953 : get(G.NEON3_1911, NM(25), SITE(92565))), Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t138332, uint32_t(6)); });
}
}
} }
(void)({ y_61180; undefined; });
return undefined;
}
// function 70604
Value w10029(const Call& c) { (void)c;   const Value r_62131 = c.fn->held_()[0]; const double W6_62134 = num(c.fn->held_()[1]); const double H5_62135 = num(c.fn->held_()[2]);  Value __62150 = c[0]; Value e_62151 = c[1]; 
double a2_62152 = (((num(({ const Value t141101[] = {add(Value(60.0), e_62151)}; call(r_62131, undefined, t141101, uint32_t(1)); })) - 0.5) * 1.8) * W6_62134); double b_62153 = (H5_62135 * (0.2 + (0.6 * num(({ const Value t141102[] = {add(Value(75.0), e_62151)}; call(r_62131, undefined, t141102, uint32_t(1)); })))));
return listed({listed({Value(a2_62152), Value(b_62153)}), listed({Value((a2_62152 + 0.3)), Value(((b_62153 - 2.0) - (2.0 * num(({ const Value t141103[] = {add(Value(90.0), e_62151)}; call(r_62131, undefined, t141103, uint32_t(1)); })))))})});
}
// shadow2 71635
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K_62884 = c[0]; Value P14_62885 = c[1]; Value l_62886 = c[2]; Value t143280 = c[3]; if (t143280.undef()) t143280 = Value(0.13); Value a2_62887 = t143280; 
if (less(get(get(K_62884, NM(190), SITE(95765)), NM(222), SITE(95766)), Value(0.05), 1)) {
(void)({ const Value t143281 = P14_62885; ({ const Value t143282[] = {({ const Value t143283 = l_62886; ({ const Value t143284[] = {Value(function(w10119, "", 1, {K_62884, P14_62885}, 2))}; invoke(t143283, NM(41), SITE(95767), t143284, uint32_t(1)); }); }), ({ const Value t143285[] = {K_62884, Value((num(a2_62887) * num(get(get(K_62884, NM(190), SITE(95768)), NM(222), SITE(95769)))))}; call(G.shade6_2026, undefined, t143285, uint32_t(2)); }), Value(false)}; invoke(t143281, NM(203), SITE(95770), t143282, uint32_t(3)); }); });
}
return undefined;
}
// granaries 72508
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K_63317 = c[0]; Value i_63318 = c[1]; Value T4_63319 = c[2]; 
const Value t144446 = T4_63319; needObject(t144446); Value r_63320 = get(t144446, NM(97), SITE(96364)); Value P14_63321 = ({ const Value t144447[] = {K_63317, T4_63319, ({ const Value t144448[] = {T4_63319}; call(G.flip_2027, undefined, t144448, uint32_t(1)); })}; call(G.P02_2024, undefined, t144447, uint32_t(3)); }); Value hat3_63322 = ({ const Value t144449 = T4_63319; ({ const Value t144450[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t144449, NM(197), SITE(96365), t144450, uint32_t(1)); }); });
{ Box* e_63323 = box(Value(0.0));
for (bool t144451 = false;; t144451 = true) { if (t144451) { e_63323 = box(e_63323->v); (e_63323->v = Value((num(e_63323->v) + 1.0)));
 } if (!less(e_63323->v, Value(4.0), 0)) break;
{
Value Q_63324 = ({ const Value t144452[] = {K_63317, ({ const Value t144453 = P14_63321; ({ const Value t144454[] = {Value(((-26.0) + (num(e_63323->v) * 17.0)))}; invoke(t144453, NM(76), SITE(96366), t144454, uint32_t(1)); }); }), ({ const Value t144455 = P14_63321; ({ const Value t144456[] = {Value(0.0)}; invoke(t144455, NM(198), SITE(96367), t144456, uint32_t(1)); }); }), get(T4_63319, NM(191), SITE(96368)), get(T4_63319, NM(195), SITE(96369))}; call(G.pen4_1916, undefined, t144452, uint32_t(5)); });
(void)({ Value t144461 = get(T4_63319, NM(197), SITE(96370)); Value t144462 = Value(function(w10182, "", 1, {r_63320, Value(reinterpret_cast<uint64_t>(e_63323), 0)}, 2)); double t144463 = (7.0 + (2.0 * num(({ const Value t144457[] = {e_63323->v}; call(r_63320, undefined, t144457, uint32_t(1)); })))); Value t144464 = add(Value(3.0), ({ const Value t144458[] = {add(e_63323->v, Value(5.0))}; call(r_63320, undefined, t144458, uint32_t(1)); })); f2703(K_63317, Q_63324, t144461, t144462, Value(t144463), t144464, ({ Value t144460 = G.MUD_2041; element(t144460, double(i32((num(({ const Value t144459[] = {add(e_63323->v, Value(10.0))}; call(r_63320, undefined, t144459, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_63326 = 0.0;
for (; (e_63326 < 8.0); (e_63326 = (e_63326 + 1.0))) {
{
double a2_63327 = ({ double t144467 = ((-30.0) + (e_63326 * 8.4)); (t144467 + (2.0 * num(({ const Value t144466[] = {Value((e_63326 + 20.0))}; call(r_63320, undefined, t144466, uint32_t(1)); })))); }); double h4_63328 = (2.6 + (1.4 * num(({ const Value t144468[] = {Value((e_63326 + 30.0))}; call(r_63320, undefined, t144468, uint32_t(1)); })))); double w_63329 = (1.3 + (0.3 * num(({ const Value t144469[] = {Value((e_63326 + 40.0))}; call(r_63320, undefined, t144469, uint32_t(1)); }))));
(void)({ const Value t144470 = P14_63321; ({ const Value t144471[] = {listed({listed({listed({Value((a2_63327 - (w_63329 * 0.7))), Value(0.0)}), listed({Value((a2_63327 - (w_63329 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_63327 + (w_63329 * 0.7))), Value(0.0)}), listed({Value((a2_63327 + (w_63329 * 0.7))), Value(0.5)})})}), ({ const Value t144472 = T4_63319; ({ const Value t144473[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t144472, NM(197), SITE(96371), t144473, uint32_t(1)); }); }), Value(1.6)}; invoke(t144470, NM(205), SITE(96372), t144471, uint32_t(3)); }); });
(void)({ const Value t144474 = P14_63321; ({ const Value t144475[] = {listed({listed({Value((a2_63327 - w_63329)), Value(0.4)}), listed({Value((a2_63327 - (w_63329 * 1.15))), Value((h4_63328 * 0.7)), Value((a2_63327 - (w_63329 * 0.8))), Value(h4_63328)}), listed({Value((a2_63327 + (w_63329 * 0.8))), Value(h4_63328)}), listed({Value((a2_63327 + (w_63329 * 1.15))), Value((h4_63328 * 0.7)), Value((a2_63327 + w_63329)), Value(0.4)})}), ({ const Value t144476 = T4_63319; ({ const Value t144477[] = {({ Value t144479 = G.MUD_2041; element(t144479, double(i32((num(({ const Value t144478[] = {Value((e_63326 + 50.0))}; call(r_63320, undefined, t144478, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t144476, NM(197), SITE(96373), t144477, uint32_t(1)); }); })}; invoke(t144474, NM(456), SITE(96374), t144475, uint32_t(2)); }); });
(void)({ const Value t144480 = P14_63321; ({ const Value t144481[] = {listed({listed({Value((a2_63327 - (w_63329 * 1.3))), Value((h4_63328 - 0.3))}), listed({Value(a2_63327), Value((h4_63328 + 2.1))}), listed({Value((a2_63327 + (w_63329 * 1.3))), Value((h4_63328 - 0.3))})}), hat3_63322}; invoke(t144480, NM(203), SITE(96375), t144481, uint32_t(2)); }); });
(void)({ const Value t144482 = P14_63321; ({ const Value t144483[] = {Value((a2_63327 - 0.25)), Value((h4_63328 * 0.6)), Value(0.5), Value(0.5), ({ const Value t144484[] = {K_63317, Value(0.5)}; call(G.shade6_2026, undefined, t144484, uint32_t(2)); })}; invoke(t144482, NM(204), SITE(96376), t144483, uint32_t(5)); }); });
}
} }
(void)({ Value t144486 = ({ Value t144485 = get(i_63318, NM(81), SITE(96377)); add(t144485, Value((num(get(P14_63321, NM(85), SITE(96378))) * 36.0))); }); Value t144487 = add(get(i_63318, NM(74), SITE(96379)), Value(1.0)); double t144488 = double(i32(num(get(i_63318, NM(72), SITE(96380)))) & i32(7.0)); f2458(K_63317, TX(61), t144486, t144487, Value(8.0), Value(t144488), get(T4_63319, NM(197), SITE(96381)), undefined, undefined); });
(void)({ const Value t144489[] = {K_63317, ({ const Value t144490[] = {K_63317, get(i_63318, NM(72), SITE(96382))}; call(G.day10_1819, undefined, t144490, uint32_t(2)); }), Value(function(w10183, "", 0, {K_63317, i_63318}, 2))}; call(G.show_1821, undefined, t144489, uint32_t(3)); });
return undefined;
}
// honeystand 72832
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K_63547 = c[0]; Value q2_63548 = c[1]; Value T4_63549 = c[2]; 
Value P14_63550 = ({ const Value t145192[] = {K_63547, get(T4_63549, NM(0), SITE(96837)), get(T4_63549, NM(33), SITE(96838)), get(T4_63549, NM(191), SITE(96839)), get(T4_63549, NM(196), SITE(96840))}; call(G.pen4_1916, undefined, t145192, uint32_t(5)); }); Value f3_63551 = get(T4_63549, NM(134), SITE(96841));
(void)({ const Value t145193 = T4_63549; ({ const Value t145194[] = {get(T4_63549, NM(0), SITE(96842)), get(T4_63549, NM(33), SITE(96843)), Value(1.6)}; invoke(t145193, NM(281), SITE(96844), t145194, uint32_t(3)); }); });
(void)({ const Value t145195 = P14_63550; ({ const Value t145196[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t145197[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_63551, undefined, t145197, uint32_t(1)); })}; invoke(t145195, NM(204), SITE(96845), t145196, uint32_t(5)); }); });
(void)({ const Value t145198 = P14_63550; ({ const Value t145199[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t145200[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_63551, undefined, t145200, uint32_t(1)); }), Value(1.3)}; invoke(t145198, NM(205), SITE(96846), t145199, uint32_t(3)); }); });
{ double e_63552 = 0.0;
for (; (e_63552 < 9.0); (e_63552 = (e_63552 + 1.0))) {
{
(void)({ const Value t145202 = P14_63550; ({ const Value t145203[] = {Value(((-1.45) + (e_63552 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t145204[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_63551, undefined, t145204, uint32_t(1)); })}; invoke(t145202, NM(204), SITE(96847), t145203, uint32_t(5)); }); });
(void)({ const Value t145205 = P14_63550; ({ const Value t145206[] = {Value(((-1.45) + (e_63552 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t145207[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_63551, undefined, t145207, uint32_t(1)); }), Value(false)}; invoke(t145205, NM(204), SITE(96848), t145206, uint32_t(6)); }); });
}
} }
{ double e_63553 = 0.0;
for (; (e_63553 < 3.0); (e_63553 = (e_63553 + 1.0))) {
{
(void)({ const Value t145209 = P14_63550; ({ const Value t145210[] = {listed({listed({Value((2.0 + (e_63553 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_63553 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_63553 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_63553 * 0.7))), Value(0.0)})}), ({ const Value t145211[] = {({ Value t145213 = G.STRONG_1827; element(t145213, Jmod(double(i32(num(({ double t145212 = e_63553; add(Value(t145212), get(q2_63548, NM(78), SITE(96849))); }))) & i32(255.0)), 9.0)); })}; call(f3_63551, undefined, t145211, uint32_t(1)); })}; invoke(t145209, NM(203), SITE(96850), t145210, uint32_t(2)); }); });
(void)({ const Value t145214 = P14_63550; ({ const Value t145215[] = {({ const Value t145216[] = {Value(e_63553), Value((2.2 + (e_63553 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t145216, uint32_t(7)); }), ({ const Value t145217[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_63551, undefined, t145217, uint32_t(1)); }), Value(false)}; invoke(t145214, NM(203), SITE(96851), t145215, uint32_t(3)); }); });
}
} }
(void)({ const Value t145218 = K_63547; ({ const Value t145219[] = {Value((num(get(q2_63548, NM(81), SITE(96852))) - 2.2)), get(q2_63548, NM(74), SITE(96853)), ({ Obj* t145220 = object(3); copyInto(t145220, ({ const Value t145221 = K_63547; ({ const Value t145222[] = {get(q2_63548, NM(78), SITE(96854))}; invoke(t145221, NM(323), SITE(96855), t145222, uint32_t(1)); }); })); t145220->put(NM(84), TX(940)); t145220->put(NM(85), Value(1.0)); Value{t145220}; })}; invoke(t145218, NM(96), SITE(96856), t145219, uint32_t(3)); }); });
(void)({ const Value t145223 = K_63547; ({ const Value t145224[] = {add(get(q2_63548, NM(81), SITE(96857)), Value(0.2)), add(get(q2_63548, NM(74), SITE(96858)), Value(0.4)), ({ Obj* t145225 = object(3); copyInto(t145225, ({ const Value t145226 = K_63547; ({ const Value t145227[] = {add(get(q2_63548, NM(78), SITE(96859)), Value(1.0))}; invoke(t145226, NM(323), SITE(96860), t145227, uint32_t(1)); }); })); t145225->put(NM(84), TX(847)); t145225->put(NM(512), TX(909)); Value{t145225}; })}; invoke(t145223, NM(96), SITE(96861), t145224, uint32_t(3)); }); });
return undefined;
}
// species 73316
Value w10272(const Call& c) { (void)c;     Value r_63827 = c[0]; 
return (less(r_63827, Value(0.8), 0) ? listed({TX(7351), Value(0.4), Value(1.0)}) : (less(r_63827, Value(0.9), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63827, Value(0.94), 0) ? listed({TX(7214), Value(1.2), Value(2.6)}) : (less(r_63827, Value(0.98), 0) ? listed({TX(1894), Value(1.8), Value(3.6)}) : listed({TX(7239), Value(3.0), Value(5.5)})))));
}
// dry 74065
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value d_63853 = c[0]; 
return Value(((0.2 * num(({ const Value t145743[] = {d_63853}; call(G.rainNorth_2079, undefined, t145743, uint32_t(1)); }))) - 0.4));
}
// species 75420
Value w10413(const Call& c) { (void)c;     Value r_64224 = c[0]; 
return (less(r_64224, Value(0.4), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : (less(r_64224, Value(0.6), 0) ? listed({TX(7383), Value(2.4), Value(4.6)}) : (less(r_64224, Value(0.8), 0) ? listed({TX(7380), Value(6.0), Value(11.0)}) : listed({TX(1017), Value(2.4), Value(4.0)}))));
}
// small5 75716
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value K_64260 = c[0]; Value T4_64261 = c[1]; 
(void)({ const double t146696 = 0.9; set(get(K_64260, NM(99), SITE(97707)), NM(135), Value(t146696), SITE(97708)); t146696; });
return ({ const Value t146697[] = {K_64260, get(T4_64261, NM(0), SITE(97709)), get(T4_64261, NM(33), SITE(97710)), get(T4_64261, NM(191), SITE(97711)), get(T4_64261, NM(196), SITE(97712))}; call(G.pen4_1916, undefined, t146697, uint32_t(5)); });
}
// conchbar 77080
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value K_65004 = c[0]; Value i_65005 = c[1]; Value T4_65006 = c[2]; 
Value P14_65007 = ({ const Value t148968[] = {K_65004, i_65005, T4_65006}; call(G.begin_2153, undefined, t148968, uint32_t(3)); }); Value mat5_65008 = ({ const Value t148969[] = {K_65004}; call(G.near6_1913, undefined, t148969, uint32_t(1)); }); const Value t148970 = T4_65006; needObject(t148970); Value r_65009 = get(t148970, NM(97), SITE(99006)); const Value t148971 = K_65004; needObject(t148971); Value L2_65010 = get(t148971, NM(190), SITE(99007)); Value col_65011 = ({ Value t148973 = G.NEON3_1911; element(t148973, ({ Value t148972 = G.TUBES_2148; element(t148972, Jmod(num(get(i_65005, NM(72), SITE(99008))), 7.0)); })); });
(void)({ const Value t148974 = P14_65007; ({ const Value t148975[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t148976[] = {({ Value t148977 = G.CONCH_2152; element(t148977, Jmod(num(get(i_65005, NM(72), SITE(99009))), 6.0)); })}; call(mat5_65008, undefined, t148976, uint32_t(1)); })}; invoke(t148974, NM(204), SITE(99010), t148975, uint32_t(5)); }); });
(void)({ const Value t148978 = P14_65007; ({ const Value t148979[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t148980[] = {element(G.TIN3_2151, 0.0)}; call(mat5_65008, undefined, t148980, uint32_t(1)); })}; invoke(t148978, NM(203), SITE(99011), t148979, uint32_t(2)); }); });
(void)({ const Value t148981 = P14_65007; ({ const Value t148982[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t148983 = K_65004; ({ const Value t148984[] = {({ const Value t148985 = K_65004; ({ const Value t148986[] = {({ const Value t148987 = L2_65010; ({ const Value t148988[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t148987, NM(229), SITE(99012), t148988, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L2_65010, NM(179), SITE(99013)))))}; invoke(t148985, NM(189), SITE(99014), t148986, uint32_t(3)); }); })}; invoke(t148983, NM(188), SITE(99015), t148984, uint32_t(1)); }); })}; invoke(t148981, NM(204), SITE(99016), t148982, uint32_t(5)); }); });
(void)({ const Value t148989 = P14_65007; ({ const Value t148990[] = {({ const Value t148991 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t148992[] = {Value(function(w10533, "", 1, {}, 2))}; invoke(t148991, NM(41), SITE(99017), t148992, uint32_t(1)); }); }), ({ const Value t148993[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t148993, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_65007, NM(191), SITE(99018))))))}; invoke(t148989, NM(205), SITE(99019), t148990, uint32_t(3)); }); });
(void)({ const Value t148994 = P14_65007; ({ const Value t148995[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t148996[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t148996, uint32_t(1)); })}; invoke(t148994, NM(204), SITE(99020), t148995, uint32_t(5)); }); });
(void)({ const Value t148997 = P14_65007; ({ const Value t148998[] = {({ Arr* t148999 = array(2); t148999->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t148999, ({ const Value t149000 = global(NM(126), SITE(99021)); ({ const Value t149001[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w10534, "", 2, {}, 2))}; invoke(t149000, NM(127), SITE(99022), t149001, uint32_t(2)); }); })); Value{t148999}; }), ({ const Value t149002[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t149002, uint32_t(1)); }), Value(0.9)}; invoke(t148997, NM(205), SITE(99023), t148998, uint32_t(3)); }); });
{ double e_65015 = 0.0;
for (; (e_65015 < 4.0); (e_65015 = (e_65015 + 1.0))) {
(void)({ const Value t149004 = P14_65007; ({ const Value t149005[] = {Value(((-8.0) + (e_65015 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t149006[] = {K_65004, ({ const Value t149007[] = {Value(e_65015)}; call(r_65009, undefined, t149007, uint32_t(1)); })}; call(G.pane3_1915, undefined, t149006, uint32_t(2)); })}; invoke(t149004, NM(204), SITE(99024), t149005, uint32_t(5)); }); });
} }
(void)({ const Value t149008 = P14_65007; ({ const Value t149009[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t149010[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_65008, undefined, t149010, uint32_t(1)); })}; invoke(t149008, NM(204), SITE(99025), t149009, uint32_t(5)); }); });
(void)({ const Value t149011[] = {K_65004, P14_65007, ({ Value t149012 = listed({TX(7504), TX(7505), TX(7506)}); element(t149012, Jmod(num(get(i_65005, NM(72), SITE(99026))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_65011}; call(G.neonText2_1919, undefined, t149011, uint32_t(7)); });
(void)({ const Value t149013[] = {K_65004, P14_65007, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_1911, NM(864), SITE(99027)), Value(1.2)}; call(G.tube4_1918, undefined, t149013, uint32_t(5)); });
{ double e_65016 = 0.0;
for (; (e_65016 < 5.0); (e_65016 = (e_65016 + 1.0))) {
if (less(({ const Value t149015[] = {Value((20.0 + e_65016))}; call(r_65009, undefined, t149015, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t149016 = K_65004; ({ const Value t149017[] = {Value(({ double t149018 = (num(get(i_65005, NM(81), SITE(99028))) - 7.0); (t149018 + (e_65016 * 3.2)); })), Value((num(get(i_65005, NM(74), SITE(99029))) - 1.4)), ({ Obj* t149019 = object(4); copyInto(t149019, ({ const Value t149020 = K_65004; ({ const Value t149021[] = {Value(({ double t149022 = Jmod(num(get(i_65005, NM(72), SITE(99030))), 90.0); (t149022 + e_65016); }))}; invoke(t149020, NM(323), SITE(99031), t149021, uint32_t(1)); }); })); t149019->put(NM(84), (truthy(double(i32(e_65016) & i32(1.0))) ? TX(847) : TX(48))); t149019->put(NM(10), TX(606)); t149019->put(NM(85), Value((less(({ const Value t149023[] = {Value((30.0 + e_65016))}; call(r_65009, undefined, t149023, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t149019}; })}; invoke(t149016, NM(96), SITE(99032), t149017, uint32_t(3)); }); });
}
} }
(void)({ const Value t149024[] = {K_65004, P14_65007, ({ const Value t149025 = global(NM(126), SITE(99033)); ({ const Value t149026[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10535, "", 2, {}, 2))}; invoke(t149025, NM(127), SITE(99034), t149026, uint32_t(2)); }); }), G.WARM14_2143, Value(1.0), Value(0.6)}; call(G.lampRow_1966, undefined, t149024, uint32_t(6)); });
{ double e_65019 = 0.0;
for (; (e_65019 < 3.0); (e_65019 = (e_65019 + 1.0))) {
(void)({ const Value t149028[] = {K_65004, made(SHAPE(415), {TX(1271), ({ Value t149029 = add(get(i_65005, NM(81), SITE(99035)), Value(12.4)); add(t149029, Value((e_65019 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t149031 = G.COATS4_2158; element(t149031, Jmod(num(({ Value t149030 = get(i_65005, NM(72), SITE(99036)); add(t149030, Value(e_65019)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65005, NM(74), SITE(99037))) - 3.0)), Value(function(w10536, "", 1, {K_65004, i_65005}, 2))}; call(G.park_2157, undefined, t149028, uint32_t(4)); });
} }
return undefined;
}
// function 79321
Value w10700(const Call& c) { (void)c;   const Value K_66090 = c.fn->held_()[0]; const Value i_66091 = c.fn->held_()[1];  Value X_66103 = c[0]; 
return ({ const Value t152135 = get(K_66090, NM(62), SITE(100923)); ({ const Value t152136[] = {X_66103, Value((num(get(i_66091, NM(74), SITE(100924))) - 2.0))}; invoke(t152135, NM(6), SITE(100925), t152136, uint32_t(2)); }); });
}
// edge5 79328
Value f10703(double k_66130, double e_66131, Value sd_66115, Value i_66105, double zn_66114, double zf_66113) { Globals& G = *now_; 
double g2_66132 = ((e_66131 / 48.0) * G.TAU40_2208); double q2_66133 = (k_66130 * (1.0 + (0.12 * num(({ const Value t152252[] = {sd_66115, Value((1780.0 + double(i32(num(get(i_66105, NM(72), SITE(100992)))) & i32(63.0)))), Value((((std::cos(g2_66132) * 1.6) + 5.0) + std::sin(g2_66132)))}; call(G.noise_30, undefined, t152252, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_66132) * 46.0) * q2_66133)), ({ const Value t152253[] = {Value(zn_66114), Value(zf_66113), ({ const Value t152254[] = {Value((0.5 + ((0.5 * std::sin(g2_66132)) * q2_66133))), Value((-0.03)), Value(1.05)}; call(G.clamp_25, undefined, t152254, uint32_t(3)); })}; call(G.mix_26, undefined, t152253, uint32_t(3)); })});
}
// w 79426
Value f10709(double y_66194, double H5_66192) { Globals& G = *now_; 
return ({ const Value t152412[] = {Value(4.4), Value(1.7), Value((y_66194 / H5_66192))}; call(G.mix_26, undefined, t152412, uint32_t(3)); });
}
// terrace 82176
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67312 = c[0]; Value w_67313 = c[1]; Value h4_67314 = c[2]; Value sd_67315 = c[3]; 
Value st4_67317 = ({ Value t155176 = G.STONE3_2364; element(t155176, Jmod(num(add(sd_67315, Value(2.0))), 5.0)); }); double n3_67318 = Jmax(3.0, Jround((num(h4_67314) / 9.0))); double side7_67319 = (less(f10969(1.0, sd_67315), Value(0.33), 0) ? 0.0 : (less(f10969(1.0, sd_67315), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_67321 = 0.0;
for (; (i_67321 < n3_67318); (i_67321 = (i_67321 + 1.0))) {
{
double u_67322 = (i_67321 / n3_67318); double W6_67323 = (num(w_67313) * (1.0 - (0.74 * Jpow(u_67322, 1.1)))); double x_67324 = ((side7_67319 * (num(w_67313) - W6_67323)) * 0.42); double y_67325 = (num(h4_67314) * u_67322); double hh_67326 = (num(h4_67314) / n3_67318);
(void)({ const Value t155178 = B8_67312; ({ const Value t155179[] = {Value((x_67324 - (W6_67323 / 2.0))), Value(y_67325), Value(W6_67323), Value(hh_67326), (truthy(double(i32(i_67321) & i32(1.0))) ? ({ const Value t155180[] = {st4_67317, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc2_2356, undefined, t155180, uint32_t(3)); }) : st4_67317), Value(0.26)}; invoke(t155178, NM(204), SITE(102697), t155179, uint32_t(6)); }); });
(void)({ const Value t155181 = B8_67312; ({ const Value t155182[] = {Value(((x_67324 - (W6_67323 / 2.0)) + 1.0)), Value(((x_67324 + (W6_67323 / 2.0)) - 1.0)), Value((y_67325 + 0.6)), Value(((y_67325 + hh_67326) - 0.4)), Value(3.0), Value((hh_67326 / Jmax(1.0, Jround((hh_67326 / 3.6))))), Value(0.74), Value(0.56), add(sd_67315, Value((i_67321 * 7.0))), Value(0.6)}; invoke(t155181, NM(1568), SITE(102698), t155182, uint32_t(10)); }); });
(void)({ const Value t155183 = B8_67312; ({ const Value t155184[] = {Value((x_67324 - (W6_67323 / 2.0))), Value(((y_67325 + hh_67326) - 0.2)), Value(W6_67323), Value(1.5), add(sd_67315, Value(i_67321)), Value(0.8)}; invoke(t155183, NM(25), SITE(102699), t155184, uint32_t(6)); }); });
}
} }
return undefined;
}
// dim 82431
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67518 = c[0]; Value q2_67519 = c[1]; Value t155546 = c[2]; if (t155546.undef()) t155546 = Value(0.6); Value k_67520 = t155546; 
return (truthy(get(B8_67518, NM(86), SITE(102843))) ? ({ const Value t155547[] = {({ const Value t155548 = q2_67519; ({ const Value t155549[] = {Value(function(w11001, "", 1, {k_67520}, 2))}; invoke(t155548, NM(41), SITE(102842), t155549, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155547, uint32_t(1)); }) : q2_67519);
}
// doors 86899
Value w11282(const Call& c) { (void)c;     Value K_68774 = c[0]; Value i_68775 = c[1]; 
Value L2_68776 = get(get(get(K_68774, NM(90), SITE(104658)), NM(62), SITE(104659)), NM(839), SITE(104660)); Value l_68777 = (truthy(({ const Value t158742 = ({ Value t158739; t158739 = ({ const Value t158740 = L2_68776; if (t158740.none()) goto L158738; get(t158740, NM(897), SITE(104662)); }); L158738: t158739; }); !truthy(t158742) ? t158742 : Value((std::fabs(({ Value t158741 = get(get(L2_68776, NM(897), SITE(104663)), NM(81), SITE(104664)); (num(t158741) - num(get(i_68775, NM(81), SITE(104665)))); })) < 1.0)); })) ? ({ const Value t158737 = L2_68776; invoke(t158737, NM(232), SITE(104661), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w11283, "", 1, {l_68777}, 2));
}
// lander 87420
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_68853 = c[0]; Value i_68854 = c[1]; Value T4_68855 = c[2]; 
Value P14_68856 = ({ const Value t158843[] = {K_68853, i_68854, T4_68855}; call(G.begin2_2574, undefined, t158843, uint32_t(3)); }); Value mat5_68857 = ({ const Value t158844[] = {K_68853, T4_68855}; call(G.matOf_2591, undefined, t158844, uint32_t(2)); }); const Value t158845 = K_68853; needObject(t158845); Value c2_68858 = get(t158845, NM(99), SITE(104764)); Value r_68859 = get(T4_68855, NM(97), SITE(104765));
(void)({ const Value t158846 = P14_68856; ({ const Value t158847[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t158846, NM(205), SITE(104766), t158847, uint32_t(3)); }); });
for (Walk t158848(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t158848.next();) { Value x_68860 = t158848.now();
(void)({ const Value t158849 = P14_68856; ({ const Value t158850[] = {listed({listed({Value((num(x_68860) - 0.5)), Value(0.12)}), listed({add(x_68860, Value(0.5)), Value(0.12)}), listed({add(x_68860, Value(0.3)), Value(0.0)}), listed({Value((num(x_68860) - 0.3)), Value(0.0)})}), ({ const Value t158851[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_68857, undefined, t158851, uint32_t(1)); })}; invoke(t158849, NM(203), SITE(104767), t158850, uint32_t(2)); }); });
}
(void)({ const Value t158852 = P14_68856; ({ const Value t158853[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t158854[] = {G.GOLD3_2572}; call(mat5_68857, undefined, t158854, uint32_t(1)); })}; invoke(t158852, NM(203), SITE(104768), t158853, uint32_t(2)); }); });
(void)({ const Value t158855 = P14_68856; ({ const Value t158856[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t158857 = T4_68855; ({ const Value t158858[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t158857, NM(197), SITE(104769), t158858, uint32_t(1)); }); }), Value(0.8)}; invoke(t158855, NM(205), SITE(104770), t158856, uint32_t(3)); }); });
(void)({ const Value t158859 = P14_68856; ({ const Value t158860[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t158861[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_68857, undefined, t158861, uint32_t(1)); })}; invoke(t158859, NM(203), SITE(104771), t158860, uint32_t(2)); }); });
(void)({ const Value t158862 = P14_68856; ({ const Value t158863[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t158864[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_68857, undefined, t158864, uint32_t(1)); })}; invoke(t158862, NM(203), SITE(104772), t158863, uint32_t(2)); }); });
(void)({ const Value t158865 = P14_68856; ({ const Value t158866[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t158867[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_68857, undefined, t158867, uint32_t(1)); })}; invoke(t158865, NM(203), SITE(104773), t158866, uint32_t(2)); }); });
(void)({ const Value t158868 = P14_68856; ({ const Value t158869[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t158870[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_68857, undefined, t158870, uint32_t(1)); })}; invoke(t158868, NM(203), SITE(104774), t158869, uint32_t(2)); }); });
(void)({ const Value t158871 = P14_68856; ({ const Value t158872[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t158871, NM(205), SITE(104775), t158872, uint32_t(1)); }); });
(void)({ const Value t158873 = P14_68856; ({ const Value t158874[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t158875[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_68857, undefined, t158875, uint32_t(1)); }), Value(true)}; invoke(t158873, NM(207), SITE(104776), t158874, uint32_t(5)); }); });
if (less(({ const Value t158876[] = {Value(1.0)}; call(r_68859, undefined, t158876, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t158877 = G.littles11_2596; ({ const Value t158878[] = {K_68853, made(SHAPE(1737), {Value(function(w11309, "r", 1, {r_68859}, 2)), get(i_68854, NM(72), SITE(104777))}), made(SHAPE(1738), {({ const Value t158879 = P14_68856; ({ const Value t158880[] = {Value(9.0)}; invoke(t158879, NM(76), SITE(104778), t158880, uint32_t(1)); }); }), ({ const Value t158881 = P14_68856; ({ const Value t158882[] = {Value(0.0)}; invoke(t158881, NM(198), SITE(104779), t158882, uint32_t(1)); }); }), get(P14_68856, NM(191), SITE(104780)), get(T4_68855, NM(195), SITE(104781))})}; invoke(t158877, NM(2843), SITE(104782), t158878, uint32_t(3)); }); });
}
for (Walk t158883(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t158883.next();) { const Value t158884 = listOf(t158883.now()); Value x_68862 = element(t158884, 0.0); Value s2_68863 = element(t158884, 1.0);
(void)({ const Value t158885[] = {K_68853, add(get(i_68854, NM(81), SITE(104783)), x_68862), ({ Value t158886 = get(i_68854, NM(74), SITE(104784)); add(t158886, Value((less(x_68862, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t158887 = object(2); t158887->put(NM(85), Value((truthy(double(i32(num(s2_68863)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t158887, ({ const Value t158888[] = {K_68853, get(i_68854, NM(81), SITE(104785)), add(Value(Jmod(num(get(i_68854, NM(72), SITE(104786))), 7.0)), s2_68863)}; call(G.leap2_2585, undefined, t158888, uint32_t(3)); })); Value{t158887}; })}; call(G.who_2584, undefined, t158885, uint32_t(4)); });
}
(void)({ c2_68858; undefined; });
return undefined;
}
// luggage 87868
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69170 = c[0]; Value q2_69171 = c[1]; Value T4_69172 = c[2]; 
const Value t159746 = listOf(({ const Value t159742[] = {({ Value t159745 = get(K_69170, NM(94), SITE(105314)); add(t159745, Value((90.0 * num(({ const Value t159743 = q2_69171; ({ const Value t159744[] = {Value(1.0)}; invoke(t159743, NM(97), SITE(105315), t159744, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2577, undefined, t159742, uint32_t(3)); })); Value u_69173 = element(t159746, 0.0); Value dir_69174 = element(t159746, 1.0); Value X_69175 = add(get(q2_69171, NM(81), SITE(105316)), u_69173); Value x_69176 = ({ const Value t159747 = K_69170; ({ const Value t159748[] = {X_69175, get(q2_69171, NM(74), SITE(105317))}; invoke(t159747, NM(260), SITE(105318), t159748, uint32_t(2)); }); }); Value y_69177 = add(({ const Value t159749 = K_69170; ({ const Value t159750[] = {({ const Value t159751 = get(K_69170, NM(90), SITE(105319)); ({ const Value t159752[] = {X_69175}; invoke(t159751, NM(338), SITE(105320), t159752, uint32_t(1)); }); }), get(q2_69171, NM(74), SITE(105321))}; invoke(t159749, NM(261), SITE(105322), t159750, uint32_t(2)); }); }), Value(1.0)); Value P14_69178 = ({ const Value t159753[] = {K_69170, x_69176, y_69177, get(T4_69172, NM(191), SITE(105323)), get(T4_69172, NM(196), SITE(105324)), dir_69174}; call(G.pen4_1916, undefined, t159753, uint32_t(6)); }); Value f3_69179 = get(T4_69172, NM(134), SITE(105325));
(void)({ const double t159754 = 0.9; set(get(K_69170, NM(99), SITE(105326)), NM(135), Value(t159754), SITE(105327)); t159754; });
(void)({ const Value t159755 = T4_69172; ({ const Value t159756[] = {x_69176, y_69177, Value(1.6)}; invoke(t159755, NM(281), SITE(105328), t159756, uint32_t(3)); }); });
{ double e_69180 = 0.0;
for (; (e_69180 < 3.0); (e_69180 = (e_69180 + 1.0))) {
{
double a2_69181 = ((-e_69180) * 1.7);
(void)({ const Value t159758 = P14_69178; ({ const Value t159759[] = {Value((a2_69181 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t159760[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_69179, undefined, t159760, uint32_t(1)); })}; invoke(t159758, NM(204), SITE(105329), t159759, uint32_t(5)); }); });
(void)({ const Value t159761 = P14_69178; ({ const Value t159762[] = {Value((a2_69181 - 0.4)), Value(0.18), Value(0.16), ({ const Value t159763[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_69179, undefined, t159763, uint32_t(1)); }), Value(true)}; invoke(t159761, NM(207), SITE(105330), t159762, uint32_t(5)); }); });
(void)({ const Value t159764 = P14_69178; ({ const Value t159765[] = {Value((a2_69181 + 0.4)), Value(0.18), Value(0.16), ({ const Value t159766[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_69179, undefined, t159766, uint32_t(1)); }), Value(true)}; invoke(t159764, NM(207), SITE(105331), t159765, uint32_t(5)); }); });
(void)({ const Value t159767 = P14_69178; ({ const Value t159768[] = {Value((a2_69181 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t159769[] = {({ Value t159771 = G.HUE_2583; element(t159771, double(i32(num(({ Value t159770 = get(q2_69171, NM(78), SITE(105332)); add(t159770, Value(e_69180)); }))) & i32(3.0))); })}; call(f3_69179, undefined, t159769, uint32_t(1)); })}; invoke(t159767, NM(204), SITE(105333), t159768, uint32_t(5)); }); });
(void)({ const Value t159772 = P14_69178; ({ const Value t159773[] = {Value((a2_69181 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t159774[] = {({ Value t159776 = G.HUE_2583; element(t159776, double(i32(num(add(({ Value t159775 = get(q2_69171, NM(78), SITE(105334)); add(t159775, Value(e_69180)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_69179, undefined, t159774, uint32_t(1)); })}; invoke(t159772, NM(204), SITE(105335), t159773, uint32_t(5)); }); });
}
} }
(void)({ const Value t159777[] = {K_69170, add(X_69175, Value((num(dir_69174) * 1.7))), get(q2_69171, NM(74), SITE(105336)), made(SHAPE(1747), {dir_69174, Value((num(u_69173) * 4.6)), Value(((num(get(q2_69171, NM(78), SITE(105337))) * 7.0) + 3.0))})}; call(G.who_2584, undefined, t159777, uint32_t(4)); });
return undefined;
}
// dam 91594
Value w11559(const Call& c) { Globals& G = *now_; (void)c;     Value K_70303 = c[0]; Value i_70304 = c[1]; Value T4_70305 = c[2]; 
(void)({ const double t161847 = 0.9; set(get(K_70303, NM(99), SITE(106336)), NM(135), Value(t161847), SITE(106337)); t161847; });
Value P14_70306 = ({ const Value t161848[] = {K_70303, get(T4_70305, NM(76), SITE(106338)), add(get(T4_70305, NM(33), SITE(106339)), Value(1.0)), Value((num(get(T4_70305, NM(191), SITE(106340))) * 0.42)), get(T4_70305, NM(195), SITE(106341))}; call(G.pen5_2630, undefined, t161848, uint32_t(5)); }); Value q2_70307 = get(T4_70305, NM(197), SITE(106342));
(void)({ const Value t161849 = P14_70306; ({ const Value t161850[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t161851[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_70307, undefined, t161851, uint32_t(1)); })}; invoke(t161849, NM(203), SITE(106343), t161850, uint32_t(2)); }); });
(void)({ const Value t161852 = P14_70306; ({ const Value t161853[] = {({ const Value t161854 = global(NM(126), SITE(106344)); ({ const Value t161855[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11560, "", 2, {}, 2))}; invoke(t161854, NM(127), SITE(106345), t161855, uint32_t(2)); }); }), ({ const Value t161856[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_70307, undefined, t161856, uint32_t(1)); }), Value(0.8)}; invoke(t161852, NM(205), SITE(106346), t161853, uint32_t(3)); }); });
(void)({ const Value t161857 = P14_70306; ({ const Value t161858[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t161859[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_70307, undefined, t161859, uint32_t(1)); })}; invoke(t161857, NM(204), SITE(106347), t161858, uint32_t(5)); }); });
for (Walk t161860(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t161860.next();) { Value a2_70310 = t161860.now();
{
(void)({ const Value t161861 = P14_70306; ({ const Value t161862[] = {Value((num(a2_70310) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t161863[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_70307, undefined, t161863, uint32_t(1)); })}; invoke(t161861, NM(204), SITE(106348), t161862, uint32_t(5)); }); });
(void)({ const Value t161864 = P14_70306; ({ const Value t161865[] = {listed({listed({Value((num(a2_70310) - 5.0)), Value(60.0)}), listed({add(a2_70310, Value(5.0)), Value(60.0)}), listed({add(a2_70310, Value(7.0)), Value(0.0)}), listed({Value((num(a2_70310) - 7.0)), Value(0.0)})}), ({ const Value t161866 = K_70303; ({ const Value t161867[] = {({ const Value t161868 = K_70303; ({ const Value t161869[] = {get(i_70304, NM(74), SITE(106349)), ({ const Value t161870 = get(K_70303, NM(190), SITE(106350)); ({ const Value t161871[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t161870, NM(229), SITE(106351), t161871, uint32_t(1)); }); })}; invoke(t161868, NM(248), SITE(106352), t161869, uint32_t(2)); }); }), Value(0.8)}; invoke(t161866, NM(188), SITE(106353), t161867, uint32_t(2)); }); }), Value(false)}; invoke(t161864, NM(203), SITE(106354), t161865, uint32_t(3)); }); });
}
}
{ double e_70311 = 0.0;
for (; (e_70311 < 3.0); (e_70311 = (e_70311 + 1.0))) {
(void)({ const Value t161873 = P14_70306; ({ const Value t161874[] = {Value(((-23.0) + (e_70311 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t161875[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_70307, undefined, t161875, uint32_t(1)); })}; invoke(t161873, NM(204), SITE(106355), t161874, uint32_t(5)); }); });
} }
(void)({ const Value t161876[] = {K_70303, P14_70306, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_70304, NM(72), SITE(106356))}; call(G.steam_2688, undefined, t161876, uint32_t(8)); });
if (less(({ const Value t161877[] = {K_70303}; call(G.eve3_2639, undefined, t161877, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_70312 = 0.0;
for (; (e_70312 < 9.0); (e_70312 = (e_70312 + 1.0))) {
(void)({ const Value t161879 = T4_70305; ({ const Value t161880[] = {({ const Value t161881 = P14_70306; ({ const Value t161882[] = {Value(((-110.0) + (e_70312 * 27.0)))}; invoke(t161881, NM(76), SITE(106357), t161882, uint32_t(1)); }); }), ({ const Value t161883 = P14_70306; ({ const Value t161884[] = {Value(75.0)}; invoke(t161883, NM(198), SITE(106358), t161884, uint32_t(1)); }); }), Value(1.4)}; invoke(t161879, NM(180), SITE(106359), t161880, uint32_t(3)); }); });
} }
}
return undefined;
}
// diamond 92545
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_70931 = c[0]; Value P14_70932 = c[1]; Value a2_70933 = c[2]; Value b_70934 = c[3]; Value r_70935 = c[4]; Value draw4_70936 = c[5]; 
(void)({ const Value t163617 = P14_70932; ({ const Value t163618[] = {listed({listed({Value((num(a2_70933) - num(r_70935))), b_70934}), listed({a2_70933, add(b_70934, r_70935)}), listed({add(a2_70933, r_70935), b_70934}), listed({a2_70933, Value((num(b_70934) - num(r_70935)))})}), ({ const Value t163620 = ({ const Value t163619[] = {K_70931}; call(G.near6_1913, undefined, t163619, uint32_t(1)); }); ({ const Value t163621[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t163620, undefined, t163621, uint32_t(1)); }); })}; invoke(t163617, NM(203), SITE(107245), t163618, uint32_t(2)); }); });
(void)({ Value t163623; t163623 = ({ const Value t163624 = draw4_70936; if (t163624.none()) goto L163622; call(t163624, undefined, nullptr, uint32_t(0)); }); L163622: t163623; });
return undefined;
}
// dango 93120
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K_71350 = c[0]; Value q2_71351 = c[1]; Value T4_71352 = c[2]; 
Value P14_71353 = ({ const Value t164922[] = {K_71350, T4_71352}; call(G.at7_2782, undefined, t164922, uint32_t(2)); }); Value f3_71354 = ({ const Value t164923[] = {K_71350}; call(G.near6_1913, undefined, t164923, uint32_t(1)); });
(void)({ const Value t164924 = T4_71352; ({ const Value t164925[] = {get(T4_71352, NM(0), SITE(107989)), get(T4_71352, NM(33), SITE(107990)), Value(1.8)}; invoke(t164924, NM(281), SITE(107991), t164925, uint32_t(3)); }); });
(void)({ const Value t164926[] = {K_71350, P14_71353, Value(2.8), ({ Value t164928 = listed({TX(7845), TX(7900), TX(7901), TX(2136)}); element(t164928, ({ const Value t164927[] = {get(q2_71351, NM(78), SITE(107992)), Value(4.0)}; call(G.mod2_2693, undefined, t164927, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_71351, NM(78), SITE(107993))}; call(G.stand3_2789, undefined, t164926, uint32_t(7)); });
(void)({ const Value t164929 = P14_71353; ({ const Value t164930[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t164931[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_71354, undefined, t164931, uint32_t(1)); })}; invoke(t164929, NM(204), SITE(107994), t164930, uint32_t(5)); }); });
(void)({ double t164932 = (num(get(q2_71351, NM(81), SITE(107995))) - 0.5); Value t164933 = add(get(q2_71351, NM(74), SITE(107996)), Value(0.3)); Value t164934 = get(q2_71351, NM(78), SITE(107997)); f3476(K_71350, Value(t164932), t164933, t164934, made(SHAPE(1773), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t164935 = K_71350; ({ const Value t164936[] = {add(get(q2_71351, NM(81), SITE(107998)), Value(2.3)), Value((num(get(q2_71351, NM(74), SITE(107999))) - 0.1)), ({ Obj* t164937 = object(3); copyInto(t164937, ({ const Value t164938 = K_71350; ({ const Value t164939[] = {add(get(q2_71351, NM(78), SITE(108000)), Value(2.0))}; invoke(t164938, NM(323), SITE(108001), t164939, uint32_t(1)); }); })); t164937->put(NM(84), TX(847)); t164937->put(NM(85), Value(1.0)); Value{t164937}; })}; invoke(t164935, NM(96), SITE(108002), t164936, uint32_t(3)); }); });
Value c2_71355 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t164940 = P14_71353; ({ const Value t164941[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t164942[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71354, undefined, t164942, uint32_t(1)); }), Value(1.3)}; invoke(t164940, NM(205), SITE(108003), t164941, uint32_t(3)); }); });
(void)({ const Value t164943 = P14_71353; ({ const Value t164944[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t164945[] = {element(c2_71355, 0.0)}; call(f3_71354, undefined, t164945, uint32_t(1)); })}; invoke(t164943, NM(203), SITE(108004), t164944, uint32_t(2)); }); });
return undefined;
}
// function 94998
Value w11850(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_71988 = c[0]; 
if (less(get(self, NM(816), SITE(108841)), Value(0.02), 1)) {
(void)({ const double t166420 = ({ Value t166419 = ({ const Value t166418 = get(o_71988, NM(816), SITE(108842)); truthy(t166418) ? t166418 : Value(0.0); }); Jmax(num(t166419), num(get(self, NM(816), SITE(108843)))); }); set(o_71988, NM(816), Value(t166420), SITE(108844)); t166420; });
}
return undefined;
}
// function 95054
Value w11860(const Call& c) { (void)c;   const Value draw4_72003 = c.fn->held_()[0]; const Value K_72051 = c.fn->held_()[1];   
return ({ const Value t166523[] = {K_72051}; call(draw4_72003, undefined, t166523, uint32_t(1)); });
}
// function 95603
Value w11903(const Call& c) { (void)c;   const Value c2_72209 = c.fn->held_()[0];  Value i_72217 = c[0]; 
return ({ const Value t166824 = get(c2_72209, NM(2882), SITE(109190)); ({ const Value t166825[] = {i_72217, Value(4.6)}; invoke(t166824, NM(1459), SITE(109191), t166825, uint32_t(2)); }); });
}
// flat 96057
Value w11953(const Call& c) { (void)c;   const Value L2_72532 = c.fn->held_()[0]; const Value a2_72535 = c.fn->held_()[1]; const Value sc_72531 = c.fn->held_()[2]; const Value out7_72534 = c.fn->held_()[3]; const Value at11_72533 = c.fn->held_()[4];  Value s0_72544 = c[0]; Value s1_72545 = c[1]; Value o0_72546 = c[2]; Value o1_72547 = c[3]; Value c2_72548 = c[4]; Value t167220 = c[5]; if (t167220.undef()) t167220 = Value(0.03); Value h4_72549 = t167220; Value t167221 = c[6]; if (t167221.undef()) t167221 = Value(3.0); Value k_72550 = t167221; Value t167222 = c[7]; if (t167222.undef()) t167222 = o0_72546; Value o2_72551 = t167222; Value t167223 = c[8]; if (t167223.undef()) t167223 = o1_72547; Value o3_72552 = t167223; 
return ({ const Value t167224 = L2_72532; ({ const Value t167225[] = {f11951(s0_72544, o0_72546, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s0_72544, o1_72547, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s1_72545, o3_72552, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s1_72545, o2_72551, h4_72549, sc_72531, out7_72534, at11_72533), c2_72548, k_72550}; invoke(t167224, NM(1588), SITE(109461), t167225, uint32_t(6)); }); });
}
// grass 96321
Value w11970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_72593 = c[0]; Value pick7_72594 = c[1]; 
return ({ const Value t167314 = self; ({ const Value t167315[] = {add(TX(650), kind3_72593), pick7_72594, Value(function(w11971, "", 2, {kind3_72593, self}, 2)), Value(1.7)}; invoke(t167314, NM(1564), SITE(109530), t167315, uint32_t(4)); }); });
}
// hall 96785
Value w12068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_72782 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_73018 = c[0]; Value t_73019 = c[1]; Value h4_73020 = c[2]; Value a2_73021 = c[3]; Value b_73022 = c[4]; 
const Value t168016 = k_73018; needObject(t168016); Value sc_73023 = get(t168016, NM(1153), SITE(110052)); Value L2_73024 = get(t168016, NM(190), SITE(110053)); Value F6_73025 = get(t168016, NM(247), SITE(110054)); Value pt_73026 = get(t168016, NM(2903), SITE(110055)); Value band5_73027 = get(t168016, NM(537), SITE(110056)); Value across2_73028 = get(t168016, NM(87), SITE(110057)); Value line8_73029 = get(t168016, NM(195), SITE(110058)); Value fine_73030 = get(t168016, NM(801), SITE(110059)); Value out7_73031 = get(t168016, NM(892), SITE(110060)); Value W6_73032 = get(t168016, NM(736), SITE(110061)); Value w_73033 = get(self, NM(32), SITE(110062)); Value base9_73034 = ({ Value t168017 = G.STONE5_2962; element(t168017, get(h4_73020, NM(9), SITE(110063))); }); Value ends4_73035 = Value(array());
for (Walk t168018((truthy(fine_73030) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t168018.next();) { Value e_73041 = t168018.now();
(void)({ const Value t168019 = ends4_73035; ({ const Value t168020[] = {add(get(h4_73020, NM(100), SITE(110064)), e_73041), Value((num(get(h4_73020, NM(169), SITE(110065))) - num(e_73041)))}; invoke(t168019, NM(5), SITE(110066), t168020, uint32_t(2)); }); });
}
Value l_73036 = ({ const Value t168021[] = {a2_73021, b_73022, Value((truthy(fine_73030) ? 10.0 : 40.0)), ends4_73035}; call(line8_73029, undefined, t168021, uint32_t(4)); }); double last3_73037 = (num(get(h4_73020, NM(98), SITE(110067))) - 30.0); Value lats_73038 = ({ const Value t168024 = ({ const Value t168022 = G.LATS_2968; ({ const Value t168023[] = {Value(function(w12069, "", 1, {Value(last3_73037)}, 2))}; invoke(t168022, NM(4), SITE(110068), t168023, uint32_t(1)); }); }); ({ const Value t168025[] = {Value(last3_73037)}; invoke(t168024, NM(360), SITE(110069), t168025, uint32_t(1)); }); }); Value stops2_73039 = ({ const Value t168026 = get(out7_73031, NM(83), SITE(110070)); ({ const Value t168027[] = {Value(function(w12070, "", 1, {}, 2))}; invoke(t168026, NM(4), SITE(110071), t168027, uint32_t(1)); }); }); Value stopNear_73040 = Value(function(w12071, "stopNear", 1, {stops2_73039}, 2));
for (Walk t168028(listed({Value((-1.0)), Value(1.0)})); t168028.next();) { Value side7_73046 = t168028.now();
{
Value R3_73047 = ({ const Value t168029 = l_73036; ({ const Value t168030[] = {Value(function(w12073, "", 1, {lats_73038, h4_73020, F6_73025, side7_73046, self}, 2))}; invoke(t168029, NM(41), SITE(110072), t168030, uint32_t(1)); }); }); Value C3_73048 = ({ const Value t168031 = l_73036; ({ const Value t168032[] = {Value(function(w12075, "", 2, {lats_73038, R3_73047, l_73036, h4_73020, side7_73046, base9_73034}, 2))}; invoke(t168031, NM(41), SITE(110073), t168032, uint32_t(1)); }); });
{ double i_73061 = 0.0;
for (; ({ double t168034 = (i_73061 + 1.0); less(Value(t168034), lengthOf(l_73036, SITE(110074)), 0); }); (i_73061 = (i_73061 + 1.0))) {
{
Value f3_73062 = ({ const Value t168035[] = {element(l_73036, i_73061)}; call(F6_73025, undefined, t168035, uint32_t(1)); }); Value g_73063 = ({ const Value t168036[] = {element(l_73036, (i_73061 + 1.0))}; call(F6_73025, undefined, t168036, uint32_t(1)); });
{ double j_73067 = 0.0;
for (; ({ double t168038 = (j_73067 + 1.0); less(Value(t168038), lengthOf(lats_73038, SITE(110075)), 0); }); (j_73067 = (j_73067 + 1.0))) {
{
double o2_73068 = (num(side7_73046) * num(element(lats_73038, j_73067))); double q2_73069 = (num(side7_73046) * num(element(lats_73038, (j_73067 + 1.0))));
if ((((less(({ Value t168039 = element(R3_73047, i_73061); element(t168039, j_73067); }), Value((-1.0)), 0) && less(({ Value t168040 = element(R3_73047, (i_73061 + 1.0)); element(t168040, j_73067); }), Value((-1.0)), 0)) && less(({ Value t168041 = element(R3_73047, i_73061); element(t168041, (j_73067 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t168042 = element(R3_73047, (i_73061 + 1.0)); element(t168042, (j_73067 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_73070 = ({ const Value t168043[] = {f3_73062, Value(o2_73068), ({ Value t168044 = element(R3_73047, i_73061); element(t168044, j_73067); })}; call(pt_73026, undefined, t168043, uint32_t(3)); }); Value B8_73071 = ({ const Value t168045[] = {g_73063, Value(o2_73068), ({ Value t168046 = element(R3_73047, (i_73061 + 1.0)); element(t168046, j_73067); })}; call(pt_73026, undefined, t168045, uint32_t(3)); }); Value D9_73072 = ({ const Value t168047[] = {g_73063, Value(q2_73069), ({ Value t168048 = element(R3_73047, (i_73061 + 1.0)); element(t168048, (j_73067 + 1.0)); })}; call(pt_73026, undefined, t168047, uint32_t(3)); }); Value E2_73073 = ({ const Value t168049[] = {f3_73062, Value(q2_73069), ({ Value t168050 = element(R3_73047, i_73061); element(t168050, (j_73067 + 1.0)); })}; call(pt_73026, undefined, t168049, uint32_t(3)); }); Value wa_73075 = f12077(f3_73062, o2_73068, ({ Value t168051 = element(R3_73047, i_73061); element(t168051, j_73067); }), W6_73032); Value wb_73076 = f12077(g_73063, o2_73068, ({ Value t168052 = element(R3_73047, (i_73061 + 1.0)); element(t168052, j_73067); }), W6_73032); Value wc2_73077 = f12077(g_73063, q2_73069, ({ Value t168053 = element(R3_73047, (i_73061 + 1.0)); element(t168053, (j_73067 + 1.0)); }), W6_73032); Value wd_73078 = f12077(f3_73062, q2_73069, ({ Value t168054 = element(R3_73047, i_73061); element(t168054, (j_73067 + 1.0)); }), W6_73032);
(void)({ const Value t168055 = L2_73024; ({ Arr* t168056 = array(4); t168056->push(A3_73070); t168056->push(({ Value t168057 = element(C3_73048, i_73061); element(t168057, j_73067); })); t168056->push(Value(16.0)); spread(t168056, wa_73075); const Value t168056r = invoke(t168055, NM(421), SITE(110076), t168056->a, uint32_t(t168056->n)); keep(t168056); t168056r; }); });
(void)({ const Value t168058 = L2_73024; ({ Arr* t168059 = array(4); t168059->push(B8_73071); t168059->push(({ Value t168060 = element(C3_73048, (i_73061 + 1.0)); element(t168060, j_73067); })); t168059->push(Value(16.0)); spread(t168059, wb_73076); const Value t168059r = invoke(t168058, NM(421), SITE(110077), t168059->a, uint32_t(t168059->n)); keep(t168059); t168059r; }); });
(void)({ const Value t168061 = L2_73024; ({ Arr* t168062 = array(4); t168062->push(D9_73072); t168062->push(({ Value t168063 = element(C3_73048, (i_73061 + 1.0)); element(t168063, (j_73067 + 1.0)); })); t168062->push(Value(16.0)); spread(t168062, wc2_73077); const Value t168062r = invoke(t168061, NM(421), SITE(110078), t168062->a, uint32_t(t168062->n)); keep(t168062); t168062r; }); });
(void)({ const Value t168064 = L2_73024; ({ Arr* t168065 = array(4); t168065->push(A3_73070); t168065->push(({ Value t168066 = element(C3_73048, i_73061); element(t168066, j_73067); })); t168065->push(Value(16.0)); spread(t168065, wa_73075); const Value t168065r = invoke(t168064, NM(421), SITE(110079), t168065->a, uint32_t(t168065->n)); keep(t168065); t168065r; }); });
(void)({ const Value t168067 = L2_73024; ({ Arr* t168068 = array(4); t168068->push(D9_73072); t168068->push(({ Value t168069 = element(C3_73048, (i_73061 + 1.0)); element(t168069, (j_73067 + 1.0)); })); t168068->push(Value(16.0)); spread(t168068, wc2_73077); const Value t168068r = invoke(t168067, NM(421), SITE(110080), t168068->a, uint32_t(t168068->n)); keep(t168068); t168068r; }); });
(void)({ const Value t168070 = L2_73024; ({ Arr* t168071 = array(4); t168071->push(E2_73073); t168071->push(({ Value t168072 = element(C3_73048, i_73061); element(t168072, (j_73067 + 1.0)); })); t168071->push(Value(16.0)); spread(t168071, wd_73078); const Value t168071r = invoke(t168070, NM(421), SITE(110081), t168071->a, uint32_t(t168071->n)); keep(t168071); t168071r; }); });
}
} }
double o_73064 = (num(side7_73046) * last3_73037); Value r0_73065 = ({ const Value t168073 = element(R3_73047, i_73061); ({ const Value t168074[] = {Value((-1.0))}; invoke(t168073, NM(6), SITE(110082), t168074, uint32_t(1)); }); }); Value r12_73066 = ({ const Value t168075 = element(R3_73047, (i_73061 + 1.0)); ({ const Value t168076[] = {Value((-1.0))}; invoke(t168075, NM(6), SITE(110083), t168076, uint32_t(1)); }); });
if ((less(r0_73065, Value(0.0), 1) || less(r12_73066, Value(0.0), 1))) {
{ double e_73083 = 0.0;
for (; (e_73083 < 3.0); (e_73083 = (e_73083 + 1.0))) {
{
double u0_73084 = (e_73083 / 3.0); double u1_73085 = ((e_73083 + 1.0) / 3.0); Value q2_73087 = ({ const Value t168078[] = {base9_73034, Value((0.62 + (0.12 * e_73083)))}; call(G.dim3_2958, undefined, t168078, uint32_t(2)); });
(void)({ const Value t168079 = L2_73024; ({ const Value t168080[] = {({ const Value t168081[] = {f3_73062, Value(o_73064), f12078(r0_73065, u0_73084)}; call(pt_73026, undefined, t168081, uint32_t(3)); }), ({ const Value t168082[] = {g_73063, Value(o_73064), f12078(r12_73066, u0_73084)}; call(pt_73026, undefined, t168082, uint32_t(3)); }), ({ const Value t168083[] = {g_73063, Value(o_73064), f12078(r12_73066, u1_73085)}; call(pt_73026, undefined, t168083, uint32_t(3)); }), ({ const Value t168084[] = {f3_73062, Value(o_73064), f12078(r0_73065, u1_73085)}; call(pt_73026, undefined, t168084, uint32_t(3)); }), q2_73087, Value(16.0), ({ const Value t168085[] = {f3_73062, f12078(r0_73065, u0_73084)}; call(W6_73032, undefined, t168085, uint32_t(2)); }), ({ const Value t168086[] = {g_73063, f12078(r12_73066, u0_73084)}; call(W6_73032, undefined, t168086, uint32_t(2)); }), ({ const Value t168087[] = {g_73063, f12078(r12_73066, u1_73085)}; call(W6_73032, undefined, t168087, uint32_t(2)); }), ({ const Value t168088[] = {f3_73062, f12078(r0_73065, u1_73085)}; call(W6_73032, undefined, t168088, uint32_t(2)); })}; invoke(t168079, NM(1588), SITE(110084), t168080, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t168089(listed({get(h4_73020, NM(100), SITE(110085)), get(h4_73020, NM(169), SITE(110086))})); t168089.next();) { Value s2_73090 = t168089.now();
if ((less(s2_73090, get(k_73018, NM(2904), SITE(110087)), 3) && less(s2_73090, get(k_73018, NM(2905), SITE(110088)), 0))) {
{
Value f3_73091 = ({ const Value t168090[] = {s2_73090}; call(F6_73025, undefined, t168090, uint32_t(1)); }); Value P14_73092 = ({ const Value t168091 = _Moon_72782->v; ({ const Value t168092[] = {f3_73091}; invoke(t168091, NM(2908), SITE(110089), t168092, uint32_t(1)); }); }); Value O2_73093 = ({ const Value t168098 = ({ Arr* t168093 = array(20); t168093->push(Value((-80.0))); t168093->push(Value((-60.0))); t168093->push(Value((-45.0))); t168093->push(Value((-34.0))); t168093->push(Value((-26.0))); t168093->push(Value((-19.0))); t168093->push(Value((-14.0))); t168093->push(Value((-10.5))); spread(t168093, ({ const Value t168096 = ({ const Value t168094 = P14_73092; ({ const Value t168095[] = {Value(1.0), Value(5.0)}; invoke(t168094, NM(187), SITE(110090), t168095, uint32_t(2)); }); }); ({ const Value t168097[] = {Value(function(w12079, "", 1, {}, 2))}; invoke(t168096, NM(41), SITE(110091), t168097, uint32_t(1)); }); })); t168093->push(element(element(P14_73092, 0.0), 0.0)); t168093->push(element(element(P14_73092, 5.0), 0.0)); t168093->push(Value(6.5)); t168093->push(Value(10.5)); t168093->push(Value(14.0)); t168093->push(Value(19.0)); t168093->push(Value(26.0)); t168093->push(Value(34.0)); t168093->push(Value(45.0)); t168093->push(Value(60.0)); t168093->push(Value(80.0)); Value{t168093}; }); ({ const Value t168099[] = {Value(function(w12080, "", 2, {}, 2))}; invoke(t168098, NM(21), SITE(110092), t168099, uint32_t(1)); }); });
{ double i_73103 = 0.0;
for (; ({ double t168101 = (i_73103 + 1.0); less(Value(t168101), lengthOf(O2_73093, SITE(110093)), 0); }); (i_73103 = (i_73103 + 1.0))) {
{
Value p_73104 = element(O2_73093, i_73103); Value q2_73105 = element(O2_73093, (i_73103 + 1.0));
if (((num(q2_73105) - num(p_73104)) < 0.02)) {
continue;
}
double m3_73106 = (num(add(p_73104, q2_73105)) / 2.0); bool inn_73107 = (less(Value(m3_73106), element(element(P14_73092, 0.0), 0.0), 1) && less(Value(m3_73106), element(element(P14_73092, 5.0), 0.0), 0)); Value y02_73108 = (inn_73107 ? f12081(add(p_73104, Value(0.001)), P14_73092) : Value((-0.4))); Value y12_73109 = (inn_73107 ? f12081(Value((num(q2_73105) - 0.001)), P14_73092) : Value((-0.4)));
double T03_73110 = Jmax(num(y02_73108), num(add(({ const Value t168102 = self; ({ const Value t168103[] = {h4_73020, f3_73091, p_73104}; invoke(t168102, NM(209), SITE(110094), t168103, uint32_t(3)); }); }), Value(0.5)))); double T1_73111 = Jmax(num(y12_73109), num(add(({ const Value t168104 = self; ({ const Value t168105[] = {h4_73020, f3_73091, q2_73105}; invoke(t168104, NM(209), SITE(110095), t168105, uint32_t(3)); }); }), Value(0.5)))); double into2_73112 = (equal(s2_73090, get(h4_73020, NM(100), SITE(110096))) ? 1.0 : (-1.0)); double N8_73114 = ((({ double t168106 = (T03_73110 - num(y02_73108)); Jmax(t168106, (T1_73111 - num(y12_73109))); }) > 6.0) ? (truthy(fine_73030) ? 6.0 : 2.0) : 1.0);
{ double e_73122 = 0.0;
for (; (e_73122 < N8_73114); (e_73122 = (e_73122 + 1.0))) {
{
Value A3_73123 = f12082(p_73104, y02_73108, T03_73110, (e_73122 / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value B8_73124 = f12082(q2_73105, y12_73109, T1_73111, (e_73122 / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value C3_73125 = f12082(q2_73105, y12_73109, T1_73111, ((e_73122 + 1.0) / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value D9_73126 = f12082(p_73104, y02_73108, T03_73110, ((e_73122 + 1.0) / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value sh2_73127 = ({ const Value t168108[] = {Value(({ double t168116 = (0.74 + ((0.05 * ({ double t168112 = ({ double t168111 = ({ Value t168110 = ({ Value t168109 = element(B8_73124, 2.0); add(t168109, element(C3_73125, 2.0)); }); (num(t168110) - num(element(A3_73123, 2.0))); }); (t168111 - num(element(D9_73126, 2.0))); }); (t168112 / Jmax(1.5, (num(q2_73105) - num(p_73104)))); })) * 2.0)); (t168116 + ((0.1 * ({ double t168115 = ({ Value t168114 = ({ Value t168113 = element(A3_73123, 2.0); add(t168113, element(B8_73124, 2.0)); }); (num(t168114) - num(element(C3_73125, 2.0))); }); (t168115 - num(element(D9_73126, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp_25, undefined, t168108, uint32_t(3)); });
(void)({ const Value t168117 = L2_73024; ({ const Value t168118[] = {element(A3_73123, 0.0), element(B8_73124, 0.0), element(C3_73125, 0.0), element(D9_73126, 0.0), ({ const Value t168119[] = {base9_73034, sh2_73127}; call(G.dim3_2958, undefined, t168119, uint32_t(2)); }), Value(16.0), element(A3_73123, 1.0), element(B8_73124, 1.0), element(C3_73125, 1.0), element(D9_73126, 1.0)}; invoke(t168117, NM(1588), SITE(110097), t168118, uint32_t(10)); }); });
}
} }
}
} }
double d_73095 = (equal(s2_73090, get(h4_73020, NM(100), SITE(110098))) ? 0.6 : (-0.6)); Value g_73096 = ({ const Value t168120[] = {add(s2_73090, Value(d_73095))}; call(F6_73025, undefined, t168120, uint32_t(1)); });
{ double i_73130 = 0.0;
for (; (i_73130 < 5.0); (i_73130 = (i_73130 + 1.0))) {
{
(void)({ const Value t168122 = L2_73024; ({ const Value t168123[] = {({ Arr* t168124 = array(2); t168124->push(g_73096); spread(t168124, element(P14_73092, i_73130)); const Value t168124r = call(pt_73026, undefined, t168124->a, uint32_t(t168124->n)); keep(t168124); t168124r; }), ({ Arr* t168125 = array(2); t168125->push(g_73096); spread(t168125, element(P14_73092, (i_73130 + 1.0))); const Value t168125r = call(pt_73026, undefined, t168125->a, uint32_t(t168125->n)); keep(t168125); t168125r; }), ({ Arr* t168126 = array(2); t168126->push(g_73096); spread(t168126, ({ Value t168127 = element(P14_73092, (i_73130 + 1.0)); f12083(t168127, (i_73130 + 1.0)); })); const Value t168126r = call(pt_73026, undefined, t168126->a, uint32_t(t168126->n)); keep(t168126); t168126r; }), ({ Arr* t168128 = array(2); t168128->push(g_73096); spread(t168128, ({ Value t168129 = element(P14_73092, i_73130); f12083(t168129, i_73130); })); const Value t168128r = call(pt_73026, undefined, t168128->a, uint32_t(t168128->n)); keep(t168128); t168128r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t168122, NM(1588), SITE(110099), t168123, uint32_t(6)); }); });
(void)({ const Value t168130 = L2_73024; ({ const Value t168131[] = {({ Arr* t168132 = array(2); t168132->push(g_73096); spread(t168132, element(P14_73092, i_73130)); const Value t168132r = call(pt_73026, undefined, t168132->a, uint32_t(t168132->n)); keep(t168132); t168132r; }), ({ Arr* t168133 = array(2); t168133->push(g_73096); spread(t168133, element(P14_73092, (i_73130 + 1.0))); const Value t168133r = call(pt_73026, undefined, t168133->a, uint32_t(t168133->n)); keep(t168133); t168133r; }), ({ Arr* t168134 = array(2); t168134->push(f3_73091); spread(t168134, element(P14_73092, (i_73130 + 1.0))); const Value t168134r = call(pt_73026, undefined, t168134->a, uint32_t(t168134->n)); keep(t168134); t168134r; }), ({ Arr* t168135 = array(2); t168135->push(f3_73091); spread(t168135, element(P14_73092, i_73130)); const Value t168135r = call(pt_73026, undefined, t168135->a, uint32_t(t168135->n)); keep(t168135); t168135r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t168130, NM(1588), SITE(110100), t168131, uint32_t(6)); }); });
(void)({ const Value t168136 = L2_73024; ({ const Value t168137[] = {({ Arr* t168138 = array(2); t168138->push(g_73096); spread(t168138, ({ Value t168139 = element(P14_73092, i_73130); f12083(t168139, i_73130); })); const Value t168138r = call(pt_73026, undefined, t168138->a, uint32_t(t168138->n)); keep(t168138); t168138r; }), ({ Arr* t168140 = array(2); t168140->push(g_73096); spread(t168140, ({ Value t168141 = element(P14_73092, (i_73130 + 1.0)); f12083(t168141, (i_73130 + 1.0)); })); const Value t168140r = call(pt_73026, undefined, t168140->a, uint32_t(t168140->n)); keep(t168140); t168140r; }), ({ Arr* t168142 = array(2); t168142->push(f3_73091); spread(t168142, ({ Value t168143 = element(P14_73092, (i_73130 + 1.0)); f12083(t168143, (i_73130 + 1.0)); })); const Value t168142r = call(pt_73026, undefined, t168142->a, uint32_t(t168142->n)); keep(t168142); t168142r; }), ({ Arr* t168144 = array(2); t168144->push(f3_73091); spread(t168144, ({ Value t168145 = element(P14_73092, i_73130); f12083(t168145, i_73130); })); const Value t168144r = call(pt_73026, undefined, t168144->a, uint32_t(t168144->n)); keep(t168144); t168144r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t168136, NM(1588), SITE(110101), t168137, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t168146 = self; ({ const Value t168147[] = {k_73018, l_73036, ({ const Value t168148[] = {made(SHAPE(1483), {w_73033}), ({ const Value t168149[] = {w_73033, h4_73020, Value((-1.0))}; call(G.place32_2456, undefined, t168149, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168148, uint32_t(2)); }), ({ Value t168150 = G.FLOOR_2966; element(t168150, get(h4_73020, NM(9), SITE(110102))); }), get(h4_73020, NM(98), SITE(110103)), Value(8.0), stopNear_73040}; invoke(t168146, NM(336), SITE(110104), t168147, uint32_t(7)); }); });
(void)({ const Value t168151 = self; ({ const Value t168152[] = {k_73018, h4_73020, a2_73021, b_73022, Value(8.0), stopNear_73040}; invoke(t168151, NM(2910), SITE(110105), t168152, uint32_t(6)); }); });
for (Walk t168153(listed({Value((-1.0)), Value(1.0)})); t168153.next();) { Value side7_73131 = t168153.now();
for (Walk t168154(({ Value t168156 = G.LAMPS2_2967; element(t168156, get(h4_73020, NM(9), SITE(110106))); })); t168154.next();) { const Value t168155 = listOf(t168154.now()); Value z_73132 = element(t168155, 0.0); Value cell3_73133 = element(t168155, 1.0); Value part_73134 = element(t168155, 2.0);
{
Value Q_73135 = ({ const Value t168157[] = {w_73033, h4_73020, side7_73131}; call(G.place32_2456, undefined, t168157, uint32_t(3)); });
{ double i_73136 = (std::floor((num(a2_73021) / num(cell3_73133))) - 1.0);
for (; less(Value((i_73136 * num(cell3_73133))), b_73022, 0); (i_73136 = (i_73136 + 1.0))) {
{
double s0_73137 = ({ double t168159 = (i_73136 * num(cell3_73133)); (t168159 + Jmod((num(z_73132) * 7.0), num(cell3_73133))); }); double s1_73138 = (s0_73137 + (num(cell3_73133) * num(part_73134)));
if (((less(Value(s0_73137), a2_73021, 0) || less(Value(s0_73137), b_73022, 3)) || less(Value(s1_73138), get(h4_73020, NM(169), SITE(110107)), 1))) {
continue;
}
Value f3_73139 = ({ const Value t168160[] = {Value(s0_73137)}; call(F6_73025, undefined, t168160, uint32_t(1)); }); Value g_73140 = ({ const Value t168161[] = {Value(s1_73138)}; call(F6_73025, undefined, t168161, uint32_t(1)); }); Value m3_73141 = ({ const Value t168162[] = {Value(((s0_73137 + s1_73138) / 2.0))}; call(F6_73025, undefined, t168162, uint32_t(1)); }); Value o_73142 = Value(function(w12084, "o", 1, {side7_73131, z_73132, self}, 2)); double R3_73143 = (({ Value t168172 = ({ const Value t168163 = self; ({ const Value t168164[] = {h4_73020, f3_73139, ({ const Value t168165[] = {f3_73139}; call(o_73142, undefined, t168165, uint32_t(1)); })}; invoke(t168163, NM(209), SITE(110108), t168164, uint32_t(3)); }); }); Value t168173 = ({ const Value t168166 = self; ({ const Value t168167[] = {h4_73020, g_73140, ({ const Value t168168[] = {g_73140}; call(o_73142, undefined, t168168, uint32_t(1)); })}; invoke(t168166, NM(209), SITE(110109), t168167, uint32_t(3)); }); }); Jmin(Jmin(num(t168172), num(t168173)), num(({ const Value t168169 = self; ({ const Value t168170[] = {h4_73020, m3_73141, ({ const Value t168171[] = {m3_73141}; call(o_73142, undefined, t168171, uint32_t(1)); })}; invoke(t168169, NM(209), SITE(110110), t168170, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_73143 < 24.0)) {
continue;
}
(void)({ Q_73135; undefined; });
double wd_73144 = (1.5 + (num(z_73132) * 0.004)); double dn_73145 = 0.5; Value A3_73147 = f12085(f3_73139, pt_73026, o_73142, R3_73143); Value B8_73148 = f12085(g_73140, pt_73026, o_73142, R3_73143);
(void)({ const Value t168174 = L2_73024; ({ const Value t168175[] = {({ const Value t168176[] = {Value((-wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168176, uint32_t(2)); }), ({ const Value t168177[] = {Value(wd_73144), Value(0.0)}; call(A3_73147, undefined, t168177, uint32_t(2)); }), ({ const Value t168178[] = {Value(wd_73144), Value(0.0)}; call(B8_73148, undefined, t168178, uint32_t(2)); }), ({ const Value t168179[] = {Value((-wd_73144)), Value(0.0)}; call(B8_73148, undefined, t168179, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t168174, NM(1588), SITE(110111), t168175, uint32_t(6)); }); });
(void)({ const Value t168180 = L2_73024; ({ const Value t168181[] = {({ const Value t168182[] = {Value((-wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168182, uint32_t(2)); }), ({ const Value t168183[] = {Value(wd_73144), Value(0.0)}; call(A3_73147, undefined, t168183, uint32_t(2)); }), ({ const Value t168184[] = {Value(wd_73144), Value(dn_73145)}; call(A3_73147, undefined, t168184, uint32_t(2)); }), ({ const Value t168185[] = {Value((-wd_73144)), Value(dn_73145)}; call(A3_73147, undefined, t168185, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t168180, NM(1588), SITE(110112), t168181, uint32_t(6)); }); });
for (Walk t168186(listed({Value((-1.0)), Value(1.0)})); t168186.next();) { Value e_73156 = t168186.now();
(void)({ const Value t168187 = L2_73024; ({ const Value t168188[] = {({ const Value t168189[] = {Value((num(e_73156) * wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168189, uint32_t(2)); }), ({ const Value t168190[] = {Value((num(e_73156) * wd_73144)), Value(0.0)}; call(B8_73148, undefined, t168190, uint32_t(2)); }), ({ const Value t168191[] = {Value((num(e_73156) * wd_73144)), Value(dn_73145)}; call(B8_73148, undefined, t168191, uint32_t(2)); }), ({ const Value t168192[] = {Value((num(e_73156) * wd_73144)), Value(dn_73145)}; call(A3_73147, undefined, t168192, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t168187, NM(1588), SITE(110113), t168188, uint32_t(6)); }); });
}
(void)({ const Value t168193 = L2_73024; ({ const Value t168194[] = {({ const Value t168195[] = {Value(((-wd_73144) - 0.5)), Value(dn_73145)}; call(A3_73147, undefined, t168195, uint32_t(2)); }), ({ const Value t168196[] = {Value((wd_73144 + 0.5)), Value(dn_73145)}; call(A3_73147, undefined, t168196, uint32_t(2)); }), ({ const Value t168197[] = {Value((wd_73144 + 0.5)), Value(dn_73145)}; call(B8_73148, undefined, t168197, uint32_t(2)); }), ({ const Value t168198[] = {Value(((-wd_73144) - 0.5)), Value(dn_73145)}; call(B8_73148, undefined, t168198, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t168193, NM(1588), SITE(110114), t168194, uint32_t(6)); }); });
for (Walk t168199(listed({listed({f3_73139, Value(0.0)}), listed({g_73140, Value(0.0)})})); t168199.next();) { const Value t168200 = listOf(t168199.now()); Value q2_73157 = element(t168200, 0.0); Value e_73158 = element(t168200, 1.0);
(void)({ const Value t168201 = L2_73024; ({ const Value t168202[] = {({ const Value t168203[] = {q2_73157, Value((num(({ const Value t168204[] = {q2_73157}; call(o_73142, undefined, t168204, uint32_t(1)); })) - 0.15)), Value(R3_73143)}; call(pt_73026, undefined, t168203, uint32_t(3)); }), ({ const Value t168205[] = {q2_73157, add(({ const Value t168206[] = {q2_73157}; call(o_73142, undefined, t168206, uint32_t(1)); }), Value(0.15)), Value(R3_73143)}; call(pt_73026, undefined, t168205, uint32_t(3)); }), ({ const Value t168207[] = {q2_73157, add(({ const Value t168208[] = {q2_73157}; call(o_73142, undefined, t168208, uint32_t(1)); }), Value(0.15)), Value((R3_73143 + 12.0))}; call(pt_73026, undefined, t168207, uint32_t(3)); }), ({ const Value t168209[] = {q2_73157, Value((num(({ const Value t168210[] = {q2_73157}; call(o_73142, undefined, t168210, uint32_t(1)); })) - 0.15)), Value((R3_73143 + 12.0))}; call(pt_73026, undefined, t168209, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t168201, NM(1588), SITE(110115), t168202, uint32_t(6)); }); });
}
double D9_73149 = (26.0 + (num(z_73132) * 0.06)); Value col_73150 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_73151 = (D9_73149 * 0.24);
(void)({ const Value t168211 = self; ({ const Value t168212[] = {({ const Value t168213[] = {Value(0.0), Value(0.0)}; call(A3_73147, undefined, t168213, uint32_t(2)); }), ({ const Value t168214[] = {Value(0.0), Value(0.0)}; call(B8_73148, undefined, t168214, uint32_t(2)); }), ({ const Value t168215 = f12085(g_73140, pt_73026, o_73142, R3_73143); ({ const Value t168216[] = {Value(0.0), Value((-D9_73149))}; call(t168215, undefined, t168216, uint32_t(2)); }); }), ({ const Value t168217 = f12085(f3_73139, pt_73026, o_73142, R3_73143); ({ const Value t168218[] = {Value(0.0), Value((-D9_73149))}; call(t168217, undefined, t168218, uint32_t(2)); }); }), col_73150, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t168211, NM(805), SITE(110116), t168212, uint32_t(9)); }); });
for (Walk t168219(listed({A3_73147, B8_73148})); t168219.next();) { Value q2_73159 = t168219.now();
(void)({ const Value t168220 = self; ({ const Value t168221[] = {({ const Value t168222[] = {Value((-wd_73144)), Value(0.0)}; call(q2_73159, undefined, t168222, uint32_t(2)); }), ({ const Value t168223[] = {Value(wd_73144), Value(0.0)}; call(q2_73159, undefined, t168223, uint32_t(2)); }), ({ const Value t168224[] = {Value((wd_73144 + X_73151)), Value((-D9_73149))}; call(q2_73159, undefined, t168224, uint32_t(2)); }), ({ const Value t168225[] = {Value(((-wd_73144) - X_73151)), Value((-D9_73149))}; call(q2_73159, undefined, t168225, uint32_t(2)); }), col_73150, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t168220, NM(805), SITE(110117), t168221, uint32_t(9)); }); });
}
if (truthy(fine_73030)) {
(void)({ const Value t168226 = get(out7_73031, NM(218), SITE(110118)); ({ const Value t168227[] = {made(SHAPE(1803), {({ const Value t168228 = f12085(m3_73141, pt_73026, o_73142, R3_73143); ({ const Value t168229[] = {Value(0.0), Value((-1.0))}; call(t168228, undefined, t168229, uint32_t(2)); }); }), Value((13.0 + (num(z_73132) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t168226, NM(5), SITE(110119), t168227, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t168230 = self; ({ const Value t168231[] = {k_73018, h4_73020, l_73036, a2_73021, b_73022, Value(11.0)}; invoke(t168230, NM(1115), SITE(110120), t168231, uint32_t(6)); }); });
return undefined;
}
// half5 96980
double f12112(Value s2_73326, Value d_73286) { 
return std::sqrt(Jmax(0.0, ({ double t168537 = Jpow((num(get(d_73286, NM(65), SITE(110270))) - 3.0), 2.0); (t168537 - Jpow((num(s2_73326) - num(get(d_73286, NM(1027), SITE(110271)))), 2.0)); })));
}
// function 97577
Value w12247(const Call& c) { (void)c;     Value a2_73956 = c[0]; Value b_73957 = c[1]; 
return Value(({ Value t169418 = element(b_73957, 0.0); (num(t169418) - num(element(a2_73956, 0.0))); }));
}
// green3 97706
Value w12279(const Call& c) { (void)c;     Value c2_74132 = c[0]; 
return ({ const Value t169573 = ({ const Value t169571 = c2_74132; !truthy(t169571) ? t169571 : Value(({ Value t169570 = element(c2_74132, 1.0); less(t169570, Value((num(element(c2_74132, 0.0)) * 1.06)), 1); })); }); !truthy(t169573) ? t169573 : Value(({ Value t169572 = element(c2_74132, 1.0); less(t169572, Value((num(element(c2_74132, 2.0)) * 1.12)), 1); })); });
}
// function 98173
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74212 = c[0]; Value b_74213 = c[1]; 
return Value(({ Value t169743 = ({ const Value t169741[] = {a2_74212}; call(G.lum_2983, undefined, t169741, uint32_t(1)); }); (num(t169743) - num(({ const Value t169742[] = {b_74213}; call(G.lum_2983, undefined, t169742, uint32_t(1)); }))); }));
}
// function 100061
Value w12376(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_74451 = c.fn->held_()[0];   
double w_74457 = 96.0; Value c2_74458 = ({ const Value t170351 = global(NM(30), SITE(111651)); ({ const Value t170352[] = {TX(303)}; invoke(t170351, NM(591), SITE(111652), t170352, uint32_t(1)); }); });
(void)({ const double t170353 = (G.FANS_3017 * w_74457); set(c2_74458, NM(51), Value(t170353), SITE(111653)); t170353; });
(void)({ const double t170354 = ((G.FRAMES_3018 * 2.0) * w_74457); set(c2_74458, NM(338), Value(t170354), SITE(111654)); t170354; });
(void)({ Value t170357 = ({ const Value t170355 = c2_74458; ({ const Value t170356[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t170355, NM(592), SITE(111655), t170356, uint32_t(2)); }); }); f3746(t170357, w_74457, Value(function(w12377, "", 1, {}, 2))); });
Value t_74459 = ({ const Value t170358 = gl_74451; ({ const Value t170359[] = {get(c2_74458, NM(51), SITE(111656)), get(c2_74458, NM(338), SITE(111657))}; invoke(t170358, NM(1283), SITE(111658), t170359, uint32_t(2)); }); });
(void)({ const Value t170360 = gl_74451; ({ const Value t170361[] = {t_74459, c2_74458}; invoke(t170360, NM(134), SITE(111659), t170361, uint32_t(2)); }); });
return t_74459;
}
// function 100245
Value w12418(const Call& c) { (void)c;     Value g_74652 = c[0]; 
return Value(less(get(g_74652, NM(74), SITE(112099)), Value(420.0), 2));
}
// function 100369
Value w12436(const Call& c) { Globals& G = *now_; (void)c;   const Value p_74743 = c.fn->held_()[0];  Value i_74744 = c[0]; 
double d_74745 = std::fabs(({ Value t170927 = get(p_74743, NM(81), SITE(112192)); (num(t170927) - num(get(i_74744, NM(81), SITE(112193)))); }));
return Value((((d_74745 > 103.0) && less(Value(d_74745), add(get(G.STOP_527, NM(127), SITE(112194)), Value(20.0)), 0)) && ({ double t170930 = (({ Value t170929 = ({ const Value t170928[] = {Value(d_74745)}; call(G.slip_528, undefined, t170928, uint32_t(1)); }); (num(t170929) * num(get(G.YARD_816, NM(737), SITE(112195)))); }) - 1.75); less(Value(t170930), add(get(p_74743, NM(1630), SITE(112196)), Value(1.0)), 0); })));
}
// mid4 101225
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75626 = c[0]; Value b_75627 = c[1]; Value t_75628 = c[2]; 
return listed({({ const Value t172673[] = {element(a2_75626, 0.0), element(b_75627, 0.0), t_75628}; call(G.mix_26, undefined, t172673, uint32_t(3)); }), ({ const Value t172674[] = {element(a2_75626, 1.0), element(b_75627, 1.0), t_75628}; call(G.mix_26, undefined, t172674, uint32_t(3)); }), ({ const Value t172675[] = {element(a2_75626, 2.0), element(b_75627, 2.0), t_75628}; call(G.mix_26, undefined, t172675, uint32_t(3)); })});
}
// over 103462
Value w12718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76133 = c[0]; 
(void)({ const Value t174084 = P14_76133; ({ const Value t174085[] = {({ const Value t174086[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3162, undefined, t174086, uint32_t(5)); }), TX(2336)}; invoke(t174084, NM(154), SITE(114854), t174085, uint32_t(2)); }); });
(void)({ Arr* t174087 = array(5); t174087->push(P14_76133); t174087->push(Value(50.0)); t174087->push(Value(152.0)); t174087->push(Value(163.0)); spread(t174087, get(G.LTS_3199, NM(2996), SITE(114855))); const Value t174087r = call(G.beam_3196, undefined, t174087->a, uint32_t(t174087->n)); keep(t174087); t174087r; });
return undefined;
}
// nose 103806
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76207 = c[0]; 
(void)({ const Value t174440 = P14_76207; ({ const Value t174441[] = {({ const Value t174442[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174442, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.3), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t174440, NM(192), SITE(114950), t174441, uint32_t(4)); }); });
(void)({ const Value t174443 = P14_76207; ({ const Value t174444[] = {({ const Value t174445[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174445, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174443, NM(192), SITE(114951), t174444, uint32_t(4)); }); });
(void)({ const Value t174446[] = {P14_76207, TX(8086), TX(8087)}; call(G.line5_3185, undefined, t174446, uint32_t(3)); });
(void)({ Value t174447 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4056(P14_76207, t174447, TX(35), made(SHAPE(1863), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174448[] = {P14_76207, Value(94.0)}; call(G.vanface_3215, undefined, t174448, uint32_t(2)); });
Value d_76208 = ({ const Value t174449[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174449, uint32_t(7)); });
(void)({ const Value t174450[] = {P14_76207, d_76208, Value(76.0), Value(100.0)}; call(G.hole2_3187, undefined, t174450, uint32_t(4)); });
(void)({ const Value t174451[] = {P14_76207, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174451, uint32_t(9)); });
(void)({ const Value t174452[] = {P14_76207, Value(36.0), Value(72.0), TX(2304), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_5881, undefined, t174452, uint32_t(7)); });
(void)({ const Value t174453[] = {P14_76207, ({ const Value t174454[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174454, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3187, undefined, t174453, uint32_t(4)); });
(void)({ const Value t174455 = P14_76207; ({ const Value t174456[] = {({ const Value t174457[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174457, uint32_t(4)); }), TX(1408)}; invoke(t174455, NM(169), SITE(114952), t174456, uint32_t(2)); }); });
(void)({ const Value t174458[] = {P14_76207, Value(61.0), TX(1685)}; call(G.plate3_5882, undefined, t174458, uint32_t(3)); });
return undefined;
}
// back 104582
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76338 = c[0]; 
Value g_76339 = ({ const Value t175411[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t175411, uint32_t(7)); });
(void)({ const Value t175412[] = {P14_76338, g_76339, Value(130.0), Value(290.0), Value(3.0)}; call(G.one5_3205, undefined, t175412, uint32_t(5)); });
(void)({ const Value t175413[] = {P14_76338, g_76339, Value(function(w12801, "", 0, {P14_76338}, 2))}; call(G.inside7_3169, undefined, t175413, uint32_t(3)); });
(void)({ const Value t175414 = P14_76338; ({ const Value t175415[] = {TX(23), ({ const Value t175416[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t175416, uint32_t(5)); })}; invoke(t175414, NM(217), SITE(115220), t175415, uint32_t(2)); }); });
(void)({ const Value t175417 = P14_76338; ({ const Value t175418[] = {TX(1711), ({ const Value t175419[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3162, undefined, t175419, uint32_t(5)); })}; invoke(t175417, NM(217), SITE(115221), t175418, uint32_t(2)); }); });
(void)({ const Value t175420 = P14_76338; ({ const Value t175421[] = {TX(2329), ({ const Value t175422[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3162, undefined, t175422, uint32_t(5)); })}; invoke(t175420, NM(217), SITE(115222), t175421, uint32_t(2)); }); });
(void)({ const Value t175423 = P14_76338; ({ const Value t175424[] = {TX(1405), ({ const Value t175425[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3162, undefined, t175425, uint32_t(5)); })}; invoke(t175423, NM(217), SITE(115223), t175424, uint32_t(2)); }); });
(void)({ const Value t175426 = P14_76338; ({ const Value t175427[] = {TX(8136), Value(0.6), TX(2299), Value(0.5)}; invoke(t175426, NM(156), SITE(115224), t175427, uint32_t(4)); }); });
(void)({ const Value t175428[] = {P14_76338, ({ const Value t175429[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_3164, undefined, t175429, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3187, undefined, t175428, uint32_t(4)); });
return undefined;
}
// lid 104626
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76345 = c[0]; 
(void)({ const Value t175468 = P14_76345; ({ const Value t175469[] = {({ const Value t175470[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3162, undefined, t175470, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175468, NM(154), SITE(115235), t175469, uint32_t(3)); }); });
return undefined;
}
// LOG 104960
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76395 = c[0]; Value x_76396 = c[1]; Value y_76397 = c[2]; Value r_76398 = c[3]; Value i_76399 = c[4]; 
Value c2_76400 = ({ Value t175752 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t175752, Jmod(num(i_76399), 3.0)); });
(void)({ const Value t175753 = P14_76395; ({ const Value t175754[] = {({ const Value t175755[] = {x_76396, y_76397, r_76398}; call(G.ov_3163, undefined, t175755, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t175753, NM(154), SITE(115306), t175754, uint32_t(2)); }); });
(void)({ const Value t175756 = P14_76395; ({ const Value t175757[] = {({ const Value t175758[] = {x_76396, y_76397, Value((num(r_76398) * 0.86))}; call(G.ov_3163, undefined, t175758, uint32_t(3)); }), c2_76400}; invoke(t175756, NM(154), SITE(115307), t175757, uint32_t(2)); }); });
for (Walk t175759(listed({Value(0.64), Value(0.42), Value(0.22)})); t175759.next();) { Value q2_76401 = t175759.now();
(void)({ const Value t175760 = P14_76395; ({ const Value t175761[] = {({ const Value t175762[] = {add(x_76396, Value((num(r_76398) * 0.06))), Value((num(y_76397) - (num(r_76398) * 0.05))), Value((num(r_76398) * num(q2_76401)))}; call(G.ov_3163, undefined, t175762, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t175760, NM(156), SITE(115308), t175761, uint32_t(4)); }); });
}
(void)({ const Value t175763 = P14_76395; ({ const Value t175764[] = {glue({TX(2295), ({ const Value t175765[] = {x_76396}; call(G.N4_3159, undefined, t175765, uint32_t(1)); }), TX(25), ({ const Value t175766[] = {y_76397}; call(G.N4_3159, undefined, t175766, uint32_t(1)); }), TX(2296), ({ const Value t175767[] = {add(x_76396, Value(({ double t175768 = (num(r_76398) * 0.7); (t175768 * std::cos((num(i_76399) * 2.1))); })))}; call(G.N4_3159, undefined, t175767, uint32_t(1)); }), TX(25), ({ const Value t175769[] = {add(y_76397, Value(({ double t175770 = (num(r_76398) * 0.7); (t175770 * std::sin((num(i_76399) * 2.1))); })))}; call(G.N4_3159, undefined, t175769, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t175763, NM(156), SITE(115309), t175764, uint32_t(4)); }); });
(void)({ const Value t175771 = P14_76395; ({ const Value t175772[] = {({ const Value t175773[] = {x_76396, y_76397, r_76398}; call(G.ov_3163, undefined, t175773, uint32_t(3)); }), Value((num(y_76397) - num(r_76398))), add(y_76397, r_76398), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)})})}; invoke(t175771, NM(192), SITE(115310), t175772, uint32_t(4)); }); });
return undefined;
}
// first 106183
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76626 = c[0]; 
for (Walk t176969(listed({Value(0.0)})); t176969.next();) { Value x_76627 = t176969.now();
{
Value d_76628 = ({ const Value t176970[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_3164, undefined, t176970, uint32_t(5)); });
(void)({ const Value t176971 = P14_76626; ({ const Value t176972[] = {d_76628, TX(1339)}; invoke(t176971, NM(154), SITE(115686), t176972, uint32_t(2)); }); });
(void)({ const Value t176973 = P14_76626; ({ const Value t176974[] = {d_76628, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t176973, NM(192), SITE(115687), t176974, uint32_t(4)); }); });
(void)({ const Value t176975 = P14_76626; ({ const Value t176976[] = {d_76628, Value(0.5), TX(2299), Value(0.6)}; invoke(t176975, NM(156), SITE(115688), t176976, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 107028
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76794 = c[0]; 
(void)({ const Value t178114 = P14_76794; ({ const Value t178115[] = {({ const Value t178116[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3162, undefined, t178116, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178114, NM(154), SITE(116085), t178115, uint32_t(3)); }); });
return undefined;
}
// rear 108488
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77107 = c[0]; 
Value B8_77108 = ({ const Value t180371[] = {G.S46_3306, TX(8706)}; call(G.hull4_3293, undefined, t180371, uint32_t(2)); });
(void)({ const Value t180372 = P14_77107; ({ const Value t180373[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t180372, NM(513), SITE(116820), t180373, uint32_t(3)); }); });
(void)({ const Value t180374 = P14_77107; ({ const Value t180375[] = {({ const Value t180376[] = {TX(8707)}; call(G.m_3292, undefined, t180376, uint32_t(1)); }), TX(1408)}; invoke(t180374, NM(154), SITE(116821), t180375, uint32_t(2)); }); });
(void)({ const Value t180377 = P14_77107; ({ const Value t180378[] = {B8_77108}; invoke(t180377, NM(154), SITE(116822), t180378, uint32_t(1)); }); });
(void)({ const Value t180379[] = {P14_77107, B8_77108, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3296, undefined, t180379, uint32_t(6)); });
(void)({ const Value t180380[] = {P14_77107, B8_77108, Value(112.0), Value(126.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180380, uint32_t(6)); });
Value K_77109 = ({ const Value t180381[] = {TX(8708)}; call(G.m_3292, undefined, t180381, uint32_t(1)); });
(void)({ const Value t180382 = P14_77107; ({ const Value t180383[] = {K_77109, TX(1408)}; invoke(t180382, NM(154), SITE(116823), t180383, uint32_t(2)); }); });
(void)({ const Value t180384 = P14_77107; ({ const Value t180385[] = {({ const Value t180386[] = {TX(8709)}; call(G.m_3292, undefined, t180386, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1394)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t180384, NM(192), SITE(116824), t180385, uint32_t(4)); }); });
(void)({ const Value t180387 = P14_77107; ({ const Value t180388[] = {({ const Value t180389[] = {TX(8710)}; call(G.s_3291, undefined, t180389, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t180387, NM(1709), SITE(116825), t180388, uint32_t(4)); }); });
{ double i_77114 = 0.0;
for (; (i_77114 < 9.0); (i_77114 = (i_77114 + 1.0))) {
{
double f3_77115 = (i_77114 / 9.0); double x_77116 = ((50.6 - (f3_77115 * 9.6)) - ((f3_77115 * f3_77115) * 1.2)); double y_77117 = (95.4 + (f3_77115 * 22.0));
(void)({ const Value t180391 = P14_77107; ({ const Value t180392[] = {({ const Value t180393[] = {glue({Value(x_77116), TX(25), Value(y_77117), TX(8391), Value((x_77116 + 4.6)), TX(25), Value((y_77117 + 0.4)), TX(8391), Value((x_77116 + 3.9)), TX(25), Value((y_77117 + 1.7)), TX(8391), Value((x_77116 - 0.6)), TX(25), Value((y_77117 + 1.4)), TX(8392)})}; call(G.s_3291, undefined, t180393, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t180391, NM(169), SITE(116826), t180392, uint32_t(2)); }); });
}
} }
(void)({ const Value t180394 = P14_77107; ({ const Value t180395[] = {({ const Value t180396[] = {TX(8711)}; call(G.m_3292, undefined, t180396, uint32_t(1)); }), TX(1408)}; invoke(t180394, NM(154), SITE(116827), t180395, uint32_t(2)); }); });
(void)({ const Value t180397 = P14_77107; ({ const Value t180398[] = {TX(1405), ({ const Value t180399[] = {TX(8712)}; call(G.m_3292, undefined, t180399, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t180397, NM(217), SITE(116828), t180398, uint32_t(3)); }); });
(void)({ const Value t180400 = P14_77107; ({ const Value t180401[] = {({ const Value t180402[] = {TX(8713)}; call(G.s_3291, undefined, t180402, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180400, NM(1710), SITE(116829), t180401, uint32_t(4)); }); });
(void)({ const Value t180403 = P14_77107; ({ const Value t180404[] = {({ const Value t180405[] = {TX(8714)}; call(G.m_3292, undefined, t180405, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t180403, NM(192), SITE(116830), t180404, uint32_t(4)); }); });
(void)({ const Value t180406 = P14_77107; ({ const Value t180407[] = {({ const Value t180408[] = {TX(8715)}; call(G.s_3291, undefined, t180408, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180406, NM(1709), SITE(116831), t180407, uint32_t(4)); }); });
Value G14_77110 = ({ const Value t180409[] = {TX(8716)}; call(G.m_3292, undefined, t180409, uint32_t(1)); });
(void)({ const Value t180410 = P14_77107; ({ const Value t180411[] = {G14_77110, TX(1408)}; invoke(t180410, NM(154), SITE(116832), t180411, uint32_t(2)); }); });
{ double x_77118 = 1.3;
for (; (x_77118 < 40.0); (void)(x_77118 = (x_77118 + 2.6))) {
(void)({ const Value t180413 = P14_77107; ({ const Value t180414[] = {glue({TX(2295), ({ const Value t180415[] = {Value(x_77118)}; call(G.n2_3289, undefined, t180415, uint32_t(1)); }), TX(8717), ({ const Value t180416[] = {Value((x_77118 - 0.7))}; call(G.n2_3289, undefined, t180416, uint32_t(1)); }), TX(8044)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t180413, NM(1709), SITE(116833), t180414, uint32_t(4)); }); });
} }
(void)({ const Value t180417 = P14_77107; ({ const Value t180418[] = {({ const Value t180419[] = {TX(8718)}; call(G.s_3291, undefined, t180419, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.5)}; invoke(t180417, NM(156), SITE(116834), t180418, uint32_t(4)); }); });
(void)({ const Value t180420 = P14_77107; ({ const Value t180421[] = {({ const Value t180422[] = {TX(8719)}; call(G.s_3291, undefined, t180422, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180420, NM(156), SITE(116835), t180421, uint32_t(4)); }); });
Value L2_77111 = TX(8720);
(void)({ const Value t180423 = P14_77107; ({ const Value t180424[] = {({ const Value t180425[] = {L2_77111}; call(G.s_3291, undefined, t180425, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t180423, NM(169), SITE(116836), t180424, uint32_t(2)); }); });
(void)({ const Value t180426 = P14_77107; ({ const Value t180427[] = {({ const Value t180428[] = {L2_77111}; call(G.s_3291, undefined, t180428, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t180426, NM(1710), SITE(116837), t180427, uint32_t(4)); }); });
(void)({ const Value t180429 = P14_77107; ({ const Value t180430[] = {({ const Value t180431[] = {L2_77111}; call(G.s_3291, undefined, t180431, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t180429, NM(1709), SITE(116838), t180430, uint32_t(4)); }); });
(void)({ const Value t180432 = P14_77107; ({ const Value t180433[] = {TX(142), ({ const Value t180434[] = {TX(8721)}; call(G.s_3291, undefined, t180434, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t180432, NM(217), SITE(116839), t180433, uint32_t(3)); }); });
for (Walk t180435(listed({Value(60.4), Value(73.4)})); t180435.next();) { Value x_77119 = t180435.now();
{
(void)({ const Value t180436 = P14_77107; ({ const Value t180437[] = {({ const Value t180438[] = {glue({Value((num(x_77119) - 5.0)), TX(8722), add(x_77119, Value(4.6)), TX(8722), add(x_77119, Value(5.6)), TX(8723), add(x_77119, Value(4.0)), TX(8724), Value((num(x_77119) - 4.0)), TX(8725), Value((num(x_77119) - 5.4)), TX(8726)})}; call(G.s_3291, undefined, t180438, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t180436, NM(169), SITE(116840), t180437, uint32_t(2)); }); });
(void)({ const Value t180439 = P14_77107; ({ const Value t180440[] = {TX(4490), ({ const Value t180441[] = {glue({Value((num(x_77119) - 3.6)), TX(8727), add(x_77119, Value(3.4)), TX(8727), add(x_77119, Value(4.0)), TX(8728), add(x_77119, Value(2.8)), TX(8729), Value((num(x_77119) - 2.8)), TX(8730), Value((num(x_77119) - 3.8)), TX(8731)})}; call(G.s_3291, undefined, t180441, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t180439, NM(217), SITE(116841), t180440, uint32_t(3)); }); });
(void)({ const Value t180442 = P14_77107; ({ const Value t180443[] = {({ const Value t180444[] = {glue({Value((num(x_77119) - 1.9)), TX(8732), add(x_77119, Value(1.8)), TX(8732), add(x_77119, Value(1.8)), TX(8733), Value((num(x_77119) - 1.8)), TX(8734)})}; call(G.s_3291, undefined, t180444, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t180442, NM(169), SITE(116842), t180443, uint32_t(2)); }); });
}
}
(void)({ const Value t180445 = P14_77107; ({ const Value t180446[] = {TX(1711), ({ const Value t180447[] = {TX(8735)}; call(G.s_3291, undefined, t180447, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t180445, NM(217), SITE(116843), t180446, uint32_t(3)); }); });
(void)({ const Value t180448 = P14_77107; ({ const Value t180449[] = {TX(2329), ({ const Value t180450[] = {TX(8736)}; call(G.s_3291, undefined, t180450, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t180448, NM(217), SITE(116844), t180449, uint32_t(3)); }); });
Value D9_77112 = ({ const Value t180451[] = {TX(8737)}; call(G.m_3292, undefined, t180451, uint32_t(1)); });
(void)({ const Value t180452 = P14_77107; ({ const Value t180453[] = {D9_77112, TX(1408)}; invoke(t180452, NM(154), SITE(116845), t180453, uint32_t(2)); }); });
(void)({ const Value t180454 = P14_77107; ({ const Value t180455[] = {D9_77112, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t180454, NM(192), SITE(116846), t180455, uint32_t(4)); }); });
(void)({ const Value t180456 = P14_77107; ({ const Value t180457[] = {({ const Value t180458[] = {TX(8738)}; call(G.s_3291, undefined, t180458, uint32_t(1)); }), Value(0.6), TX(1407), Value(0.8)}; invoke(t180456, NM(156), SITE(116847), t180457, uint32_t(4)); }); });
(void)({ const Value t180459 = P14_77107; ({ const Value t180460[] = {({ const Value t180461[] = {TX(8739)}; call(G.s_3291, undefined, t180461, uint32_t(1)); }), Value(0.45), TX(1339), Value(0.4)}; invoke(t180459, NM(1709), SITE(116848), t180460, uint32_t(4)); }); });
(void)({ const Value t180462 = P14_77107; ({ const Value t180463[] = {({ const Value t180464[] = {TX(8740)}; call(G.s_3291, undefined, t180464, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t180462, NM(169), SITE(116849), t180463, uint32_t(2)); }); });
{ double y_77120 = 45.0;
for (; (y_77120 < 65.0); (void)(y_77120 = (y_77120 + 2.1))) {
(void)({ const Value t180466 = P14_77107; ({ const Value t180467[] = {glue({TX(2295), ({ const Value t180468[] = {Value((42.6 + ((y_77120 - 43.0) * 0.14)))}; call(G.n2_3289, undefined, t180468, uint32_t(1)); }), TX(25), ({ const Value t180469[] = {Value(y_77120)}; call(G.n2_3289, undefined, t180469, uint32_t(1)); }), TX(8427), ({ const Value t180470[] = {Value((80.0 + ((y_77120 - 45.0) * 0.36)))}; call(G.n2_3289, undefined, t180470, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t180466, NM(1709), SITE(116850), t180467, uint32_t(4)); }); });
} }
{ double x_77121 = 46.0;
for (; (x_77121 < 85.0); (void)(x_77121 = (x_77121 + 2.6))) {
(void)({ const Value t180472 = P14_77107; ({ const Value t180473[] = {glue({TX(2295), ({ const Value t180474[] = {Value(x_77121)}; call(G.n2_3289, undefined, t180474, uint32_t(1)); }), TX(8741), ({ const Value t180475[] = {Value((x_77121 + 1.6))}; call(G.n2_3289, undefined, t180475, uint32_t(1)); }), TX(8742)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t180472, NM(1709), SITE(116851), t180473, uint32_t(4)); }); });
} }
for (Walk t180476(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t180476.next();) { const Value t180477 = listOf(t180476.now()); Value y_77122 = element(t180477, 0.0); Value a2_77123 = element(t180477, 1.0); Value b_77124 = element(t180477, 2.0);
{
(void)({ const Value t180478 = P14_77107; ({ const Value t180479[] = {({ const Value t180480[] = {glue({a2_77123, TX(25), y_77122, TX(8391), b_77124, TX(25), add(y_77122, Value(0.5)), TX(8391), Value((num(b_77124) - 0.6)), TX(25), Value((num(y_77122) - 1.7)), TX(8391), Value((num(a2_77123) - 0.3)), TX(25), Value((num(y_77122) - 1.9)), TX(8392)})}; call(G.s_3291, undefined, t180480, uint32_t(1)); }), Value((num(y_77122) - 2.0)), add(y_77122, Value(0.5)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t180478, NM(1710), SITE(116852), t180479, uint32_t(4)); }); });
}
}
(void)({ const Value t180481 = P14_77107; ({ const Value t180482[] = {({ const Value t180483[] = {TX(8743)}; call(G.m_3292, undefined, t180483, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t180481, NM(154), SITE(116853), t180482, uint32_t(2)); }); });
(void)({ const Value t180484 = P14_77107; ({ const Value t180485[] = {({ const Value t180486[] = {TX(8743)}; call(G.m_3292, undefined, t180486, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t180484, NM(192), SITE(116854), t180485, uint32_t(4)); }); });
(void)({ const Value t180487 = P14_77107; ({ const Value t180488[] = {({ const Value t180489[] = {TX(8744)}; call(G.s_3291, undefined, t180489, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t180487, NM(1709), SITE(116855), t180488, uint32_t(4)); }); });
(void)({ const Value t180490 = P14_77107; ({ const Value t180491[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t180490, NM(542), SITE(116856), t180491, uint32_t(4)); }); });
(void)({ const Value t180492 = P14_77107; ({ const Value t180493[] = {({ const Value t180494[] = {TX(8745)}; call(G.m_3292, undefined, t180494, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1400), Value(0.12)}), listed({Value(0.85), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.38)})})}; invoke(t180492, NM(192), SITE(116857), t180493, uint32_t(4)); }); });
(void)({ const Value t180495 = P14_77107; ({ const Value t180496[] = {({ const Value t180497[] = {TX(8746)}; call(G.s_3291, undefined, t180497, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t180495, NM(1709), SITE(116858), t180496, uint32_t(4)); }); });
(void)({ const Value t180498 = P14_77107; ({ const Value t180499[] = {({ const Value t180500[] = {TX(8747)}; call(G.s_3291, undefined, t180500, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t180498, NM(169), SITE(116859), t180499, uint32_t(2)); }); });
for (Walk t180501(listed({Value((-1.0)), Value(1.0)})); t180501.next();) { Value k_77125 = t180501.now();
{
(void)({ const Value t180502 = P14_77107; ({ const Value t180503[] = {({ const Value t180504[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3294, undefined, t180504, uint32_t(4)); }), TX(1400), Value(0.8)}; invoke(t180502, NM(154), SITE(116860), t180503, uint32_t(3)); }); });
(void)({ const Value t180505 = P14_77107; ({ const Value t180506[] = {({ const Value t180507[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3294, undefined, t180507, uint32_t(4)); }), TX(1408)}; invoke(t180505, NM(154), SITE(116861), t180506, uint32_t(2)); }); });
(void)({ const Value t180508 = P14_77107; ({ const Value t180509[] = {({ const Value t180510[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3294, undefined, t180510, uint32_t(4)); }), Value(1.3), TX(1407), Value(1.0)}; invoke(t180508, NM(156), SITE(116862), t180509, uint32_t(4)); }); });
(void)({ const Value t180511 = P14_77107; ({ const Value t180512[] = {({ const Value t180513[] = {Value((num(k_77125) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3294, undefined, t180513, uint32_t(4)); }), Value(0.35), TX(1551), Value(0.7)}; invoke(t180511, NM(156), SITE(116863), t180512, uint32_t(4)); }); });
(void)({ const Value t180514 = P14_77107; ({ const Value t180515[] = {({ const Value t180516[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3294, undefined, t180516, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t180514, NM(192), SITE(116864), t180515, uint32_t(4)); }); });
}
}
Value U2_77113 = ({ const Value t180517[] = {TX(8748)}; call(G.m_3292, undefined, t180517, uint32_t(1)); });
(void)({ const Value t180518 = P14_77107; ({ const Value t180519[] = {U2_77113, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t180518, NM(154), SITE(116865), t180519, uint32_t(2)); }); });
(void)({ const Value t180520 = P14_77107; ({ const Value t180521[] = {U2_77113, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t180520, NM(192), SITE(116866), t180521, uint32_t(4)); }); });
(void)({ const Value t180522 = P14_77107; ({ const Value t180523[] = {({ const Value t180524[] = {TX(8749)}; call(G.s_3291, undefined, t180524, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t180522, NM(156), SITE(116867), t180523, uint32_t(4)); }); });
(void)({ const Value t180525 = P14_77107; ({ const Value t180526[] = {({ const Value t180527[] = {TX(8750)}; call(G.s_3291, undefined, t180527, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.9)}; invoke(t180525, NM(156), SITE(116868), t180526, uint32_t(4)); }); });
for (Walk t180528(listed({Value(15.0), Value(34.0)})); t180528.next();) { Value x_77126 = t180528.now();
{
(void)({ const Value t180529 = P14_77107; ({ const Value t180530[] = {({ const Value t180531[] = {glue({Value((num(x_77126) - 0.9)), TX(8751), add(x_77126, Value(0.9)), TX(8751), add(x_77126, Value(1.1)), TX(8752), Value((num(x_77126) - 1.1)), TX(8753)})}; call(G.s_3291, undefined, t180531, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t180529, NM(169), SITE(116869), t180530, uint32_t(2)); }); });
(void)({ const Value t180532 = P14_77107; ({ const Value t180533[] = {glue({TX(2295), add(x_77126, Value(1.0)), TX(8754)}), Value(0.4), TX(1408), Value(0.9)}; invoke(t180532, NM(1709), SITE(116870), t180533, uint32_t(4)); }); });
}
}
for (Walk t180534(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t180534.next();) { const Value t180535 = listOf(t180534.now()); Value x_77127 = element(t180535, 0.0); Value y_77128 = element(t180535, 1.0);
(void)({ const Value t180536 = P14_77107; ({ const Value t180537[] = {({ const Value t180538[] = {x_77127, y_77128, Value(0.9)}; call(G.ring3_3294, undefined, t180538, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180536, NM(1709), SITE(116871), t180537, uint32_t(4)); }); });
}
return undefined;
}
// dash 109804
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77451 = c[0]; 
Value HIDE2_77452 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_77454 = ({ const Value t183082[] = {TX(9218)}; call(G.s_3291, undefined, t183082, uint32_t(1)); });
(void)({ const Value t183083 = P14_77451; ({ const Value t183084[] = {T4_77454, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t183083, NM(154), SITE(117766), t183084, uint32_t(2)); }); });
(void)({ const Value t183085 = P14_77451; ({ const Value t183086[] = {T4_77454, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t183085, NM(192), SITE(117767), t183086, uint32_t(4)); }); });
Value Q_77455 = ({ const Value t183087[] = {TX(9219)}; call(G.s_3291, undefined, t183087, uint32_t(1)); });
(void)({ const Value t183088 = P14_77451; ({ const Value t183089[] = {Q_77455, HIDE2_77452}; invoke(t183088, NM(154), SITE(117768), t183089, uint32_t(2)); }); });
(void)({ const Value t183090 = P14_77451; ({ const Value t183091[] = {Q_77455, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.55), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t183090, NM(192), SITE(117769), t183091, uint32_t(4)); }); });
(void)({ const Value t183092 = P14_77451; ({ const Value t183093[] = {({ const Value t183094[] = {TX(9220)}; call(G.s_3291, undefined, t183094, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t183092, NM(156), SITE(117770), t183093, uint32_t(4)); }); });
Value Z5_77456 = ({ const Value t183095[] = {TX(9221)}; call(G.s_3291, undefined, t183095, uint32_t(1)); });
(void)({ const Value t183096 = P14_77451; ({ const Value t183097[] = {Z5_77456, HIDE2_77452}; invoke(t183096, NM(154), SITE(117771), t183097, uint32_t(2)); }); });
(void)({ const Value t183098 = P14_77451; ({ const Value t183099[] = {Z5_77456, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t183098, NM(192), SITE(117772), t183099, uint32_t(4)); }); });
Value Y_77457 = ({ const Value t183100[] = {TX(9222)}; call(G.s_3291, undefined, t183100, uint32_t(1)); });
(void)({ const Value t183101 = P14_77451; ({ const Value t183102[] = {Y_77457, TX(2336)}; invoke(t183101, NM(154), SITE(117773), t183102, uint32_t(2)); }); });
(void)({ const Value t183103 = P14_77451; ({ const Value t183104[] = {Y_77457, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t183103, NM(192), SITE(117774), t183104, uint32_t(4)); }); });
(void)({ const Value t183105 = P14_77451; ({ const Value t183106[] = {({ const Value t183107[] = {TX(9223)}; call(G.s_3291, undefined, t183107, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183105, NM(154), SITE(117775), t183106, uint32_t(2)); }); });
(void)({ const Value t183108 = P14_77451; ({ const Value t183109[] = {({ const Value t183110[] = {TX(9224)}; call(G.s_3291, undefined, t183110, uint32_t(1)); }), HIDE2_77452, Value(0.85)}; invoke(t183108, NM(154), SITE(117776), t183109, uint32_t(3)); }); });
(void)({ const Value t183111 = P14_77451; ({ const Value t183112[] = {({ const Value t183113[] = {TX(9225)}; call(G.s_3291, undefined, t183113, uint32_t(1)); }), TX(1408)}; invoke(t183111, NM(154), SITE(117777), t183112, uint32_t(2)); }); });
{ double q2_77466 = 0.0;
for (; (q2_77466 < 14.0); (q2_77466 = (q2_77466 + 1.0))) {
{ double k_77467 = 0.0;
for (; (k_77467 < 4.0); (k_77467 = (k_77467 + 1.0))) {
{
double x_77468 = (57.2 + (q2_77466 * 1.9)); double y_77469 = ({ double t183117 = ({ double t183116 = ((-25.2) - (k_77467 * 1.9)); (t183116 - (Jmod(q2_77466, 2.0) * 0.95)); }); (t183117 + (q2_77466 * 0.05)); });
if (((y_77469 > (-30.8)) && (x_77468 < 69.6))) {
(void)({ const Value t183118 = P14_77451; ({ const Value t183119[] = {({ const Value t183120[] = {Value(x_77468), Value(y_77469), Value(0.85)}; call(G.ring3_3294, undefined, t183120, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t183118, NM(156), SITE(117778), t183119, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t183121 = P14_77451; ({ const Value t183122[] = {({ const Value t183123[] = {TX(9226)}; call(G.s_3291, undefined, t183123, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t183121, NM(154), SITE(117779), t183122, uint32_t(2)); }); });
(void)f13115(47.6, (-29.6), 6.6, P14_77451);
(void)f13115(75.6, (-27.6), 5.0, P14_77451);
(void)f13115((-43.0), (-31.6), 6.4, P14_77451);
(void)({ const Value t183124 = P14_77451; ({ const Value t183125[] = {({ const Value t183126[] = {TX(9227)}; call(G.s_3291, undefined, t183126, uint32_t(1)); }), TX(1408)}; invoke(t183124, NM(154), SITE(117780), t183125, uint32_t(2)); }); });
for (Walk t183127(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t183127.next();) { const Value t183128 = listOf(t183127.now()); Value x_77470 = element(t183128, 0.0); Value y_77471 = element(t183128, 1.0); Value w_77472 = element(t183128, 2.0);
{
(void)({ const Value t183129 = P14_77451; ({ const Value t183130[] = {({ const Value t183131[] = {x_77470, y_77471, w_77472, Value(6.2), Value(2.4)}; call(G.box4_3295, undefined, t183131, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183129, NM(154), SITE(117781), t183130, uint32_t(2)); }); });
(void)({ const Value t183132 = P14_77451; ({ const Value t183133[] = {({ const Value t183134[] = {x_77470, y_77471, w_77472, Value(6.2), Value(2.4)}; call(G.box4_3295, undefined, t183134, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183132, NM(156), SITE(117782), t183133, uint32_t(4)); }); });
(void)({ const Value t183135 = P14_77451; ({ const Value t183136[] = {({ const Value t183137[] = {x_77470, y_77471, Value((num(w_77472) - 11.0)), Value(3.8), Value(0.5)}; call(G.box4_3295, undefined, t183137, uint32_t(5)); }), TX(1408)}; invoke(t183135, NM(154), SITE(117783), t183136, uint32_t(2)); }); });
(void)({ const Value t183138 = P14_77451; ({ const Value t183139[] = {glue({TX(2295), x_77470, TX(25), Value((num(y_77471) - 1.9)), TX(9228)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t183138, NM(156), SITE(117784), t183139, uint32_t(4)); }); });
for (Walk t183140(listed({Value((-1.0)), Value(1.0)})); t183140.next();) { Value k_77473 = t183140.now();
{
(void)({ const Value t183141 = P14_77451; ({ const Value t183142[] = {({ const Value t183143[] = {add(x_77470, Value((num(k_77473) * ((num(w_77472) / 2.0) - 3.0)))), y_77471, Value(2.6)}; call(G.ring3_3294, undefined, t183143, uint32_t(3)); }), TX(2336)}; invoke(t183141, NM(154), SITE(117785), t183142, uint32_t(2)); }); });
(void)({ const Value t183144 = P14_77451; ({ const Value t183145[] = {({ const Value t183146[] = {add(x_77470, Value((num(k_77473) * ((num(w_77472) / 2.0) - 3.0)))), y_77471, Value(1.9)}; call(G.ring3_3294, undefined, t183146, uint32_t(3)); }), TX(1408)}; invoke(t183144, NM(154), SITE(117786), t183145, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t183147 = P14_77451; ({ const Value t183148[] = {({ const Value t183149[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3295, undefined, t183149, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183147, NM(154), SITE(117787), t183148, uint32_t(2)); }); });
(void)({ const Value t183150 = P14_77451; ({ const Value t183151[] = {({ const Value t183152[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3295, undefined, t183152, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183150, NM(156), SITE(117788), t183151, uint32_t(4)); }); });
for (Walk t183153(listed({Value(58.0), Value(82.0)})); t183153.next();) { Value x_77474 = t183153.now();
{
(void)({ const Value t183154 = P14_77451; ({ const Value t183155[] = {({ const Value t183156[] = {x_77474, Value((-47.0)), Value(2.3)}; call(G.ring3_3294, undefined, t183156, uint32_t(3)); }), TX(2336)}; invoke(t183154, NM(154), SITE(117789), t183155, uint32_t(2)); }); });
(void)({ const Value t183157 = P14_77451; ({ const Value t183158[] = {({ const Value t183159[] = {x_77474, Value((-47.0)), Value(1.6)}; call(G.ring3_3294, undefined, t183159, uint32_t(3)); }), TX(1408)}; invoke(t183157, NM(154), SITE(117790), t183158, uint32_t(2)); }); });
}
}
for (Walk t183160(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t183160.next();) { Value x_77475 = t183160.now();
(void)({ const Value t183161 = P14_77451; ({ const Value t183162[] = {glue({TX(2295), Value((num(x_77475) - 1.0)), TX(9229)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t183161, NM(156), SITE(117791), t183162, uint32_t(4)); }); });
}
Value H5_77458 = ({ const Value t183163[] = {TX(9230)}; call(G.m_3292, undefined, t183163, uint32_t(1)); });
(void)({ const Value t183164 = P14_77451; ({ const Value t183165[] = {H5_77458, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183164, NM(154), SITE(117792), t183165, uint32_t(2)); }); });
(void)({ const Value t183166 = P14_77451; ({ const Value t183167[] = {H5_77458, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t183166, NM(192), SITE(117793), t183167, uint32_t(4)); }); });
(void)({ const Value t183168 = P14_77451; ({ const Value t183169[] = {({ const Value t183170[] = {TX(9231)}; call(G.s_3291, undefined, t183170, uint32_t(1)); }), Value(0.8), HIDE2_77452, Value(0.9)}; invoke(t183168, NM(1709), SITE(117794), t183169, uint32_t(4)); }); });
Value I2_77459 = ({ const Value t183171[] = {TX(9232)}; call(G.s_3291, undefined, t183171, uint32_t(1)); });
(void)({ const Value t183172 = P14_77451; ({ const Value t183173[] = {I2_77459, TX(1408)}; invoke(t183172, NM(169), SITE(117795), t183173, uint32_t(2)); }); });
(void)({ const Value t183174 = P14_77451; ({ const Value t183175[] = {({ const Value t183176[] = {TX(9233)}; call(G.s_3291, undefined, t183176, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t183174, NM(169), SITE(117796), t183175, uint32_t(2)); }); });
(void)({ const Value t183177 = P14_77451; ({ const Value t183178[] = {({ const Value t183179[] = {TX(9233)}; call(G.s_3291, undefined, t183179, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t183177, NM(1710), SITE(117797), t183178, uint32_t(4)); }); });
(void)({ const Value t183180 = P14_77451; ({ const Value t183181[] = {({ const Value t183182[] = {TX(9234)}; call(G.s_3291, undefined, t183182, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183180, NM(169), SITE(117798), t183181, uint32_t(2)); }); });
(void)({ const Value t183183 = P14_77451; ({ const Value t183184[] = {({ const Value t183185[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3294, undefined, t183185, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t183183, NM(154), SITE(117799), t183184, uint32_t(2)); }); });
(void)({ const Value t183186 = P14_77451; ({ const Value t183187[] = {({ const Value t183188[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3294, undefined, t183188, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t183186, NM(192), SITE(117800), t183187, uint32_t(4)); }); });
(void)({ const Value t183189 = P14_77451; ({ const Value t183190[] = {({ const Value t183191[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3294, undefined, t183191, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183189, NM(156), SITE(117801), t183190, uint32_t(4)); }); });
(void)({ const Value t183192 = P14_77451; ({ const Value t183193[] = {({ const Value t183194[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3294, undefined, t183194, uint32_t(3)); }), TX(1408)}; invoke(t183192, NM(154), SITE(117802), t183193, uint32_t(2)); }); });
(void)({ const Value t183195 = P14_77451; ({ const Value t183196[] = {({ const Value t183197[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3294, undefined, t183197, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t183195, NM(156), SITE(117803), t183196, uint32_t(4)); }); });
Value X_77460 = ({ const Value t183198[] = {TX(9235)}; call(G.s_3291, undefined, t183198, uint32_t(1)); });
(void)({ const Value t183199 = P14_77451; ({ const Value t183200[] = {X_77460, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183199, NM(154), SITE(117804), t183200, uint32_t(2)); }); });
(void)({ const Value t183201 = P14_77451; ({ const Value t183202[] = {X_77460, Value((-22.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t183201, NM(192), SITE(117805), t183202, uint32_t(4)); }); });
(void)({ const Value t183203 = P14_77451; ({ const Value t183204[] = {({ const Value t183205[] = {TX(9236)}; call(G.s_3291, undefined, t183205, uint32_t(1)); }), Value(0.1), TX(1408), Value(0.0)}; invoke(t183203, NM(1709), SITE(117806), t183204, uint32_t(4)); }); });
(void)({ const Value t183206 = P14_77451; ({ const Value t183207[] = {({ const Value t183208[] = {TX(9237)}; call(G.s_3291, undefined, t183208, uint32_t(1)); }), TX(1408)}; invoke(t183206, NM(154), SITE(117807), t183207, uint32_t(2)); }); });
(void)({ const Value t183209 = P14_77451; ({ const Value t183210[] = {({ const Value t183211[] = {TX(9238)}; call(G.s_3291, undefined, t183211, uint32_t(1)); }), TX(1408)}; invoke(t183209, NM(154), SITE(117808), t183210, uint32_t(2)); }); });
(void)({ const Value t183212 = P14_77451; ({ const Value t183213[] = {({ const Value t183214[] = {TX(9239)}; call(G.s_3291, undefined, t183214, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t183212, NM(154), SITE(117809), t183213, uint32_t(2)); }); });
return undefined;
}
// dash 110516
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77761 = c[0]; 
(void)({ const Value t184518[] = {P14_77761, Value(1.0), Value((-52.0)), Value((-75.0)), Value(128.0), Value(140.0)}; call(G.pillars_3332, undefined, t184518, uint32_t(6)); });
(void)({ const Value t184519 = P14_77761; ({ const Value t184520[] = {({ const Value t184521[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box5_3321, undefined, t184521, uint32_t(5)); }), TX(1408)}; invoke(t184519, NM(154), SITE(118246), t184520, uint32_t(2)); }); });
(void)({ const Value t184522 = P14_77761; ({ const Value t184523[] = {({ const Value t184524[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box5_3321, undefined, t184524, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t184522, NM(192), SITE(118247), t184523, uint32_t(4)); }); });
(void)({ const Value t184525 = P14_77761; ({ const Value t184526[] = {({ const Value t184527[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box5_3321, undefined, t184527, uint32_t(4)); }), TX(1408)}; invoke(t184525, NM(154), SITE(118248), t184526, uint32_t(2)); }); });
Value d_77762 = ({ const Value t184528[] = {TX(9455)}; call(G.shut_3318, undefined, t184528, uint32_t(1)); });
(void)({ const Value t184529 = P14_77761; ({ const Value t184530[] = {d_77762, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t184529, NM(154), SITE(118249), t184530, uint32_t(2)); }); });
(void)({ const Value t184531 = P14_77761; ({ const Value t184532[] = {d_77762, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t184531, NM(192), SITE(118250), t184532, uint32_t(4)); }); });
(void)({ const Value t184533 = P14_77761; ({ const Value t184534[] = {({ const Value t184535[] = {TX(9456)}; call(G.run4_3319, undefined, t184535, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t184533, NM(156), SITE(118251), t184534, uint32_t(4)); }); });
(void)({ const Value t184536 = P14_77761; ({ const Value t184537[] = {({ const Value t184538[] = {TX(9457)}; call(G.shut_3318, undefined, t184538, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t184536, NM(192), SITE(118252), t184537, uint32_t(4)); }); });
(void)({ const Value t184539 = P14_77761; ({ const Value t184540[] = {({ const Value t184541[] = {TX(9458)}; call(G.run4_3319, undefined, t184541, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t184539, NM(156), SITE(118253), t184540, uint32_t(4)); }); });
(void)({ const Value t184542 = P14_77761; ({ const Value t184543[] = {({ const Value t184544[] = {TX(9459)}; call(G.shut_3318, undefined, t184544, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t184542, NM(192), SITE(118254), t184543, uint32_t(4)); }); });
(void)({ const Value t184545 = P14_77761; ({ const Value t184546[] = {({ const Value t184547[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3321, undefined, t184547, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t184545, NM(154), SITE(118255), t184546, uint32_t(2)); }); });
(void)({ const Value t184548 = P14_77761; ({ const Value t184549[] = {({ const Value t184550[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3321, undefined, t184550, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t184548, NM(156), SITE(118256), t184549, uint32_t(4)); }); });
(void)({ const Value t184551 = P14_77761; ({ const Value t184552[] = {({ const Value t184553[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box5_3321, undefined, t184553, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184551, NM(154), SITE(118257), t184552, uint32_t(2)); }); });
Value G14_77763 = ({ const Value t184554[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box5_3321, undefined, t184554, uint32_t(5)); });
(void)({ const Value t184555 = P14_77761; ({ const Value t184556[] = {G14_77763, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t184555, NM(154), SITE(118258), t184556, uint32_t(2)); }); });
(void)({ const Value t184557 = P14_77761; ({ const Value t184558[] = {G14_77763, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t184557, NM(192), SITE(118259), t184558, uint32_t(4)); }); });
(void)({ const Value t184559 = P14_77761; ({ const Value t184560[] = {G14_77763, Value(0.3), TX(1408), Value(0.7)}; invoke(t184559, NM(156), SITE(118260), t184560, uint32_t(4)); }); });
for (Walk t184561(listed({Value((-1.0)), Value(1.0)})); t184561.next();) { Value k_77764 = t184561.now();
for (Walk t184562(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t184562.next();) { const Value t184563 = listOf(t184562.now()); Value x_77765 = element(t184563, 0.0); Value y_77766 = element(t184563, 1.0); Value c2_77767 = element(t184563, 2.0);
{
(void)({ const Value t184564 = P14_77761; ({ const Value t184565[] = {({ const Value t184566[] = {Value((1.0 + (num(k_77764) * num(x_77765)))), y_77766, Value(1.05)}; call(G.ov2_3320, undefined, t184566, uint32_t(3)); }), c2_77767}; invoke(t184564, NM(154), SITE(118261), t184565, uint32_t(2)); }); });
(void)({ const Value t184567 = P14_77761; ({ const Value t184568[] = {({ const Value t184569[] = {Value((1.0 + (num(k_77764) * num(x_77765)))), y_77766, Value(1.05)}; call(G.ov2_3320, undefined, t184569, uint32_t(3)); }), Value(0.2), TX(1408), Value(0.7)}; invoke(t184567, NM(156), SITE(118262), t184568, uint32_t(4)); }); });
}
}
}
(void)({ const Value t184570[] = {P14_77761, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_3329, undefined, t184570, uint32_t(7)); });
(void)({ const Value t184571 = P14_77761; ({ const Value t184572[] = {({ const Value t184573[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184573, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184571, NM(154), SITE(118263), t184572, uint32_t(2)); }); });
(void)({ const Value t184574 = P14_77761; ({ const Value t184575[] = {({ const Value t184576[] = {TX(9460)}; call(G.shut_3318, undefined, t184576, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t184574, NM(192), SITE(118264), t184575, uint32_t(4)); }); });
(void)({ const Value t184577 = P14_77761; ({ const Value t184578[] = {TX(9461), Value(0.4), TX(1408), Value(0.8)}; invoke(t184577, NM(156), SITE(118265), t184578, uint32_t(4)); }); });
(void)({ const Value t184579 = P14_77761; ({ const Value t184580[] = {TX(9462), Value(0.4), TX(1408), Value(0.8)}; invoke(t184579, NM(156), SITE(118266), t184580, uint32_t(4)); }); });
(void)({ const Value t184581 = P14_77761; ({ const Value t184582[] = {({ const Value t184583[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3321, undefined, t184583, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t184581, NM(154), SITE(118267), t184582, uint32_t(2)); }); });
(void)({ const Value t184584 = P14_77761; ({ const Value t184585[] = {({ const Value t184586[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3321, undefined, t184586, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t184584, NM(156), SITE(118268), t184585, uint32_t(4)); }); });
(void)({ const Value t184587 = P14_77761; ({ const Value t184588[] = {({ const Value t184589[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box5_3321, undefined, t184589, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t184587, NM(156), SITE(118269), t184588, uint32_t(4)); }); });
(void)({ const Value t184590 = P14_77761; ({ const Value t184591[] = {TX(9463), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t184590, NM(156), SITE(118270), t184591, uint32_t(4)); }); });
{ double i_77768 = 0.0;
for (; (i_77768 < 4.0); (i_77768 = (i_77768 + 1.0))) {
for (Walk t184593(listed({Value(44.4), Value(49.0)})); t184593.next();) { Value x_77769 = t184593.now();
{
Value y_77770 = ({ const Value t184594[] = {Value(((-22.6) - (i_77768 * 1.55)))}; call(G.R_3312, undefined, t184594, uint32_t(1)); });
(void)({ const Value t184595 = P14_77761; ({ const Value t184596[] = {({ const Value t184597[] = {Value((num(x_77769) - 1.0)), Value((num(y_77770) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box5_3321, undefined, t184597, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t184595, NM(154), SITE(118271), t184596, uint32_t(3)); }); });
(void)({ const Value t184598 = P14_77761; ({ const Value t184599[] = {({ const Value t184600[] = {add(x_77769, Value(1.7)), y_77770, Value(0.25)}; call(G.ov2_3320, undefined, t184600, uint32_t(3)); }), (truthy(i_77768) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t184598, NM(154), SITE(118272), t184599, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t184601 = P14_77761; ({ const Value t184602[] = {({ const Value t184603[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184603, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t184601, NM(154), SITE(118273), t184602, uint32_t(2)); }); });
(void)({ const Value t184604 = P14_77761; ({ const Value t184605[] = {({ const Value t184606[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184606, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t184604, NM(192), SITE(118274), t184605, uint32_t(4)); }); });
(void)({ const Value t184607 = P14_77761; ({ const Value t184608[] = {({ const Value t184609[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184609, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t184607, NM(156), SITE(118275), t184608, uint32_t(4)); }); });
(void)({ const Value t184610 = P14_77761; ({ const Value t184611[] = {({ const Value t184612[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184612, uint32_t(5)); }), TX(1408)}; invoke(t184610, NM(154), SITE(118276), t184611, uint32_t(2)); }); });
(void)({ const Value t184613 = P14_77761; ({ const Value t184614[] = {({ const Value t184615[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184615, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t184613, NM(156), SITE(118277), t184614, uint32_t(4)); }); });
(void)({ const Value t184616 = P14_77761; ({ const Value t184617[] = {({ const Value t184618[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t184618, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t184616, NM(154), SITE(118278), t184617, uint32_t(3)); }); });
(void)({ const Value t184619 = P14_77761; ({ const Value t184620[] = {({ const Value t184621[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3320, undefined, t184621, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184619, NM(154), SITE(118279), t184620, uint32_t(2)); }); });
(void)({ const Value t184622 = P14_77761; ({ const Value t184623[] = {({ const Value t184624[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3320, undefined, t184624, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184622, NM(154), SITE(118280), t184623, uint32_t(2)); }); });
{ double i_77771 = 0.0;
for (; (i_77771 < 5.0); (i_77771 = (i_77771 + 1.0))) {
(void)({ const Value t184626 = P14_77761; ({ const Value t184627[] = {({ const Value t184628[] = {Value((39.7 + (i_77771 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box5_3321, undefined, t184628, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t184626, NM(154), SITE(118281), t184627, uint32_t(2)); }); });
} }
{ double i_77772 = 0.0;
for (; (i_77772 < 5.0); (i_77772 = (i_77772 + 1.0))) {
{
(void)({ const Value t184630 = P14_77761; ({ const Value t184631[] = {({ const Value t184632[] = {Value((35.2 + (i_77772 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box5_3321, undefined, t184632, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t184630, NM(154), SITE(118282), t184631, uint32_t(2)); }); });
(void)({ const Value t184633 = P14_77761; ({ const Value t184634[] = {glue({TX(2295), Value((36.1 + (i_77772 * 3.75))), TX(9464)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t184633, NM(156), SITE(118283), t184634, uint32_t(4)); }); });
}
} }
(void)({ const Value t184635 = P14_77761; ({ const Value t184636[] = {({ const Value t184637[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box5_3321, undefined, t184637, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t184635, NM(154), SITE(118284), t184636, uint32_t(2)); }); });
for (Walk t184638(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t184638.next();) { const Value t184639 = listOf(t184638.now()); Value y_77773 = element(t184639, 0.0); Value x_77774 = element(t184639, 1.0); Value c2_77775 = element(t184639, 2.0);
{
(void)({ const Value t184640 = P14_77761; ({ const Value t184641[] = {glue({TX(9465), y_77773, TX(9466)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t184640, NM(156), SITE(118285), t184641, uint32_t(3)); }); });
(void)({ const Value t184642 = P14_77761; ({ const Value t184643[] = {({ const Value t184644[] = {x_77774, Value((num(y_77773) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box5_3321, undefined, t184644, uint32_t(5)); }), c2_77775, Value(0.85)}; invoke(t184642, NM(154), SITE(118286), t184643, uint32_t(3)); }); });
}
}
(void)({ const Value t184645 = P14_77761; ({ const Value t184646[] = {({ const Value t184647[] = {TX(9467)}; call(G.shut_3318, undefined, t184647, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t184645, NM(154), SITE(118287), t184646, uint32_t(2)); }); });
(void)({ const Value t184648 = P14_77761; ({ const Value t184649[] = {({ const Value t184650[] = {TX(9468)}; call(G.shut_3318, undefined, t184650, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t184648, NM(154), SITE(118288), t184649, uint32_t(2)); }); });
(void)({ const Value t184651 = P14_77761; ({ const Value t184652[] = {TX(9469), Value(1.3), TX(2317)}; invoke(t184651, NM(156), SITE(118289), t184652, uint32_t(3)); }); });
(void)({ const Value t184653 = P14_77761; ({ const Value t184654[] = {({ const Value t184655[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3320, undefined, t184655, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184653, NM(154), SITE(118290), t184654, uint32_t(2)); }); });
(void)({ const Value t184656 = P14_77761; ({ const Value t184657[] = {({ const Value t184658[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3320, undefined, t184658, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t184656, NM(192), SITE(118291), t184657, uint32_t(4)); }); });
return undefined;
}
// front 110943
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77822 = c[0]; 
(void)({ const Value t185447 = P14_77822; ({ const Value t185448[] = {({ const Value t185449[] = {TX(9637)}; call(G.half2_3316, undefined, t185449, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t185447, NM(192), SITE(118552), t185448, uint32_t(4)); }); });
(void)({ const Value t185450 = P14_77822; ({ const Value t185451[] = {({ const Value t185452[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box5_3321, undefined, t185452, uint32_t(4)); }), TX(1408)}; invoke(t185450, NM(154), SITE(118553), t185451, uint32_t(2)); }); });
(void)({ const Value t185453 = P14_77822; ({ const Value t185454[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t185453, NM(513), SITE(118554), t185454, uint32_t(3)); }); });
(void)({ const Value t185455[] = {P14_77822, ({ const Value t185456[] = {G.E58f_3355}; call(G.half2_3316, undefined, t185456, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3323, undefined, t185455, uint32_t(6)); });
(void)({ const Value t185457[] = {P14_77822, ({ const Value t185458[] = {TX(9638)}; call(G.half2_3316, undefined, t185458, uint32_t(1)); }), ({ const Value t185459[] = {TX(9639)}; call(G.half2_3316, undefined, t185459, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3325, undefined, t185457, uint32_t(5)); });
(void)({ const Value t185460 = P14_77822; ({ const Value t185461[] = {({ const Value t185462[] = {TX(9640)}; call(G.shut_3318, undefined, t185462, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185460, NM(169), SITE(118555), t185461, uint32_t(3)); }); });
(void)({ const Value t185463 = P14_77822; ({ const Value t185464[] = {({ const Value t185465[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box5_3321, undefined, t185465, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t185463, NM(154), SITE(118556), t185464, uint32_t(3)); }); });
(void)({ const Value t185466 = P14_77822; ({ const Value t185467[] = {({ const Value t185468[] = {TX(9641)}; call(G.run4_3319, undefined, t185468, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185466, NM(156), SITE(118557), t185467, uint32_t(4)); }); });
(void)({ const Value t185469 = P14_77822; ({ const Value t185470[] = {({ const Value t185471[] = {TX(9642)}; call(G.run4_3319, undefined, t185471, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185469, NM(156), SITE(118558), t185470, uint32_t(4)); }); });
(void)({ const Value t185472 = P14_77822; ({ const Value t185473[] = {({ const Value t185474[] = {TX(9643)}; call(G.half2_3316, undefined, t185474, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t185472, NM(192), SITE(118559), t185473, uint32_t(4)); }); });
(void)({ const Value t185475 = P14_77822; ({ const Value t185476[] = {({ const Value t185477[] = {TX(9644)}; call(G.run4_3319, undefined, t185477, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185475, NM(1709), SITE(118560), t185476, uint32_t(4)); }); });
(void)({ const Value t185478 = P14_77822; ({ const Value t185479[] = {({ const Value t185480[] = {TX(9645)}; call(G.shut_3318, undefined, t185480, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185478, NM(1710), SITE(118561), t185479, uint32_t(4)); }); });
(void)({ const Value t185481 = P14_77822; ({ const Value t185482[] = {({ const Value t185483[] = {TX(9646)}; call(G.arch_3317, undefined, t185483, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t185481, NM(156), SITE(118562), t185482, uint32_t(4)); }); });
(void)({ const Value t185484 = P14_77822; ({ const Value t185485[] = {({ const Value t185486[] = {TX(9647)}; call(G.half2_3316, undefined, t185486, uint32_t(1)); }), TX(1408)}; invoke(t185484, NM(154), SITE(118563), t185485, uint32_t(2)); }); });
for (Walk t185487(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t185487.next();) { Value y_77823 = t185487.now();
(void)({ const Value t185488 = P14_77822; ({ const Value t185489[] = {({ const Value t185490[] = {glue({TX(8615), y_77823, TX(8391), Value((36.0 + ((num(y_77823) - 56.0) * 0.2))), TX(25), y_77823, TX(8391), Value((36.2 + ((num(y_77823) - 56.0) * 0.2))), TX(25), add(y_77823, Value(1.7)), TX(8616), add(y_77823, Value(1.7)), TX(1380)})}; call(G.half2_3316, undefined, t185490, uint32_t(1)); }), y_77823, add(y_77823, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t185488, NM(192), SITE(118564), t185489, uint32_t(4)); }); });
}
(void)({ const Value t185491 = P14_77822; ({ const Value t185492[] = {({ const Value t185493[] = {TX(9648)}; call(G.shut_3318, undefined, t185493, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t185491, NM(169), SITE(118565), t185492, uint32_t(3)); }); });
(void)({ const Value t185494 = P14_77822; ({ const Value t185495[] = {TX(166), ({ const Value t185496[] = {TX(9649)}; call(G.shut_3318, undefined, t185496, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t185494, NM(217), SITE(118566), t185495, uint32_t(3)); }); });
(void)({ const Value t185497 = P14_77822; ({ const Value t185498[] = {({ const Value t185499[] = {TX(9649)}; call(G.shut_3318, undefined, t185499, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t185497, NM(1710), SITE(118567), t185498, uint32_t(4)); }); });
for (Walk t185500(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t185500.next();) { Value x_77824 = t185500.now();
(void)({ const Value t185501 = P14_77822; ({ const Value t185502[] = {glue({TX(2295), x_77824, TX(9650)}), Value(0.25), TX(2304), Value(0.45)}; invoke(t185501, NM(1709), SITE(118568), t185502, uint32_t(4)); }); });
}
(void)({ const Value t185503 = P14_77822; ({ const Value t185504[] = {({ const Value t185505[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3320, undefined, t185505, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.4)}; invoke(t185503, NM(1709), SITE(118569), t185504, uint32_t(4)); }); });
(void)({ const Value t185506 = P14_77822; ({ const Value t185507[] = {TX(1711), ({ const Value t185508[] = {TX(9651)}; call(G.shut_3318, undefined, t185508, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t185506, NM(217), SITE(118570), t185507, uint32_t(3)); }); });
(void)({ const Value t185509 = P14_77822; ({ const Value t185510[] = {({ const Value t185511[] = {TX(9652)}; call(G.shut_3318, undefined, t185511, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t185509, NM(169), SITE(118571), t185510, uint32_t(2)); }); });
(void)({ const Value t185512 = P14_77822; ({ const Value t185513[] = {({ const Value t185514[] = {TX(9653)}; call(G.half2_3316, undefined, t185514, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t185512, NM(192), SITE(118572), t185513, uint32_t(4)); }); });
(void)({ const Value t185515 = P14_77822; ({ const Value t185516[] = {({ const Value t185517[] = {TX(9654)}; call(G.arch_3317, undefined, t185517, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t185515, NM(156), SITE(118573), t185516, uint32_t(4)); }); });
(void)({ const Value t185518 = P14_77822; ({ const Value t185519[] = {({ const Value t185520[] = {TX(9655)}; call(G.arch_3317, undefined, t185520, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185518, NM(156), SITE(118574), t185519, uint32_t(4)); }); });
(void)({ const Value t185521 = P14_77822; ({ const Value t185522[] = {({ const Value t185523[] = {TX(9656)}; call(G.half2_3316, undefined, t185523, uint32_t(1)); }), TX(1408)}; invoke(t185521, NM(154), SITE(118575), t185522, uint32_t(2)); }); });
for (Walk t185524(listed({Value(37.0), Value(39.6)})); t185524.next();) { Value y_77825 = t185524.now();
(void)({ const Value t185525 = P14_77822; ({ const Value t185526[] = {glue({TX(9657), y_77825, TX(9658)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t185525, NM(156), SITE(118576), t185526, uint32_t(4)); }); });
}
(void)({ const Value t185527 = P14_77822; ({ const Value t185528[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t185527, NM(542), SITE(118577), t185528, uint32_t(4)); }); });
(void)({ const Value t185529 = P14_77822; ({ const Value t185530[] = {({ const Value t185531[] = {TX(9659)}; call(G.half2_3316, undefined, t185531, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t185529, NM(192), SITE(118578), t185530, uint32_t(4)); }); });
(void)({ const Value t185532 = P14_77822; ({ const Value t185533[] = {({ const Value t185534[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box5_3321, undefined, t185534, uint32_t(5)); }), TX(1408)}; invoke(t185532, NM(169), SITE(118579), t185533, uint32_t(2)); }); });
(void)({ const Value t185535 = P14_77822; ({ const Value t185536[] = {({ const Value t185537[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3321, undefined, t185537, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t185535, NM(169), SITE(118580), t185536, uint32_t(2)); }); });
(void)({ const Value t185538 = P14_77822; ({ const Value t185539[] = {({ const Value t185540[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3321, undefined, t185540, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t185538, NM(1710), SITE(118581), t185539, uint32_t(4)); }); });
for (Walk t185541(listed({Value(52.0), Value(56.0), Value(60.0)})); t185541.next();) { Value x_77826 = t185541.now();
(void)({ const Value t185542 = P14_77822; ({ const Value t185543[] = {glue({TX(2295), x_77826, TX(9660)}), Value(0.25), TX(2304), Value(0.5)}; invoke(t185542, NM(1709), SITE(118582), t185543, uint32_t(4)); }); });
}
(void)({ const Value t185544 = P14_77822; ({ const Value t185545[] = {({ const Value t185546[] = {TX(9661)}; call(G.run4_3319, undefined, t185546, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185544, NM(1709), SITE(118583), t185545, uint32_t(4)); }); });
return undefined;
}
// on2 113936
Value w13314(const Call& c) { (void)c;     Value P14_78508 = c[0]; Value kind3_78509 = c[1]; 
return Value((equal(get(get(P14_78508, NM(80), SITE(120535)), NM(180), SITE(120536)), TX(8001)) || less(({ const Value t190871 = ({ Value t190869; t190869 = ({ const Value t190870 = get(get(P14_78508, NM(80), SITE(120537)), NM(180), SITE(120538)); if (t190870.none()) goto L190868; element(t190870, kind3_78509); }); L190868: t190869; }); truthy(t190871) ? t190871 : Value(0.0); }), Value(0.3), 1)));
}
// dash 116573
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79186 = c[0]; 
(void)({ const Value t195467 = P14_79186; ({ const Value t195468[] = {TX(11641), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t195467, NM(154), SITE(122318), t195468, uint32_t(2)); }); });
(void)({ const Value t195469 = P14_79186; ({ const Value t195470[] = {TX(11642), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1408), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t195469, NM(192), SITE(122319), t195470, uint32_t(4)); }); });
Value H5_79187 = TX(11643);
(void)({ const Value t195471 = P14_79186; ({ const Value t195472[] = {H5_79187, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t195471, NM(154), SITE(122320), t195472, uint32_t(2)); }); });
(void)({ const Value t195473 = P14_79186; ({ const Value t195474[] = {TX(11644), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t195473, NM(156), SITE(122321), t195474, uint32_t(4)); }); });
Value Z5_79188 = TX(11645);
(void)({ const Value t195475 = P14_79186; ({ const Value t195476[] = {Z5_79188, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t195475, NM(192), SITE(122322), t195476, uint32_t(4)); }); });
(void)({ const Value t195477 = P14_79186; ({ const Value t195478[] = {Z5_79188, Value(0.3), TX(1408), Value(0.7)}; invoke(t195477, NM(156), SITE(122323), t195478, uint32_t(4)); }); });
(void)({ const Value t195479 = P14_79186; ({ const Value t195480[] = {TX(11646), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t195479, NM(154), SITE(122324), t195480, uint32_t(2)); }); });
for (Walk t195481(listed({Value((-6.2)), Value(7.6)})); t195481.next();) { Value x_79191 = t195481.now();
(void)({ const Value t195482 = P14_79186; ({ const Value t195483[] = {glue({TX(2295), Value((num(x_79191) - 1.2)), TX(11647)}), TX(1408), Value(0.85)}; invoke(t195482, NM(154), SITE(122325), t195483, uint32_t(3)); }); });
}
Value M6_79189 = TX(11648);
(void)({ const Value t195484 = P14_79186; ({ const Value t195485[] = {M6_79189, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t195484, NM(192), SITE(122326), t195485, uint32_t(4)); }); });
(void)({ const Value t195486 = P14_79186; ({ const Value t195487[] = {M6_79189, Value(0.4), TX(1408), Value(0.7)}; invoke(t195486, NM(156), SITE(122327), t195487, uint32_t(4)); }); });
for (Walk t195488(listed({Value(35.6), Value(48.4)})); t195488.next();) { Value x_79192 = t195488.now();
{
(void)({ const Value t195489 = P14_79186; ({ const Value t195490[] = {({ const Value t195491[] = {x_79192, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box6_3371, undefined, t195491, uint32_t(5)); }), TX(1408)}; invoke(t195489, NM(154), SITE(122328), t195490, uint32_t(2)); }); });
{ double k_79193 = 0.0;
for (; (k_79193 < 5.0); (k_79193 = (k_79193 + 1.0))) {
(void)({ const Value t195493 = P14_79186; ({ const Value t195494[] = {glue({TX(2295), Value((num(x_79192) - 5.2)), TX(25), Value(((-27.0) + (k_79193 * 1.2))), TX(2296), add(x_79192, Value(5.2)), TX(25), Value(((-27.0) + (k_79193 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t195493, NM(156), SITE(122329), t195494, uint32_t(4)); }); });
} }
(void)({ const Value t195495 = P14_79186; ({ const Value t195496[] = {glue({TX(2295), x_79192, TX(11649), x_79192, TX(11650)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t195495, NM(156), SITE(122330), t195496, uint32_t(4)); }); });
}
}
(void)({ const Value t195497 = P14_79186; ({ const Value t195498[] = {({ const Value t195499[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box6_3371, undefined, t195499, uint32_t(5)); }), TX(1408)}; invoke(t195497, NM(154), SITE(122331), t195498, uint32_t(2)); }); });
(void)({ const Value t195500 = P14_79186; ({ const Value t195501[] = {({ const Value t195502[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box6_3371, undefined, t195502, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t195500, NM(154), SITE(122332), t195501, uint32_t(2)); }); });
(void)({ const Value t195503 = P14_79186; ({ const Value t195504[] = {({ const Value t195505[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3370, undefined, t195505, uint32_t(3)); }), TX(1408)}; invoke(t195503, NM(154), SITE(122333), t195504, uint32_t(2)); }); });
(void)({ const Value t195506 = P14_79186; ({ const Value t195507[] = {TX(11651), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t195506, NM(154), SITE(122334), t195507, uint32_t(3)); }); });
(void)({ const Value t195508 = P14_79186; ({ const Value t195509[] = {({ const Value t195510[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3371, undefined, t195510, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t195508, NM(154), SITE(122335), t195509, uint32_t(2)); }); });
for (Walk t195511(listed({Value(35.4), Value(42.4), Value(49.4)})); t195511.next();) { Value x_79194 = t195511.now();
{
(void)({ const Value t195512 = P14_79186; ({ const Value t195513[] = {({ const Value t195514[] = {x_79194, Value((-36.4)), Value(2.7)}; call(G.ell_3370, undefined, t195514, uint32_t(3)); }), TX(1408)}; invoke(t195512, NM(154), SITE(122336), t195513, uint32_t(2)); }); });
(void)({ const Value t195515 = P14_79186; ({ const Value t195516[] = {({ const Value t195517[] = {x_79194, Value((-36.4)), Value(2.7)}; call(G.ell_3370, undefined, t195517, uint32_t(3)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t195515, NM(156), SITE(122337), t195516, uint32_t(4)); }); });
(void)({ const Value t195518 = P14_79186; ({ const Value t195519[] = {glue({TX(2295), x_79194, TX(11652)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t195518, NM(156), SITE(122338), t195519, uint32_t(4)); }); });
}
}
(void)({ const Value t195520 = P14_79186; ({ const Value t195521[] = {({ const Value t195522[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3371, undefined, t195522, uint32_t(5)); }), TX(1408)}; invoke(t195520, NM(154), SITE(122339), t195521, uint32_t(2)); }); });
(void)({ const Value t195523 = P14_79186; ({ const Value t195524[] = {({ const Value t195525[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3371, undefined, t195525, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t195523, NM(156), SITE(122340), t195524, uint32_t(4)); }); });
for (Walk t195526(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t195526.next();) { const Value t195527 = listOf(t195526.now()); Value x_79195 = element(t195527, 0.0); Value w_79196 = element(t195527, 1.0);
{
(void)({ const Value t195528 = P14_79186; ({ const Value t195529[] = {({ const Value t195530[] = {x_79195, Value((-31.0)), add(w_79196, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box6_3371, undefined, t195530, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t195528, NM(154), SITE(122341), t195529, uint32_t(2)); }); });
for (Walk t195531(listed({Value((-27.4)), Value((-34.4))})); t195531.next();) { Value y_79197 = t195531.now();
{
(void)({ const Value t195532 = P14_79186; ({ const Value t195533[] = {({ const Value t195534[] = {x_79195, y_79197, w_79196, Value(6.0), Value(0.8)}; call(G.box6_3371, undefined, t195534, uint32_t(5)); }), TX(1408)}; invoke(t195532, NM(154), SITE(122342), t195533, uint32_t(2)); }); });
{ double k_79198 = 0.0;
for (; (k_79198 < 4.0); (k_79198 = (k_79198 + 1.0))) {
(void)({ const Value t195536 = P14_79186; ({ const Value t195537[] = {glue({TX(2295), Value(((num(x_79195) - (num(w_79196) / 2.0)) + 0.6)), TX(25), Value(({ double t195538 = (num(y_79197) - 2.0); (t195538 + (k_79198 * 1.3)); })), TX(2296), Value((num(add(x_79195, Value((num(w_79196) / 2.0)))) - 0.6)), TX(25), Value(({ double t195539 = (num(y_79197) - 2.0); (t195539 + (k_79198 * 1.3)); }))}), Value(0.4), TX(2318), Value(0.8)}; invoke(t195536, NM(156), SITE(122343), t195537, uint32_t(4)); }); });
} }
}
}
}
}
Value G14_79190 = TX(11653);
(void)({ const Value t195540 = P14_79186; ({ const Value t195541[] = {G14_79190, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t195540, NM(192), SITE(122344), t195541, uint32_t(4)); }); });
(void)({ const Value t195542 = P14_79186; ({ const Value t195543[] = {G14_79190, Value(0.45), TX(1408), Value(0.85)}; invoke(t195542, NM(156), SITE(122345), t195543, uint32_t(4)); }); });
(void)({ const Value t195544 = P14_79186; ({ const Value t195545[] = {TX(11654), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t195544, NM(156), SITE(122346), t195545, uint32_t(4)); }); });
(void)({ const Value t195546[] = {P14_79186, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3376, undefined, t195546, uint32_t(5)); });
return undefined;
}
// draw 119498
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80049 = c[0]; Value L2_80050 = c[1]; Value X_80051 = c[2]; 
const Value t200970 = listOf(({ const Value t200969[] = {P14_80049, L2_80050, X_80051, made(SHAPE(1895), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200969, uint32_t(4)); })); Value x_80052 = element(t200970, 0.0); Value y_80053 = element(t200970, 1.0);
(void)({ const Value t200971[] = {P14_80049, ({ const Value t200972[] = {Value((num(x_80052) * 0.6)), Value(0.0), Value((num(x_80052) * 0.36)), y_80053}; call(G.between4_3493, undefined, t200972, uint32_t(4)); }), Value(0.0), y_80053, Value(0.07)}; call(G.raise_3486, undefined, t200971, uint32_t(5)); });
(void)({ const Value t200973[] = {P14_80049, ({ const Value t200974[] = {Value((num(x_80052) * 0.6)), Value(0.0), Value((num(x_80052) * 0.36)), y_80053}; call(G.two5_3491, undefined, t200974, uint32_t(4)); }), Value(0.36)}; call(G.fold_3485, undefined, t200973, uint32_t(3)); });
(void)({ const Value t200975[] = {P14_80049, Value((num(x_80052) * 0.3)), Value((num(L2_80050) * 0.36))}; call(G.jets_3490, undefined, t200975, uint32_t(3)); });
return undefined;
}
// function 121131
Value w13722(const Call& c) { (void)c;     Value a2_80935 = c[0]; Value b_80936 = c[1]; 
return Value(({ Value t203294 = get(b_80936, NM(305), SITE(125877)); (num(t203294) - num(get(a2_80935, NM(305), SITE(125878)))); }));
}
// function 121955
Value w13781(const Call& c) { (void)c;     Value s2_81396 = c[0]; 
return Value((num(s2_81396) - std::floor(num(s2_81396))));
}
// snowy 122023
Value w13790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81408 = c[0]; Value L2_81409 = c[1]; Value here3_81410 = c[2]; 
Value W6_81411 = (equal(get(get(get(self, NM(32), SITE(127022)), NM(62), SITE(127023)), NM(1), SITE(127024)), TX(40)) ? Value(0.0) : ({ const Value t204499 = get(K_81408, NM(300), SITE(127021)); truthy(t204499) ? t204499 : Value(0.0); }));
if (less(W6_81411, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_81412 = ({ const Value t204500 = listed({Value(204.0), Value(214.0), Value(223.0)}); ({ const Value t204501[] = {Value(function(w13791, "", 2, {here3_81410}, 2))}; invoke(t204500, NM(41), SITE(127025), t204501, uint32_t(1)); }); }); Value a2_81413 = ({ const Value t204502 = K_81408; ({ const Value t204503[] = {get(L2_81409, NM(62), SITE(127026)), S37_81412, Value(({ double t204505 = (0.22 + (0.16 * num(({ const Value t204504 = get(L2_81409, NM(291), SITE(127027)); truthy(t204504) ? t204504 : Value(0.0); })))); (t204505 + (0.62 * num(get(L2_81409, NM(223), SITE(127028))))); }))}; invoke(t204502, NM(189), SITE(127029), t204503, uint32_t(3)); }); }); Value b_81414 = ({ const Value t204506 = K_81408; ({ const Value t204507[] = {get(L2_81409, NM(38), SITE(127030)), get(L2_81409, NM(238), SITE(127031)), Value(0.6)}; invoke(t204506, NM(189), SITE(127032), t204507, uint32_t(3)); }); });
return ({ Arr* t204508 = array(2); spread(t204508, ({ const Value t204511 = ({ const Value t204509 = K_81408; ({ const Value t204510[] = {a2_81413, b_81414, Value((0.34 * (1.0 - num(get(L2_81409, NM(223), SITE(127033))))))}; invoke(t204509, NM(189), SITE(127034), t204510, uint32_t(3)); }); }); ({ const Value t204512[] = {Value(function(w13792, "", 1, {}, 2))}; invoke(t204511, NM(41), SITE(127035), t204512, uint32_t(1)); }); })); t204508->push(Value(Jmin(1.0, num(W6_81411)))); Value{t204508}; });
}
// lights 122583
Value w13841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81722 = c[0]; Value K_81723 = c[1]; Value L2_81724 = c[2]; Value s2_81725 = c[3]; Value time_81726 = c[4]; 
Value dark4_81727 = get(L2_81724, NM(179), SITE(128037)); Value T4_81728 = get(self, NM(1405), SITE(128038));
for (Walk t205613(near11_81722); t205613.next();) { Value q2_81729 = t205613.now();
{
Value O2_81730 = listed({get(q2_81729, NM(0), SITE(128039)), get(q2_81729, NM(33), SITE(128040)), get(q2_81729, NM(74), SITE(128041))});
Value Q0_81732 = null;
for (Walk t205614(get(q2_81729, NM(218), SITE(128042))); t205614.next();) { Value l_81734 = t205614.now();
{
Value on13_81735 = (truthy(get(l_81734, NM(2909), SITE(128043))) ? Value(1.0) : ({ const Value t205615[] = {dark4_81727, Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t205615, uint32_t(3)); }));
if (less(on13_81735, Value(0.02), 0)) {
continue;
}
(void)({ const Value t205616 = self; ({ const Value t205617[] = {f13842(get(l_81734, NM(571), SITE(128044)), O2_81730), get(l_81734, NM(97), SITE(128045)), get(l_81734, NM(99), SITE(128046)), Value((num(get(l_81734, NM(100), SITE(128047))) * num(on13_81735)))}; invoke(t205616, NM(219), SITE(128048), t205617, uint32_t(4)); }); });
if (truthy(get(self, NM(792), SITE(128049)))) {
(void)({ const Value t205618 = self; ({ const Value t205619[] = {f13842(get(l_81734, NM(571), SITE(128050)), O2_81730), Value(Jmin(0.34, (num(get(l_81734, NM(97), SITE(128051))) * 0.3))), get(l_81734, NM(99), SITE(128052)), Value(((num(get(l_81734, NM(100), SITE(128053))) * num(on13_81735)) * 0.75)), get(self, NM(792), SITE(128054))}; invoke(t205618, NM(1427), SITE(128055), t205619, uint32_t(5)); }); });
}
if (truthy(get(l_81734, NM(1629), SITE(128056)))) {
{
Value S37_81736 = ({ Value t205620 = Q0_81732; if (!truthy(t205620)) { t205620 = ({ const Value t205621 = T4_81728; ({ const Value t205622[] = {get(q2_81729, NM(81), SITE(128057)), Value(object())}; invoke(t205621, NM(6), SITE(128058), t205622, uint32_t(2)); }); }); Q0_81732 = t205620; } t205620; }); Value sl_81737 = ({ const Value t205624 = l_81734; Value t205623 = get(t205624, NM(607), SITE(128059)); if (!truthy(t205623)) { t205623 = ({ const Value t205625 = Value(function(w13843, "", 0, {l_81734, S37_81736, T4_81728, q2_81729}, 2)); call(t205625, undefined, nullptr, uint32_t(0)); }); set(t205624, NM(607), t205623, SITE(128060)); } t205623; }); Value y_81738 = f13842(get(l_81734, NM(1629), SITE(128061)), O2_81730);
(void)({ const Value t205626 = y_81738; const Value t205627 = Value(1.0); const Value t205628 = element(t205626, t205627); const Value t205629 = add(t205628, Value(0.05)); put(t205626, t205627, t205629); t205629; });
(void)({ const Value t205630 = self; ({ const Value t205631[] = {y_81738, Value(9.0), get(l_81734, NM(99), SITE(128062)), Value((0.34 * num(on13_81735))), sl_81737}; invoke(t205630, NM(794), SITE(128063), t205631, uint32_t(5)); }); });
}
}
}
}
for (Walk t205632(get(q2_81729, NM(848), SITE(128064))); t205632.next();) { Value p_81742 = t205632.now();
if ((less(get(K_81723, NM(1134), SITE(128065)), Value(0.1), 1) && less(dark4_81727, Value(0.2), 1))) {
{
Value e_81743 = f13842(get(p_81742, NM(571), SITE(128066)), O2_81730); double d_81744 = ({ double t205635 = ({ Value t205633 = element(e_81743, 0.0); (num(t205633) - num(element(get(self, NM(772), SITE(128067)), 0.0))); }); Jhypot(t205635, ({ Value t205634 = element(e_81743, 2.0); (num(t205634) - num(element(get(self, NM(772), SITE(128068)), 2.0))); })); });
if (((d_81744 > 8.0) && (d_81744 < 260.0))) {
{
double a2_81745 = ({ double t205638 = ({ double t205636 = (0.9 * num(dark4_81727)); (t205636 * num(get(K_81723, NM(1134), SITE(128069)))); }); (t205638 * (1.0 - num(({ const Value t205637[] = {Value(d_81744), Value(120.0), Value(260.0)}; call(G.ease_28, undefined, t205637, uint32_t(3)); })))); });
(void)({ const Value t205639 = self; ({ const Value t205640[] = {e_81743, Value((0.16 + (d_81744 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_81745)}; invoke(t205639, NM(794), SITE(128070), t205640, uint32_t(4)); }); });
if (truthy(get(self, NM(792), SITE(128071)))) {
(void)({ const Value t205641 = self; ({ const Value t205642[] = {e_81743, Value((0.05 + (d_81744 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_81745 * 0.6)), get(self, NM(792), SITE(128072))}; invoke(t205641, NM(1427), SITE(128073), t205642, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t205643(({ const Value t205644 = get(q2_81729, NM(2945), SITE(128074)); truthy(t205644) ? t205644 : Value(array()); })); t205643.next();) { Value m3_81746 = t205643.now();
{
Value n3_81747 = ({ const Value t205650 = ({ Value t205646; t205646 = ({ const Value t205647 = get(self, NM(32), SITE(128075)); const Value t205648 = get(t205647, NM(1617), SITE(128076)); if (t205648.none()) goto L205645; ({ const Value t205649[] = {get(m3_81746, NM(81), SITE(128077))}; call(t205648, t205647, t205649, uint32_t(1)); }); }); L205645: t205646; }); !t205650.none() ? t205650 : Value(0.0); });
(void)({ const Value t205651 = self; ({ const Value t205652[] = {f13842(element(get(m3_81746, NM(571), SITE(128078)), n3_81747), O2_81730), Value(0.55), ({ Value t205653 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t205653, (equal(n3_81747, Value(2.0)) ? 0.0 : (equal(n3_81747, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t205651, NM(219), SITE(128079), t205652, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_81725; undefined; });
(void)({ time_81726; undefined; });
return undefined;
}
// on 122935
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value p_81980 = c[0]; Value v_81981 = c[1]; Value t_81982 = c[2]; 
Value f3_81983 = ({ const Value t206070[] = {Value(((({ Value t206071 = get(v_81981, NM(28), SITE(128443)); (num(t206071) / num(get(v_81981, NM(1908), SITE(128444)))); }) - 0.8) / 0.2))}; call(G.clamp11_3597, undefined, t206070, uint32_t(1)); }); Value I2_81984 = TX(5551);
{ double i_81985 = 0.0;
for (; (i_81985 < 10.0); (i_81985 = (i_81985 + 1.0))) {
{
bool on13_81986 = ({ double t206073 = (num(f3_81983) * 10.0); (t206073 > i_81985); }); Value c2_81987 = ((i_81985 < 4.0) ? TX(12672) : ((i_81985 < 8.0) ? TX(12673) : TX(12674)));
if (on13_81986) {
{
(void)({ const double t206074 = 0.25; set(get(p_81980, NM(0), SITE(128445)), NM(151), Value(t206074), SITE(128446)); t206074; });
(void)({ const Value t206075 = p_81980; ({ const Value t206076[] = {Value(((-5.4) + (i_81985 * 1.2))), Value((-5.0)), Value(0.8), c2_81987}; invoke(t206075, NM(207), SITE(128447), t206076, uint32_t(4)); }); });
(void)({ const double t206077 = 1.0; set(get(p_81980, NM(0), SITE(128448)), NM(151), Value(t206077), SITE(128449)); t206077; });
}
}
(void)({ const Value t206078 = p_81980; ({ const Value t206079[] = {Value(((-5.4) + (i_81985 * 1.2))), Value((-5.0)), Value(0.42), (on13_81986 ? c2_81987 : TX(197))}; invoke(t206078, NM(207), SITE(128450), t206079, uint32_t(4)); }); });
}
} }
(void)({ const Value t206080 = p_81980; ({ const Value t206081[] = {get(v_81981, NM(57), SITE(128451)), Value(0.0), Value(0.2), Value(4.6), I2_81984, made(SHAPE(995), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t206080, NM(2380), SITE(128452), t206081, uint32_t(6)); }); });
(void)({ const Value t206082 = p_81980; ({ const Value t206083[] = {Value((Jround((num(get(v_81981, NM(28), SITE(128453))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_81984, G.TALL8_3608}; invoke(t206082, NM(2380), SITE(128454), t206083, uint32_t(6)); }); });
(void)({ const Value t206084 = p_81980; ({ const Value t206085[] = {get(v_81981, NM(867), SITE(128455)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_81984, G.TALL8_3608}; invoke(t206084, NM(2380), SITE(128456), t206085, uint32_t(6)); }); });
(void)({ const Value t206086 = p_81980; ({ const Value t206087[] = {Value(Jround(num(get(v_81981, NM(1439), SITE(128457))))), Value((-4.0)), Value(2.0), Value(1.1), I2_81984, G.TALL8_3608}; invoke(t206086, NM(2380), SITE(128458), t206087, uint32_t(6)); }); });
(void)({ const Value t206088 = p_81980; ({ const Value t206089[] = {Value(Jround(num(get(v_81981, NM(2179), SITE(128459))))), Value(4.0), Value(2.0), Value(1.1), I2_81984, G.TALL8_3608}; invoke(t206088, NM(2380), SITE(128460), t206089, uint32_t(6)); }); });
(void)({ const Value t206090[] = {p_81980, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t206091 = get(v_81981, NM(28), SITE(128461)); (num(t206091) / num(get(v_81981, NM(252), SITE(128462)))); })), I2_81984, TX(12675)}; call(G.bar_3620, undefined, t206090, uint32_t(8)); });
return undefined;
}
// mark 123340
Value w13933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82149 = c[0]; Value glow3_82150 = c[1]; 
return ({ Value t206389 = ({ Value t206388 = get(G.U_107, NM(86), SITE(128735)); add(t206388, (truthy(get(self, NM(180), SITE(128736))) ? Value(num(({ const Value t206387[] = {t_82149}; call(G.lit5_3635, undefined, t206387, uint32_t(1)); }))) : TX(26))); }); add(t206389, Value(Jround((num(glow3_82150) * 8.0)))); });
}
// curve3 123770
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82433 = c[0]; Value shut3_82434 = c[1]; 
Value n3_82435 = lengthOf(a2_82433, SITE(129406));

Value d_82439 = glue({TX(2295), ({ const Value t207077[] = {element(element(a2_82433, 0.0), 0.0)}; call(G.R2_3638, undefined, t207077, uint32_t(1)); }), TX(25), ({ const Value t207078[] = {element(element(a2_82433, 0.0), 1.0)}; call(G.R2_3638, undefined, t207078, uint32_t(1)); })});
{ double i_82448 = 0.0;
for (; ({ double t207080 = i_82448; less(Value(t207080), (truthy(shut3_82434) ? n3_82435 : Value((num(n3_82435) - 1.0))), 0); }); (i_82448 = (i_82448 + 1.0))) {
{
Value p_82449 = f13973(i_82448, shut3_82434, a2_82433, n3_82435); Value q2_82450 = f13973((i_82448 + 1.0), shut3_82434, a2_82433, n3_82435); double l_82451 = (f13974(p_82449, q2_82450) / 3.0); Value s2_82452 = f13975(i_82448, shut3_82434, n3_82435, a2_82433); Value t_82453 = f13975((truthy(shut3_82434) ? Jmod((i_82448 + 1.0), num(n3_82435)) : (i_82448 + 1.0)), shut3_82434, n3_82435, a2_82433);
if ((!truthy(s2_82452) && !truthy(t_82453))) {
{
(void)(d_82439 = ({ Value t207083 = d_82439; add(t207083, glue({TX(2296), ({ const Value t207081[] = {element(q2_82450, 0.0)}; call(G.R2_3638, undefined, t207081, uint32_t(1)); }), TX(25), ({ const Value t207082[] = {element(q2_82450, 1.0)}; call(G.R2_3638, undefined, t207082, uint32_t(1)); })})); }));
continue;
}
}
Value c2_82454 = (truthy(s2_82452) ? listed({({ Value t207084 = element(p_82449, 0.0); add(t207084, Value((num(element(s2_82452, 0.0)) * l_82451))); }), ({ Value t207085 = element(p_82449, 1.0); add(t207085, Value((num(element(s2_82452, 1.0)) * l_82451))); })}) : listed({({ const Value t207086[] = {element(p_82449, 0.0), element(q2_82450, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207086, uint32_t(3)); }), ({ const Value t207087[] = {element(p_82449, 1.0), element(q2_82450, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207087, uint32_t(3)); })})); Value e_82455 = (truthy(t_82453) ? listed({Value(({ Value t207088 = element(q2_82450, 0.0); (num(t207088) - (num(element(t_82453, 0.0)) * l_82451)); })), Value(({ Value t207089 = element(q2_82450, 1.0); (num(t207089) - (num(element(t_82453, 1.0)) * l_82451)); }))}) : listed({({ const Value t207090[] = {element(q2_82450, 0.0), element(p_82449, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207090, uint32_t(3)); }), ({ const Value t207091[] = {element(q2_82450, 1.0), element(p_82449, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207091, uint32_t(3)); })}));
(void)(d_82439 = ({ Value t207098 = d_82439; add(t207098, glue({TX(2312), ({ const Value t207092[] = {element(c2_82454, 0.0)}; call(G.R2_3638, undefined, t207092, uint32_t(1)); }), TX(25), ({ const Value t207093[] = {element(c2_82454, 1.0)}; call(G.R2_3638, undefined, t207093, uint32_t(1)); }), TX(183), ({ const Value t207094[] = {element(e_82455, 0.0)}; call(G.R2_3638, undefined, t207094, uint32_t(1)); }), TX(25), ({ const Value t207095[] = {element(e_82455, 1.0)}; call(G.R2_3638, undefined, t207095, uint32_t(1)); }), TX(183), ({ const Value t207096[] = {element(q2_82450, 0.0)}; call(G.R2_3638, undefined, t207096, uint32_t(1)); }), TX(25), ({ const Value t207097[] = {element(q2_82450, 1.0)}; call(G.R2_3638, undefined, t207097, uint32_t(1)); })})); }));
}
} }
return ({ Value t207099 = d_82439; add(t207099, (truthy(shut3_82434) ? TX(2297) : TX(26))); });
}
// door 124366
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82738 = c[0]; 
(void)({ const Value t207964 = D9_82738; ({ const Value t207965[] = {({ const Value t207966 = D9_82738; ({ const Value t207967[] = {Value(0.0), Value(60.0)}; invoke(t207966, NM(1175), SITE(129850), t207967, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.7), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t207964, NM(192), SITE(129851), t207965, uint32_t(2)); }); });
Value I2_82739 = TX(12810);
(void)({ const Value t207968 = D9_82738; ({ const Value t207969[] = {I2_82739, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207968, NM(154), SITE(129852), t207969, uint32_t(2)); }); });
(void)({ const Value t207970 = D9_82738; ({ const Value t207971[] = {I2_82739, Value(0.6), TX(1408), Value(0.8)}; invoke(t207970, NM(306), SITE(129853), t207971, uint32_t(4)); }); });
(void)({ const Value t207972 = D9_82738; ({ const Value t207973[] = {TX(12811), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t207972, NM(156), SITE(129854), t207973, uint32_t(4)); }); });
(void)({ const Value t207974 = D9_82738; ({ const Value t207975[] = {TX(12812), Value(0.4), TX(1408), Value(0.8)}; invoke(t207974, NM(156), SITE(129855), t207975, uint32_t(4)); }); });
(void)({ const Value t207976 = D9_82738; ({ const Value t207977[] = {TX(12813), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t207976, NM(156), SITE(129856), t207977, uint32_t(4)); }); });
(void)({ const Value t207978 = D9_82738; ({ const Value t207979[] = {({ const Value t207980 = D9_82738; ({ const Value t207981[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t207980, NM(204), SITE(129857), t207981, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t207978, NM(154), SITE(129858), t207979, uint32_t(4)); }); });
(void)({ const Value t207982 = D9_82738; ({ const Value t207983[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1551), Value(0.5), Value(2.0)}; invoke(t207982, NM(156), SITE(129859), t207983, uint32_t(5)); }); });
(void)({ const Value t207984 = D9_82738; ({ const Value t207985[] = {({ const Value t207986 = D9_82738; ({ const Value t207987[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t207986, NM(40), SITE(129860), t207987, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t207984, NM(154), SITE(129861), t207985, uint32_t(4)); }); });
(void)({ const Value t207988[] = {D9_82738, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_3648, undefined, t207988, uint32_t(5)); });
(void)({ const Value t207989 = D9_82738; ({ const Value t207990[] = {TX(12814), Value(1.8), TX(1408), Value(1.0), Value(5.0)}; invoke(t207989, NM(156), SITE(129862), t207990, uint32_t(5)); }); });
(void)({ const Value t207991 = D9_82738; ({ const Value t207992[] = {TX(12815), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t207991, NM(156), SITE(129863), t207992, uint32_t(5)); }); });
return undefined;
}
// far5 124745
Value w14073(const Call& c) { (void)c;     Value v_82835 = c[0]; Value t208493 = c[1]; if (t208493.undef()) t208493 = Value(0.0); Value x_82836 = t208493; 
return made(SHAPE(1973), {listed({add(Value(71.0), x_82836), v_82835}), listed({add(Value(98.0), x_82836), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_82836), Value((num(v_82835) - 0.8))}), Value((num(v_82835) - 1.6)), Value(128.0)});
}
// door 124874
Value w14081(const Call& c) { (void)c;     Value D9_82857 = c[0]; 
(void)({ const Value t208634 = D9_82857; ({ const Value t208635[] = {({ const Value t208636 = D9_82857; ({ const Value t208637[] = {Value(0.0), Value(60.0)}; invoke(t208636, NM(1175), SITE(130167), t208637, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208634, NM(192), SITE(130168), t208635, uint32_t(2)); }); });
Value I2_82858 = TX(12828);
(void)({ const Value t208638 = D9_82857; ({ const Value t208639[] = {I2_82858, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t208638, NM(154), SITE(130169), t208639, uint32_t(2)); }); });
(void)({ const Value t208640 = D9_82857; ({ const Value t208641[] = {I2_82858, listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.7), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208640, NM(192), SITE(130170), t208641, uint32_t(2)); }); });
(void)({ const Value t208642 = D9_82857; ({ const Value t208643[] = {I2_82858, Value(0.5), TX(1408), Value(0.8)}; invoke(t208642, NM(306), SITE(130171), t208643, uint32_t(4)); }); });
(void)({ const Value t208644 = D9_82857; ({ const Value t208645[] = {TX(12898), Value(0.5), TX(1408), Value(0.7)}; invoke(t208644, NM(156), SITE(130172), t208645, uint32_t(4)); }); });
(void)({ const Value t208646 = D9_82857; ({ const Value t208647[] = {TX(12899), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t208646, NM(156), SITE(130173), t208647, uint32_t(4)); }); });
(void)({ const Value t208648 = D9_82857; ({ const Value t208649[] = {({ const Value t208650 = D9_82857; ({ const Value t208651[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t208650, NM(204), SITE(130174), t208651, uint32_t(5)); }); }), TX(1408)}; invoke(t208648, NM(154), SITE(130175), t208649, uint32_t(2)); }); });
(void)({ const Value t208652 = D9_82857; ({ const Value t208653[] = {TX(12900), Value(1.4), TX(2317), Value(1.0), Value(2.0)}; invoke(t208652, NM(156), SITE(130176), t208653, uint32_t(5)); }); });
(void)({ const Value t208654 = D9_82857; ({ const Value t208655[] = {TX(12901), Value(1.2), TX(1408), Value(1.0), Value(3.0)}; invoke(t208654, NM(156), SITE(130177), t208655, uint32_t(5)); }); });
return undefined;
}
// plate 126066
Value w14226(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_3753;
}
// o 126209
Value w14255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83233 = c[0]; Value b_83234 = c[1]; Value r_83235 = c[2]; Value f3_83236 = c[3]; Value t209925 = c[4]; if (t209925.undef()) t209925 = Value(1.0); Value s2_83237 = t209925; Value lw_83238 = c[5]; 
Value x_83239 = get(self, NM(0), SITE(131048));
(void)({ const Value t209926 = x_83239; invoke(t209926, NM(132), SITE(131049), nullptr, uint32_t(0)); });
(void)({ const Value t209927 = x_83239; ({ const Value t209928[] = {a2_83233, b_83234, r_83235, Value(0.0), Value(G.TAU58_3700)}; invoke(t209927, NM(146), SITE(131050), t209928, uint32_t(5)); }); });
if (truthy(f3_83236)) {
{
(void)({ const Value t209929 = f3_83236; set(x_83239, NM(49), t209929, SITE(131051)); t209929; });
(void)({ const Value t209930 = x_83239; invoke(t209930, NM(134), SITE(131052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209931 = self; ({ const Value t209932[] = {s2_83237, lw_83238}; invoke(t209931, NM(196), SITE(131053), t209932, uint32_t(2)); }); });
return undefined;
}
// creeper 126382
Value w14278(const Call& c) { (void)c;     Value p_83343 = c[0]; 
for (Walk t210133(listed({Value(0.1), Value(0.5), Value(0.92)})); t210133.next();) { Value a2_83344 = t210133.now();
(void)({ const Value t210134 = p_83343; ({ const Value t210135[] = {a2_83344, Value(0.028), Value(0.028), TX(197)}; invoke(t210134, NM(80), SITE(131184), t210135, uint32_t(4)); }); });
}
(void)({ const Value t210136 = p_83343; ({ const Value t210137[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(13022), Value(1.0), Value(0.015)}; invoke(t210136, NM(97), SITE(131185), t210137, uint32_t(7)); }); });
(void)({ const Value t210138 = p_83343; ({ const Value t210139[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(3832), Value(1.0), Value(0.02)}; invoke(t210138, NM(97), SITE(131186), t210139, uint32_t(7)); }); });
return undefined;
}
// box8 126788
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value p_83479 = c[0]; Value t_83480 = c[1]; Value t210636 = c[2]; if (t210636.undef()) t210636 = Value(object()); Value s2_83481 = t210636; 
(void)({ const Value t210637 = p_83479; ({ const Value t210638[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t210639 = p_83479; ({ const Value t210640[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(13106)}), listed({Value(1.0), G.CARD_3713})}; invoke(t210639, NM(192), SITE(131446), t210640, uint32_t(6)); }); })}; invoke(t210637, NM(97), SITE(131447), t210638, uint32_t(5)); }); });
(void)({ const Value t210641 = p_83479; ({ const Value t210642[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_3713, Value(0.018)}; invoke(t210641, NM(156), SITE(131448), t210642, uint32_t(3)); }); });
(void)({ const Value t210643 = p_83479; ({ const Value t210644[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_3713, Value(0.018)}; invoke(t210643, NM(156), SITE(131449), t210644, uint32_t(3)); }); });
(void)({ const Value t210645 = p_83479; ({ const Value t210646[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(13107), Value(0.0)}; invoke(t210645, NM(97), SITE(131450), t210646, uint32_t(6)); }); });
Value l_83482 = ({ const Value t210647 = t_83480; ({ const Value t210648[] = {TX(470)}; invoke(t210647, NM(45), SITE(131451), t210648, uint32_t(1)); }); });
(void)({ const Value t210649 = l_83482; ({ const Value t210650[] = {Value(function(w14316, "", 2, {p_83479, l_83482}, 2))}; invoke(t210649, NM(12), SITE(131452), t210650, uint32_t(1)); }); });
return undefined;
}
// function 127581
Value w14414(const Call& c) { (void)c;     Value p_83832 = c[0]; 
return element(p_83832, 0.0);
}
// helmOff 127834
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value o_83926 = c[0]; Value u_83927 = c[1]; Value d_83928 = c[2]; 
Value s2_83929 = ({ const Value t211597[] = {Value(((num(u_83927) / num(d_83928)) * 2.0))}; call(G.ease9_3812, undefined, t211597, uint32_t(1)); }); Value e_83930 = ({ const Value t211598[] = {Value((((num(u_83927) / num(d_83928)) * 2.0) - 1.0))}; call(G.ease9_3812, undefined, t211598, uint32_t(1)); });
(void)({ const Value t211599[] = {o_83926, Value(G.STAND2_3829), Value((4.0 * (1.0 - num(e_83930)))), Value(({ double t211600 = (12.0 * num(s2_83929)); (t211600 * (1.0 - num(e_83930))); })), TX(23), TX(23)}; call(G.pose2_3845, undefined, t211599, uint32_t(6)); });
{ double h4_83931 = 9.0;
for (; (h4_83931 < 13.0); (void)(h4_83931 = (h4_83931 + 2.0))) {
{
(void)({ double t211604 = h4_83931; ({ const Value t211603 = ({ const Value t211602[] = {element(o_83926, h4_83931), Value(0.24), e_83930}; call(G.mix13_3811, undefined, t211602, uint32_t(3)); }); put(o_83926, Value(t211604), t211603); t211603; }); });
(void)({ double t211608 = (h4_83931 + 1.0); ({ const Value t211607 = ({ const Value t211605[] = {({ Value t211606 = element(o_83926, (h4_83931 + 1.0)); add(t211606, Value((0.08 * num(s2_83929)))); }), Value((-0.3)), e_83930}; call(G.mix13_3811, undefined, t211605, uint32_t(3)); }); put(o_83926, Value(t211608), t211607); t211607; }); });
}
} }
return undefined;
}
// plan 127895
Value w14454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83945 = c[0]; 
double d_83946 = ({ Value t211674 = ({ const Value t211673 = get(p_83945, NM(0), SITE(131970)); !t211673.none() ? t211673 : ({ Value t211672 = get(self, NM(0), SITE(131971)); add(t211672, get(p_83945, NM(1752), SITE(131972))); }); }); (num(t211674) - num(get(self, NM(0), SITE(131973)))); }); double f3_83947 = std::fabs(d_83946);
(void)({ const double t211675 = ((d_83946 < 0.0) ? (-1.0) : 1.0); set(p_83945, NM(85), Value(t211675), SITE(131974)); t211675; });
(void)({ const double t211676 = 0.26; set(p_83945, NM(571), Value(t211676), SITE(131975)); t211676; });
(void)({ const double t211677 = 0.0; set(p_83945, NM(896), Value(t211677), SITE(131976)); t211677; });
(void)({ const double t211678 = f3_83947; set(p_83945, NM(11), Value(t211678), SITE(131977)); t211678; });
if (truthy(get(p_83945, NM(304), SITE(131978)))) {
{
(void)({ const double t211679 = 1.0; set(p_83945, NM(449), Value(t211679), SITE(131979)); t211679; });
return undefined;
}
}
double n3_83948 = Jmax(1.0, std::ceil(((f3_83947 / (G.LONG5_3832 / 2.0)) - 0.12)));
(void)({ const double t211680 = Jmax(0.02, ((f3_83947 / n3_83948) * 2.0)); set(p_83945, NM(190), Value(t211680), SITE(131980)); t211680; });
(void)({ const double t211682 = ({ Value t211681 = get(p_83945, NM(190), SITE(131981)); (num(t211681) / G.LONG5_3832); }); set(p_83945, NM(449), Value(t211682), SITE(131982)); t211682; });
(void)({ const double t211686 = ({ double t211685 = (1.3 * std::sqrt(num(({ const Value t211683[] = {get(p_83945, NM(449), SITE(131983)), Value(0.3), Value(1.05)}; call(G.clamp18_3810, undefined, t211683, uint32_t(3)); })))); (t211685 * num(({ const Value t211684 = get(p_83945, NM(991), SITE(131984)); truthy(t211684) ? t211684 : Value(1.0); }))); }); set(p_83945, NM(141), Value(t211686), SITE(131985)); t211686; });
(void)({ const double t211687 = n3_83948; set(p_83945, NM(589), Value(t211687), SITE(131986)); t211687; });
return undefined;
}
// clear 130152
Value w14591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214779 = global(NM(2), SITE(134641)); ({ const Value t214780[] = {get(self, NM(571), SITE(134642)), G.REST2_3896}; invoke(t214779, NM(400), SITE(134643), t214780, uint32_t(2)); }); });
(void)({ const double t214781 = (-1.0); set(self, NM(93), Value(t214781), SITE(134644)); t214781; });
(void)({ const Value t214782 = TX(26); set(self, NM(9), t214782, SITE(134645)); t214782; });
(void)({ const bool t214783 = false; set(self, NM(454), Value(t214783), SITE(134646)); t214783; });
(void)({ const double t214784 = 0.0; set(get(self, NM(3247), SITE(134647)), NM(7), Value(t214784), SITE(134648)); t214784; });
(void)({ const double t214786 = ({ const double t214785 = 0.0; set(self, NM(1091), Value(t214785), SITE(134649)); t214785; }); set(self, NM(1211), Value(t214786), SITE(134650)); t214786; });
(void)({ const Value t214789 = ({ const Value t214788 = ({ const Value t214787 = null; set(self, NM(1051), t214787, SITE(134651)); t214787; }); set(self, NM(191), t214788, SITE(134652)); t214788; }); set(self, NM(1115), t214789, SITE(134653)); t214789; });
(void)({ const Value t214790 = null; set(self, NM(1288), t214790, SITE(134654)); t214790; });
(void)({ const bool t214793 = ({ const bool t214792 = ({ const bool t214791 = false; set(self, NM(730), Value(t214791), SITE(134655)); t214791; }); set(self, NM(3248), Value(t214792), SITE(134656)); t214792; }); set(self, NM(3249), Value(t214793), SITE(134657)); t214793; });
(void)({ const Value t214794 = ({ 0.0; undefined; }); set(self, NM(161), t214794, SITE(134658)); t214794; });
(void)({ const Value t214795 = null; set(self, NM(1276), t214795, SITE(134659)); t214795; });
return undefined;
}
// follow 130169
Value w14593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_84894 = c[0]; Value along3_84895 = c[1]; Value dt_84896 = c[2]; 
Value c2_84897 = get(f3_84894, NM(2003), SITE(134661)); Value p_84898 = get(self, NM(571), SITE(134662)); Value C3_84899 = get(self, NM(99), SITE(134663)); Value ps_84900 = get(f3_84894, NM(2268), SITE(134664)); bool bike_84901 = equal(get(C3_84899, NM(9), SITE(134665)), TX(1209));
(void)({ const Value t214796 = f3_84894; set(self, NM(484), t214796, SITE(134666)); t214796; });
(void)({ const Value t214798 = ({ const Value t214797 = get(f3_84894, NM(1211), SITE(134667)); truthy(t214797) ? t214797 : Value(0.0); }); set(self, NM(1211), t214798, SITE(134668)); t214798; });
(void)({ const Value t214799 = global(NM(2), SITE(134669)); ({ const Value t214800[] = {p_84898, G.REST2_3896}; invoke(t214799, NM(400), SITE(134670), t214800, uint32_t(2)); }); });
if (truthy(c2_84897)) {
{
if (!equal(get(self, NM(9), SITE(134671)), TX(2523))) {
{
(void)({ const Value t214801 = TX(2523); set(self, NM(9), t214801, SITE(134672)); t214801; });
(void)({ const Value t214802 = get(c2_84897, NM(72), SITE(134673)); set(self, NM(72), t214802, SITE(134674)); t214802; });
(void)({ const double t214803 = (less(get(f3_84894, NM(1091), SITE(134676)), Value(0.0), 1) ? (less(element(get(c2_84897, NM(72), SITE(134675)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1091), Value(t214803), SITE(134677)); t214803; });
}
}
if ((less(get(f3_84894, NM(1091), SITE(134678)), Value(0.0), 1) && !truthy(get(self, NM(1091), SITE(134679))))) {
(void)({ const double t214804 = (less(element(get(c2_84897, NM(72), SITE(134680)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1091), Value(t214804), SITE(134681)); t214804; });
}
(void)({ const Value t214805 = get(c2_84897, NM(93), SITE(134682)); set(self, NM(93), t214805, SITE(134683)); t214805; });
(void)({ const Value t214806 = get(c2_84897, NM(1127), SITE(134684)); set(self, NM(1127), t214806, SITE(134685)); t214806; });
(void)({ const Value t214807 = c2_84897; set(self, NM(1051), t214807, SITE(134686)); t214807; });
(void)({ const Value t214808 = along3_84895; set(p_84898, NM(339), t214808, SITE(134687)); t214808; });
(void)({ const Value t214810 = ({ const Value t214809 = get(c2_84897, NM(154), SITE(134688)); truthy(t214809) ? t214809 : Value(0.0); }); set(p_84898, NM(1738), t214810, SITE(134689)); t214810; });
(void)({ const Value t214811 = self; ({ const Value t214812[] = {p_84898, get(c2_84897, NM(93), SITE(134690)), get(c2_84897, NM(1127), SITE(134691)), Value((-num(get(ps_84900, NM(614), SITE(134692))))), ({ const Value t214813 = get(ps_84900, NM(3174), SITE(134693)); truthy(t214813) ? t214813 : Value(0.0); }), ({ const Value t214814 = get(c2_84897, NM(2693), SITE(134694)); truthy(t214814) ? t214814 : Value(0.0); })}; invoke(t214811, NM(600), SITE(134695), t214812, uint32_t(6)); }); });
(void)({ const bool t214816 = (truthy(({ const bool t214815 = bike_84901; !t214815 ? Value(t214815) : get(c2_84897, NM(1838), SITE(134700)); })) ? less(get(c2_84897, NM(93), SITE(134696)), Value(1.5), 1) : (less(lengthOf(get(f3_84894, NM(101), SITE(134697)), SITE(134698)), Value(0.0), 1) || less(get(c2_84897, NM(93), SITE(134699)), Value(3.2), 1))); set(self, NM(454), Value(t214816), SITE(134701)); t214816; });
return undefined;
}
}
(void)({ const Value t214817 = null; set(self, NM(1051), t214817, SITE(134702)); t214817; });
Value w_84902 = ({ const Value t214818 = get(ps_84900, NM(1058), SITE(134703)); truthy(t214818) ? t214818 : Value(0.0); });
if (less(w_84902, Value(0.003), 1)) {
(void)({ const Value t214819 = self; ({ const Value t214820[] = {p_84898, w_84902, get(C3_84899, NM(525), SITE(134704))}; invoke(t214819, NM(607), SITE(134705), t214820, uint32_t(3)); }); });
}
if (truthy(({ const Value t214821 = get(f3_84894, NM(1939), SITE(134706)); !truthy(t214821) ? t214821 : Value(less(get(f3_84894, NM(141), SITE(134707)), Value(2.0), 1)); }))) {
{
Value b_84904 = get(f3_84894, NM(1939), SITE(134708)); double a2_84905 = ({ double t214823 = (0.055 * num(({ const Value t214822[] = {Value((num(get(f3_84894, NM(141), SITE(134709))) / 28.0))}; call(G.clamp19_3888, undefined, t214822, uint32_t(1)); }))); (t214823 * std::exp(((-num(get(b_84904, NM(93), SITE(134710)))) * 1.0))); }); double q2_84906 = (({ Value t214824 = get(b_84904, NM(93), SITE(134711)); (num(t214824) * G.TAU61_3891); }) * 1.05);
(void)({ const double t214825 = (a2_84905 * std::sin(q2_84906)); set(p_84898, NM(819), Value(t214825), SITE(134712)); t214825; });
(void)({ const double t214826 = ((((-1.9) * a2_84905) * std::sin((q2_84906 - 0.9))) - (((1.9 * a2_84905) * std::sin(0.9)) * std::exp(((-num(get(b_84904, NM(93), SITE(134713)))) * 3.0)))); set(p_84898, NM(77), Value(t214826), SITE(134714)); t214826; });
(void)({ const double t214828 = ((num(({ const Value t214827 = get(ps_84900, NM(3175), SITE(134715)); truthy(t214827) ? t214827 : Value(0.0); })) * 0.5) + ((a2_84905 * 0.5) * std::sin((q2_84906 + 0.6)))); set(p_84898, NM(516), Value(t214828), SITE(134716)); t214828; });
(void)({ const Value t214829 = p_84898; const Value t214831 = get(t214829, NM(603), SITE(134717)); const double t214832 = (num(t214831) - (num(({ const Value t214833 = get(ps_84900, NM(3175), SITE(134718)); truthy(t214833) ? t214833 : Value(0.0); })) * 0.5)); set(t214829, NM(603), Value(t214832), SITE(134719)); t214832; });
(void)({ const Value t214834 = TX(6238); set(self, NM(9), t214834, SITE(134720)); t214834; });
(void)({ const Value t214835 = get(b_84904, NM(93), SITE(134721)); set(self, NM(93), t214835, SITE(134722)); t214835; });
}
} else {
{
(void)({ const Value t214836 = (truthy(get(f3_84894, NM(1884), SITE(134724))) ? TX(1091) : (truthy(get(f3_84894, NM(204), SITE(134723))) ? TX(13275) : TX(26))); set(self, NM(9), t214836, SITE(134725)); t214836; });
(void)({ const Value t214837 = (truthy(get(f3_84894, NM(1884), SITE(134731))) ? get(get(f3_84894, NM(1884), SITE(134726)), NM(93), SITE(134727)) : (truthy(get(f3_84894, NM(204), SITE(134730))) ? get(get(f3_84894, NM(204), SITE(134728)), NM(93), SITE(134729)) : Value((-1.0)))); set(self, NM(93), t214837, SITE(134732)); t214837; });
}
}
Value M6_84903 = ({ const Value t214839 = self; Value t214838 = get(t214839, NM(1577), SITE(134733)); if (!truthy(t214838)) { t214838 = construct(G.Loose_3070, nullptr, uint32_t(0)); set(t214839, NM(1577), t214838, SITE(134734)); } t214838; });
if (truthy(({ const Value t214843 = ({ const Value t214842 = ({ const Value t214841 = ({ const Value t214840 = get(f3_84894, NM(204), SITE(134735)); !truthy(t214840) ? t214840 : Value(equal(get(get(f3_84894, NM(204), SITE(134736)), NM(988), SITE(134737)), Value(2.0))); }); !truthy(t214841) ? t214841 : Value(!truthy(get(get(f3_84894, NM(204), SITE(134738)), NM(3208), SITE(134739)))); }); !truthy(t214842) ? t214842 : Value(less(get(get(f3_84894, NM(204), SITE(134740)), NM(93), SITE(134741)), Value(3.0), 0)); }); !truthy(t214843) ? t214843 : Value(less(get(f3_84894, NM(141), SITE(134742)), Value(1.5), 1)); }))) {
{ Value i_84907 = ({ const Value t214845 = M6_84903; ({ const Value t214846[] = {Value(0.0), Value((60.0 * num(({ const Value t214847[] = {Value((num(get(f3_84894, NM(141), SITE(134743))) / 20.0))}; call(G.clamp19_3888, undefined, t214847, uint32_t(1)); })))), dt_84896}; invoke(t214845, NM(2598), SITE(134744), t214846, uint32_t(3)); }); });
for (; truthy(({ const double t214848 = num(i_84907); i_84907 = Value((t214848 - 1.0)); t214848; })); ) {
(void)({ const Value t214849 = M6_84903; ({ const Value t214850[] = {Value(({ double t214853 = (num(get(f3_84894, NM(297), SITE(134745))) - 0.2); (t214853 - (num(({ const Value t214851[] = {({ Value t214852 = get(M6_84903, NM(2923), SITE(134746)); add(t214852, i_84907); })}; call(G.rand_3894, undefined, t214851, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t214856 = get(f3_84894, NM(141), SITE(134747)); (num(t214856) * (0.55 + (0.4 * num(({ const Value t214854[] = {({ double t214855 = (num(get(M6_84903, NM(2923), SITE(134748))) * 3.0); add(Value(t214855), i_84907); })}; call(G.rand_3894, undefined, t214854, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t214857[] = {({ double t214858 = (num(get(M6_84903, NM(2923), SITE(134749))) * 7.0); add(Value(t214858), i_84907); })}; call(G.rand_3894, undefined, t214857, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t214859[] = {({ double t214860 = (num(get(M6_84903, NM(2923), SITE(134750))) * 5.0); add(Value(t214860), i_84907); })}; call(G.rand_3894, undefined, t214859, uint32_t(1)); })))))}; invoke(t214849, NM(2932), SITE(134751), t214850, uint32_t(5)); }); });
} }
}
(void)({ const double t214861 = 0.0; set(M6_84903, NM(237), Value(t214861), SITE(134752)); t214861; });
(void)({ const Value t214862 = get(f3_84894, NM(2927), SITE(134753)); set(M6_84903, NM(2927), t214862, SITE(134754)); t214862; });
(void)({ const Value t214863 = M6_84903; ({ const Value t214864[] = {dt_84896}; invoke(t214863, NM(2425), SITE(134755), t214864, uint32_t(1)); }); });
(void)({ const double t214865 = 0.0; set(self, NM(1127), Value(t214865), SITE(134756)); t214865; });
(void)({ const bool t214866 = false; set(self, NM(454), Value(t214866), SITE(134757)); t214866; });
return undefined;
}
// function 131515
Value w14699(const Call& c) { (void)c;     Value c2_85649 = c[0]; 
return Value(equal(get(get(c2_85649, NM(1175), SITE(136713)), NM(3288), SITE(136714)), Value(12.0)));
}
// function 131923
Value w14769(const Call& c) { (void)c;   const Value k_85790 = c.fn->held_()[0];  Value b2_85795 = c[0]; 
return ({ const Value t217355 = get(b2_85795, NM(43), SITE(137225)); ({ const Value t217356[] = {TX(2241), Value(equal(get(get(b2_85795, NM(2224), SITE(137226)), NM(93), SITE(137227)), k_85790))}; invoke(t217355, NM(44), SITE(137228), t217356, uint32_t(2)); }); });
}
// function 132305
Value w14805(const Call& c) { (void)c;     Value v_85899 = c[0]; 
return ({ Value t217768; t217768 = get(({ const Value t217769 = get(v_85899, NM(571), SITE(137657)); if (t217769.none()) goto L217767; get(t217769, NM(99), SITE(137658)); }), NM(877), SITE(137659)); L217767: t217768; });
}
// function 132817
Value w14838(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_85994 = c.fn->held_()[0];  Value k_86012 = c[0]; 
return ({ const Value t218377 = self; ({ const Value t218378[] = {k_86012, pri_85994}; invoke(t218377, NM(1560), SITE(138208), t218378, uint32_t(2)); }); });
}
// mix 133171
Value w14894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86173 = c[0]; Value dt_86174 = c[1]; 
if ((!truthy(({ const Value t218937 = self; invoke(t218937, NM(3380), SITE(138802), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(155), SITE(138803)), NM(3375), SITE(138804)), NM(494), SITE(138805)), TX(13484)))) {
return undefined;
}
(void)({ const Value t218938 = self; invoke(t218938, NM(3208), SITE(138806), nullptr, uint32_t(0)); });
Value here3_86175 = ({ const Value t218939 = self; invoke(t218939, NM(91), SITE(138807), nullptr, uint32_t(0)); }); Value S37_86176 = get(self, NM(3329), SITE(138808)); Value c2_86177 = get(self, NM(3375), SITE(138809)); Value a2_86178 = get(c2_86177, NM(3376), SITE(138810));
double x_86179 = (Jmax(0.0, (std::fabs((num(({ const Value t218940 = get(t_86173, NM(1680), SITE(138811)); truthy(t218940) ? t218940 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near11_86180 = Jmax(0.42, (1.0 / (1.0 + (x_86179 * x_86179)))); double loud_86181 = (truthy(get(t_86173, NM(2178), SITE(138815))) ? ({ Value t218947 = ({ const Value t218941[] = {Value(({ Value t218944 = ({ const Value t218942 = get(t_86173, NM(28), SITE(138812)); truthy(t218942) ? t218942 : Value(0.0); }); (num(t218944) / num(({ const Value t218943 = get(t_86173, NM(1749), SITE(138813)); truthy(t218943) ? t218943 : Value(7000.0); }))); }))}; call(G.lim2_3967, undefined, t218941, uint32_t(1)); }); (num(t218947) * (0.3 + (0.7 * num(({ const Value t218945[] = {({ const Value t218946 = get(t_86173, NM(2362), SITE(138814)); truthy(t218946) ? t218946 : Value(0.0); })}; call(G.lim2_3967, undefined, t218945, uint32_t(1)); }))))); }) : 0.0); bool talk3_86182 = less(({ const Value t218948 = get(t_86173, NM(2193), SITE(138816)); truthy(t218948) ? t218948 : Value(0.0); }), Value(0.0), 1); double open10_86183 = (equal(get(self, NM(692), SITE(138817)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t218950 = add(({ const Value t218949 = get(self, NM(352), SITE(138818)); truthy(t218949) ? t218949 : Value(0.0); }), dt_86174); set(self, NM(352), t218950, SITE(138819)); t218950; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t218951 = 0.0; set(self, NM(352), Value(t218951), SITE(138820)); t218951; });
(void)({ const double t218953 = (num(({ const Value t218952 = get(self, NM(382), SITE(138821)); !t218952.none() ? t218952 : Value(0.0); })) - 0.05); set(self, NM(382), Value(t218953), SITE(138822)); t218953; });
if (less(get(self, NM(382), SITE(138823)), Value(0.0), 2)) {
{
(void)({ const double t218954 = (1.5 + (3.0 * chance())); set(self, NM(382), Value(t218954), SITE(138824)); t218954; });
(void)({ const double t218955 = ((chance() * 2.0) - 1.0); set(self, NM(3412), Value(t218955), SITE(138825)); t218955; });
}
}
(void)({ const Value t218961 = ({ Value t218960 = ({ const Value t218956 = get(self, NM(1261), SITE(138826)); truthy(t218956) ? t218956 : Value(0.0); }); add(t218960, Value((({ Value t218959 = ({ const Value t218957 = get(self, NM(3412), SITE(138827)); truthy(t218957) ? t218957 : Value(0.0); }); (num(t218959) - num(({ const Value t218958 = get(self, NM(1261), SITE(138828)); truthy(t218958) ? t218958 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1261), t218961, SITE(138829)); t218961; });
Value w_86184 = get(self, NM(1261), SITE(138830));
(void)({ const Value t218962 = get(get(self, NM(892), SITE(138831)), NM(590), SITE(138832)); ({ const Value t218963[] = {Value(({ double t218965 = (((((num(get(self, NM(2188), SITE(138833))) * open10_86183) * (0.35 + (0.65 * near11_86180))) * (talk3_86182 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_86181))) * 1.4); (t218965 * num(({ const Value t218964[] = {Value((2.6 * num(w_86184)))}; call(G.db_3968, undefined, t218964, uint32_t(1)); }))); })), a2_86178, Value(0.12)}; invoke(t218962, NM(3378), SITE(138834), t218963, uint32_t(3)); }); });
(void)({ const Value t218966 = get(get(self, NM(248), SITE(138835)), NM(3396), SITE(138836)); ({ const Value t218967[] = {Value(({ double t218968 = ((equal(get(self, NM(692), SITE(138837)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near11_86180))); (t218968 * (1.0 + (0.3 * num(w_86184)))); })), a2_86178, Value(0.15)}; invoke(t218966, NM(3378), SITE(138838), t218967, uint32_t(3)); }); });
Value kind3_86185 = (truthy(here3_86175) ? element(listed({TX(26), TX(994), TX(13485), TX(60)}), S37_86176) : TX(26));
if (truthy(({ const bool t218976 = !equal(({ const Value t218972 = ({ Value t218970; t218970 = ({ const Value t218971 = get(self, NM(540), SITE(138839)); if (t218971.none()) goto L218969; get(t218971, NM(9), SITE(138840)); }); L218969: t218970; }); truthy(t218972) ? t218972 : TX(26); }), kind3_86185); t218976 ? Value(t218976) : ({ Value t218974; t218974 = ({ const Value t218975 = get(self, NM(540), SITE(138841)); if (t218975.none()) goto L218973; get(t218975, NM(1993), SITE(138842)); }); L218973: t218974; }); }))) {
{
if (truthy(get(self, NM(540), SITE(138843)))) {
{
(void)({ const Value t218977 = self; ({ const Value t218978[] = {get(self, NM(540), SITE(138844)), Value(0.0), Value(2.0), Value(true)}; invoke(t218977, NM(952), SITE(138845), t218978, uint32_t(4)); }); });
if (truthy(get(get(self, NM(540), SITE(138846)), NM(1993), SITE(138847)))) {
(void)({ const Value t218979 = add(get(self, NM(93), SITE(138848)), Value(20.0)); set(self, NM(3413), t218979, SITE(138849)); t218979; });
}
(void)({ const Value t218980 = null; set(self, NM(540), t218980, SITE(138850)); t218980; });
}
}
if (truthy(({ const Value t218984 = ({ const Value t218981 = kind3_86185; !truthy(t218981) ? t218981 : Value(!truthy(get(self, NM(2963), SITE(138851)))); }); !truthy(t218984) ? t218984 : Value(({ Value t218983 = get(self, NM(93), SITE(138852)); less(t218983, ({ const Value t218982 = get(self, NM(3413), SITE(138853)); truthy(t218982) ? t218982 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t218985 = true; set(self, NM(2963), Value(t218985), SITE(138854)); t218985; });
(void)({ const Value t218988 = ({ const Value t218986 = self; ({ const Value t218987[] = {kind3_86185}; invoke(t218986, NM(905), SITE(138855), t218987, uint32_t(1)); }); }); ({ const Value t218989[] = {Value(function(w14895, "", 1, {self}, 2))}; invoke(t218988, NM(1224), SITE(138856), t218989, uint32_t(1)); }); });
}
}
}
}
Value want_86186 = ({ const Value t218990 = self; invoke(t218990, NM(253), SITE(138857), nullptr, uint32_t(0)); });
if (truthy(({ Value t218992; t218992 = ({ const Value t218993 = get(self, NM(540), SITE(138858)); if (t218993.none()) goto L218991; get(t218993, NM(590), SITE(138859)); }); L218991: t218992; }))) {
(void)({ const Value t218994 = get(get(get(self, NM(540), SITE(138860)), NM(590), SITE(138861)), NM(590), SITE(138862)); ({ const Value t218995[] = {get(want_86186, NM(540), SITE(138863)), a2_86178, Value((less(get(self, NM(1999), SITE(138865)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3333), SITE(138864))) ? 0.5 : 0.6)))}; invoke(t218994, NM(3378), SITE(138866), t218995, uint32_t(3)); }); });
}
for (Keys t218996(G.LAYER_3969); t218996.next();) { Value k_86188 = t218996.now();
{
Value L2_86189 = ({ const Value t218998 = get(self, NM(465), SITE(138867)); const Value t218999 = k_86188; Value t218997 = element(t218998, t218999); if (!truthy(t218997)) { t218997 = made(SHAPE(2083), {null, Value(0.0), Value((-99.0))}); put(t218998, t218999, t218997); } t218997; }); Value up6_86190 = element(want_86186, k_86188); Value soon2_86191 = ({ const bool t219004 = less(up6_86190, Value(0.003), 1); t219004 ? Value(t219004) : ({ const Value t219003 = here3_86175; !truthy(t219003) ? t219003 : ({ const Value t219000 = G.LAYER_3969; const Value t219001 = element(t219000, k_86188); ({ const Value t219002[] = {self}; call(t219001, t219000, t219002, uint32_t(1)); }); }); }); });
if (truthy(({ Value t219006; t219006 = ({ const Value t219007 = get(L2_86189, NM(169), SITE(138868)); if (t219007.none()) goto L219005; get(t219007, NM(1993), SITE(138869)); }); L219005: t219006; }))) {
{
(void)({ const Value t219008 = null; set(L2_86189, NM(169), t219008, SITE(138870)); t219008; });
(void)({ const Value t219009 = add(get(self, NM(93), SITE(138871)), Value(20.0)); set(L2_86189, NM(1520), t219009, SITE(138872)); t219009; });
}
}
if (truthy(({ const Value t219013 = ({ const Value t219011 = ({ const Value t219010 = soon2_86191; !truthy(t219010) ? t219010 : Value(!truthy(get(L2_86189, NM(169), SITE(138873)))); }); !truthy(t219011) ? t219011 : Value(!truthy(get(L2_86189, NM(891), SITE(138874)))); }); !truthy(t219013) ? t219013 : Value(({ Value t219012 = get(self, NM(93), SITE(138875)); less(t219012, get(L2_86189, NM(1520), SITE(138876)), 1); })); }))) {
{
(void)({ const bool t219014 = true; set(L2_86189, NM(891), Value(t219014), SITE(138877)); t219014; });
(void)({ const Value t219017 = ({ const Value t219015 = self; ({ const Value t219016[] = {k_86188}; invoke(t219015, NM(905), SITE(138878), t219016, uint32_t(1)); }); }); ({ const Value t219018[] = {Value(function(w14896, "", 1, {L2_86189, self}, 2))}; invoke(t219017, NM(1224), SITE(138879), t219018, uint32_t(1)); }); });
}
}
if (truthy(({ Value t219020; t219020 = ({ const Value t219021 = get(L2_86189, NM(169), SITE(138880)); if (t219021.none()) goto L219019; get(t219021, NM(590), SITE(138881)); }); L219019: t219020; }))) {
{
(void)({ const Value t219022 = get(get(get(L2_86189, NM(169), SITE(138882)), NM(590), SITE(138883)), NM(590), SITE(138884)); ({ const Value t219023[] = {up6_86190, a2_86178, Value(0.5)}; invoke(t219022, NM(3378), SITE(138885), t219023, uint32_t(3)); }); });
if (truthy(soon2_86191)) {
(void)({ const Value t219024 = get(self, NM(93), SITE(138886)); set(L2_86189, NM(6), t219024, SITE(138887)); t219024; });
} else {
if ((({ Value t219025 = get(self, NM(93), SITE(138888)); (num(t219025) - num(get(L2_86189, NM(6), SITE(138889)))); }) > 25.0)) {
{
(void)({ const Value t219026 = self; ({ const Value t219027[] = {get(L2_86189, NM(169), SITE(138890)), Value(0.0), Value(0.5), Value(true)}; invoke(t219026, NM(952), SITE(138891), t219027, uint32_t(4)); }); });
(void)({ const Value t219028 = null; set(L2_86189, NM(169), t219028, SITE(138892)); t219028; });
}
}
}
}
}
}
}
return undefined;
}
// function 133340
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value e_86301 = c[0]; 
return Value((({ Value t219724 = ({ const Value t219721[] = {e_86301, TX(13508), TX(1760), TX(7215), TX(162)}; call(G.at9_3975, undefined, t219721, uint32_t(5)); }); (num(t219724) * num(({ const Value t219722 = e_86301; ({ const Value t219723[] = {Value((-3.0)), Value(2.0)}; invoke(t219722, NM(350), SITE(139238), t219723, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133538
Value w15127(const Call& c) { (void)c;     Value e_86442 = c[0]; 
return Value((({ double t220520 = ({ double t220519 = ({ Value t220516 = ({ const Value t220512 = e_86442; ({ const Value t220513[] = {TX(191), TX(137), TX(13490)}; invoke(t220512, NM(6), SITE(139598), t220513, uint32_t(3)); }); }); (num(t220516) * num(({ const Value t220514 = e_86442; ({ const Value t220515[] = {Value((-5.0)), Value(1.0)}; invoke(t220514, NM(350), SITE(139599), t220515, uint32_t(2)); }); }))); }); (t220519 * num(({ const Value t220517 = e_86442; ({ const Value t220518[] = {Value(50.0), Value(200.0)}; invoke(t220517, NM(368), SITE(139600), t220518, uint32_t(2)); }); }))); }); (t220520 * double(less(get(e_86442, NM(155), SITE(139601)), Value(2200.0), 0))); }) * 1.5));
}
// function 133598
Value w15184(const Call& c) { (void)c;     Value e_86499 = c[0]; 
return Value(({ Value t220954 = ({ const Value t220950 = e_86499; ({ const Value t220951[] = {TX(77), TX(1760), TX(7215), TX(1708), TX(1654)}; invoke(t220950, NM(6), SITE(139825), t220951, uint32_t(5)); }); }); (num(t220954) * ({ double t220953 = ({ double t220952 = (num(get(e_86499, NM(3414), SITE(139826))) * 1.6); (t220952 + (num(get(e_86499, NM(3415), SITE(139827))) * 1.3)); }); (t220953 + (0.2 * num(get(e_86499, NM(223), SITE(139828))))); })); }));
}
// function 133601
Value w15187(const Call& c) { (void)c;     Value e_86502 = c[0]; 
return Value((({ Value t220969 = ({ const Value t220965 = e_86502; ({ const Value t220966[] = {TX(77), TX(1760)}; invoke(t220965, NM(6), SITE(139833), t220966, uint32_t(2)); }); }); (num(t220969) * num(({ const Value t220967 = e_86502; ({ const Value t220968[] = {Value(2.0), Value(8.0)}; invoke(t220967, NM(350), SITE(139834), t220968, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133667
Value w15255(const Call& c) { (void)c;     Value e_86570 = c[0]; 
return Value(({ double t221442 = ({ Value t221439 = ({ Value t221436 = get(e_86570, NM(292), SITE(140098)); add(t221436, Value((0.6 * num(get(e_86570, NM(3415), SITE(140099)))))); }); (num(t221439) * num(({ const Value t221437 = e_86570; ({ const Value t221438[] = {TX(1760)}; invoke(t221437, NM(6), SITE(140100), t221438, uint32_t(1)); }); }))); }); (t221442 * num(add(Value(0.4), ({ const Value t221440 = e_86570; ({ const Value t221441[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t221440, NM(368), SITE(140101), t221441, uint32_t(3)); }); })))); }));
}
// cast 133888
Value w15293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86660 = c[0]; 
Value e_86661 = get(self, NM(586), SITE(140465)); Value t_86662 = get(self, NM(93), SITE(140466)); Value far6_86663 = Value(function(w15294, "far6", 1, {self}, 2));
(void)({ const Value t221889 = ({ const Value t221887 = get(self, NM(757), SITE(140467)); ({ const Value t221888[] = {Value(function(w15295, "", 1, {far6_86663, t_86662, self}, 2))}; invoke(t221887, NM(4), SITE(140468), t221888, uint32_t(1)); }); }); set(self, NM(757), t221889, SITE(140469)); t221889; });
double rich_86664 = (less(get(e_86661, NM(69), SITE(140473)), Value(0.25), 1) ? 2.0 : (less(get(e_86661, NM(292), SITE(140472)), Value(0.5), 1) ? 3.0 : ((less(get(e_86661, NM(3414), SITE(140470)), Value(0.5), 1) || less(get(e_86661, NM(3415), SITE(140471)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_86665 = Jround(({ double t221898 = ({ double t221897 = (rich_86664 * (truthy(({ const Value t221895 = ({ const Value t221894 = ({ const Value t221893 = ({ const Value t221892 = ({ const Value t221890 = e_86661; ({ const Value t221891[] = {Value(70.0), Value(200.0)}; invoke(t221890, NM(368), SITE(140474), t221891, uint32_t(2)); }); }); truthy(t221892) ? t221892 : Value(equal(get(e_86661, NM(62), SITE(140475)), TX(57))); }); truthy(t221893) ? t221893 : Value(equal(get(e_86661, NM(62), SITE(140476)), TX(13528))); }); truthy(t221894) ? t221894 : Value(equal(get(e_86661, NM(62), SITE(140477)), TX(634))); }); truthy(t221895) ? t221895 : Value(equal(get(e_86661, NM(62), SITE(140478)), TX(10))); })) ? 1.25 : 0.9)); (t221897 * (truthy(({ const Value t221896 = get(e_86661, NM(2879), SITE(140479)); !truthy(t221896) ? t221896 : Value(less(get(e_86661, NM(70), SITE(140480)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t221898 * (1.0 - (0.65 * num(get(e_86661, NM(514), SITE(140481)))))); }));
(void)({ const double t221899 = want_86665; set(self, NM(2169), Value(t221899), SITE(140482)); t221899; });
if (((less(lengthOf(get(self, NM(757), SITE(140483)), SITE(140484)), Value(want_86665), 3) || less(t_86662, get(self, NM(469), SITE(140485)), 0)) || less(kmh_86660, Value(62.0), 1))) {
return undefined;
}
Value W6_86666 = Value(array());
Value sum5_86667 = Value(0.0);
Value busy3_86668 = ({ const bool t221902 = less(t_86662, get(self, NM(3423), SITE(140486)), 0); t221902 ? Value(t221902) : ({ const Value t221900 = get(self, NM(757), SITE(140487)); ({ const Value t221901[] = {Value(function(w15296, "", 1, {}, 2))}; invoke(t221900, NM(8), SITE(140488), t221901, uint32_t(1)); }); }); });
for (Keys t221903(G.VOX_4001); t221903.next();) { Value v_86673 = t221903.now();
{
Value V3_86674 = element(G.VOX_4001, v_86673);
if (truthy(({ const Value t221905 = get(element(V3_86674, 7.0), NM(3436), SITE(140489)); truthy(t221905) ? t221905 : ({ const Value t221904 = get(element(V3_86674, 7.0), NM(1804), SITE(140490)); !truthy(t221904) ? t221904 : busy3_86668; }); }))) {
continue;
}
Value n3_86675 = lengthOf(({ const Value t221906 = get(self, NM(757), SITE(140491)); ({ const Value t221907[] = {Value(function(w15297, "", 1, {v_86673}, 2))}; invoke(t221906, NM(4), SITE(140492), t221907, uint32_t(1)); }); }), SITE(140493));
if (less(n3_86675, ({ const Value t221908 = get(element(V3_86674, 7.0), NM(929), SITE(140494)); !t221908.none() ? t221908 : Value(2.0); }), 3)) {
continue;
}
Value w_86676 = ({ const Value t221909 = self; ({ const Value t221910[] = {v_86673}; invoke(t221909, NM(1776), SITE(140495), t221910, uint32_t(1)); }); });
if (!truthy(w_86676)) {
continue;
}
double ago_86677 = (num(t_86662) - num(({ const Value t221913 = ({ const Value t221911 = get(self, NM(37), SITE(140496)); ({ const Value t221912[] = {v_86673}; invoke(t221911, NM(147), SITE(140497), t221912, uint32_t(1)); }); }); !t221913.none() ? t221913 : Value((-1000000000.0)); })));
if (truthy(({ const Value t221916 = ({ const Value t221914 = get(element(V3_86674, 7.0), NM(1403), SITE(140498)); !truthy(t221914) ? t221914 : Value(less(Value(ago_86677), get(element(V3_86674, 7.0), NM(1403), SITE(140499)), 0)); }); truthy(t221916) ? t221916 : ({ const Value t221915 = get(element(V3_86674, 7.0), NM(1403), SITE(140500)); !truthy(t221915) ? t221915 : Value(less(t_86662, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_86676 = Value(({ Value t221918 = w_86676; (num(t221918) * (0.06 + (0.94 * num(({ const Value t221917[] = {Value((ago_86677 / 260.0))}; call(G.lim4_3994, undefined, t221917, uint32_t(1)); }))))); })));
(void)(w_86676 = Value(({ Value t221919 = w_86676; (num(t221919) * (truthy(n3_86675) ? (truthy(get(element(V3_86674, 7.0), NM(3440), SITE(140501))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t221920 = W6_86666; ({ const Value t221921[] = {listed({v_86673, w_86676})}; invoke(t221920, NM(5), SITE(140502), t221921, uint32_t(1)); }); });
(void)(sum5_86667 = ({ Value t221922 = sum5_86667; add(t221922, w_86676); }));
}
}
(void)({ const Value t221924 = add(t_86662, Value((less(lengthOf(get(self, NM(757), SITE(140504)), SITE(140505)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t221923 = self; invoke(t221923, NM(1274), SITE(140503), nullptr, uint32_t(0)); }))))))); set(self, NM(469), t221924, SITE(140506)); t221924; });
if (less(sum5_86667, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t221927 = ({ Value t221926 = ({ const Value t221925 = self; invoke(t221925, NM(1274), SITE(140507), nullptr, uint32_t(0)); }); less(t221926, Value((num(sum5_86667) * 1.6)), 1); }); !t221927 ? Value(t221927) : lengthOf(get(self, NM(757), SITE(140508)), SITE(140509)); }))) {
return undefined;
}
double q2_86669 = ({ Value t221929 = ({ const Value t221928 = self; invoke(t221928, NM(1274), SITE(140510), nullptr, uint32_t(0)); }); (num(t221929) * num(sum5_86667)); });
for (Walk t221930(W6_86666); t221930.next();) { const Value t221931 = listOf(t221930.now()); Value v_86679 = element(t221931, 0.0); Value w_86680 = element(t221931, 1.0);
if (((q2_86669 = (q2_86669 - num(w_86680))) <= 0.0)) {
{
(void)({ const Value t221932 = self; ({ const Value t221933[] = {v_86679}; invoke(t221932, NM(42), SITE(140511), t221933, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 133890
Value w15295(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far6_86663 = c.fn->held_()[0]; const Value t_86662 = c.fn->held_()[1];  Value r_86671 = c[0]; 
return Value((!truthy(({ const Value t221939 = ({ const Value t221936[] = {r_86671}; call(far6_86663, undefined, t221936, uint32_t(1)); }); truthy(t221939) ? t221939 : Value(((less(get(r_86671, NM(469), SITE(140515)), t_86662, 1) && less(get(r_86671, NM(86), SITE(140516)), Value(0.0), 2)) && (less(t_86662, get(r_86671, NM(837), SITE(140517)), 1) || less(({ const Value t221937 = self; ({ const Value t221938[] = {get(r_86671, NM(141), SITE(140518))}; invoke(t221937, NM(1776), SITE(140519), t221938, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t221940 = get(self, NM(37), SITE(140520)); ({ const Value t221941[] = {get(r_86671, NM(141), SITE(140521)), t_86662}; invoke(t221940, NM(150), SITE(140522), t221941, uint32_t(2)); }); }); (false); })));
}
// ring5 134080
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C3_86774 = c.fn->held_()[0];  Value k_86792 = c[0]; Value wait_86793 = c[1]; Value rate_86794 = c[2]; Value L2_86795 = c[3]; 
return ({ const Value t222342 = get(self, NM(1837), SITE(140898)); ({ const Value t222343[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140899)), wait_86793), Value(function(w15328, "do", 0, {k_86792, C3_86774, L2_86795, rate_86794, self}, 2))})}; invoke(t222342, NM(5), SITE(140900), t222343, uint32_t(1)); }); });
}
// function 134403
Value w15356(const Call& c) { (void)c;     Value v_86918 = c[0]; 
return ({ const Value t222797 = get(get(v_86918, NM(571), SITE(141351)), NM(6), SITE(141352)); !truthy(t222797) ? t222797 : Value(!truthy(({ Value t222794; t222794 = ({ const Value t222795 = get(get(v_86918, NM(571), SITE(141353)), NM(141), SITE(141354)); if (t222795.none()) goto L222793; ({ const Value t222796[] = {TX(1379)}; invoke(t222795, NM(1028), SITE(141355), t222796, uint32_t(1)); }); }); L222793: t222794; }))); });
}
// sing 134789
static Sleeper g15403(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_87093 = c[0]; 
if (!truthy(({ const Value t223467 = self; invoke(t223467, NM(757), SITE(141955), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223468 = self; invoke(t223468, NM(3208), SITE(141956), nullptr, uint32_t(0)); });
Value c2_87094 = get(self, NM(3375), SITE(141957)); Value t0_87095 = get(self, NM(93), SITE(141958)); Value buf2_87096 = (co_await Wait{({ const Value t223469 = self; ({ const Value t223470[] = {add(TX(13603), get(m3_87093, NM(107), SITE(141959)))}; invoke(t223469, NM(3398), SITE(141960), t223470, uint32_t(1)); }); })});
if (truthy(({ const Value t223471 = get(m3_87093, NM(1993), SITE(141961)); truthy(t223471) ? t223471 : Value(!equal(get(self, NM(907), SITE(141962)), m3_87093)); }))) {
co_return undefined;
}
if ((!truthy(buf2_87096) || !equal(c2_87094, get(self, NM(3375), SITE(141963))))) {
{
(void)({ const Value t223472 = null; set(self, NM(907), t223472, SITE(141964)); t223472; });
(void)({ const Value t223473 = add(get(self, NM(93), SITE(141965)), Value(15.0)); set(self, NM(3474), t223473, SITE(141966)); t223473; });
co_return undefined;
}
}
Value s2_87097 = ({ const Value t223474 = c2_87094; invoke(t223474, NM(3399), SITE(141967), nullptr, uint32_t(0)); }); Value g_87098 = ({ const Value t223475 = c2_87094; invoke(t223475, NM(3394), SITE(141968), nullptr, uint32_t(0)); }); Value a2_87099 = add(get(c2_87094, NM(3376), SITE(141969)), Value(0.02));
(void)({ const double t223478 = ({ double t223477 = (num(({ Value t223476 = get(m3_87093, NM(6), SITE(141970)); add(t223476, get(self, NM(93), SITE(141971))); })) - num(t0_87095)); Jmin(t223477, (num(get(buf2_87096, NM(3403), SITE(141972))) - 5.0)); }); set(m3_87093, NM(6), Value(t223478), SITE(141973)); t223478; });
(void)({ const double t223481 = ({ Value t223480 = ({ Value t223479 = get(self, NM(93), SITE(141974)); add(t223479, get(buf2_87096, NM(3403), SITE(141975))); }); (num(t223480) - num(get(m3_87093, NM(6), SITE(141976)))); }); set(m3_87093, NM(479), Value(t223481), SITE(141977)); t223481; });
(void)({ const Value t223482 = buf2_87096; set(s2_87097, NM(1626), t223482, SITE(141978)); t223482; });
(void)({ const Value t223483 = get(g_87098, NM(590), SITE(141979)); ({ const Value t223484[] = {Value(0.0), a2_87099}; invoke(t223483, NM(3401), SITE(141980), t223484, uint32_t(2)); }); });
(void)({ const Value t223485 = get(g_87098, NM(590), SITE(141981)); ({ const Value t223486[] = {Value(1.0), add(a2_87099, Value(0.25))}; invoke(t223485, NM(3402), SITE(141982), t223486, uint32_t(2)); }); });
(void)({ const Value t223487 = get(get(self, NM(1025), SITE(141983)), NM(590), SITE(141984)); ({ const Value t223488[] = {({ const Value t223489[] = {({ const Value t223491 = get(({ Value t223490 = get(self, NM(3459), SITE(141985)); element(t223490, get(m3_87093, NM(107), SITE(141986))); }), NM(871), SITE(141987)); truthy(t223491) ? t223491 : Value(0.0); })}; call(G.db2_4008, undefined, t223489, uint32_t(1)); }), a2_87099}; invoke(t223487, NM(3401), SITE(141988), t223488, uint32_t(2)); }); });
(void)({ const Value t223492 = s2_87097; ({ const Value t223493[] = {g_87098}; invoke(t223492, NM(3386), SITE(141989), t223493, uint32_t(1)); }); });
(void)({ const Value t223494 = g_87098; ({ const Value t223495[] = {get(self, NM(753), SITE(141990))}; invoke(t223494, NM(3386), SITE(141991), t223495, uint32_t(1)); }); });
(void)({ const Value t223496 = Value(function(w15404, "", 0, {g_87098, s2_87097}, 2)); set(s2_87097, NM(3406), t223496, SITE(141992)); t223496; });
(void)({ const Value t223497 = s2_87097; ({ const Value t223498[] = {a2_87099, get(m3_87093, NM(6), SITE(141993))}; invoke(t223497, NM(900), SITE(141994), t223498, uint32_t(2)); }); });
(void)({ const Value t223499 = get(self, NM(93), SITE(141995)); set(m3_87093, NM(3476), t223499, SITE(141996)); t223499; });
(void)({ const Value t223500 = s2_87097; set(m3_87093, NM(814), t223500, SITE(141997)); t223500; });
(void)({ const Value t223501 = g_87098; set(m3_87093, NM(590), t223501, SITE(141998)); t223501; });
co_return undefined;
}
Value w15403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135300
Value w15448(const Call& c) { (void)c;   const Value t_87295 = c.fn->held_()[0];  Value s2_87296 = c[0]; 
return ({ const Value t224226 = s2_87296; ({ const Value t224227[] = {t_87295}; invoke(t224226, NM(912), SITE(142737), t224227, uint32_t(1)); }); });
}
// function 135807
Value w15520(const Call& c) { (void)c;     Value w_87571 = c[0]; 
return get(w_87571, NM(2499), SITE(143405));
}
// function 135821
Value w15526(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_87579 = c[0]; 
return (equal(Value(kindOf(w_87579)), TX(1581)) ? w_87579 : (truthy(get(w_87579, NM(2499), SITE(143414))) ? ({ const Value t224990 = self; ({ const Value t224991[] = {who4_87565->v, w_87579}; invoke(t224990, NM(1204), SITE(143412), t224991, uint32_t(2)); }); }) : ({ const Value t224992 = self; ({ const Value t224993[] = {who4_87565->v, w_87579}; invoke(t224992, NM(887), SITE(143413), t224993, uint32_t(2)); }); })));
}
// clamp22 135897
Value w15551(const Call& c) { (void)c;     Value x_87642 = c[0]; Value t225123 = c[1]; if (t225123.undef()) t225123 = Value(0.0); Value a2_87643 = t225123; Value t225124 = c[2]; if (t225124.undef()) t225124 = Value(1.0); Value b_87644 = t225124; 
return (less(x_87642, a2_87643, 0) ? a2_87643 : (less(x_87642, b_87644, 1) ? b_87644 : x_87642));
}
// coatOf 139825
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89043 = c[0]; 
return ({ const Value t229300 = get(c2_89043, NM(990), SITE(147673)); !t229300.none() ? t229300 : ({ const Value t229299[] = {Value(7.0), get(c2_89043, NM(78), SITE(147674)), get(c2_89043, NM(1), SITE(147675))}; call(G.coatFor_4211, undefined, t229299, uint32_t(3)); }); });
}
// function 140329
Value w15958(const Call& c) { (void)c;     Value c3_89186 = c[0]; 
return Value(f4384(c3_89186, undefined, undefined));
}
// text 140377
Value w15969(const Call& c) { (void)c;      
return TX(13829);
}
// title 140393
Value w16014(const Call& c) { (void)c;      
return TX(13860);
}
// ok 140396
Value w16026(const Call& c) { (void)c;     Value s2_89229 = c[0]; 
return Value(less(get(s2_89229, NM(852), SITE(147964)), Value(900.0), 1));
}
// function 140397
Value w16030(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89230 = c.fn->held_()[0];  Value c2_89231 = c[0]; 
return ({ const bool t229672 = ({ Value t229670 = get(c2_89231, NM(1), SITE(147970)); equal(t229670, ({ Value t229667; t229667 = ({ const Value t229669 = ({ const Value t229668 = get(s2_89230, NM(735), SITE(147971)); if (t229668.none()) goto L229666; get(t229668, NM(192), SITE(147972)); }); if (t229669.none()) goto L229666; get(t229669, NM(898), SITE(147973)); }); L229666: t229667; })); }); !t229672 ? Value(t229672) : ({ const Value t229671[] = {s2_89230, c2_89231}; call(G.fit_4281, undefined, t229671, uint32_t(2)); }); });
}
// tyres 140772
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89359 = c[0]; Value id_89360 = c[1]; Value kind3_89361 = c[2]; 
(void)({ const Value t230125[] = {s2_89359}; call(G.free2_4290, undefined, t230125, uint32_t(1)); });
Value c2_89362 = ({ const Value t230126[] = {s2_89359, id_89360}; call(G.own7_4226, undefined, t230126, uint32_t(2)); }); Value t_89363 = element(G.TYRES2_4157, kind3_89361); Value p_89364 = ({ const Value t230127[] = {get(c2_89362, NM(78), SITE(148305)), kind3_89361, get(get(c2_89362, NM(506), SITE(148306)), NM(263), SITE(148307))}; call(G.tyrePrice_4295, undefined, t230127, uint32_t(3)); });
(void)({ const Value t230128[] = {({ const Value t230132 = c2_89362; !truthy(t230132) ? t230132 : ({ const Value t230130 = ({ const Value t230129[] = {get(c2_89362, NM(78), SITE(148308))}; call(G.kindsFor_4158, undefined, t230129, uint32_t(1)); }); ({ const Value t230131[] = {kind3_89361}; invoke(t230130, NM(241), SITE(148309), t230131, uint32_t(1)); }); }); }), TX(13935)}; call(G.need2_4289, undefined, t230128, uint32_t(2)); });
(void)({ const Value t230133[] = {s2_89359, p_89364}; call(G.cash_4292, undefined, t230133, uint32_t(2)); });
(void)f4379(s2_89359, Value((-num(p_89364))), TX(2863));
if (less(get(get(c2_89362, NM(1824), SITE(148310)), NM(37), SITE(148311)), Value(12.0), 1)) {
(void)({ const Value t230137 = ({ const Value t230135 = ({ Arr* t230134 = array(2); spread(t230134, get(c2_89362, NM(836), SITE(148312))); t230134->push(get(c2_89362, NM(1824), SITE(148313))); Value{t230134}; }); ({ const Value t230136[] = {Value((-2.0))}; invoke(t230135, NM(187), SITE(148314), t230136, uint32_t(1)); }); }); set(c2_89362, NM(836), t230137, SITE(148315)); t230137; });
}
(void)({ const Value t230138 = made(SHAPE(669), {kind3_89361, Value(100.0)}); set(c2_89362, NM(1824), t230138, SITE(148316)); t230138; });
return undefined;
}
// function 140970
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89437 = c[0]; 
return Value((less(get(get(c3_89437, NM(1824), SITE(148667)), NM(37), SITE(148668)), Value(40.0), 1) && equal(get(({ Value t230649 = G.CARS3_4143; element(t230649, get(c3_89437, NM(78), SITE(148669))); }), NM(9), SITE(148670)), TX(2311))));
}
// function 142327
Value w16197(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value o_89644 = c[0]; Value k_89645 = c[1]; 
return ({ const Value t231133[] = {({ const Value t231134[] = {get(o_89644, NM(1752), SITE(149194))}; call(G.cap2_4196, undefined, t231134, uint32_t(1)); }), listed({TX(14133), k_89645}), made(SHAPE(2254), {get(o_89644, NM(603), SITE(149195)), glue({get(o_89644, NM(60), SITE(149196)), TX(13977), get(o_89644, NM(837), SITE(149197)), TX(14134), ({ const Value t231135[] = {Value(({ Value t231136 = get(o_89644, NM(828), SITE(149198)); (num(t231136) - num(get(o_89644, NM(603), SITE(149199)))); }))}; call(G.money_4132, undefined, t231135, uint32_t(1)); }), TX(14135)}), (less(lengthOf(get(s2_89630, NM(1817), SITE(149200)), SITE(149201)), Value(2.0), 3) ? TX(13973) : TX(26))})}; call(G.ch_4341, undefined, t231133, uint32_t(3)); });
}
// function 142329
Value w16198(const Call& c) { (void)c;   const Value day17_89646 = c.fn->held_()[0];  Value x_89650 = c[0]; 
return Value(equal(get(get(x_89650, NM(524), SITE(149202)), NM(223), SITE(149203)), day17_89646));
}
// function 142804
Value w16376(const Call& c) { (void)c;   const Value S37_90035 = c.fn->held_()[0]; const Value broke_90033 = c.fn->held_()[1];   
return ({ const Value t232663 = ({ Value t232661; t232661 = ({ const Value t232662 = get(S37_90035, NM(2158), SITE(150947)); if (t232662.none()) goto L232660; get(t232662, NM(1855), SITE(150948)); }); L232660: t232661; }); !truthy(t232663) ? t232663 : call(broke_90033, undefined, nullptr, uint32_t(0)); });
}
// function 143355
Value w16404(const Call& c) { (void)c;   const Value on13_90061 = c.fn->held_()[0]; const Value n3_90064 = c.fn->held_()[1];  Value p_90065 = c[0]; 
Value u_90066 = element(on13_90061, n3_90064);
for (Walk t232709(listed({Value((-0.5)), Value(0.5)})); t232709.next();) { Value a2_90067 = t232709.now();
(void)({ const Value t232710 = p_90065; ({ const Value t232711[] = {listed({listed({a2_90067, Value(0.09)}), listed({a2_90067, Value(0.5)})}), TX(2404), Value(0.012)}; invoke(t232710, NM(156), SITE(150996), t232711, uint32_t(3)); }); });
}
(void)({ const Value t232712 = p_90065; ({ const Value t232713[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(14546), Value(1.0)}; invoke(t232712, NM(97), SITE(150997), t232713, uint32_t(6)); }); });
(void)({ const Value t232714 = p_90065; ({ const Value t232715[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_90066, Value(0.5), 1) ? TX(14547) : TX(14548))}; invoke(t232714, NM(97), SITE(150998), t232715, uint32_t(5)); }); });
if (less(u_90066, Value(0.06), 1)) {
{
(void)({ const Value t232716 = p_90065; ({ const Value t232717[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_90066))), Value(0.55)}; invoke(t232716, NM(280), SITE(150999), t232717, uint32_t(6)); }); });
(void)({ const Value t232718 = p_90065; ({ const Value t232719[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_90066))), Value(1.5)}; invoke(t232718, NM(280), SITE(151000), t232719, uint32_t(6)); }); });
}
}
return undefined;
}
// function 143658
Value w16458(const Call& c) { (void)c;     Value n3_90235 = c[0]; 
return Value((num(n3_90235) * 100.0));
}
// idle 144055
Value w16529(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6047;
}
// at 145176
Value w16681(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90754 = c.fn->held_()[0]; const Value t0_90755 = c.fn->held_()[1]; const double x_90753 = num(c.fn->held_()[2]);  Value t_90756 = c[0]; 
return made(SHAPE(2341), {({ const Value t234419 = w_90754; ({ const Value t234420[] = {t_90756}; invoke(t234419, NM(6), SITE(152404), t234420, uint32_t(1)); }); }), made(SHAPE(2347), {Value((less(t_90756, add(t0_90755, Value(1.6)), 0) && less(t_90756, Value(0.1), 1)))}), (truthy(({ const Value t234421[] = {t_90756, t0_90755, add(t0_90755, Value(2.0))}; call(G.on4_4428, undefined, t234421, uint32_t(3)); })) ? listed({Value(function(w16682, "", 1, {Value(x_90753)}, 2))}) : Value(array()))});
}
// PLACES 145293
Value w16741(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_4502;
}
// rng5 145826
Value w16794(const Call& c) { (void)c;     Box* s2_90931 = box(c[0]); 
return Value(function(w16795, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90931), 0)}, 2));
}
// function 146469
Value w16857(const Call& c) { (void)c;   const double u_91081 = num(c.fn->held_()[0]);  Value p2_91085 = c[0]; 
(void)({ const Value t235392 = p2_91085; ({ const Value t235393[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(3984)}; invoke(t235392, NM(571), SITE(153119), t235393, uint32_t(2)); }); });
(void)({ const Value t235394 = p2_91085; ({ const Value t235395[] = {TX(14860), Value(0.0), Value(0.03), Value(0.03), TX(3778)}; invoke(t235394, NM(93), SITE(153120), t235395, uint32_t(5)); }); });
if ((u_91081 < 0.15)) {
(void)({ const Value t235396 = p2_91085; ({ const Value t235397[] = {Value(0.0), Value(0.1), Value((0.02 + (u_91081 * 0.2))), Value(0.0), Value(M_PI), TX(14861), Value(0.005)}; invoke(t235396, NM(146), SITE(153121), t235397, uint32_t(7)); }); });
}
return undefined;
}
// function 146482
Value w16860(const Call& c) { (void)c;     Value c2_91091 = c[0]; 
return ({ const Value t235410 = c2_91091; ({ const Value t235411[] = {TX(1062), Value(function(w16861, "", 1, {c2_91091}, 2))}; invoke(t235410, NM(2073), SITE(153128), t235411, uint32_t(2)); }); });
}
// function 146797
Value w16935(const Call& c) { (void)c;   Box* s2_91260 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_91260->v = Value(Jmod((num(s2_91260->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// baked 147628
Value w17054(const Call& c) { (void)c;     Value p_91599 = c[0]; Value x_91600 = c[1]; Value y_91601 = c[2]; Value t_91602 = c[3]; 
return ({ const Value t236796 = p_91599; ({ const Value t236797[] = {x_91600, y_91601, Value(function(w17055, "", 1, {t_91602}, 2))}; invoke(t236796, NM(404), SITE(154003), t236797, uint32_t(3)); }); });
}
// function 148491
Value w17080(const Call& c) { Globals& G = *now_; (void)c;     Value t_91695 = c[0]; 
return Value((num(t_91695) - G.HALF7_4637));
}
// function 149177
Value w17208(const Call& c) { Globals& G = *now_; (void)c;     Value k_92034 = c[0]; 
return Value(equal(element(element(G.STORIES3_4653, k_92034), 0.0), TX(2705)));
}
// function 149610
Value w17262(const Call& c) { (void)c;   const Value I2_92142 = c.fn->held_()[0];  Value q2_92144 = c[0]; 
return element(I2_92142, q2_92144);
}
// function 149626
Value w17265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(30), SITE(155044)), NM(919), SITE(155045)))) {
(void)({ const Value t238064 = self; invoke(t238064, NM(3701), SITE(155046), nullptr, uint32_t(0)); });
}
return undefined;
}
// open 149641
Value w17269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92149 = c[0]; Value t238071 = c[1]; if (t238071.undef()) t238071 = null; Value only2_92150 = t238071; 
(void)({ const Value t238072 = room7_92149; set(self, NM(392), t238072, SITE(155058)); t238072; });
Value c2_92151 = get(self, NM(3375), SITE(155059));
if ((!truthy(c2_92151) || !truthy(get(self, NM(590), SITE(155060))))) {
return get(self, NM(3702), SITE(155061));
}
if (!equal(get(self, NM(1854), SITE(155062)), c2_92151)) {
{
(void)({ const Value t238073 = c2_92151; set(self, NM(1854), t238073, SITE(155063)); t238073; });
(void)({ const Value t238074 = get(self, NM(3700), SITE(155064)); invoke(t238074, NM(149), SITE(155065), nullptr, uint32_t(0)); });
(void)({ const Value t238075 = get(self, NM(1690), SITE(155066)); invoke(t238075, NM(149), SITE(155067), nullptr, uint32_t(0)); });
(void)({ const Value t238076 = construct(global(NM(428), SITE(155068)), nullptr, uint32_t(0)); set(self, NM(1970), t238076, SITE(155069)); t238076; });
}
}
Value id_92152 = (truthy(only2_92150) ? ({ const Value t238079 = ({ const Value t238078 = ({ Arr* t238077 = array(1); spread(t238077, only2_92150); Value{t238077}; }); invoke(t238078, NM(21), SITE(155070), nullptr, uint32_t(0)); }); invoke(t238079, NM(42), SITE(155071), nullptr, uint32_t(0)); }) : room7_92149);
if (truthy(({ const Value t238084 = ({ const Value t238080 = get(self, NM(1690), SITE(155072)); ({ const Value t238081[] = {id_92152}; invoke(t238080, NM(10), SITE(155073), t238081, uint32_t(1)); }); }); truthy(t238084) ? t238084 : Value(({ Value t238083 = get(self, NM(1520), SITE(155074)); less(t238083, ({ const Value t238082 = global(NM(486), SITE(155075)); invoke(t238082, NM(907), SITE(155076), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3702), SITE(155077));
}
(void)({ const Value t238085 = get(self, NM(1690), SITE(155078)); ({ const Value t238086[] = {id_92152}; invoke(t238085, NM(432), SITE(155079), t238086, uint32_t(1)); }); });
return ({ const Value t238091 = ({ const Value t238089 = ({ const Value t238087 = self; ({ const Value t238088[] = {c2_92151, room7_92149, only2_92150}; invoke(t238087, NM(539), SITE(155080), t238088, uint32_t(3)); }); }); ({ const Value t238090[] = {Value(function(w17270, "", 1, {id_92152, self}, 2))}; invoke(t238089, NM(2311), SITE(155081), t238090, uint32_t(1)); }); }); set(self, NM(3702), t238091, SITE(155082)); t238091; });
}
// function 149899
Value w17301(const Call& c) { (void)c;      
return Value(0.22);
}
// function 150135
Value w17334(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92341 = c.fn->held_()[0];   
return ({ Value t238889 = get(s2_92341, NM(93), SITE(155847)); add(t238889, get(self, NM(3713), SITE(155848))); });
}
// function 150659
Value w17445(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value room7_92661 = c.fn->held_()[0]; const Value next3_92659 = c.fn->held_()[1]; const Value id_92660 = c.fn->held_()[2]; const Value act5_92662 = c.fn->held_()[3]; const Value o_92663 = c.fn->held_()[4];   
(void)({ const Value t239938 = self; ({ const Value t239939[] = {room7_92661}; invoke(t239938, NM(899), SITE(156907), t239939, uint32_t(1)); }); });
(void)({ Value t239942 = get(self, NM(331), SITE(156914)); ({ const Value t239941 = (truthy(({ const Value t239940 = get(get(self, NM(331), SITE(156910)), NM(167), SITE(156911)); !truthy(t239940) ? t239940 : Value(equal(get(get(self, NM(331), SITE(156912)), NM(392), SITE(156913)), room7_92661)); })) ? get(get(self, NM(331), SITE(156908)), NM(167), SITE(156909)) : null); set(t239942, NM(167), t239941, SITE(156915)); t239941; }); });
if (!truthy(({ const Value t239943 = self; ({ const Value t239944[] = {next3_92659, id_92660, Value(true)}; invoke(t239943, NM(421), SITE(156916), t239944, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t239945 = get(self, NM(331), SITE(156917)); invoke(t239945, NM(271), SITE(156918), nullptr, uint32_t(0)); });
(void)({ const Value t239946 = get(self, NM(331), SITE(156919)); ({ const Value t239947[] = {act5_92662, ({ Obj* t239948 = object(2); copyInto(t239948, o_92663); t239948->put(NM(825), Value(function(w17446, "done", 0, {self}, 2))); Value{t239948}; })}; invoke(t239946, NM(1868), SITE(156920), t239947, uint32_t(2)); }); });
(void)({ const Value t239949 = self; invoke(t239949, NM(1844), SITE(156921), nullptr, uint32_t(0)); });
return undefined;
}
// function 150835
Value w17469(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92736 = c.fn->held_()[0]; const Value h4_92737 = c.fn->held_()[1]; const Value s2_92738 = c.fn->held_()[2];  Value p2_92739 = c[0]; 
(void)({ const Value t240131 = p2_92739; ({ const Value t240132[] = {Value((num(w_92736) / 2.0)), Value((num(w_92736) * 0.55)), Value(0.4)}; invoke(t240131, NM(281), SITE(157098), t240132, uint32_t(3)); }); });
(void)({ const Value t240133 = p2_92739; ({ const Value t240134[] = {Value(0.0), Value(0.0), w_92736, h4_92737, TX(15141), G.INK15_4707, Value(0.01)}; invoke(t240133, NM(97), SITE(157099), t240134, uint32_t(7)); }); });
(void)({ const Value t240135 = p2_92739; ({ const Value t240136[] = {Value(((num(w_92736) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_92737, TX(15142), Value(0.0)}; invoke(t240135, NM(97), SITE(157100), t240136, uint32_t(6)); }); });
(void)({ const Value t240137 = p2_92739; ({ const Value t240138[] = {Value(0.0), Value((num(h4_92737) - 0.05)), w_92736, Value(0.05), TX(15143), Value(0.0)}; invoke(t240137, NM(97), SITE(157101), t240138, uint32_t(6)); }); });
(void)({ const Value t240139 = p2_92739; ({ const Value t240140[] = {s2_92738, Value((num(w_92736) / 2.0)), Value((num(h4_92737) * 0.32)), Value(0.075), TX(15144), TX(34), Value(600.0)}; invoke(t240139, NM(93), SITE(157102), t240140, uint32_t(7)); }); });
return undefined;
}
// flash3 151103
Value w17519(const Call& c) { Globals& G = *now_; (void)c;     Value x_92854 = c[0]; Value V3_92855 = c[1]; Value t_92856 = c[2]; Value at11_92857 = c[3]; 
for (Walk t240312(at11_92857); t240312.next();) { Value a2_92858 = t240312.now();
if (truthy(({ const Value t240313[] = {t_92856, a2_92858, add(a2_92858, Value(0.16))}; call(G.on11_4735, undefined, t240313, uint32_t(3)); }))) {
{
(void)({ const Value t240314 = glue({TX(1506), Value((0.75 * (1.0 - ((num(t_92856) - num(a2_92858)) / 0.16)))), TX(74)}); set(x_92854, NM(49), t240314, SITE(157234)); t240314; });
(void)({ const Value t240315 = x_92854; ({ const Value t240316[] = {Value(0.0), Value(0.0), get(V3_92855, NM(32), SITE(157235)), get(V3_92855, NM(155), SITE(157236))}; invoke(t240315, NM(235), SITE(157237), t240316, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lamps 151586
Value w17594(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93062 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM23_4767, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM23_4767, Value(0.55)})});
}
// posts 151933
Value w17633(const Call& c) { (void)c;     Value l_93288 = c[0]; 
return ({ const Value t241367 = l_93288; ({ const Value t241368[] = {Value(function(w17634, "", 1, {}, 2))}; invoke(t241367, NM(41), SITE(157859), t241368, uint32_t(1)); }); });
}
// function 153386
Value w17819(const Call& c) { (void)c;   const Value d_94052 = c.fn->held_()[0];  const Value t243459 = listOf(c[0]); Value k_94054 = element(t243459, 0.0); Value v_94055 = element(t243459, 1.0); 
return glue({({ const Value t243460 = d_94052; ({ const Value t243461[] = {k_94054}; invoke(t243460, NM(1625), SITE(159568), t243461, uint32_t(1)); }); }), TX(183), (less(v_94055, Value(0.0), 1) ? TX(0) : TX(1)), TX(183), ({ const Value t243462 = d_94052; ({ const Value t243463[] = {Value(std::fabs(num(v_94055)))}; invoke(t243462, NM(852), SITE(159569), t243463, uint32_t(1)); }); })});
}
// function 154369
Value w17950(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94626 = c.fn->held_()[0]; const Value h4_94627 = c.fn->held_()[1]; const Value c2_94628 = c.fn->held_()[2];  Value p2_94630 = c[0]; 
(void)({ const Value t244885 = p2_94630; ({ const Value t244886[] = {Value(0.0), Value(0.0), w_94626, h4_94627, c2_94628, G.INK21_4886, Value(0.004)}; invoke(t244885, NM(97), SITE(160368), t244886, uint32_t(7)); }); });
(void)({ const Value t244887[] = {(truthy(get(p2_94630, NM(404), SITE(160369))) ? p2_94630 : p2_94630), Value(0.03), Value((num(h4_94627) - 0.06)), Value((num(w_94626) - 0.07)), Value(4.0)}; call(G.lines_4918, undefined, t244887, uint32_t(5)); });
(void)({ const Value t244888 = p2_94630; ({ const Value t244889[] = {Value((num(w_94626) / 2.0)), Value((num(h4_94627) - 0.015)), Value(0.012), TX(15207), Value(0.0)}; invoke(t244888, NM(80), SITE(160370), t244889, uint32_t(5)); }); });
return undefined;
}
// function 154419
Value w17962(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94648 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94649 = c[0]; 
return ({ const Value t244947[] = {p3_94649, Value((0.16 + (0.022 * num(i_94648->v))))}; call(G.spanner_3742, undefined, t244947, uint32_t(2)); });
}
// function 154546
Value w17989(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94706 = c.fn->held_()[0];  Value p2_94715 = c[0]; 
(void)({ const Value t245053 = p2_94715; ({ const Value t245054[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(15731), Value(0.0)}; invoke(t245053, NM(97), SITE(160432), t245054, uint32_t(6)); }); });
(void)({ const Value t245055 = p2_94715; ({ const Value t245056[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(15732), G.INK21_4886, Value(0.002), Value(0.003)}; invoke(t245055, NM(97), SITE(160433), t245056, uint32_t(8)); }); });
{ double i_94716 = 1.0;
for (; (i_94716 < 6.0); (i_94716 = (i_94716 + 1.0))) {
(void)({ const Value t245058 = p2_94715; ({ const Value t245059[] = {Value(0.0), Value((0.045 * i_94716)), Value(0.36), Value(0.0012), TX(15733), Value(0.0)}; invoke(t245058, NM(97), SITE(160434), t245059, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t245061; t245061 = ({ const Value t245062 = get(q2_94706, NM(1453), SITE(160435)); if (t245062.none()) goto L245060; get(t245062, NM(78), SITE(160436)); }); L245060: t245061; }), null)) {
{
Value L2_94717 = ({ const Value t245063[] = {get(q2_94706, NM(1453), SITE(160437))}; call(G.long2_4898, undefined, t245063, uint32_t(1)); });
(void)({ const Value t245064 = p2_94715; ({ const Value t245065[] = {get(get(q2_94706, NM(1453), SITE(160438)), NM(78), SITE(160439)), Value((0.18 - ((num(({ const Value t245066[] = {get(q2_94706, NM(1453), SITE(160440))}; call(G.mid5_4899, undefined, t245066, uint32_t(1)); })) * 0.27) / num(L2_94717)))), Value(0.1), Value((0.27 / num(L2_94717))), made(SHAPE(2512), {TX(1427), TX(4108), Value(1.0), Value(0.0)})}; invoke(t245064, NM(898), SITE(160441), t245065, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t245067 = p2_94715; ({ const Value t245068[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4108), Value(0.004)}; invoke(t245067, NM(571), SITE(160442), t245068, uint32_t(4)); }); });
(void)({ const Value t245069 = p2_94715; ({ const Value t245070[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4108), Value(0.004)}; invoke(t245069, NM(571), SITE(160443), t245070, uint32_t(4)); }); });
(void)({ const Value t245071 = p2_94715; ({ const Value t245072[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4108), Value(0.004)}; invoke(t245071, NM(156), SITE(160444), t245072, uint32_t(3)); }); });
(void)({ const Value t245073 = p2_94715; ({ const Value t245074[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4108), Value(0.003)}; invoke(t245073, NM(156), SITE(160445), t245074, uint32_t(3)); }); });
}
}
(void)({ const Value t245075 = p2_94715; ({ const Value t245076[] = {({ const Value t245080 = ({ Value t245078; t245078 = ({ const Value t245079 = get(q2_94706, NM(1453), SITE(160446)); if (t245079.none()) goto L245077; get(t245079, NM(828), SITE(160447)); }); L245077: t245078; }); truthy(t245080) ? t245080 : TX(26); }), Value(0.18), Value(0.036), Value(0.05), TX(15207), TX(34), Value(600.0)}; invoke(t245075, NM(93), SITE(160448), t245076, uint32_t(7)); }); });
(void)({ const Value t245081 = p2_94715; ({ const Value t245082[] = {({ const Value t245086 = ({ Value t245084; t245084 = ({ const Value t245085 = get(q2_94706, NM(1453), SITE(160449)); if (t245085.none()) goto L245083; get(t245085, NM(515), SITE(160450)); }); L245083: t245084; }); truthy(t245086) ? t245086 : TX(26); }), Value(0.18), Value(0.272), Value(0.032), TX(4108), TX(34), Value(600.0)}; invoke(t245081, NM(93), SITE(160451), t245082, uint32_t(7)); }); });
return undefined;
}
// phorn 154632
Value w17997(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94747 = c[0]; 
return (truthy(get(q2_94747, NM(1935), SITE(160500))) ? made(SHAPE(2501), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6204), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(914), Value((-13.0)), Value(0.5)})}), Value(function(w17998, "back", 1, {}, 2)), Value(function(w17999, "live", 2, {}, 2))}) : made(SHAPE(2504), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.4), TX(13599), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(13600), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(13601), Value((-7.0)), Value(0.6)})}), Value(function(w18001, "back", 3, {}, 2)), Value(function(w18002, "live", 2, {}, 2))}));
}
// before 154681
Value w18008(const Call& c) { (void)c;     Value q2_94768 = c[0]; 
return made(SHAPE(2494), {Value(10.2), Value(9.0), listed({TX(3796), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4111), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4116), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6221), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18009, "live", 2, {q2_94768}, 2))});
}
// eleven 155197
Value f18097(Value p2_94995, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245928[] = {p2_94995, Value(W6_94983), Value(H5_94984), Value(11.0), Value(function(w18098, "", 1, {Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245928, uint32_t(5)); });
}
Value w18097(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18097(c[0], W6_94983, H5_94984)); }
// at11 155231
Value f18102(double sx_95002, Value f3_95003, Value p_94979, double X_94981, double Y_94982) { 
return ({ const Value t245982 = p_94979; ({ const Value t245983[] = {Value(X_94981), Value(Y_94982), f3_95003, Value(0.0), Value(sx_95002), Value(1.0)}; invoke(t245982, NM(404), SITE(160778), t245983, uint32_t(6)); }); });
}
// function 155832
Value w18226(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95251 = c[0]; 
return ({ const Value t246965 = self; ({ const Value t246966[] = {c2_95251}; invoke(t246965, NM(1345), SITE(161860), t246966, uint32_t(1)); }); });
}
// gained 155918
Value w18266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95350 = c[0]; 
Value p_95351 = get(get(self, NM(81), SITE(162081)), NM(1900), SITE(162082)); Value m3_95352 = ({ const Value t247215 = get(p_95351, NM(1914), SITE(162083)); truthy(t247215) ? t247215 : Value(array()); });
if (!truthy(lengthOf(m3_95352, SITE(162084)))) {
return listed({TX(26), get(v_95350, NM(1846), SITE(162085))});
}
bool all6_95353 = ({ Value t247217 = lengthOf(({ const Value t247216[] = {m3_95352}; call(G.slipsOf_4858, undefined, t247216, uint32_t(1)); }), SITE(162086)); equal(t247217, lengthOf(m3_95352, SITE(162087))); }); Value own8_95354 = ({ const Value t247218[] = {({ const Value t247219 = m3_95352; ({ const Value t247220[] = {Value(function(w18267, "", 1, {}, 2))}; invoke(t247219, NM(41), SITE(162088), t247220, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162089)), t247218, uint32_t(1)); });
return listed({({ const Value t247221 = self; ({ const Value t247222[] = {glue({TX(16073), get(get(self, NM(81), SITE(162090)), NM(368), SITE(162091)), TX(183), get(get(self, NM(81), SITE(162092)), NM(1789), SITE(162093)), TX(183), get(get(self, NM(81), SITE(162094)), NM(72), SITE(162095)), TX(183), get(p_95351, NM(18), SITE(162096)), TX(183), lengthOf(get(get(self, NM(81), SITE(162097)), NM(1901), SITE(162098)), SITE(162099))}), m3_95352}; invoke(t247221, NM(836), SITE(162100), t247222, uint32_t(2)); }); }), (all6_95353 ? ({ const Value t247223 = get(v_95350, NM(1846), SITE(162101)); ({ const Value t247224[] = {Value(function(w18268, "", 1, {own8_95354}, 2))}; invoke(t247223, NM(4), SITE(162102), t247224, uint32_t(1)); }); }) : get(v_95350, NM(1846), SITE(162103)))});
}
// built2 156009
Value w18305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247492 = ({ const Value t247491 = ({ Value t247487; t247487 = ({ const Value t247490 = ({ const Value t247488 = G.store4_3934; ({ const Value t247489[] = {TX(4414), null}; invoke(t247488, NM(147), SITE(162382), t247489, uint32_t(2)); }); }); if (t247490.none()) goto L247486; get(t247490, NM(1363), SITE(162383)); }); L247486: t247487; }); truthy(t247491) ? t247491 : Value(array()); }); ({ const Value t247493[] = {Value(function(w18306, "", 1, {}, 2))}; invoke(t247492, NM(4), SITE(162384), t247493, uint32_t(1)); }); });
}
// simple 157231
Value w18459(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248275[] = {TX(975), TX(16218), ({ const Value t248276[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248276, uint32_t(1)); }), get(G.S36_4966, NM(692), SITE(163119))}; call(G.ask_5098, undefined, t248275, uint32_t(4)); }), ({ const Value t248277[] = {TX(4683), TX(16259), get(G.S36_4966, NM(2189), SITE(163120)), Value(1.4)}; call(G.slide2_5101, undefined, t248277, uint32_t(4)); }), ({ const Value t248278[] = {TX(16260), TX(16261), get(get(G.S36_4966, NM(557), SITE(163121)), NM(237), SITE(163122)), Value(1.6)}; call(G.slide2_5101, undefined, t248278, uint32_t(4)); }), ({ const Value t248279[] = {TX(2607), TX(16262), get(get(G.S36_4966, NM(557), SITE(163123)), NM(385), SITE(163124)), Value(1.6)}; call(G.slide2_5101, undefined, t248279, uint32_t(4)); }), ({ const Value t248280[] = {TX(4433), TX(14486), ({ const Value t248281 = G.LEVELS3_3519; ({ const Value t248282[] = {Value(function(w18460, "", 1, {}, 2))}; invoke(t248281, NM(41), SITE(163125), t248282, uint32_t(1)); }); }), get(G.S36_4966, NM(395), SITE(163126)), get(({ Value t248283 = G.LEVELS3_3519; element(t248283, get(G.S36_4966, NM(395), SITE(163127))); }), NM(195), SITE(163128))}; call(G.ask_5098, undefined, t248280, uint32_t(5)); }), ({ const Value t248284[] = {TX(16263), TX(16264), (equal(get(G.S36_4966, NM(988), SITE(163129)), TX(15)) ? listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(4458)})}) : listed({TX(4456), TX(4457), TX(4458)})), call(G.boxNow_5009, undefined, nullptr, uint32_t(0))}; call(G.ask_5098, undefined, t248284, uint32_t(4)); }), ({ const Value t248285[] = {TX(2270), TX(16265), ({ const Value t248286 = G.DIST2_110; ({ const Value t248287[] = {Value(function(w18461, "", 1, {}, 2))}; invoke(t248286, NM(41), SITE(163130), t248287, uint32_t(1)); }); }), get(G.S36_4966, NM(1300), SITE(163131))}; call(G.ask_5098, undefined, t248285, uint32_t(4)); }), ({ const Value t248288[] = {TX(16232), TX(4378), listed({TX(16266), TX(16267), TX(16268)}), get(G.S36_4966, NM(2205), SITE(163132))}; call(G.ask_5098, undefined, t248288, uint32_t(4)); }), ({ const Value t248289[] = {TX(16269), TX(16270), element(element(G.RULES_3516, 0.0), 2.0), get(get(G.S36_4966, NM(2184), SITE(163133)), NM(757), SITE(163134)), element(element(G.RULES_3516, 0.0), 4.0)}; call(G.ask_5098, undefined, t248289, uint32_t(5)); }), ({ const Value t248290[] = {TX(16244), TX(16245), G.TALK_4032, get(get(G.S36_4966, NM(2193), SITE(163135)), NM(2193), SITE(163136))}; call(G.ask_5098, undefined, t248290, uint32_t(4)); }), ({ const Value t248291[] = {TX(16271), TX(16272), listed({TX(16273), TX(16274), TX(16275)}), get(get(G.S36_4966, NM(1003), SITE(163137)), NM(830), SITE(163138))}; call(G.ask_5098, undefined, t248291, uint32_t(4)); }), ({ const Value t248292[] = {TX(16229), TX(16276), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(2222), SITE(163139)), NM(2798), SITE(163140)), ({ const Value t248294 = ({ Value t248293 = G.TILTED_5086; element(t248293, get(G.tilt_5087, NM(494), SITE(163141))); }); truthy(t248294) ? t248294 : TX(16279); })}; call(G.ask_5098, undefined, t248292, uint32_t(5)); }), ({ const Value t248295[] = {TX(16280), TX(16281), listed({TX(13778), TX(13777)}), get(get(G.S36_4966, NM(2222), SITE(163142)), NM(37), SITE(163143))}; call(G.ask_5098, undefined, t248295, uint32_t(4)); }), call(G.onScreen_5113, undefined, nullptr, uint32_t(0))});
}
// simple 157323
Value w18510(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t248601 = 1.0; set(G.S36_4966, NM(395), Value(t248601), SITE(163454)); t248601; });
for (Walk t248602(listed({TX(4432), TX(2795), TX(4338), TX(16227), TX(4440)})); t248602.next();) { Value k_95651 = t248602.now();
(void)({ const Value t248603 = G.RESET_5120; const Value t248604 = element(t248603, k_95651); call(t248604, t248603, nullptr, uint32_t(0)); });
}
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f54, "sightnames.js:81 icon"},
{(const void*)f77, "leafwork.js:18 h4"},
{(const void*)w374, "road.js:192 function"},
{(const void*)w463, "lampmap.js:14 patch"},
{(const void*)w523, "figure.js:195 squeegee"},
{(const void*)w534, "figure.js:196 sticks"},
{(const void*)w543, "figure.js:197 fish"},
{(const void*)w575, "figure.js:200 harp"},
{(const void*)f592, "fauna.js:150 leg3"}, {(const void*)w592, "fauna.js:150 leg3"},
{(const void*)f680, "roadyard.js:17 gravel"},
{(const void*)w682, "roadyard.js:18 function"},
{(const void*)w912, "stationlocal.js:109 function"},
{(const void*)w941, "stationlocal.js:122 function"},
{(const void*)w979, "stationlocal.js:141 n"},
{(const void*)w991, "stationlocal.js:149 function"},
{(const void*)w1091, "stationwild.js:40 function"},
{(const void*)g1148, "stationwild.js:62 function"}, {(const void*)w1148, "stationwild.js:62 function"},
{(const void*)w1166, "stationwild.js:65 function"},
{(const void*)w1234, "stationrest.js:71 function"},
{(const void*)g1246, "stationrest.js:74 function"}, {(const void*)w1246, "stationrest.js:74 function"},
{(const void*)g1327, "stationmoon.js:17 function"}, {(const void*)w1327, "stationmoon.js:17 function"},
{(const void*)g1350, "stationmoon.js:25 function"}, {(const void*)w1350, "stationmoon.js:25 function"},
{(const void*)g1379, "stationmoon.js:34 function"}, {(const void*)w1379, "stationmoon.js:34 function"},
{(const void*)f1418, "roadsky.js:53 fly"},
{(const void*)f1683, "roadpaint.js:36 lane3"},
{(const void*)f1711, "roadpaint.js:64 some2"},
{(const void*)w1738, "roadpaint.js:81 function"},
{(const void*)g1763, "cloudpaint.js:12 tiles"}, {(const void*)w1763, "cloudpaint.js:12 tiles"},
{(const void*)w1767, "cloudpaint.js:30 function"},
{(const void*)f1861, "lightview.js:17 beams"},
{(const void*)f1888, "roadview.js:238 lane_"},
{(const void*)w1953, "roadview.js:405 function"},
{(const void*)f2027, "roadview.js:568 track3"},
{(const void*)w2277, "nevadaview.js:117 function"},
{(const void*)w2286, "nevadaview.js:128 function"},
{(const void*)w2385, "nevadaland.js:170 function"},
{(const void*)f2477, "africaview.js:87 dark4"},
{(const void*)w2517, "stalls.js:31 function"},
{(const void*)f2521, "stalls.js:40 heap3"},
{(const void*)f2524, "stalls.js:43 sack"},
{(const void*)f2561, "asiaview.js:96 r"},
{(const void*)f2593, "asiaview.js:142 r"},
{(const void*)f2702, "africaplaces.js:65 capehouse"},
{(const void*)f2731, "africaplaces.js:192 herder"},
{(const void*)w2824, "floridaplaces.js:107 function"},
{(const void*)w2875, "moonstamp.js:42 lay"},
{(const void*)f2990, "mooncity.js:133 sparks"},
{(const void*)f3013, "mooncity.js:175 r"},
{(const void*)f3050, "mooncity.js:212 front5"},
{(const void*)f3205, "dreamview.js:129 rock"},
{(const void*)w3303, "japantokyo.js:125 function"},
{(const void*)f3336, "japantokyo.js:166 parking"},
{(const void*)f3400, "japantowns.js:32 r"},
{(const void*)w3458, "japanplaces.js:11 function"},
{(const void*)w3496, "mould.js:15 function"},
{(const void*)w3644, "form3.js:114 function"},
{(const void*)w3688, "form3.js:179 function"},
{(const void*)w3862, "solid.js:8 tone"},
{(const void*)w3931, "solid.js:62 function"},
{(const void*)w3939, "solid.js:64 f3"},
{(const void*)f4059, "traffic.js:331 doors2"},
{(const void*)f4091, "traffic.js:683 PARTS"},
{(const void*)w4114, "gl.js:234 function"},
{(const void*)w4129, "fork.js:13 P14"},
{(const void*)f4135, "fork.js:15 strip4"},
{(const void*)f4138, "fork.js:24 soft9"},
{(const void*)w4502, "career.js:681 function"},
{(const void*)f4519, "career.js:741 recordRun"},
{(const void*)w4592, "career.js:855 function"},
{(const void*)w4727, "shopunder.js:47 function"},
{(const void*)w4852, "shopdrive.js:48 function"},
{(const void*)w4865, "shophome.js:49 function"},
{(const void*)w4898, "shophome.js:64 function"},
{(const void*)w4926, "shophome.js:116 function"},
{(const void*)w4967, "shopshed.js:143 view"},
{(const void*)w5068, "shopshed.js:263 fx"},
{(const void*)f5081, "shopshed.js:276 roll4"},
{(const void*)w5087, "shopshed.js:280 function"},
{(const void*)w5151, "shopacts.js:39 function"},
{(const void*)w5163, "shopacts.js:48 function"},
{(const void*)f5179, "shopacts.js:71 drop"},
{(const void*)f5223, "shopacts.js:156 swapBelow"},
{(const void*)w5480, "report.js:37 function"},
{(const void*)w5488, "report.js:45 send"},
{(const void*)w5540, "motion.js:30 soften"},
{(const void*)w5544, "motion.js:40 reset"},
{(const void*)w5571, "units.js:17 set"},
{(const void*)w5577, "units.js:23 s"},
{(const void*)w5618, "draw.js:110 function"},
{(const void*)f5654, "draw.js:177 pos"},
{(const void*)f5695, "dials2.js:8 kmOf"},
{(const void*)w5789, "dials2.js:254 function"},
{(const void*)w5843, "dials2.js:379 live"},
{(const void*)w6067, "dials.js:380 cell"},
{(const void*)w6317, "germanydom.js:20 function"},
{(const void*)w6550, "germanysights.js:155 function"},
{(const void*)w6556, "germanysights.js:175 function"},
{(const void*)f6580, "germanyland.js:32 tr"},
{(const void*)w6618, "germanyland.js:74 function"},
{(const void*)w6627, "germanyland.js:151 r"},
{(const void*)w6774, "roadfine.js:56 limb"},
{(const void*)w6783, "roadcars.js:19 function"},
{(const void*)w6881, "roadfast.js:77 function"},
{(const void*)w6934, "roadroom.js:15 slip"},
{(const void*)w6956, "roadhand.js:10 constructor"},
{(const void*)w7114, "figure.js:78 tug"},
{(const void*)w7141, "figure.js:105 downdog"},
{(const void*)w7184, "fauna.js:99 bend"},
{(const void*)w7285, "roadyard.js:31 tight"},
{(const void*)w7321, "stationroom.js:26 spot"},
{(const void*)g7509, "stationplays.js:90 function"}, {(const void*)w7509, "stationplays.js:90 function"},
{(const void*)w7536, "stationplays.js:106 function"},
{(const void*)g7597, "stationlife.js:55 home"}, {(const void*)w7597, "stationlife.js:55 home"},
{(const void*)w7604, "stationlife.js:72 view"},
{(const void*)w7611, "stationlife.js:76 q2"},
{(const void*)w7628, "stationlife.js:104 function"},
{(const void*)g7637, "stationlife.js:105 into"}, {(const void*)w7637, "stationlife.js:105 into"},
{(const void*)w7721, "stationlife.js:206 function"},
{(const void*)w7743, "stationlife.js:235 function"},
{(const void*)w7804, "stationlife.js:260 flash"},
{(const void*)w7835, "roadsky.js:79 blink"},
{(const void*)w7926, "carvents.js:37 function"},
{(const void*)w7935, "carpipes.js:32 round4"},
{(const void*)w7999, "roadage.js:40 pick3"},
{(const void*)w8062, "roadage.js:111 function"},
{(const void*)w8122, "cloudpaint.js:63 skin"},
{(const void*)w8149, "cloudpaint.js:155 frac"},
{(const void*)w8256, "wild.js:44 ground"},
{(const void*)w8296, "wild.js:103 r"},
{(const void*)w8308, "wild.js:135 function"},
{(const void*)w8362, "weatherview.js:91 function"},
{(const void*)w8370, "weatherview.js:111 function"},
{(const void*)w8376, "weatherview.js:130 front"},
{(const void*)w8391, "light.js:10 hex2"},
{(const void*)w8398, "light.js:18 rgb2"},
{(const void*)w8407, "light.js:47 function"},
{(const void*)w8473, "roadview.js:103 bush"},
{(const void*)w8532, "alpssights.js:44 function"},
{(const void*)w8660, "alpsland.js:58 lookOf3"},
{(const void*)w8682, "alpsregions.js:7 function"},
{(const void*)w8746, "alpslittles.js:77 eisstock"},
{(const void*)f8747, "alpslittles.js:77 disc"},
{(const void*)w8785, "tow.js:17 function"},
{(const void*)w8786, "nevadaview.js:6 P23"},
{(const void*)w8787, "nevadaview.js:8 near5"},
{(const void*)w8820, "nevadaview.js:39 ocotillo"},
{(const void*)w8955, "nevadaland.js:9 function"},
{(const void*)w9018, "nevadaland.js:178 function"},
{(const void*)w9030, "nevadaregions.js:8 function"},
{(const void*)w9112, "nevadasights.js:49 hoodoos"},
{(const void*)w9269, "nevadalittles.js:72 movieset"},
{(const void*)w9352, "nevadalittles.js:169 cattleherd"},
{(const void*)w9565, "africalittles.js:44 jackal"},
{(const void*)w9576, "africalittles.js:49 oryxes"},
{(const void*)w9669, "africaview.js:37 pan"},
{(const void*)w9683, "africaview.js:53 ferry"},
{(const void*)w9696, "africaview.js:61 function"},
{(const void*)w9705, "africaview.js:70 deadpan"},
{(const void*)w9797, "africamarket.js:31 function"},
{(const void*)w9882, "asiaview.js:68 heads"},
{(const void*)w9912, "asiaview.js:243 market"},
{(const void*)w10029, "asiaplaces.js:159 function"},
{(const void*)w10118, "africaplaces.js:8 shadow2"},
{(const void*)w10181, "africaplaces.js:162 granaries"},
{(const void*)w10217, "africaplaces.js:207 honeystand"},
{(const void*)w10272, "africa.js:65 species"},
{(const void*)w10296, "africa.js:152 dry"},
{(const void*)w10413, "asia.js:86 species"},
{(const void*)w10429, "floridaview.js:12 small5"},
{(const void*)w10532, "floridaview.js:211 conchbar"},
{(const void*)w10700, "floridaplaces.js:194 function"},
{(const void*)f10703, "floridaplaces.js:197 edge5"},
{(const void*)f10709, "floridaplaces.js:206 w"},
{(const void*)w10968, "moonstamp.js:56 terrace"},
{(const void*)w11000, "moontown.js:13 dim"},
{(const void*)w11282, "moonrest.js:11 doors"},
{(const void*)w11308, "dreamview.js:103 lander"},
{(const void*)w11349, "dreamview.js:158 luggage"},
{(const void*)w11559, "japanplaces.js:35 dam"},
{(const void*)w11646, "japanlittles.js:31 diamond"},
{(const void*)w11710, "japanlittles.js:102 dango"},
{(const void*)w11850, "stamps.js:11 function"},
{(const void*)w11860, "stamps.js:24 function"},
{(const void*)w11903, "rails.js:19 function"},
{(const void*)w11953, "stop.js:12 flat"},
{(const void*)w11970, "close.js:14 grass"},
{(const void*)w12068, "moon.js:75 hall"},
{(const void*)f12112, "moon.js:115 half5"},
{(const void*)w12247, "moon.js:209 function"},
{(const void*)w12279, "form3.js:11 green3"},
{(const void*)w12298, "form3.js:94 function"},
{(const void*)w12376, "scene.js:25 function"},
{(const void*)w12418, "scene.js:74 function"},
{(const void*)w12436, "scene.js:90 function"},
{(const void*)w12578, "scene.js:252 mid4"},
{(const void*)w12718, "traffic.js:144 over"},
{(const void*)w12741, "traffic.js:197 nose"},
{(const void*)w12800, "traffic.js:289 back"},
{(const void*)w12805, "traffic.js:293 lid"},
{(const void*)w12831, "traffic.js:348 LOG"},
{(const void*)w12924, "traffic.js:508 first"},
{(const void*)w12974, "traffic.js:609 lid"},
{(const void*)w13078, "eight.js:297 rear"},
{(const void*)w13114, "v12.js:69 dash"},
{(const void*)w13171, "young.js:189 dash"},
{(const void*)w13184, "young.js:351 front"},
{(const void*)w13314, "icons.js:13 on2"},
{(const void*)w13417, "cars3.js:260 dash"},
{(const void*)w13545, "hoods.js:64 draw"},
{(const void*)w13722, "folk.js:30 function"},
{(const void*)w13781, "fall.js:36 function"},
{(const void*)w13790, "view.js:10 snowy"},
{(const void*)w13841, "view.js:99 lights"},
{(const void*)w13893, "clocks.js:74 on"},
{(const void*)w13933, "clocks.js:228 mark"},
{(const void*)w13972, "room.js:11 curve3"},
{(const void*)w14043, "street.js:42 door"},
{(const void*)w14073, "icons.js:4 far5"},
{(const void*)w14081, "icons.js:42 door"},
{(const void*)w14226, "shopthings.js:1 plate"},
{(const void*)w14255, "shopthings.js:29 o"},
{(const void*)w14278, "shopthings.js:60 creeper"},
{(const void*)w14315, "shopthings.js:118 box8"},
{(const void*)w14414, "scene.js:87 function"},
{(const void*)w14446, "scene.js:152 helmOff"},
{(const void*)w14454, "scene.js:161 plan"},
{(const void*)w14591, "crash.js:14 clear"},
{(const void*)w14593, "crash.js:18 follow"},
{(const void*)w14699, "order.js:4 function"},
{(const void*)w14769, "garage.js:68 function"},
{(const void*)w14805, "crowd.js:67 function"},
{(const void*)w14838, "crowd.js:214 function"},
{(const void*)w14894, "crowd.js:302 mix"},
{(const void*)w14994, "surroundlife.js:104 function"},
{(const void*)w15127, "surround.js:35 function"},
{(const void*)w15184, "surround.js:94 function"},
{(const void*)w15187, "surround.js:97 function"},
{(const void*)w15255, "surround.js:163 function"},
{(const void*)w15293, "surround.js:215 cast"},
{(const void*)w15295, "surround.js:216 function"},
{(const void*)w15327, "surround.js:253 ring5"},
{(const void*)w15356, "station.js:37 function"},
{(const void*)g15403, "station.js:131 sing"}, {(const void*)w15403, "station.js:131 sing"},
{(const void*)w15448, "station.js:213 function"},
{(const void*)w15520, "announcer.js:55 function"},
{(const void*)w15526, "announcer.js:61 function"},
{(const void*)w15551, "stage.js:4 clamp22"},
{(const void*)w15879, "career.js:201 coatOf"},
{(const void*)w15958, "career.js:426 function"},
{(const void*)w15969, "career.js:447 text"},
{(const void*)w16014, "career.js:460 title"},
{(const void*)w16026, "career.js:463 ok"},
{(const void*)w16030, "career.js:464 function"},
{(const void*)w16081, "career.js:533 tyres"},
{(const void*)w16101, "career.js:556 function"},
{(const void*)w16197, "career.js:875 function"},
{(const void*)w16198, "career.js:876 function"},
{(const void*)w16376, "careerrun.js:102 function"},
{(const void*)w16404, "shoprudy.js:63 function"},
{(const void*)w16458, "shopcar.js:40 function"},
{(const void*)w16529, "shopollie.js:1 idle"},
{(const void*)w16681, "shopollie.js:182 at"},
{(const void*)w16741, "shopdrive.js:1 PLACES"},
{(const void*)w16794, "shophome.js:5 rng5"},
{(const void*)w16857, "shophome.js:94 function"},
{(const void*)w16860, "shophome.js:96 function"},
{(const void*)w16935, "shopshed.js:5 function"},
{(const void*)w17054, "shopshed.js:213 baked"},
{(const void*)w17080, "shopacts.js:169 function"},
{(const void*)w17208, "shoplife.js:52 function"},
{(const void*)w17262, "shopsound.js:18 function"},
{(const void*)w17265, "shopsound.js:20 function"},
{(const void*)w17269, "shopsound.js:25 open"},
{(const void*)w17301, "shopsound.js:66 function"},
{(const void*)w17334, "shop.js:48 function"},
{(const void*)w17445, "shopview.js:40 function"},
{(const void*)w17469, "shopdeal.js:39 function"},
{(const void*)w17519, "shopbig.js:21 flash3"},
{(const void*)w17594, "firstplaces.js:36 lamps"},
{(const void*)w17633, "firstplaces.js:117 posts"},
{(const void*)w17819, "tin.js:70 function"},
{(const void*)w17950, "weekcard.js:91 function"},
{(const void*)w17962, "weekcard.js:98 function"},
{(const void*)w17989, "weekcard.js:113 function"},
{(const void*)w17997, "weekcard.js:119 phorn"},
{(const void*)w18008, "weekcard.js:125 before"},
{(const void*)f18097, "weekcard.js:184 eleven"}, {(const void*)w18097, "weekcard.js:184 eleven"},
{(const void*)f18102, "weekcard.js:186 at11"},
{(const void*)w18226, "careerview.js:175 function"},
{(const void*)w18266, "careerview.js:225 gained"},
{(const void*)w18305, "main.js:21 built2"},
{(const void*)w18459, "main.js:291 simple"},
{(const void*)w18510, "main.js:333 simple"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
