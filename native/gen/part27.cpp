#include "game.hpp"
// y 12165
double f208(double a2_8673, Value T4_8652, Value X_8658, Value d_8668, Value m3_8657) { 
return ({ Value t2632 = element(({ const Value t2630 = T4_8652; ({ const Value t2631[] = {add(X_8658, Value(a2_8673))}; invoke(t2630, NM(53), SITE(1708), t2631, uint32_t(1)); }); }), 1.0); (num(t2632) - ((num(d_8668) * 0.3) * num(m3_8657))); });
}
// by3 12505
Value f214(Value q2_8723, Value world_8700, Value dom_8711, Value c2_8708) { 
return ({ const Value t2669 = q2_8723; ({ const Value t2670[] = {Value(function(w215, "", 2, {world_8700, dom_8711, c2_8708}, 2))}; invoke(t2669, NM(67), SITE(1733), t2670, uint32_t(1)); }); });
}
// crest2 14015
double f244(double u_8964, double H6_8952, Value i_8939) { Globals& G = *now_; 
return ((u_8964 < 1.0) ? (((H6_8952 * Jpow(Jmax(0.0, u_8964), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3382[] = {get(i_8939, NM(106), SITE(2159)), Value(21.0), Value((u_8964 * 5.0))}; call(G.noise_227, undefined, t3382, uint32_t(3)); }))) * Jmin(1.0, (u_8964 * 4.0)))) : (((H6_8952 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8964 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3383[] = {get(i_8939, NM(106), SITE(2160)), Value(21.0), Value((u_8964 * 5.0))}; call(G.noise_227, undefined, t3383, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8964 - 1.0) / 1.5))))));
}
// function 19648
Value w445(const Call& c) { (void)c;   const double x_10050 = num(c.fn->held_()[0]);  Value w_10051 = c[0]; 
return Value((less(Value(x_10050), get(w_10051, NM(7), SITE(3419)), 3) && less(Value(x_10050), get(w_10051, NM(75), SITE(3420)), 0)));
}
// heading 19649
Value w446(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10052 = c[0]; 
Value c2_10053 = f405(s2_10052, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double u_10054 = ({ double t5327 = (num(s2_10052) - num(get(c2_10053, NM(98), SITE(3421)))); (t5327 / num(get(c2_10053, NM(171), SITE(3422)))); });
return ({ const Value t5328[] = {Value(f403(c2_10053, seed2_9426)), Value(f403(f375(c2_10053, journeys9_9436, JOURNEYS_9430, seed2_9426), seed2_9426)), ({ const Value t5329[] = {Value(u_10054)}; call(G.S2_224, undefined, t5329, uint32_t(1)); })}; call(G.mix3_223, undefined, t5328, uint32_t(3)); });
}
// beacon 20582
Value f488(Value kind3_10426, Value time_10427, Value id_10428) { if (missing(id_10428)) id_10428 = Value(0.0); 
double t_10429 = ({ double t6166 = (num(time_10427) * (equal(kind3_10426, TX(295)) ? 2.3 : 2.0)); (t6166 + (num(id_10428) * 0.37)); });
return listed({Value(f489(0.0, t_10429)), Value(f489((equal(kind3_10426, TX(45)) ? 0.4 : 0.5), t_10429))});
}
// function 25192
Value w539(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10909 = c[0]; Value i_10910 = c[1]; 
return ({ const Value t7372 = c2_10815; const Value t7373 = element(t7372, (truthy(i_10910) ? TX(102) : TX(103))); ({ const Value t7374[] = {element(q2_10909, 0.0), element(q2_10909, 1.0)}; call(t7373, t7372, t7374, uint32_t(2)); }); });
}
// stinger 25899
Value w631(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8101 = listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))})}); f556(t8101, 0.045, ({ const Value t8100[] = {TX(75)}; call(tint4_10983, undefined, t8100, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8103 = listed({listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.16)), Value((num(y_10992) - 0.02))})}); f556(t8103, 0.022, ({ const Value t8102[] = {TX(419)}; call(tint4_10983, undefined, t8102, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// leg3 27451
Value f699(bool far7_11528, Value lx2_11490, Value bx2_11464, Value b_11467, Value H6_11441, Value legs_11476, Value q2_11438, Value a2_11466, Value heel_11491, double by3_11471, double hipY_11494, bool step4_11452, Value o_11437, double crouch_11469, Value LEG_11495, Value c2_11432, Value lt_11492, Value chick_11440, double m3_11439, bool fine_11445, Value ct_11473, Value st4_11474) { Globals& G = *now_; 
Value hip_11529 = ({ double t10200 = (num(lx2_11490) - num(bx2_11464)); f696(Value(t10200), Value(((-num(b_11467)) * 0.55)), bx2_11464, ct_11473, st4_11474, by3_11471); });
Value ft_11530 = undefined; Value k_11531 = undefined;
double e_11532 = (far7_11528 ? (0.035 * num(H6_11441)) : 0.0);
if (less(legs_11476, Value(0.5), 1)) {
{
if (!truthy(get(q2_11438, NM(151), SITE(6668)))) {
return undefined;
}
(void)(ft_11530 = listed({Value(({ double t10201 = (num(bx2_11464) - num(a2_11466)); (t10201 - (num(heel_11491) * 1.4)); })), Value(((by3_11471 - (num(b_11467) * 0.1)) - (far7_11528 ? 0.02 : 0.0)))}));
(void)(k_11531 = listed({Value((num(bx2_11464) - (num(a2_11466) * 0.7))), Value((by3_11471 - (num(b_11467) * 0.5)))}));
}
} else {
if (less(legs_11476, Value((-0.05)), 0)) {
{
double n3_11533 = (-num(legs_11476));
(void)(ft_11530 = listed({add(({ Value t10203 = element(hip_11529, 0.0); add(t10203, ({ const Value t10202[] = {Value(0.0), Value((hipY_11494 * 0.62)), Value(n3_11533)}; call(G.mix3_223, undefined, t10202, uint32_t(3)); })); }), Value(e_11532)), Value(({ Value t10205 = element(hip_11529, 1.0); (num(t10205) - num(({ const Value t10204[] = {Value(hipY_11494), Value((hipY_11494 * 0.72)), Value(n3_11533)}; call(G.mix3_223, undefined, t10204, uint32_t(3)); }))); }))}));
(void)(k_11531 = listed({Value(({ Value t10207 = ({ const Value t10206[] = {element(hip_11529, 0.0), element(ft_11530, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10206, uint32_t(3)); }); (num(t10207) - (num(heel_11491) * 0.22)); })), ({ const Value t10208[] = {element(hip_11529, 1.0), element(ft_11530, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t10208, uint32_t(3)); })}));
}
} else {
{
Value sx_11534 = Value(0.0); Value up6_11535 = Value(0.0);
if (step4_11452) {
(void)({ const Value t10209 = ({ const Value t10211[] = {Value((({ Value t10212 = get(o_11437, NM(111), SITE(6669)); (num(t10212) / G.TAU16_867); }) + (far7_11528 ? 0.5 : 0.0))), Value((num(get(q2_11438, NM(397), SITE(6670))) * 0.5)), Value(0.6), Value((num(heel_11491) * 0.7))}; call(G.foot__906, undefined, t10211, uint32_t(4)); }); const Value t10210 = listOf(t10209); sx_11534 = element(t10210, 0.0); up6_11535 = element(t10210, 1.0); t10209; });
}
(void)(ft_11530 = listed({({ Value t10213 = add(lx2_11490, Value(e_11532)); add(t10213, sx_11534); }), up6_11535}));
(void)(k_11531 = listed({Value(({ double t10217 = ({ Value t10216 = ({ Value t10214 = add(lx2_11490, Value((e_11532 * 0.6))); add(t10214, Value((num(sx_11534) * 0.45))); }); (num(t10216) - (num(heel_11491) * (0.22 + (num(({ const Value t10215 = get(o_11437, NM(634), SITE(6671)); truthy(t10215) ? t10215 : Value(0.0); })) * 0.8)))); }); (t10217 - (num(up6_11535) * 0.4)); })), Value(({ double t10218 = (num(heel_11491) - (crouch_11469 * 0.6)); (t10218 + (num(up6_11535) * 0.75)); }))}));
}
}
}
(void)({ const Value t10220 = (far7_11528 ? ({ const Value t10219[] = {LEG_11495, TX(456), Value(0.3)}; call(G.blend3_882, undefined, t10219, uint32_t(3)); }) : LEG_11495); set(c2_11432, NM(158), t10220, SITE(6672)); t10220; });
(void)({ const Value t10222 = ({ const Value t10221[] = {Value((num(lt_11492) * (truthy(chick_11440) ? 1.4 : 1.0))), Value((0.8 / m3_11439))}; call(G.max3_871, undefined, t10221, uint32_t(2)); }); set(c2_11432, NM(162), t10222, SITE(6673)); t10222; });
(void)({ const Value t10223 = c2_11432; invoke(t10223, NM(159), SITE(6674), nullptr, uint32_t(0)); });
(void)({ const Value t10224 = c2_11432; ({ const Value t10225[] = {element(hip_11529, 0.0), element(hip_11529, 1.0)}; invoke(t10224, NM(166), SITE(6675), t10225, uint32_t(2)); }); });
(void)({ const Value t10226 = c2_11432; ({ const Value t10227[] = {element(k_11531, 0.0), element(k_11531, 1.0)}; invoke(t10226, NM(165), SITE(6676), t10227, uint32_t(2)); }); });
(void)({ const Value t10228 = c2_11432; ({ const Value t10229[] = {element(ft_11530, 0.0), ({ Value t10230 = element(ft_11530, 1.0); add(t10230, Value((num(lt_11492) * 0.3))); })}; invoke(t10228, NM(165), SITE(6677), t10229, uint32_t(2)); }); });
(void)({ const Value t10231 = c2_11432; invoke(t10231, NM(163), SITE(6678), nullptr, uint32_t(0)); });
if (fine_11445) {
{
Value t_11536 = add(Value((num(heel_11491) * 0.5)), lt_11492);
(void)({ const Value t10232 = c2_11432; invoke(t10232, NM(159), SITE(6679), nullptr, uint32_t(0)); });
if (less(legs_11476, Value(0.5), 1)) {
{
(void)({ const Value t10233 = c2_11432; ({ const Value t10234[] = {element(ft_11530, 0.0), element(ft_11530, 1.0)}; invoke(t10233, NM(166), SITE(6680), t10234, uint32_t(2)); }); });
(void)({ const Value t10235 = c2_11432; ({ const Value t10236[] = {Value((num(element(ft_11530, 0.0)) - num(t_11536))), add(element(ft_11530, 1.0), Value(0.01))}; invoke(t10235, NM(165), SITE(6681), t10236, uint32_t(2)); }); });
}
} else {
if (less(legs_11476, Value((-0.05)), 0)) {
{
for (Walk t10237(listed({Value(0.5), Value(1.0), Value(1.4)})); t10237.next();) { Value d_11537 = t10237.now();
{
(void)({ const Value t10238 = c2_11432; ({ const Value t10239[] = {element(ft_11530, 0.0), element(ft_11530, 1.0)}; invoke(t10238, NM(166), SITE(6682), t10239, uint32_t(2)); }); });
(void)({ const Value t10240 = c2_11432; ({ const Value t10241[] = {({ Value t10243 = element(ft_11530, 0.0); add(t10243, Value(((num(({ const Value t10242[] = {d_11537}; call(G.cos3_869, undefined, t10242, uint32_t(1)); })) * num(t_11536)) * 0.8))); }), ({ Value t10245 = element(ft_11530, 1.0); add(t10245, Value(((num(({ const Value t10244[] = {d_11537}; call(G.sin3_868, undefined, t10244, uint32_t(1)); })) * num(t_11536)) * 0.8))); })}; invoke(t10240, NM(165), SITE(6683), t10241, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_11538 = (less(element(ft_11530, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10246(listed({Value(f4_11538), Value((f4_11538 - 0.25))})); t10246.next();) { Value d_11539 = t10246.now();
{
(void)({ const Value t10247 = c2_11432; ({ const Value t10248[] = {element(ft_11530, 0.0), ({ Value t10249 = element(ft_11530, 1.0); add(t10249, Value((num(lt_11492) * 0.3))); })}; invoke(t10247, NM(166), SITE(6684), t10248, uint32_t(2)); }); });
(void)({ const Value t10250 = c2_11432; ({ const Value t10251[] = {({ Value t10253 = element(ft_11530, 0.0); add(t10253, Value((num(({ const Value t10252[] = {d_11539}; call(G.cos3_869, undefined, t10252, uint32_t(1)); })) * num(t_11536)))); }), ({ const Value t10254[] = {Value(0.0), ({ Value t10257 = ({ Value t10255 = element(ft_11530, 1.0); add(t10255, Value((num(lt_11492) * 0.3))); }); add(t10257, Value(((num(({ const Value t10256[] = {d_11539}; call(G.sin3_868, undefined, t10256, uint32_t(1)); })) * num(t_11536)) * 0.5))); })}; call(G.max3_871, undefined, t10254, uint32_t(2)); })}; invoke(t10250, NM(165), SITE(6685), t10251, uint32_t(2)); }); });
}
}
(void)({ const Value t10258 = c2_11432; ({ const Value t10259[] = {element(ft_11530, 0.0), ({ Value t10260 = element(ft_11530, 1.0); add(t10260, Value((num(lt_11492) * 0.3))); })}; invoke(t10258, NM(166), SITE(6686), t10259, uint32_t(2)); }); });
(void)({ const Value t10261 = c2_11432; ({ const Value t10262[] = {Value(({ Value t10263 = element(ft_11530, 0.0); (num(t10263) - (num(t_11536) * 0.4)); })), element(ft_11530, 1.0)}; invoke(t10261, NM(165), SITE(6687), t10262, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10265 = ({ const Value t10264[] = {Value((num(lt_11492) * 0.75)), Value((0.7 / m3_11439))}; call(G.max3_871, undefined, t10264, uint32_t(2)); }); set(c2_11432, NM(162), t10265, SITE(6688)); t10265; });
(void)({ const Value t10266 = c2_11432; invoke(t10266, NM(163), SITE(6689), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10267 = element(get(q2_11438, NM(546), SITE(6690)), 4.0); !truthy(t10267) ? t10267 : Value(less(legs_11476, Value(0.5), 2)); }))) {
{
(void)({ const Value t10268 = c2_11432; invoke(t10268, NM(159), SITE(6691), nullptr, uint32_t(0)); });
(void)({ const Value t10269 = c2_11432; ({ const Value t10270[] = {Value((num(element(ft_11530, 0.0)) - num(lt_11492))), ({ Value t10271 = element(ft_11530, 1.0); add(t10271, Value((num(lt_11492) * 0.8))); })}; invoke(t10269, NM(166), SITE(6692), t10270, uint32_t(2)); }); });
(void)({ const Value t10272 = c2_11432; ({ const Value t10273[] = {add(element(ft_11530, 0.0), t_11536), ({ Value t10274 = element(ft_11530, 1.0); add(t10274, Value((less(legs_11476, Value(0.0), 0) ? (num(t_11536) * 0.7) : 0.0))); })}; invoke(t10272, NM(165), SITE(6693), t10273, uint32_t(2)); }); });
(void)({ const Value t10275 = c2_11432; ({ const Value t10276[] = {({ Value t10277 = element(ft_11530, 0.0); add(t10277, Value((num(t_11536) * 0.2))); }), Value(({ Value t10278 = element(ft_11530, 1.0); (num(t10278) - (less(legs_11476, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t10275, NM(165), SITE(6694), t10276, uint32_t(2)); }); });
(void)({ const Value t10279 = c2_11432; invoke(t10279, NM(164), SITE(6695), nullptr, uint32_t(0)); });
(void)({ const Value t10280 = get(c2_11432, NM(158), SITE(6696)); set(c2_11432, NM(25), t10280, SITE(6697)); t10280; });
(void)({ const Value t10281 = c2_11432; invoke(t10281, NM(161), SITE(6698), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// draw 27951
Value w710(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11616 = num(c.fn->held_()[1]);  Value col_11631 = c[0]; Value w_11632 = c[1]; 
(void)({ const Value t10553 = col_11631; set(c2_11611->v, NM(158), t10553, SITE(6809)); t10553; });
(void)({ Value t10556 = c2_11611->v; ({ const Value t10555 = ({ const Value t10554[] = {w_11632, Value((0.6 / m3_11616))}; call(G.max4_922, undefined, t10554, uint32_t(2)); }); set(t10556, NM(162), t10555, SITE(6810)); t10555; }); });
(void)({ const Value t10557 = c2_11611->v; invoke(t10557, NM(163), SITE(6811), nullptr, uint32_t(0)); });
return undefined;
}
// function 30840
Value w836(const Call& c) { Globals& G = *now_; (void)c;   const Value K_12545 = c.fn->held_()[0]; const double z_12552 = num(c.fn->held_()[1]); const Value i_12546 = c.fn->held_()[2]; const Value s2_12548 = c.fn->held_()[3]; const Value x_12553 = c.fn->held_()[4]; const double px3_12555 = num(c.fn->held_()[5]); const Value ahead3_12550 = c.fn->held_()[6]; const Value near13_12554 = c.fn->held_()[7]; const Value c2_12551 = c.fn->held_()[8]; const Value me_12547 = c.fn->held_()[9];   
double m3_12556 = ({ Value t13083 = get(K_12545, NM(181), SITE(8394)); (num(t13083) / num(add(Value(z_12552), get(K_12545, NM(285), SITE(8395))))); }); Value sx_12558 = add(Value((num(s2_12548) - num(get(i_12546, NM(77), SITE(8396))))), x_12553); Value a2_12559 = f837(Value((px3_12555 + 0.4)), 1.4, get(G.AT_1055, NM(878), SITE(8397)), K_12545, i_12546); Value b_12560 = (truthy(ahead3_12550) ? f837(add(sx_12558, Value(0.98)), 0.9, Value(z_12552), K_12545, i_12546) : f837(add(sx_12558, Value(0.1)), 0.86, Value(16.8), K_12545, i_12546)); Value mid5_12561 = (truthy(ahead3_12550) ? f837(add(sx_12558, Value(0.1)), (-0.35), Value(z_12552), K_12545, i_12546) : f837(Value((num(add(Value(px3_12555), sx_12558)) / 2.0)), 0.15, Value(17.4), K_12545, i_12546));
if (truthy(ahead3_12550)) {
{
Value q2_12568 = f837(Value(((num(sx_12558) - 0.55) - num(near13_12554))), 1.3, Value(z_12552), K_12545, i_12546);
(void)({ const Value t13084 = element(q2_12568, 0.0); put(a2_12559, Value(0.0), t13084); t13084; });
(void)({ const Value t13085 = element(q2_12568, 1.0); put(a2_12559, Value(1.0), t13085); t13085; });
}
}
(void)({ const Value t13088 = ({ const Value t13086 = K_12545; ({ const Value t13087[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t13086, NM(233), SITE(8398), t13087, uint32_t(1)); }); }); set(c2_12551, NM(158), t13088, SITE(8399)); t13088; });
(void)({ const double t13089 = Jmax(1.2, (0.07 * m3_12556)); set(c2_12551, NM(162), Value(t13089), SITE(8400)); t13089; });
if (equal(get(me_12547, NM(520), SITE(8401)), TX(657))) {
{
(void)({ const Value t13090 = c2_12551; invoke(t13090, NM(159), SITE(8402), nullptr, uint32_t(0)); });
(void)({ const Value t13091 = c2_12551; ({ Arr* t13092 = array(1); spread(t13092, a2_12559); const Value t13092r = invoke(t13091, NM(166), SITE(8403), t13092->a, uint32_t(t13092->n)); keep(t13092); t13092r; }); });
(void)({ const Value t13093 = c2_12551; ({ Arr* t13094 = array(2); spread(t13094, mid5_12561); spread(t13094, b_12560); const Value t13094r = invoke(t13093, NM(212), SITE(8404), t13094->a, uint32_t(t13094->n)); keep(t13094); t13094r; }); });
(void)({ const Value t13095 = c2_12551; invoke(t13095, NM(163), SITE(8405), nullptr, uint32_t(0)); });
}
}
const Value t13096 = listOf(f837(add(sx_12558, Value(0.55)), 0.0, Value(z_12552), K_12545, i_12546)); Value X_12562 = element(t13096, 0.0); Value Y_12563 = element(t13096, 1.0); Value tint4_12564 = Value(function(w838, "tint4", 1, {K_12545}, 2));
(void)f523(c2_12551, X_12562, Y_12563, Value(m3_12556), ({ Obj* t13097 = object(7); t13097->put(NM(113), (equal(get(me_12547, NM(520), SITE(8406)), TX(657)) ? TX(657) : TX(60))); t13097->put(NM(114), Value((truthy(ahead3_12550) ? 1.0 : (-1.0)))); t13097->put(NM(123), get(K_12545, NM(123), SITE(8407))); copyInto(t13097, G.DRIVER_1080); copyInto(t13097, ((equal(get(get(get(K_12545, NM(119), SITE(8408)), NM(78), SITE(8409)), NM(49), SITE(8410)), TX(55)) && !truthy(({ const Value t13100 = get(get(K_12545, NM(119), SITE(8411)), NM(78), SITE(8412)); ({ const Value t13101[] = {get(K_12545, NM(119), SITE(8413)), get(i_12546, NM(77), SITE(8414))}; invoke(t13100, NM(886), SITE(8415), t13101, uint32_t(2)); }); }))) ? ({ const Value t13098[] = {K_12545, ({ Obj* t13099 = object(2); copyInto(t13099, G.DRIVER_1080); t13099->put(NM(56), TX(633)); Value{t13099}; })}; call(G.outfit_1040, undefined, t13098, uint32_t(2)); }) : Value(0.0))); t13097->put(NM(291), tint4_12564); t13097->put(NM(48), ({ const Value t13102 = K_12545; ({ const Value t13103[] = {({ const Value t13104 = K_12545; ({ const Value t13105[] = {get(K_12545, NM(48), SITE(8416)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t13104, NM(234), SITE(8417), t13105, uint32_t(3)); }); }), Value(0.85)}; invoke(t13102, NM(233), SITE(8418), t13103, uint32_t(2)); }); })); Value{t13097}; }));
return undefined;
}
// hop 31252
static Sleeper g894(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12832 = c[0]; Value a2_12833 = c[1]; Value x_12834 = c[2]; Value t13688 = c[3]; if (t13688.undef()) t13688 = Value(0.0); Value up6_12835 = t13688; Value t13689 = c[4]; if (t13689.undef()) t13689 = Value(0.3); Value h4_12836 = t13689; 
Value x02_12837 = get(a2_12833, NM(7), SITE(8799)); Value u0_12838 = ({ const Value t13690 = get(a2_12833, NM(635), SITE(8800)); truthy(t13690) ? t13690 : Value(0.0); }); double T4_12839 = ((0.3 + (0.28 * std::sqrt(num(h4_12836)))) + (0.09 * std::fabs((num(x_12834) - num(x02_12837)))));
if ((std::fabs((num(x_12834) - num(x02_12837))) > 0.05)) {
(void)({ const double t13691 = (less(x_12834, x02_12837, 0) ? (-1.0) : 1.0); set(a2_12833, NM(114), Value(t13691), SITE(8801)); t13691; });
}
(void)({ const Value t13692 = a2_12833; invoke(t13692, NM(523), SITE(8802), nullptr, uint32_t(0)); });
(void)({ const double t13693 = 0.0; set(a2_12833, NM(761), Value(t13693), SITE(8803)); t13693; });
double t_12840 = 0.0;
while ((t_12840 < T4_12839)) {
{
(void)(t_12840 = Jmin(T4_12839, num(({ double t13694 = t_12840; add(Value(t13694), (co_await Rest{undefined})); }))));
double u_12841 = (t_12840 / T4_12839); double v_12842 = ({ double t13696 = ({ double t13695 = (num(up6_12835) - num(u0_12838)); (t13695 + ((4.0 * num(h4_12836)) * (1.0 - (2.0 * u_12841)))); }); (t13696 / Jmax(0.5, (std::fabs((num(x_12834) - num(x02_12837))) + 0.3))); });
(void)({ const Value t13697 = add(x02_12837, Value(((num(x_12834) - num(x02_12837)) * u_12841))); set(a2_12833, NM(7), t13697, SITE(8804)); t13697; });
(void)({ const double t13699 = Jmax(0.0, num(({ Value t13698 = add(u0_12838, Value(((num(up6_12835) - num(u0_12838)) * u_12841))); add(t13698, Value((((4.0 * num(h4_12836)) * u_12841) * (1.0 - u_12841)))); }))); set(a2_12833, NM(635), Value(t13699), SITE(8805)); t13699; });
(void)({ const double t13700 = Jmax(0.01, u_12841); set(a2_12833, NM(490), Value(t13700), SITE(8806)); t13700; });
(void)({ const double t13701 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12842) * 0.6))) * num(get(a2_12833, NM(114), SITE(8807)))); set(a2_12833, NM(169), Value(t13701), SITE(8808)); t13701; });
}
}
(void)({ const Value t13702 = up6_12835; set(a2_12833, NM(635), t13702, SITE(8809)); t13702; });
(void)({ const Value t13703 = ({ 0.0; undefined; }); set(a2_12833, NM(490), t13703, SITE(8810)); t13703; });
(void)({ const double t13704 = 0.0; set(a2_12833, NM(169), Value(t13704), SITE(8811)); t13704; });
co_return undefined;
}
Value w894(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g894(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31864
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13021 = c[0]; 
Value a2_13022 = ({ const Value t14859 = S37_13021; ({ const Value t14860[] = {({ const Value t14861 = S37_13021; ({ const Value t14862[] = {TX(672), TX(718), TX(689), TX(39)}; invoke(t14861, NM(919), SITE(9449), t14862, uint32_t(4)); }); })}; invoke(t14859, NM(920), SITE(9450), t14860, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14863 = a2_13022; ({ const Value t14864[] = {get(S37_13021, NM(7), SITE(9451)), get(S37_13021, NM(108), SITE(9452))}; invoke(t14863, NM(918), SITE(9453), t14864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14865 = a2_13022; ({ const Value t14866[] = {TX(797), Value(4.0), made(SHAPE(104), {(truthy(({ const Value t14867 = S37_13021; ({ const Value t14868[] = {Value(0.4)}; invoke(t14867, NM(221), SITE(9454), t14868, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; }))})}; invoke(t14865, NM(922), SITE(9455), t14866, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14869 = a2_13022; ({ const Value t14870[] = {TX(682), Value(2.0)}; invoke(t14869, NM(922), SITE(9456), t14870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14871 = a2_13022; ({ const Value t14872[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(814)})}; invoke(t14871, NM(922), SITE(9457), t14872, uint32_t(3)); }); })});
(void)({ const double t14873 = 0.0; set(a2_13022, NM(143), Value(t14873), SITE(9458)); t14873; });
(void)({ const Value t14874 = S37_13021; ({ const Value t14875[] = {TX(983), Value((-12.0)), a2_13022, Value(0.5)}; invoke(t14874, NM(902), SITE(9459), t14875, uint32_t(4)); }); });
(void)({ const Value t14876 = S37_13021; ({ const Value t14877[] = {TX(57), get(S37_13021, NM(7), SITE(9460)), Value((num(get(S37_13021, NM(108), SITE(9461))) - 0.02)), made(SHAPE(198), {get(a2_13022, NM(114), SITE(9462)), Value(0.5)})}; invoke(t14876, NM(927), SITE(9463), t14877, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14878 = a2_13022; ({ const Value t14879[] = {TX(780), Value(1.0), made(SHAPE(104), {TX(814)})}; invoke(t14878, NM(922), SITE(9464), t14879, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14880 = a2_13022; ({ const Value t14881[] = {TX(708), Value(1.2)}; invoke(t14880, NM(922), SITE(9465), t14881, uint32_t(2)); }); })});
(void)({ const Value t14882 = S37_13021; ({ const Value t14883[] = {TX(995), get(S37_13021, NM(7), SITE(9466)), get(S37_13021, NM(108), SITE(9467)), Value(90.0), made(SHAPE(196), {Value(0.6)})}; invoke(t14882, NM(933), SITE(9468), t14883, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14884 = a2_13022; ({ const Value t14885[] = {TX(731), Value(2.0)}; invoke(t14884, NM(922), SITE(9469), t14885, uint32_t(2)); }); })});
(void)({ const Value t14886 = S37_13021; ({ const Value t14887[] = {TX(732), Value((-18.0)), a2_13022}; invoke(t14886, NM(902), SITE(9470), t14887, uint32_t(3)); }); });
if (truthy(({ const Value t14888 = S37_13021; ({ const Value t14889[] = {Value(0.35)}; invoke(t14888, NM(221), SITE(9471), t14889, uint32_t(1)); }); }))) {
{
Value b_13023 = ({ const Value t14890 = S37_13021; ({ const Value t14891[] = {TX(684), TX(9)}; invoke(t14890, NM(920), SITE(9472), t14891, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14892 = b_13023; ({ const Value t14893[] = {add(get(S37_13021, NM(7), SITE(9473)), Value(1.2)), get(S37_13021, NM(108), SITE(9474))}; invoke(t14892, NM(918), SITE(9475), t14893, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14894 = b_13023; ({ const Value t14895[] = {TX(731), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14894, NM(922), SITE(9476), t14895, uint32_t(3)); }); })});
(void)({ const Value t14896 = S37_13021; ({ const Value t14897[] = {TX(57), add(get(S37_13021, NM(7), SITE(9477)), Value(0.3)), Value((num(get(S37_13021, NM(108), SITE(9478))) - 0.02)), made(SHAPE(183), {Value(1.0)})}; invoke(t14896, NM(927), SITE(9479), t14897, uint32_t(4)); }); });
(void)({ const Value t14898 = S37_13021; ({ const Value t14899[] = {TX(983), Value((-12.0)), b_13023}; invoke(t14898, NM(902), SITE(9480), t14899, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14900 = a2_13022; ({ const Value t14901[] = {TX(935), Value(1.0), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14900, NM(922), SITE(9481), t14901, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14902 = b_13023; ({ const Value t14903[] = {TX(926), Value(1.6)}; invoke(t14902, NM(922), SITE(9482), t14903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14904 = S37_13021; ({ const Value t14905[] = {({ const Value t14906 = a2_13022; ({ const Value t14907[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14906, NM(924), SITE(9483), t14907, uint32_t(2)); }); }), ({ const Value t14908 = b_13023; ({ const Value t14909[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14908, NM(924), SITE(9484), t14909, uint32_t(2)); }); })}; invoke(t14904, NM(270), SITE(9485), t14905, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14910 = a2_13022; invoke(t14910, NM(924), SITE(9486), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32261
Value w1037(const Call& c) { (void)c;   const Value S37_13147 = c.fn->held_()[0];  Value d_13153 = c[0]; 
return ({ const Value t15689 = Value(function(w1038, "", 0, {d_13153, S37_13147}, 0)); call(t15689, undefined, nullptr, uint32_t(0)); });
}
// function 32506
Value w1075(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];   
return ({ const Value t16258 = S37_13231; ({ const Value t16259[] = {({ const Value t16260 = S37_13231; ({ const Value t16261[] = {TX(689), TX(679), TX(39), TX(671)}; invoke(t16260, NM(919), SITE(10428), t16261, uint32_t(4)); }); }), TX(12)}; invoke(t16258, NM(920), SITE(10429), t16259, uint32_t(2)); }); });
}
// function 32774
static Sleeper g1123(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13325 = c.fn->held_()[0]; const Value o_13326 = c.fn->held_()[1]; const Value x_13329 = c.fn->held_()[2]; Box* i_13328 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16923 = S37_13325; ({ const Value t16924[] = {Value(0.4)}; invoke(t16923, NM(856), SITE(10832), t16924, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16925 = o_13326; ({ const Value t16926[] = {add(x_13329, Value((truthy(double(i32(num(i_13328->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_13325, NM(108), SITE(10833)), made(SHAPE(191), {Value(true)})}; invoke(t16925, NM(918), SITE(10834), t16926, uint32_t(3)); }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33510
static Sleeper g1193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13510 = c.fn->held_()[0]; const Value f3_13504 = c.fn->held_()[1]; const Value S37_13501 = c.fn->held_()[2];  
(void)({ const Value t18484 = TX(1149); set(b_13510, NM(946), t18484, SITE(11929)); t18484; });
(void)(co_await Each{({ const Value t18485 = b_13510; ({ const Value t18486[] = {({ Value t18489 = get(f3_13504, NM(7), SITE(11930)); add(t18489, ({ const Value t18487 = S37_13501; ({ const Value t18488[] = {Value((-1.8)), Value(1.4)}; invoke(t18487, NM(115), SITE(11931), t18488, uint32_t(2)); }); })); }), get(b_13510, NM(108), SITE(11932)), made(SHAPE(181), {Value(1.8)})}; invoke(t18485, NM(918), SITE(11933), t18486, uint32_t(3)); }); })});
(void)({ const Value t18490 = TX(1150); set(b_13510, NM(946), t18490, SITE(11934)); t18490; });
(void)({ const double t18491 = 1.0; set(b_13510, NM(761), Value(t18491), SITE(11935)); t18491; });
(void)(co_await Each{({ const Value t18492 = S37_13501; ({ const Value t18493[] = {({ const Value t18494 = S37_13501; ({ const Value t18495[] = {Value(2.0), Value(5.0)}; invoke(t18494, NM(115), SITE(11936), t18495, uint32_t(2)); }); })}; invoke(t18492, NM(856), SITE(11937), t18493, uint32_t(1)); }); })});
(void)({ const double t18496 = 0.0; set(b_13510, NM(761), Value(t18496), SITE(11938)); t18496; });
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33814
Value w1235(const Call& c) { (void)c;   const Value b_13578 = c.fn->held_()[0]; const Value S37_13572 = c.fn->held_()[1];  Value q2_13582 = c[0]; Value i_13583 = c[1]; 
return ({ const Value t19087 = q2_13582; ({ const Value t19088[] = {({ Value t19089 = add(get(b_13578, NM(7), SITE(12368)), Value(0.7)); add(t19089, Value((num(i_13583) * 0.8))); }), get(S37_13572, NM(108), SITE(12369))}; invoke(t19087, NM(918), SITE(12370), t19088, uint32_t(2)); }); });
}
// function 33831
static Sleeper g1237(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13585 = c[0]; 
Value l_13586 = ({ const Value t19092[] = {S37_13585, TX(672), Value(3.0)}; call(G.group2_1112, undefined, t19092, uint32_t(3)); }); Value f3_13587 = ({ const Value t19093 = S37_13585; ({ const Value t19094[] = {TX(51), get(S37_13585, NM(7), SITE(12372)), get(S37_13585, NM(108), SITE(12373))}; invoke(t19093, NM(927), SITE(12374), t19094, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19095 = S37_13585; ({ Arr* t19096 = array(1); spread(t19096, ({ const Value t19097 = l_13586; ({ const Value t19098[] = {Value(function(w1238, "", 2, {S37_13585}, 2))}; invoke(t19097, NM(16), SITE(12375), t19098, uint32_t(1)); }); })); const Value t19096r = invoke(t19095, NM(270), SITE(12376), t19096->a, uint32_t(t19096->n)); keep(t19096); t19096r; }); })});
(void)(co_await Each{({ const Value t19099 = S37_13585; ({ Arr* t19100 = array(1); spread(t19100, ({ const Value t19101 = l_13586; ({ const Value t19102[] = {Value(function(w1239, "", 1, {}, 2))}; invoke(t19101, NM(16), SITE(12377), t19102, uint32_t(1)); }); })); const Value t19100r = invoke(t19099, NM(270), SITE(12378), t19100->a, uint32_t(t19100->n)); keep(t19100); t19100r; }); })});
double t_13588 = 0.0;
(void)({ const Value t19103 = S37_13585; ({ const Value t19104[] = {TX(1130), Value((-12.0)), f3_13587}; invoke(t19103, NM(902), SITE(12379), t19104, uint32_t(3)); }); });
while ((t_13588 < 1.0)) {
{
(void)(t_13588 = ({ double t19105 = t_13588; (t19105 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t19107 = ({ double t19106 = (11.0 * t_13588); (t19106 * t_13588); }); set(f3_13587, NM(635), Value(t19107), SITE(12380)); t19107; });
(void)({ const Value t19108 = l_13586; ({ const Value t19109[] = {Value(function(w1240, "", 1, {}, 2))}; invoke(t19108, NM(21), SITE(12381), t19109, uint32_t(1)); }); });
}
}
(void)({ const bool t19110 = true; set(f3_13587, NM(928), Value(t19110), SITE(12382)); t19110; });
(void)(co_await Each{({ const Value t19111 = S37_13585; ({ const Value t19112[] = {({ const Value t19113 = element(l_13586, 0.0); ({ const Value t19114[] = {TX(926), Value(2.0)}; invoke(t19113, NM(922), SITE(12383), t19114, uint32_t(2)); }); }), ({ const Value t19115 = element(l_13586, 1.0); ({ const Value t19116[] = {TX(792), Value(2.0)}; invoke(t19115, NM(922), SITE(12384), t19116, uint32_t(2)); }); }), ({ const Value t19117 = element(l_13586, 2.0); ({ const Value t19118[] = {TX(731), Value(2.0)}; invoke(t19117, NM(922), SITE(12385), t19118, uint32_t(2)); }); })}; invoke(t19111, NM(270), SITE(12386), t19112, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19119 = S37_13585; ({ Arr* t19120 = array(1); spread(t19120, ({ const Value t19121 = l_13586; ({ const Value t19122[] = {Value(function(w1241, "", 1, {}, 2))}; invoke(t19121, NM(16), SITE(12387), t19122, uint32_t(1)); }); })); const Value t19120r = invoke(t19119, NM(270), SITE(12388), t19120->a, uint32_t(t19120->n)); keep(t19120); t19120r; }); })});
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34067
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13653 = c[0]; 
Value a2_13654 = ({ const Value t19460 = S37_13653; ({ const Value t19461[] = {({ const Value t19462 = S37_13653; ({ const Value t19463[] = {TX(689), TX(672), TX(886)}; invoke(t19462, NM(919), SITE(12577), t19463, uint32_t(3)); }); }), ({ const Value t19464 = S37_13653; ({ const Value t19465[] = {TX(12), TX(9)}; invoke(t19464, NM(919), SITE(12578), t19465, uint32_t(2)); }); })}; invoke(t19460, NM(920), SITE(12579), t19461, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19466 = a2_13654; ({ const Value t19467[] = {add(get(G.WC_1085, NM(96), SITE(12580)), Value(0.85)), get(G.Z_1127, NM(341), SITE(12581))}; invoke(t19466, NM(918), SITE(12582), t19467, uint32_t(2)); }); })});
(void)({ const double t19468 = (-1.0); set(a2_13654, NM(114), Value(t19468), SITE(12583)); t19468; });
(void)(co_await Each{({ const Value t19469 = a2_13654; ({ const Value t19470[] = {TX(180), Value(2.0)}; invoke(t19469, NM(922), SITE(12584), t19470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19471 = a2_13654; ({ const Value t19472[] = {TX(675), ({ const Value t19473 = S37_13653; ({ const Value t19474[] = {Value(7.0), Value(12.0)}; invoke(t19473, NM(115), SITE(12585), t19474, uint32_t(2)); }); }), made(SHAPE(104), {TX(764)})}; invoke(t19471, NM(922), SITE(12586), t19472, uint32_t(3)); }); })});
(void)({ const Value t19475 = S37_13653; ({ const Value t19476[] = {TX(983), Value((-26.0)), a2_13654}; invoke(t19475, NM(902), SITE(12587), t19476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19477 = a2_13654; ({ const Value t19478[] = {TX(788), Value(1.8)}; invoke(t19477, NM(922), SITE(12588), t19478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19479 = a2_13654; ({ const Value t19480[] = {TX(692), Value(1.6), made(SHAPE(104), {TX(781)})}; invoke(t19479, NM(922), SITE(12589), t19480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19481 = a2_13654; invoke(t19481, NM(924), SITE(12590), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 35175
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14033 = c[0]; Value a2_14034 = c[1]; Value car3_14035 = c[2]; 
(void)(co_await Each{({ const Value t21829 = a2_14034; ({ const Value t21830[] = {TX(692), ({ const Value t21831 = S37_14033; ({ const Value t21832[] = {Value(4.0), Value(9.0)}; invoke(t21831, NM(115), SITE(14109), t21832, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t21829, NM(922), SITE(14110), t21830, uint32_t(3)); }); })});
(void)({ const Value t21833 = S37_14033; ({ const Value t21834[] = {TX(707), Value((-24.0)), a2_14034}; invoke(t21833, NM(902), SITE(14111), t21834, uint32_t(3)); }); });
if (truthy(({ const Value t21835 = S37_14033; ({ const Value t21836[] = {Value(0.5)}; invoke(t21835, NM(221), SITE(14112), t21836, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21837 = a2_14034; ({ const Value t21838[] = {TX(180), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t21837, NM(922), SITE(14113), t21838, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21839 = S37_14033; ({ const Value t21840[] = {Value(0.3)}; invoke(t21839, NM(221), SITE(14114), t21840, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21841 = a2_14034; ({ const Value t21842[] = {TX(762), Value(2.0)}; invoke(t21841, NM(922), SITE(14115), t21842, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40867
Value w1535(const Call& c) { (void)c;     Value q2_14784 = c[0]; 
return element(q2_14784, 1.0);
}
// function 44845
Value w1638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_15639 = c.fn->held_()[0]; const Value lum2_15584 = c.fn->held_()[1]; const Value fill_15583 = c.fn->held_()[2]; const Value pale2_15586 = c.fn->held_()[3]; const Value own8_15640 = c.fn->held_()[4];  Value t_15641 = c[0]; Value n3_15642 = c[1]; 
return ({ const Value t26176 = g_15639; ({ const Value t26177[] = {t_15641, (less(lum2_15584, Value(0.2), 0) ? (truthy(n3_15642) ? ({ const Value t26178[] = {fill_15583, TX(1486), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_15642)}; call(G.mix5_1318, undefined, t26178, uint32_t(3)); }) : ({ const Value t26179[] = {fill_15583, pale2_15586, Value(0.16)}; call(G.mix5_1318, undefined, t26179, uint32_t(3)); })) : ({ const Value t26180[] = {own8_15640, TX(1487), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_15642)}; call(G.mix5_1318, undefined, t26180, uint32_t(3)); }))}; invoke(t26176, NM(43), SITE(17260), t26177, uint32_t(2)); }); });
}
// polish 45231
Value f1664(double turn5_15765, double bright3_15766, Value ctx_15563) { Globals& G = *now_; 
Value g_15767 = ({ const Value t26662 = ctx_15563; ({ const Value t26663[] = {Value(turn5_15765), Value(0.0), Value(0.0)}; invoke(t26662, NM(1119), SITE(17677), t26663, uint32_t(3)); }); }); double a3_15768 = (0.18 + (0.42 * bright3_15766));
{ double n3_15769 = 0.0;
for (; (n3_15769 <= 12.0); (n3_15769 = (n3_15769 + 1.0))) {
{
double v_15770 = ({ double t26667 = (std::cos(((({ double t26665 = (n3_15769 / 12.0); (t26665 * G.TAU22_1286); }) * 2.0) - 2.2)) * 0.75); (t26667 + (0.25 * std::cos((({ double t26666 = (n3_15769 / 12.0); (t26666 * G.TAU22_1286); }) - 1.6)))); });
(void)({ const Value t26668 = g_15767; ({ const Value t26669[] = {Value((n3_15769 / 12.0)), ((v_15770 > 0.0) ? glue({TX(1530), ({ const Value t26670 = Value((v_15770 * a3_15768)); ({ const Value t26671[] = {Value(3.0)}; invoke(t26670, NM(174), SITE(17678), t26671, uint32_t(1)); }); }), TX(21)}) : glue({TX(1531), ({ const Value t26672 = Value(((-v_15770) * 0.55)); ({ const Value t26673[] = {Value(3.0)}; invoke(t26672, NM(174), SITE(17679), t26673, uint32_t(1)); }); }), TX(21)}))}; invoke(t26668, NM(43), SITE(17680), t26669, uint32_t(2)); }); });
}
} }
return g_15767;
}
// mass 46916
Value f1705(Value l_16145, Value r_16146, Value x_16147, Value foot8_16148, Value tall2_16149, double wa_16150, Value full_16151, Value lean5_16152, Value z_16153) { if (missing(full_16151)) full_16151 = Value(1.4); if (missing(lean5_16152)) lean5_16152 = Value(0.0); if (missing(z_16153)) z_16153 = Value(0.0); 
double y_16154 = 0.0;
{ double g_16155 = 0.0;
for (; (g_16155 < 30.0); (g_16155 = (g_16155 + 1.0))) {
{
double u_16156 = (y_16154 / num(tall2_16149)); double hw_16157 = ((wa_16150 * Jpow(Jmax(0.0, (1.0 - Jpow(u_16156, num(full_16151)))), 0.62)) * num(({ const Value t27731[] = {Value(0.86), Value(1.12)}; call(r_16146, undefined, t27731, uint32_t(2)); })));
if (((u_16156 > 0.93) || (hw_16157 < 0.012))) {
break;
}
double R02_16158 = ({ double t27734 = (num(tall2_16149) * 0.36); Jmin(Jmin((hw_16157 * 0.72), t27734), ({ double t27733 = (num(tall2_16149) * 0.1); Jmax(t27733, (hw_16157 * num(({ const Value t27732[] = {Value(0.36), Value(0.52)}; call(r_16146, undefined, t27732, uint32_t(2)); })))); })); }); double n3_16159 = Jmax(1.0, Jround((((hw_16157 - (R02_16158 * 0.6)) * 2.0) / (R02_16158 * 1.15))));
(void)({ const Value t27735 = l_16145; ({ const Value t27736[] = {listed({add(x_16147, Value((num(lean5_16152) * y_16154))), add(add(foot8_16148, Value(y_16154)), Value((R02_16158 * 0.3))), Value((num(z_16153) - (hw_16157 * 0.5))), Value(Jmin((hw_16157 * 0.86), ((num(tall2_16149) - y_16154) * 0.62)))})}; invoke(t27735, NM(2), SITE(18294), t27736, uint32_t(1)); }); });
{ double k_16160 = 0.0;
for (; (k_16160 < n3_16159); (k_16160 = (k_16160 + 1.0))) {
{
Value q2_16161 = ((n3_16159 > 1.0) ? Value((((num(({ double t27739 = k_16160; add(Value(t27739), ({ const Value t27738[] = {Value((-0.3)), Value(0.3)}; call(r_16146, undefined, t27738, uint32_t(2)); })); })) / (n3_16159 - 1.0)) * 2.0) - 1.0)) : ({ const Value t27740[] = {Value((-0.15)), Value(0.15)}; call(r_16146, undefined, t27740, uint32_t(2)); })); double R3_16162 = (R02_16158 * num(({ const Value t27741[] = {Value(0.72), Value(1.25)}; call(r_16146, undefined, t27741, uint32_t(2)); })));
(void)({ const Value t27742 = l_16145; ({ const Value t27743[] = {listed({({ Value t27744 = add(x_16147, Value((num(lean5_16152) * y_16154))); add(t27744, Value((num(q2_16161) * (hw_16157 - (R3_16162 * 0.7))))); }), ({ Value t27746 = add(foot8_16148, Value(y_16154)); add(t27746, Value((R3_16162 * num(({ const Value t27745[] = {Value(0.1), Value(0.55)}; call(r_16146, undefined, t27745, uint32_t(2)); }))))); }), Value((num(add(z_16153, Value(((0.5 * hw_16157) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_16161) * num(q2_16161))))))))) - (R3_16162 * 0.4))), Value(R3_16162)})}; invoke(t27742, NM(2), SITE(18295), t27743, uint32_t(1)); }); });
}
} }
(void)(y_16154 = ({ double t27748 = y_16154; (t27748 + (R02_16158 * num(({ const Value t27747[] = {Value(0.62), Value(0.92)}; call(r_16146, undefined, t27747, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// f3 47356
Value w1711(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_16256 = c.fn->held_()[0]; const Value t1_16257 = c.fn->held_()[1]; const double W8_16240 = num(c.fn->held_()[2]); const Value size2_16259 = c.fn->held_()[3]; const Value q2_16255 = c.fn->held_()[4]; const Value wide4_16258 = c.fn->held_()[5]; const Value seed2_16236 = c.fn->held_()[6]; const Value ends4_16260 = c.fn->held_()[7]; const Value p_16238 = c.fn->held_()[8];  Value x_16261 = c[0]; Value y_16262 = c[1]; 
double t_16263 = Jmax(0.02, num(({ const Value t27926[] = {t0_16256, t1_16257, y_16262}; call(G.mix3_223, undefined, t27926, uint32_t(3)); }))); double Z6_16264 = (1.0 / t_16263); double u_16265 = (((num(x_16261) / W8_16240) * 2.0) - 1.0); Value lod_16266 = ({ const Value t27927[] = {Value((t_16263 * num(size2_16259))), Value(0.05), Value(0.2)}; call(G.ease_225, undefined, t27927, uint32_t(3)); });
(void)({ const Value t27928[] = {Value((((u_16265 * num(wide4_16258)) * Z6_16264) * num(size2_16259))), Value((Z6_16264 * num(size2_16259))), lod_16266}; call(q2_16255, undefined, t27928, uint32_t(3)); });
double U2_16267 = std::fabs(u_16265); double e_16268 = ({ double t27942 = ({ double t27939 = (1.0 - num(({ const Value t27929[] = {Value(({ double t27936 = (U2_16267 + (0.22 * num(({ const Value t27930[] = {Value(({ double t27931 = (num(x_16261) * 0.16); (t27931 + (num(seed2_16236) * 0.137)); })), Value(((num(y_16262) * 0.22) + 0.5))}; call(G.fb_1378, undefined, t27930, uint32_t(2)); })))); (t27936 + ((U2_16267 > 0.3) ? ({ double t27935 = (0.34 * num(({ const Value t27932[] = {Value(U2_16267), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t27932, uint32_t(3)); }))); (t27935 * num(({ const Value t27933[] = {Value(({ double t27934 = (num(x_16261) * 0.5); (t27934 + (num(seed2_16236) * 0.071)); })), Value(((num(y_16262) * 2.6) + (0.4 * u_16265)))}; call(G.fb_1378, undefined, t27933, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_16260) * 3.0))), Value(0.97)}; call(G.ease_225, undefined, t27929, uint32_t(3)); }))); (t27939 * num(({ const Value t27937[] = {y_16262, Value((-0.02)), ({ const Value t27938 = get(p_16238, NM(450), SITE(18311)); !t27938.none() ? t27938 : Value(0.22); })}; call(G.ease_225, undefined, t27937, uint32_t(3)); }))); }); (t27942 * (1.0 - num(({ const Value t27940[] = {y_16262, ({ const Value t27941 = get(p_16238, NM(428), SITE(18312)); !t27941.none() ? t27941 : Value(0.86); }), Value(1.02)}; call(G.ease_225, undefined, t27940, uint32_t(3)); })))); });
(void)(G.A_1380 = Value((num(({ const Value t27943[] = {Value(({ double t27944 = (num(G.A_1380) * ((1.25 * e_16268) - (0.25 * (1.0 - e_16268)))); (t27944 - ((0.35 * (1.0 - e_16268)) * (1.0 - num(G.A_1380)))); }))}; call(G.clamp4_222, undefined, t27943, uint32_t(1)); })) * Jmin(1.0, (e_16268 * 4.0)))));
return undefined;
}
// thick 52370
double f1803(Value X_17209, Value sd_17153, Box* e_17207) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29944 = (0.08 + (0.24 * num(({ const Value t29940[] = {sd_17153, Value((1094.0 + double(i32(num(e_17207->v)) & i32(3.0)))), Value(({ double t29941 = (num(X_17209) / 5.5); (t29941 + (num(e_17207->v) * 2.0)); }))}; call(G.noise_227, undefined, t29940, uint32_t(3)); })))); (t29944 + (0.05 * num(({ const Value t29942[] = {sd_17153, Value(1098.0), ({ double t29943 = (num(X_17209) / 0.9); add(Value(t29943), e_17207->v); })}; call(G.noise_227, undefined, t29942, uint32_t(3)); })))); }));
}
// function 53224
Value w1884(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17825 = c[0]; 
return Value((({ Value t30799 = ({ const Value t30798[] = {element(Q2_17733, i_17825)}; call(G.farOf_240, undefined, t30798, uint32_t(1)); }); (num(t30799) - num(get(element(Q2_17733, i_17825), NM(337), SITE(20027)))); }) - 0.35));
}
// w 53966
Value f1958(double x_18336, double n3_18337) { 
double i_18338 = Jmin((n3_18337 - 2.0), std::floor(x_18336)); double t_18339 = (x_18336 - i_18338); double u_18340 = (1.0 - t_18339);
return listed({Value(i_18338), Value(((((-0.5) * t_18339) * u_18340) * u_18340)), Value((1.0 + ((t_18339 * t_18339) * ((1.5 * t_18339) - 2.5)))), Value((1.0 + ((u_18340 * u_18340) * ((1.5 * u_18340) - 2.5)))), Value(((((-0.5) * u_18340) * t_18339) * t_18339))});
}
// at14 57874
Value f2132(Value z_20077, double d_20078, double z0_20072, Value q2_20071, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double wide4_20079 = (1.35 + (1.5 * (1.0 - num(({ const Value t36808[] = {z_20077, Value(z0_20072), Value((z0_20072 + 5.0))}; call(G.ease_225, undefined, t36808, uint32_t(3)); }))))); Value X_20080 = add(get(q2_20071, NM(77), SITE(23572)), Value((d_20078 * wide4_20079))); Value h5_20081 = (less(z_20077, Value(46.0), 0) ? ({ const Value t36809 = world_18575; ({ const Value t36810[] = {X_20080}; invoke(t36809, NM(40), SITE(23573), t36810, uint32_t(1)); }); }) : (less(z_20077, Value(53.0), 0) ? ({ const Value t36811[] = {({ const Value t36812 = world_18575; ({ const Value t36813[] = {X_20080}; invoke(t36812, NM(40), SITE(23574), t36813, uint32_t(1)); }); }), ({ const Value t36814 = land_18591->v; ({ const Value t36815[] = {X_20080, Value(53.0)}; invoke(t36814, NM(53), SITE(23575), t36815, uint32_t(2)); }); }), Value(((num(z_20077) - 46.0) / 7.0))}; call(G.mix3_223, undefined, t36811, uint32_t(3)); }) : ({ const Value t36816 = land_18591->v; ({ const Value t36817[] = {X_20080, z_20077}; invoke(t36816, NM(53), SITE(23576), t36817, uint32_t(2)); }); })));
return listed({f2216(X_20080, z_20077, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(h5_20081, z_20077, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// self2 58568
Value f2193(Box* lamps3_18643, Box* highK_18641, Box* here3_18601, Box* own8_18581, Box* len2_18592, Box* PX_18609, Box* zMe_18816, Value world_18575, Box* PY_18610, Box* lampK_18640, Box* thick_18649, Box* glare_18647, Box* L3_18630, Box* me_18817, Box* c2_18573, Box* myX_18829, Box* carY_18828, Box* vel_18582, Box* stopK_18642, Box* WX_18631, Box* bored_18598, Value st4_18576, Box* T4_18814, Box* v_18583, Box* pitch_18830, Box* mine5_18833, Box* out10_18815, Box* time_18588, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* bore2_18637, Box* SOFT8_18633, Box* onGround_18636, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* eye4_18602) { Globals& G = *now_; 
if (truthy(lamps3_18643->v)) {
{
double reach7_20474 = ({ Value t37922 = ({ const Value t37921[] = {Value(75.0), Value(120.0), highK_18641->v}; call(G.mix3_223, undefined, t37921, uint32_t(3)); }); Jmin(num(t37922), (14.0 + (0.9 * num(get(here3_18601->v, NM(184), SITE(24268)))))); }); Value X_20475 = add(own8_18581->v, Value((num(len2_18592->v) * 0.46))); Value fx2_20476 = f2216(X_20475, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586); Value X3_20477 = add(X_20475, Value(20.0)); Value H02_20478 = ({ const Value t37923 = world_18575; ({ const Value t37924[] = {X_20475}; invoke(t37923, NM(40), SITE(24269), t37924, uint32_t(1)); }); });
double air__20480 = ({ double t37934 = ({ double t37927 = ({ double t37925 = (Jmax(num(lampK_18640->v), num(highK_18641->v)) * (1.0 + (0.6 * num(highK_18641->v)))); (t37925 * (0.03 + (0.42 * num(thick_18649->v)))); }); (t37927 * num(({ const Value t37926[] = {Value(0.3), Value(1.0), glare_18647->v}; call(G.mix3_223, undefined, t37926, uint32_t(3)); }))); }); (t37934 * (truthy(({ const Value t37933 = get(L3_18630->v, NM(1349), SITE(24270)); !truthy(t37933) ? t37933 : Value(!truthy(({ Value t37929; t37929 = ({ const Value t37930 = get(world_18575, NM(78), SITE(24271)); const Value t37931 = get(t37930, NM(886), SITE(24272)); if (t37931.none()) goto L37928; ({ const Value t37932[] = {world_18575, X_20475}; call(t37931, t37930, t37932, uint32_t(2)); }); }); L37928: t37929; }))); })) ? 0.0 : 1.0)); }); double hi_20481 = ((num(({ const Value t37935[] = {Value(1.7), Value(3.6), highK_18641->v}; call(G.mix3_223, undefined, t37935, uint32_t(3)); })) * reach7_20474) / 75.0); double y02_20482 = f2217(add(H02_20478, Value(0.66)), zMe_18816->v, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t37936 = (reach7_20474 * num(me_18817->v)); double t37937 = (hi_20481 * num(me_18817->v)); f2192(fx2_20476, y02_20482, Value(1.0), t37936, t37937, (f2194(num(zMe_18816->v), PY_18610, world_18575, X3_20477, H02_20478, PX_18609, X_20475, yh_18606, H0_18603, f3_18594, dz_18586, carX_18604, s2_18596) - std::atan(((hi_20481 - 0.9) / (reach7_20474 / 2.0)))), (air__20480 * 1.5), undefined, c2_18573); });
}
}

(void)f2171(myX_18829->v, num(carY_18828->v), (num(len2_18592->v) * num(me_18817->v)), zMe_18816->v, undefined, f3_18594, dz_18586, world_18575, L3_18630, bore2_18637, SOFT8_18633, onGround_18636, s2_18596, carX_18604, PX_18609, PY_18610, c2_18573, yh_18606, H0_18603);
(void)({ Value t37939; t37939 = ({ const Value t37940 = get(world_18575, NM(78), SITE(24273)); const Value t37941 = get(t37940, NM(1458), SITE(24274)); if (t37941.none()) goto L37938; ({ const Value t37942[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(406), {own8_18581->v, vel_18582->v, Value(1.0), len2_18592->v, Value(true)}), myX_18829->v, carY_18828->v, me_18817->v, zMe_18816->v}; call(t37941, t37940, t37942, uint32_t(6)); }); }); L37938: t37939; });
if (truthy(lamps3_18643->v)) {
(void)({ Value t37943 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37944 = add(myX_18829->v, Value(((num(len2_18592->v) * 0.47) * num(me_18817->v)))); double t37945 = (num(carY_18828->v) - (0.66 * num(me_18817->v))); double t37946 = (4.0 * num(me_18817->v)); Value t37947 = G.LAMP2_1704; f1964(t37943, t37944, t37945, t37946, t37947, ((0.7 * Jmax(num(lampK_18640->v), num(highK_18641->v))) * (0.2 + (0.8 * num(glare_18647->v))))); });
}
if (less(stopK_18642->v, Value(0.01), 1)) {
(void)({ Value t37948 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); double t37949 = (num(myX_18829->v) - ((num(len2_18592->v) * 0.485) * num(me_18817->v))); f1967(t37948, t37949, num(carY_18828->v), num(me_18817->v), stopK_18642->v, get(here3_18601->v, NM(488), SITE(24275))); });
}
if (truthy(({ const Value t37950 = WX_18631->v; !truthy(t37950) ? t37950 : Value(((truthy(bored_18598->v) ? f25(world_18575, own8_18581->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37951 = WX_18631->v; ({ const Value t37952[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), myX_18829->v, carY_18828->v, me_18817->v, len2_18592->v}; invoke(t37951, NM(1461), SITE(24276), t37952, uint32_t(5)); }); });
}
if (truthy(get(st4_18576, NM(930), SITE(24277)))) {
{
(void)({ const Value t37953 = c2_18573->v; invoke(t37953, NM(31), SITE(24278), nullptr, uint32_t(0)); });
(void)f2175(Value(1.0), Value((num(get(T4_18814->v, NM(1462), SITE(24279))) * 3.7)), v_18583->v, myX_18829->v, num(carY_18828->v), undefined, c2_18573, eye4_18602);
(void)({ const Value t37954[] = {Value(function(w2196, "", 0, {st4_18576, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(pitch_18830), 0), Value(reinterpret_cast<uint64_t>(mine5_18833), 0)}, 2))}; call(G.plain_440, undefined, t37954, uint32_t(1)); });
(void)({ const Value t37955 = c2_18573->v; invoke(t37955, NM(38), SITE(24280), nullptr, uint32_t(0)); });
}
}
if (less(highK_18641->v, Value(0.01), 1)) {
(void)({ Value t37956 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37957 = add(myX_18829->v, Value(((num(len2_18592->v) * 0.475) * num(me_18817->v)))); f1966(t37956, t37957, (num(carY_18828->v) - (0.66 * num(me_18817->v))), num(me_18817->v), highK_18641->v); });
}
if (truthy(({ const Value t37961 = ({ const bool t37960 = !equal(get(st4_18576, NM(1394), SITE(24281)), Value(false)); !t37960 ? Value(t37960) : ({ const Value t37959 = ({ const Value t37958 = get(st4_18576, NM(835), SITE(24282)); truthy(t37958) ? t37958 : Value(((!truthy(get(st4_18576, NM(854), SITE(24283))) && less(out10_18815->v, Value((-0.6)), 0)) && less(v_18583->v, Value(8.0), 0))); }); truthy(t37959) ? t37959 : Value(((std::fabs((num(get(T4_18814->v, NM(1463), SITE(24284))) - num(out10_18815->v))) > 0.12) && less(v_18583->v, Value(1.0), 1))); }); }); !truthy(t37961) ? t37961 : Value((Jmod(num(time_18588->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37962 = c2_18573->v; invoke(t37962, NM(31), SITE(24285), nullptr, uint32_t(0)); });
(void)({ const Value t37963 = c2_18573->v; ({ const Value t37964[] = {myX_18829->v, carY_18828->v}; invoke(t37963, NM(180), SITE(24286), t37964, uint32_t(2)); }); });
(void)({ const Value t37965 = c2_18573->v; ({ const Value t37966[] = {Value((-num(pitch_18830->v)))}; invoke(t37965, NM(556), SITE(24287), t37966, uint32_t(1)); }); });
(void)({ Value t37969 = c2_18573->v; ({ const Value t37968 = ({ const Value t37967[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1628, undefined, t37967, uint32_t(1)); }); set(t37969, NM(25), t37968, SITE(24288)); t37968; }); });
(void)({ const Value t37970 = c2_18573->v; ({ const Value t37971[] = {Value((((-num(len2_18592->v)) * 0.485) * num(me_18817->v))), Value(((-0.72) * num(me_18817->v))), Value(2.2), Value(2.0)}; invoke(t37970, NM(44), SITE(24289), t37971, uint32_t(4)); }); });
(void)({ const Value t37972 = c2_18573->v; ({ const Value t37973[] = {Value(((num(len2_18592->v) * 0.47) * num(me_18817->v))), Value(((-0.66) * num(me_18817->v))), Value(2.2), Value(2.0)}; invoke(t37972, NM(44), SITE(24290), t37973, uint32_t(4)); }); });
(void)({ const Value t37974 = c2_18573->v; invoke(t37974, NM(38), SITE(24291), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2193(const Call& c) { (void)c; Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_18816 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18575 = c.fn->held_()[7]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_18642 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_18598 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18576 = c.fn->held_()[21]; Box* T4_18814 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_18830 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_18833 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_18815 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_18574 = c.fn->held_()[44]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2193(lamps3_18643, highK_18641, here3_18601, own8_18581, len2_18592, PX_18609, zMe_18816, world_18575, PY_18610, lampK_18640, thick_18649, glare_18647, L3_18630, me_18817, c2_18573, myX_18829, carY_18828, vel_18582, stopK_18642, WX_18631, bored_18598, st4_18576, T4_18814, v_18583, pitch_18830, mine5_18833, out10_18815, time_18588, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, bore2_18637, SOFT8_18633, onGround_18636, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, eye4_18602)); }
// function 58566
Value w2325(const Call& c) { (void)c;   Box* mine5_18833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21147 = c[0]; 
return ({ const Value t38973 = mine5_18833->v; ({ const Value t38974[] = {q2_21147}; invoke(t38973, NM(284), SITE(24835), t38974, uint32_t(1)); }); });
}
// lay4 58985
Value f2329(Value q2_21202, Value dir_21166, double up6_21184, double lean5_21185, Value x_21173, double y_21174) { 
(void)({ const Value t39073 = q2_21202; ({ const Value t39074[] = {dir_21166, Value(up6_21184), Value(lean5_21185), Value(1.0), x_21173, Value(y_21174)}; invoke(t39073, NM(1499), SITE(24946), t39074, uint32_t(6)); }); });
(void)({ const bool t39075 = true; set(q2_21202, NM(1155), Value(t39075), SITE(24947)); t39075; });
return undefined;
}
// joint2 62031
Value f2392(Value name_21529, Value front6_21530, Value tow_21531, Value can5_21532) { Globals& G = *now_; 
const Value t39783 = listOf(get(front6_21530, NM(436), SITE(25486))); Value x_21533 = element(t39783, 0.0); Value t_21534 = ({ Obj* t39784 = object(5); copyInto(t39784, tow_21531); t39784->put(NM(532), Value((num(get(tow_21531, NM(532), SITE(25487))) - num(x_21533)))); t39784->put(NM(533), Value((num(get(tow_21531, NM(533), SITE(25488))) - num(x_21533)))); t39784->put(NM(4), ({ const Value t39785 = get(tow_21531, NM(4), SITE(25489)); ({ const Value t39786[] = {Value(function(w2393, "", 1, {x_21533}, 2))}; invoke(t39785, NM(16), SITE(25490), t39786, uint32_t(1)); }); })); t39784->put(NM(534), listed({Value((num(element(get(tow_21531, NM(534), SITE(25491)), 0.0)) - num(x_21533))), element(get(tow_21531, NM(534), SITE(25492)), 1.0)})); Value{t39784}; });
for (Walk t39787(G.KEYS2_1881); t39787.next();) { Value k_21537 = t39787.now();
if (equal(Value(kindOf(element(t_21534, k_21537))), TX(100))) {
(void)({ const Value t39789 = ({ const Value t39788[] = {element(t_21534, k_21537), Value((-num(x_21533)))}; call(G.slide2_1880, undefined, t39788, uint32_t(2)); }); put(t_21534, k_21537, t39789); t39789; });
}
}
(void)({ const Value t39790[] = {front6_21530}; call(G.ready5_1882, undefined, t39790, uint32_t(1)); });
(void)({ const Value t39791[] = {t_21534}; call(G.ready5_1882, undefined, t39791, uint32_t(1)); });
(void)({ const Value t39793 = G.JOINT_728; const Value t39794 = name_21529; Value t39792 = element(t39793, t39794); if (!truthy(t39792)) { t39792 = Value(function(w2394, "", 0, {front6_21530, t_21534}, 2)); put(t39793, t39794, t39792); } t39792; });
if (truthy(can5_21532)) {
(void)({ const Value t39796 = G.CAN_757; const Value t39797 = name_21529; Value t39795 = element(t39796, t39797); if (!truthy(t39795)) { t39795 = can5_21532; put(t39796, t39797, t39795); } t39795; });
}
return undefined;
}
// function 62496
Value w2414(const Call& c) { (void)c;     Value q2_21726 = c[0]; 
return Value((truthy(get(q2_21726, NM(1378), SITE(25790))) ? 1.0 : 0.0));
}
// function 64366
Value w2496(const Call& c) { (void)c;   const Value W8_22288 = c.fn->held_()[0]; const Value H6_22289 = c.fn->held_()[1];  Value u_22310 = c[0]; 
return listed({listed({Value((num(W8_22288) * num(u_22310))), Value(0.0)}), listed({Value((num(W8_22288) * num(u_22310))), Value((num(H6_22289) * (0.9 + (0.1 * std::sin((M_PI * num(u_22310)))))))})});
}
// f3 65369
Value f2547(double X_22603, Value sd_22548, Value n3_22533, Value w_22596) { Globals& G = *now_; 
return ({ Value t42046 = ({ const Value t42043[] = {sd_22548, ({ Value t42044 = add(Value(1730.0), n3_22533); add(t42044, Value(double(i32(num(w_22596)) | i32(0.0)))); }), Value((X_22603 / num(w_22596)))}; call(G.noise_227, undefined, t42043, uint32_t(3)); }); add(t42046, Value((0.4 * num(({ const Value t42045[] = {sd_22548, add(Value(1737.0), n3_22533), Value((X_22603 / (num(w_22596) * 0.37)))}; call(G.noise_227, undefined, t42045, uint32_t(3)); }))))); });
}
// function 69103
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22706 = num(c.fn->held_()[0]); const double h4_22708 = num(c.fn->held_()[1]); const double w_22707 = num(c.fn->held_()[2]); const Value C5_22709 = c.fn->held_()[3];  Value K2_22728 = c[0]; Value P15_22729 = c[1]; 
(void)({ const Value t42269[] = {K2_22728, P15_22729, listed({listed({Value(a2_22706), Value(0.0)}), listed({Value(a2_22706), Value(h4_22708)}), listed({Value((a2_22706 + w_22707)), Value(h4_22708)}), listed({Value((a2_22706 + w_22707)), Value(0.0)})}), C5_22709, Value(0.34)}; call(G.wash3_2089, undefined, t42269, uint32_t(5)); });
(void)({ const Value t42270 = P15_22729; ({ const Value t42271[] = {Value((a2_22706 + (w_22707 / 2.0))), Value(2.0), Value((w_22707 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t42270, NM(259), SITE(26981), t42271, uint32_t(5)); }); });
return undefined;
}
// dark5 72672
bool f2685(Value c2_23652) { 
return less(({ Value t44303 = ({ Value t44302 = element(c2_23652, 0.0); add(t44302, element(c2_23652, 1.0)); }); add(t44303, element(c2_23652, 2.0)); }), Value(470.0), 0);
}
// paddies 73124
Value f2703(Value K_23718, Value n3_23719, Value z_23720, Value i0_23721, Value N8_23722, Value x02_23723, Value dx_23724, Value SP_23725, Value Y_23726) { Globals& G = *now_; 
const Value t44393 = K_23718; needObject(t44393); Value c2_23727 = get(t44393, NM(128), SITE(28325)); Value L3_23728 = get(t44393, NM(171), SITE(28326)); Value css12_23729 = get(t44393, NM(233), SITE(28327)); Value mixc16_23730 = get(t44393, NM(234), SITE(28328)); Value world_23731 = get(t44393, NM(119), SITE(28329)); Value land_23732 = get(t44393, NM(78), SITE(28330)); Value PX_23733 = get(t44393, NM(296), SITE(28331)); Value PY_23734 = get(t44393, NM(297), SITE(28332)); Value tone3_23735 = get(t44393, NM(284), SITE(28333)); Value W8_23736 = element(G.PLOT_2271, z_23720); Value z2_23737 = ({ Value t44394 = G.ROWS4_2235; element(t44394, add(n3_23719, Value(1.0))); }); Value sd_23738 = get(world_23731, NM(106), SITE(28334)); Value d0_23739 = ({ const Value t44395[] = {K_23718}; call(G.dayOf_2239, undefined, t44395, uint32_t(1)); }); double dx2_23740 = ({ double t44396 = (num(get(K_23718, NM(1469), SITE(28335))) * num(z2_23737)); (t44396 / num(get(K_23718, NM(181), SITE(28336)))); }); Value bunds_23743 = Value(array()); Value row7_23744 = Value(object()); double m3_23745 = ({ Value t44397 = get(K_23718, NM(181), SITE(28337)); (num(t44397) / num(add(z2_23737, get(K_23718, NM(285), SITE(28338))))); });
{ Box* i_23751 = box(Value((std::floor(((num(i0_23721) * num(dx_23724)) / num(W8_23736))) - 1.0))); double b_23752 = (std::ceil(((num(add(i0_23721, N8_23722)) * num(dx_23724)) / num(W8_23736))) + 1.0);
for (bool t44398 = false;; t44398 = true) { if (t44398) { i_23751 = box(i_23751->v); (i_23751->v = Value((num(i_23751->v) + 1.0)));
 } if (!less(i_23751->v, Value(b_23752), 2)) break;
{
double X_23754 = (num(({ Value t44399 = i_23751->v; add(t44399, Value((0.22 * num(f2706(9.0, sd_23738, i_23751, n3_23719))))); })) * num(W8_23736)); double xb_23755 = (num(({ Value t44401 = add(i_23751->v, Value(1.0)); add(t44401, Value((0.22 * num(({ const Value t44400[] = {sd_23738, Value(1409.0), add(i_23751->v, Value(1.0)), n3_23719}; call(G.hash_226, undefined, t44400, uint32_t(4)); }))))); })) * num(W8_23736));
if (((less(({ const Value t44402 = world_23731; ({ const Value t44403[] = {Value(((X_23754 + xb_23755) / 2.0)), Value(function(w2707, "", 1, {}, 2))}; invoke(t44402, NM(302), SITE(28339), t44403, uint32_t(2)); }); }), Value(0.75), 0) || less(f2706(0.0, sd_23738, i_23751, n3_23719), Value(0.93), 1)) || less(({ const Value t44404 = land_23732; ({ const Value t44405[] = {Value(X_23754), z_23720}; invoke(t44404, NM(306), SITE(28340), t44405, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_23756 = ({ const Value t44406[] = {Value(X_23754), z_23720}; call(PX_23733, undefined, t44406, uint32_t(2)); }); Value r12_23757 = ({ const Value t44407[] = {Value(xb_23755), z_23720}; call(PX_23733, undefined, t44407, uint32_t(2)); }); Value l2_23758 = ({ const Value t44408[] = {Value(X_23754), z2_23737}; call(PX_23733, undefined, t44408, uint32_t(2)); }); Value r22_23759 = ({ const Value t44409[] = {Value(xb_23755), z2_23737}; call(PX_23733, undefined, t44409, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_23757), num(r22_23759))), get(get(K_23718, NM(82), SITE(28341)), NM(7), SITE(28342)), 0) || less(Value(Jmin(num(l1_23756), num(l2_23758))), get(K_23718, NM(300), SITE(28343)), 1))) {
continue;
}
Value ya_23760 = f2704(X_23754, dx_23724, i0_23721, N8_23722, Y_23726); Value yb_23761 = f2704(xb_23755, dx_23724, i0_23721, N8_23722, Y_23726); Value yc_23762 = f2705(X_23754, PY_23734, land_23732, n3_23719, K_23718, dx2_23740, z2_23737); Value yd_23763 = f2705(xb_23755, PY_23734, land_23732, n3_23719, K_23718, dx2_23740, z2_23737);
if ((less(yc_23762, add(ya_23760, Value(0.8)), 0) && less(yd_23763, add(yb_23761, Value(0.8)), 0))) {
continue;
}
const Value t44410 = listOf(f2702(add(d0_23739, Value(((num(f2706(1.0, sd_23738, i_23751, n3_23719)) - 0.5) * 34.0))), undefined)); Value k_23764 = element(t44410, 0.0); Value u_23765 = element(t44410, 1.0);
bool wet7_23768 = ((equal(k_23764, TX(57)) || equal(k_23764, TX(36))) || ((equal(k_23764, TX(1984)) && less(get(get(K_23718, NM(120), SITE(28344)), NM(488), SITE(28345)), Value(0.4), 1)) && less(f2706(2.0, sd_23738, i_23751, n3_23719), Value(0.6), 0)));
(void)f2709(0.0, 1.0, 0.0, 1.0, c2_23727, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763);
if (wet7_23768) {
{
(void)({ const Value t44412 = ({ const Value t44411[] = {K_23718}; call(G.sheen_2270, undefined, t44411, uint32_t(1)); }); set(c2_23727, NM(25), t44412, SITE(28346)); t44412; });
(void)({ const Value t44413[] = {Value(function(w2710, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44413, uint32_t(1)); });
if (equal(k_23764, TX(36))) {
{
(void)({ const Value t44418 = ({ const Value t44414[] = {({ const Value t44415[] = {z_23720, ({ const Value t44416 = L3_23728; ({ const Value t44417[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t44416, NM(267), SITE(28347), t44417, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44415, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_23765))))}; call(css12_23729, undefined, t44414, uint32_t(2)); }); set(c2_23727, NM(25), t44418, SITE(28348)); t44418; });
(void)({ const Value t44419[] = {Value(function(w2711, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44419, uint32_t(1)); });
}
}
}
} else {
{
Value q2_23777 = (equal(k_23764, TX(43)) ? ({ const Value t44420[] = {({ const Value t44421[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_23765}; call(mixc16_23730, undefined, t44421, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2706(3.0, sd_23738, i_23751, n3_23719)) * 0.5))}; call(mixc16_23730, undefined, t44420, uint32_t(3)); }) : (equal(k_23764, TX(1983)) ? ({ const Value t44422[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t44423[] = {add(u_23765, Value((0.3 * (num(f2706(3.0, sd_23738, i_23751, n3_23719)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t44423, uint32_t(3)); })}; call(mixc16_23730, undefined, t44422, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t44430 = ({ const Value t44424[] = {({ const Value t44425[] = {z_23720, ({ const Value t44426 = L3_23728; ({ const Value t44427[] = {({ const Value t44428 = K_23718; ({ const Value t44429[] = {q2_23777}; invoke(t44428, NM(350), SITE(28349), t44429, uint32_t(1)); }); })}; invoke(t44426, NM(267), SITE(28350), t44427, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44425, uint32_t(2)); })}; call(css12_23729, undefined, t44424, uint32_t(1)); }); set(c2_23727, NM(25), t44430, SITE(28351)); t44430; });
(void)({ const Value t44431[] = {Value(function(w2712, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44431, uint32_t(1)); });
}
}
if ((less(z_23720, Value(260.0), 2) && less(get(L3_23728, NM(263), SITE(28352)), Value(0.05), 1))) {
{
Value e1_23778 = ({ const Value t44432[] = {Value(Jround(({ double t44433 = (num(r22_23759) - num(l2_23758)); (t44433 / (equal(k_23764, TX(43)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_222, undefined, t44432, uint32_t(3)); }); Value col_23779 = (equal(k_23764, TX(36)) ? ({ const Value t44434 = L3_23728; ({ const Value t44435[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t44434, NM(267), SITE(28353), t44435, uint32_t(1)); }); }) : (equal(k_23764, TX(57)) ? ({ const Value t44436 = L3_23728; ({ const Value t44437[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t44436, NM(267), SITE(28354), t44437, uint32_t(1)); }); }) : (equal(k_23764, TX(1984)) ? ({ const Value t44438 = L3_23728; ({ const Value t44439[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t44438, NM(267), SITE(28355), t44439, uint32_t(1)); }); }) : (equal(k_23764, TX(1983)) ? ({ const Value t44440 = L3_23728; ({ const Value t44441[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t44440, NM(267), SITE(28356), t44441, uint32_t(1)); }); }) : ({ const Value t44442 = L3_23728; ({ const Value t44443[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t44442, NM(267), SITE(28357), t44443, uint32_t(1)); }); }))))); Value key7_23780 = k_23764;
Value G16_23781 = ({ const Value t44445 = row7_23744; const Value t44446 = key7_23780; Value t44444 = element(t44445, t44446); if (!truthy(t44444)) { t44444 = made(SHAPE(442), {col_23779, Value(array())}); put(t44445, t44446, t44444); } t44444; });
{ double e_23782 = 1.0;
for (; less(Value(e_23782), e1_23778, 0); (e_23782 = (e_23782 + 1.0))) {
if ((!equal(k_23764, TX(57)) || (Jmod(e_23782, 4.0) == 0.0))) {
(void)({ const Value t44448 = get(G16_23781, NM(183), SITE(28358)); ({ const Value t44449[] = {listed({f2708((e_23782 / num(e1_23778)), 0.04, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(({ double t44450 = (e_23782 / num(e1_23778)); (t44450 + (0.012 * (num(f2706(4.0, sd_23738, i_23751, n3_23719)) - 0.5))); }), 0.97, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44448, NM(2), SITE(28359), t44449, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t44451 = bunds_23743; ({ const Value t44452[] = {listed({f2708(0.0, 0.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(0.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)}), listed({f2708(0.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(1.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44451, NM(2), SITE(28360), t44452, uint32_t(2)); }); });
if ((less(f2706(5.0, sd_23738, i_23751, n3_23719), Value(0.5), 0) && less(z_23720, Value(400.0), 0))) {
(void)({ const Value t44453 = bunds_23743; ({ const Value t44454[] = {listed({f2708(0.0, 0.5, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(1.0, (0.46 + (0.1 * num(f2706(6.0, sd_23738, i_23751, n3_23719)))), l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44453, NM(2), SITE(28361), t44454, uint32_t(1)); }); });
}
}
} }
for (Keys t44455(row7_23744); t44455.next();) { Value k_23783 = t44455.now();
{
Value q2_23784 = element(row7_23744, k_23783);
(void)({ const Value t44456 = c2_23727; invoke(t44456, NM(159), SITE(28362), nullptr, uint32_t(0)); });
for (Walk t44457(get(q2_23784, NM(183), SITE(28363))); t44457.next();) { const Value t44458 = listOf(t44457.now()); Value a2_23785 = element(t44458, 0.0); Value b_23786 = element(t44458, 1.0);
{
(void)({ const Value t44459 = c2_23727; ({ const Value t44460[] = {element(a2_23785, 0.0), element(a2_23785, 1.0)}; invoke(t44459, NM(166), SITE(28364), t44460, uint32_t(2)); }); });
(void)({ const Value t44461 = c2_23727; ({ const Value t44462[] = {element(b_23786, 0.0), element(b_23786, 1.0)}; invoke(t44461, NM(165), SITE(28365), t44462, uint32_t(2)); }); });
}
}
if (equal(k_23783, TX(36))) {
(void)({ const Value t44463 = c2_23727; ({ const Value t44464[] = {listed({Value(1.4), Value(2.6)})}; invoke(t44463, NM(1124), SITE(28366), t44464, uint32_t(1)); }); });
}
(void)({ const Value t44466 = ({ const Value t44465[] = {get(q2_23784, NM(173), SITE(28367)), Value((equal(k_23783, TX(36)) ? 0.8 : 0.3))}; call(css12_23729, undefined, t44465, uint32_t(2)); }); set(c2_23727, NM(158), t44466, SITE(28368)); t44466; });
(void)({ const double t44467 = (equal(k_23783, TX(36)) ? 1.1 : 0.7); set(c2_23727, NM(162), Value(t44467), SITE(28369)); t44467; });
(void)({ const Value t44468 = c2_23727; invoke(t44468, NM(163), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44469 = c2_23727; ({ const Value t44470[] = {Value(array())}; invoke(t44469, NM(1124), SITE(28371), t44470, uint32_t(1)); }); });
}
}
(void)({ const Value t44471 = c2_23727; invoke(t44471, NM(159), SITE(28372), nullptr, uint32_t(0)); });
for (Walk t44472(bunds_23743); t44472.next();) { const Value t44473 = listOf(t44472.now()); Value a2_23787 = element(t44473, 0.0); Value b_23788 = element(t44473, 1.0);
{
(void)({ const Value t44474 = c2_23727; ({ const Value t44475[] = {element(a2_23787, 0.0), element(a2_23787, 1.0)}; invoke(t44474, NM(166), SITE(28373), t44475, uint32_t(2)); }); });
(void)({ const Value t44476 = c2_23727; ({ const Value t44477[] = {element(b_23788, 0.0), element(b_23788, 1.0)}; invoke(t44476, NM(165), SITE(28374), t44477, uint32_t(2)); }); });
}
}
Value w_23746 = ({ const Value t44478[] = {Value((0.34 * m3_23745)), Value(0.8), Value(2.6)}; call(G.clamp4_222, undefined, t44478, uint32_t(3)); });
(void)({ const Value t44484 = ({ const Value t44479[] = {({ const Value t44480[] = {({ const Value t44481[] = {z_23720, ({ const Value t44482 = L3_23728; ({ const Value t44483[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t44482, NM(267), SITE(28375), t44483, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44481, uint32_t(2)); }), get(L3_23728, NM(78), SITE(28376)), Value(0.25)}; call(mixc16_23730, undefined, t44480, uint32_t(3)); }), Value(0.95)}; call(css12_23729, undefined, t44479, uint32_t(2)); }); set(c2_23727, NM(158), t44484, SITE(28377)); t44484; });
(void)({ const Value t44485 = w_23746; set(c2_23727, NM(162), t44485, SITE(28378)); t44485; });
(void)({ const Value t44486 = c2_23727; invoke(t44486, NM(163), SITE(28379), nullptr, uint32_t(0)); });
if (less(z_23720, Value(200.0), 0)) {
{
(void)({ const Value t44488 = ({ const Value t44487[] = {get(K_23718, NM(48), SITE(28380)), Value(0.22)}; call(css12_23729, undefined, t44487, uint32_t(2)); }); set(c2_23727, NM(158), t44488, SITE(28381)); t44488; });
(void)({ const double t44489 = 0.7; set(c2_23727, NM(162), Value(t44489), SITE(28382)); t44489; });
(void)({ const Value t44490 = c2_23727; invoke(t44490, NM(163), SITE(28383), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 75163
Value w2777(const Call& c) { (void)c;   const double X_24344 = num(c.fn->held_()[0]); const Value wide4_24342 = c.fn->held_()[1];  Value q2_24348 = c[0]; 
return Value(((equal(get(q2_24348, NM(56), SITE(29113)), TX(172)) && less(get(q2_24348, NM(108), SITE(29114)), Value(90.0), 0)) && ({ double t45719 = std::fabs(((X_24344 + 2.6) - num(get(q2_24348, NM(77), SITE(29115))))); less(Value(t45719), ({ const Value t45718 = element(wide4_24342, get(q2_24348, NM(85), SITE(29116))); truthy(t45718) ? t45718 : Value(9.0); }), 0); })));
}
// function 75211
Value w2779(const Call& c) { (void)c;   const double w_24368 = num(c.fn->held_()[0]);  Value y_24379 = c[0]; 
return listed({listed({Value(0.3), y_24379}), listed({Value((w_24368 - 0.3)), y_24379})});
}
// function 75565
Value w2789(const Call& c) { (void)c;   const Value z_24477 = c.fn->held_()[0];  Value q2_24500 = c[0]; 
return Value(((((equal(get(q2_24500, NM(56), SITE(29316)), TX(172)) && ({ Value t46091 = get(q2_24500, NM(108), SITE(29317)); less(t46091, add(z_24477, Value(60.0)), 0); })) && ({ Value t46092 = get(q2_24500, NM(108), SITE(29318)); less(t46092, Value((num(z_24477) - 60.0)), 1); })) || equal(get(q2_24500, NM(56), SITE(29319)), TX(40))) || equal(get(q2_24500, NM(56), SITE(29320)), TX(41))));
}
// shops 75897
Value f2819(double a2_24772, double w_24773, double h4_24774, double i_24745, Value P14_24742, Value K_24741, Value L3_24748, bool big3_24751, double X_24747) { Globals& G = *now_; if (missing(h4_24774)) h4_24774 = 3.4; 
double n3_24775 = Jmax(2.0, double(i32((w_24773 / 4.6)) | i32(0.0)));
{ double e_24776 = 0.0;
for (; (e_24776 < n3_24775); (e_24776 = (e_24776 + 1.0))) {
{
double x_24777 = (a2_24772 + ((w_24773 * e_24776) / n3_24775)); double ww_24778 = ((w_24773 / n3_24775) - 0.15); Value q2_24779 = ({ Value t46780 = G.NEON3_2236; element(t46780, ({ Value t46779 = G.COLS3_2237; element(t46779, Jmod(double(i32((i_24745 + e_24776)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t46781 = P14_24742; ({ const Value t46782[] = {Value(x_24777), Value(0.0), Value(ww_24778), Value(h4_24774), ({ const Value t46783 = K_24741; ({ const Value t46784[] = {({ const Value t46785 = K_24741; ({ const Value t46786[] = {({ const Value t46787 = L3_24748; ({ const Value t46788[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t46787, NM(267), SITE(29649), t46788, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46791 = (0.8 * num(get(L3_24748, NM(203), SITE(29650)))); (t46791 * num(({ const Value t46789 = L3_24748; ({ const Value t46790[] = {Value(0.3), Value(0.6)}; invoke(t46789, NM(269), SITE(29651), t46790, uint32_t(2)); }); }))); }))}; invoke(t46785, NM(234), SITE(29652), t46786, uint32_t(3)); }); })}; invoke(t46783, NM(233), SITE(29653), t46784, uint32_t(1)); }); })}; invoke(t46781, NM(82), SITE(29654), t46782, uint32_t(5)); }); });
(void)({ const Value t46792 = P14_24742; ({ const Value t46793[] = {Value(x_24777), Value((h4_24774 - 0.75)), Value(ww_24778), Value(0.75), ({ const Value t46794 = K_24741; ({ const Value t46795[] = {({ const Value t46796 = K_24741; ({ const Value t46797[] = {({ const Value t46798 = L3_24748; ({ const Value t46799[] = {({ const Value t46800 = K_24741; ({ const Value t46801[] = {q2_24779, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t46800, NM(234), SITE(29655), t46801, uint32_t(3)); }); })}; invoke(t46798, NM(267), SITE(29656), t46799, uint32_t(1)); }); }), q2_24779, Value((0.55 * num(get(L3_24748, NM(203), SITE(29657)))))}; invoke(t46796, NM(234), SITE(29658), t46797, uint32_t(3)); }); })}; invoke(t46794, NM(233), SITE(29659), t46795, uint32_t(1)); }); })}; invoke(t46792, NM(82), SITE(29660), t46793, uint32_t(5)); }); });
if (big3_24751) {
{
(void)({ const Value t46802 = P14_24742; ({ const Value t46803[] = {({ Value t46804 = listed({TX(2007), TX(649), TX(2008), TX(2009), TX(2010), TX(2011), TX(2012), TX(2013)}); element(t46804, Jmod(double(i32(((i_24745 * 3.0) + e_24776)) & i32(255.0)), 8.0)); }), Value((x_24777 + (ww_24778 / 2.0))), Value((h4_24774 - 0.58)), Value(0.44), ({ const Value t46805 = K_24741; ({ const Value t46806[] = {G.WHITE13_2308, Value(0.95)}; invoke(t46805, NM(233), SITE(29661), t46806, uint32_t(2)); }); })}; invoke(t46802, NM(37), SITE(29662), t46803, uint32_t(5)); }); });
if (less(({ const Value t46807[] = {Value(i_24745), Value(e_24776), Value(4.0)}; call(G.hash_226, undefined, t46807, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t46808 = K_24741; ({ const Value t46809[] = {Value(((X_24747 + x_24777) + (ww_24778 * 0.5))), Value(60.0), ({ Obj* t46810 = object(3); copyInto(t46810, ({ const Value t46811 = K_24741; ({ const Value t46812[] = {Value(((i_24745 * 5.0) + e_24776))}; invoke(t46811, NM(353), SITE(29663), t46812, uint32_t(1)); }); })); t46810->put(NM(113), (less(({ const Value t46813[] = {Value(i_24745), Value(e_24776), Value(5.0)}; call(G.hash_226, undefined, t46813, uint32_t(3)); }), Value(0.4), 0) ? TX(59) : TX(61))); t46810->put(NM(114), Value((truthy(double(i32(e_24776) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46810}; })}; invoke(t46808, NM(125), SITE(29664), t46809, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 77551
Value w2863(const Call& c) { (void)c;   const Value w_25181 = c.fn->held_()[0];  Value __25198 = c[0]; Value e_25199 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_25199) * (num(w_25181) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_25199) * (num(w_25181) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 82707
Value w2913(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48607 = listOf(c[0]); Value x_25725 = element(t48607, 0.0); Value y_25726 = element(t48607, 1.0); Value i_25727 = c[1]; 
return ({ const Value t48608 = c2_25723; const Value t48609 = element(t48608, (truthy(i_25727) ? TX(102) : TX(103))); ({ const Value t48610[] = {({ const Value t48611 = P14_25715; ({ const Value t48612[] = {add(a2_25716, Value((num(x_25725) * num(h4_25717))))}; invoke(t48611, NM(83), SITE(30724), t48612, uint32_t(1)); }); }), ({ const Value t48613 = P14_25715; ({ const Value t48614[] = {Value((num(y_25726) * num(h4_25717)))}; invoke(t48613, NM(241), SITE(30725), t48614, uint32_t(1)); }); })}; call(t48609, t48608, t48610, uint32_t(2)); }); });
}
// stop2 87239
Value f3004(Value k_26537, Value dir_26538, Value free4_26539, Value shut3_26501, Value q2_26504, Box* S37_26505, Value under12_26512) { 
return ({ const Value t50772 = shut3_26501; ({ const Value t50773[] = {made(SHAPE(459), {({ Value t50774 = element(get(q2_26504, NM(1585), SITE(31910)), k_26537); add(t50774, Value((num(dir_26538) * 1.2))); }), Value(0.0), Value(less(dir_26538, Value(0.0), 1)), Value(less(dir_26538, Value(0.0), 0)), free4_26539, made(SHAPE(104), {Value(function(w3005, "has", 1, {free4_26539, Value(reinterpret_cast<uint64_t>(S37_26505), 0), k_26537, under12_26512}, 2))})})}; invoke(t50772, NM(2), SITE(31911), t50773, uint32_t(1)); }); });
}
// heap4 89706
Value f3143(Value K_27352, Value Q2_27353, Value U2_27354, Value X_27355, Value i_27356) { Globals& G = *now_; 
if (truthy(get(K_27352, NM(1595), SITE(32972)))) {
return ({ const Value t52432[] = {K_27352, Q2_27353, TX(1605), G.heap4_6395, X_27355, Value(55.0), i_27356, Value(22.0), Value(7.0)}; call(G.still5_2773, undefined, t52432, uint32_t(9)); });
}
double z_27357 = 55.0; const Value t52434 = listOf(({ const Value t52433[] = {K_27352, Q2_27353, U2_27354, X_27355, Value(z_27357)}; call(G.spot3_2774, undefined, t52433, uint32_t(5)); })); Value P14_27358 = element(t52434, 0.0); Value m3_27359 = element(t52434, 1.0); Value t_27360 = element(t52434, 2.0); const Value t52435 = K_27352; needObject(t52435); Value time_27361 = get(t52435, NM(123), SITE(32973)); double u_27362 = Jmod(num(({ double t52437 = (num(time_27361) * 0.09); add(Value(t52437), ({ const Value t52436[] = {i_27356, Value(4.0)}; call(G.hash_226, undefined, t52436, uint32_t(2)); })); })), 1.0); Value reach7_27363 = ((u_27362 < 0.5) ? ({ const Value t52438[] = {Value(u_27362), Value(0.04), Value(0.4)}; call(G.ease_225, undefined, t52438, uint32_t(3)); }) : Value((1.0 - num(({ const Value t52439[] = {Value(u_27362), Value(0.55), Value(0.92)}; call(G.ease_225, undefined, t52439, uint32_t(3)); }))))); bool full_27364 = ((u_27362 > 0.3) && (u_27362 < 0.88));
(void)({ const Value t52440 = P14_27358; ({ const Value t52441[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t52442[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_27360, undefined, t52442, uint32_t(1)); })}; invoke(t52440, NM(245), SITE(32974), t52441, uint32_t(2)); }); });
{ double e2_27368 = 0.0;
for (; (e2_27368 < 14.0); (e2_27368 = (e2_27368 + 1.0))) {
(void)({ const Value t52444 = P14_27358; ({ const Value t52445[] = {Value((1.8 + (6.4 * num(({ const Value t52446[] = {i_27356, Value(e2_27368)}; call(G.hash_226, undefined, t52446, uint32_t(2)); }))))), Value((0.2 + ({ double t52449 = (1.6 * num(({ const Value t52447[] = {i_27356, Value(e2_27368), Value(2.0)}; call(G.hash_226, undefined, t52447, uint32_t(3)); }))); (t52449 * (1.0 - (std::fabs((num(({ const Value t52448[] = {i_27356, Value(e2_27368)}; call(G.hash_226, undefined, t52448, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t52450[] = {i_27356, Value(e2_27368), Value(3.0)}; call(G.hash_226, undefined, t52450, uint32_t(3)); }))))), ({ const Value t52451[] = {(truthy(Jmod(e2_27368, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_27360, undefined, t52451, uint32_t(1)); }), Value(true)}; invoke(t52444, NM(231), SITE(32975), t52445, uint32_t(5)); }); });
} }
(void)({ const Value t52452 = P14_27358; ({ const Value t52453[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t52454[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27360, undefined, t52454, uint32_t(1)); }), Value(true)}; invoke(t52452, NM(82), SITE(32976), t52453, uint32_t(6)); }); });
(void)({ const Value t52455 = P14_27358; ({ const Value t52456[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t52457[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_27360, undefined, t52457, uint32_t(1)); }), Value(true)}; invoke(t52455, NM(82), SITE(32977), t52456, uint32_t(6)); }); });
(void)({ const Value t52458 = P14_27358; ({ const Value t52459[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t52460[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27360, undefined, t52460, uint32_t(1)); }), Value(true)}; invoke(t52458, NM(82), SITE(32978), t52459, uint32_t(6)); }); });
(void)({ const Value t52461 = P14_27358; ({ const Value t52462[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t52463 = K_27352; ({ const Value t52464[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52463, NM(233), SITE(32979), t52464, uint32_t(2)); }); }), Value(true)}; invoke(t52461, NM(82), SITE(32980), t52462, uint32_t(6)); }); });
Value a2_27365 = ({ const Value t52465[] = {Value(1.15), Value(0.5), reach7_27363}; call(G.mix3_223, undefined, t52465, uint32_t(3)); }); Value e_27366 = listed({Value(((-1.8) + (std::cos(num(a2_27365)) * 3.0))), Value((1.5 + (std::sin(num(a2_27365)) * 3.0)))}); Value q2_27367 = listed({({ Value t52467 = element(e_27366, 0.0); add(t52467, ({ const Value t52466[] = {Value(0.5), Value(2.0), reach7_27363}; call(G.mix3_223, undefined, t52466, uint32_t(3)); })); }), Value(({ Value t52469 = element(e_27366, 1.0); (num(t52469) - num(({ const Value t52468[] = {Value(1.2), Value(2.2), reach7_27363}; call(G.mix3_223, undefined, t52468, uint32_t(3)); }))); }))});
(void)({ const Value t52470 = P14_27358; ({ const Value t52471[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_27366, q2_27367})}), ({ const Value t52472[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27360, undefined, t52472, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_27359))))}; invoke(t52470, NM(246), SITE(32981), t52471, uint32_t(3)); }); });
(void)({ const Value t52473 = P14_27358; ({ const Value t52474[] = {listed({listed({Value((num(element(q2_27367, 0.0)) - 0.5)), add(element(q2_27367, 1.0), Value(0.1))}), listed({Value((num(element(q2_27367, 0.0)) - 0.35)), Value((num(element(q2_27367, 1.0)) - 0.75))}), listed({add(element(q2_27367, 0.0), Value(0.5)), Value((num(element(q2_27367, 1.0)) - 0.8))}), listed({add(element(q2_27367, 0.0), Value(0.6)), element(q2_27367, 1.0)})}), ({ const Value t52475[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_27360, undefined, t52475, uint32_t(1)); })}; invoke(t52473, NM(245), SITE(32982), t52474, uint32_t(2)); }); });
if (full_27364) {
(void)({ const Value t52476 = P14_27358; ({ const Value t52477[] = {add(element(q2_27367, 0.0), Value(0.05)), add(element(q2_27367, 1.0), Value(0.05)), Value(0.4), ({ const Value t52478[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_27360, undefined, t52478, uint32_t(1)); }), Value(true)}; invoke(t52476, NM(231), SITE(32983), t52477, uint32_t(5)); }); });
}
(void)({ const Value t52479[] = {K_27352, P14_27358, Value(2.6), Value(0.8), Value(1.6), m3_27359, add(i_27356, Value(7.0)), Value(4.0)}; call(G.dusty_2775, undefined, t52479, uint32_t(8)); });
if (less(({ const Value t52480[] = {i_27356, Value(6.0)}; call(G.hash_226, undefined, t52480, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t52484 = (num(X_27355) - 6.2); f3070(K_27352, Value(t52484), Value((z_27357 - 0.1)), ({ Obj* t52481 = object(4); copyInto(t52481, ({ const Value t52482 = get(G.LOOKS2_2771, NM(1619), SITE(32984)); ({ const Value t52483[] = {Value(((num(i_27356) * 17.0) + 3.0))}; invoke(t52482, NM(91), SITE(32985), t52483, uint32_t(1)); }); })); t52481->put(NM(113), element(listed({TX(470), TX(762), TX(2141)}), Jmod(std::fabs(num(i_27356)), 3.0))); t52481->put(NM(114), Value(1.0)); t52481->put(NM(49), Value(double(i32(num(i_27356)) & i32(31.0)))); Value{t52481}; }), MISSING); });
}
return undefined;
}
Value w3143(const Call& c) { (void)c;  return Value(f3143(c[0], c[1], c[2], c[3], c[4])); }
// pools2 90116
Value f3176(Value K_27621, Value Q2_27622, double z_27623) { Globals& G = *now_; 
if (truthy(get(K_27621, NM(1595), SITE(33390)))) {
{
(void)({ const Value t53194 = K_27621; ({ const Value t53195[] = {TX(2154), made(SHAPE(474), {Value(z_27623)})}; invoke(t53194, NM(1595), SITE(33391), t53195, uint32_t(2)); }); });
return undefined;
}
}
double G16_27624 = 90.0; const Value t53197 = listOf(({ const Value t53196[] = {K_27621, Value(z_27623), Value(30.0)}; call(G.span3_2740, undefined, t53196, uint32_t(3)); })); Value x02_27625 = element(t53197, 0.0); Value x12_27626 = element(t53197, 1.0);
{ double i_27627 = std::floor((num(x02_27625) / G16_27624));
for (; ({ double t53199 = i_27627; (t53199 <= std::ceil((num(x12_27626) / G16_27624))); }); (i_27627 = (i_27627 + 1.0))) {
{
if (less(({ const Value t53200[] = {get(Q2_27622, NM(106), SITE(33392)), Value(7660.0), Value(i_27627)}; call(G.hash_226, undefined, t53200, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27628 = ((i_27627 + 0.5) * G16_27624); double m3_27629 = ({ Value t53201 = get(K_27621, NM(181), SITE(33393)); (num(t53201) / num(add(Value(z_27623), get(K_27621, NM(285), SITE(33394))))); }); Value x_27630 = ({ const Value t53202 = K_27621; ({ const Value t53203[] = {Value(X_27628), Value(z_27623)}; invoke(t53202, NM(296), SITE(33395), t53203, uint32_t(2)); }); }); Value y_27631 = ({ const Value t53204 = K_27621; ({ const Value t53205[] = {({ const Value t53206 = Q2_27622; ({ const Value t53207[] = {Value(X_27628)}; invoke(t53206, NM(364), SITE(33396), t53207, uint32_t(1)); }); }), Value(z_27623)}; invoke(t53204, NM(297), SITE(33397), t53205, uint32_t(2)); }); }); double w_27632 = (16.0 + (12.0 * num(({ const Value t53208[] = {get(Q2_27622, NM(106), SITE(33398)), Value(7661.0), Value(i_27627)}; call(G.hash_226, undefined, t53208, uint32_t(3)); }))));
if ((less(Value((X_27628 - w_27632)), ({ const Value t53209 = Q2_27622; ({ const Value t53210[] = {Value(z_27623)}; invoke(t53209, NM(95), SITE(33399), t53210, uint32_t(1)); }); }), 0) || less(Value((X_27628 + w_27632)), ({ const Value t53211 = Q2_27622; ({ const Value t53212[] = {Value(z_27623)}; invoke(t53211, NM(96), SITE(33400), t53212, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_27633 = ({ const Value t53214 = ({ Value t53213 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t53213, double(i32(Jmod(i_27627, 3.0)) & i32(3.0))); }); truthy(t53214) ? t53214 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_27634 = (0.5 + (0.12 * std::sin(({ double t53215 = (num(get(K_27621, NM(123), SITE(33401))) * 0.4); (t53215 + i_27627); }))));
(void)({ Value t53221 = get(K_27621, NM(128), SITE(33404)); ({ const Value t53220 = ({ const Value t53216 = K_27621; ({ const Value t53217[] = {({ const Value t53218 = K_27621; ({ const Value t53219[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_27633, Value((a2_27634 * 0.6))}; invoke(t53218, NM(234), SITE(33402), t53219, uint32_t(3)); }); })}; invoke(t53216, NM(233), SITE(33403), t53217, uint32_t(1)); }); }); set(t53221, NM(25), t53220, SITE(33405)); t53220; }); });
(void)({ const Value t53222 = get(K_27621, NM(128), SITE(33406)); invoke(t53222, NM(159), SITE(33407), nullptr, uint32_t(0)); });
(void)({ const Value t53223 = get(K_27621, NM(128), SITE(33408)); ({ const Value t53224[] = {x_27630, y_27631, Value((w_27632 * m3_27629)), Value(Jmax(1.5, (2.2 * m3_27629))), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t53223, NM(160), SITE(33409), t53224, uint32_t(7)); }); });
(void)({ const Value t53225 = get(K_27621, NM(128), SITE(33410)); invoke(t53225, NM(161), SITE(33411), nullptr, uint32_t(0)); });
(void)({ Value t53231 = get(K_27621, NM(128), SITE(33414)); ({ const Value t53230 = ({ const Value t53226 = K_27621; ({ const Value t53227[] = {({ const Value t53228 = K_27621; ({ const Value t53229[] = {col_27633, G.WHITE18_2737, Value(0.4)}; invoke(t53228, NM(234), SITE(33412), t53229, uint32_t(3)); }); }), Value(0.7)}; invoke(t53226, NM(233), SITE(33413), t53227, uint32_t(2)); }); }); set(t53231, NM(158), t53230, SITE(33415)); t53230; }); });
(void)({ const double t53232 = 0.8; set(get(K_27621, NM(128), SITE(33416)), NM(162), Value(t53232), SITE(33417)); t53232; });
(void)({ const Value t53233 = get(K_27621, NM(128), SITE(33418)); invoke(t53233, NM(163), SITE(33419), nullptr, uint32_t(0)); });
(void)({ const Value t53234[] = {K_27621, x_27630, y_27631, Value(((w_27632 * m3_27629) * 1.6)), col_27633, Value((0.3 * a2_27634))}; call(G.glow2_2242, undefined, t53234, uint32_t(6)); });
}
} }
return undefined;
}
// function 90263
Value w3194(const Call& c) { (void)c;   const double X_27746 = num(c.fn->held_()[0]);  Value h4_27747 = c[0]; 
return Value(((X_27746 > (num(get(h4_27747, NM(95), SITE(33606))) - 1.0)) && less(Value(X_27746), add(get(h4_27747, NM(96), SITE(33607)), Value(1.0)), 0)));
}
// at14 90502
double f3216(double n3_27921, Box* i_27912, Value Q2_27907) { 
return Jmod(({ double t53899 = f3215(num(i_27912->v), n3_27921, Q2_27907); (t53899 + (({ double t53898 = f3215(num(i_27912->v), n3_27921, Q2_27907); (t53898 == f3215((num(i_27912->v) - 1.0), n3_27921, Q2_27907)); }) ? 1.0 : 0.0)); }), n3_27921);
}
// function 90603
Value w3241(const Call& c) { Globals& G = *now_; (void)c;   const Value e_27995 = c.fn->held_()[0];   
return ({ const Value t54021[] = {Value(std::tan(({ Value t54023 = ({ const Value t54022[] = {e_27995, Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t54022, uint32_t(3)); }); (num(t54023) * G.RAD8_2786); })))}; call(G.space_2790, undefined, t54021, uint32_t(1)); });
}
// due 90621
Value f3243(Value seed2_27997, Value kind3_27998, Value time_27999) { Globals& G = *now_; 
Value q2_28000 = element(G.SKY2_2791, kind3_27998); Value k_28001 = element(G.NO_2792, kind3_27998); double n3_28002 = std::floor((num(time_27999) / num(get(q2_28000, NM(1624), SITE(33969))))); Value r_28003 = Value(function(w3244, "r", 1, {seed2_27997, k_28001, Value(n3_28002)}, 2));
if (({ Value t54025 = f3244(Value(0.0), seed2_27997, k_28001, n3_28002); less(t54025, get(q2_28000, NM(60), SITE(33970)), 1); })) {
return null;
}
Value last4_28004 = ({ Arr* t54026 = array(2); spread(t54026, get(q2_28000, NM(1271), SITE(33971))); t54026->push(f3244(Value(1.0), seed2_27997, k_28001, n3_28002)); const Value t54026r = call(G.mix3_223, undefined, t54026->a, uint32_t(t54026->n)); keep(t54026); t54026r; }); double t_28005 = ({ double t54028 = ((num(time_27999) - (n3_28002 * num(get(q2_28000, NM(1624), SITE(33972))))) - 4.0); (t54028 - ({ Value t54027 = f3244(Value(2.0), seed2_27997, k_28001, n3_28002); (num(t54027) * ((num(get(q2_28000, NM(1624), SITE(33973))) - num(last4_28004)) - 8.0)); })); });
return (((t_28005 < 0.0) || less(Value(t_28005), last4_28004, 1)) ? null : made(SHAPE(497), {Value(n3_28002), Value(t_28005), last4_28004, Value((t_28005 / num(last4_28004))), r_28003}));
}
// G16 91260
Value f3266(Value X_28287, Value world_28279) { 
return ({ const Value t54597 = world_28279; ({ const Value t54598[] = {X_28287}; invoke(t54597, NM(40), SITE(34330), t54598, uint32_t(1)); }); });
}
// function 97889
Value w3624(const Call& c) { (void)c;   const Value x_30979 = c.fn->held_()[0]; const double e_30994 = num(c.fn->held_()[1]); const double h4_30988 = num(c.fn->held_()[2]); const double R3_30989 = num(c.fn->held_()[3]);  Value __30995 = c[0]; Value q2_30996 = c[1]; 
return listed({listed({Value(({ double t61277 = (num(x_30979) - e_30994); (t61277 + ((num(add(q2_30996, Value(1.0))) * e_30994) * 0.2)); })), Value((h4_30988 + (R3_30989 * 0.1)))}), listed({Value((({ double t61278 = (num(x_30979) - e_30994); (t61278 + ((num(add(q2_30996, Value(1.0))) * e_30994) * 0.2)); }) + 0.1)), Value((h4_30988 + (R3_30989 * 0.9)))})});
}
// function 101934
Value w3730(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31876 = c.fn->held_()[0]; const double t2_31877 = num(c.fn->held_()[1]);  Value z2_31878 = c[0]; Value j2_31879 = c[1]; 
return ({ const Value t62786[] = {z2_31878, element(r4_31876, j2_31879), Value(t2_31877)}; call(G.mix3_223, undefined, t62786, uint32_t(3)); });
}
// Q2 102325
Value f3774(Value a2_32278, Value b_32279, Value c2_32280, Value d_32281, Value col_32282, Value L3_32261) { Globals& G = *now_; 
return ({ const Value t63424 = L3_32261; ({ const Value t63425[] = {a2_32278, b_32279, c2_32280, d_32281, col_32282, Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63424, NM(1626), SITE(38925), t63425, uint32_t(10)); }); });
}
// r 105447
Value f3918(double n4_33373, Value w_33364, Value i_33365) { Globals& G = *now_; 
return ({ const Value t65037[] = {get(w_33364, NM(106), SITE(39593)), Value(1471.0), ({ const Value t65038 = get(i_33365, NM(106), SITE(39594)); truthy(t65038) ? t65038 : Value(double(i32(num(get(i_33365, NM(77), SITE(39595)))) | i32(0.0))); }), Value(n4_33373)}; call(G.hash_226, undefined, t65037, uint32_t(4)); });
}
// function 107297
Value w3946(const Call& c) { Globals& G = *now_; (void)c;   const Value l_33503 = c.fn->held_()[0]; const Value by3_33508 = c.fn->held_()[1]; const double G16_33506 = num(c.fn->held_()[2]); const Value box10_33504 = c.fn->held_()[3];  Value i_33521 = c[0]; Value n3_33522 = c[1]; 
Value s2_33523 = element(l_33503, i_33521);
{ double r_33524 = 0.0; bool go4_33525 = true;
for (; (go4_33525 && (r_33524 < 6.0)); (r_33524 = (r_33524 + 1.0))) {
{
(void)(go4_33525 = false);
{ double m3_33526 = 0.0;
for (; less(Value(m3_33526), n3_33522, 0); (m3_33526 = (m3_33526 + 1.0))) {
{
Value q2_33527 = element(l_33503, element(by3_33508, m3_33526));
if (!f3940(i_33521, element(by3_33508, m3_33526), box10_33504)) {
continue;
}
bool wide4_33528 = less(({ const Value t65548[] = {get(s2_33523, NM(222), SITE(40254)), get(s2_33523, NM(223), SITE(40255)), get(q2_33527, NM(222), SITE(40256)), get(q2_33527, NM(223), SITE(40257))}; call(G.cross3_3413, undefined, t65548, uint32_t(4)); }), Value(0.15), 1); bool deep4_33529 = less(({ const Value t65549[] = {get(s2_33523, NM(96), SITE(40258)), ({ Value t65550 = get(s2_33523, NM(96), SITE(40259)); add(t65550, get(s2_33523, NM(862), SITE(40260))); }), get(q2_33527, NM(96), SITE(40261)), ({ Value t65551 = get(q2_33527, NM(96), SITE(40262)); add(t65551, get(q2_33527, NM(862), SITE(40263))); })}; call(G.cross3_3413, undefined, t65549, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_33528 && less(({ const Value t65552[] = {Value(({ double t65555 = ({ Value t65554 = ({ Value t65553 = get(s2_33523, NM(96), SITE(40264)); add(t65553, get(s2_33523, NM(862), SITE(40265))); }); (num(t65554) - num(get(q2_33527, NM(96), SITE(40266)))); }); (t65555 - num(get(q2_33527, NM(862), SITE(40267)))); }))}; call(G.abs10_3404, undefined, t65552, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65556 = s2_33523; const Value t65558 = get(t65556, NM(862), SITE(40268)); const Value t65559 = add(t65558, Value((less(get(s2_33523, NM(862), SITE(40269)), Value(0.5), 1) ? (-G16_33506) : G16_33506))); set(t65556, NM(862), t65559, SITE(40270)); t65559; });
(void)(go4_33525 = true);
}
}
if ((wide4_33528 && less(({ const Value t65560[] = {Value(({ Value t65561 = get(s2_33523, NM(96), SITE(40271)); (num(t65561) - num(get(q2_33527, NM(96), SITE(40272)))); }))}; call(G.abs10_3404, undefined, t65560, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65562 = s2_33523; const Value t65564 = get(t65562, NM(96), SITE(40273)); const double t65565 = (num(t65564) - G16_33506); set(t65562, NM(96), Value(t65565), SITE(40274)); t65565; });
(void)({ const Value t65566 = s2_33523; const Value t65568 = get(t65566, NM(862), SITE(40275)); const Value t65569 = add(t65568, Value(G16_33506)); set(t65566, NM(862), t65569, SITE(40276)); t65569; });
(void)(go4_33525 = true);
}
}
if (((((wide4_33528 && deep4_33529) && !truthy(get(s2_33523, NM(249), SITE(40277)))) && !truthy(get(q2_33527, NM(249), SITE(40278)))) && less(({ const Value t65570[] = {Value(({ Value t65571 = get(s2_33523, NM(225), SITE(40279)); (num(t65571) - num(get(q2_33527, NM(225), SITE(40280)))); }))}; call(G.abs10_3404, undefined, t65570, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65574 = ({ const Value t65572 = get(s2_33523, NM(221), SITE(40281)); ({ const Value t65573[] = {Value(function(w3947, "", 1, {s2_33523, Value(G16_33506)}, 2))}; invoke(t65572, NM(16), SITE(40282), t65573, uint32_t(1)); }); }); set(s2_33523, NM(221), t65574, SITE(40283)); t65574; });
(void)({ const Value t65575 = s2_33523; const Value t65577 = get(t65575, NM(225), SITE(40284)); const double t65578 = (num(t65577) - G16_33506); set(t65575, NM(225), Value(t65578), SITE(40285)); t65578; });
(void)(go4_33525 = true);
}
}
if ((deep4_33529 && less(({ const Value t65579[] = {Value(({ Value t65580 = get(s2_33523, NM(222), SITE(40286)); (num(t65580) - num(get(q2_33527, NM(222), SITE(40287)))); }))}; call(G.abs10_3404, undefined, t65579, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3941(s2_33523, get(s2_33523, NM(222), SITE(40288)), G16_33506);
(void)({ const Value t65581 = s2_33523; const Value t65583 = get(t65581, NM(222), SITE(40289)); const Value t65584 = add(t65583, Value(G16_33506)); set(t65581, NM(222), t65584, SITE(40290)); t65584; });
(void)(go4_33525 = true);
}
}
if ((deep4_33529 && less(({ const Value t65585[] = {Value(({ Value t65586 = get(s2_33523, NM(223), SITE(40291)); (num(t65586) - num(get(q2_33527, NM(223), SITE(40292)))); }))}; call(G.abs10_3404, undefined, t65585, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3941(s2_33523, get(s2_33523, NM(223), SITE(40293)), (-G16_33506));
(void)({ const Value t65587 = s2_33523; const Value t65589 = get(t65587, NM(223), SITE(40294)); const double t65590 = (num(t65589) - G16_33506); set(t65587, NM(223), Value(t65590), SITE(40295)); t65590; });
(void)(go4_33525 = true);
}
}
}
} }
}
} }
(void)({ const double t65592 = ({ Value t65591 = get(s2_33523, NM(223), SITE(40296)); (num(t65591) - num(get(s2_33523, NM(222), SITE(40297)))); }); set(s2_33523, NM(4), Value(t65592), SITE(40298)); t65592; });
return undefined;
}
// z 107654
Value f3997(Value q2_33788, Value b_33779) { 
return listed({element(q2_33788, 0.0), element(q2_33788, 1.0), ({ const Value t66120[] = {element(q2_33788, 1.0)}; call(b_33779, undefined, t66120, uint32_t(1)); })});
}
Value w3997(const Call& c) { (void)c; const Value b_33779 = c.fn->held_()[0]; return Value(f3997(c[0], b_33779)); }
// uv 107733
Value f4017(Value a2_33883, Value y_33884, Value b_33885, Box* B12_33600, Value s2_33588, Value U2_33578, Value sx_33878, Value c0_33572, Value c1_33573, Value card3_33567, double W8_33576, double T4_33577) { 
double t_33886 = ({ double t66157 = (num(b_33885) - num(B12_33600->v)); Jmod(t66157, (2.0 * num(get(s2_33588, NM(4), SITE(40791))))); });
if (({ double t66158 = t_33886; less(Value(t66158), get(s2_33588, NM(4), SITE(40792)), 1); })) {
(void)(t_33886 = ({ double t66159 = (2.0 * num(get(s2_33588, NM(4), SITE(40793)))); (t66159 - t_33886); }));
}
return f3961(((less(sx_33878, Value(0.0), 1) ? less(get(s2_33588, NM(222), SITE(40796)), c0_33572, 0) : less(get(s2_33588, NM(223), SITE(40797)), c1_33573, 2)) ? Value(({ Value t66160 = get(s2_33588, NM(223), SITE(40794)); (num(t66160) - t_33886); })) : ({ Value t66161 = get(s2_33588, NM(222), SITE(40795)); add(t66161, Value(t_33886)); })), y_33884, card3_33567, W8_33576, T4_33577);
}
Value w4017(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_33588 = c.fn->held_()[1]; const Value U2_33578 = c.fn->held_()[2]; const Value sx_33878 = c.fn->held_()[3]; const Value c0_33572 = c.fn->held_()[4]; const Value c1_33573 = c.fn->held_()[5]; const Value card3_33567 = c.fn->held_()[6]; const double W8_33576 = num(c.fn->held_()[7]); const double T4_33577 = num(c.fn->held_()[8]); return Value(f4017(c[0], c[1], c[2], B12_33600, s2_33588, U2_33578, sx_33878, c0_33572, c1_33573, card3_33567, W8_33576, T4_33577)); }
// function 107792
Value w4028(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_33930 = num(c.fn->held_()[1]);   
return Value((num(B12_33600->v) - o_33930));
}
// function 107798
Value w4030(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33572 = c.fn->held_()[0]; const Value c1_33573 = c.fn->held_()[1];  Value v_33964 = c[0]; 
return ({ const Value t66200[] = {v_33964, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t66200, uint32_t(3)); });
}
// function 107924
Value w4053(const Call& c) { (void)c;   const Value g_34060 = c.fn->held_()[0]; const Value card3_34051 = c.fn->held_()[1]; const double k_34057 = num(c.fn->held_()[2]);  const Value t66528 = listOf(c[0]); Value x_34076 = element(t66528, 0.0); Value y_34077 = element(t66528, 1.0); Value i_34078 = c[1]; 
return ({ const Value t66529 = g_34060; const Value t66530 = element(t66529, (truthy(i_34078) ? TX(102) : TX(103))); ({ const Value t66531[] = {Value(((num(x_34076) - num(get(card3_34051, NM(222), SITE(41088)))) * k_34057)), Value(((num(get(card3_34051, NM(225), SITE(41089))) - num(y_34077)) * k_34057))}; call(t66530, t66529, t66531, uint32_t(2)); }); });
}
// function 108286
Value w4106(const Call& c) { (void)c;   const double n3_34394 = num(c.fn->held_()[0]); const double more7_34406 = num(c.fn->held_()[1]); const double cx_34395 = num(c.fn->held_()[2]); const Value at14_34391 = c.fn->held_()[3]; const Value f3_34390 = c.fn->held_()[4]; const double y_34407 = num(c.fn->held_()[5]); const double cb_34396 = num(c.fn->held_()[6]);  Value __34408 = c[0]; Value e_34409 = c[1]; 
double a2_34410 = (((num(e_34409) / n3_34394) * M_PI) * 2.0); double c2_34411 = std::cos(a2_34410); double s2_34412 = std::sin(a2_34410); double w_34413 = ((more7_34406 + (2.6 * std::sin(((a2_34410 * 3.0) + cx_34395)))) + (1.5 * std::sin(((a2_34410 * 7.0) + 1.0))));
return ({ const Value t66855[] = {Value((cx_34395 + ((Jsign(c2_34411) * Jpow(std::fabs(c2_34411), 0.6)) * ((({ Value t66856 = get(f3_34390, NM(223), SITE(41388)); (num(t66856) - num(get(f3_34390, NM(222), SITE(41389)))); }) / 2.0) + w_34413)))), Value(y_34407), Value((cb_34396 + ((Jsign(s2_34412) * Jpow(std::fabs(s2_34412), 0.6)) * ((({ Value t66857 = get(f3_34390, NM(1717), SITE(41390)); (num(t66857) - num(get(f3_34390, NM(1716), SITE(41391)))); }) / 2.0) + w_34413))))}; call(at14_34391, undefined, t66855, uint32_t(3)); });
}
// box10 109403
Value f4194(double X02_34907, Value X12_34908, double o0_34909, Value o1_34910, double y02_34911, double y12_34912, Value c2_34913, double k_34914, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; if (missing(k_34914)) k_34914 = 3.0; 
double s2_34915 = ({ const double t68095 = Jsign(({ double t68094 = (num(add(Value(o0_34909), o1_34910)) / 2.0); (t68094 - G.MID2_3510); })); truthy(t68095) ? t68095 : 1.0; }); double i_34916 = ((s2_34915 > 0.0) ? Jmin(o0_34909, num(o1_34910)) : Jmax(o0_34909, num(o1_34910)));
(void)f4192(Value(X02_34907), Value(X02_34907), o0_34909, o1_34910, y02_34911, Value(y12_34912), f4189(c2_34913, 0.86), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4192(Value(X02_34907), X12_34908, i_34916, Value(i_34916), y02_34911, Value(y12_34912), f4189(c2_34913, 0.76), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4193(Value(X02_34907), X12_34908, o0_34909, o1_34910, Value(y12_34912), f4189(c2_34913, 1.05), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
if ((y02_34911 > 1.7)) {
(void)f4193(Value(X02_34907), X12_34908, o0_34909, o1_34910, Value(y02_34911), f4189(c2_34913, 0.5), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
}
return undefined;
}
// function 109808
Value w4220(const Call& c) { Globals& G = *now_; (void)c;   const double o0_35141 = num(c.fn->held_()[0]); const Value i_35148 = c.fn->held_()[1]; const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  const Value t68404 = listOf(c[0]); Value u_35151 = element(t68404, 0.0); Value v_35152 = element(t68404, 1.0); 
return ({ Value t68408 = ({ Value t68406 = ({ Value t68405 = get(G.TOWER3_3327, NM(83), SITE(42350)); add(t68405, get(G.TOWER3_3327, NM(101), SITE(42351))); }); add(t68406, Value((num(u_35151) * num(get(G.TOWER3_3327, NM(126), SITE(42352)))))); }); double t68409 = ((o0_35141 + 0.09) + (0.02 * num(i_35148))); f4217(t68408, t68409, ({ Value t68407 = get(G.TOWER3_3327, NM(8), SITE(42353)); add(t68407, Value((num(v_35152) * num(get(G.TOWER3_3327, NM(126), SITE(42354)))))); }), A3_35135, m3_35137, e_35140); });
}
// hh 110127
double f4258(Value X_35414, double H6_35393, Value a0_35405, Value b0_35406) { Globals& G = *now_; 
return (H6_35393 * num(({ const Value t68846[] = {Value(({ double t68847 = (num(X_35414) - num(a0_35405)); Jmin(t68847, (num(b0_35406) - num(X_35414))); })), Value(0.0), Value(190.0)}; call(G.ease_225, undefined, t68846, uint32_t(3)); })));
}
Value w4258(const Call& c) { (void)c; const double H6_35393 = num(c.fn->held_()[0]); const Value a0_35405 = c.fn->held_()[1]; const Value b0_35406 = c.fn->held_()[2]; return Value(f4258(c[0], H6_35393, a0_35405, b0_35406)); }
// wing 112965
Value w4361(const Call& c) { (void)c;   const Value A3_36010 = c.fn->held_()[0];  Value v_36012 = c[0]; 
return Value((num(v_36012) - (num(get(A3_36010, NM(534), SITE(43080))) * 100.0)));
}
// outline 112985
Value f4375(Value side7_36035, double high4_36036, Value c2_36037, double S37_36038, double kS_36039, double y02_36040, Value pipe6_36041) { Globals& G = *now_; 
double k_36042 = Jmin(2.0, (1400.0 / num(get(side7_36035, NM(58), SITE(43110))))); double W8_36043 = (std::ceil((num(get(side7_36035, NM(58), SITE(43111))) * k_36042)) + 8.0); double H6_36044 = (truthy(get(side7_36035, NM(94), SITE(43112))) ? (std::ceil(((high4_36036 + 60.0) * k_36042)) + 4.0) : (std::floor(((y02_36040 / kS_36039) * k_36042)) + 2.0)); Value d_36045 = ({ const Value t69570[] = {Value((W8_36043 * H6_36044))}; construct(global(NM(1137), SITE(43113)), t69570, uint32_t(1)); });
Value a4_36046 = undefined;
if (truthy(get(side7_36035, NM(94), SITE(43114)))) {
{
Value q2_36049 = ({ const Value t69571[] = {Value(W8_36043), Value(H6_36044)}; call(G.sheet5_3618, undefined, t69571, uint32_t(2)); });
(void)({ const Value t69572 = q2_36049; ({ const Value t69573[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_36044 - 2.0))}; invoke(t69572, NM(1039), SITE(43115), t69573, uint32_t(6)); }); });
(void)({ const Value t69574 = side7_36035; ({ const Value t69575[] = {q2_36049, Value(k_36042), Value(true)}; invoke(t69574, NM(307), SITE(43116), t69575, uint32_t(3)); }); });
(void)(a4_36046 = get(({ const Value t69576 = q2_36049; ({ const Value t69577[] = {Value(0.0), Value(0.0), Value(W8_36043), Value(H6_36044)}; invoke(t69576, NM(1040), SITE(43117), t69577, uint32_t(4)); }); }), NM(629), SITE(43118)));
{ double i_36050 = 0.0;
for (; ({ double t69579 = i_36050; less(Value(t69579), lengthOf(d_36045, SITE(43119)), 0); }); (i_36050 = (i_36050 + 1.0))) {
(void)({ double t69582 = i_36050; ({ const Value t69581 = ({ Value t69580 = a4_36046; element(t69580, ((i_36050 * 4.0) + 3.0)); }); put(d_36045, Value(t69582), t69581); t69581; }); });
} }
}
} else {
{
(void)(a4_36046 = get(({ const Value t69583 = c2_36037; ({ const Value t69584[] = {Value(0.0), Value(0.0), Value(S37_36038), Value((std::ceil(y02_36040) + 1.0))}; invoke(t69583, NM(1040), SITE(43120), t69584, uint32_t(4)); }); }), NM(629), SITE(43121)));
Value xs_36051 = ({ const Value t69585 = global(NM(154), SITE(43122)); ({ const Value t69586[] = {made(SHAPE(11), {Value(W8_36043)}), Value(function(w4376, "", 2, {Value(k_36042), Value(kS_36039), Value(S37_36038)}, 2))}; invoke(t69585, NM(100), SITE(43123), t69586, uint32_t(2)); }); });
{ double y_36054 = 0.0;
for (; (y_36054 < H6_36044); (y_36054 = (y_36054 + 1.0))) {
{
double Y_36055 = (num(({ const Value t69588[] = {Value(std::floor((y02_36040 - ((((H6_36044 - 2.5) - y_36054) / k_36042) * kS_36039)))), Value(0.0), Value(std::ceil(y02_36040))}; call(G.clamp4_222, undefined, t69588, uint32_t(3)); })) * S37_36038);
{ double x_36056 = 0.0;
for (; (x_36056 < W8_36043); (x_36056 = (x_36056 + 1.0))) {
(void)({ double t69593 = ({ double t69591 = (y_36054 * W8_36043); (t69591 + x_36056); }); ({ const Value t69592 = ({ Value t69590 = a4_36046; element(t69590, ((num(add(Value(Y_36055), element(xs_36051, x_36056))) * 4.0) + 3.0)); }); put(d_36045, Value(t69593), t69592); t69592; }); });
} }
}
} }
}
}
Value top2_36047 = Value(array()); Value low9_36048 = Value(array());
{ double x_36057 = 0.0;
for (; (x_36057 < W8_36043); (x_36057 = (x_36057 + 1.0))) {
{
Value runs5_36058 = Value(array());
double a2_36059 = (-1.0);
{ double y_36061 = 0.0;
for (; (y_36061 <= H6_36044); (y_36061 = (y_36061 + 1.0))) {
{
bool on13_36062 = ((y_36061 < H6_36044) && less(element(d_36045, ({ double t69596 = (y_36061 * W8_36043); (t69596 + x_36057); })), Value(150.0), 1));
if ((on13_36062 && (a2_36059 < 0.0))) {
(void)(a2_36059 = y_36061);
}
if ((!on13_36062 && (a2_36059 >= 0.0))) {
{
if ((({ double t69597 = y_36061; (t69597 - a2_36059); }) > 2.0)) {
(void)({ const Value t69598 = runs5_36058; ({ const Value t69599[] = {listed({Value(a2_36059), Value(y_36061)})}; invoke(t69598, NM(2), SITE(43124), t69599, uint32_t(1)); }); });
}
(void)(a2_36059 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_36058, SITE(43125)), Value(1.0), 1) && (f4377(({ const Value t69600 = runs5_36058; ({ const Value t69601[] = {Value((-1.0))}; invoke(t69600, NM(53), SITE(43126), t69601, uint32_t(1)); }); }), k_36042) < 9.0)) && (f4377(element(runs5_36058, 0.0), k_36042) > 3.0)) && less(Value((((H6_36044 - 2.0) - num(element(({ const Value t69602 = runs5_36058; ({ const Value t69603[] = {Value((-1.0))}; invoke(t69602, NM(53), SITE(43127), t69603, uint32_t(1)); }); }), 0.0))) / k_36042)), pipe6_36041, 0)) && (({ Value t69608 = element(({ const Value t69604 = runs5_36058; ({ const Value t69605[] = {Value((-1.0))}; invoke(t69604, NM(53), SITE(43128), t69605, uint32_t(1)); }); }), 0.0); (num(t69608) - num(element(({ const Value t69606 = runs5_36058; ({ const Value t69607[] = {Value((-2.0))}; invoke(t69606, NM(53), SITE(43129), t69607, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_36042)))) {
(void)({ const Value t69609 = runs5_36058; invoke(t69609, NM(202), SITE(43130), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_36058, SITE(43131)), Value(1.0), 1) && (f4377(element(runs5_36058, 1.0), k_36042) > 9.0)) && (({ Value t69610 = element(element(runs5_36058, 0.0), 1.0); (num(t69610) - num(element(element(runs5_36058, 0.0), 0.0))); }) < (15.0 * k_36042))) && (({ Value t69611 = element(element(runs5_36058, 1.0), 0.0); (num(t69611) - num(element(element(runs5_36058, 0.0), 1.0))); }) > (2.5 * k_36042)))) {
(void)({ const Value t69612 = runs5_36058; invoke(t69612, NM(242), SITE(43132), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_36058, SITE(43133)))) {
{
(void)({ const Value t69613 = top2_36047; ({ const Value t69614[] = {Value(0.0)}; invoke(t69613, NM(2), SITE(43134), t69614, uint32_t(1)); }); });
(void)({ const Value t69615 = low9_36048; ({ const Value t69616[] = {Value(0.0)}; invoke(t69615, NM(2), SITE(43135), t69616, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t69617 = top2_36047; ({ const Value t69618[] = {Value((((H6_36044 - 2.0) - num(element(element(runs5_36058, 0.0), 0.0))) / k_36042))}; invoke(t69617, NM(2), SITE(43136), t69618, uint32_t(1)); }); });
(void)({ const Value t69619 = low9_36048; ({ const Value t69620[] = {Value((((H6_36044 - 2.0) - num(element(({ const Value t69621 = runs5_36058; ({ const Value t69622[] = {Value((-1.0))}; invoke(t69621, NM(53), SITE(43137), t69622, uint32_t(1)); }); }), 1.0))) / k_36042))}; invoke(t69619, NM(2), SITE(43138), t69620, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(645), {Value(function(w4378, "at", 1, {Value(k_36042), Value(W8_36043), top2_36047, low9_36048}, 2)), Value(function(w4379, "fine", 1, {Value(k_36042), Value(W8_36043), Value(H6_36044), top2_36047, d_36045}, 2)), Value(function(w4382, "inside", 3, {Value(H6_36044), Value(k_36042), Value(W8_36043), d_36045}, 2))});
}
// card3 113311
Value f4423(double z_36329, double r_36330, double dir_36331, double X_36325, double Y_36326, Value put6_36151, Value V3_36150, Value len2_36112, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
Value a2_36332 = listed({Value((-X_36325)), Value(0.0), Value(z_36329)}); Value b_36333 = listed({Value(X_36325), Value(0.0), Value(z_36329)}); Value d_36334 = listed({Value(X_36325), Value(Y_36326), Value(z_36329)}); Value e_36335 = listed({Value((-X_36325)), Value(Y_36326), Value(z_36329)}); double m3_36336 = (truthy(r_36330) ? 2.0 : 1.0); Value n3_36338 = listed({Value(0.0), Value(0.0), Value(((dir_36331 > 0.0) ? (-1.0) : 1.0))});
for (Walk t70645(listed({a2_36332, b_36333, d_36334, a2_36332, d_36334, e_36335})); t70645.next();) { Value p_36340 = t70645.now();
(void)f4422(p_36340, f4424(p_36340, dir_36331, r_36330, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108), Value(6.0), Value(m3_36336), n3_36338, V3_36150, len2_36112);
}
return undefined;
}
// metal 113762
Value f4525(double t_36936, Value T4_36922, double S37_36106, double N8_36923, double TT_36108) { 
return listed({Value(((equal(get(T4_36922, NM(135), SITE(43893)), Value(6.0)) ? 71.0 : 58.0) / S37_36106)), Value((((S37_36106 - 6.0) - (std::sin((((t_36936 / N8_36923) * 2.0) * M_PI)) * 5.0)) / TT_36108))});
}
// function 114066
Value w4571(const Call& c) { (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37159 = c.fn->held_()[1];   
return ({ Value t71349; t71349 = ({ const Value t71350 = q2_37150; const Value t71351 = get(t71350, NM(670), SITE(44025)); if (t71351.none()) goto L71348; ({ const Value t71352[] = {P14_37159}; call(t71351, t71350, t71352, uint32_t(1)); }); }); L71348: t71349; });
}
// inset 135113
Value f4683(Value a2_37792, Value e_37793) { 
if (!truthy(e_37793)) {
return a2_37792;
}
Value n3_37794 = lengthOf(a2_37792, SITE(44958));
return ({ const Value t73035 = a2_37792; ({ const Value t73036[] = {Value(function(w4684, "", 2, {a2_37792, n3_37794, e_37793}, 2))}; invoke(t73035, NM(16), SITE(44959), t73036, uint32_t(1)); }); });
}
// function 152607
Value w4946(const Call& c) { (void)c;   const Value q2_39057 = c.fn->held_()[0];  Value k2_39066 = c[0]; 
return Value(!truthy(({ const Value t75711 = q2_39057; ({ const Value t75712[] = {k2_39066}; invoke(t75711, NM(277), SITE(47102), t75712, uint32_t(1)); }); })));
}
// q2 152948
Value f4984(Value wear4_39176, Value s2_39174) { Globals& G = *now_; 
return ({ const Value t76013[] = {Value(({ double t76015 = (100.0 - (num(wear4_39176) * num(({ const Value t76014[] = {s2_39174, Value(35.0), Value(85.0)}; call(G.between5_4610, undefined, t76014, uint32_t(3)); })))); (t76015 - (5.0 * f4969(s2_39174))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4600, undefined, t76013, uint32_t(3)); });
}
// ladderWithout 153126
Value f5000(Value s2_39256, Value cls_39257) { Globals& G = *now_; 
Value l_39258 = ({ const Value t76199[] = {s2_39256, f4994(s2_39256, cls_39257)}; call(G.shuffle_4612, undefined, t76199, uint32_t(2)); }); double n3_39259 = 0.0;
Value got_39260 = Value(object());
(void)({ const Value t76200 = l_39258; ({ const Value t76201[] = {Value(function(w5001, "", 1, {got_39260}, 2))}; invoke(t76200, NM(21), SITE(47540), t76201, uint32_t(1)); }); });
while (less(lengthOf(l_39258, SITE(47541)), Value(1.0), 1)) {
{
Value next3_39262 = Value(array());
{ double k_39263 = 0.0;
for (; ({ double t76203 = k_39263; less(Value(t76203), lengthOf(l_39258, SITE(47542)), 0); }); (void)(k_39263 = (k_39263 + 2.0))) {
{
Value w_39264 = (truthy(({ Value t76208 = l_39258; element(t76208, (k_39263 + 1.0)); })) ? ({ const Value t76204[] = {s2_39256, ({ Value t76205 = l_39258; element(t76205, k_39263); }), ({ Value t76206 = l_39258; element(t76206, (k_39263 + 1.0)); }), Value(true)}; call(G.beats_4725, undefined, t76204, uint32_t(4)); }) : ({ Value t76207 = l_39258; element(t76207, k_39263); }));
(void)({ const Value t76209 = got_39260; const Value t76210 = w_39264; const Value t76211 = element(t76209, t76210); const Value t76212 = add(t76211, Value(10.0)); put(t76209, t76210, t76212); t76212; });
(void)({ const Value t76213 = next3_39262; ({ const Value t76214[] = {w_39264}; invoke(t76213, NM(2), SITE(47543), t76214, uint32_t(1)); }); });
if (equal(lengthOf(l_39258, SITE(47544)), Value(2.0))) {
{
(void)({ const Value t76215 = got_39260; const Value t76216 = w_39264; const Value t76217 = element(t76215, t76216); const Value t76218 = add(t76217, Value(5.0)); put(t76215, t76216, t76218); t76218; });
(void)({ const Value t76219 = got_39260; const Value t76220 = (equal(w_39264, ({ Value t76225 = l_39258; element(t76225, k_39263); })) ? ({ Value t76223 = l_39258; element(t76223, (k_39263 + 1.0)); }) : ({ Value t76224 = l_39258; element(t76224, k_39263); })); const Value t76221 = element(t76219, t76220); const Value t76222 = add(t76221, Value(2.0)); put(t76219, t76220, t76222); t76222; });
}
}
}
} }
(void)(l_39258 = next3_39262);
(n3_39259 = (n3_39259 + 1.0));
}
}
for (Keys t76226(got_39260); t76226.next();) { Value id_39265 = t76226.now();
(void)({ const Value t76227[] = {s2_39256, cls_39257, id_39265, element(got_39260, id_39265)}; call(G.score_4726, undefined, t76227, uint32_t(4)); });
}
return element(l_39258, 0.0);
}
// function 153436
Value w5036(const Call& c) { (void)c;     Value l_39381 = c[0]; 
return element(l_39381, 0.0);
}
// function 153670
Value w5071(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39502 = c.fn->held_()[0];  Value x_39503 = c[0]; 
return Value(!equal(get(({ Value t77053 = G.FAULTS_4637; element(t77053, get(x_39503, NM(181), SITE(48277))); }), NM(1786), SITE(48278)), p_39502));
}
// usual2 154834
Value f5109(Value s2_39616, Value e_39617) { Globals& G = *now_; 

if (truthy(get(e_39617, NM(2108), SITE(48724)))) {
return Value((f5110(get(e_39617, NM(2108), SITE(48725)), e_39617, s2_39616) * 1.01));
}
Value f3_39619 = ({ const Value t77519[] = {e_39617, get(e_39617, NM(2100), SITE(48726))}; call(G.fieldOf_4829, undefined, t77519, uint32_t(2)); }); Value p_39620 = ({ const Value t77520[] = {s2_39616, get(e_39617, NM(2100), SITE(48727))}; call(G.person5_4723, undefined, t77520, uint32_t(2)); });
return (truthy(f3_39619) ? Value(({ double t77521 = f5110(get(f3_39619, NM(110), SITE(48728)), e_39617, s2_39616); (t77521 * num(get(f3_39619, NM(135), SITE(48729)))); })) : ({ double t77527 = ({ double t77522 = f5110(get(p_39620, NM(110), SITE(48730)), e_39617, s2_39616); (t77522 * num(get(p_39620, NM(854), SITE(48731)))); }); add(Value(t77527), ({ const Value t77526 = ({ Value t77524; t77524 = ({ const Value t77525 = get(e_39617, NM(236), SITE(48732)); if (t77525.none()) goto L77523; get(t77525, NM(381), SITE(48733)); }); L77523: t77524; }); truthy(t77526) ? t77526 : Value(0.0); })); }));
}
// function 155330
Value w5145(const Call& c) { (void)c;     Value l_39786 = c[0]; 
return Value(equal(get(l_39786, NM(1019), SITE(49699)), TX(3025)));
}
// function 155612
Value w5191(const Call& c) { (void)c;   const Value day17_39919 = c.fn->held_()[0];  Value r_39923 = c[0]; 
return Value(equal(get(get(r_39923, NM(554), SITE(50262)), NM(263), SITE(50263)), day17_39919));
}
// function 156658
Value w5257(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40179 = c[0]; 
(void)({ const Value t79592 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t79593[] = {Value(function(w5258, "", 2, {p2_40179, s2_40132}, 2))}; invoke(t79592, NM(21), SITE(50681), t79593, uint32_t(1)); }); });
return undefined;
}
// function 156673
Value w5261(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40189 = c[0]; 
return ({ const Value t79612[] = {p2_40189, ({ const Value t79613 = get(s2_40132, NM(82), SITE(50693)); truthy(t79613) ? t79613 : TX(3836); })}; call(G.box4_1542, undefined, t79612, uint32_t(2)); });
}
// act3 158543
Value f5434(Value id_40776, Value c2_40777, Value ACTS3_40778) { Globals& G = *now_; 
Value G16_40779 = get(c2_40777, NM(425), SITE(51441));
if (truthy(get(G16_40779, NM(1133), SITE(51442)))) {
return null;
}
if (!truthy(({ const Value t80894[] = {G16_40779}; call(G.fits_4967, undefined, t80894, uint32_t(1)); }))) {
return f5324(id_40776, c2_40777, ACTS3_40778);
}
Value up6_40780 = ({ const Value t80895[] = {G16_40779}; call(G.raised2_5000, undefined, t80895, uint32_t(1)); }); Value on__40781 = ({ Obj* t80896 = object(2); copyInto(t80896, c2_40777); t80896->put(NM(425), up6_40780); Value{t80896}; });
if ((equal(id_40776, TX(2727)) || equal(id_40776, TX(2728)))) {
return f5423(c2_40777, id_40776);
}
if ((equal(id_40776, TX(1110)) || equal(id_40776, TX(2742)))) {
return (truthy(get(G16_40779, NM(2169), SITE(51443))) ? ({ const Value t80897[] = {({ const Value t80898 = ACTS3_40778; const Value t80899 = element(t80898, id_40776); ({ const Value t80900[] = {({ Obj* t80901 = object(2); copyInto(t80901, c2_40777); t80901->put(NM(909), TX(2886)); Value{t80901}; })}; call(t80899, t80898, t80900, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80897, uint32_t(1)); }) : ({ const Value t80902 = (equal(id_40776, TX(1110)) ? G.engine2_6863 : G.swap_6864); ({ const Value t80903[] = {c2_40777}; call(t80902, undefined, t80903, uint32_t(1)); }); }));
}
if (equal(id_40776, TX(3930))) {
{
Value a2_40782 = ({ const Value t80904[] = {({ const Value t80905 = ACTS3_40778; ({ const Value t80906[] = {({ Obj* t80907 = object(3); copyInto(t80907, c2_40777); t80907->put(NM(909), TX(2886)); t80907->put(NM(425), ({ Obj* t80908 = object(2); copyInto(t80908, G16_40779); t80908->put(NM(2181), ({ Value t80909 = get(G16_40779, NM(2181), SITE(51444)); add(t80909, Value(G.DECK3_4958)); })); Value{t80908}; })); Value{t80907}; })}; invoke(t80905, NM(2195), SITE(51445), t80906, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80904, uint32_t(1)); });
return a2_40782;
}
}
if (equal(id_40776, TX(3931))) {
return ({ const Value t80910[] = {({ const Value t80911 = ACTS3_40778; ({ const Value t80912[] = {({ Obj* t80913 = object(2); copyInto(t80913, c2_40777); t80913->put(NM(909), TX(2886)); Value{t80913}; })}; invoke(t80911, NM(1049), SITE(51446), t80912, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80910, uint32_t(1)); });
}
if ((equal(id_40776, TX(3094)) || equal(id_40776, TX(4085)))) {
return ({ const Value t80914[] = {({ const Value t80915 = ACTS3_40778; const Value t80916 = element(t80915, id_40776); ({ const Value t80917[] = {({ Obj* t80918 = object(3); copyInto(t80918, c2_40777); t80918->put(NM(909), TX(2886)); t80918->put(NM(635), Value(0.6)); Value{t80918}; })}; call(t80916, t80915, t80917, uint32_t(1)); }); }), made(SHAPE(876), {Value(0.5)})}; call(G.mine4_5001, undefined, t80914, uint32_t(2)); });
}
if (equal(id_40776, TX(458))) {
{
double h4_40783 = 0.45; Value a2_40784 = ({ const Value t80919 = ACTS3_40778; ({ const Value t80920[] = {({ Obj* t80921 = object(2); copyInto(t80921, c2_40777); t80921->put(NM(425), ({ Obj* t80922 = object(2); copyInto(t80922, G16_40779); t80922->put(NM(528), add(get(G16_40779, NM(528), SITE(51447)), Value(h4_40783))); Value{t80922}; })); Value{t80921}; })}; invoke(t80919, NM(661), SITE(51448), t80920, uint32_t(1)); }); });
return ({ Obj* t80923 = object(2); copyInto(t80923, a2_40784); t80923->put(NM(53), Value(function(w5435, "at", 1, {a2_40784, Value(h4_40783)}, 2))); Value{t80923}; });
}
}
return (truthy(element(ACTS3_40778, id_40776)) ? ({ const Value t80924 = ACTS3_40778; const Value t80925 = element(t80924, id_40776); ({ const Value t80926[] = {on__40781}; call(t80925, t80924, t80926, uint32_t(1)); }); }) : null);
}
Value w5434(const Call& c) { (void)c;  return Value(f5434(c[0], c[1], c[2])); }
// function 159331
Value w5483(const Call& c) { (void)c;     Value q3_40964 = c[0]; 
return listed({get(q3_40964, NM(49), SITE(51772)), q3_40964});
}
// function 159573
Value w5488(const Call& c) { (void)c;     Value p3_41003 = c[0]; 
(void)({ const Value t81775 = p3_41003; ({ const Value t81776[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1670), Value(1.0), Value(0.03)}; invoke(t81775, NM(126), SITE(51899), t81776, uint32_t(7)); }); });
for (Walk t81777(listed({Value(0.1), Value(0.36)})); t81777.next();) { Value a2_41004 = t81777.now();
(void)({ const Value t81778 = p3_41003; ({ const Value t81779[] = {a2_41004, Value(0.0), Value(0.04), Value(0.36), TX(4226), Value(0.0)}; invoke(t81778, NM(126), SITE(51900), t81779, uint32_t(6)); }); });
}
(void)({ const Value t81780 = p3_41003; ({ const Value t81781[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4226), Value(0.02)}; invoke(t81780, NM(175), SITE(51901), t81781, uint32_t(7)); }); });
(void)({ const Value t81782 = p3_41003; ({ const Value t81783[] = {TX(4227), Value(0.25), Value(0.2), Value(0.05), TX(4228)}; invoke(t81782, NM(122), SITE(51902), t81783, uint32_t(5)); }); });
(void)({ const Value t81784 = p3_41003; ({ const Value t81785[] = {TX(4229), Value(0.25), Value(0.13), Value(0.038), TX(4228)}; invoke(t81784, NM(122), SITE(51903), t81785, uint32_t(5)); }); });
return undefined;
}
// function 160042
Value w5547(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p3_41114 = c[0]; 
(void)({ const Value t82123 = p3_41114; ({ const Value t82124[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4327), Value(0.008)}; invoke(t82123, NM(183), SITE(52096), t82124, uint32_t(3)); }); });
(void)({ const Value t82125 = p3_41114; ({ const Value t82126[] = {TX(4328), TX(4327)}; invoke(t82125, NM(217), SITE(52097), t82126, uint32_t(2)); }); });
(void)({ const Value t82127 = p3_41114; ({ const Value t82128[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4329), Value(0.0)}; invoke(t82127, NM(112), SITE(52098), t82128, uint32_t(5)); }); });
(void)({ const Value t82129 = p3_41114; ({ const Value t82130[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82129, NM(221), SITE(52099), t82130, uint32_t(3)); }); });
(void)({ const Value t82131 = p3_41114; ({ const Value t82132[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82131, NM(221), SITE(52100), t82132, uint32_t(3)); }); });
if ((Jmod(num(t_41104), 6.0) < 0.2)) {
for (Walk t82133(listed({Value((-0.008)), Value(0.008)})); t82133.next();) { Value d_41115 = t82133.now();
(void)({ const Value t82134 = p3_41114; ({ const Value t82135[] = {d_41115, Value((-0.168)), Value(0.004), TX(4177), Value(0.0)}; invoke(t82134, NM(112), SITE(52101), t82135, uint32_t(5)); }); });
}
}
return undefined;
}
// function 160852
Value w5589(const Call& c) { (void)c;     Value p2_41239 = c[0]; 
(void)({ const Value t82508 = p2_41239; ({ const Value t82509[] = {TX(4369), TX(4360)}; invoke(t82508, NM(217), SITE(52261), t82509, uint32_t(2)); }); });
return undefined;
}
// slide4 161141
Value f5662(Value t_41475, double x02_41470, Value G16_41467, double t0_41469) { Globals& G = *now_; 
return ({ const Value t82882[] = {Value(x02_41470), Value((num(get(G16_41467, NM(534), SITE(52523))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_41475) - t0_41469))) * 1.8))))}; call(G.mix25_5083, undefined, t82882, uint32_t(3)); });
}
// view 161325
Value w5723(const Call& c) { Globals& G = *now_; (void)c;   const double c1_41645 = num(c.fn->held_()[0]); const double c22_41646 = num(c.fn->held_()[1]); const Value v_41641 = c.fn->held_()[2]; const Value m3_41643 = c.fn->held_()[3]; const Value G16_41640 = c.fn->held_()[4]; const Value P14_41639 = c.fn->held_()[5];  Value t_41650 = c[0]; 
return (truthy(({ const Value t83217[] = {t_41650, Value(c1_41645), Value(c22_41646)}; call(G.on6_5089, undefined, t83217, uint32_t(3)); })) ? (truthy(v_41641) ? listed({add(element(m3_41643, 0.0), Value(0.05)), element(m3_41643, 1.0), Value(5.2)}) : listed({add(get(G16_41640, NM(128), SITE(52765)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_41639, NM(128), SITE(52766)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 161332
Value w5728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41658 = c[0]; 
(void)({ const Value t83240[] = {p2_41658, Value(0.46)}; call(G.packed_1582, undefined, t83240, uint32_t(2)); });
(void)({ const Value t83241 = p2_41658; ({ const Value t83242[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4452), Value(0.0)}; invoke(t83241, NM(221), SITE(52786), t83242, uint32_t(3)); }); });
(void)({ const Value t83243 = p2_41658; ({ const Value t83244[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4453), Value(0.05)}; invoke(t83243, NM(183), SITE(52787), t83244, uint32_t(3)); }); });
return undefined;
}
// at 161632
Value w5774(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41891 = c.fn->held_()[0]; const double fl_41896 = num(c.fn->held_()[1]); const Value hy2_41892 = c.fn->held_()[2]; const double R3_41893 = num(c.fn->held_()[3]); const Value c2_41886 = c.fn->held_()[4]; const Value mx_41894 = c.fn->held_()[5]; const Value pose3_41895 = c.fn->held_()[6]; const Value up6_41890 = c.fn->held_()[7]; const Value n3_41888 = c.fn->held_()[8]; const Value w_41889 = c.fn->held_()[9]; const Value G16_41887 = c.fn->held_()[10];  Value t_41897 = c[0]; 
double cal_41898 = ({ Value t83685 = ({ const Value t83683[] = {t_41897, Value(0.7), Value(1.25)}; call(G.S21_5146, undefined, t83683, uint32_t(3)); }); (num(t83685) * (1.0 - num(({ const Value t83684[] = {t_41897, Value(2.9), Value(3.3)}; call(G.S21_5146, undefined, t83684, uint32_t(3)); })))); }); Value old3_41899 = ({ const Value t83686[] = {t_41897, Value(1.4), Value(1.95)}; call(G.S21_5146, undefined, t83686, uint32_t(3)); }); Value put6_41900 = ({ const Value t83687[] = {t_41897, Value(2.1), Value(2.7)}; call(G.S21_5146, undefined, t83687, uint32_t(3)); }); Value ox_41901 = ({ const Value t83688[] = {hx7_41891, Value(fl_41896), old3_41899}; call(G.mix27_5142, undefined, t83688, uint32_t(3)); }); Value oy_41902 = ({ const Value t83689[] = {hy2_41892, Value((0.03 + R3_41893)), Value(Jpow(num(({ const Value t83690[] = {Value(((num(t_41897) - 1.4) / 0.53))}; call(G.clamp40_5143, undefined, t83690, uint32_t(1)); })), 2.0))}; call(G.mix27_5142, undefined, t83689, uint32_t(3)); }); Value m3_41903 = ({ Value t83691 = get(c2_41886, NM(909), SITE(53074)); Value t83692 = listed({listed({Value(0.0), mx_41894, pose3_41895, made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41894, TX(3934)}), listed({Value(3.35), mx_41894, pose3_41895, made(SHAPE(104), {(equal(get(c2_41886, NM(909), SITE(53075)), TX(2886)) ? TX(3035) : TX(3932))})}), listed({Value(4.4), mx_41894, TX(3934)})}); f5322(t_41897, t83691, t83692, made(SHAPE(183), {Value((-1.0))})); });
if (truthy(({ const bool t83694 = less(t_41897, Value(0.7), 0); t83694 ? Value(t83694) : ({ const Value t83693[] = {t_41897, Value(3.35), Value(4.4)}; call(G.on8_5147, undefined, t83693, uint32_t(3)); }); }))) {
(void)({ Value t83697 = add(hx7_41891, Value(0.1)); f5323(m3_41903, t83697, ({ Value t83696 = add(hy2_41892, Value(0.1)); add(t83696, Value((0.04 * num(({ const Value t83695[] = {(equal(get(c2_41886, NM(909), SITE(53076)), TX(2886)) ? Value(Jmin(num(t_41897), 4.05)) : t_41897), Value((less(t_41897, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4923, undefined, t83695, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_41897, Value(1.3), 0)) {
(void)({ double t83698 = (num(hx7_41891) - 0.02); f5323(m3_41903, Value(t83698), add(add(hy2_41892, Value(0.12)), Value((cal_41898 * 0.1))), undefined); });
} else {
if (less(t_41897, Value(2.05), 0)) {
(void)({ double t83700 = ({ Value t83699 = add(ox_41901, Value((R3_41893 * 0.8))); Jmax(num(t83699), (num(mx_41894) - 0.72)); }); f5323(m3_41903, Value(t83700), Value(Jmax(num(oy_41902), 0.4)), made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_41897, Value(2.75), 0)) {
(void)({ Value t83703 = ({ const Value t83701[] = {Value((num(mx_41894) - 0.3)), add(hx7_41891, Value((R3_41893 * 0.8))), put6_41900}; call(G.mix27_5142, undefined, t83701, uint32_t(3)); }); Value t83704 = ({ const Value t83702[] = {Value(0.55), hy2_41892, put6_41900}; call(G.mix27_5142, undefined, t83702, uint32_t(3)); }); f5323(m3_41903, t83703, t83704, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83705 = add(hx7_41891, Value(R3_41893)); f5323(m3_41903, t83705, add(hy2_41892, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(962), {made(SHAPE(963), {up6_41890, listed({n3_41888}), ({ Obj* t83706 = object(1); { const Name k_ = nameOf(n3_41888); t83706->put(k_, made(SHAPE(964), {Value(cal_41898), Value(((less(t_41897, Value(1.4), 0) || less(t_41897, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_41897, Value(2.0), 1))})); } Value{t83706}; })}), up6_41890, up6_41890, listed({m3_41903}), Value(array()), listed({Value(function(w5775, "", 1, {t_41897, old3_41899, Value(fl_41896), Value(R3_41893), ox_41901, oy_41902, mx_41894, hx7_41891, put6_41900, hy2_41892, w_41889, G16_41887, n3_41888, c2_41886}, 2))})});
}
// at 161848
Value w5834(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42089 = c.fn->held_()[0]; const double mx_42094 = num(c.fn->held_()[1]); const Value X_42092 = c.fn->held_()[2]; const double y_42093 = num(c.fn->held_()[3]);  Value t_42095 = c[0]; 
Value m3_42096 = ({ Value t84023 = get(c2_42089, NM(909), SITE(53249)); Value t84024 = listed({listed({Value(0.0), Value(mx_42094), TX(2139)}), listed({Value(3.4), Value(mx_42094), TX(2139)})}); f5322(t_42095, t84023, t84024, made(SHAPE(183), {Value(1.0)})); }); Value a2_42097 = add(X_42092, Value((0.085 * std::cos(({ double t84025 = ((num(t_42095) - num(element(G.RUB_5157, 0.0))) * M_PI); (t84025 / num(element(G.RUB_5157, 1.0))); }))))); bool w_42098 = less(t_42095, Value(3.3), 0);
if (w_42098) {
(void)f5323(m3_42096, Value((num(a2_42097) - 0.02)), Value(y_42093), undefined);
} else {
(void)f5323(m3_42096, Value((num(X_42092) - 0.12)), Value((y_42093 + 0.18)), undefined);
}
return made(SHAPE(969), {Value(object()), listed({m3_42096}), listed({Value(function(w5835, "", 1, {X_42092, Value(y_42093), t_42095, Value(w_42098), a2_42097}, 2))})});
}
// dx 164442
Value f5904(Value t_42446, Value G16_42434, Value go4_42442) { Globals& G = *now_; 
return ({ const Value t84646[] = {G16_42434, Value((num(t_42446) - num(go4_42442)))}; call(G.away_5248, undefined, t84646, uint32_t(2)); });
}
// function 164502
Value w5918(const Call& c) { (void)c;   const Value l2_42496 = c.fn->held_()[0];  Value q2_42497 = c[0]; 
return Value(({ Value t84790 = get(q2_42497, NM(49), SITE(53803)); equal(t84790, get(l2_42496, NM(49), SITE(53804))); }));
}
// clock4 164595
Value f5948(Value c2_42594, Value d_42595) { 
const Value t84895 = c2_42594; needObject(t84895); Value P14_42596 = get(t84895, NM(633), SITE(53879)); double L3_42597 = ({ Value t84896 = get(P14_42596, NM(300), SITE(53880)); (num(t84896) - num(get(P14_42596, NM(12), SITE(53881)))); }); Value m3_42598 = add(add(get(P14_42596, NM(12), SITE(53882)), Value((L3_42597 * 0.56))), Value(0.45)); double len2_42599 = 5.0; double run9_42600 = 3.1;
return made(SHAPE(1024), {Value(len2_42599), Value(1.0), listed({m3_42598, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_42600), TX(4593), Value(1.0)})}), Value(function(w5949, "at", 1, {Value(run9_42600), d_42595}, 2))});
}
Value w5948(const Call& c) { (void)c;  return Value(f5948(c[0], c[1])); }
// back 170368
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42842 = c[0]; Value w_42843 = c[1]; Value h4_42844 = c[2]; 
(void)({ const Value t85439[] = {p_42842, w_42843, h4_42844, ({ Obj* t85440 = object(4); copyInto(t85440, G.NIGHTFIELD_5510); t85440->put(NM(2299), Value(1.0)); t85440->put(NM(2300), Value(0.8)); t85440->put(NM(2301), Value(0.22)); Value{t85440}; })}; call(G.strip3_5505, undefined, t85439, uint32_t(4)); });
if (truthy(held5_42841)) {
{
(void)({ const Value t85441[] = {p_42842, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5481, undefined, t85441, uint32_t(4)); });
(void)({ const Value t85442[] = {p_42842, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5481, undefined, t85442, uint32_t(4)); });
(void)({ const Value t85443 = p_42842; ({ const Value t85444[] = {TX(4718), ({ const Value t85445 = p_42842; ({ const Value t85446[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t85445, NM(236), SITE(54325), t85446, uint32_t(7)); }); })}; invoke(t85443, NM(217), SITE(54326), t85444, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t85447[] = {p_42842, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t85447, uint32_t(5)); });
(void)({ const Value t85448[] = {p_42842, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t85448, uint32_t(5)); });
(void)({ const Value t85449 = p_42842; ({ const Value t85450[] = {Value(1.7), Value(0.62), Value(function(w6000, "", 1, {}, 2)), Value((-0.55))}; invoke(t85449, NM(431), SITE(54327), t85450, uint32_t(4)); }); });
(void)({ const Value t85451 = p_42842; ({ const Value t85452[] = {Value(4.1), Value(0.62), Value(function(w6001, "", 1, {}, 2)), Value(0.5)}; invoke(t85451, NM(431), SITE(54328), t85452, uint32_t(4)); }); });
}
}
(void)({ const Value t85453[] = {p_42842, w_42843, Value(0.08), TX(4721), TX(4722), Value(80.0)}; call(G.grass2_5476, undefined, t85453, uint32_t(6)); });
return undefined;
}
// function 170378
Value w6001(const Call& c) { (void)c;     Value p2_42846 = c[0]; 
return ({ const Value t85458 = p2_42846; ({ const Value t85459[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t85460 = p2_42846; ({ const Value t85461[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85460, NM(236), SITE(54331), t85461, uint32_t(7)); }); })}; invoke(t85458, NM(126), SITE(54332), t85459, uint32_t(5)); }); });
}
// keepBest 172828
bool f6032(Value t_42920) { Globals& G = *now_; if (missing(t_42920)) t_42920 = get(G.host3_5565, NM(939), SITE(54685)); 
Value r_42921 = get(G.S36_5584, NM(336), SITE(54686));
if (truthy(({ const Value t85772 = ({ const Value t85771 = ({ const Value t85770 = ({ const Value t85769 = ({ const Value t85768 = get(G.S36_5584, NM(1784), SITE(54687)); truthy(t85768) ? t85768 : Value(!truthy(r_42921)); }); truthy(t85769) ? t85769 : Value(looseEqual(get(r_42921, NM(2052), SITE(54688)), null)); }); truthy(t85770) ? t85770 : get(r_42921, NM(488), SITE(54689)); }); truthy(t85771) ? t85771 : get(r_42921, NM(1379), SITE(54690)); }); truthy(t85772) ? t85772 : Value(less(get(t_42920, NM(1754), SITE(54691)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t85773 = true; set(r_42921, NM(1379), Value(t85773), SITE(54692)); t85773; });
Value b_42922 = ({ const Value t85774 = G.store4_4339; ({ const Value t85775[] = {get(r_42921, NM(193), SITE(54693)), null}; invoke(t85774, NM(176), SITE(54694), t85775, uint32_t(2)); }); });
if (truthy(({ const Value t85777 = b_42922; !truthy(t85777) ? t85777 : Value(({ Value t85776 = get(b_42922, NM(2052), SITE(54695)); less(t85776, get(r_42921, NM(2052), SITE(54696)), 2); })); }))) {
return false;
}
(void)({ const Value t85778 = G.store4_4339; ({ const Value t85779[] = {get(r_42921, NM(193), SITE(54697)), made(SHAPE(1059), {get(r_42921, NM(2052), SITE(54698)), get(r_42921, NM(1862), SITE(54699)), get(t_42920, NM(1471), SITE(54700)), get(r_42921, NM(2339), SITE(54701)), get(r_42921, NM(982), SITE(54702)), get(r_42921, NM(0), SITE(54703)), get(r_42921, NM(1866), SITE(54704))})}; invoke(t85778, NM(179), SITE(54705), t85779, uint32_t(2)); }); });
return true;
}
// vmax 1101
Value f6258(Value D9_43742, Value TOP13_43720, Value bodyOf3_43710) { 
Value own8_43743 = ({ const Value t88653 = element(TOP13_43720, ({ const Value t88652[] = {get(get(D9_43742, NM(930), SITE(57688)), NM(110), SITE(57689))}; call(bodyOf3_43710, undefined, t88652, uint32_t(1)); })); truthy(t88653) ? t88653 : Value(0.0); }); Value v_43744 = ({ const Value t88654 = get(get(D9_43742, NM(930), SITE(57690)), NM(2311), SITE(57691)); truthy(t88654) ? t88654 : Value(200.0); });
return (truthy(({ const Value t88655 = own8_43743; !truthy(t88655) ? t88655 : Value(less(v_43744, Value((num(own8_43743) * 1.02)), 2)); })) ? own8_43743 : Value((std::ceil(((num(v_43744) * 1.12) / 20.0)) * 20.0)));
}
// back 2954
Value w6416(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44823 = c[0]; Value S37_44824 = c[1]; Value D9_44825 = c[2]; 
Value W8_44826 = TX(5709); Value st4_44827 = made(SHAPE(1085), {Value(0.8), Value(0.14), Value(0.6)}); Value dim12_44828 = TX(5710);
(void)({ const Value t91411 = p_44823; ({ const Value t91412[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5711), TX(5158), Value(1.4)}; invoke(t91411, NM(278), SITE(59284), t91412, uint32_t(5)); }); });
(void)({ const Value t91413 = p_44823; ({ const Value t91414[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t91415 = p_44823; ({ const Value t91416[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5712), TX(5713), TX(5714)}; invoke(t91415, NM(1062), SITE(59285), t91416, uint32_t(7)); }); }), TX(5715), Value(1.0)}; invoke(t91413, NM(278), SITE(59286), t91414, uint32_t(5)); }); });
for (Walk t91417(listed({Value((-56.0)), Value(56.0)})); t91417.next();) { Value X_44829 = t91417.now();
(void)({ const Value t91418 = p_44823; ({ const Value t91419[] = {X_44829, Value((-6.0)), Value(61.0), TX(376)}; invoke(t91418, NM(231), SITE(59287), t91419, uint32_t(4)); }); });
}
for (Walk t91420(get(self, NM(1154), SITE(59288))); t91420.next();) { const Value t91421 = listOf(t91420.now()); Value X_44830 = element(t91421, 0.0); Value y_44831 = element(t91421, 1.0);
(void)({ const Value t91422 = p_44823; ({ const Value t91423[] = {X_44830, y_44831, Value(27.0), TX(376)}; invoke(t91422, NM(231), SITE(59289), t91423, uint32_t(4)); }); });
}
(void)({ const Value t91424 = p_44823; ({ const Value t91425[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5716), TX(5717), Value(0.8)}; invoke(t91424, NM(82), SITE(59290), t91425, uint32_t(8)); }); });
for (Walk t91426(listed({Value((-1.0)), Value(1.0)})); t91426.next();) { Value s2_44832 = t91426.now();
{
(void)({ const Value t91427 = p_44823; ({ const Value t91428[] = {Value(((num(s2_44832) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5718), TX(5719), Value(0.8)}; invoke(t91427, NM(82), SITE(59291), t91428, uint32_t(8)); }); });
(void)({ const Value t91429 = p_44823; ({ const Value t91430[] = {listed({Value((num(s2_44832) * 22.0)), Value((-66.0)), Value((num(s2_44832) * 14.0)), Value((-72.0)), Value((num(s2_44832) * 14.0)), Value((-69.0)), Value((num(s2_44832) * 7.0)), Value((-69.0)), Value((num(s2_44832) * 7.0)), Value((-63.0)), Value((num(s2_44832) * 14.0)), Value((-63.0)), Value((num(s2_44832) * 14.0)), Value((-60.0))}), Value(0.0), TX(5715)}; invoke(t91429, NM(278), SITE(59292), t91430, uint32_t(3)); }); });
}
}
(void)({ const Value t91431[] = {p_44823, Value((-56.0)), Value((-6.0)), Value(57.0), f6258(D9_44825, TOP13_43720, bodyOf3_43710), made(SHAPE(1134), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t91432 = object(2); copyInto(t91432, st4_44827); t91432->put(NM(4), Value(0.7)); Value{t91432}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_43728, undefined, t91431, uint32_t(6)); });
(void)({ const Value t91433 = p_44823; ({ const Value t91434[] = {get(U2_43709, NM(115), SITE(59293)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_44826}; invoke(t91433, NM(596), SITE(59294), t91434, uint32_t(5)); }); });
(void)({ const Value t91435 = p_44823; ({ const Value t91436[] = {S37_44824, Value(57.0), made(SHAPE(1114), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44826, W8_44826, W8_44826})})}; invoke(t91435, NM(2509), SITE(59295), t91436, uint32_t(3)); }); });
{ Value r_44833 = get(S37_44824, NM(1097), SITE(59296));
for (; ({ Value t91438 = r_44833; less(t91438, get(S37_44824, NM(288), SITE(59297)), 2); }); (void)(r_44833 = add(r_44833, Value(100.0)))) {
{
Value a2_44834 = ({ const Value t91439 = p_44823; ({ const Value t91440[] = {S37_44824, r_44833}; invoke(t91439, NM(1385), SITE(59298), t91440, uint32_t(2)); }); }); double c2_44835 = std::cos(num(a2_44834)); double s2_44836 = std::sin(num(a2_44834));
(void)({ const Value t91441 = p_44823; ({ const Value t91442[] = {TX(5720), Value(2.0), Value((56.0 + (c2_44835 * 57.0))), Value(((-6.0) + (s2_44836 * 57.0))), Value((56.0 + (c2_44835 * 49.0))), Value(((-6.0) + (s2_44836 * 49.0)))}; invoke(t91441, NM(48), SITE(59299), t91442, uint32_t(6)); }); });
}
} }
(void)({ const Value t91443 = p_44823; ({ const Value t91444[] = {S37_44824, Value(40.0), Value(9.0), W8_44826, made(SHAPE(1125), {st4_44827})}; invoke(t91443, NM(2510), SITE(59300), t91444, uint32_t(5)); }); });
(void)({ const Value t91445 = p_44823; ({ const Value t91446[] = {add(TX(5224), get(S37_44824, NM(2511), SITE(59301))), Value(56.0), Value((-24.0)), Value(6.4), W8_44826, made(SHAPE(1115), {Value(48.0)})}; invoke(t91445, NM(596), SITE(59302), t91446, uint32_t(6)); }); });
for (Walk t91447(listed({Value((-56.0)), Value(56.0)})); t91447.next();) { Value X_44837 = t91447.now();
(void)({ const Value t91448 = p_44823; ({ const Value t91449[] = {Value((num(X_44837) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5721), TX(5180), Value(0.9)}; invoke(t91448, NM(269), SITE(59303), t91449, uint32_t(8)); }); });
}
(void)({ const Value t91450 = get(self, NM(1154), SITE(59304)); ({ const Value t91451[] = {Value(function(w6417, "", 2, {clk2_43698, p_44823, W8_44826, dim12_44828}, 2))}; invoke(t91450, NM(21), SITE(59305), t91451, uint32_t(1)); }); });
return undefined;
}
// kitOf 3806
Value w6443(const Call& c) { Globals& G = *now_; (void)c;     Value place9_45008 = c[0]; 
return ({ const Value t91835 = ({ const Value t91833 = ({ const Value t91831 = global(NM(50), SITE(59529)); ({ const Value t91832[] = {G.KITS_92}; invoke(t91831, NM(442), SITE(59530), t91832, uint32_t(1)); }); }); ({ const Value t91834[] = {Value(function(w6444, "", 1, {place9_45008}, 2))}; invoke(t91833, NM(355), SITE(59531), t91834, uint32_t(1)); }); }); truthy(t91835) ? t91835 : TX(2); });
}
// function 4192
Value w6486(const Call& c) { (void)c;   const Value g_45292 = c.fn->held_()[0];  Value s2_45293 = c[0]; 
return ({ const Value t92265 = g_45292; ({ Arr* t92266 = array(1); spread(t92266, s2_45293); const Value t92266r = invoke(t92265, NM(43), SITE(59826), t92266->a, uint32_t(t92266->n)); keep(t92266); t92266r; }); });
}
// small 4382
Value w6506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45429 = c[0]; Value py2_45430 = c[1]; Value r_45431 = c[2]; Value a0_45432 = c[3]; Value a1_45433 = c[4]; Value t92538 = c[5]; if (t92538.undef()) t92538 = Value(object()); Value o_45434 = t92538; 
Value n3_45435 = ({ const Value t92539 = get(o_45434, NM(115), SITE(60017)); truthy(t92539) ? t92539 : Value(4.0); });
(void)({ const Value t92540 = self; ({ const Value t92541[] = {px3_45429, py2_45430, r_45431, ({ const Value t92542 = get(o_45434, NM(206), SITE(60018)); truthy(t92542) ? t92542 : TX(5159); })}; invoke(t92540, NM(231), SITE(60019), t92541, uint32_t(4)); }); });
(void)({ const Value t92543 = self; ({ Arr* t92544 = array(4); t92544->push(px3_45429); t92544->push(py2_45430); t92544->push(Value((num(r_45431) - num(({ const Value t92545 = get(o_45434, NM(2512), SITE(60020)); truthy(t92545) ? t92545 : Value(1.6); }))))); spread(t92544, ({ const Value t92546 = get(o_45434, NM(644), SITE(60021)); truthy(t92546) ? t92546 : listed({TX(5180), TX(5168)}); })); const Value t92544r = invoke(t92543, NM(683), SITE(60022), t92544->a, uint32_t(t92544->n)); keep(t92544); t92544r; }); });
{ double i_45436 = 0.0;
for (; less(Value(i_45436), n3_45435, 2); (i_45436 = (i_45436 + 1.0))) {
{
Value a2_45437 = ({ const Value t92548[] = {({ const Value t92549[] = {a0_45432, a1_45433, Value((i_45436 / num(n3_45435)))}; call(G.mix_100, undefined, t92549, uint32_t(3)); })}; call(G.clk_99, undefined, t92548, uint32_t(1)); }); double c2_45438 = std::cos(num(a2_45437)); double s2_45439 = std::sin(num(a2_45437)); double R3_45440 = ({ double t92551 = (num(r_45431) - num(({ const Value t92550 = get(o_45434, NM(2512), SITE(60023)); truthy(t92550) ? t92550 : Value(1.6); }))); (t92551 - (num(r_45431) * 0.07)); });
(void)({ const Value t92552 = self; ({ const Value t92553[] = {(truthy(({ const Value t92557 = get(o_45434, NM(1275), SITE(60026)); !truthy(t92557) ? t92557 : Value(({ double t92556 = i_45436; (t92556 >= (num(n3_45435) - num(({ const Value t92555 = get(o_45434, NM(2535), SITE(60027)); !t92555.none() ? t92555 : Value(1.0); })))); })); })) ? get(o_45434, NM(1275), SITE(60024)) : ({ const Value t92554 = get(o_45434, NM(239), SITE(60025)); truthy(t92554) ? t92554 : TX(5780); })), Value((truthy(Jmod(i_45436, 2.0)) ? (num(r_45431) * 0.035) : (num(r_45431) * 0.06))), add(px3_45429, Value((c2_45438 * R3_45440))), add(py2_45430, Value((s2_45439 * R3_45440))), add(px3_45429, Value(((c2_45438 * R3_45440) * 0.8))), add(py2_45430, Value(((s2_45439 * R3_45440) * 0.8)))}; invoke(t92552, NM(48), SITE(60028), t92553, uint32_t(6)); }); });
}
} }
if (truthy(get(o_45434, NM(64), SITE(60029)))) {
(void)({ const Value t92558 = self; ({ const Value t92559[] = {get(o_45434, NM(64), SITE(60030)), px3_45429, add(py2_45430, Value((num(r_45431) * num(({ const Value t92560 = get(o_45434, NM(1053), SITE(60031)); truthy(t92560) ? t92560 : Value(0.52); }))))), ({ const Value t92561 = get(o_45434, NM(2513), SITE(60032)); truthy(t92561) ? t92561 : Value((num(r_45431) * 0.34)); }), ({ const Value t92563 = ({ const Value t92562 = get(o_45434, NM(1517), SITE(60033)); truthy(t92562) ? t92562 : get(o_45434, NM(239), SITE(60034)); }); truthy(t92563) ? t92563 : TX(5164); }), made(SHAPE(108), {Value(6.6)})}; invoke(t92558, NM(596), SITE(60035), t92559, uint32_t(6)); }); });
}
return undefined;
}
// live 6263
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value p_46323 = c[0]; Value S37_46324 = c[1]; Value D9_46325 = c[2]; Value v_46326 = c[3]; 
if (!truthy(get(v_46326, NM(101), SITE(61811)))) {
return undefined;
}
Value G16_46327 = TX(6288); Value g_46328 = TX(6286); Value t_46329 = get(v_46326, NM(122), SITE(61812)); Value f3_46330 = (truthy(get(v_46326, NM(210), SITE(61815))) ? Value(1.0) : ({ const Value t95342[] = {Value(({ Value t95343 = get(v_46326, NM(0), SITE(61813)); (num(t95343) / num(get(S37_46324, NM(288), SITE(61814)))); }))}; call(G.clamp2_98, undefined, t95342, uint32_t(1)); }));
(void)({ const Value t95344 = p_46323; ({ const Value t95345[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_46330)))), Value(22.0), Value((108.0 * num(f3_46330))), G16_46327}; invoke(t95344, NM(214), SITE(61816), t95345, uint32_t(5)); }); });
(void)({ const Value t95346 = p_46323; ({ const Value t95347[] = {get(v_46326, NM(899), SITE(61817)), Value(31.0), Value((-22.0)), Value(38.0), G16_46327, Value(0.0), made(SHAPE(1186), {Value(60.0), Value(0.1)})}; invoke(t95346, NM(2516), SITE(61818), t95347, uint32_t(7)); }); });
(void)({ const Value t95348 = p_46323; ({ const Value t95349[] = {get(v_46326, NM(2517), SITE(61819)), Value(28.0), Value(9.0), Value(9.4), g_46328, made(SHAPE(1183), {TX(5618)})}; invoke(t95348, NM(37), SITE(61820), t95349, uint32_t(6)); }); });
(void)({ const Value t95350 = p_46323; ({ const Value t95351[] = {get(v_46326, NM(35), SITE(61821)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t95352 = v_46326; ({ const Value t95353[] = {G16_46327, TX(6289)}; invoke(t95352, NM(239), SITE(61822), t95353, uint32_t(2)); }); }), Value(0.0), made(SHAPE(771), {Value(0.11)})}; invoke(t95350, NM(2516), SITE(61823), t95351, uint32_t(7)); }); });

(void)f6702((-115.0), listed({listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t95354 = G.U_21; ({ const Value t95355[] = {TX(4965), get(t_46329, NM(2323), SITE(61824))}; invoke(t95354, NM(302), SITE(61825), t95355, uint32_t(2)); }); })))))), ({ const Value t95356[] = {t_46329}; call(G.oilT_117, undefined, t95356, uint32_t(1)); })}), listed({({ const Value t95359 = ({ const Value t95357 = G.U_21; ({ const Value t95358[] = {TX(5045)}; invoke(t95357, NM(64), SITE(61826), t95358, uint32_t(1)); }); }); invoke(t95359, NM(1564), SITE(61827), nullptr, uint32_t(0)); }), ({ const Value t95363 = ({ const Value t95360 = G.U_21; ({ const Value t95361[] = {TX(5045), ({ const Value t95362 = get(t_46329, NM(2481), SITE(61828)); truthy(t95362) ? t95362 : Value(0.0); })}; invoke(t95360, NM(302), SITE(61829), t95361, uint32_t(2)); }); }); ({ const Value t95364[] = {({ const Value t95365 = G.U_21; ({ const Value t95366[] = {TX(5045), Value(1.0)}; invoke(t95365, NM(2437), SITE(61830), t95366, uint32_t(2)); }); })}; invoke(t95363, NM(174), SITE(61831), t95364, uint32_t(1)); }); }), ({ const Value t95367[] = {t_46329}; call(G.oilP_116, undefined, t95367, uint32_t(1)); })}), listed({TX(5135), Value(toStr(Value(Jround(num(({ const Value t95368 = G.U_21; ({ const Value t95369[] = {TX(4965), get(t_46329, NM(2515), SITE(61832))}; invoke(t95368, NM(302), SITE(61833), t95369, uint32_t(2)); }); })))))), ({ const Value t95370[] = {t_46329}; call(G.water_118, undefined, t95370, uint32_t(1)); })}), listed({TX(5131), Value(toStr(Value(Jround((100.0 * num(({ const Value t95371[] = {t_46329, D9_46325}; call(G.fuel_119, undefined, t95371, uint32_t(2)); }))))))), ({ const Value t95372[] = {t_46329, D9_46325}; call(G.fuel_119, undefined, t95372, uint32_t(2)); })})}), p_46323, g_46328, G16_46327);
(void)f6702(115.0, listed({listed({TX(5173), Value(toStr(get(v_46326, NM(2539), SITE(61834)))), f3_46330}), listed({(equal(get(get(D9_46325, NM(930), SITE(61835)), NM(2021), SITE(61836)), TX(3028)) ? TX(6290) : TX(5145)), Value(toStr(Value(Jround((100.0 * num(({ const Value t95373[] = {({ const Value t95374[] = {t_46329, D9_46325}; call(G.press_120, undefined, t95374, uint32_t(2)); })}; call(G.clamp2_98, undefined, t95373, uint32_t(1)); }))))))), ({ const Value t95375[] = {t_46329, D9_46325}; call(G.press_120, undefined, t95375, uint32_t(2)); })}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t95376 = get(t_46329, NM(547), SITE(61837)); truthy(t95376) ? t95376 : Value(0.0); }))))))), ({ const Value t95377 = get(t_46329, NM(547), SITE(61838)); truthy(t95377) ? t95377 : Value(0.0); })}), listed({TX(6291), Value(toStr(Value(Jround(num(({ const Value t95378 = G.U_21; ({ const Value t95379[] = {TX(4965), ({ const Value t95380 = get(t_46329, NM(2396), SITE(61839)); truthy(t95380) ? t95380 : Value(20.0); })}; invoke(t95378, NM(302), SITE(61840), t95379, uint32_t(2)); }); })))))), Value(((num(({ const Value t95381 = get(t_46329, NM(2396), SITE(61841)); truthy(t95381) ? t95381 : Value(20.0); })) - 20.0) / 130.0))})}), p_46323, g_46328, G16_46327);
return undefined;
}
// function 7529
Value w6841(const Call& c) { (void)c;     Value c2_46962 = c[0]; 
return Value(equal(get(c2_46962, NM(135), SITE(63150)), TX(5104)));
}
// w 7790
double f6872(double q2_47150, Value r_47139, Value kc_47143) { 
return ({ double t97183 = (num(r_47139) * q2_47150); Jmax(t97183, (0.7 / num(kc_47143))); });
}
// noon 9170
Value w7019(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_287;
}
// function 11310
Value w7134(const Call& c) { (void)c;     Value p_48334 = c[0]; Value q2_48335 = c[1]; 
return Value(({ bool t99613 = equal(get(q2_48335, NM(56), SITE(65621)), TX(2085)); (double(t99613) - double(equal(get(p_48334, NM(56), SITE(65622)), TX(2085)))); }));
}
// pen 11633
Value w7148(const Call& c) { (void)c;     Value K_48393 = c[0]; Value x_48394 = c[1]; Value y_48395 = c[2]; Value m3_48396 = c[3]; Value ink_48397 = c[4]; Value t99736 = c[5]; if (t99736.undef()) t99736 = Value(1.0); Value dir_48398 = t99736; 
const Value t99737 = K_48393; needObject(t99737); Value c2_48399 = get(t99737, NM(128), SITE(65738)); Value X_48400 = Value(function(w7149, "X", 1, {x_48394, m3_48396, dir_48398}, 2)); Value Y_48401 = Value(function(w7150, "Y", 1, {y_48395, m3_48396}, 2));
return made(SHAPE(1230), {X_48400, Y_48401, Value(function(w7151, "area", 2, {c2_48399, X_48400, Y_48401, ink_48397, x_48394, m3_48396, dir_48398, y_48395}, 0)), Value(function(w7153, "lines", 3, {c2_48399, X_48400, Y_48401, x_48394, m3_48396, dir_48398, y_48395}, 0)), Value(function(w7155, "box", 6, {}, 0))});
}
// at14 12001
Value f7191(Value u_48723, Value v_48724, Value L1_48708, Value R1_48709, Value l2_48710, Value r22_48711, Value ya_48712, Value yb_48713, Value yc_48714, Value yd_48715) { Globals& G = *now_; 
return listed({({ const Value t100612[] = {({ const Value t100613[] = {L1_48708, R1_48709, u_48723}; call(G.mix3_223, undefined, t100613, uint32_t(3)); }), ({ const Value t100614[] = {l2_48710, r22_48711, u_48723}; call(G.mix3_223, undefined, t100614, uint32_t(3)); }), v_48724}; call(G.mix3_223, undefined, t100612, uint32_t(3)); }), ({ const Value t100615[] = {({ const Value t100616[] = {ya_48712, yb_48713, u_48723}; call(G.mix3_223, undefined, t100616, uint32_t(3)); }), ({ const Value t100617[] = {yc_48714, yd_48715, u_48723}; call(G.mix3_223, undefined, t100617, uint32_t(3)); }), v_48724}; call(G.mix3_223, undefined, t100615, uint32_t(3)); })});
}
// paintChurch 12513
Value w7224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48898 = c[0]; Value kind3_48899 = c[1]; Value G16_48900 = c[2]; Value r_48901 = c[3]; Value seed2_48902 = c[4]; 
return ({ const Value t101076 = P14_48898; ({ const Value t101077[] = {Value(Jmax(0.0, ((num(G16_48900) - num(get(element(G.CHURCH_498, kind3_48899), NM(4), SITE(66551)))) / 2.0))), Value(function(w7225, "", 0, {kind3_48899, P14_48898, r_48901, seed2_48902}, 2))}; invoke(t101076, NM(242), SITE(66552), t101077, uint32_t(2)); }); });
}
// age2 12531
Value f7229(Value k2_48928, Value used_48915) { 
return ({ const Value t101115 = used_48915; ({ const Value t101116[] = {k2_48928}; invoke(t101115, NM(1031), SITE(66580), t101116, uint32_t(1)); }); });
}
// alpvillage 13506
Value w7299(const Call& c) { (void)c;     Value K_49334 = c[0]; Value i_49335 = c[1]; Value T4_49336 = c[2]; 
const Value t102101 = T4_49336; needObject(t102101); Value m3_49337 = get(t102101, NM(235), SITE(67222)); Value r_49338 = get(t102101, NM(126), SITE(67223)); Value g_49339 = ({ const Value t102102 = K_49334; ({ const Value t102103[] = {Value(0.55), m3_49337}; invoke(t102102, NM(30), SITE(67224), t102103, uint32_t(2)); }); }); double mm_49340 = (num(m3_49337) * num(g_49339)); double n3_49341 = (8.0 + double(i32((num(({ const Value t102104[] = {Value(1.0)}; call(r_49338, undefined, t102104, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_49343 = Value(array());
{ double j_49345 = 0.0;
for (; (j_49345 < n3_49341); (j_49345 = (j_49345 + 1.0))) {
{
double a2_49346 = ({ double t102107 = ((j_49345 - (n3_49341 / 2.0)) * 12.5); (t102107 + (num(({ const Value t102106[] = {Value(2.0), Value(j_49345)}; call(r_49338, undefined, t102106, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_49346 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t102108 = l_49343; ({ const Value t102109[] = {listed({Value(a2_49346), Value(((num(({ const Value t102110[] = {Value(3.0), Value(j_49345)}; call(r_49338, undefined, t102110, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_49345)})}; invoke(t102108, NM(2), SITE(67225), t102109, uint32_t(1)); }); });
}
} }
(void)({ const Value t102111 = l_49343; ({ const Value t102112[] = {Value(function(w7301, "", 2, {}, 2))}; invoke(t102111, NM(67), SITE(67226), t102112, uint32_t(1)); }); });
(void)({ double t102113 = (num(get(T4_49336, NM(83), SITE(67227))) - (4.0 * mm_49340)); double t102114 = (f7300(0.0, T4_49336) - (3.0 * mm_49340)); f237(K_49334, Value(t102113), Value(t102114), Value((mm_49340 * 1.12)), made(SHAPE(1248), {get(i_49335, NM(106), SITE(67228)), get(T4_49336, NM(240), SITE(67229)), get(T4_49336, NM(48), SITE(67230))})); });
for (Walk t102115(l_49343); t102115.next();) { const Value t102116 = listOf(t102115.now()); Value a2_49349 = element(t102116, 0.0); Value up6_49350 = element(t102116, 1.0); Value j_49351 = element(t102116, 2.0);
(void)({ Value t102122 = ({ Value t102117 = get(T4_49336, NM(83), SITE(67231)); add(t102117, Value((num(a2_49349) * mm_49340))); }); double t102123 = (({ Value t102118 = get(T4_49336, NM(8), SITE(67232)); (num(t102118) - (num(up6_49350) * mm_49340)); }) + 1.5); double t102124 = (mm_49340 * (0.92 + (0.16 * num(({ const Value t102119[] = {Value(5.0), j_49351}; call(r_49338, undefined, t102119, uint32_t(2)); }))))); f231(K_49334, t102122, Value(t102123), Value(t102124), made(SHAPE(1249), {Value((8.0 + (6.0 * num(({ const Value t102120[] = {Value(4.0), j_49351}; call(r_49338, undefined, t102120, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t102121[] = {Value(6.0), j_49351}; call(r_49338, undefined, t102121, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_49335, NM(106), SITE(67233))) * 7.0)), j_49351), get(T4_49336, NM(240), SITE(67234)), get(T4_49336, NM(48), SITE(67235))})); });
}
return undefined;
}
// dogsled 14583
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value K_49884 = c[0]; Value q2_49885 = c[1]; Value T4_49886 = c[2]; 
Value a2_49887 = ({ const Value t103768[] = {K_49884, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t103769 = T4_49886; ({ const Value t103770[] = {Value(1.0)}; invoke(t103769, NM(126), SITE(68465), t103770, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103768, uint32_t(5)); }); const Value t103771 = K_49884; needObject(t103771); Value c2_49888 = get(t103771, NM(128), SITE(68466)); const Value t103772 = T4_49886; needObject(t103772); Value m3_49889 = get(t103772, NM(235), SITE(68467)); Value d_49890 = get(a2_49887, NM(114), SITE(68468));
{ double j_49893 = 0.0;
for (; (j_49893 < 6.0); (j_49893 = (j_49893 + 1.0))) {
(void)({ const Value t103774 = K_49884; ({ const Value t103775[] = {TX(513), ({ Value t103778 = ({ Value t103776 = get(q2_49885, NM(77), SITE(68469)); add(t103776, get(a2_49887, NM(7), SITE(68470))); }); add(t103778, Value((num(d_49890) * ({ double t103777 = (2.4 + (double(i32(j_49893) >> (u32(1.0) & 31)) * 1.5)); (t103777 + (double(i32(j_49893) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t103779 = get(q2_49885, NM(108), SITE(68471)); (num(t103779) - (double(i32(j_49893) & i32(1.0)) * 0.5)); })), made(SHAPE(399), {d_49890, Value(({ double t103780 = (num(get(a2_49887, NM(80), SITE(68472))) * 4.0); (t103780 + j_49893); })), (truthy(double(i32(j_49893) & i32(1.0))) ? TX(6559) : TX(6560)), Value((num(get(K_49884, NM(123), SITE(68473))) * 6.0))})}; invoke(t103774, NM(946), SITE(68474), t103775, uint32_t(4)); }); });
} }
const Value t103784 = listOf(({ const Value t103781 = T4_49886; ({ const Value t103782[] = {({ Value t103783 = get(q2_49885, NM(77), SITE(68475)); add(t103783, get(a2_49887, NM(7), SITE(68476))); })}; invoke(t103781, NM(53), SITE(68477), t103782, uint32_t(1)); }); })); Value x_49891 = element(t103784, 0.0); Value y_49892 = element(t103784, 1.0);
(void)({ const Value t103787 = ({ const Value t103785 = T4_49886; ({ const Value t103786[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t103785, NM(161), SITE(68478), t103786, uint32_t(1)); }); }); set(c2_49888, NM(158), t103787, SITE(68479)); t103787; });
(void)({ const double t103788 = Jmax(1.2, (0.1 * num(m3_49889))); set(c2_49888, NM(162), Value(t103788), SITE(68480)); t103788; });
(void)({ const Value t103789 = c2_49888; invoke(t103789, NM(159), SITE(68481), nullptr, uint32_t(0)); });
(void)({ const Value t103790 = c2_49888; ({ const Value t103791[] = {Value((num(x_49891) - ((num(d_49890) * 1.4) * num(m3_49889)))), y_49892}; invoke(t103790, NM(166), SITE(68482), t103791, uint32_t(2)); }); });
(void)({ const Value t103792 = c2_49888; ({ const Value t103793[] = {add(x_49891, Value(((num(d_49890) * 1.0) * num(m3_49889)))), y_49892}; invoke(t103792, NM(165), SITE(68483), t103793, uint32_t(2)); }); });
(void)({ const Value t103794 = c2_49888; ({ const Value t103795[] = {add(x_49891, Value(((num(d_49890) * 1.5) * num(m3_49889)))), Value((num(y_49892) - (0.1 * num(m3_49889)))), add(x_49891, Value(((num(d_49890) * 1.3) * num(m3_49889)))), Value((num(y_49892) - (0.6 * num(m3_49889))))}; invoke(t103794, NM(212), SITE(68484), t103795, uint32_t(4)); }); });
(void)({ const Value t103796 = c2_49888; ({ const Value t103797[] = {Value((num(x_49891) - ((num(d_49890) * 1.0) * num(m3_49889)))), Value((num(y_49892) - (0.4 * num(m3_49889))))}; invoke(t103796, NM(165), SITE(68485), t103797, uint32_t(2)); }); });
(void)({ const Value t103798 = c2_49888; ({ const Value t103799[] = {Value((num(x_49891) - ((num(d_49890) * 1.0) * num(m3_49889)))), y_49892}; invoke(t103798, NM(166), SITE(68486), t103799, uint32_t(2)); }); });
(void)({ const Value t103800 = c2_49888; ({ const Value t103801[] = {Value((num(x_49891) - ((num(d_49890) * 1.2) * num(m3_49889)))), Value((num(y_49892) - (1.1 * num(m3_49889))))}; invoke(t103800, NM(165), SITE(68487), t103801, uint32_t(2)); }); });
(void)({ const Value t103802 = c2_49888; invoke(t103802, NM(163), SITE(68488), nullptr, uint32_t(0)); });
(void)({ const Value t103803 = K_49884; ({ const Value t103804[] = {Value(({ Value t103806 = ({ Value t103805 = get(q2_49885, NM(77), SITE(68489)); add(t103805, get(a2_49887, NM(7), SITE(68490))); }); (num(t103806) - (num(d_49890) * 1.4)); })), get(q2_49885, NM(108), SITE(68491)), ({ Obj* t103807 = object(4); copyInto(t103807, ({ const Value t103808 = K_49884; ({ const Value t103809[] = {get(q2_49885, NM(110), SITE(68492))}; invoke(t103808, NM(353), SITE(68493), t103809, uint32_t(1)); }); })); t103807->put(NM(114), d_49890); t103807->put(NM(143), Value(3.0)); t103807->put(NM(144), element(G.HATS_556, 0.0)); Value{t103807}; })}; invoke(t103803, NM(125), SITE(68494), t103804, uint32_t(3)); }); });
return undefined;
}
// race 14866
Value w7394(const Call& c) { (void)c;     Value K_50025 = c[0]; Value q2_50026 = c[1]; Value T4_50027 = c[2]; 
{ double j_50028 = 0.0;
for (; (j_50028 < 9.0); (j_50028 = (j_50028 + 1.0))) {
(void)({ const Value t104297 = K_50025; ({ const Value t104298[] = {({ Value t104299 = get(q2_50026, NM(77), SITE(68883)); add(t104299, Value(((j_50028 - 4.0) * 1.5))); }), get(q2_50026, NM(108), SITE(68884)), ({ Obj* t104300 = object(4); copyInto(t104300, ({ const Value t104301 = K_50025; ({ const Value t104302[] = {({ Value t104303 = get(q2_50026, NM(110), SITE(68885)); add(t104303, Value(j_50028)); })}; invoke(t104301, NM(353), SITE(68886), t104302, uint32_t(1)); }); })); t104300->put(NM(113), ((Jmod(({ double t104309 = ({ Value t104306 = get(K_50025, NM(123), SITE(68887)); (num(t104306) * (1.0 + (0.6 * num(({ const Value t104304 = T4_50027; ({ const Value t104305[] = {Value((40.0 + j_50028))}; invoke(t104304, NM(126), SITE(68888), t104305, uint32_t(1)); }); }))))); }); (t104309 + (9.0 * num(({ const Value t104307 = T4_50027; ({ const Value t104308[] = {Value((50.0 + j_50028))}; invoke(t104307, NM(126), SITE(68889), t104308, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(959) : TX(61))); t104300->put(NM(114), Value((truthy(double(i32(j_50028) & i32(1.0))) ? 1.0 : (-1.0)))); t104300->put(NM(135), Value(((Jmod(j_50028, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t104300}; })}; invoke(t104297, NM(125), SITE(68890), t104298, uint32_t(3)); }); });
} }
(void)({ Value t104311 = ({ Value t104310 = get(T4_50027, NM(7), SITE(68891)); add(t104310, Value((7.0 * num(get(T4_50027, NM(235), SITE(68892)))))); }); Value t104312 = get(T4_50027, NM(8), SITE(68893)); f230(K_50025, t104311, t104312, get(T4_50027, NM(235), SITE(68894)), 3.0, Value(1.0)); });
(void)({ double t104314 = ({ Value t104313 = get(T4_50027, NM(7), SITE(68895)); (num(t104313) - (8.0 * num(get(T4_50027, NM(235), SITE(68896))))); }); Value t104315 = get(T4_50027, NM(8), SITE(68897)); f230(K_50025, Value(t104314), t104315, get(T4_50027, NM(235), SITE(68898)), 3.0, Value(2.0)); });
return undefined;
}
// tallship 15547
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value K_50301 = c[0]; Value i_50302 = c[1]; Value T4_50303 = c[2]; 
Value R3_50304 = ({ const Value t105070[] = {K_50301}; call(G.river2_571, undefined, t105070, uint32_t(1)); }); Value y_50305 = (truthy(R3_50304) ? ({ const Value t105071 = K_50301; ({ const Value t105072[] = {get(R3_50304, NM(422), SITE(69364)), get(i_50302, NM(108), SITE(69365))}; invoke(t105071, NM(297), SITE(69366), t105072, uint32_t(2)); }); }) : get(T4_50303, NM(8), SITE(69367))); Value P14_50306 = ({ Value t105076 = ({ Obj* t105073 = object(2); copyInto(t105073, T4_50303); t105073->put(NM(8), y_50305); Value{t105073}; }); f126(K_50301, t105076, made(SHAPE(183), {Value((less(({ const Value t105074 = T4_50303; ({ const Value t105075[] = {Value(1.0)}; invoke(t105074, NM(126), SITE(69368), t105075, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_50307 = (3.0 + (less(({ const Value t105077 = T4_50303; ({ const Value t105078[] = {Value(2.0)}; invoke(t105077, NM(126), SITE(69369), t105078, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__50308 = 46.0; Value q2_50309 = (less(({ const Value t105079 = T4_50303; ({ const Value t105080[] = {Value(3.0)}; invoke(t105079, NM(126), SITE(69370), t105080, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t105081 = P14_50306; ({ const Value t105082[] = {listed({listed({Value((-L__50308)), Value(5.6)}), listed({Value(((-L__50308) + 4.0)), Value(0.0)}), listed({Value((L__50308 - 7.0)), Value(0.0)}), listed({Value((L__50308 + 1.0)), Value(6.0)}), listed({Value((L__50308 + 1.0)), Value(7.0)}), listed({Value((-L__50308)), Value(6.6)})}), q2_50309}; invoke(t105081, NM(245), SITE(69371), t105082, uint32_t(2)); }); });
(void)({ const Value t105083 = P14_50306; ({ const Value t105084[] = {listed({listed({Value(((-L__50308) + 3.4)), Value(1.4)}), listed({Value(((-L__50308) + 4.0)), Value(0.0)}), listed({Value((L__50308 - 7.0)), Value(0.0)}), listed({Value((L__50308 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t105083, NM(245), SITE(69372), t105084, uint32_t(3)); }); });
(void)({ const Value t105085 = P14_50306; ({ const Value t105086[] = {listed({listed({listed({Value(L__50308), Value(6.6)}), listed({Value((L__50308 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_50303, NM(235), SITE(69373))))))}; invoke(t105085, NM(246), SITE(69374), t105086, uint32_t(3)); }); });
Value l_50310 = Value(array()); Value y__50311 = Value(array());
{ double e_50312 = 0.0;
for (; (e_50312 < n3_50307); (e_50312 = (e_50312 + 1.0))) {
{
double a2_50313 = ((L__50308 - 22.0) - ({ double t105089 = (e_50312 * ((L__50308 * 2.0) - 32.0)); (t105089 / ({ const double t105088 = (n3_50307 - 1.0); truthy(t105088) ? t105088 : 1.0; })); })); double h4_50314 = (44.0 - (5.0 * double((e_50312 == (n3_50307 - 1.0)))));
(void)({ const Value t105090 = l_50310; ({ const Value t105091[] = {listed({listed({Value(a2_50313), Value(6.0)}), listed({Value(a2_50313), Value(h4_50314)})})}; invoke(t105090, NM(2), SITE(69375), t105091, uint32_t(1)); }); });
if (((e_50312 < (n3_50307 - 1.0)) || (n3_50307 == 3.0))) {
for (Walk t105092(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t105092.next();) { Value b_50315 = t105092.now();
(void)({ const Value t105093 = y__50311; ({ const Value t105094[] = {listed({listed({Value(((a2_50313 - 10.0) + (num(b_50315) * 0.17))), b_50315}), listed({Value(((a2_50313 + 10.0) - (num(b_50315) * 0.17))), b_50315})})}; invoke(t105093, NM(2), SITE(69376), t105094, uint32_t(1)); }); });
}
}
(void)({ const Value t105095 = P14_50306; ({ const Value t105096[] = {listed({listed({listed({Value(a2_50313), Value(h4_50314)}), listed({Value((a2_50313 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_50313), Value(h4_50314)}), listed({Value((a2_50313 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_50313), Value((h4_50314 - 14.0))}), listed({Value((a2_50313 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_50313), Value((h4_50314 - 14.0))}), listed({Value((a2_50313 - 8.0)), Value(7.0)})})}), get(P14_50306, NM(239), SITE(69377)), Value(0.55)}; invoke(t105095, NM(246), SITE(69378), t105096, uint32_t(3)); }); });
}
} }
(void)({ const Value t105097 = P14_50306; ({ const Value t105098[] = {l_50310, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_50303, NM(235), SITE(69379))))))}; invoke(t105097, NM(246), SITE(69380), t105098, uint32_t(3)); }); });
(void)({ const Value t105099 = P14_50306; ({ const Value t105100[] = {y__50311, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_50303, NM(235), SITE(69381))))))}; invoke(t105099, NM(246), SITE(69382), t105100, uint32_t(3)); }); });
(void)({ const Value t105101 = P14_50306; ({ const Value t105102[] = {Value(((-L__50308) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105101, NM(82), SITE(69383), t105102, uint32_t(5)); }); });
(void)({ const Value t105103 = P14_50306; ({ const Value t105104[] = {Value(((-L__50308) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_50302, NM(106), SITE(69384)), made(SHAPE(427), {Value(1.0)})}; invoke(t105103, NM(254), SITE(69385), t105104, uint32_t(10)); }); });
{ double e_50316 = 0.0;
for (; (e_50316 <= 22.0); (e_50316 = (e_50316 + 1.0))) {
{
double u_50317 = (e_50316 / 22.0);
(void)({ const Value t105106 = P14_50306; ({ const Value t105107[] = {({ const Value t105108[] = {Value((-L__50308)), Value((L__50308 + 15.0)), Value(u_50317)}; call(G.mix3_223, undefined, t105108, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_50317 - 0.5)))) + (3.0 * std::sin((e_50316 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t105109 = T4_50303; ({ const Value t105110[] = {Value(4.0)}; invoke(t105109, NM(126), SITE(69386), t105110, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t105106, NM(257), SITE(69387), t105107, uint32_t(5)); }); });
}
} }
(void)({ const Value t105111[] = {K_50301, P14_50306, Value((-L__50308)), Value(L__50308), Value(2.0)}; call(G.mirror_405, undefined, t105111, uint32_t(5)); });
return undefined;
}
// has 16831
Value w7536(const Call& c) { (void)c;   const Value k_51132 = c.fn->held_()[0];  Value R3_51138 = c[0]; 
return element(R3_51138, k_51132);
}
// disc 17987
Value w7616(const Call& c) { (void)c;   const Value P14_51443 = c.fn->held_()[0];  Value a2_51447 = c[0]; Value b_51448 = c[1]; Value r_51449 = c[2]; Value k_51450 = c[3]; Value s2_51451 = c[4]; 
return ({ const Value t108065 = P14_51443; ({ const Value t108066[] = {a2_51447, Value(((num(b_51448) * 0.2) + 0.72)), r_51449, k_51450, s2_51451}; invoke(t108065, NM(231), SITE(71202), t108066, uint32_t(5)); }); });
}
// function 19979
Value w7706(const Call& c) { (void)c;   const Value a2_51892 = c.fn->held_()[0]; const Value b_51893 = c.fn->held_()[1]; const Value n3_51894 = c.fn->held_()[2]; const Value y_51895 = c.fn->held_()[3];  Value __51896 = c[0]; Value i_51897 = c[1]; 
return listed({add(a2_51892, Value(({ double t109197 = ((num(b_51893) - num(a2_51892)) * num(i_51897)); (t109197 / (num(n3_51894) - 1.0)); }))), y_51895});
}
// aisle 21965
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52501 = c[0]; Value v_52502 = c[1]; Value N8_52503 = c[2]; 
Value T4_52504 = get(self, NM(830), SITE(73515));
if (truthy(get(T4_52504, NM(2744), SITE(73516)))) {
return null;
}
bool need3_52505 = false;
double reach7_52506 = ((num(v_52502) * 5.5) + 30.0);
for (Walk t110826(get(T4_52504, NM(183), SITE(73517))); t110826.next();) { Value o_52507 = t110826.now();
{
if (truthy(({ const Value t110827 = get(o_52507, NM(523), SITE(73518)); truthy(t110827) ? t110827 : Value(less(get(o_52507, NM(114), SITE(73519)), Value(0.0), 0)); }))) {
continue;
}
double d_52508 = (num(get(o_52507, NM(77), SITE(73520))) - num(s2_52501));
if (((d_52508 < (((-num(({ Value t110828 = get(o_52507, NM(58), SITE(73521)); add(t110828, get(T4_52504, NM(58), SITE(73522))); }))) / 2.0) - 1.0)) || (d_52508 > reach7_52506))) {
continue;
}
double slow5_52509 = (num(v_52502) - num(get(o_52507, NM(167), SITE(73523))));
if (((slow5_52509 < 2.5) || !truthy(({ const Value t110836 = ({ const Value t110832 = ({ const bool t110829 = less(get(o_52507, NM(167), SITE(73524)), Value(2.5), 0); t110829 ? Value(t110829) : get(o_52507, NM(1447), SITE(73525)); }); truthy(t110832) ? t110832 : ({ const bool t110831 = ({ Value t110830 = get(o_52507, NM(1994), SITE(73526)); !equal(t110830, ({ 0.0; undefined; })); }); !t110831 ? Value(t110831) : get(o_52507, NM(20), SITE(73527)); }); }); truthy(t110836) ? t110836 : ({ const bool t110835 = less(get(o_52507, NM(167), SITE(73528)), Value(9.0), 0); !t110835 ? Value(t110835) : ({ const Value t110833 = get(T4_52504, NM(183), SITE(73529)); ({ const Value t110834[] = {Value(function(w7854, "", 1, {o_52507}, 2))}; invoke(t110833, NM(55), SITE(73530), t110834, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_52510 = ((d_52508 - (num(({ Value t110837 = get(o_52507, NM(58), SITE(73531)); add(t110837, get(T4_52504, NM(58), SITE(73532))); })) / 2.0)) / slow5_52509);
if ((t_52510 > 5.5)) {
continue;
}
if (((less(N8_52503, Value(1.0), 1) && !truthy(({ const Value t110838 = get(T4_52504, NM(183), SITE(73533)); ({ const Value t110839[] = {Value(function(w7855, "", 1, {o_52507, v_52502}, 2))}; invoke(t110838, NM(55), SITE(73534), t110839, uint32_t(1)); }); }))) && less(get(o_52507, NM(53), SITE(73535)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t110840 = true; set(o_52507, NM(20), Value(t110840), SITE(73536)); t110840; });
(void)({ const Value t110842 = (truthy(({ const bool t110841 = less(get(o_52507, NM(53), SITE(73538)), Value(0.55), 1); t110841 ? Value(t110841) : get(o_52507, NM(519), SITE(73539)); })) ? add(get(o_52507, NM(519), SITE(73537)), Value(0.3)) : Value((less(N8_52503, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_52507, NM(1994), t110842, SITE(73540)); t110842; });
(void)({ const double t110843 = 1.2; set(o_52507, NM(2728), Value(t110843), SITE(73541)); t110843; });
if ((t_52510 < 3.0)) {
(void)(need3_52505 = true);
}
}
}
if (!need3_52505) {
return null;
}
({ const Value t110844 = get(self, NM(2278), SITE(73542)); const Value t110846 = get(t110844, NM(956), SITE(73543)); const double t110847 = (num(t110846) + 1.0); set(t110844, NM(956), Value(t110847), SITE(73544)); t110847; });
for (Walk t110848(get(T4_52504, NM(183), SITE(73545))); t110848.next();) { Value o_52513 = t110848.now();
if (((((less(get(o_52513, NM(114), SITE(73546)), Value(0.0), 0) && !truthy(get(o_52513, NM(523), SITE(73547)))) && ({ Value t110849 = get(o_52513, NM(77), SITE(73548)); less(t110849, Value((num(s2_52501) - 4.0)), 1); })) && ((num(get(o_52513, NM(77), SITE(73549))) - num(s2_52501)) < reach7_52506)) && equal(N8_52503, Value(1.0)))) {
{
(void)({ const double t110851 = Jmin(num(({ const Value t110850 = get(o_52513, NM(1994), SITE(73550)); !t110850.none() ? t110850 : Value(9.0); })), (-0.35)); set(o_52513, NM(1994), Value(t110851), SITE(73551)); t110851; });
(void)({ const double t110852 = 0.8; set(o_52513, NM(2728), Value(t110852), SITE(73552)); t110852; });
}
}
}
return Value((less(N8_52503, Value(1.0), 1) ? 0.5 : 0.47));
}
// ours 22207
Value w7872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52572 = c[0]; 
Value T4_52573 = get(self, NM(830), SITE(73744)); Value H6_52574 = get(T4_52573, NM(552), SITE(73745));
if (truthy(get(H6_52574, NM(101), SITE(73746)))) {
{
Value a2_52575 = get(H6_52574, NM(1433), SITE(73747));
return Value(({ double t111032 = (-G.LANE2_792); (t111032 * num(element(a2_52575, ({ double t111031 = (num(lengthOf(a2_52575, SITE(73748))) - 1.0); Jmin(t111031, Jmax(0.0, Jround((num(t_52572) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t111033[] = {get(T4_52573, NM(467), SITE(73749)), ({ Value t111035 = get(T4_52573, NM(924), SITE(73750)); add(t111035, ({ const Value t111034[] = {Value((num(get(T4_52573, NM(1462), SITE(73751))) * num(t_52572))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t111034, uint32_t(3)); })); })}; call(G.oursAt_238, undefined, t111033, uint32_t(2)); }))));
}
// function 22478
Value w7900(const Call& c) { (void)c;   const Value o_52756 = c.fn->held_()[0]; const Value back5_52760 = c.fn->held_()[1];  Value e_52761 = c[0]; 
double d_52762 = ({ double t111392 = ({ Value t111390 = get(e_52761, NM(77), SITE(74086)); (num(t111390) - num(get(o_52756, NM(77), SITE(74087)))); }); (t111392 - (num(({ Value t111391 = get(e_52761, NM(58), SITE(74088)); add(t111391, get(o_52756, NM(58), SITE(74089))); })) / 2.0)); });
return Value((((less(get(e_52761, NM(114), SITE(74090)), Value(0.0), 0) && !truthy(get(e_52761, NM(523), SITE(74091)))) && (d_52762 > ({ double t111393 = (-num(get(o_52756, NM(58), SITE(74092)))); (t111393 - num(get(e_52761, NM(58), SITE(74093)))); }))) && (d_52762 < (num(({ Value t111394 = get(o_52756, NM(167), SITE(74094)); add(t111394, Value(Jmax(num(get(e_52761, NM(167), SITE(74095))), 9.0))); })) * num(back5_52760)))));
}
// step 23688
Value w8011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_53387 = c[0]; 
if (truthy(({ const Value t113217 = get(st4_53387, NM(854), SITE(75975)); truthy(t113217) ? t113217 : Value((std::fabs(({ Value t113216 = get(st4_53387, NM(77), SITE(75976)); (num(t113216) - num(get(self, NM(77), SITE(75977)))); })) > 400.0)); }))) {
(void)({ const bool t113218 = false; set(self, NM(1735), Value(t113218), SITE(75978)); t113218; });
} else {
if (truthy(({ const Value t113220 = ({ const Value t113219 = get(get(self, NM(552), SITE(75979)), NM(101), SITE(75980)); !truthy(t113219) ? t113219 : Value(!truthy(get(st4_53387, NM(552), SITE(75981)))); }); !truthy(t113220) ? t113220 : Value(!equal(get(get(self, NM(552), SITE(75982)), NM(135), SITE(75983)), null)); }))) {
(void)({ const bool t113221 = true; set(self, NM(1735), Value(t113221), SITE(75984)); t113221; });
} else {
if (truthy(({ const Value t113224 = ({ const Value t113222 = get(self, NM(1735), SITE(75985)); !truthy(t113222) ? t113222 : Value(equal(get(get(self, NM(552), SITE(75986)), NM(135), SITE(75987)), null)); }); !truthy(t113224) ? t113224 : Value(({ Value t113223 = get(self, NM(924), SITE(75988)); less(t113223, Value((num(get(self, NM(1392), SITE(75989))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t113225 = false; set(self, NM(1735), Value(t113225), SITE(75990)); t113225; });
(void)({ const bool t113226 = ((!truthy(get(self, NM(933), SITE(75991))) && less(get(get(self, NM(552), SITE(75992)), NM(183), SITE(75993)), Value(0.0), 1)) && less(get(self, NM(1392), SITE(75994)), Value(1.0), 1)); set(self, NM(12), Value(t113226), SITE(75995)); t113226; });
(void)({ const double t113227 = 0.0; set(self, NM(918), Value(t113227), SITE(75996)); t113227; });
(void)({ const double t113228 = 0.0; set(self, NM(914), Value(t113228), SITE(75997)); t113228; });
}
}
}
}
(void)({ Value t113231 = get(self, NM(552), SITE(76000)); ({ const Value t113230 = ({ const bool t113229 = !!truthy(get(st4_53387, NM(552), SITE(75998))); t113229 ? Value(t113229) : get(self, NM(1735), SITE(75999)); }); set(t113231, NM(101), t113230, SITE(76001)); t113230; }); });
(void)({ const Value t113235 = ({ const Value t113234 = get(st4_53387, NM(1396), SITE(76002)); truthy(t113234) ? t113234 : (((((less(get(self, NM(1022), SITE(76004)), Value(0.0), 1) && less(get(self, NM(1463), SITE(76005)), Value(0.6), 1)) && !truthy(get(get(self, NM(552), SITE(76006)), NM(101), SITE(76007)))) && ({ Value t113232 = get(st4_53387, NM(167), SITE(76008)); less(t113232, Value((num(get(self, NM(1022), SITE(76009))) * 0.6)), 1); })) && (({ Value t113233 = get(st4_53387, NM(123), SITE(76010)); (num(t113233) - num(get(self, NM(2777), SITE(76011)))); }) < 6.0)) ? get(self, NM(1022), SITE(76003)) : Value(0.0)); }); set(self, NM(1022), t113235, SITE(76012)); t113235; });
if (truthy(get(st4_53387, NM(1396), SITE(76013)))) {
(void)({ const Value t113236 = get(st4_53387, NM(123), SITE(76014)); set(self, NM(2777), t113236, SITE(76015)); t113236; });
}
const Value t113237 = st4_53387; needObject(t113237); Value s2_53388 = get(t113237, NM(77), SITE(76016)); Value v_53389 = get(t113237, NM(167), SITE(76017)); Value time_53390 = get(t113237, NM(123), SITE(76018)); Value w_53391 = get(self, NM(4), SITE(76019)); double a2_53392 = std::fabs(num(v_53389)); Value R3_53393 = add(({ const Value t113239 = ({ const Value t113238 = get(st4_53387, NM(337), SITE(76020)); truthy(t113238) ? t113238 : Value(260.0); }); set(self, NM(337), t113239, SITE(76021)); t113239; }), Value((a2_53392 * 2.5))); double back5_53394 = (170.0 + a2_53392);
double dt_53395 = (equal(get(self, NM(123), SITE(76023)), null) ? 9.0 : (num(time_53390) - num(get(self, NM(123), SITE(76022)))));
(void)({ const Value t113240 = get(st4_53387, NM(203), SITE(76024)); set(self, NM(203), t113240, SITE(76025)); t113240; });
(void)({ const Value t113242 = ({ Obj* t113241 = object(4); t113241->put(NM(332), Value(0.0)); t113241->put(NM(1398), Value(false)); copyInto(t113241, get(st4_53387, NM(939), SITE(76026))); t113241->put(NM(203), get(st4_53387, NM(203), SITE(76027))); Value{t113241}; }); set(self, NM(939), t113242, SITE(76028)); t113242; });
(void)({ const Value t113243 = get(st4_53387, NM(1393), SITE(76029)); set(self, NM(1393), t113243, SITE(76030)); t113243; });
(void)({ const Value t113245 = ({ const Value t113244 = get(st4_53387, NM(58), SITE(76031)); truthy(t113244) ? t113244 : Value(4.6); }); set(self, NM(58), t113245, SITE(76032)); t113245; });
bool jump_53396 = (std::fabs(({ double t113246 = (num(s2_53388) - num(get(self, NM(77), SITE(76033)))); (t113246 - (num(v_53389) * dt_53395)); })) > (25.0 + (a2_53392 * 1.3)));
(void)({ const Value t113247 = time_53390; set(self, NM(123), t113247, SITE(76034)); t113247; });
Value here3_53397 = ({ const Value t113248 = w_53391; ({ const Value t113249[] = {s2_53388, ({ const Value t113250 = get(st4_53387, NM(122), SITE(76035)); truthy(t113250) ? t113250 : Value(0.0); })}; invoke(t113248, NM(53), SITE(76036), t113249, uint32_t(2)); }); }); bool moto2_53398 = ({ const bool t113251 = equal(get(here3_53397, NM(412), SITE(76037)), TX(174)); set(self, NM(1071), Value(t113251), SITE(76038)); t113251; });
(void)({ const Value t113254 = ({ const Value t113252 = w_53391; ({ const Value t113253[] = {s2_53388}; invoke(t113252, NM(116), SITE(76039), t113253, uint32_t(1)); }); }); set(self, NM(467), t113254, SITE(76040)); t113254; });
(void)({ const Value t113256 = ({ const Value t113255[] = {get(self, NM(467), SITE(76041)), Value(1.0)}; call(G.lanesOf_241, undefined, t113255, uint32_t(2)); }); set(self, NM(1392), t113256, SITE(76042)); t113256; });
(void)({ const Value t113257 = get(get(self, NM(552), SITE(76043)), NM(601), SITE(76044)); ({ const Value t113258[] = {here3_53397, get(get(self, NM(939), SITE(76045)), NM(332), SITE(76046)), ({ Value t113260; t113260 = ({ const Value t113261 = w_53391; const Value t113262 = get(t113261, NM(66), SITE(76047)); if (t113262.none()) goto L113259; ({ const Value t113263[] = {s2_53388}; call(t113262, t113261, t113263, uint32_t(1)); }); }); L113259: t113260; })}; invoke(t113257, NM(1973), SITE(76048), t113258, uint32_t(3)); }); });
double busy3_53399 = ({ double t113272 = ({ Value t113267 = ({ const Value t113264 = get(st4_53387, NM(60), SITE(76049)); !t113264.none() ? t113264 : Value(1.0); }); (num(t113267) * num(({ const Value t113266 = get(({ Value t113265 = get(get(w_53391, NM(78), SITE(76050)), NM(392), SITE(76051)); element(t113265, get(here3_53397, NM(376), SITE(76052))); }), NM(60), SITE(76053)); !t113266.none() ? t113266 : Value(1.0); }))); }); (t113272 * num(({ const Value t113268[] = {Value(1.0), ({ const Value t113271 = get(get(self, NM(830), SITE(76054)), NM(326), SITE(76055)); !t113271.none() ? t113271 : Value(Jmin(0.95, (num(({ const Value t113269 = self; ({ const Value t113270[] = {get(st4_53387, NM(122), SITE(76056))}; invoke(t113269, NM(326), SITE(76057), t113270, uint32_t(1)); }); })) * (moto2_53398 ? 1.0 : 1.4)))); }), get(st4_53387, NM(203), SITE(76058))}; call(G.mix3_223, undefined, t113268, uint32_t(3)); }))); }); double flow2_53400 = ((num(({ const Value t113274 = ({ Value t113273 = get(get(self, NM(830), SITE(76059)), NM(2796), SITE(76060)); element(t113273, get(here3_53397, NM(412), SITE(76061))); }); truthy(t113274) ? t113274 : Value(150.0); })) / 3600.0) * busy3_53399);
(void)({ const double t113275 = busy3_53399; set(self, NM(923), Value(t113275), SITE(76062)); t113275; });
(void)({ const double t113277 = Jmax(0.0, num(({ const Value t113276 = get(st4_53387, NM(242), SITE(76063)); truthy(t113276) ? t113276 : Value(0.0); }))); set(self, NM(242), Value(t113277), SITE(76064)); t113277; });
Value lamps3_53401 = get(st4_53387, NM(258), SITE(76065));
(void)({ const bool t113278 = (((!!truthy(lamps3_53401) && !(less(get(lamps3_53401, NM(450), SITE(76066)), Value(0.05), 1) || less(get(lamps3_53401, NM(428), SITE(76067)), Value(0.05), 1))) && (less(get(st4_53387, NM(203), SITE(76068)), Value(0.35), 1) || !!truthy(get(here3_53397, NM(453), SITE(76069))))) && !truthy(get(st4_53387, NM(854), SITE(76070)))); set(self, NM(2693), Value(t113278), SITE(76071)); t113278; });
(void)({ const bool t113279 = (equal(get(st4_53387, NM(1394), SITE(76072)), Value(false)) && !truthy(get(st4_53387, NM(854), SITE(76073)))); set(self, NM(2132), Value(t113279), SITE(76074)); t113279; });
(void)({ const Value t113281 = (((a2_53392 < 3.0) && (dt_53395 < 2.0)) ? ({ Value t113280 = get(self, NM(1864), SITE(76075)); add(t113280, Value(Jmax(0.0, dt_53395))); }) : Value(0.0)); set(self, NM(1864), t113281, SITE(76076)); t113281; });
if (truthy(lamps3_53401)) {
{
if (((less(get(lamps3_53401, NM(428), SITE(76077)), Value(0.3), 1) && less(get(self, NM(428), SITE(76078)), Value(0.3), 2)) && !truthy(get(st4_53387, NM(854), SITE(76079))))) {
(void)({ const Value t113282 = get(self, NM(1333), SITE(76080)); invoke(t113282, NM(574), SITE(76081), nullptr, uint32_t(0)); });
}
(void)({ const Value t113284 = ({ const Value t113283 = get(lamps3_53401, NM(428), SITE(76082)); truthy(t113283) ? t113283 : Value(0.0); }); set(self, NM(428), t113284, SITE(76083)); t113284; });
}
}
if ((((dt_53395 < 0.0) || (dt_53395 > 2.0)) || jump_53396)) {
{
(void)({ const double t113285 = 0.0; set(get(self, NM(183), SITE(76084)), NM(54), Value(t113285), SITE(76085)); t113285; });
(void)({ const double t113286 = Jmod(((std::fabs(Jround(num(s2_53388))) * 7.0) + Jround(num(time_53390))), 100000.0); set(self, NM(115), Value(t113286), SITE(76086)); t113286; });
(void)(dt_53395 = 0.0);
(void)({ const Value t113288 = ({ const Value t113287 = v_53389; set(self, NM(167), t113287, SITE(76087)); t113287; }); set(self, NM(1115), t113288, SITE(76088)); t113288; });
(void)({ const Value t113289 = get(self, NM(1194), SITE(76089)); invoke(t113289, NM(1273), SITE(76090), nullptr, uint32_t(0)); });
(void)({ const Value t113290 = get(self, NM(833), SITE(76091)); invoke(t113290, NM(1273), SITE(76092), nullptr, uint32_t(0)); });
(void)({ const Value t113291 = get(self, NM(978), SITE(76093)); invoke(t113291, NM(1273), SITE(76094), nullptr, uint32_t(0)); });
(void)({ const Value t113292 = get(self, NM(1877), SITE(76095)); invoke(t113292, NM(1273), SITE(76096), nullptr, uint32_t(0)); });
(void)({ const Value t113293 = get(self, NM(552), SITE(76097)); invoke(t113293, NM(1273), SITE(76098), nullptr, uint32_t(0)); });
(void)({ const Value t113294 = get(self, NM(15), SITE(76099)); invoke(t113294, NM(1273), SITE(76100), nullptr, uint32_t(0)); });
(void)({ const double t113295 = 0.0; set(self, NM(948), Value(t113295), SITE(76101)); t113295; });
(void)({ const bool t113296 = false; set(self, NM(1735), Value(t113296), SITE(76102)); t113296; });
(void)({ Value t113298 = get(self, NM(552), SITE(76104)); ({ const bool t113297 = !!truthy(get(st4_53387, NM(552), SITE(76103))); set(t113298, NM(101), Value(t113297), SITE(76105)); t113297; }); });
(void)({ const double t113301 = ({ const double t113300 = ({ const double t113299 = 0.0; set(self, NM(1462), Value(t113299), SITE(76106)); t113299; }); set(self, NM(1463), Value(t113300), SITE(76107)); t113300; }); set(self, NM(924), Value(t113301), SITE(76108)); t113301; });
(void)({ const double t113302 = 99.0; set(self, NM(2605), Value(t113302), SITE(76109)); t113302; });
double q0_53402 = (num(v_53389) * 8.0); Value per_53403 = ({ const Value t113303 = self; ({ const Value t113304[] = {here3_53397}; invoke(t113303, NM(1944), SITE(76110), t113304, uint32_t(1)); }); });
(void)({ const double t113305 = (num(s2_53388) - q0_53402); set(self, NM(77), Value(t113305), SITE(76111)); t113305; });
(void)({ const bool t113306 = (a2_53392 < 0.5); set(self, NM(84), Value(t113306), SITE(76112)); t113306; });
if (truthy(({ const Value t113307 = get(self, NM(84), SITE(76113)); !truthy(t113307) ? t113307 : Value(!truthy(get(st4_53387, NM(854), SITE(76114)))); }))) {
{
(void)({ const bool t113308 = equal(get(st4_53387, NM(56), SITE(76115)), Value(15.0)); set(self, NM(593), Value(t113308), SITE(76116)); t113308; });
Value I2_53406 = ({ const Value t113309 = self; ({ const Value t113310[] = {s2_53388, v_53389}; invoke(t113309, NM(1824), SITE(76117), t113310, uint32_t(2)); }); });
(void)({ const double t113315 = ({ const double t113314 = ({ Value t113313 = ({ const Value t113311 = self; ({ const Value t113312[] = {self}; invoke(t113311, NM(419), SITE(76118), t113312, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t113313)), num((truthy(I2_53406) ? element(I2_53406, 0.0) : Value((-1.0))))); }); set(self, NM(1463), Value(t113314), SITE(76119)); t113314; }); set(self, NM(924), Value(t113315), SITE(76120)); t113315; });
}
}
if (truthy(flow2_53400)) {
{
for (Walk t113316(listed({Value((-1.0)), Value(1.0)})); t113316.next();) { Value dir_53407 = t113316.now();
{ double q2_53408 = ({ double t113318 = (num(s2_53388) - 130.0); (t113318 - (less(dir_53407, Value(0.0), 0) ? 0.0 : q0_53402)); });
for (; ({ double t113320 = q2_53408; less(Value(t113320), ({ Value t113319 = add(add(s2_53388, get(self, NM(337), SITE(76121))), Value(40.0)); add(t113319, Value((less(dir_53407, Value(0.0), 0) ? (num(per_53403) * 8.0) : 0.0))); }), 0); }); (void)(q2_53408 = (q2_53408 + 14.0))) {
if (({ Value t113322 = ({ const Value t113321 = self; invoke(t113321, NM(1269), SITE(76122), nullptr, uint32_t(0)); }); less(t113322, Value(((flow2_53400 / num(per_53403)) * 14.0)), 0); })) {
(void)({ const Value t113323 = self; ({ const Value t113324[] = {Value(q2_53408), dir_53407, ({ const Value t113325 = w_53391; ({ const Value t113326[] = {Value(q2_53408), Value(0.0)}; invoke(t113325, NM(53), SITE(76123), t113326, uint32_t(2)); }); }), Value(0.0), get(st4_53387, NM(1393), SITE(76124))}; invoke(t113323, NM(232), SITE(76125), t113324, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_53409 = (num(lengthOf(get(self, NM(183), SITE(76126)), SITE(76127))) - 1.0);
for (; (i_53409 >= 0.0); (i_53409 = (i_53409 - 1.0))) {
if ((less(get(({ Value t113328 = get(self, NM(183), SITE(76128)); element(t113328, i_53409); }), NM(114), SITE(76129)), Value(0.0), 1) && (std::fabs(({ Value t113330 = get(({ Value t113329 = get(self, NM(183), SITE(76130)); element(t113329, i_53409); }), NM(77), SITE(76131)); (num(t113330) - num(get(self, NM(77), SITE(76132)))); })) < 16.0))) {
(void)({ const Value t113331 = get(self, NM(183), SITE(76133)); ({ const Value t113332[] = {Value(i_53409), Value(1.0)}; invoke(t113331, NM(318), SITE(76134), t113332, uint32_t(2)); }); });
}
} }
Value calm2_53404 = lengthOf(get(self, NM(1336), SITE(76135)), SITE(76136)); Value quiet4_53405 = get(get(self, NM(1333), SITE(76137)), NM(2103), SITE(76138));
(void)({ const double t113333 = 1000000000000.0; set(get(self, NM(1333), SITE(76139)), NM(2103), Value(t113333), SITE(76140)); t113333; });
{ double t_53410 = 8.0;
for (; (t_53410 > 0.000001); (void)(t_53410 = (t_53410 - 0.05))) {
(void)({ const Value t113335 = self; ({ const Value t113336[] = {Value(0.05), Value((num(s2_53388) - (num(v_53389) * Jmax(0.0, (t_53410 - 0.05))))), v_53389, here3_53397, Value(moto2_53398), Value(0.0), R3_53393, Value(back5_53394), st4_53387, Value(true)}; invoke(t113335, NM(2410), SITE(76141), t113336, uint32_t(10)); }); });
} }
(void)({ const Value t113337 = quiet4_53405; set(get(self, NM(1333), SITE(76142)), NM(2103), t113337, SITE(76143)); t113337; });
(void)({ Value t113339 = get(self, NM(1336), SITE(76146)); ({ const double t113338 = Jmin(num(calm2_53404), num(lengthOf(get(self, NM(1336), SITE(76144)), SITE(76145)))); set(t113339, NM(54), Value(t113338), SITE(76147)); t113338; }); });
}
}
if ((dt_53395 > 0.0)) {
(void)({ const Value t113347 = ({ Value t113346 = ({ const Value t113340 = get(self, NM(948), SITE(76148)); truthy(t113340) ? t113340 : Value(0.0); }); add(t113346, Value(({ double t113345 = ({ Value t113344 = ({ const Value t113341[] = {Value(({ double t113342 = (num(v_53389) - num(get(self, NM(1115), SITE(76149)))); (t113342 / dt_53395); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_222, undefined, t113341, uint32_t(3)); }); (num(t113344) - num(({ const Value t113343 = get(self, NM(948), SITE(76150)); truthy(t113343) ? t113343 : Value(0.0); }))); }); (t113345 * Jmin(1.0, (dt_53395 * 4.0))); }))); }); set(self, NM(948), t113347, SITE(76151)); t113347; });
}
{ double left_53411 = Jmin(dt_53395, 1.0);
for (; (left_53411 > 0.0); (void)(left_53411 = (left_53411 - 0.05))) {
(void)({ const Value t113349 = self; ({ const Value t113350[] = {Value(Jmin(0.05, left_53411)), Value((num(s2_53388) - (num(v_53389) * Jmax(0.0, (left_53411 - 0.05))))), v_53389, here3_53397, Value(moto2_53398), Value(flow2_53400), R3_53393, Value(back5_53394), st4_53387}; invoke(t113349, NM(2410), SITE(76152), t113350, uint32_t(9)); }); });
} }
(void)({ const Value t113351 = get(self, NM(1877), SITE(76153)); ({ const Value t113352[] = {Value(Jmin(dt_53395, 1.0)), s2_53388, v_53389, R3_53393, Value(back5_53394)}; invoke(t113351, NM(397), SITE(76154), t113352, uint32_t(5)); }); });
(void)({ const Value t113353 = s2_53388; set(self, NM(77), t113353, SITE(76155)); t113353; });
(void)({ const Value t113354 = v_53389; set(self, NM(167), t113354, SITE(76156)); t113354; });
(void)({ const Value t113355 = v_53389; set(self, NM(1115), t113355, SITE(76157)); t113355; });
(void)({ const Value t113356 = get(self, NM(1194), SITE(76158)); ({ const Value t113357[] = {st4_53387}; invoke(t113356, NM(1969), SITE(76159), t113357, uint32_t(1)); }); });
return self;
}
// stretch 24889
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value t_53763 = c[0]; 
double a2_53764 = ({ Value t114605 = ({ const Value t114603[] = {t_53763, Value(0.1), Value(0.9)}; call(G.ease2_856, undefined, t114603, uint32_t(3)); }); (num(t114605) * (1.0 - num(({ const Value t114604[] = {t_53763, Value(2.6), Value(3.4)}; call(G.ease2_856, undefined, t114604, uint32_t(3)); })))); });
return made(SHAPE(1369), {Value(((-0.12) * a2_53764)), ({ const Value t114606[] = {G.D2_859, listed({Value(0.1), Value(0.54)}), Value(a2_53764)}; call(G.mid2_858, undefined, t114606, uint32_t(3)); }), ({ const Value t114607[] = {G.E_860, listed({Value((-0.08)), Value(0.54)}), Value(a2_53764)}; call(G.mid2_858, undefined, t114607, uint32_t(3)); }), Value(((-0.25) * a2_53764)), Value((0.03 * a2_53764))});
}
// iguana 28665
Value w8214(const Call& c) { (void)c;      
return Value(0.24);
}
// wet 29126
Value w8240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54194 = c[0]; Value side7_54195 = c[1]; 
if (less(side7_54195, Value(0.0), 1)) {
return Value(false);
}
Value w_54196 = get(self, NM(4), SITE(77957)); Value l_54197 = get(self, NM(78), SITE(77958)); const Value t115317 = listOf(({ const Value t115315 = w_54196; ({ const Value t115316[] = {X_54194}; invoke(t115315, NM(400), SITE(77959), t115316, uint32_t(1)); }); })); Value a2_54198 = element(t115317, 0.0); Value b_54199 = element(t115317, 1.0); Value t_54200 = element(t115317, 2.0); Value A3_54201 = element(get(l_54197, NM(372), SITE(77960)), a2_54198); Value B12_54202 = element(get(l_54197, NM(372), SITE(77961)), b_54199); Value h4_54203 = ({ const Value t115318 = l_54197; ({ const Value t115319[] = {X_54194, Value(54.0)}; invoke(t115318, NM(53), SITE(77962), t115319, uint32_t(2)); }); }); Value rv_54204 = ({ const Value t115320 = get(A3_54201, NM(421), SITE(77963)); truthy(t115320) ? t115320 : get(B12_54202, NM(421), SITE(77964)); });
return Value(!!truthy(({ const Value t115329 = ({ const Value t115323 = ({ const Value t115321 = rv_54204; !truthy(t115321) ? t115321 : Value(less(h4_54203, get(rv_54204, NM(422), SITE(77965)), 0)); }); truthy(t115323) ? t115323 : Value((less(({ double t115322 = (truthy(get(A3_54201, NM(459), SITE(77966))) ? (1.0 - num(t_54200)) : 0.0); add(Value(t115322), (truthy(get(B12_54202, NM(459), SITE(77967))) ? t_54200 : Value(0.0))); }), Value(0.4), 1) && less(h4_54203, Value(0.2), 0))); }); truthy(t115329) ? t115329 : ({ Value t115325; t115325 = ({ const Value t115326 = get(l_54197, NM(334), SITE(77968)); const Value t115327 = get(t115326, NM(488), SITE(77969)); if (t115327.none()) goto L115324; ({ const Value t115328[] = {X_54194, Value(54.0)}; call(t115327, t115326, t115328, uint32_t(2)); }); }); L115324: t115325; }); })));
}
// slope 29355
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value d_54397 = c[0]; Value u_54398 = c[1]; 
return Value(std::atan(({ Value t115743 = ({ const Value t115741[] = {add(d_54397, Value(0.5)), u_54398}; call(G.lat_1007, undefined, t115741, uint32_t(2)); }); (num(t115743) - num(({ const Value t115742[] = {Value((num(d_54397) - 0.5)), u_54398}; call(G.lat_1007, undefined, t115742, uint32_t(2)); }))); })));
}
// inLane 29401
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value du_54406 = c[0]; Value yaw_54407 = c[1]; 
return Value((less(({ const Value t115752[] = {du_54406}; call(G.abs4_994, undefined, t115752, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t115753[] = {yaw_54407}; call(G.abs4_994, undefined, t115753, uint32_t(1)); }), Value(0.06), 0)));
}
// coat 29562
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value id_54463 = c[0]; 
return made(SHAPE(1416), {({ const Value t115862[] = {({ const Value t115863 = G.KIDS_1032; ({ const Value t115864[] = {G.TOPS_1030}; invoke(t115863, NM(386), SITE(78354), t115864, uint32_t(1)); }); }), id_54463, Value(8120.0)}; call(G.q_1035, undefined, t115862, uint32_t(3)); }), ({ const Value t115865[] = {G.BOOTS_1033, id_54463, Value(8121.0)}; call(G.q_1035, undefined, t115865, uint32_t(3)); }), ({ const Value t115866[] = {G.PACKS_1034, id_54463, Value(8122.0)}; call(G.q_1035, undefined, t115866, uint32_t(3)); }), (less(({ const Value t115867[] = {id_54463, Value(8123.0)}; call(G.hash_226, undefined, t115867, uint32_t(2)); }), Value(0.5), 0) ? TX(635) : Value(0.0))});
}
// most 29749
double f8334(bool wide4_54541, Value S37_54537) { 
return (f8335(S37_54537) ? 1.0 : (wide4_54541 ? 3.0 : 2.0));
}
// function 30567
Value w8386(const Call& c) { (void)c;   Box* x_54708 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t116826 = listOf(c[0]); Value s2_54712 = element(t116826, 0.0); 
return Value(less(s2_54712, x_54708->v, 0));
}
// on13 30762
Value f8400(Value g_54734) { 
(void)({ const bool t117257 = true; set(g_54734, NM(928), Value(t117257), SITE(79617)); t117257; });
(void)({ const bool t117260 = ({ const bool t117259 = ({ const bool t117258 = false; set(g_54734, NM(540), Value(t117258), SITE(79618)); t117258; }); set(g_54734, NM(1273), Value(t117259), SITE(79619)); t117259; }); set(g_54734, NM(499), Value(t117260), SITE(79620)); t117260; });
return undefined;
}
// function 31404
Value w8450(const Call& c) { (void)c;   const Value S37_54957 = c.fn->held_()[0]; const Value o_54956 = c.fn->held_()[1];  Value a2_54971 = c[0]; 
const Value t117918 = listOf(({ const Value t117915 = S37_54957; ({ const Value t117916[] = {({ const Value t117917 = get(o_54956, NM(963), SITE(80130)); truthy(t117917) ? t117917 : listed({listed({TX(1166), TX(676)}), listed({TX(1009), TX(623)}), listed({TX(1010), ({ 0.0; undefined; })}), listed({TX(866), ({ 0.0; undefined; })}), listed({TX(1166), TX(676)})}); })}; invoke(t117915, NM(919), SITE(80131), t117916, uint32_t(1)); }); })); Value p_54972 = element(t117918, 0.0); Value h4_54973 = element(t117918, 1.0);
return ({ const Value t117919 = a2_54971; ({ const Value t117920[] = {p_54972, ({ const Value t117921 = S37_54957; ({ const Value t117922[] = {Value(4.0), Value(9.0)}; invoke(t117921, NM(115), SITE(80132), t117922, uint32_t(2)); }); }), made(SHAPE(107), {h4_54973, (equal(h4_54973, TX(676)) ? TX(1167) : ({ 0.0; undefined; }))})}; invoke(t117919, NM(922), SITE(80133), t117920, uint32_t(3)); }); });
}
// function 35760
static Sleeper g8514(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55154 = c[0]; 
Value m3_55155 = ({ const Value t118968 = S37_55154; ({ const Value t118969[] = {({ const Value t118970 = S37_55154; ({ const Value t118971[] = {TX(886), TX(672), TX(39), TX(671)}; invoke(t118970, NM(919), SITE(80899), t118971, uint32_t(4)); }); }), TX(687)}; invoke(t118968, NM(920), SITE(80900), t118969, uint32_t(2)); }); }); Value a2_55156 = ({ const Value t118972 = S37_55154; ({ const Value t118973[] = {({ const Value t118974 = S37_55154; ({ const Value t118975[] = {TX(944), TX(721)}; invoke(t118974, NM(919), SITE(80901), t118975, uint32_t(2)); }); }), TX(687)}; invoke(t118972, NM(920), SITE(80902), t118973, uint32_t(2)); }); });
(void)({ const Value t118976 = TX(546); set(a2_55156, NM(57), t118976, SITE(80903)); t118976; });
(void)({ const Value t118979 = ({ const Value t118977 = S37_55154; ({ const Value t118978[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t118977, NM(919), SITE(80904), t118978, uint32_t(4)); }); }); set(a2_55156, NM(149), t118979, SITE(80905)); t118979; });
(void)(co_await Each{({ const Value t118980 = S37_55154; ({ const Value t118981[] = {({ const Value t118982 = m3_55155; ({ const Value t118983[] = {add(get(S37_55154, NM(7), SITE(80906)), Value(0.8)), get(S37_55154, NM(108), SITE(80907))}; invoke(t118982, NM(918), SITE(80908), t118983, uint32_t(2)); }); }), ({ const Value t118984 = a2_55156; ({ const Value t118985[] = {get(S37_55154, NM(7), SITE(80909)), get(S37_55154, NM(108), SITE(80910))}; invoke(t118984, NM(918), SITE(80911), t118985, uint32_t(2)); }); })}; invoke(t118980, NM(270), SITE(80912), t118981, uint32_t(2)); }); })});
(void)({ const Value t118986 = TX(59); set(m3_55155, NM(113), t118986, SITE(80913)); t118986; });
(void)({ const Value t118987 = TX(59); set(m3_55155, NM(57), t118987, SITE(80914)); t118987; });
(void)(co_await Each{({ const Value t118988 = a2_55156; ({ const Value t118989[] = {TX(955), ({ const Value t118990 = S37_55154; ({ const Value t118991[] = {Value(8.0), Value(16.0)}; invoke(t118990, NM(115), SITE(80915), t118991, uint32_t(2)); }); })}; invoke(t118988, NM(922), SITE(80916), t118989, uint32_t(2)); }); })});
if (truthy(({ const Value t118992 = S37_55154; ({ const Value t118993[] = {Value(0.4)}; invoke(t118992, NM(221), SITE(80917), t118993, uint32_t(1)); }); }))) {
{
(void)({ const Value t118994 = ({ 0.0; undefined; }); set(a2_55156, NM(57), t118994, SITE(80918)); t118994; });
Value b_55157 = ({ const Value t118995 = S37_55154; ({ const Value t118996[] = {TX(995), add(get(a2_55156, NM(7), SITE(80919)), Value(0.3)), get(S37_55154, NM(108), SITE(80920)), Value(100.0), made(SHAPE(196), {Value(0.12)})}; invoke(t118995, NM(933), SITE(80921), t118996, uint32_t(5)); }); });
(void)({ b_55157; undefined; });
(void)({ const Value t118997 = S37_55154; ({ const Value t118998[] = {TX(1222), Value((-18.0)), a2_55156}; invoke(t118997, NM(902), SITE(80922), t118998, uint32_t(3)); }); });
(void)({ const Value t118999 = TX(1117); set(a2_55156, NM(113), t118999, SITE(80923)); t118999; });
(void)({ const Value t119000 = TX(61); set(m3_55155, NM(113), t119000, SITE(80924)); t119000; });
(void)({ const Value t119001 = ({ 0.0; undefined; }); set(m3_55155, NM(57), t119001, SITE(80925)); t119001; });
(void)({ const Value t119002 = m3_55155; ({ const Value t119003[] = {a2_55156}; invoke(t119002, NM(91), SITE(80926), t119003, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119004 = m3_55155; ({ const Value t119005[] = {TX(792), Value(3.0)}; invoke(t119004, NM(922), SITE(80927), t119005, uint32_t(2)); }); })});
Value d_55158 = ({ const Value t119011 = ({ const Value t119006 = S37_55154; ({ const Value t119007[] = {Value(0.4)}; invoke(t119006, NM(221), SITE(80928), t119007, uint32_t(1)); }); }); !truthy(t119011) ? t119011 : ({ const Value t119008 = S37_55154; ({ const Value t119009[] = {({ const Value t119010[] = {S37_55154}; call(G.breed_1130, undefined, t119010, uint32_t(1)); }), null, made(SHAPE(197), {Value((num(element(get(S37_55154, NM(322), SITE(80929)), 0.0)) - 1.0)), get(S37_55154, NM(108), SITE(80930))})}; invoke(t119008, NM(921), SITE(80931), t119009, uint32_t(3)); }); }); });
if (truthy(d_55158)) {
{
(void)(co_await Each{({ const Value t119012 = d_55158; ({ const Value t119013[] = {add(get(S37_55154, NM(7), SITE(80932)), Value(0.1)), get(S37_55154, NM(108), SITE(80933)), made(SHAPE(181), {Value(2.0)})}; invoke(t119012, NM(918), SITE(80934), t119013, uint32_t(3)); }); })});
(void)({ const double t119014 = 1.0; set(d_55158, NM(761), Value(t119014), SITE(80935)); t119014; });
(void)(co_await Each{({ const Value t119015 = S37_55154; ({ const Value t119016[] = {Value(3.0)}; invoke(t119015, NM(856), SITE(80936), t119016, uint32_t(1)); }); })});
(void)({ const double t119017 = 0.0; set(d_55158, NM(761), Value(t119017), SITE(80937)); t119017; });
(void)({ const Value t119018 = S37_55154; ({ const Value t119019[] = {({ const Value t119020 = Value(function(w8515, "", 0, {d_55158, S37_55154}, 0)); call(t119020, undefined, nullptr, uint32_t(0)); })}; invoke(t119018, NM(317), SITE(80938), t119019, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t119021 = m3_55155; ({ const Value t119022[] = {TX(1116), Value(2.5)}; invoke(t119021, NM(922), SITE(80939), t119022, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119023 = m3_55155; ({ const Value t119024[] = {Value(9.0)}; invoke(t119023, NM(360), SITE(80940), t119024, uint32_t(1)); }); })});
(void)({ const Value t119025 = TX(791); set(a2_55156, NM(113), t119025, SITE(80941)); t119025; });
(void)({ const Value t119026 = TX(546); set(m3_55155, NM(57), t119026, SITE(80942)); t119026; });
(void)(co_await Each{({ const Value t119027 = m3_55155; ({ const Value t119028[] = {add(get(a2_55156, NM(7), SITE(80943)), Value(0.8)), get(S37_55154, NM(108), SITE(80944))}; invoke(t119027, NM(918), SITE(80945), t119028, uint32_t(2)); }); })});
(void)({ const Value t119029 = ({ 0.0; undefined; }); set(m3_55155, NM(57), t119029, SITE(80946)); t119029; });
(void)({ const Value t119030 = TX(546); set(a2_55156, NM(57), t119030, SITE(80947)); t119030; });
(void)(co_await Each{({ const Value t119031 = a2_55156; ({ const Value t119032[] = {TX(955), Value(6.0)}; invoke(t119031, NM(922), SITE(80948), t119032, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119033 = S37_55154; ({ const Value t119034[] = {({ const Value t119035 = m3_55155; invoke(t119035, NM(924), SITE(80949), nullptr, uint32_t(0)); }), ({ const Value t119036 = a2_55156; invoke(t119036, NM(924), SITE(80950), nullptr, uint32_t(0)); })}; invoke(t119033, NM(270), SITE(80951), t119034, uint32_t(2)); }); })});
co_return undefined;
}
Value w8514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 35919
Value w8528(const Call& c) { (void)c;     Value N8_55187 = c[0]; Value P14_55188 = c[1]; 
return Value(true);
}
// life 37033
Value w8589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(601), SITE(81793)), NM(873), SITE(81794));
}
// enter 37392
Value w8619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55490 = c[0]; Value t120727 = c[1]; if (t120727.undef()) t120727 = ({ const Value t120728 = self; ({ const Value t120729[] = {TX(12), TX(9), TX(687)}; invoke(t120728, NM(919), SITE(82202), t120729, uint32_t(3)); }); }); Value from3_55491 = t120727; Value t120730 = c[2]; if (t120730.undef()) t120730 = get(self, NM(108), SITE(82203)); Value z_55492 = t120730; 
const Value t120731 = listOf(get(self, NM(322), SITE(82204))); Value a2_55493 = element(t120731, 0.0); Value b_55494 = element(t120731, 1.0); Value P14_55495 = get(self, NM(929), SITE(82205));
if ((equal(from3_55491, TX(687)) && ({ Value t120732 = get(P14_55495, NM(861), SITE(82206)); equal(t120732, ({ 0.0; undefined; })); }))) {
(void)(from3_55491 = ({ const Value t120733 = self; ({ const Value t120734[] = {TX(12), TX(9)}; invoke(t120733, NM(919), SITE(82207), t120734, uint32_t(2)); }); }));
}
if (equal(from3_55491, TX(687))) {
{
(void)({ const Value t120735 = self; ({ const Value t120736[] = {TX(1136), Value((-20.0)), made(SHAPE(197), {get(P14_55495, NM(861), SITE(82208)), get(G.Z2_1170, NM(341), SITE(82209))}), Value(0.6)}; invoke(t120735, NM(902), SITE(82210), t120736, uint32_t(4)); }); });
Value R3_55498 = get(get(self, NM(873), SITE(82211)), NM(419), SITE(82212));
if (truthy(R3_55498)) {
{
Value m4_55499 = ({ const Value t120737 = self; ({ const Value t120738[] = {o_55490, ({ Value t120741 = get(P14_55495, NM(861), SITE(82213)); add(t120741, ({ const Value t120739 = self; ({ const Value t120740[] = {Value((-0.5)), Value(0.5)}; invoke(t120739, NM(115), SITE(82214), t120740, uint32_t(2)); }); })); }), get(G.IN_1051, NM(359), SITE(82215))}; invoke(t120737, NM(448), SITE(82216), t120738, uint32_t(3)); }); });
(void)({ const bool t120742 = true; set(m4_55499, NM(431), Value(t120742), SITE(82217)); t120742; });
return m4_55499;
}
}
return ({ const Value t120743 = self; ({ const Value t120744[] = {o_55490, get(P14_55495, NM(861), SITE(82218)), get(G.Z2_1170, NM(341), SITE(82219))}; invoke(t120743, NM(448), SITE(82220), t120744, uint32_t(3)); }); });
}
}
Box* X_55496 = box((equal(from3_55491, TX(12)) ? ({ const Value t120745[] = {Value((-75.0)), Value((num(a2_55493) - 2.0))}; call(G.max8_1163, undefined, t120745, uint32_t(2)); }) : ({ const Value t120746[] = {Value(75.0), add(b_55494, Value(2.0))}; call(G.min8_1162, undefined, t120746, uint32_t(2)); })));
{ double n3_55500 = 0.0;
for (; truthy(({ const bool t120750 = (n3_55500 < 9.0); !t120750 ? Value(t120750) : ({ const Value t120748 = get(get(get(self, NM(873), SITE(82221)), NM(1399), SITE(82222)), NM(183), SITE(82223)); ({ const Value t120749[] = {Value(function(w8620, "", 1, {Value(reinterpret_cast<uint64_t>(X_55496), 0), P14_55495, z_55492}, 2))}; invoke(t120748, NM(55), SITE(82224), t120749, uint32_t(1)); }); }); })); (n3_55500 = (n3_55500 + 1.0))) {
(void)(X_55496->v = ({ Value t120751 = X_55496->v; add(t120751, Value((equal(from3_55491, TX(12)) ? (-1.0) : 1.0))); }));
} }
Value m3_55497 = ({ const Value t120752 = self; ({ const Value t120753[] = {o_55490, X_55496->v, z_55492}; invoke(t120752, NM(448), SITE(82225), t120753, uint32_t(3)); }); });
(void)({ const double t120754 = (equal(from3_55491, TX(12)) ? 1.0 : (-1.0)); set(m3_55497, NM(114), Value(t120754), SITE(82226)); t120754; });
(void)({ const Value t120755 = from3_55491; set(m3_55497, NM(100), t120755, SITE(82227)); t120755; });
return m3_55497;
}
// pet 37412
Value w8621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55502 = c[0]; Value owner_55503 = c[1]; Value t120759 = c[2]; if (t120759.undef()) t120759 = Value(object()); Value o_55504 = t120759; 
Value c2_55505 = element(G.COATS_1141, kind3_55502); Value a2_55506 = ({ const Value t120760 = self; ({ const Value t120761[] = {({ Obj* t120762 = object(10); t120762->put(NM(946), kind3_55502); t120762->put(NM(173), (truthy(c2_55505) ? element(c2_55505, double(i32(({ Value t120764 = ({ const Value t120763 = self; invoke(t120763, NM(126), SITE(82229), nullptr, uint32_t(0)); }); (num(t120764) * num(lengthOf(c2_55505, SITE(82230)))); })) | i32(0.0))) : TX(382))); t120762->put(NM(757), element(G.MARKS2_1142, kind3_55502)); t120762->put(NM(135), ({ const Value t120765 = self; ({ const Value t120766[] = {Value(0.92), Value(1.08)}; invoke(t120765, NM(115), SITE(82231), t120766, uint32_t(2)); }); })); t120762->put(NM(957), owner_55503); t120762->put(NM(926), ({ const Value t120767 = get(o_55504, NM(926), SITE(82232)); !t120767.none() ? t120767 : Value(!!truthy(owner_55503)); })); t120762->put(NM(938), (truthy(owner_55503) ? ({ const Value t120768 = self; ({ const Value t120769[] = {Value(0.8), Value(1.15)}; invoke(t120768, NM(115), SITE(82233), t120769, uint32_t(2)); }); }) : Value(0.0))); t120762->put(NM(899), Value(1.25)); t120762->put(NM(756), Value(!!truthy(get(o_55504, NM(173), SITE(82234))))); copyInto(t120762, o_55504); Value{t120762}; }), ({ const Value t120771 = get(o_55504, NM(7), SITE(82235)); !t120771.none() ? t120771 : (truthy(owner_55503) ? Value(({ Value t120770 = get(owner_55503, NM(7), SITE(82236)); (num(t120770) - (num(get(owner_55503, NM(114), SITE(82237))) * 0.9)); })) : get(self, NM(7), SITE(82238))); }), ({ const Value t120773 = get(o_55504, NM(108), SITE(82239)); !t120773.none() ? t120773 : (truthy(owner_55503) ? ({ const Value t120772[] = {Value(10.0), Value((num(get(owner_55503, NM(108), SITE(82240))) - 0.12))}; call(G.max8_1163, undefined, t120772, uint32_t(2)); }) : get(self, NM(108), SITE(82241))); })}; invoke(t120760, NM(448), SITE(82242), t120761, uint32_t(3)); }); });
(void)({ const Value t120775 = a2_55506; Value t120774 = get(t120775, NM(173), SITE(82243)); if (!truthy(t120774)) { t120774 = (truthy(c2_55505) ? element(c2_55505, 0.0) : TX(382)); set(t120775, NM(173), t120774, SITE(82244)); } t120774; });
if (truthy(owner_55503)) {
(void)({ const Value t120776 = get(owner_55503, NM(114), SITE(82245)); set(a2_55506, NM(114), t120776, SITE(82246)); t120776; });
}
return a2_55506;
}
// function 37469
Value w8633(const Call& c) { (void)c;   const Value g_55535 = c.fn->held_()[0];   
return Value(less(get(g_55535, NM(122), SITE(82295)), Value(0.0), 3));
}
// leave 37503
Value w8644(const Call& c) { (void)c; Value self = c.self;  const Value g_55536 = c.fn->held_()[0]; const Value L3_55537 = c.fn->held_()[1];   
(void)({ const bool t120873 = false; set(g_55536, NM(499), Value(t120873), SITE(82327)); t120873; });
(void)({ const Value t120874 = get(g_55536, NM(122), SITE(82328)); set(g_55536, NM(75), t120874, SITE(82329)); t120874; });
(void)({ const Value t120875 = L3_55537; ({ const Value t120876[] = {TX(4726), Value((-16.0)), self, Value(0.8)}; invoke(t120875, NM(902), SITE(82330), t120876, uint32_t(4)); }); });
return undefined;
}
// all 37759
Value w8671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_55650 = Value(array());
for (Walk t121299(get(self, NM(2848), SITE(82754))); t121299.next();) { Value S37_55651 = t121299.now();
(void)({ const Value t121300 = l_55650; ({ Arr* t121301 = array(1); spread(t121301, get(S37_55651, NM(183), SITE(82755))); const Value t121301r = invoke(t121300, NM(2), SITE(82756), t121301->a, uint32_t(t121301->n)); keep(t121301); t121301r; }); });
}
if (truthy(get(self, NM(2851), SITE(82757)))) {
(void)({ const Value t121302 = l_55650; ({ Arr* t121303 = array(1); spread(t121303, get(get(self, NM(2851), SITE(82758)), NM(183), SITE(82759))); const Value t121303r = invoke(t121302, NM(2), SITE(82760), t121303->a, uint32_t(t121303->n)); keep(t121303); t121303r; }); });
}
return l_55650;
}
// quiet 37772
Value w8677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t121314 = ({ const Value t121313 = self; invoke(t121313, NM(2263), SITE(82779), nullptr, uint32_t(0)); }); less(t121314, get(self, NM(596), SITE(82780)), 0); }) && less(({ const Value t121315 = self; invoke(t121315, NM(1278), SITE(82781), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// ball 38320
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value K_56156 = c[0]; Value a2_56157 = c[1]; Value x_56158 = c[2]; Value y_56159 = c[3]; Value m3_56160 = c[4]; Value t_56161 = c[5]; Value line8_56162 = c[6]; 
return ({ const Value t122232 = ({ const Value t122231[] = {K_56156, a2_56157, x_56158, y_56159, m3_56160, line8_56162}; call(G.pen2_1186, undefined, t122231, uint32_t(6)); }); ({ const Value t122233[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t122234[] = {({ const Value t122235 = get(a2_56157, NM(149), SITE(83463)); truthy(t122235) ? t122235 : TX(80); })}; call(t_56161, undefined, t122234, uint32_t(1)); })}; invoke(t122232, NM(231), SITE(83464), t122233, uint32_t(4)); }); });
}
// net 39014
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56557 = c[0]; Value x12_56558 = c[1]; Value y02_56559 = c[2]; Value y12_56560 = c[3]; Value g_56561 = c[4]; Value sd_56562 = c[5]; 
Value t_56563 = TX(2);
{ double j_56564 = 0.0; Value y_56565 = y02_56559;
for (; less(y_56565, y12_56560, 0); (void)(y_56565 = ({ Value t123274 = y_56565; add(t123274, Value((num(g_56561) * 0.86))); })), (j_56564 = (j_56564 + 1.0))) {
{ double i_56566 = 0.0; Value x_56567 = add(x02_56557, Value(((double(i32(j_56564) & i32(1.0)) * num(g_56561)) / 2.0)));
for (; less(x_56567, x12_56558, 0); (void)(x_56567 = add(x_56567, g_56561)), (i_56566 = (i_56566 + 1.0))) {
{
Value p_56568 = TX(2);
{ double e_56569 = 0.0;
for (; (e_56569 < 6.0); (e_56569 = (e_56569 + 1.0))) {
{
double a2_56570 = ((({ double t123278 = e_56569; (t123278 * G.TAU21_1196); }) / 6.0) + 0.5); double r_56571 = (num(g_56561) * (0.41 + (0.12 * num(({ const Value t123279[] = {sd_56562, Value(i_56566), Value(j_56564), Value(e_56569)}; call(G.hash_226, undefined, t123279, uint32_t(4)); })))));
(void)(p_56568 = ({ Value t123289 = p_56568; add(t123289, ({ Value t123288 = add(({ Value t123285 = (truthy(e_56569) ? TX(1894) : TX(1643)); add(t123285, ({ const Value t123283 = ({ Value t123282 = add(x_56567, Value((std::cos(a2_56570) * r_56571))); add(t123282, Value(({ double t123281 = (num(g_56561) * 0.12); (t123281 * (num(({ const Value t123280[] = {sd_56562, Value(i_56566), Value(j_56564)}; call(G.hash_226, undefined, t123280, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t123284[] = {Value(3.0)}; invoke(t123283, NM(174), SITE(84179), t123284, uint32_t(1)); }); })); }), TX(197)); add(t123288, ({ const Value t123286 = add(y_56565, Value((std::sin(a2_56570) * r_56571))); ({ const Value t123287[] = {Value(3.0)}; invoke(t123286, NM(174), SITE(84180), t123287, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_56563 = ({ Value t123290 = t_56563; add(t123290, add(p_56568, TX(3696))); }));
}
} }
} }
return t_56563;
}
// function 39781
Value w8863(const Call& c) { (void)c;   const Value e_56639 = c.fn->held_()[0];  Value q2_56651 = c[0]; 
return ({ const bool t123435 = !truthy(element(q2_56651, 2.0)); t123435 ? Value(t123435) : ({ const Value t123432 = q2_56651; const Value t123433 = element(t123432, Value(2.0)); ({ const Value t123434[] = {e_56639}; call(t123433, t123432, t123434, uint32_t(1)); }); }); });
}
// day_ 47740
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58339 = c[0]; 
return Value(({ Value t126318 = ({ const Value t126316[] = {h4_58339, Value(8.4), Value(12.2)}; call(G.ease_225, undefined, t126316, uint32_t(3)); }); (num(t126318) * (1.0 - num(({ const Value t126317[] = {h4_58339, Value(17.6), Value(20.4)}; call(G.ease_225, undefined, t126317, uint32_t(3)); })))); }));
}
// edge5 49031
double f9326(double dir_58684, Value w_58669, Box* d_58671, Value top2_58672) { 
double x_58685 = 0.0;
while (((x_58685 < 110.0) && less(({ const Value t127609 = w_58669; ({ const Value t127610[] = {({ Value t127611 = get(d_58671->v, NM(77), SITE(86802)); add(t127611, Value((dir_58684 * x_58685))); })}; invoke(t127609, NM(40), SITE(86803), t127610, uint32_t(1)); }); }), top2_58672, 0))) {
(void)(x_58685 = (x_58685 + 2.0));
}
return x_58685;
}
// when 49159
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58710 = c[0]; 
return ({ const Value t127695[] = {get(q2_58710, NM(121), SITE(86876)), Value(0.28), Value(0.8)}; call(G.ease_225, undefined, t127695, uint32_t(3)); });
}
// tube 51132
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60061 = c[0]; Value s2_60062 = c[1]; Value w_60063 = c[2]; 
(void)({ const Value t130739 = self; ({ const Value t130740[] = {q2_60061, G.INK3_1492, add(w_60063, Value((1.6 / num(get(self, NM(135), SITE(89366))))))}; invoke(t130739, NM(183), SITE(89367), t130740, uint32_t(3)); }); });
(void)({ const Value t130741 = self; ({ const Value t130742[] = {q2_60061, s2_60062, w_60063}; invoke(t130741, NM(183), SITE(89368), t130742, uint32_t(3)); }); });
return undefined;
}
// way3 59599
Value f9834(Value u2_61632, Value z0_61622, Value i_61619, double d_61623, Value K_61618) { 
double z_61633 = (num(z0_61622) * (1.0 + (1.9 * num(u2_61632)))); Value X_61634 = ({ Value t134341 = get(i_61619, NM(77), SITE(91537)); add(t134341, Value((d_61623 * ({ double t134340 = ((-70.0) + (260.0 * num(u2_61632))); (t134340 + (26.0 * std::sin((num(u2_61632) * 5.0)))); })))); }); double m3_61635 = ({ Value t134342 = get(K_61618, NM(181), SITE(91538)); (num(t134342) / num(add(Value(z_61633), get(K_61618, NM(285), SITE(91539))))); });
return listed({({ const Value t134343 = K_61618; ({ const Value t134344[] = {X_61634, Value(z_61633)}; invoke(t134343, NM(296), SITE(91540), t134344, uint32_t(2)); }); }), ({ const Value t134345 = K_61618; ({ const Value t134346[] = {({ const Value t134347 = get(K_61618, NM(78), SITE(91541)); ({ const Value t134348[] = {X_61634, Value(z_61633)}; invoke(t134347, NM(53), SITE(91542), t134348, uint32_t(2)); }); }), Value(z_61633)}; invoke(t134345, NM(297), SITE(91543), t134346, uint32_t(2)); }); }), Value(m3_61635)});
}
// penstock 59789
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K_61755 = c[0]; Value i_61756 = c[1]; Value T4_61757 = c[2]; 
Value g_61758 = ({ const Value t134637 = K_61755; ({ const Value t134638[] = {Value(0.45), get(T4_61757, NM(235), SITE(91708))}; invoke(t134637, NM(30), SITE(91709), t134638, uint32_t(2)); }); }); Value P14_61759 = f126(K_61755, T4_61757, made(SHAPE(1274), {g_61758, Value((less(({ const Value t134639 = T4_61757; ({ const Value t134640[] = {Value(1.0)}; invoke(t134639, NM(126), SITE(91710), t134640, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_61760 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_61761 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_61762 = ({ const Value t134643 = get(({ Value t134641 = get(K_61755, NM(372), SITE(91711)); element(t134641, get(K_61755, NM(373), SITE(91712))); }), NM(2879), SITE(91713)); truthy(t134643) ? t134643 : get(({ Value t134642 = get(K_61755, NM(372), SITE(91714)); element(t134642, get(K_61755, NM(375), SITE(91715))); }), NM(2879), SITE(91716)); });
(void)({ const Value t134644 = ups_61760; ({ const Value t134645[] = {Value(function(w9849, "", 2, {hill2_61761, i_61756, ups_61760}, 2))}; invoke(t134644, NM(21), SITE(91717), t134645, uint32_t(1)); }); });
(void)({ const Value t134646 = P14_61759; ({ const Value t134647[] = {hill2_61761, ({ const Value t134648[] = {K_61755, get(i_61756, NM(108), SITE(91718)), (truthy(R3_61762) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__553, undefined, t134648, uint32_t(4)); })}; invoke(t134646, NM(245), SITE(91719), t134647, uint32_t(2)); }); });
(void)({ const Value t134649 = P14_61759; ({ const Value t134650[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t134649, NM(250), SITE(91720), t134650, uint32_t(2)); }); });
(void)({ const Value t134651 = P14_61759; ({ const Value t134652[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t134651, NM(250), SITE(91721), t134652, uint32_t(2)); }); });
if (!truthy(R3_61762)) {
{ double e_61768 = 0.0;
for (; (e_61768 < 26.0); (e_61768 = (e_61768 + 1.0))) {
{
Value u_61769 = ({ const Value t134654[] = {get(i_61756, NM(106), SITE(91722)), Value((80.0 + e_61768))}; call(G.hash_226, undefined, t134654, uint32_t(2)); }); double a2_61770 = (40.0 + (620.0 * num(u_61769))); double b_61771 = (((((a2_61770 < 236.0) ? ((a2_61770 - 10.0) * 0.6) : ((a2_61770 > 450.0) ? (150.0 - ((a2_61770 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t134655[] = {get(i_61756, NM(106), SITE(91723)), Value((110.0 + e_61768))}; call(G.hash_226, undefined, t134655, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_61770 > (130.0 - (b_61771 * 0.2))) || (b_61771 < ((a2_61770 * 0.55) - 14.0)))) {
(void)({ const Value t134656 = P14_61759; ({ const Value t134657[] = {Value(a2_61770), Value(b_61771), Value((15.0 + (7.0 * num(({ const Value t134658[] = {get(i_61756, NM(106), SITE(91724)), Value((140.0 + e_61768))}; call(G.hash_226, undefined, t134658, uint32_t(2)); }))))), TX(105), Value(e_61768)}; invoke(t134656, NM(261), SITE(91725), t134657, uint32_t(5)); }); });
}
}
} }
}
for (Walk t134659(listed({Value(0.0), Value(7.0)})); t134659.next();) { Value d_61772 = t134659.now();
{
(void)({ const Value t134660 = P14_61759; ({ const Value t134661[] = {listed({listed({listed({d_61772, Value(8.0)}), listed({add(Value(34.0), d_61772), Value(44.0)}), listed({add(Value(60.0), d_61772), Value(92.0)}), listed({add(Value(106.0), d_61772), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_61759, NM(235), SITE(91726))))))}; invoke(t134660, NM(246), SITE(91727), t134661, uint32_t(3)); }); });
(void)({ const Value t134662 = P14_61759; ({ const Value t134663[] = {listed({listed({listed({Value((num(d_61772) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_61772), Value(44.0)}), listed({add(Value(59.0), d_61772), Value(92.0)}), listed({add(Value(105.0), d_61772), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t134662, NM(246), SITE(91728), t134663, uint32_t(3)); }); });
}
}
for (Walk t134664(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t134664.next();) { const Value t134665 = listOf(t134664.now()); Value a2_61773 = element(t134665, 0.0); Value b_61774 = element(t134665, 1.0);
(void)({ const Value t134666 = P14_61759; ({ const Value t134667[] = {Value((num(a2_61773) - 3.0)), Value((num(b_61774) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134666, NM(82), SITE(91729), t134667, uint32_t(5)); }); });
}
(void)({ const Value t134668 = P14_61759; ({ const Value t134669[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134668, NM(82), SITE(91730), t134669, uint32_t(5)); }); });
(void)({ const Value t134670 = P14_61759; ({ const Value t134671[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t134670, NM(151), SITE(91731), t134671, uint32_t(8)); }); });
(void)({ const Value t134672 = P14_61759; ({ const Value t134673[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_61756, NM(106), SITE(91732)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t134672, NM(254), SITE(91733), t134673, uint32_t(10)); }); });
(void)({ const Value t134674 = P14_61759; ({ const Value t134675[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t134674, NM(82), SITE(91734), t134675, uint32_t(5)); }); });
(void)({ const Value t134676 = P14_61759; ({ const Value t134677[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_61759, NM(239), SITE(91735)), Value(1.0)}; invoke(t134676, NM(246), SITE(91736), t134677, uint32_t(3)); }); });
return undefined;
}
// X 60160
Value f9890(Value z_62017, Value i_62013, double dir_62014) { 
return ({ Value t135307 = get(i_62013, NM(77), SITE(92167)); add(t135307, Value(((dir_62014 * (num(z_62017) - 50.0)) * 0.22))); });
}
Value w9890(const Call& c) { (void)c; const Value i_62013 = c.fn->held_()[0]; const double dir_62014 = num(c.fn->held_()[1]); return Value(f9890(c[0], i_62013, dir_62014)); }
// regions3 60492
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value village_62184 = c[0]; 
return made(SHAPE(1588), {({ Obj* t135861 = object(15); copyInto(t135861, village_62184); t135861->put(NM(64), TX(7241)); t135861->put(NM(446), TX(7242)); t135861->put(NM(1510), Value(true)); t135861->put(NM(537), G.shape5_1790); t135861->put(NM(655), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t135861->put(NM(86), Value(0.0)); t135861->put(NM(219), Value(0.3)); t135861->put(NM(1410), Value(0.0)); t135861->put(NM(1356), Value(0.02)); t135861->put(NM(423), Value(60.0)); t135861->put(NM(441), Value(6.0)); t135861->put(NM(457), listed({Value(1000.0), Value(1400.0)})); t135861->put(NM(455), listed({listed({TX(7239), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7240), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7243), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7244), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7245), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7239), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7240), Value(94.0), Value(94.5), Value(1.0)})})); t135861->put(NM(1133), listed({listed({TX(7246), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7247), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7248), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7249), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1811}), listed({TX(7250), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7251), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7252), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7253), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(6507), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(3634), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1810}), listed({TX(6512), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7254), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2129), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7255), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1810}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810})})); Value{t135861}; })});
}
// watertrough 61336
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K_62597 = c[0]; Value q2_62598 = c[1]; Value T4_62599 = c[2]; 
Value P14_62600 = f126(K_62597, T4_62599, undefined); double t_62601 = (num(get(K_62597, NM(123), SITE(92944))) * 1.6);
Value l_62602 = Value(array());
{ double e_62603 = 0.0;
for (; (e_62603 < 8.0); (e_62603 = (e_62603 + 1.0))) {
(void)({ const Value t136567 = l_62602; ({ const Value t136568[] = {listed({listed({Value(((-10.0) + (e_62603 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_62603 * 2.8))), Value((1.5 - (e_62603 * 0.09)))})})}; invoke(t136567, NM(2), SITE(92945), t136568, uint32_t(1)); }); });
} }
(void)({ const Value t136569 = P14_62600; ({ const Value t136570[] = {l_62602, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t136569, NM(246), SITE(92946), t136570, uint32_t(3)); }); });
(void)({ const Value t136571 = P14_62600; ({ const Value t136572[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t136571, NM(245), SITE(92947), t136572, uint32_t(2)); }); });
if (less(get(get(K_62597, NM(120), SITE(92948)), NM(104), SITE(92949)), Value(1.0), 1)) {
{
(void)({ const Value t136573 = P14_62600; ({ const Value t136574[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t136575 = K_62597; ({ const Value t136576[] = {({ const Value t136577 = K_62597; ({ const Value t136578[] = {get(get(K_62597, NM(171), SITE(92950)), NM(274), SITE(92951)), G.WHITE2_393, Value(0.5)}; invoke(t136577, NM(234), SITE(92952), t136578, uint32_t(3)); }); }), Value(0.85)}; invoke(t136575, NM(233), SITE(92953), t136576, uint32_t(2)); }); }), Value(1.3)}; invoke(t136573, NM(246), SITE(92954), t136574, uint32_t(3)); }); });
(void)({ const Value t136579 = P14_62600; ({ const Value t136580[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t136581 = K_62597; ({ const Value t136582[] = {({ const Value t136583 = K_62597; ({ const Value t136584[] = {get(get(K_62597, NM(171), SITE(92955)), NM(274), SITE(92956)), G.WHITE2_393, Value(0.5)}; invoke(t136583, NM(234), SITE(92957), t136584, uint32_t(3)); }); }), Value(0.85)}; invoke(t136581, NM(233), SITE(92958), t136582, uint32_t(2)); }); }), Value(1.4)}; invoke(t136579, NM(246), SITE(92959), t136580, uint32_t(3)); }); });
}
}
(void)({ const Value t136585 = P14_62600; ({ const Value t136586[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t136585, NM(231), SITE(92960), t136586, uint32_t(4)); }); });
(void)({ const Value t136587 = P14_62600; ({ const Value t136588[] = {({ const Value t136589 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t136590[] = {Value(function(w10027, "", 1, {Value(t_62601)}, 2))}; invoke(t136589, NM(16), SITE(92961), t136590, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t136587, NM(246), SITE(92962), t136588, uint32_t(3)); }); });
if (truthy(({ const Value t136591[] = {K_62597}; call(G.out4_1856, undefined, t136591, uint32_t(1)); }))) {
(void)({ const Value t136592 = K_62597; ({ const Value t136593[] = {({ Obj* t136594 = object(2); copyInto(t136594, q2_62598); t136594->put(NM(77), Value((num(get(q2_62598, NM(77), SITE(92963))) - 4.0))); Value{t136594}; }), Value(14.0), Value(1.1), ({ Obj* t136595 = object(2); copyInto(t136595, ({ const Value t136596 = K_62597; ({ const Value t136597[] = {get(q2_62598, NM(110), SITE(92964))}; invoke(t136596, NM(353), SITE(92965), t136597, uint32_t(1)); }); })); t136595->put(NM(57), TX(72)); Value{t136595}; })}; invoke(t136592, NM(1478), SITE(92966), t136593, uint32_t(4)); }); });
}
return undefined;
}
// many 62153
Value w10110(const Call& c) { (void)c;     Value l_62948 = c[0]; 
return ({ const Value t137345 = global(NM(50), SITE(93429)); ({ const Value t137346[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_62948})}; invoke(t137345, NM(427), SITE(93430), t137346, uint32_t(2)); }); });
}
// mesa2 63860
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63813 = c[0]; Value X_63814 = c[1]; Value z_63815 = c[2]; 
return ({ const Value t139866[] = {({ Value t139869 = ({ const Value t139867[] = {sd_63813, Value((1760.0 + double(i32((num(z_63815) / 700.0)) | i32(0.0)))), Value((num(X_63814) / ((num(z_63815) * 0.55) + 300.0)))}; call(G.noise_227, undefined, t139867, uint32_t(3)); }); add(t139869, Value((0.1 * num(({ const Value t139868[] = {sd_63813, Value(1761.0), Value((num(X_63814) / ((num(z_63815) * 0.07) + 40.0)))}; call(G.noise_227, undefined, t139868, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_225, undefined, t139866, uint32_t(3)); });
}
// slickrock 63867
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value X_63816 = c[0]; Value z_63817 = c[1]; Value base10_63818 = c[2]; Value k_63819 = c[3]; Value sd_63820 = c[4]; 
double off3_63821 = Jmax(0.0, (num(z_63817) - 36.0)); Value q2_63822 = ({ const Value t139870[] = {sd_63820, add(Value(1440.0), k_63819), Value((num(X_63816) / ((num(z_63817) * 0.16) + 50.0)))}; call(G.noise_227, undefined, t139870, uint32_t(3)); }); Value R3_63823 = ({ const Value t139871[] = {sd_63820, add(Value(1430.0), k_63819), Value((num(X_63816) / ((num(z_63817) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t139871, uint32_t(3)); });
if (less(z_63817, Value(400.0), 0)) {
return Value(({ Value t139874 = ({ Value t139872 = add(base10_63818, Value((off3_63821 * (0.012 + (0.03 * num(R3_63823)))))); add(t139872, Value(((0.6 + (off3_63821 * 0.012)) * num(q2_63822)))); }); (num(t139874) - (1.6 * num(({ const Value t139873[] = {Value(off3_63821), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t139873, uint32_t(3)); })))); }));
}
Value H6_63824 = ({ const Value t139875 = element(G.WALL_1952, z_63817); !t139875.none() ? t139875 : Value((less(z_63817, Value(700.0), 0) ? 17.0 : (less(z_63817, Value(1300.0), 0) ? 40.0 : (less(z_63817, Value(2600.0), 0) ? 92.0 : (less(z_63817, Value(5000.0), 0) ? 170.0 : (less(z_63817, Value(9000.0), 0) ? 260.0 : (less(z_63817, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_63825 = ({ const Value t139876[] = {sd_63820, X_63816, z_63817}; call(G.mesa2_1951, undefined, t139876, uint32_t(3)); }); double up6_63826 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t139877[] = {sd_63820, add(Value(1764.0), k_63819), Value((num(X_63816) / ((num(z_63817) * 0.7) + 200.0)))}; call(G.noise_227, undefined, t139877, uint32_t(3)); })))));
return ({ Value t139883 = ({ Value t139880 = ({ Value t139879 = ({ Value t139878 = add(base10_63818, Value((off3_63821 * 0.01))); add(t139878, Value((6.0 * num(R3_63823)))); }); add(t139879, Value((1.6 * num(q2_63822)))); }); add(t139880, Value(((num(H6_63824) * num(M7_63825)) * up6_63826))); }); add(t139883, Value((({ double t139882 = (num(H6_63824) * 0.12); (t139882 * Jmax(0.0, num(({ const Value t139881[] = {sd_63820, add(Value(1766.0), k_63819), Value((num(X_63816) / ((num(z_63817) * 0.06) + 20.0)))}; call(G.noise_227, undefined, t139881, uint32_t(3)); })))); }) * num(M7_63825)))); });
}
// species 65121
Value w10348(const Call& c) { (void)c;     Value r_64104 = c[0]; 
return (less(r_64104, Value(0.5), 0) ? listed({TX(7718), Value(2.0), Value(4.6)}) : (less(r_64104, Value(0.74), 0) ? listed({TX(7539), Value(0.8), Value(1.8)}) : (less(r_64104, Value(0.88), 0) ? listed({TX(7540), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.4)}))));
}
// dry2 65488
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value e_64156 = c[0]; 
return ({ const Value t140353 = ({ const Value t140352[] = {e_64156}; call(G.day5_2024, undefined, t140352, uint32_t(1)); }); !truthy(t140353) ? t140353 : Value(less(get(get(e_64156, NM(120), SITE(95253)), NM(103), SITE(95254)), Value(0.1), 0)); });
}
// granitecape 66706
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value K_64845 = c[0]; Value i_64846 = c[1]; Value T4_64847 = c[2]; 
Value o_64848 = ({ const Value t142185[] = {K_64845, i_64846, T4_64847, Value(10.0)}; call(G.across_1769, undefined, t142185, uint32_t(4)); });
if (!truthy(o_64848)) {
return undefined;
}
Value P14_64849 = ({ const Value t142186[] = {K_64845, get(o_64848, NM(830), SITE(96383)), made(SHAPE(1274), {Value(Jmax(1.0, (0.85 / num(get(get(o_64848, NM(830), SITE(96384)), NM(235), SITE(96385)))))), Value((less(({ const Value t142187 = T4_64847; ({ const Value t142188[] = {Value(1.0)}; invoke(t142187, NM(126), SITE(96386), t142188, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142186, uint32_t(3)); }); Value s2_64850 = get(i_64846, NM(106), SITE(96387));
(void)({ const Value t142189 = P14_64849; ({ const Value t142190[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t142189, NM(245), SITE(96388), t142190, uint32_t(2)); }); });
{ double e_64851 = 0.0;
for (; (e_64851 < 16.0); (e_64851 = (e_64851 + 1.0))) {
(void)({ const Value t142192[] = {K_64845, P14_64849, Value(({ double t142194 = ((-70.0) + (e_64851 * 9.0)); (t142194 + (4.0 * num(({ const Value t142193[] = {s2_64850, Value(e_64851)}; call(G.hash_226, undefined, t142193, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t142196 = (9.0 * num(({ const Value t142195[] = {s2_64850, Value(e_64851), Value(1.0)}; call(G.hash_226, undefined, t142195, uint32_t(3)); }))); (t142196 * std::sin(((M_PI * e_64851) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t142197[] = {s2_64850, Value(e_64851), Value(2.0)}; call(G.hash_226, undefined, t142197, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t142198[] = {s2_64850, Value(e_64851), Value(3.0)}; call(G.hash_226, undefined, t142198, uint32_t(3)); }))))), add(s2_64850, Value(e_64851)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2053, undefined, t142192, uint32_t(8)); });
} }
{ double e_64852 = 0.0;
for (; (e_64852 < 8.0); (e_64852 = (e_64852 + 1.0))) {
(void)({ const Value t142200 = P14_64849; ({ const Value t142201[] = {Value(((-40.0) + (e_64852 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_64852 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t142202[] = {s2_64850, Value(e_64852), Value(4.0)}; call(G.hash_226, undefined, t142202, uint32_t(3)); }))))), TX(105), Value(e_64852)}; invoke(t142200, NM(261), SITE(96389), t142201, uint32_t(5)); }); });
} }
(void)({ const Value t142203[] = {K_64845, P14_64849, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_405, undefined, t142203, uint32_t(6)); });
return undefined;
}
// fire 67269
Value w10546(const Call& c) { (void)c;     Value K_65252 = c[0]; Value P14_65253 = c[1]; Value a2_65254 = c[2]; Value b_65255 = c[3]; Value t143219 = c[4]; if (t143219.undef()) t143219 = Value(1.0); Value k_65256 = t143219; 
(void)({ const Value t143220 = P14_65253; ({ const Value t143221[] = {listed({listed({listed({Value((num(a2_65254) - (0.5 * num(k_65256)))), b_65255}), listed({add(a2_65254, Value((0.5 * num(k_65256)))), add(b_65255, Value((0.2 * num(k_65256))))})}), listed({listed({add(a2_65254, Value((0.5 * num(k_65256)))), b_65255}), listed({Value((num(a2_65254) - (0.5 * num(k_65256)))), add(b_65255, Value((0.2 * num(k_65256))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t143220, NM(246), SITE(97004), t143221, uint32_t(3)); }); });
if (less(get(get(K_65252, NM(120), SITE(97005)), NM(103), SITE(97006)), Value(0.4), 1)) {
return undefined;
}
double f3_65257 = (num(get(K_65252, NM(123), SITE(97007))) * 7.0);
(void)({ const Value t143222 = P14_65253; ({ const Value t143223[] = {a2_65254, add(b_65255, Value(0.5)), Value((4.5 * num(k_65256))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_65252, NM(171), SITE(97008)), NM(203), SITE(97009)))))) * (1.0 + (0.1 * std::sin(f3_65257)))))}; invoke(t143222, NM(259), SITE(97010), t143223, uint32_t(5)); }); });
(void)({ const Value t143224 = P14_65253; ({ const Value t143225[] = {listed({listed({Value((num(a2_65254) - (0.36 * num(k_65256)))), add(b_65255, Value(0.1))}), listed({Value((num(a2_65254) - (0.18 * num(k_65256)))), add(b_65255, Value(((0.7 + (0.1 * std::sin(f3_65257))) * num(k_65256))))}), listed({a2_65254, add(b_65255, Value(((0.45 + (0.1 * std::sin((f3_65257 * 1.3)))) * num(k_65256))))}), listed({add(a2_65254, Value((0.12 * num(k_65256)))), add(b_65255, Value(((0.95 + (0.14 * std::sin((f3_65257 * 0.8)))) * num(k_65256))))}), listed({add(a2_65254, Value((0.36 * num(k_65256)))), add(b_65255, Value(0.1))})}), ({ const Value t143226 = K_65252; ({ const Value t143227[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t143226, NM(233), SITE(97011), t143227, uint32_t(2)); }); }), Value(false)}; invoke(t143224, NM(245), SITE(97012), t143225, uint32_t(3)); }); });
(void)({ const Value t143228 = P14_65253; ({ const Value t143229[] = {a2_65254, add(b_65255, Value((1.1 * num(k_65256)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t143228, NM(260), SITE(97013), t143229, uint32_t(7)); }); });
return undefined;
}
// movieset 67525
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_65411 = c[0]; Value q2_65412 = c[1]; Value T4_65413 = c[2]; 
Value P14_65414 = f126(K_65411, T4_65413, undefined);
(void)({ const Value t143599 = P14_65414; ({ const Value t143600[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t143599, NM(246), SITE(97256), t143600, uint32_t(3)); }); });
double u_65415 = ((-3.6) + (1.8 * std::sin((num(get(K_65411, NM(123), SITE(97257))) * 0.25))));
(void)({ const Value t143601 = P14_65414; ({ const Value t143602[] = {Value((u_65415 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t143601, NM(82), SITE(97258), t143602, uint32_t(5)); }); });
(void)({ const Value t143603 = P14_65414; ({ const Value t143604[] = {listed({listed({listed({Value(u_65415), Value(0.4)}), listed({Value(u_65415), Value(1.3)})})}), get(P14_65414, NM(239), SITE(97259)), Value(1.4)}; invoke(t143603, NM(246), SITE(97260), t143604, uint32_t(3)); }); });
(void)({ const Value t143605 = P14_65414; ({ const Value t143606[] = {Value((u_65415 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143605, NM(82), SITE(97261), t143606, uint32_t(5)); }); });
(void)({ const Value t143607 = P14_65414; ({ const Value t143608[] = {Value((u_65415 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t143607, NM(231), SITE(97262), t143608, uint32_t(4)); }); });
(void)({ const Value t143609 = P14_65414; ({ const Value t143610[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_65414, NM(239), SITE(97263)), Value(1.0)}; invoke(t143609, NM(246), SITE(97264), t143610, uint32_t(3)); }); });
(void)({ const Value t143611 = P14_65414; ({ const Value t143612[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143611, NM(245), SITE(97265), t143612, uint32_t(2)); }); });
(void)({ const Value t143613 = P14_65414; ({ const Value t143614[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t143613, NM(82), SITE(97266), t143614, uint32_t(5)); }); });
(void)({ const Value t143615[] = {K_65411, q2_65412, Value((u_65415 - 0.8)), made(SHAPE(1641), {TX(625), Value(1.0), Value(1.0)})}; call(G.one4_2068, undefined, t143615, uint32_t(4)); });
(void)({ const Value t143616[] = {K_65411, q2_65412, Value((-7.4)), made(SHAPE(1641), {TX(866), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143616, uint32_t(5)); });
(void)({ const Value t143617[] = {K_65411, q2_65412, Value(4.4), made(SHAPE(1665), {TX(61), Value((-1.0)), Value(2.0), TX(7808), TX(981)}), Value(2.0)}; call(G.one4_2068, undefined, t143617, uint32_t(5)); });
(void)({ const Value t143618[] = {K_65411, q2_65412, Value(1.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(3.0)}; call(G.one4_2068, undefined, t143618, uint32_t(5)); });
(void)({ const Value t143619 = K_65411; ({ const Value t143620[] = {TX(1942), add(get(q2_65412, NM(77), SITE(97267)), Value(8.6)), get(q2_65412, NM(108), SITE(97268)), made(SHAPE(1666), {Value((-1.0)), TX(1157), TX(1945), Value((num(get(K_65411, NM(123), SITE(97269))) * 2.0))})}; invoke(t143619, NM(946), SITE(97270), t143620, uint32_t(4)); }); });
return undefined;
}
// aloe 69946
Value w10817(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146559[] = {Value(6.0), G.aloe_2138}; call(G.set5_2117, undefined, t146559, uint32_t(2)); });
}
// panes3 70138
Value w10830(const Call& c) { (void)c;     Value a2_66734 = c[0]; Value b_66735 = c[1]; Value n3_66736 = c[2]; Value y02_66737 = c[3]; Value y12_66738 = c[4]; Value t146625 = c[5]; if (t146625.undef()) t146625 = Value(0.08); Value gap3_66739 = t146625; 
Value t_66740 = TX(2);
double w_66741 = (({ double t146626 = (num(b_66735) - num(a2_66734)); (t146626 - (num(gap3_66739) * (num(n3_66736) - 1.0))); }) / num(n3_66736));
{ double i_66742 = 0.0;
for (; less(Value(i_66742), n3_66736, 0); (i_66742 = (i_66742 + 1.0))) {
{
Value x_66743 = add(a2_66734, Value(({ double t146628 = i_66742; (t146628 * num(add(Value(w_66741), gap3_66739))); })));
(void)(t_66740 = ({ Value t146633 = t_66740; add(t146633, glue({TX(1643), ({ const Value t146629 = x_66743; ({ const Value t146630[] = {Value(2.0)}; invoke(t146629, NM(174), SITE(98986), t146630, uint32_t(1)); }); }), TX(197), y02_66737, TX(1622), y12_66738, TX(1891), ({ const Value t146631 = add(x_66743, Value(w_66741)); ({ const Value t146632[] = {Value(2.0)}; invoke(t146631, NM(174), SITE(98987), t146632, uint32_t(1)); }); }), TX(1622), y02_66737, TX(3696)})); }));
}
} }
return t_66740;
}
// photo 70736
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_67206 = c[0]; Value q2_67207 = c[1]; Value T4_67208 = c[2]; 
(void)({ const Value t147801[] = {K_67206, q2_67207, made(SHAPE(1738), {({ Value t147804 = listed({TX(2056), TX(1974), TX(1051), TX(1959)}); element(t147804, double(i32((num(({ const Value t147802 = T4_67208; ({ const Value t147803[] = {Value(1.0)}; invoke(t147802, NM(126), SITE(99706), t147803, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_67207, NM(77), SITE(99707))) - 5.0)), Value(5.0), ({ Value t147807 = listed({TX(7984), TX(1975), TX(7975)}); element(t147807, double(i32((num(({ const Value t147805 = T4_67208; ({ const Value t147806[] = {Value(2.0)}; invoke(t147805, NM(126), SITE(99708), t147806, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2175, undefined, t147801, uint32_t(3)); });
{ double j_67209 = 0.0;
for (; ({ double t147811 = j_67209; (t147811 < (2.0 + double(i32((num(({ const Value t147809 = T4_67208; ({ const Value t147810[] = {Value(3.0)}; invoke(t147809, NM(126), SITE(99709), t147810, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67209 = (j_67209 + 1.0))) {
(void)({ const Value t147812 = K_67206; ({ const Value t147813[] = {({ Value t147814 = get(q2_67207, NM(77), SITE(99710)); add(t147814, Value((j_67209 * 1.4))); }), ({ Value t147815 = get(q2_67207, NM(108), SITE(99711)); add(t147815, Value((0.3 * j_67209))); }), ({ Obj* t147816 = object(6); copyInto(t147816, ({ const Value t147817 = K_67206; ({ const Value t147818[] = {({ Value t147819 = get(q2_67207, NM(110), SITE(99712)); add(t147819, Value(j_67209)); })}; invoke(t147817, NM(353), SITE(99713), t147818, uint32_t(1)); }); })); t147816->put(NM(143), Value((less(({ const Value t147820 = T4_67208; ({ const Value t147821[] = {Value((6.0 + j_67209))}; invoke(t147820, NM(126), SITE(99714), t147821, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147816->put(NM(144), TX(1977)); t147816->put(NM(113), ((j_67209 == 1.0) ? TX(959) : TX(61))); t147816->put(NM(57), (truthy(j_67209) ? ({ 0.0; undefined; }) : TX(624))); t147816->put(NM(114), Value((truthy(j_67209) ? (-1.0) : 1.0))); Value{t147816}; })}; invoke(t147812, NM(125), SITE(99715), t147813, uint32_t(3)); }); });
} }
return undefined;
}
// SKIRT 70856
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_67264 = c[0]; 
return ({ const Value t147937 = K_67264; ({ const Value t147938[] = {G.BLACK9_2151, Value(0.22)}; invoke(t147937, NM(233), SITE(99786), t147938, uint32_t(2)); }); });
}
// onPavement 72135
Value w11054(const Call& c) { (void)c;     Value K_67898 = c[0]; 
Value Q2_67899 = ({ const Value t149895 = global(NM(50), SITE(101146)); ({ const Value t149896[] = {K_67898}; invoke(t149895, NM(1488), SITE(101147), t149896, uint32_t(1)); }); });
(void)({ const Value t149897 = Value(function(w11056, "", 3, {K_67898}, 2)); set(Q2_67899, NM(125), t149897, SITE(101148)); t149897; });
(void)({ const Value t149898 = Value(function(w11059, "", 4, {K_67898}, 2)); set(Q2_67899, NM(946), t149898, SITE(101149)); t149898; });
if (truthy(get(K_67898, NM(638), SITE(101150)))) {
(void)({ const Value t149899 = Value(function(w11062, "", 7, {K_67898}, 2)); set(Q2_67899, NM(638), t149899, SITE(101151)); t149899; });
}
return Q2_67899;
}
// up6 72136
Value f11055(Value K2_67901, Value X_67902, Value z_67903, Value go4_67904) { 
const Value t149900 = K2_67901; needObject(t149900); Value c2_67905 = get(t149900, NM(128), SITE(101152)); double d_67906 = (less(z_67903, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149909 = ({ const Value t149901 = K2_67901; ({ const Value t149902[] = {({ const Value t149903 = get(K2_67901, NM(119), SITE(101153)); ({ const Value t149904[] = {X_67902}; invoke(t149903, NM(40), SITE(101154), t149904, uint32_t(1)); }); }), z_67903}; invoke(t149901, NM(297), SITE(101155), t149902, uint32_t(2)); }); }); (num(t149909) - num(({ const Value t149905 = K2_67901; ({ const Value t149906[] = {({ const Value t149907 = get(K2_67901, NM(78), SITE(101156)); ({ const Value t149908[] = {X_67902, z_67903}; invoke(t149907, NM(53), SITE(101157), t149908, uint32_t(2)); }); }), z_67903}; invoke(t149905, NM(297), SITE(101158), t149906, uint32_t(2)); }); }))); })));
if ((d_67906 > (-1.0))) {
return call(go4_67904, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t149910 = c2_67905; invoke(t149910, NM(31), SITE(101159), nullptr, uint32_t(0)); });
(void)({ const Value t149911 = c2_67905; ({ const Value t149912[] = {Value(0.0), Value(d_67906)}; invoke(t149911, NM(180), SITE(101160), t149912, uint32_t(2)); }); });
(void)call(go4_67904, undefined, nullptr, uint32_t(0));
(void)({ const Value t149913 = c2_67905; invoke(t149913, NM(38), SITE(101161), nullptr, uint32_t(0)); });
return undefined;
}
// fruits 72624
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68107 = c[0]; 
const Value t150538 = S37_68107; needObject(t150538); Value P14_68108 = get(t150538, NM(633), SITE(101510)); Value mat5_68109 = get(t150538, NM(240), SITE(101511)); Value r_68110 = get(t150538, NM(126), SITE(101512));
if (less(({ const Value t150539[] = {Value(1.0)}; call(r_68110, undefined, t150539, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t150540[] = {S37_68107, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t150543[] = {Value(2.0)}; call(r_68110, undefined, t150543, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t150541 = S37_68107; ({ const Value t150542[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150541, NM(919), SITE(101513), t150542, uint32_t(2)); }); }))}; call(G.tarp_6263, undefined, t150540, uint32_t(5)); });
} else {
(void)({ const Value t150544[] = {S37_68107, Value(0.0), ({ const Value t150545 = S37_68107; ({ const Value t150546[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150545, NM(919), SITE(101514), t150546, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150544, uint32_t(3)); });
}
(void)({ const Value t150547[] = {S37_68107, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2209, undefined, t150547, uint32_t(4)); });
(void)({ const Value t150548 = S37_68107; ({ const Value t150549[] = {Value(function(w11123, "", 0, {S37_68107, r_68110, P14_68108, mat5_68109}, 2))}; invoke(t150548, NM(1034), SITE(101515), t150549, uint32_t(1)); }); });
(void)({ const Value t150550[] = {S37_68107, Value(0.4)}; call(G.seller_2218, undefined, t150550, uint32_t(2)); });
(void)({ const Value t150551[] = {S37_68107, listed({Value(2.2)})}; call(G.buyers_2219, undefined, t150551, uint32_t(2)); });
return undefined;
}
// many3 72926
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value l_68258 = c[0]; 
return ({ const Value t150898 = global(NM(50), SITE(101742)); ({ const Value t150899[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {({ const Value t150900 = l_68258; ({ const Value t150901[] = {G.turned_2250}; invoke(t150900, NM(16), SITE(101743), t150901, uint32_t(1)); }); })})}; invoke(t150898, NM(427), SITE(101744), t150899, uint32_t(2)); }); });
}
// bay 74207
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_68766 = c[0]; Value i_68767 = c[1]; Value T4_68768 = c[2]; 
const Value t152228 = K_68766; needObject(t152228); Value c2_68769 = get(t152228, NM(128), SITE(102548)); Value css12_68770 = get(t152228, NM(233), SITE(102549)); Value mixc16_68771 = get(t152228, NM(234), SITE(102550)); Value L3_68772 = get(t152228, NM(171), SITE(102551)); const Value t152229 = T4_68768; needObject(t152229); Value r_68773 = get(t152229, NM(126), SITE(102552)); double m3_68774 = Jmax(num(get(T4_68768, NM(235), SITE(102553))), 0.1); double y_68775 = ({ Value t152232 = add(get(K_68766, NM(612), SITE(102554)), Value(1.2)); Jmax(num(t152232), num(({ const Value t152230 = K_68766; ({ const Value t152231[] = {Value(4.0), get(i_68767, NM(108), SITE(102555))}; invoke(t152230, NM(297), SITE(102556), t152231, uint32_t(2)); }); }))); }); Value P14_68776 = ({ const Value t152233[] = {K_68766, get(T4_68768, NM(83), SITE(102557)), Value(y_68775), Value(m3_68774), get(T4_68768, NM(48), SITE(102558))}; call(G.pen5_2241, undefined, t152233, uint32_t(5)); }); Value n3_68777 = get(L3_68772, NM(203), SITE(102559)); Value body3_68778 = ({ const Value t152234[] = {({ const Value t152235[] = {({ const Value t152236[] = {({ const Value t152237 = K_68766; ({ const Value t152238[] = {get(i_68767, NM(108), SITE(102560))}; invoke(t152237, NM(284), SITE(102561), t152238, uint32_t(1)); }); }), get(L3_68772, NM(274), SITE(102562)), Value(0.35)}; call(mixc16_68771, undefined, t152236, uint32_t(3)); }), (less(get(L3_68772, NM(263), SITE(102564)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_68772, NM(78), SITE(102563))), Value(0.4)}; call(mixc16_68771, undefined, t152235, uint32_t(3)); })}; call(css12_68770, undefined, t152234, uint32_t(1)); });
(void)({ const double t152239 = 0.7; set(c2_68769, NM(162), Value(t152239), SITE(102565)); t152239; });
if (less(n3_68777, Value(0.05), 1)) {
{
(void)({ const Value t152240 = c2_68769; invoke(t152240, NM(31), SITE(102566), nullptr, uint32_t(0)); });
(void)({ const Value t152241 = c2_68769; ({ const Value t152242[] = {get(T4_68768, NM(83), SITE(102567)), Value(y_68775)}; invoke(t152241, NM(180), SITE(102568), t152242, uint32_t(2)); }); });
(void)({ const Value t152243 = c2_68769; ({ const Value t152244[] = {Value(1.0), Value(0.25)}; invoke(t152243, NM(155), SITE(102569), t152244, uint32_t(2)); }); });
(void)({ const Value t152245[] = {K_68766, Value(0.0), Value(0.0), Value((1500.0 * m3_68774)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_68777)))}; call(G.glow2_2242, undefined, t152245, uint32_t(6)); });
(void)({ const Value t152246 = c2_68769; invoke(t152246, NM(38), SITE(102570), nullptr, uint32_t(0)); });
}
}
Value win3_68779 = Value(array());
{ double j_68780 = 0.0;
for (; (j_68780 < 34.0); (j_68780 = (j_68780 + 1.0))) {
{
double a2_68781 = ({ double t152249 = ((j_68780 - 17.0) * 42.0); (t152249 + (24.0 * num(({ const Value t152248[] = {Value(1.0), Value(j_68780)}; call(r_68773, undefined, t152248, uint32_t(2)); })))); }); double mid5_68782 = Jmax(0.0, (1.0 - (std::fabs((j_68780 - 20.0)) / 12.0))); double h4_68783 = ({ double t152252 = (14.0 + (24.0 * num(({ const Value t152250[] = {Value(2.0), Value(j_68780)}; call(r_68773, undefined, t152250, uint32_t(2)); })))); (t152252 + ((90.0 * mid5_68782) * Jpow(num(({ const Value t152251[] = {Value(3.0), Value(j_68780)}; call(r_68773, undefined, t152251, uint32_t(2)); })), 2.0))); }); double w_68784 = (20.0 + (22.0 * num(({ const Value t152253[] = {Value(4.0), Value(j_68780)}; call(r_68773, undefined, t152253, uint32_t(2)); }))));
(void)({ const Value t152254 = P14_68776; ({ const Value t152255[] = {Value(a2_68781), Value((-8.0)), Value(w_68784), Value((h4_68783 + 8.0)), body3_68778, Value((m3_68774 > 0.14))}; invoke(t152254, NM(82), SITE(102571), t152255, uint32_t(6)); }); });
{ double e_68785 = 0.0;
for (; (e_68785 < 3.0); (e_68785 = (e_68785 + 1.0))) {
(void)({ const Value t152257 = win3_68779; ({ const Value t152258[] = {listed({Value((a2_68781 + (w_68784 * num(({ const Value t152259[] = {Value((20.0 + e_68785)), Value(j_68780)}; call(r_68773, undefined, t152259, uint32_t(2)); }))))), Value((h4_68783 * num(({ const Value t152260[] = {Value((30.0 + e_68785)), Value(j_68780)}; call(r_68773, undefined, t152260, uint32_t(2)); })))), ({ const Value t152261[] = {Value((40.0 + e_68785)), Value(j_68780)}; call(r_68773, undefined, t152261, uint32_t(2)); })})}; invoke(t152257, NM(2), SITE(102572), t152258, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t152262 = c2_68769; invoke(t152262, NM(159), SITE(102573), nullptr, uint32_t(0)); });
(void)({ const Value t152263 = c2_68769; ({ const Value t152264[] = {({ const Value t152265 = P14_68776; ({ const Value t152266[] = {Value((-560.0))}; invoke(t152265, NM(83), SITE(102574), t152266, uint32_t(1)); }); }), ({ const Value t152267 = P14_68776; ({ const Value t152268[] = {Value(58.0)}; invoke(t152267, NM(241), SITE(102575), t152268, uint32_t(1)); }); }), Value((56.0 * m3_68774)), Value(0.0), Value(G.TAU39_2230)}; invoke(t152263, NM(175), SITE(102576), t152264, uint32_t(5)); }); });
(void)({ const Value t152272 = (less(n3_68777, Value(0.2), 1) ? ({ const Value t152269[] = {({ Value t152271 = G.NEON3_2236; element(t152271, ({ Value t152270 = G.COLS3_2237; element(t152270, Jmod(std::floor((num(get(K_68766, NM(123), SITE(102577))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_68777)))}; call(css12_68770, undefined, t152269, uint32_t(2)); }) : get(T4_68768, NM(48), SITE(102578))); set(c2_68769, NM(158), t152272, SITE(102579)); t152272; });
(void)({ const Value t152273 = c2_68769; invoke(t152273, NM(163), SITE(102580), nullptr, uint32_t(0)); });
if (less(n3_68777, Value(0.1), 1)) {
{
for (Walk t152274(win3_68779); t152274.next();) { const Value t152275 = listOf(t152274.now()); Value a2_68786 = element(t152275, 0.0); Value b_68787 = element(t152275, 1.0); Value q2_68788 = element(t152275, 2.0);
{
(void)({ const Value t152280 = ({ const Value t152276[] = {(less(q2_68788, Value(0.16), 0) ? ({ const Value t152279 = ({ Value t152278 = G.NEON3_2236; element(t152278, ({ Value t152277 = G.COLS3_2237; element(t152277, double(i32((num(q2_68788) * 40.0)) | i32(0.0))); })); }); truthy(t152279) ? t152279 : G.WARM12_2232; }) : G.WARM12_2232), Value((0.85 * num(n3_68777)))}; call(css12_68770, undefined, t152276, uint32_t(2)); }); set(c2_68769, NM(25), t152280, SITE(102581)); t152280; });
(void)({ const Value t152281 = c2_68769; ({ const Value t152282[] = {({ const Value t152283 = P14_68776; ({ const Value t152284[] = {a2_68786}; invoke(t152283, NM(83), SITE(102582), t152284, uint32_t(1)); }); }), ({ const Value t152285 = P14_68776; ({ const Value t152286[] = {b_68787}; invoke(t152285, NM(241), SITE(102583), t152286, uint32_t(1)); }); }), Value((less(q2_68788, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t152281, NM(44), SITE(102584), t152282, uint32_t(4)); }); });
}
}
{ double j_68789 = 0.0;
for (; (j_68789 < 26.0); (j_68789 = (j_68789 + 1.0))) {
{
Value x_68790 = ({ const Value t152288 = P14_68776; ({ const Value t152289[] = {Value(({ double t152291 = ((j_68789 - 13.0) * 56.0); (t152291 + (20.0 * num(({ const Value t152290[] = {Value(50.0), Value(j_68789)}; call(r_68773, undefined, t152290, uint32_t(2)); })))); }))}; invoke(t152288, NM(83), SITE(102585), t152289, uint32_t(1)); }); }); double l_68791 = (5.0 + (12.0 * num(({ const Value t152292[] = {Value(51.0), Value(j_68789)}; call(r_68773, undefined, t152292, uint32_t(2)); }))));
(void)({ const Value t152298 = ({ const Value t152293[] = {(less(({ const Value t152297[] = {Value(52.0), Value(j_68789)}; call(r_68773, undefined, t152297, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t152296 = G.NEON3_2236; element(t152296, ({ Value t152295 = G.COLS3_2237; element(t152295, double(i32((num(({ const Value t152294[] = {Value(53.0), Value(j_68789)}; call(r_68773, undefined, t152294, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM12_2232), Value((0.28 * num(n3_68777)))}; call(css12_68770, undefined, t152293, uint32_t(2)); }); set(c2_68769, NM(25), t152298, SITE(102586)); t152298; });
(void)({ const Value t152299 = c2_68769; ({ const Value t152300[] = {add(x_68790, Value((std::sin(({ double t152301 = (num(get(K_68766, NM(123), SITE(102587))) * 1.3); (t152301 + j_68789); })) * 0.6))), Value((y_68775 + 1.0)), Value(1.2), Value(l_68791)}; invoke(t152299, NM(44), SITE(102588), t152300, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// dragonfruit 74324
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_68850 = c[0]; Value i_68851 = c[1]; Value T4_68852 = c[2]; 
const Value t152513 = K_68850; needObject(t152513); Value c2_68853 = get(t152513, NM(128), SITE(102723)); Value css12_68854 = get(t152513, NM(233), SITE(102724)); Value L3_68855 = get(t152513, NM(171), SITE(102725)); Value P14_68856 = ({ const Value t152514[] = {K_68850, get(T4_68852, NM(83), SITE(102726)), add(get(T4_68852, NM(8), SITE(102727)), Value(1.0)), get(T4_68852, NM(235), SITE(102728)), get(T4_68852, NM(48), SITE(102729))}; call(G.pen5_2241, undefined, t152514, uint32_t(5)); }); Value col_68857 = ({ const Value t152515 = T4_68852; ({ const Value t152516[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t152515, NM(240), SITE(102730), t152516, uint32_t(1)); }); });
(void)({ const double t152517 = 0.8; set(c2_68853, NM(162), Value(t152517), SITE(102731)); t152517; });
{ double j_68858 = (-9.0);
for (; (j_68858 <= 9.0); (j_68858 = (j_68858 + 1.0))) {
{
double a2_68859 = (j_68858 * 3.1);
(void)({ const Value t152519 = P14_68856; ({ const Value t152520[] = {listed({listed({listed({Value(a2_68859), Value(0.0)}), listed({Value(a2_68859), Value(1.3)})})}), ({ const Value t152521 = T4_68852; ({ const Value t152522[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t152521, NM(240), SITE(102732), t152522, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68852, NM(235), SITE(102733))))))}; invoke(t152519, NM(246), SITE(102734), t152520, uint32_t(3)); }); });
(void)({ const Value t152523 = P14_68856; ({ const Value t152524[] = {listed({listed({Value((a2_68859 - 0.2)), Value(1.5)}), listed({Value((a2_68859 - 1.2)), Value(2.0), Value((a2_68859 - 1.1)), Value(0.5)}), listed({Value((a2_68859 - 0.7)), Value(1.4), Value(a2_68859), Value(1.7)}), listed({Value((a2_68859 + 0.7)), Value(1.4), Value((a2_68859 + 1.1)), Value(0.5)}), listed({Value((a2_68859 + 1.2)), Value(2.0), Value((a2_68859 + 0.2)), Value(1.5)}), listed({Value(a2_68859), Value(1.9)})}), col_68857}; invoke(t152523, NM(481), SITE(102735), t152524, uint32_t(2)); }); });
if (less(({ const Value t152525[] = {get(i_68851, NM(106), SITE(102736)), Value((j_68858 + 20.0))}; call(G.hash_226, undefined, t152525, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t152526 = P14_68856; ({ const Value t152527[] = {Value((a2_68859 + 0.7)), Value(1.0), Value(0.15), ({ const Value t152528 = T4_68852; ({ const Value t152529[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t152528, NM(240), SITE(102737), t152529, uint32_t(1)); }); }), Value(false)}; invoke(t152526, NM(231), SITE(102738), t152527, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_68855, NM(203), SITE(102739)), Value(0.01), 1)) {
{
(void)({ const Value t152530 = c2_68853; invoke(t152530, NM(31), SITE(102740), nullptr, uint32_t(0)); });
(void)({ const Value t152531 = c2_68853; ({ const Value t152532[] = {get(T4_68852, NM(83), SITE(102741)), ({ const Value t152533 = P14_68856; ({ const Value t152534[] = {Value(1.6)}; invoke(t152533, NM(241), SITE(102742), t152534, uint32_t(1)); }); })}; invoke(t152531, NM(180), SITE(102743), t152532, uint32_t(2)); }); });
(void)({ const Value t152535 = c2_68853; ({ const Value t152536[] = {Value(1.0), Value(0.12)}; invoke(t152535, NM(155), SITE(102744), t152536, uint32_t(2)); }); });
(void)({ const Value t152537[] = {K_68850, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_68852, NM(235), SITE(102745))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_68855, NM(203), SITE(102746)))))}; call(G.glow2_2242, undefined, t152537, uint32_t(6)); });
(void)({ const Value t152538 = c2_68853; invoke(t152538, NM(38), SITE(102747), nullptr, uint32_t(0)); });
Value l_68860 = Value(array());
for (Walk t152539(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t152539.next();) { const Value t152540 = listOf(t152539.now()); Value dz__68861 = element(t152540, 0.0); Value n3_68862 = element(t152540, 1.0);
{
Value z_68863 = add(get(i_68851, NM(108), SITE(102748)), dz__68861); double m3_68864 = ({ Value t152541 = get(K_68850, NM(181), SITE(102749)); (num(t152541) / num(add(z_68863, get(K_68850, NM(285), SITE(102750))))); }); double y_68865 = (num(({ const Value t152542 = K_68850; ({ const Value t152543[] = {Value(1.5), z_68863}; invoke(t152542, NM(297), SITE(102751), t152543, uint32_t(2)); }); })) - (2.0 * m3_68864));
{ double j_68866 = (-num(n3_68862));
for (; less(Value(j_68866), n3_68862, 2); (j_68866 = (j_68866 + 1.0))) {
(void)({ const Value t152545 = l_68860; ({ const Value t152546[] = {listed({({ const Value t152547 = K_68850; ({ const Value t152548[] = {({ Value t152549 = get(i_68851, NM(77), SITE(102752)); add(t152549, Value((j_68866 * 3.1))); }), z_68863}; invoke(t152547, NM(296), SITE(102753), t152548, uint32_t(2)); }); }), Value(y_68865)})}; invoke(t152545, NM(2), SITE(102754), t152546, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t152551 = ({ const Value t152550[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_68855, NM(203), SITE(102755))}; call(css12_68854, undefined, t152550, uint32_t(2)); }); set(c2_68853, NM(25), t152551, SITE(102756)); t152551; });
for (Walk t152552(l_68860); t152552.next();) { const Value t152553 = listOf(t152552.now()); Value x_68867 = element(t152553, 0.0); Value y_68868 = element(t152553, 1.0);
(void)({ const Value t152554 = c2_68853; ({ const Value t152555[] = {Value((num(x_68867) - 0.7)), Value((num(y_68868) - 0.7)), Value(1.5), Value(1.5)}; invoke(t152554, NM(44), SITE(102757), t152555, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 76427
Value w11361(const Call& c) { (void)c;     Value e_69827 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_69827) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_69827) * 3.0))), Value(3.5)})});
}
// palmmill 76597
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_69955 = c[0]; Value i_69956 = c[1]; Value T4_69957 = c[2]; 
Value P14_69958 = ({ const Value t155708[] = {K_69955, T4_69957, Value((less(({ const Value t155709 = T4_69957; ({ const Value t155710[] = {Value(1.0)}; invoke(t155709, NM(126), SITE(104779), t155710, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2312, undefined, t155708, uint32_t(3)); }); const Value t155711 = K_69955; needObject(t155711); Value c2_69959 = get(t155711, NM(128), SITE(104780)); Value L3_69960 = get(t155711, NM(171), SITE(104781)); Value time_69961 = get(t155711, NM(123), SITE(104782)); const Value t155712 = T4_69957; needObject(t155712); Value r_69962 = get(t155712, NM(126), SITE(104783)); Value tin_69963 = ({ const Value t155713 = T4_69957; ({ const Value t155714[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t155713, NM(240), SITE(104784), t155714, uint32_t(1)); }); }); Value blue2_69964 = ({ const Value t155715 = T4_69957; ({ const Value t155716[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t155715, NM(240), SITE(104785), t155716, uint32_t(1)); }); });
(void)({ const Value t155717 = P14_69958; ({ const Value t155718[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_69963}; invoke(t155717, NM(82), SITE(104786), t155718, uint32_t(5)); }); });
(void)({ const Value t155719 = P14_69958; ({ const Value t155720[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_69964}; invoke(t155719, NM(245), SITE(104787), t155720, uint32_t(2)); }); });
(void)({ const Value t155721 = P14_69958; ({ const Value t155722[] = {({ const Value t155723 = global(NM(154), SITE(104788)); ({ const Value t155724[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11380, "", 2, {}, 2))}; invoke(t155723, NM(100), SITE(104789), t155724, uint32_t(2)); }); }), ({ const Value t155725[] = {K_69955, Value(0.13)}; call(G.shade5_2313, undefined, t155725, uint32_t(2)); }), Value(0.6)}; invoke(t155721, NM(246), SITE(104790), t155722, uint32_t(3)); }); });
(void)({ const Value t155726 = P14_69958; ({ const Value t155727[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t155728[] = {K_69955, Value(0.55)}; call(G.shade5_2313, undefined, t155728, uint32_t(2)); })}; invoke(t155726, NM(82), SITE(104791), t155727, uint32_t(5)); }); });
(void)({ const Value t155729 = P14_69958; ({ const Value t155730[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_69963}; invoke(t155729, NM(82), SITE(104792), t155730, uint32_t(5)); }); });
(void)({ const Value t155731 = P14_69958; ({ const Value t155732[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_69964}; invoke(t155731, NM(245), SITE(104793), t155732, uint32_t(2)); }); });
{ double e_69967 = 0.0;
for (; (e_69967 < 3.0); (e_69967 = (e_69967 + 1.0))) {
{
double a2_69968 = (17.0 + (e_69967 * 7.0));
(void)({ const Value t155734 = P14_69958; ({ const Value t155735[] = {Value(a2_69968), Value(0.0), Value(5.8), Value(8.4), ({ const Value t155736 = T4_69957; ({ const Value t155737[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155736, NM(240), SITE(104794), t155737, uint32_t(1)); }); })}; invoke(t155734, NM(82), SITE(104795), t155735, uint32_t(5)); }); });
(void)({ const Value t155738 = P14_69958; ({ const Value t155739[] = {listed({listed({Value(a2_69968), Value(8.4)}), listed({Value((a2_69968 + 0.4)), Value(9.7), Value((a2_69968 + 2.9)), Value(9.8)}), listed({Value((a2_69968 + 5.4)), Value(9.7), Value((a2_69968 + 5.8)), Value(8.4)})}), ({ const Value t155740 = T4_69957; ({ const Value t155741[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155740, NM(240), SITE(104796), t155741, uint32_t(1)); }); })}; invoke(t155738, NM(481), SITE(104797), t155739, uint32_t(2)); }); });
(void)({ const Value t155742 = P14_69958; ({ const Value t155743[] = {listed({listed({listed({Value((a2_69968 + 1.0)), Value(0.0)}), listed({Value((a2_69968 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_69968 + 1.6)), Value(0.0)}), listed({Value((a2_69968 + 1.6)), Value(8.4)})})}), ({ const Value t155744[] = {K_69955, Value(0.25)}; call(G.shade5_2313, undefined, t155744, uint32_t(2)); }), Value(0.7)}; invoke(t155742, NM(246), SITE(104798), t155743, uint32_t(3)); }); });
}
} }
for (Walk t155745(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t155745.next();) { const Value t155746 = listOf(t155745.now()); Value a2_69969 = element(t155746, 0.0); Value h4_69970 = element(t155746, 1.0);
{
(void)({ const Value t155747 = P14_69958; ({ const Value t155748[] = {a2_69969, Value(8.0), Value(1.4), Value((num(h4_69970) - 8.0)), ({ const Value t155749 = T4_69957; ({ const Value t155750[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t155749, NM(240), SITE(104799), t155750, uint32_t(1)); }); })}; invoke(t155747, NM(82), SITE(104800), t155748, uint32_t(5)); }); });
{ double e_69971 = 0.0;
for (; (e_69971 < 8.0); (e_69971 = (e_69971 + 1.0))) {
{
Value u_69972 = f58(time_69961, 0.07, e_69971, Value(8.0), a2_69969);
(void)({ Value t155761 = ({ const Value t155752 = P14_69958; ({ const Value t155753[] = {({ Value t155754 = add(a2_69969, Value(0.7)); add(t155754, Value(((16.0 * num(u_69972)) * num(u_69972)))); })}; invoke(t155752, NM(83), SITE(104801), t155753, uint32_t(1)); }); }); Value t155762 = ({ const Value t155755 = P14_69958; ({ const Value t155756[] = {({ Value t155757 = add(h4_69970, Value(0.6)); add(t155757, Value((13.0 * num(u_69972)))); })}; invoke(t155755, NM(241), SITE(104802), t155756, uint32_t(1)); }); }); double t155763 = ({ double t155758 = (1.0 + (4.4 * num(u_69972))); (t155758 * num(get(T4_69957, NM(235), SITE(104803)))); }); Value t155764 = ({ const Value t155759 = K_69955; ({ const Value t155760[] = {get(L3_69960, NM(274), SITE(104804)), (less(a2_69969, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_2308), Value(0.4)}; invoke(t155759, NM(234), SITE(104805), t155760, uint32_t(3)); }); }); double t155765 = (0.5 * (1.0 - num(u_69972))); f66(c2_69959, t155761, t155762, t155763, t155764, Value(t155765), Value(e_69971)); });
}
} }
}
}
(void)({ const Value t155766 = P14_69958; ({ const Value t155767[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t155768 = T4_69957; ({ const Value t155769[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t155768, NM(240), SITE(104806), t155769, uint32_t(1)); }); }), Value(false)}; invoke(t155766, NM(245), SITE(104807), t155767, uint32_t(3)); }); });
{ double e_69973 = 0.0;
for (; (e_69973 < 26.0); (e_69973 = (e_69973 + 1.0))) {
(void)({ const Value t155771 = P14_69958; ({ const Value t155772[] = {Value(((-42.0) + (e_69973 * 0.55))), Value(({ double t155775 = (0.4 + ({ double t155773 = (Jmod(e_69973, 3.0) * 1.05); (t155773 * std::sin((((e_69973 + 0.5) / 26.0) * M_PI))); })); (t155775 + (0.3 * num(({ const Value t155774[] = {Value((20.0 + e_69973))}; call(r_69962, undefined, t155774, uint32_t(1)); })))); })), Value(0.55), ({ const Value t155776 = T4_69957; ({ const Value t155777[] = {({ Value t155778 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t155778, Jmod(e_69973, 3.0)); })}; invoke(t155776, NM(240), SITE(104808), t155777, uint32_t(1)); }); }), Value(less(get(T4_69957, NM(235), SITE(104809)), Value(3.0), 1))}; invoke(t155771, NM(231), SITE(104810), t155772, uint32_t(5)); }); });
} }
(void)({ const Value t155779 = K_69955; ({ const Value t155780[] = {made(SHAPE(1772), {TX(1997), get(i_69956, NM(106), SITE(104811)), ({ Value t155781 = get(i_69956, NM(77), SITE(104812)); add(t155781, Value((num(get(P14_69958, NM(114), SITE(104813))) * (-50.0)))); }), get(P14_69958, NM(114), SITE(104814)), Value(0.0), Value(8.3), TX(8053), TX(8054), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69956, NM(108), SITE(104815))) - 2.0)), Value(function(w11381, "", 1, {K_69955, i_69956}, 2))}; invoke(t155779, NM(1476), SITE(104816), t155780, uint32_t(3)); }); });
if (less(get(L3_69960, NM(203), SITE(104817)), Value(0.01), 1)) {
(void)({ const Value t155782[] = {K_69955, P14_69958, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2292, undefined, t155782, uint32_t(6)); });
}
return undefined;
}
// function 77945
Value w11473(const Call& c) { (void)c;   const Value K_70659 = c.fn->held_()[0]; const Value P14_70663 = c.fn->held_()[1];   
return f2607(K_70659, P14_70663, 0.0, 1.0);
}
// dry 79332
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value d_71334 = c[0]; 
return Value(((0.22 * num(({ const Value t159386[] = {d_71334}; call(G.capeGreen_2404, undefined, t159386, uint32_t(1)); }))) - 0.06));
}
// function 80114
Value w11640(const Call& c) { (void)c;   const Value S37_71433 = c.fn->held_()[0];   
(void)f2678(S37_71433, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2678(S37_71433, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// fair 80450
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value e_71625 = c[0]; 
return ({ const Value t160200 = ({ const Value t160199[] = {e_71625}; call(G.day12_2443, undefined, t160199, uint32_t(1)); }); !truthy(t160200) ? t160200 : Value(less(get(get(e_71625, NM(120), SITE(107410)), NM(103), SITE(107411)), Value(0.15), 0)); });
}
// function 81284
Value w11729(const Call& c) { (void)c;   const Value K_71729 = c.fn->held_()[0];  Value q2_71732 = c[0]; 
return Value(((equal(get(q2_71732, NM(56), SITE(107436)), TX(52)) && ({ double t160295 = (num(get(q2_71732, NM(77), SITE(107437))) - 700.0); less(Value(t160295), get(K_71729, NM(77), SITE(107438)), 0); })) && ({ Value t160296 = add(get(q2_71732, NM(75), SITE(107439)), Value(700.0)); less(t160296, get(K_71729, NM(77), SITE(107440)), 1); })));
}
// function 81289
Value w11731(const Call& c) { (void)c;   const Value K_71733 = c.fn->held_()[0];  Value q2_71736 = c[0]; 
return Value(((equal(get(q2_71736, NM(56), SITE(107450)), TX(52)) && ({ double t160306 = (num(get(q2_71736, NM(77), SITE(107451))) - 60.0); less(Value(t160306), add(get(K_71733, NM(77), SITE(107452)), Value(400.0)), 0); })) && ({ Value t160307 = add(get(q2_71736, NM(75), SITE(107453)), Value(400.0)); less(t160307, get(K_71733, NM(77), SITE(107454)), 1); })));
}
// sabal 81493
Value w11758(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160542[] = {Value(6.0), ({ const Value t160543[] = {G.sabal_2488}; call(G.mid3_2266, undefined, t160543, uint32_t(1)); })}; call(G.set6_2249, undefined, t160542, uint32_t(2)); });
}
// seagrape 81493
Value w11763(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160552[] = {Value(5.0), ({ const Value t160553[] = {G.seagrape_2493}; call(G.mid3_2266, undefined, t160553, uint32_t(1)); })}; call(G.set6_2249, undefined, t160552, uint32_t(2)); });
}
// palmetto 81493
Value w11764(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160554[] = {G.palmetto_2494}; call(G.soft4_2497, undefined, t160554, uint32_t(1)); });
}
// spiraltower 82389
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value K_72297 = c[0]; Value i_72298 = c[1]; Value T4_72299 = c[2]; 
Value P14_72300 = ({ const Value t161861[] = {K_72297, i_72298, T4_72299}; call(G.begin_2479, undefined, t161861, uint32_t(3)); }); Value q2_72301 = ({ const Value t161862 = T4_72299; ({ const Value t161863[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t161862, NM(240), SITE(108338), t161863, uint32_t(1)); }); });
(void)({ const Value t161864 = P14_72300; ({ const Value t161865[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_72301, Value(Jmax(1.6, (0.9 * num(get(P14_72300, NM(235), SITE(108339))))))}; invoke(t161864, NM(246), SITE(108340), t161865, uint32_t(3)); }); });
(void)({ const Value t161866 = P14_72300; ({ const Value t161867[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_72301, Value(Jmax(1.1, (0.7 * num(get(P14_72300, NM(235), SITE(108341))))))}; invoke(t161866, NM(246), SITE(108342), t161867, uint32_t(3)); }); });
(void)({ const Value t161868 = P14_72300; ({ const Value t161869[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_72301}; invoke(t161868, NM(82), SITE(108343), t161869, uint32_t(5)); }); });
(void)({ const Value t161870 = P14_72300; ({ const Value t161871[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_72301}; invoke(t161870, NM(82), SITE(108344), t161871, uint32_t(5)); }); });
(void)({ const Value t161872 = P14_72300; ({ const Value t161873[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_72301}; invoke(t161872, NM(82), SITE(108345), t161873, uint32_t(5)); }); });
(void)({ const Value t161874 = P14_72300; ({ const Value t161875[] = {({ const Value t161876 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t161877[] = {Value(function(w11820, "", 1, {}, 2))}; invoke(t161876, NM(16), SITE(108346), t161877, uint32_t(1)); }); })}; invoke(t161874, NM(246), SITE(108347), t161875, uint32_t(1)); }); });
return undefined;
}
// beachcart 82865
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value K_72611 = c[0]; Value q2_72612 = c[1]; Value T4_72613 = c[2]; 
Value P14_72614 = ({ const Value t162908[] = {K_72611, T4_72613}; call(G.small6_2480, undefined, t162908, uint32_t(2)); }); Value f3_72615 = get(T4_72613, NM(161), SITE(108967)); const Value t162909 = T4_72613; needObject(t162909); Value r_72616 = get(t162909, NM(126), SITE(108968));
(void)({ const Value t162910[] = {K_72611, P14_72614, Value(0.2), Value(3.0), ({ const Value t162911[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_72615, undefined, t162911, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2516, undefined, t162910, uint32_t(6)); });
(void)({ const Value t162912 = P14_72614; ({ const Value t162913[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t162914[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72615, undefined, t162914, uint32_t(1)); })}; invoke(t162912, NM(82), SITE(108969), t162913, uint32_t(5)); }); });
(void)({ const Value t162915 = P14_72614; ({ const Value t162916[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t162917[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_72615, undefined, t162917, uint32_t(1)); }), Value(false)}; invoke(t162915, NM(82), SITE(108970), t162916, uint32_t(6)); }); });
(void)({ const Value t162918 = P14_72614; ({ const Value t162919[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t162920[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72615, undefined, t162920, uint32_t(1)); })}; invoke(t162918, NM(231), SITE(108971), t162919, uint32_t(4)); }); });
(void)({ const Value t162921 = P14_72614; ({ const Value t162922[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t162923[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72615, undefined, t162923, uint32_t(1)); })}; invoke(t162921, NM(231), SITE(108972), t162922, uint32_t(4)); }); });
(void)({ const Value t162924 = P14_72614; ({ const Value t162925[] = {({ Value t162927 = listed({TX(8282), TX(8283), TX(8284)}); element(t162927, double(i32((num(({ const Value t162926[] = {Value(1.0)}; call(r_72616, undefined, t162926, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t162928 = K_72611; ({ const Value t162929[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t162928, NM(233), SITE(108973), t162929, uint32_t(1)); }); })}; invoke(t162924, NM(37), SITE(108974), t162925, uint32_t(5)); }); });
(void)({ const Value t162930 = K_72611; ({ const Value t162931[] = {Value((num(get(q2_72612, NM(77), SITE(108975))) - 2.2)), get(q2_72612, NM(108), SITE(108976)), ({ Obj* t162932 = object(3); copyInto(t162932, ({ const Value t162933 = K_72611; ({ const Value t162934[] = {get(q2_72612, NM(110), SITE(108977))}; invoke(t162933, NM(353), SITE(108978), t162934, uint32_t(1)); }); })); t162932->put(NM(143), Value(2.0)); t162932->put(NM(144), TX(8117)); Value{t162932}; })}; invoke(t162930, NM(125), SITE(108979), t162931, uint32_t(3)); }); });
(void)({ const Value t162935[] = {K_72611, add(get(q2_72612, NM(77), SITE(108980)), Value(2.4)), get(q2_72612, NM(108), SITE(108981)), add(get(q2_72612, NM(110), SITE(108982)), Value(7.0)), made(SHAPE(1651), {Value(0.7), Value((-1.0))})}; call(G.swim_2486, undefined, t162935, uint32_t(5)); });
return undefined;
}
// function 85074
Value w12029(const Call& c) { (void)c;   const double x02_73704 = num(c.fn->held_()[0]);  Value __73726 = c[0]; Value e_73727 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73704 / 45.0))), e_73727)) * 45.0));
}
// function 85074
Value w12030(const Call& c) { (void)c;     Value x_73728 = c[0]; 
return listed({x_73728, Value((f12022(x_73728) + 6.0))});
}
// trailerpark 85266
Value w12043(const Call& c) { Globals& G = *now_; (void)c;     Value K_73860 = c[0]; Value i_73861 = c[1]; Value T4_73862 = c[2]; 
Value P14_73863 = ({ const Value t166605[] = {K_73860, T4_73862}; call(G.P04_2543, undefined, t166605, uint32_t(2)); }); const Value t166606 = T4_73862; needObject(t166606); Value mat5_73864 = get(t166606, NM(240), SITE(111126)); Value r_73865 = get(t166606, NM(126), SITE(111127));
{ double e_73866 = 0.0;
for (; (e_73866 < 5.0); (e_73866 = (e_73866 + 1.0))) {
{
double a2_73867 = ((-48.0) + (e_73866 * 20.0)); double k_73868 = Jmod(num(({ Value t166608 = get(i_73861, NM(106), SITE(111128)); add(t166608, Value(e_73866)); })), 4.0); Value q2_73869 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_73868); double w_73870 = (13.0 + (2.0 * num(({ const Value t166609[] = {Value(e_73866)}; call(r_73865, undefined, t166609, uint32_t(1)); }))));
if (truthy(({ const bool t166610 = (k_73868 == 2.0); !t166610 ? Value(t166610) : Value(double(i32(e_73866) & i32(1.0))); }))) {
{
(void)({ const Value t166611 = P14_73863; ({ const Value t166612[] = {listed({listed({Value(a2_73867), Value(0.7)}), listed({Value((a2_73867 - 0.8)), Value(2.9), Value((a2_73867 + 2.0)), Value(3.2)}), listed({Value((a2_73867 + 7.0)), Value(3.4)}), listed({Value((a2_73867 + 10.0)), Value(3.2), Value((a2_73867 + 9.0)), Value(0.7)})}), ({ const Value t166613[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_73864, undefined, t166613, uint32_t(1)); })}; invoke(t166611, NM(481), SITE(111129), t166612, uint32_t(2)); }); });
(void)({ const Value t166614 = P14_73863; ({ const Value t166615[] = {Value((a2_73867 + 4.4)), Value(0.5), Value(0.45), ({ const Value t166616[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73864, undefined, t166616, uint32_t(1)); })}; invoke(t166614, NM(231), SITE(111130), t166615, uint32_t(4)); }); });
(void)({ const Value t166617 = P14_73863; ({ const Value t166618[] = {listed({listed({listed({Value((a2_73867 + 9.0)), Value(0.8)}), listed({Value((a2_73867 + 11.0)), Value(0.7)})})}), ({ const Value t166619[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_73864, undefined, t166619, uint32_t(1)); }), Value(1.4)}; invoke(t166617, NM(246), SITE(111131), t166618, uint32_t(3)); }); });
for (Walk t166620(listed({Value(1.4), Value(6.0)})); t166620.next();) { Value x_73871 = t166620.now();
(void)({ const Value t166621 = P14_73863; ({ const Value t166622[] = {add(Value(a2_73867), x_73871), Value(1.7), Value(1.8), Value(0.9), ({ const Value t166623[] = {K_73860, ({ const Value t166624[] = {add(Value(e_73866), x_73871)}; call(r_73865, undefined, t166624, uint32_t(1)); })}; call(G.pane3_2240, undefined, t166623, uint32_t(2)); })}; invoke(t166621, NM(82), SITE(111132), t166622, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t166625 = P14_73863; ({ const Value t166626[] = {Value(a2_73867), Value(0.7), Value(w_73870), Value(2.7), ({ const Value t166627[] = {q2_73869}; call(mat5_73864, undefined, t166627, uint32_t(1)); })}; invoke(t166625, NM(82), SITE(111133), t166626, uint32_t(5)); }); });
(void)({ const Value t166628 = P14_73863; ({ const Value t166629[] = {Value(a2_73867), Value(1.0), Value(w_73870), Value(0.7), ({ const Value t166630[] = {({ Value t166632 = G.TRIMS_2581; element(t166632, Jmod(num(({ double t166631 = e_73866; add(Value(t166631), get(i_73861, NM(106), SITE(111134))); })), 4.0)); })}; call(mat5_73864, undefined, t166630, uint32_t(1)); }), Value(false)}; invoke(t166628, NM(82), SITE(111135), t166629, uint32_t(6)); }); });
(void)({ const Value t166633 = P14_73863; ({ const Value t166634[] = {listed({listed({Value((a2_73867 - 0.3)), Value(3.3)}), listed({Value((a2_73867 + 0.3)), Value(3.8)}), listed({Value(((a2_73867 + w_73870) - 0.3)), Value(3.8)}), listed({Value(((a2_73867 + w_73870) + 0.3)), Value(3.3)})}), ({ const Value t166635[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_73864, undefined, t166635, uint32_t(1)); })}; invoke(t166633, NM(245), SITE(111136), t166634, uint32_t(2)); }); });
if (less(get(P14_73863, NM(235), SITE(111137)), Value(3.0), 1)) {
(void)({ const Value t166636 = P14_73863; ({ const Value t166637[] = {({ const Value t166638[] = {P14_73863, Value(a2_73867), Value((a2_73867 + w_73870)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2583, undefined, t166638, uint32_t(6)); }), ({ const Value t166639[] = {K_73860, Value(0.2)}; call(G.dark2_2545, undefined, t166639, uint32_t(2)); }), Value(1.0)}; invoke(t166636, NM(246), SITE(111138), t166637, uint32_t(3)); }); });
}
for (Walk t166640(listed({Value(0.06), Value(0.3), Value(0.74)})); t166640.next();) { Value u_73872 = t166640.now();
{
(void)({ const Value t166641 = P14_73863; ({ const Value t166642[] = {Value((a2_73867 + (w_73870 * num(u_73872)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t166643[] = {K_73860, ({ const Value t166644[] = {get(i_73861, NM(106), SITE(111139)), Value(e_73866), Value(double(i32((num(u_73872) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t166644, uint32_t(3)); })}; call(G.pane3_2240, undefined, t166643, uint32_t(2)); })}; invoke(t166641, NM(82), SITE(111140), t166642, uint32_t(5)); }); });
if (less(({ const Value t166645[] = {Value(({ double t166646 = (e_73866 * 3.0); (t166646 + (num(u_73872) * 10.0)); }))}; call(r_73865, undefined, t166645, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166647 = P14_73863; ({ const Value t166648[] = {listed({listed({Value(((a2_73867 + (w_73870 * num(u_73872))) - 0.1)), Value(3.1)}), listed({Value(((a2_73867 + (w_73870 * num(u_73872))) - 0.5)), Value(2.6)}), listed({Value(((a2_73867 + (w_73870 * num(u_73872))) + 2.2)), Value(2.6)}), listed({Value(((a2_73867 + (w_73870 * num(u_73872))) + 1.8)), Value(3.1)})}), ({ const Value t166649[] = {({ Value t166652 = G.SHADE_2475; element(t166652, Jmod(num(({ Value t166651 = ({ double t166650 = e_73866; add(Value(t166650), get(i_73861, NM(106), SITE(111141))); }); add(t166651, Value(double(i32((num(u_73872) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_73864, undefined, t166649, uint32_t(1)); })}; invoke(t166647, NM(245), SITE(111142), t166648, uint32_t(2)); }); });
}
}
}
(void)({ const Value t166653 = P14_73863; ({ const Value t166654[] = {Value((a2_73867 + (w_73870 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t166655[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_73864, undefined, t166655, uint32_t(1)); })}; invoke(t166653, NM(82), SITE(111143), t166654, uint32_t(5)); }); });
(void)({ const Value t166656 = P14_73863; ({ const Value t166657[] = {listed({listed({Value((a2_73867 + (w_73870 * 0.5))), Value(0.7)}), listed({Value(((a2_73867 + (w_73870 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_73867 + (w_73870 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_73867 + (w_73870 * 0.62))), Value(0.7)})}), ({ const Value t166658[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_73864, undefined, t166658, uint32_t(1)); })}; invoke(t166656, NM(245), SITE(111144), t166657, uint32_t(2)); }); });
}
}
(void)({ const Value t166659 = P14_73863; ({ const Value t166660[] = {listed({listed({listed({Value(((a2_73867 + w_73870) + 0.4)), Value(0.0)}), listed({Value(((a2_73867 + w_73870) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_73867 + w_73870) + 3.0)), Value(0.0)}), listed({Value(((a2_73867 + w_73870) + 3.0)), Value(2.4)})})}), ({ const Value t166661[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_73864, undefined, t166661, uint32_t(1)); }), Value(1.2)}; invoke(t166659, NM(246), SITE(111145), t166660, uint32_t(3)); }); });
(void)({ const Value t166662 = P14_73863; ({ const Value t166663[] = {listed({listed({Value(((a2_73867 + w_73870) - 0.2)), Value(2.9)}), listed({Value(((a2_73867 + w_73870) + 3.4)), Value(2.5)}), listed({Value(((a2_73867 + w_73870) + 3.4)), Value(2.3)}), listed({Value(((a2_73867 + w_73870) - 0.2)), Value(2.6)})}), ({ const Value t166664[] = {({ Value t166666 = G.SHADE_2475; element(t166666, Jmod(num(({ double t166665 = (e_73866 * 2.0); add(Value(t166665), get(i_73861, NM(106), SITE(111146))); })), 6.0)); })}; call(mat5_73864, undefined, t166664, uint32_t(1)); })}; invoke(t166662, NM(245), SITE(111147), t166663, uint32_t(2)); }); });
if (less(({ const Value t166667[] = {Value((30.0 + e_73866))}; call(r_73865, undefined, t166667, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t166668[] = {P14_73863, Value(((a2_73867 + w_73870) + 1.6)), ({ const Value t166669[] = {({ Value t166670 = G.SHADE_2475; element(t166670, e_73866); })}; call(mat5_73864, undefined, t166669, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2515, undefined, t166668, uint32_t(4)); });
if (truthy(({ const Value t166671[] = {K_73860}; call(G.day13_2548, undefined, t166671, uint32_t(1)); }))) {
(void)({ const Value t166672 = K_73860; ({ const Value t166673[] = {add(add(add(get(i_73861, NM(77), SITE(111148)), Value(a2_73867)), Value(w_73870)), Value(2.6)), Value((num(get(i_73861, NM(108), SITE(111149))) - 1.0)), ({ Obj* t166674 = object(3); copyInto(t166674, ({ const Value t166675 = K_73860; ({ const Value t166676[] = {({ Value t166677 = get(i_73861, NM(106), SITE(111150)); add(t166677, Value(e_73866)); })}; invoke(t166675, NM(353), SITE(111151), t166676, uint32_t(1)); }); })); t166674->put(NM(113), (less(({ const Value t166678[] = {Value((40.0 + e_73866))}; call(r_73865, undefined, t166678, uint32_t(1)); }), Value(0.5), 0) ? TX(61) : TX(959))); t166674->put(NM(114), Value((-1.0))); Value{t166674}; })}; invoke(t166672, NM(125), SITE(111152), t166673, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t166679[] = {Value((50.0 + e_73866))}; call(r_73865, undefined, t166679, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_73873 = 0.0;
for (; (p_73873 < 2.0); (p_73873 = (p_73873 + 1.0))) {
{
double x_73874 = ((a2_73867 + 2.0) + (p_73873 * 1.1));
(void)({ const Value t166681 = P14_73863; ({ const Value t166682[] = {listed({listed({listed({Value(x_73874), Value(0.0)}), listed({Value((x_73874 + 0.04)), Value(0.6)})})}), ({ const Value t166683[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_73864, undefined, t166683, uint32_t(1)); }), Value(0.9)}; invoke(t166681, NM(246), SITE(111153), t166682, uint32_t(3)); }); });
(void)({ const Value t166684 = P14_73863; ({ const Value t166685[] = {listed({listed({Value((x_73874 - 0.3)), Value(0.62)}), listed({Value(x_73874), Value(0.98), Value((x_73874 + 0.3)), Value(0.7)}), listed({Value((x_73874 + 0.1)), Value(0.5), Value((x_73874 - 0.3)), Value(0.62)})}), ({ const Value t166686[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73864, undefined, t166686, uint32_t(1)); })}; invoke(t166684, NM(481), SITE(111154), t166685, uint32_t(2)); }); });
(void)({ const Value t166687 = P14_73863; ({ const Value t166688[] = {listed({listed({listed({Value((x_73874 + 0.28)), Value(0.72)}), listed({Value((x_73874 + 0.36)), Value(1.1)}), listed({Value((x_73874 + 0.5)), Value(1.0)})})}), ({ const Value t166689[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73864, undefined, t166689, uint32_t(1)); }), Value(1.4)}; invoke(t166687, NM(246), SITE(111155), t166688, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_73866) & i32(1.0)))) {
(void)({ double t166693 = (9.0 + (3.0 * num(({ const Value t166690[] = {Value((60.0 + e_73866))}; call(r_73865, undefined, t166690, uint32_t(1)); })))); Value t166694 = ({ Value t166691 = get(i_73861, NM(106), SITE(111156)); add(t166691, Value(e_73866)); }); f2912(K_73860, P14_73863, Value((a2_73867 - 2.6)), Value(t166693), t166694, ({ const Value t166692[] = {G.LEAF2_2539}; call(mat5_73864, undefined, t166692, uint32_t(1)); }), TX(2059)); });
}
}
} }
(void)({ const Value t166695[] = {K_73860, P14_73863, ({ const Value t166696 = global(NM(154), SITE(111157)); ({ const Value t166697[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12044, "", 2, {}, 2))}; invoke(t166696, NM(100), SITE(111158), t166697, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(1.4)}; call(G.lampRow_2292, undefined, t166695, uint32_t(6)); });
return undefined;
}
// son 85684
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_74164 = c[0]; Value q2_74165 = c[1]; Value T4_74166 = c[2]; 
Value P14_74167 = ({ const Value t167570[] = {K_74164, T4_74166}; call(G.S0_2585, undefined, t167570, uint32_t(2)); }); Value f3_74168 = get(T4_74166, NM(161), SITE(111667)); double w_74169 = (num(get(K_74164, NM(123), SITE(111668))) * 3.4);
{ double e_74170 = 0.0;
for (; (e_74170 < 2.0); (e_74170 = (e_74170 + 1.0))) {
{
(void)({ const Value t167572 = P14_74167; ({ const Value t167573[] = {listed({listed({Value((0.5 + (e_74170 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_74170 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_74170 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_74170 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_74170 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_74170 * 0.5))), Value(0.0)})}), ({ const Value t167574[] = {(truthy(e_74170) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_74168, undefined, t167574, uint32_t(1)); })}; invoke(t167572, NM(481), SITE(111669), t167573, uint32_t(2)); }); });
(void)({ const Value t167575 = P14_74167; ({ const Value t167576[] = {Value((0.42 + (e_74170 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t167577[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74168, undefined, t167577, uint32_t(1)); }), Value(false)}; invoke(t167575, NM(82), SITE(111670), t167576, uint32_t(6)); }); });
}
} }
(void)({ const Value t167578 = K_74164; ({ const Value t167579[] = {get(q2_74165, NM(77), SITE(111671)), get(q2_74165, NM(108), SITE(111672)), ({ Obj* t167580 = object(5); copyInto(t167580, ({ const Value t167581 = K_74164; ({ const Value t167582[] = {get(q2_74165, NM(110), SITE(111673))}; invoke(t167581, NM(353), SITE(111674), t167582, uint32_t(1)); }); })); t167580->put(NM(113), TX(625)); t167580->put(NM(114), Value(1.0)); t167580->put(NM(143), Value(1.0)); t167580->put(NM(144), TX(8370)); Value{t167580}; })}; invoke(t167578, NM(125), SITE(111675), t167579, uint32_t(3)); }); });
(void)({ const Value t167583 = K_74164; ({ const Value t167584[] = {add(get(q2_74165, NM(77), SITE(111676)), Value(2.4)), get(q2_74165, NM(108), SITE(111677)), ({ Obj* t167585 = object(5); copyInto(t167585, ({ const Value t167586 = K_74164; ({ const Value t167587[] = {add(get(q2_74165, NM(110), SITE(111678)), Value(1.0))}; invoke(t167586, NM(353), SITE(111679), t167587, uint32_t(1)); }); })); t167585->put(NM(114), Value(1.0)); t167585->put(NM(113), TX(61)); t167585->put(NM(143), Value(1.0)); t167585->put(NM(144), TX(7410)); Value{t167585}; })}; invoke(t167583, NM(125), SITE(111680), t167584, uint32_t(3)); }); });
(void)({ const Value t167588 = P14_74167; ({ const Value t167589[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_74169))))})})}), ({ const Value t167590[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74168, undefined, t167590, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_74166, NM(235), SITE(111681))))))}; invoke(t167588, NM(246), SITE(111682), t167589, uint32_t(3)); }); });
(void)({ const Value t167591 = P14_74167; ({ const Value t167592[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t167593[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74168, undefined, t167593, uint32_t(1)); })}; invoke(t167591, NM(245), SITE(111683), t167592, uint32_t(2)); }); });
(void)({ const Value t167594 = K_74164; ({ const Value t167595[] = {add(get(q2_74165, NM(77), SITE(111684)), Value(4.4)), get(q2_74165, NM(108), SITE(111685)), ({ Obj* t167596 = object(2); copyInto(t167596, ({ const Value t167597 = K_74164; ({ const Value t167598[] = {add(get(q2_74165, NM(110), SITE(111686)), Value(2.0))}; invoke(t167597, NM(353), SITE(111687), t167598, uint32_t(1)); }); })); t167596->put(NM(114), Value((-1.0))); Value{t167596}; })}; invoke(t167594, NM(125), SITE(111688), t167595, uint32_t(3)); }); });
(void)({ const Value t167599 = P14_74167; ({ const Value t167600[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t167601[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_74168, undefined, t167601, uint32_t(1)); })}; invoke(t167599, NM(481), SITE(111689), t167600, uint32_t(2)); }); });
(void)({ const Value t167602 = P14_74167; ({ const Value t167603[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t167604[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_74168, undefined, t167604, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_74166, NM(235), SITE(111690))))))}; invoke(t167602, NM(246), SITE(111691), t167603, uint32_t(3)); }); });
for (Walk t167605(listed({Value((-1.0)), Value(1.0)})); t167605.next();) { Value d_74171 = t167605.now();
(void)({ const Value t167606 = K_74164; ({ const Value t167607[] = {Value((({ double t167608 = (num(get(q2_74165, NM(77), SITE(111692))) - 3.0); (t167608 + (num(d_74171) * 0.42)); }) + (0.16 * std::sin((w_74169 * 0.5))))), get(q2_74165, NM(108), SITE(111693)), ({ Obj* t167609 = object(3); copyInto(t167609, ({ const Value t167610 = K_74164; ({ const Value t167611[] = {add(add(get(q2_74165, NM(110), SITE(111694)), Value(5.0)), d_74171)}; invoke(t167610, NM(353), SITE(111695), t167611, uint32_t(1)); }); })); t167609->put(NM(114), ((std::sin((w_74169 * 0.25)) > 0.0) ? Value((-num(d_74171))) : d_74171)); t167609->put(NM(113), ((std::sin(num(add(Value((w_74169 * 0.5)), d_74171))) > 0.0) ? TX(959) : TX(61))); Value{t167609}; })}; invoke(t167606, NM(125), SITE(111696), t167607, uint32_t(3)); }); });
}
return undefined;
}
// function 86309
Value w12157(const Call& c) { (void)c;     Value q2_74458 = c[0]; 
return Value((!equal(element(q2_74458, 0.0), TX(8398)) && !equal(element(q2_74458, 0.0), TX(1021))));
}
// function 86663
Value w12178(const Call& c) { (void)c;     Value e_74479 = c[0]; 
return Value(less(get(get(e_74479, NM(120), SITE(112087)), NM(103), SITE(112088)), Value(0.2), 0));
}
// R3 87822
double f12281(double u_74838, Value w_74828) { 
return ({ double t168873 = (num(w_74828) / 2.0); (t168873 - ((num(w_74828) * 0.34) * Jpow(u_74838, 1.3))); });
}
// dusty 89676
Value w12454(const Call& c) { Globals& G = *now_; (void)c;     Value K_75570 = c[0]; Value P14_75571 = c[1]; Value x_75572 = c[2]; Value y_75573 = c[3]; Value r_75574 = c[4]; Value m3_75575 = c[5]; Value k_75576 = c[6]; Value t170448 = c[7]; if (t170448.undef()) t170448 = Value(5.0); Value n3_75577 = t170448; 
({ const Value t170449 = G.fumes_2755; const Value t170451 = get(t170449, NM(115), SITE(113361)); const double t170452 = (num(t170451) + 1.0); set(t170449, NM(115), Value(t170452), SITE(113362)); t170452; });
{ double i_75578 = 0.0;
for (; less(Value(i_75578), n3_75577, 0); (i_75578 = (i_75578 + 1.0))) {
{
Value u_75579 = ({ Value t170455 = get(K_75570, NM(123), SITE(113363)); double t170456 = i_75578; f58(t170455, 0.12, t170456, n3_75577, ({ const Value t170454[] = {k_75576, Value(9.0)}; call(G.hash_226, undefined, t170454, uint32_t(2)); })); });
(void)({ const Value t170457[] = {K_75570, ({ const Value t170458 = P14_75571; ({ const Value t170459[] = {({ Value t170461 = add(x_75572, Value((((num(({ const Value t170460[] = {k_75576, Value(i_75578)}; call(G.hash_226, undefined, t170460, uint32_t(2)); })) - 0.5) * 2.0) * num(r_75574)))); add(t170461, Value((num(u_75579) * 1.6))); })}; invoke(t170458, NM(83), SITE(113364), t170459, uint32_t(1)); }); }), ({ const Value t170462 = P14_75571; ({ const Value t170463[] = {add(y_75573, Value(((num(u_75579) * num(r_75574)) * 1.6)))}; invoke(t170462, NM(241), SITE(113365), t170463, uint32_t(1)); }); }), Value((({ double t170464 = (num(r_75574) * 0.5); (t170464 + (num(r_75574) * num(u_75579))); }) * num(m3_75575))), ({ const Value t170465 = K_75570; ({ const Value t170466[] = {({ const Value t170467 = get(K_75570, NM(171), SITE(113366)); ({ const Value t170468[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t170467, NM(267), SITE(113367), t170468, uint32_t(1)); }); }), get(get(K_75570, NM(171), SITE(113368)), NM(78), SITE(113369)), Value(0.15)}; invoke(t170465, NM(234), SITE(113370), t170466, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_75579)))))}; call(G.glow2_2242, undefined, t170457, uint32_t(6)); });
}
} }
return undefined;
}
// function 91704
Value w12529(const Call& c) { Globals& G = *now_; (void)c;   const Value i_75822 = c.fn->held_()[0]; const Value B12_75823 = c.fn->held_()[1];  Value c2_75824 = c[0]; 
Value K_75825 = ({ const Value t170978[] = {c2_75824, null, add(Value(3.0), i_75822), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2836, undefined, t170978, uint32_t(6)); }); double k_75826 = (1.0 - (0.5 * num(get(B12_75823, NM(115), SITE(113631)))));
(void)({ Value t170980 = get(K_75825, NM(171), SITE(113632)); ({ const Value t170979 = Value(function(w12530, "", 1, {Value(k_75826), B12_75823}, 2)); set(t170980, NM(267), t170979, SITE(113633)); t170979; }); });
(void)f3070(K_75825, Value(0.0), Value(1.0), ({ Obj* t170981 = object(6); copyInto(t170981, f3067(Value(((311.0 * num(i_75822)) + 17.0)))); copyInto(t170981, ((Jmod(num(i_75822), 5.0) == 4.0) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t170981->put(NM(114), Value((truthy(double(i32(num(i_75822)) & i32(1.0))) ? 1.0 : (-1.0)))); t170981->put(NM(113), ({ Value t170982 = listed({TX(58), TX(60), TX(59), TX(58), TX(60), TX(762)}); element(t170982, Jmod(num(i_75822), 6.0)); })); t170981->put(NM(49), Value(Jmod((num(i_75822) * 7.0), 97.0))); t170981->put(NM(1055), Value((0.25 + (0.1 * num(get(B12_75823, NM(115), SITE(113634))))))); Value{t170981}; }), 0.0);
return undefined;
}
// watchers 92034
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_76010 = c[0]; Value i_76011 = c[1]; 
(void)({ const Value t171565 = K_76010; ({ const Value t171566[] = {made(SHAPE(476), {TX(2202), Value(Jmod(num(get(i_76011, NM(106), SITE(113999))), 90.0)), Value((num(get(i_76011, NM(77), SITE(114000))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8530), Value(0.0), Value(1.0), Value(true)}), get(i_76011, NM(108), SITE(114001)), Value(function(w12550, "", 1, {K_76010, i_76011}, 2))}; invoke(t171565, NM(1476), SITE(114002), t171566, uint32_t(3)); }); });
(void)({ const Value t171567[] = {K_76010, get(i_76011, NM(77), SITE(114003)), get(i_76011, NM(108), SITE(114004)), made(SHAPE(1878), {Value(1.0), element(G.HUE2_2909, 0.0)})}; call(G.standing_2846, undefined, t171567, uint32_t(4)); });
(void)({ const Value t171568[] = {K_76010, add(get(i_76011, NM(77), SITE(114005)), Value(1.6)), get(i_76011, NM(108), SITE(114006)), made(SHAPE(1879), {Value(1.0), element(G.HUE2_2909, 1.0), (truthy(Jmod(num(get(i_76011, NM(106), SITE(114007))), 3.0)) ? ({ 0.0; undefined; }) : TX(959))})}; call(G.standing_2846, undefined, t171568, uint32_t(4)); });
return undefined;
}
// function 92366
Value w12570(const Call& c) { (void)c;     Value v_76149 = c[0]; 
return Value((num(v_76149) * 0.86));
}
// quay3 96809
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value K_77636 = c[0]; Value P14_77637 = c[1]; Value w_77638 = c[2]; Value T4_77639 = c[3]; Value s2_77640 = c[4]; 
(void)({ const Value t175017 = P14_77637; ({ const Value t175018[] = {Value((-num(w_77638))), Value((-9.0)), Value((2.0 * num(w_77638))), Value(11.0), ({ const Value t175019 = T4_77639; ({ const Value t175020[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t175019, NM(240), SITE(115843), t175020, uint32_t(1)); }); })}; invoke(t175017, NM(82), SITE(115844), t175018, uint32_t(5)); }); });
(void)({ const Value t175021 = P14_77637; ({ const Value t175022[] = {Value((-num(w_77638))), Value(0.6), Value((2.0 * num(w_77638))), Value(1.6), ({ const Value t175023 = T4_77639; ({ const Value t175024[] = {(equal(s2_77640, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t175023, NM(240), SITE(115845), t175024, uint32_t(1)); }); }), Value(false)}; invoke(t175021, NM(82), SITE(115846), t175022, uint32_t(6)); }); });
if (!equal(s2_77640, ({ 0.0; undefined; }))) {
{
{ double e_77641 = 0.0;
for (; (e_77641 < 14.0); (e_77641 = (e_77641 + 1.0))) {
if ((std::fabs((e_77641 - 6.5)) > 2.4)) {
(void)({ const Value t175026[] = {K_77636, P14_77637, Value(({ double t175028 = ((-num(w_77638)) + 8.0); (t175028 + (({ double t175027 = e_77641; (t175027 * ((2.0 * num(w_77638)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t175029[] = {s2_77640, Value(e_77641)}; call(G.hash_226, undefined, t175029, uint32_t(2)); }))))), TX(2261), Value(Jmod(e_77641, 6.0)), null, Value(1.6)}; call(G.grow2_3006, undefined, t175026, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// kannon 97229
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_77787 = c[0]; Value i_77788 = c[1]; Value T4_77789 = c[2]; 
(void)({ const double t175463 = 0.9; set(get(K_77787, NM(128), SITE(116089)), NM(162), Value(t175463), SITE(116090)); t175463; });
Value P14_77790 = ({ const Value t175464[] = {K_77787, get(T4_77789, NM(83), SITE(116091)), add(get(T4_77789, NM(8), SITE(116092)), Value(1.0)), Value((num(get(T4_77789, NM(235), SITE(116093))) * 0.46)), get(T4_77789, NM(48), SITE(116094))}; call(G.pen6_2956, undefined, t175464, uint32_t(5)); }); Value q2_77791 = ({ const Value t175465 = T4_77789; ({ const Value t175466[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t175465, NM(240), SITE(116095), t175466, uint32_t(1)); }); }); Value dk_77792 = ({ const Value t175467 = T4_77789; ({ const Value t175468[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t175467, NM(240), SITE(116096), t175468, uint32_t(1)); }); }); double k_77793 = 0.62;

(void)({ const Value t175469 = P14_77790; ({ const Value t175470[] = {Value(f12869((-14.0), k_77793)), Value(0.0), Value(f12869(28.0, k_77793)), Value(6.0), ({ const Value t175471 = T4_77789; ({ const Value t175472[] = {G.CONC2_3088}; invoke(t175471, NM(240), SITE(116097), t175472, uint32_t(1)); }); })}; invoke(t175469, NM(82), SITE(116098), t175470, uint32_t(5)); }); });
(void)({ const Value t175473 = P14_77790; ({ const Value t175474[] = {listed({listed({Value(f12869((-11.0), k_77793)), Value(6.0)}), listed({Value(f12869((-13.0), k_77793)), Value(34.0), Value(f12869((-10.0), k_77793)), Value(52.0)}), listed({Value(f12869((-12.0), k_77793)), Value(66.0), Value(f12869((-7.0), k_77793)), Value(72.0)}), listed({Value(f12869((-5.0), k_77793)), Value(74.0), Value(f12869((-4.0), k_77793)), Value(76.0)}), listed({Value(f12869((-6.4), k_77793)), Value(82.0), Value(f12869((-4.0), k_77793)), Value(90.0)}), listed({Value(f12869(0.0, k_77793)), Value(97.0), Value(f12869(4.0, k_77793)), Value(90.0)}), listed({Value(f12869(6.4, k_77793)), Value(82.0), Value(f12869(4.0, k_77793)), Value(76.0)}), listed({Value(f12869(5.0, k_77793)), Value(74.0), Value(f12869(7.0, k_77793)), Value(72.0)}), listed({Value(f12869(12.0, k_77793)), Value(66.0), Value(f12869(10.0, k_77793)), Value(52.0)}), listed({Value(f12869(13.0, k_77793)), Value(34.0), Value(f12869(11.0, k_77793)), Value(6.0)})}), q2_77791}; invoke(t175473, NM(481), SITE(116099), t175474, uint32_t(2)); }); });
(void)({ const Value t175475 = P14_77790; ({ const Value t175476[] = {listed({listed({listed({Value(f12869((-7.0), k_77793)), Value(60.0)}), listed({Value(f12869((-3.0), k_77793)), Value(40.0)}), listed({Value(f12869((-4.0), k_77793)), Value(8.0)})}), listed({listed({Value(f12869(7.0, k_77793)), Value(60.0)}), listed({Value(f12869(3.0, k_77793)), Value(40.0)}), listed({Value(f12869(5.0, k_77793)), Value(8.0)})}), listed({listed({Value(f12869((-6.0), k_77793)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12869(6.0, k_77793)), Value(66.0)})}), listed({listed({Value(f12869((-3.0), k_77793)), Value(82.0)}), listed({Value(f12869(3.0, k_77793)), Value(82.0)})})}), dk_77792, Value(1.0)}; invoke(t175475, NM(246), SITE(116100), t175476, uint32_t(3)); }); });
(void)({ const Value t175477 = P14_77790; ({ const Value t175478[] = {listed({listed({Value(f12869((-3.6), k_77793)), Value(85.0)}), listed({Value(f12869((-3.4), k_77793)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12869(3.4, k_77793)), Value(79.4), Value(f12869(3.6, k_77793)), Value(85.0)}), listed({Value(f12869(2.6, k_77793)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12869((-2.6), k_77793)), Value(89.6), Value(f12869((-3.6), k_77793)), Value(85.0)})}), ({ const Value t175479 = T4_77789; ({ const Value t175480[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t175479, NM(240), SITE(116101), t175480, uint32_t(1)); }); }), Value(false)}; invoke(t175477, NM(481), SITE(116102), t175478, uint32_t(3)); }); });
if (less(get(P14_77790, NM(235), SITE(116103)), Value(0.5), 1)) {
{
for (Walk t175481(listed({Value((-1.0)), Value(1.0)})); t175481.next();) { Value d_77796 = t175481.now();
(void)({ const Value t175482 = P14_77790; ({ const Value t175483[] = {listed({listed({Value((num(d_77796) * f12869(0.8, k_77793))), Value(85.2)}), listed({Value((num(d_77796) * f12869(1.7, k_77793))), Value(84.7), Value((num(d_77796) * f12869(2.6, k_77793))), Value(85.2)})}), null, dk_77792}; invoke(t175482, NM(481), SITE(116104), t175483, uint32_t(3)); }); });
}
(void)({ const Value t175484 = P14_77790; ({ const Value t175485[] = {listed({listed({Value(f12869((-0.9), k_77793)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12869(0.9, k_77793)), Value(81.4)})}), null, dk_77792}; invoke(t175484, NM(481), SITE(116105), t175485, uint32_t(3)); }); });
(void)({ const Value t175486 = P14_77790; ({ const Value t175487[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12869(0.3, k_77793)), Value(83.0)}), listed({Value(f12869((-0.3), k_77793)), Value(82.8)})})}), dk_77792, Value(0.8)}; invoke(t175486, NM(246), SITE(116106), t175487, uint32_t(3)); }); });
}
}
(void)({ const Value t175488 = P14_77790; ({ const Value t175489[] = {listed({listed({Value(f12869((-3.2), k_77793)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12869(3.2, k_77793)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12869((-3.2), k_77793)), Value(89.6)})}), dk_77792, Value(false)}; invoke(t175488, NM(481), SITE(116107), t175489, uint32_t(3)); }); });
(void)({ const Value t175490 = P14_77790; ({ const Value t175491[] = {listed({listed({Value(f12869((-3.0), k_77793)), Value(60.0)}), listed({Value(f12869((-1.4), k_77793)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12869(1.4, k_77793)), Value(63.6), Value(f12869(3.0, k_77793)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12869((-3.0), k_77793)), Value(60.0)})}), q2_77791}; invoke(t175490, NM(481), SITE(116108), t175491, uint32_t(2)); }); });
if (less(({ const Value t175492[] = {K_77787}; call(G.eve3_2965, undefined, t175492, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175493[] = {K_77787, P14_77790, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t175493, uint32_t(8)); });
}
return undefined;
}
// boat3 97894
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value K_78256 = c[0]; Value P14_78257 = c[1]; Value s2_78258 = c[2]; Value q2_78259 = c[3]; 
Value b_78260 = ({ Value t176939 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t176939, ({ const Value t176938[] = {s2_78258, Value(3.0)}; call(G.mod2_3019, undefined, t176938, uint32_t(2)); })); });
(void)({ const Value t176940 = P14_78257; ({ const Value t176941[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t176942[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_78259, undefined, t176942, uint32_t(1)); })}; invoke(t176940, NM(481), SITE(116843), t176941, uint32_t(2)); }); });
(void)({ const Value t176943 = P14_78257; ({ const Value t176944[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t176945[] = {b_78260}; call(q2_78259, undefined, t176945, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_78257, NM(235), SITE(116844))))))}; invoke(t176943, NM(246), SITE(116845), t176944, uint32_t(3)); }); });
(void)({ const Value t176946 = P14_78257; ({ const Value t176947[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t176948[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_78259, undefined, t176948, uint32_t(1)); })}; invoke(t176946, NM(82), SITE(116846), t176947, uint32_t(5)); }); });
(void)({ const Value t176949 = P14_78257; ({ const Value t176950[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t176951[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_78259, undefined, t176951, uint32_t(1)); }), Value(false)}; invoke(t176949, NM(82), SITE(116847), t176950, uint32_t(6)); }); });
(void)({ const Value t176952 = P14_78257; ({ const Value t176953[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t176954[] = {b_78260}; call(q2_78259, undefined, t176954, uint32_t(1)); }), Value(false)}; invoke(t176952, NM(82), SITE(116848), t176953, uint32_t(6)); }); });
(void)({ const Value t176955 = P14_78257; ({ const Value t176956[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t176957[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_78259, undefined, t176957, uint32_t(1)); }), Value(1.0)}; invoke(t176955, NM(246), SITE(116849), t176956, uint32_t(3)); }); });
{ double e_78261 = 0.0;
for (; (e_78261 < 4.0); (e_78261 = (e_78261 + 1.0))) {
(void)({ const Value t176959 = P14_78257; ({ const Value t176960[] = {Value(((-3.6) + (e_78261 * 1.1))), Value((3.4 + (0.33 * e_78261))), Value(0.22), ({ const Value t176961 = K_78256; ({ const Value t176962[] = {({ const Value t176963 = K_78256; ({ const Value t176964[] = {({ const Value t176965 = get(K_78256, NM(171), SITE(116850)); ({ const Value t176966[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t176965, NM(267), SITE(116851), t176966, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t176967[] = {K_78256}; call(G.eve3_2965, undefined, t176967, uint32_t(1)); })}; invoke(t176963, NM(234), SITE(116852), t176964, uint32_t(3)); }); })}; invoke(t176961, NM(233), SITE(116853), t176962, uint32_t(1)); }); }), Value(false)}; invoke(t176959, NM(231), SITE(116854), t176960, uint32_t(5)); }); });
} }
if (less(({ const Value t176968[] = {K_78256}; call(G.eve3_2965, undefined, t176968, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t176969[] = {K_78256, ({ const Value t176970 = P14_78257; ({ const Value t176971[] = {Value((-1.6))}; invoke(t176970, NM(83), SITE(116855), t176971, uint32_t(1)); }); }), ({ const Value t176972 = P14_78257; ({ const Value t176973[] = {Value(3.0)}; invoke(t176972, NM(241), SITE(116856), t176973, uint32_t(1)); }); }), Value((4.0 * num(get(P14_78257, NM(235), SITE(116857))))), G.WARM22_2946, Value((0.3 * num(({ const Value t176974[] = {K_78256}; call(G.eve3_2965, undefined, t176974, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176969, uint32_t(6)); });
}
return undefined;
}
// DAYTIME 98218
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value t_78455 = c[0]; 
return Value(Jmin(1.0, ({ double t177323 = ({ double t177321 = (0.05 + (0.75 * num(({ const Value t177319[] = {t_78455, Value(11.0), Value(2.4)}; call(G.bump_3128, undefined, t177319, uint32_t(3)); })))); (t177321 + (0.8 * num(({ const Value t177320[] = {t_78455, Value(15.6), Value(2.4)}; call(G.bump_3128, undefined, t177320, uint32_t(3)); })))); }); (t177323 + (0.3 * num(({ const Value t177322[] = {t_78455, Value(19.0), Value(1.6)}; call(G.bump_3128, undefined, t177322, uint32_t(3)); })))); })));
}
// function 99768
Value w13128(const Call& c) { (void)c;     Value q2_79402 = c[0]; 
return Value(!equal(element(q2_79402, 0.0), TX(8711)));
}
// species 99805
Value w13129(const Call& c) { (void)c;     Value r_79403 = c[0]; 
return (less(r_79403, Value(0.55), 0) ? listed({TX(2254), Value(5.0), Value(9.0)}) : (less(r_79403, Value(0.8), 0) ? listed({TX(2261), Value(6.0), Value(10.0)}) : listed({TX(2313), Value(5.0), Value(7.0)})));
}
// function 101450
Value w13228(const Call& c) { (void)c;   const double a2_79790 = num(c.fn->held_()[0]);  Value t_79794 = c[0]; 
return Value(less(get(t_79794, NM(75), SITE(119015)), Value(a2_79790), 1));
}
// sh3 101476
Value f13238(Value q2_79830, double k_79831) { 
return ({ const Value t180718 = q2_79830; ({ const Value t180719[] = {Value(function(w13239, "", 1, {Value(k_79831)}, 2))}; invoke(t180718, NM(16), SITE(119115), t180719, uint32_t(1)); }); });
}
// function 103076
Value w13330(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_80412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80413 = restArgs(c, 0); 
return ({ Arr* t181456 = array(3); t181456->push(i_80412->v); t181456->push(Value((670.0 + (less(get(self, NM(77), SITE(119558)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t181456, q2_80413); const Value t181456r = call(G.hash_226, undefined, t181456->a, uint32_t(t181456->n)); keep(t181456); t181456r; });
}
// cart 103263
Value w13348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80570 = c[0]; Value d_80571 = c[1]; Value t181753 = c[2]; if (t181753.undef()) t181753 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_80572 = t181753; 
(void)({ const Value t181754 = self; ({ const Value t181755[] = {add(X_80570, Value(2.0)), d_80571}; invoke(t181754, NM(53), SITE(119680), t181755, uint32_t(2)); }); });
Value D9_80573 = add(d_80571, Value(1.5)); Value w_80574 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t181756 = self; ({ const Value t181757[] = {X_80570, add(X_80570, Value(2.9)), add(d_80571, Value(0.1)), Value((num(D9_80573) - 0.1)), Value(0.92), Value(1.02), w_80574}; invoke(t181756, NM(82), SITE(119681), t181757, uint32_t(7)); }); });
for (Walk t181758(listed({add(d_80571, Value(0.12)), Value((num(D9_80573) - 0.12))})); t181758.next();) { Value e_80575 = t181758.now();
{
(void)({ const Value t181759 = self; ({ const Value t181760[] = {X_80570, Value(1.42), e_80575, add(X_80570, Value(2.9)), Value(1.42), e_80575, Value(0.07), w_80574}; invoke(t181759, NM(576), SITE(119682), t181760, uint32_t(8)); }); });
{ double i_80576 = 0.0;
for (; (i_80576 < 6.0); (i_80576 = (i_80576 + 1.0))) {
(void)({ const Value t181762 = self; ({ const Value t181763[] = {({ Value t181764 = add(X_80570, Value(0.1)); add(t181764, Value((i_80576 * 0.54))); }), e_80575, Value(1.02), Value(1.45), Value(0.05), ({ const Value t181765[] = {w_80574, Value(0.9)}; call(G.dim6_3307, undefined, t181765, uint32_t(2)); })}; invoke(t181762, NM(460), SITE(119683), t181763, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181766 = self; ({ const Value t181767[] = {add(X_80570, Value(2.9)), Value(0.95), add(d_80571, Value(0.5)), add(X_80570, Value(5.2)), Value(0.16), add(d_80571, Value(0.72)), Value(0.1), w_80574}; invoke(t181766, NM(576), SITE(119684), t181767, uint32_t(8)); }); });
(void)({ const Value t181768 = self; ({ const Value t181769[] = {add(X_80570, Value(2.9)), Value(0.95), Value((num(D9_80573) - 0.5)), add(X_80570, Value(5.2)), Value(0.16), Value((num(D9_80573) - 0.72)), Value(0.1), ({ const Value t181770[] = {w_80574, Value(0.9)}; call(G.dim6_3307, undefined, t181770, uint32_t(2)); })}; invoke(t181768, NM(576), SITE(119685), t181769, uint32_t(8)); }); });
(void)({ const Value t181771 = self; ({ const Value t181772[] = {add(X_80570, Value(5.1)), Value(0.14), add(d_80571, Value(0.1)), add(X_80570, Value(5.22)), Value(0.14), Value((num(D9_80573) - 0.1)), Value(0.1), ({ const Value t181773[] = {w_80574, Value(1.1)}; call(G.dim6_3307, undefined, t181773, uint32_t(2)); })}; invoke(t181771, NM(576), SITE(119686), t181772, uint32_t(8)); }); });
for (Walk t181774(listed({d_80571, D9_80573})); t181774.next();) { Value e_80577 = t181774.now();
{
{ double i_80578 = 0.0;
for (; (i_80578 < 10.0); (i_80578 = (i_80578 + 1.0))) {
{
double a2_80579 = (((i_80578 / 10.0) * M_PI) * 2.0); double b_80580 = (a2_80579 + (M_PI / 5.0)); double r_80581 = 0.74;
(void)({ const Value t181776 = self; ({ const Value t181777[] = {add(add(X_80570, Value(1.4)), Value((std::cos(a2_80579) * r_80581))), Value((0.72 + (std::sin(a2_80579) * r_80581))), e_80577, add(add(X_80570, Value(1.4)), Value((std::cos(b_80580) * r_80581))), Value((0.72 + (std::sin(b_80580) * r_80581))), e_80577, Value(0.1), ({ const Value t181778[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim6_3307, undefined, t181778, uint32_t(2)); })}; invoke(t181776, NM(576), SITE(119687), t181777, uint32_t(8)); }); });
if ((i_80578 < 5.0)) {
(void)({ const Value t181779 = self; ({ const Value t181780[] = {Value((num(add(X_80570, Value(1.4))) - (std::cos(a2_80579) * r_80581))), Value((0.74 - (std::sin(a2_80579) * r_80581))), e_80577, add(add(X_80570, Value(1.4)), Value((std::cos(a2_80579) * r_80581))), Value((0.74 + (std::sin(a2_80579) * r_80581))), e_80577, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t181779, NM(576), SITE(119688), t181780, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t181781 = self; ({ const Value t181782[] = {add(X_80570, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_80577) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t181781, NM(231), SITE(119689), t181782, uint32_t(5)); }); });
}
}
if (truthy(load_80572)) {
{
(void)({ const Value t181783 = self; ({ const Value t181784[] = {add(X_80570, Value(0.9)), Value(1.45), add(d_80571, Value(0.75)), Value(0.72), load_80572, Value(0.8)}; invoke(t181783, NM(709), SITE(119690), t181784, uint32_t(6)); }); });
(void)({ const Value t181785 = self; ({ const Value t181786[] = {add(X_80570, Value(1.95)), Value(1.5), add(d_80571, Value(0.75)), Value(0.78), ({ const Value t181787[] = {load_80572, Value(1.05)}; call(G.dim6_3307, undefined, t181787, uint32_t(2)); }), Value(0.8)}; invoke(t181785, NM(709), SITE(119691), t181786, uint32_t(6)); }); });
}
}
return undefined;
}
// tractor 103380
Value w13356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80638 = c[0]; Value d_80639 = c[1]; Value c2_80640 = c[2]; 
(void)({ const Value t181939 = self; ({ const Value t181940[] = {X_80638, d_80639}; invoke(t181939, NM(53), SITE(119763), t181940, uint32_t(2)); }); });
Value D9_80641 = add(d_80639, Value(1.6));
(void)({ const Value t181941 = self; ({ const Value t181942[] = {add(X_80638, Value(1.1)), add(X_80638, Value(2.9)), add(d_80639, Value(0.5)), Value((num(D9_80641) - 0.5)), Value(0.75), Value(1.35), c2_80640}; invoke(t181941, NM(82), SITE(119764), t181942, uint32_t(7)); }); });
(void)({ const Value t181943 = self; ({ const Value t181944[] = {add(X_80638, Value(2.9)), add(X_80638, Value(2.95)), Value(0.8), Value(1.3), add(d_80639, Value(0.5)), get(G.C2_3308, NM(1699), SITE(119765))}; invoke(t181943, NM(341), SITE(119766), t181944, uint32_t(6)); }); });
(void)({ const Value t181945 = self; ({ const Value t181946[] = {add(X_80638, Value(2.3)), add(d_80639, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3308, NM(203), SITE(119767))}; invoke(t181945, NM(460), SITE(119768), t181946, uint32_t(6)); }); });
(void)({ const Value t181947 = self; ({ const Value t181948[] = {add(X_80638, Value(0.1)), add(X_80638, Value(1.1)), add(d_80639, Value(0.35)), Value((num(D9_80641) - 0.35)), Value(0.8), Value(1.0), ({ const Value t181949[] = {c2_80640, Value(0.8)}; call(G.dim6_3307, undefined, t181949, uint32_t(2)); })}; invoke(t181947, NM(82), SITE(119769), t181948, uint32_t(7)); }); });
(void)({ const Value t181950 = self; ({ const Value t181951[] = {add(X_80638, Value(0.3)), add(X_80638, Value(0.75)), add(d_80639, Value(0.6)), Value((num(D9_80641) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3308, NM(203), SITE(119770))}; invoke(t181950, NM(82), SITE(119771), t181951, uint32_t(7)); }); });
(void)({ const Value t181952 = self; ({ const Value t181953[] = {add(X_80638, Value(1.1)), Value(1.35), add(d_80639, Value(0.8)), add(X_80638, Value(0.85)), Value(1.65), add(d_80639, Value(0.8)), Value(0.05), get(G.C2_3308, NM(203), SITE(119772))}; invoke(t181952, NM(576), SITE(119773), t181953, uint32_t(8)); }); });
(void)({ const Value t181954 = self; ({ const Value t181955[] = {add(X_80638, Value(0.5)), Value(0.78), Value(0.78), d_80639, get(G.C2_3308, NM(750), SITE(119774))}; invoke(t181954, NM(231), SITE(119775), t181955, uint32_t(5)); }); });
(void)({ const Value t181956 = self; ({ const Value t181957[] = {add(X_80638, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_80639) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181956, NM(231), SITE(119776), t181957, uint32_t(5)); }); });
(void)({ const Value t181958 = self; ({ const Value t181959[] = {add(X_80638, Value(2.6)), Value(0.42), Value(0.42), add(d_80639, Value(0.1)), get(G.C2_3308, NM(750), SITE(119777))}; invoke(t181958, NM(231), SITE(119778), t181959, uint32_t(5)); }); });
(void)({ const Value t181960 = self; ({ const Value t181961[] = {add(X_80638, Value(2.6)), Value(0.42), Value(0.22), add(d_80639, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181960, NM(231), SITE(119779), t181961, uint32_t(5)); }); });
(void)({ const Value t181962 = self; ({ const Value t181963[] = {Value((num(X_80638) - 0.05)), add(X_80638, Value(1.05)), Value((num(d_80639) - 0.02)), add(d_80639, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t181964[] = {c2_80640, Value(0.92)}; call(G.dim6_3307, undefined, t181964, uint32_t(2)); })}; invoke(t181962, NM(82), SITE(119780), t181963, uint32_t(7)); }); });
return undefined;
}
// cloth 103659
Value w13395(const Call& c) { (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value a2_80778 = c.fn->held_()[1]; const Value b_80779 = c.fn->held_()[2]; const Value g_80780 = c.fn->held_()[3]; const Value S37_80783 = c.fn->held_()[4]; const Value bam_80782 = c.fn->held_()[5];  Value A3_80887 = c[0]; Value B12_80888 = c[1]; 
return f13376(A3_80887, B12_80888, 1.9, Value(function(w13396, "", 3, {K_80777, bam_80782}, 2)), a2_80778, b_80779, g_80780, S37_80783);
}
// flower 105551
Value w13491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81367 = c[0]; 
return ({ const Value t183967 = self; ({ const Value t183968[] = {TX(8762), pick7_81367, Value(function(w13492, "", 2, {}, 2)), Value(1.4)}; invoke(t183967, NM(1602), SITE(120832), t183968, uint32_t(4)); }); });
}
// function 106467
Value w13700(const Call& c) { (void)c;   const Value o_82444 = c.fn->held_()[0];  Value f3_82450 = c[0]; 
return Value((num(({ const Value t185622[] = {f3_82450}; call(o_82444, undefined, t185622, uint32_t(1)); })) - 0.9));
}
// mid22 107528
Value w13823(const Call& c) { (void)c;     Value l_83059 = c[0]; 
return ({ Value t186519 = ({ const Value t186517 = ({ const Value t186516 = l_83059; invoke(t186516, NM(211), SITE(122669), nullptr, uint32_t(0)); }); ({ const Value t186518[] = {Value(function(w13824, "", 2, {}, 2))}; invoke(t186517, NM(67), SITE(122670), t186518, uint32_t(1)); }); }); element(t186519, double(i32(num(lengthOf(l_83059, SITE(122671)))) >> (u32(1.0) & 31))); });
}
// function 108055
Value w13836(const Call& c) { (void)c;     Value s2_83096 = c[0]; 
return get(s2_83096, NM(1726), SITE(122729));
}
// boards 108357
Value w13849(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3528;
}
// clocks 108360
Value w13852(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_6648;
}
// where 109198
Value w13902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83292 = c[0]; 
Value f3_83293 = get(get(self, NM(1977), SITE(123041)), NM(100), SITE(123042)); double a2_83294 = (less(f3_83293, Value(0.0), 1) ? ({ double t187111 = G.ER_3491; (t187111 + G.OUT3_3493); }) : ({ double t187112 = G.EL_3490; (t187112 - G.OUT3_3493); }));
return Value((a2_83294 - (num(f3_83293) * num(({ const Value t187113 = self; ({ const Value t187114[] = {q2_83292}; invoke(t187113, NM(479), SITE(123043), t187114, uint32_t(1)); }); })))));
}
// function 109210
Value w13906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_83295 = c.fn->held_()[0]; const Value stands5_83298 = c.fn->held_()[1]; const Value B12_83309 = c.fn->held_()[2]; const Value t_83296 = c.fn->held_()[3];  Value q2_83310 = c[0]; Value i_83311 = c[1]; 
return ({ const Value t187167 = l_83295; ({ const Value t187168[] = {({ const Value t187169[] = {q2_83310, ({ const Value t187171 = ({ Value t187170 = get(self, NM(2554), SITE(123082)); element(t187170, get(B12_83309, NM(64), SITE(123083))); }); truthy(t187171) ? t187171 : Value(1.0); }), made(SHAPE(1996), {i_83311, Value(0.0), (equal(get(q2_83310, NM(135), SITE(123086)), TX(696)) ? ({ const Value t187172[] = {Value(std::sin(num(({ double t187173 = (num(t_83296) * 0.2); add(Value(t187173), get(q2_83310, NM(49), SITE(123084))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_225, undefined, t187172, uint32_t(3)); }) : (equal(get(q2_83310, NM(135), SITE(123085)), TX(1106)) ? ({ const Value t187174[] = {Value(std::sin((num(t_83296) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t187174, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_83310, NM(135), SITE(123087)), TX(513)) ? 1.0 : 0.0)), (truthy(get(q2_83310, NM(3164), SITE(123088))) ? TX(60) : ({ 0.0; undefined; })), Value((equal(get(q2_83310, NM(135), SITE(123092)), TX(696)) ? (truthy(double(i32(num(get(q2_83310, NM(49), SITE(123089)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t187176 = ({ Value t187175 = get(self, NM(2554), SITE(123090)); element(t187175, get(B12_83309, NM(64), SITE(123091))); }); truthy(t187176) ? t187176 : Value(1.0); })))))})}; call(stands5_83298, undefined, t187169, uint32_t(3)); })}; invoke(t187167, NM(2), SITE(123093), t187168, uint32_t(1)); }); });
}
// drape 111835
Value w14186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84728 = c[0]; Value out10_84729 = c[1]; Value p_84730 = c[2]; Value ground5_84731 = c[3]; Value flip4_84732 = c[4]; 
Value c2_84733 = get(i_84728, NM(1729), SITE(126069)); Value q2_84734 = get(i_84728, NM(554), SITE(126070)); Value w_84735 = get(self, NM(4), SITE(126071)); Value n3_84736 = ({ const Value t190127[] = {Value(std::ceil(({ double t190129 = ({ Value t190128 = get(c2_84733, NM(223), SITE(126072)); (num(t190128) - num(get(c2_84733, NM(222), SITE(126073)))); }); (t190129 / (truthy(get(i_84728, NM(637), SITE(126074))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_222, undefined, t190127, uint32_t(3)); }); Value l0_84737 = ({ const Value t190130[] = {p_84730, get(i_84728, NM(394), SITE(126075))}; call(G.bow2_3193, undefined, t190130, uint32_t(2)); }); Value V3_84738 = Value(array()); Value at14_84739 = Value(function(w14187, "at14", 1, {n3_84736, c2_84733, p_84730, l0_84737, q2_84734, flip4_84732, out10_84729, i_84728, ground5_84731, w_84735, self}, 2));
Value a2_84740 = ({ const Value t190131[] = {Value(0.0)}; call(at14_84739, undefined, t190131, uint32_t(1)); });
Value first3_84741 = a2_84740;
{ double e_84748 = 1.0;
for (; less(Value(e_84748), n3_84736, 2); (e_84748 = (e_84748 + 1.0))) {
{
Value b_84749 = ({ const Value t190133[] = {Value(e_84748)}; call(at14_84739, undefined, t190133, uint32_t(1)); });
(void)({ const Value t190134 = V3_84738; ({ const Value t190135[] = {element(a2_84740, 0.0), ({ Value t190136 = element(a2_84740, 1.0); add(t190136, get(c2_84733, NM(224), SITE(126076))); }), element(a2_84740, 2.0), element(a2_84740, 3.0), Value(1.0), element(b_84749, 0.0), ({ Value t190137 = element(b_84749, 1.0); add(t190137, get(c2_84733, NM(224), SITE(126077))); }), element(b_84749, 2.0), element(b_84749, 3.0), Value(1.0), element(b_84749, 0.0), ({ Value t190138 = element(b_84749, 1.0); add(t190138, get(c2_84733, NM(225), SITE(126078))); }), element(b_84749, 2.0), element(b_84749, 3.0), Value(0.0), element(a2_84740, 0.0), ({ Value t190139 = element(a2_84740, 1.0); add(t190139, get(c2_84733, NM(224), SITE(126079))); }), element(a2_84740, 2.0), element(a2_84740, 3.0), Value(1.0), element(b_84749, 0.0), ({ Value t190140 = element(b_84749, 1.0); add(t190140, get(c2_84733, NM(225), SITE(126080))); }), element(b_84749, 2.0), element(b_84749, 3.0), Value(0.0), element(a2_84740, 0.0), ({ Value t190141 = element(a2_84740, 1.0); add(t190141, get(c2_84733, NM(225), SITE(126081))); }), element(a2_84740, 2.0), element(a2_84740, 3.0), Value(0.0)}; invoke(t190134, NM(2), SITE(126082), t190135, uint32_t(30)); }); });
(void)(a2_84740 = b_84749);
}
} }
(void)({ const Value t190142 = self; ({ const Value t190143[] = {i_84728, out10_84729, p_84730, get(i_84728, NM(394), SITE(126083)), get(i_84728, NM(188), SITE(126084)), listed({element(first3_84741, 0.0), element(first3_84741, 2.0)}), listed({element(a2_84740, 0.0), element(a2_84740, 2.0)}), Value(0.0), Value((truthy(flip4_84732) ? 1.0 : 0.0)), Value((truthy(flip4_84732) ? 0.0 : 1.0))}; invoke(t190142, NM(3202), SITE(126085), t190143, uint32_t(10)); }); });
(void)({ const Value t190147 = ({ const Value t190144 = get(self, NM(312), SITE(126086)); ({ const Value t190145[] = {TX(2420), ({ const Value t190146[] = {V3_84738}; construct(global(NM(510), SITE(126087)), t190146, uint32_t(1)); })}; invoke(t190144, NM(1733), SITE(126088), t190145, uint32_t(2)); }); }); set(i_84728, NM(235), t190147, SITE(126089)); t190147; });
return undefined;
}
// at14 111836
Value w14187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_84736 = c.fn->held_()[0]; const Value c2_84733 = c.fn->held_()[1]; const Value p_84730 = c.fn->held_()[2]; const Value l0_84737 = c.fn->held_()[3]; const Value q2_84734 = c.fn->held_()[4]; const Value flip4_84732 = c.fn->held_()[5]; const Value out10_84729 = c.fn->held_()[6]; const Value i_84728 = c.fn->held_()[7]; const Value ground5_84731 = c.fn->held_()[8]; const Value w_84735 = c.fn->held_()[9];  Value e_84742 = c[0]; 
double u_84743 = (num(e_84742) / num(n3_84736)); Value x_84744 = ({ const Value t190148[] = {get(c2_84733, NM(222), SITE(126090)), get(c2_84733, NM(223), SITE(126091)), Value(u_84743)}; call(G.mix3_223, undefined, t190148, uint32_t(3)); }); Value X_84745 = ({ Value t190150 = get(p_84730, NM(7), SITE(126092)); add(t190150, Value(({ Value t190149 = get(p_84730, NM(128), SITE(126093)); (num(t190149) * num(add(l0_84737, x_84744))); }))); }); Value Z6_84746 = ({ Value t190152 = get(p_84730, NM(108), SITE(126094)); add(t190152, Value(({ Value t190151 = get(p_84730, NM(115), SITE(126095)); (num(t190151) * num(add(l0_84737, x_84744))); }))); }); Value s2_84747 = ({ Value t190154 = get(q2_84734, NM(77), SITE(126096)); add(t190154, (truthy(flip4_84732) ? Value((num(({ Value t190153 = get(c2_84733, NM(222), SITE(126097)); add(t190153, get(c2_84733, NM(223), SITE(126098))); })) - num(x_84744))) : x_84744)); });
return listed({X_84745, add(Value(({ double t190164 = ({ Value t190157 = ({ const Value t190155 = self; ({ const Value t190156[] = {out10_84729, X_84745, Z6_84746, get(i_84728, NM(83), SITE(126099))}; invoke(t190155, NM(423), SITE(126100), t190156, uint32_t(4)); }); }); (num(t190157) - num(get(out10_84729, NM(8), SITE(126101)))); }); (t190164 - num((truthy(get(i_84728, NM(637), SITE(126110))) ? add(ground5_84731, Value((equal(get(i_84728, NM(56), SITE(126104)), TX(4192)) ? 0.25 : (truthy(({ const Value t190158 = G.SEATED_3581; ({ const Value t190159[] = {get(q2_84734, NM(64), SITE(126102))}; invoke(t190158, NM(57), SITE(126103), t190159, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_84734, NM(108), SITE(126109)), Value(53.0), 0) ? ({ const Value t190160 = w_84735; ({ const Value t190161[] = {s2_84747}; invoke(t190160, NM(40), SITE(126105), t190161, uint32_t(1)); }); }) : ({ const Value t190162 = get(self, NM(3095), SITE(126106)); ({ const Value t190163[] = {s2_84747, get(q2_84734, NM(108), SITE(126107))}; invoke(t190162, NM(53), SITE(126108), t190163, uint32_t(2)); }); }))))); })), ground5_84731), Z6_84746, Value((truthy(flip4_84732) ? (1.0 - u_84743) : u_84743))});
}
// blur2 112706
Value w14295(const Call& c) { (void)c;     Box* l_85383 = box(c[0]); Value r_85384 = c[1]; 
{ double k_85385 = 0.0;
for (; (k_85385 < 2.0); (k_85385 = (k_85385 + 1.0))) {
{
Value s2_85386 = listed({Value(0.0)});
for (Walk t191586(l_85383->v); t191586.next();) { Value v_85387 = t191586.now();
(void)({ const Value t191587 = s2_85386; ({ const Value t191588[] = {add(({ const Value t191589 = s2_85386; ({ const Value t191590[] = {Value((-1.0))}; invoke(t191589, NM(53), SITE(127459), t191590, uint32_t(1)); }); }), v_85387)}; invoke(t191587, NM(2), SITE(127460), t191588, uint32_t(1)); }); });
}
(void)(l_85383->v = ({ const Value t191591 = l_85383->v; ({ const Value t191592[] = {Value(function(w14296, "", 2, {r_85384, Value(reinterpret_cast<uint64_t>(l_85383), 0), s2_85386}, 2))}; invoke(t191591, NM(16), SITE(127461), t191592, uint32_t(1)); }); }));
}
} }
return l_85383->v;
}
// lid 114637
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85621 = c[0]; 
(void)({ const Value t192260[] = {P14_85621, G.PATOKA_3668, ({ const Value t192261 = get(get(P14_85621, NM(112), SITE(127673)), NM(564), SITE(127674)); truthy(t192261) ? t192261 : TX(285); })}; call(G.livery_3661, undefined, t192260, uint32_t(3)); });
(void)({ const Value t192262 = P14_85621; ({ const Value t192263[] = {({ const Value t192264[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192264, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t192262, NM(236), SITE(127675), t192263, uint32_t(4)); }); });
return undefined;
}
// back 114858
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85675 = c[0]; 
(void)({ const Value t192460[] = {P14_85675, TX(8890)}; call(G.line5_3651, undefined, t192460, uint32_t(2)); });
(void)({ const Value t192461 = P14_85675; ({ const Value t192462[] = {({ const Value t192463[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t192463, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192461, NM(181), SITE(127730), t192462, uint32_t(3)); }); });
(void)({ const Value t192464[] = {P14_85675, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8891), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t192464, uint32_t(5)); });
(void)({ const Value t192465 = P14_85675; ({ const Value t192466[] = {({ const Value t192467[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3628, undefined, t192467, uint32_t(5)); }), TX(2510)}; invoke(t192465, NM(181), SITE(127731), t192466, uint32_t(2)); }); });
(void)({ const Value t192468 = P14_85675; ({ const Value t192469[] = {TX(1421), ({ const Value t192470[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3628, undefined, t192470, uint32_t(5)); })}; invoke(t192468, NM(257), SITE(127732), t192469, uint32_t(2)); }); });
(void)({ const Value t192471 = P14_85675; ({ const Value t192472[] = {TX(8892), Value(0.8), TX(2505), Value(0.5)}; invoke(t192471, NM(1805), SITE(127733), t192472, uint32_t(4)); }); });
return undefined;
}
// first 114984
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85693 = c[0]; Value back5_85694 = c[1]; 
double x_85695 = (truthy(back5_85694) ? 1.0 : (-1.0));
(void)({ const Value t192618 = P14_85693; ({ const Value t192619[] = {({ const Value t192620[] = {Value(Jmin((76.0 * x_85695), (101.0 * x_85695))), Value(244.0), Value(Jmax((76.0 * x_85695), (101.0 * x_85695))), Value(257.0), Value(3.0)}; call(G.bx_3628, undefined, t192620, uint32_t(5)); }), TX(2549)}; invoke(t192618, NM(181), SITE(127771), t192619, uint32_t(2)); }); });
(void)({ const Value t192621 = P14_85693; ({ const Value t192622[] = {({ const Value t192623[] = {Value(Jmin((76.0 * x_85695), (101.0 * x_85695))), Value(244.0), Value(Jmax((76.0 * x_85695), (101.0 * x_85695))), Value(257.0), Value(3.0)}; call(G.bx_3628, undefined, t192623, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t192621, NM(183), SITE(127772), t192622, uint32_t(4)); }); });
return undefined;
}
// back 116204
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85903 = c[0]; 
(void)({ const Value t194008 = P14_85903; ({ const Value t194009[] = {({ const Value t194010[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3628, undefined, t194010, uint32_t(5)); }), Value(3.0), TX(2510), Value(0.9)}; invoke(t194008, NM(183), SITE(128146), t194009, uint32_t(4)); }); });
(void)f4588(P14_85903, 119.0, 128.0, 386.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t194011(listed({Value(368.0)})); t194011.next();) { Value y_85904 = t194011.now();
(void)({ const Value t194012 = P14_85903; ({ const Value t194013[] = {({ const Value t194014[] = {Value(30.0), y_85904, Value(90.0), add(y_85904, Value(8.0)), Value(1.5)}; call(G.bx_3628, undefined, t194014, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t194012, NM(96), SITE(128147), t194013, uint32_t(3)); }); });
}
(void)f4589(P14_85903, 118.0, undefined);
(void)({ const Value t194015[] = {P14_85903, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3706, undefined, t194015, uint32_t(4)); });
(void)({ const Value t194016[] = {P14_85903, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3705, undefined, t194016, uint32_t(4)); });
(void)({ const Value t194017[] = {P14_85903, Value(120.0), Value(392.6)}; call(G.tops_3707, undefined, t194017, uint32_t(3)); });
return undefined;
}
// back 116353
Value w14508(const Call& c) { (void)c;     Value P14_85928 = c[0]; 
(void)f4599(P14_85928, 1.0);
(void)f4589(P14_85928, 104.0, undefined);
return undefined;
}
// L3 117203
Value w14572(const Call& c) { (void)c;   const Value P14_86089 = c.fn->held_()[0]; const Value dx_86092 = c.fn->held_()[1]; const Value y_86093 = c.fn->held_()[2]; const Value c2_86094 = c.fn->held_()[3];  Value q2_86098 = restArgs(c, 0); 
return ({ const Value t194994 = P14_86089; ({ const Value t194995[] = {add(TX(1643), ({ const Value t194998 = ({ const Value t194996 = q2_86098; ({ const Value t194997[] = {Value(function(w14573, "", 1, {dx_86092, y_86093}, 2))}; invoke(t194996, NM(16), SITE(128456), t194997, uint32_t(1)); }); }); ({ const Value t194999[] = {TX(2502)}; invoke(t194998, NM(17), SITE(128457), t194999, uint32_t(1)); }); })), Value(3.0), c2_86094, Value(1.0)}; invoke(t194994, NM(183), SITE(128458), t194995, uint32_t(4)); }); });
}
// nose 118521
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86351 = c[0]; 
(void)({ const Value t196618 = P14_86351; ({ const Value t196619[] = {({ const Value t196620[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3628, undefined, t196620, uint32_t(5)); }), TX(2549)}; invoke(t196618, NM(181), SITE(128999), t196619, uint32_t(2)); }); });
(void)({ const Value t196621 = P14_86351; ({ const Value t196622[] = {({ const Value t196623[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3628, undefined, t196623, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196621, NM(236), SITE(129000), t196622, uint32_t(4)); }); });
(void)({ Value t196625 = ({ const Value t196624[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3628, undefined, t196624, uint32_t(5)); }); f4565(P14_86351, t196625, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t196626 = P14_86351; ({ const Value t196627[] = {TX(1857), ({ const Value t196628[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3628, undefined, t196628, uint32_t(5)); })}; invoke(t196626, NM(257), SITE(129001), t196627, uint32_t(2)); }); });
(void)({ const Value t196629 = P14_86351; ({ const Value t196630[] = {({ const Value t196631[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3628, undefined, t196631, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196629, NM(181), SITE(129002), t196630, uint32_t(3)); }); });
return undefined;
}
// dash 119424
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86538 = c[0]; 
(void)({ const Value t198048 = P14_86538; ({ const Value t198049[] = {({ const Value t198050[] = {TX(9402)}; call(G.s_3757, undefined, t198050, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t198048, NM(181), SITE(129468), t198049, uint32_t(2)); }); });
(void)({ const Value t198051 = P14_86538; ({ const Value t198052[] = {({ const Value t198053[] = {TX(9403)}; call(G.s_3757, undefined, t198053, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t198051, NM(236), SITE(129469), t198052, uint32_t(4)); }); });
(void)({ const Value t198054 = P14_86538; ({ const Value t198055[] = {({ const Value t198056[] = {TX(9404)}; call(G.s_3757, undefined, t198056, uint32_t(1)); }), TX(1424)}; invoke(t198054, NM(181), SITE(129470), t198055, uint32_t(2)); }); });
(void)({ const Value t198057 = P14_86538; ({ const Value t198058[] = {({ const Value t198059[] = {TX(9404)}; call(G.s_3757, undefined, t198059, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198057, NM(183), SITE(129471), t198058, uint32_t(4)); }); });
(void)({ const Value t198060 = P14_86538; ({ const Value t198061[] = {TX(9405), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t198060, NM(183), SITE(129472), t198061, uint32_t(4)); }); });
{ double y_86540 = (-29.4);
for (; (y_86540 > (-37.6)); (void)(y_86540 = (y_86540 - 1.9))) {
(void)({ const Value t198063 = P14_86538; ({ const Value t198064[] = {glue({TX(9406), Value(y_86540), TX(9407), Value((y_86540 - 0.1)), TX(9408)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t198063, NM(183), SITE(129473), t198064, uint32_t(4)); }); });
} }
(void)({ const Value t198065 = P14_86538; ({ const Value t198066[] = {({ const Value t198067[] = {TX(9409)}; call(G.s_3757, undefined, t198067, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t198065, NM(181), SITE(129474), t198066, uint32_t(2)); }); });
(void)({ const Value t198068 = P14_86538; ({ const Value t198069[] = {({ const Value t198070[] = {TX(9410)}; call(G.s_3757, undefined, t198070, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t198068, NM(181), SITE(129475), t198069, uint32_t(2)); }); });
(void)({ const Value t198071 = P14_86538; ({ const Value t198072[] = {({ const Value t198073[] = {TX(9411)}; call(G.s_3757, undefined, t198073, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t198071, NM(181), SITE(129476), t198072, uint32_t(3)); }); });
(void)({ const Value t198074 = P14_86538; ({ const Value t198075[] = {({ const Value t198076[] = {TX(9412)}; call(G.s_3757, undefined, t198076, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t198074, NM(181), SITE(129477), t198075, uint32_t(2)); }); });
(void)({ const Value t198077 = P14_86538; ({ const Value t198078[] = {({ const Value t198079[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3761, undefined, t198079, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198077, NM(181), SITE(129478), t198078, uint32_t(2)); }); });
(void)({ const Value t198080 = P14_86538; ({ const Value t198081[] = {({ const Value t198082[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3761, undefined, t198082, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198080, NM(181), SITE(129479), t198081, uint32_t(2)); }); });
(void)({ const Value t198083 = P14_86538; ({ const Value t198084[] = {({ const Value t198085[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3761, undefined, t198085, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t198083, NM(181), SITE(129480), t198084, uint32_t(2)); }); });
(void)({ const Value t198086 = P14_86538; ({ const Value t198087[] = {({ const Value t198088[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3760, undefined, t198088, uint32_t(3)); }), TX(1424)}; invoke(t198086, NM(181), SITE(129481), t198087, uint32_t(2)); }); });
(void)({ const Value t198089 = P14_86538; ({ const Value t198090[] = {({ const Value t198091[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3760, undefined, t198091, uint32_t(3)); }), TX(1424)}; invoke(t198089, NM(181), SITE(129482), t198090, uint32_t(2)); }); });
for (Walk t198092(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t198092.next();) { Value x_86541 = t198092.now();
{
(void)({ const Value t198093 = P14_86538; ({ const Value t198094[] = {({ const Value t198095[] = {x_86541, Value((-40.4)), Value(1.3)}; call(G.ring3_3760, undefined, t198095, uint32_t(3)); }), TX(1424)}; invoke(t198093, NM(181), SITE(129483), t198094, uint32_t(2)); }); });
(void)({ const Value t198096 = P14_86538; ({ const Value t198097[] = {({ const Value t198098[] = {x_86541, Value((-40.4)), Value(1.3)}; call(G.ring3_3760, undefined, t198098, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.7)}; invoke(t198096, NM(183), SITE(129484), t198097, uint32_t(4)); }); });
}
}
(void)({ const Value t198099 = P14_86538; ({ const Value t198100[] = {({ const Value t198101[] = {TX(9413)}; call(G.s_3757, undefined, t198101, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198099, NM(183), SITE(129485), t198100, uint32_t(4)); }); });
Value H6_86539 = ({ const Value t198102[] = {TX(9414)}; call(G.s_3757, undefined, t198102, uint32_t(1)); });
(void)({ const Value t198103 = P14_86538; ({ const Value t198104[] = {H6_86539, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t198103, NM(181), SITE(129486), t198104, uint32_t(2)); }); });
(void)({ const Value t198105 = P14_86538; ({ const Value t198106[] = {H6_86539, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t198105, NM(236), SITE(129487), t198106, uint32_t(4)); }); });
(void)({ const Value t198107 = P14_86538; ({ const Value t198108[] = {({ const Value t198109[] = {TX(9415)}; call(G.s_3757, undefined, t198109, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198107, NM(181), SITE(129488), t198108, uint32_t(2)); }); });
(void)({ const Value t198110 = P14_86538; ({ const Value t198111[] = {({ const Value t198112[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3760, undefined, t198112, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198110, NM(181), SITE(129489), t198111, uint32_t(2)); }); });
(void)({ const Value t198113 = P14_86538; ({ const Value t198114[] = {({ const Value t198115[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3760, undefined, t198115, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198113, NM(183), SITE(129490), t198114, uint32_t(4)); }); });
(void)({ const Value t198116 = P14_86538; ({ const Value t198117[] = {({ const Value t198118[] = {TX(9416)}; call(G.s_3757, undefined, t198118, uint32_t(1)); }), TX(1424)}; invoke(t198116, NM(181), SITE(129491), t198117, uint32_t(2)); }); });
(void)({ const Value t198119 = P14_86538; ({ const Value t198120[] = {({ const Value t198121[] = {TX(9417)}; call(G.s_3757, undefined, t198121, uint32_t(1)); }), TX(1424)}; invoke(t198119, NM(181), SITE(129492), t198120, uint32_t(2)); }); });
(void)({ const Value t198122 = P14_86538; ({ const Value t198123[] = {({ const Value t198124[] = {TX(9418)}; call(G.s_3757, undefined, t198124, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198122, NM(181), SITE(129493), t198123, uint32_t(2)); }); });
return undefined;
}
// bonnet 121441
Value w14821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87181 = c[0]; 
Value b_87182 = ({ const Value t202113[] = {TX(10149)}; call(G.shut_3784, undefined, t202113, uint32_t(1)); });
(void)({ const Value t202114 = P14_87181; ({ const Value t202115[] = {b_87182, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202114, NM(236), SITE(130876), t202115, uint32_t(4)); }); });
(void)({ const Value t202116 = P14_87181; ({ const Value t202117[] = {({ const Value t202118[] = {TX(10150)}; call(G.run4_3785, undefined, t202118, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202116, NM(183), SITE(130877), t202117, uint32_t(4)); }); });
for (Walk t202119(listed({Value(22.0), Value(45.0)})); t202119.next();) { Value x_87183 = t202119.now();
(void)({ const Value t202120 = P14_87181; ({ const Value t202121[] = {({ const Value t202122[] = {glue({x_87183, TX(10151), add(x_87183, Value((less(x_87183, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10152)})}; call(G.run4_3785, undefined, t202122, uint32_t(1)); }), Value(1.4), TX(1355), Value(0.5)}; invoke(t202120, NM(183), SITE(130878), t202121, uint32_t(4)); }); });
}
return undefined;
}
// rear 121540
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87211 = c[0]; 
(void)({ const Value t202303 = P14_87211; ({ const Value t202304[] = {({ const Value t202305[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t202305, uint32_t(4)); }), TX(1424)}; invoke(t202303, NM(181), SITE(130937), t202304, uint32_t(2)); }); });
(void)({ const Value t202306 = P14_87211; ({ const Value t202307[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t202306, NM(539), SITE(130938), t202307, uint32_t(3)); }); });
(void)({ const Value t202308 = P14_87211; ({ const Value t202309[] = {({ const Value t202310[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3787, undefined, t202310, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t202308, NM(181), SITE(130939), t202309, uint32_t(2)); }); });
(void)({ const Value t202311[] = {P14_87211, ({ const Value t202312[] = {G.E53r_3813}; call(G.half2_3782, undefined, t202312, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3789, undefined, t202311, uint32_t(6)); });
(void)({ const Value t202313 = P14_87211; ({ const Value t202314[] = {({ const Value t202315[] = {TX(10177)}; call(G.shut_3784, undefined, t202315, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t202313, NM(96), SITE(130940), t202314, uint32_t(3)); }); });
(void)({ const Value t202316 = P14_87211; ({ const Value t202317[] = {({ const Value t202318[] = {TX(10178)}; call(G.run4_3785, undefined, t202318, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202316, NM(1805), SITE(130941), t202317, uint32_t(4)); }); });
(void)({ const Value t202319[] = {P14_87211, ({ const Value t202320[] = {TX(10179)}; call(G.half2_3782, undefined, t202320, uint32_t(1)); }), ({ const Value t202321[] = {TX(10180)}; call(G.half2_3782, undefined, t202321, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3791, undefined, t202319, uint32_t(5)); });
(void)({ const Value t202322 = P14_87211; ({ const Value t202323[] = {({ const Value t202324[] = {TX(10181)}; call(G.half2_3782, undefined, t202324, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t202322, NM(236), SITE(130942), t202323, uint32_t(4)); }); });
(void)({ const Value t202325 = P14_87211; ({ const Value t202326[] = {({ const Value t202327[] = {TX(10182)}; call(G.shut_3784, undefined, t202327, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t202325, NM(181), SITE(130943), t202326, uint32_t(3)); }); });
(void)({ const Value t202328 = P14_87211; ({ const Value t202329[] = {TX(10183), Value(1.2), TX(1424)}; invoke(t202328, NM(183), SITE(130944), t202329, uint32_t(3)); }); });
(void)({ const Value t202330 = P14_87211; ({ const Value t202331[] = {({ const Value t202332[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3786, undefined, t202332, uint32_t(4)); }), TX(1424)}; invoke(t202330, NM(181), SITE(130945), t202331, uint32_t(2)); }); });
(void)({ const Value t202333 = P14_87211; ({ const Value t202334[] = {({ const Value t202335[] = {TX(10184)}; call(G.half2_3782, undefined, t202335, uint32_t(1)); }), TX(2549)}; invoke(t202333, NM(181), SITE(130946), t202334, uint32_t(2)); }); });
(void)({ const Value t202336 = P14_87211; ({ const Value t202337[] = {({ const Value t202338[] = {TX(10185)}; call(G.half2_3782, undefined, t202338, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t202336, NM(181), SITE(130947), t202337, uint32_t(2)); }); });
(void)({ const Value t202339 = P14_87211; ({ const Value t202340[] = {({ const Value t202341[] = {TX(10186)}; call(G.shut_3784, undefined, t202341, uint32_t(1)); }), TX(1416)}; invoke(t202339, NM(96), SITE(130948), t202340, uint32_t(2)); }); });
(void)({ const Value t202342 = P14_87211; ({ const Value t202343[] = {({ const Value t202344[] = {TX(10187)}; call(G.shut_3784, undefined, t202344, uint32_t(1)); }), TX(1424), Value(0.4)}; invoke(t202342, NM(96), SITE(130949), t202343, uint32_t(3)); }); });
(void)({ const Value t202345 = P14_87211; ({ const Value t202346[] = {({ const Value t202347[] = {TX(10188)}; call(G.half2_3782, undefined, t202347, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202345, NM(181), SITE(130950), t202346, uint32_t(3)); }); });
Value W8_87212 = ({ const Value t202348[] = {TX(10189)}; call(G.half2_3782, undefined, t202348, uint32_t(1)); });
(void)({ const Value t202349 = P14_87211; ({ const Value t202350[] = {W8_87212}; invoke(t202349, NM(181), SITE(130951), t202350, uint32_t(1)); }); });
(void)({ const Value t202351 = P14_87211; ({ const Value t202352[] = {W8_87212, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t202351, NM(236), SITE(130952), t202352, uint32_t(4)); }); });
(void)({ const Value t202353 = P14_87211; ({ const Value t202354[] = {W8_87212, Value(0.4), TX(2505), Value(0.7)}; invoke(t202353, NM(183), SITE(130953), t202354, uint32_t(4)); }); });
(void)({ const Value t202355 = P14_87211; ({ const Value t202356[] = {({ const Value t202357[] = {TX(10190)}; call(G.half2_3782, undefined, t202357, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(0.7), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t202355, NM(236), SITE(130954), t202356, uint32_t(4)); }); });
(void)({ const Value t202358 = P14_87211; ({ const Value t202359[] = {({ const Value t202360[] = {TX(10191)}; call(G.half2_3782, undefined, t202360, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202358, NM(236), SITE(130955), t202359, uint32_t(4)); }); });
(void)({ const Value t202361 = P14_87211; ({ const Value t202362[] = {({ const Value t202363[] = {TX(10192)}; call(G.arch2_3783, undefined, t202363, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202361, NM(183), SITE(130956), t202362, uint32_t(4)); }); });
Value H6_87213 = ({ const Value t202364[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3787, undefined, t202364, uint32_t(5)); });
(void)({ const Value t202365 = P14_87211; ({ const Value t202366[] = {H6_87213}; invoke(t202365, NM(181), SITE(130957), t202366, uint32_t(1)); }); });
(void)({ const Value t202367 = P14_87211; ({ const Value t202368[] = {H6_87213, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.25), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t202367, NM(236), SITE(130958), t202368, uint32_t(4)); }); });
(void)({ const Value t202369 = P14_87211; ({ const Value t202370[] = {H6_87213, Value(0.4), TX(2505), Value(0.6)}; invoke(t202369, NM(183), SITE(130959), t202370, uint32_t(4)); }); });
(void)({ const Value t202371 = P14_87211; ({ const Value t202372[] = {({ const Value t202373[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3787, undefined, t202373, uint32_t(5)); }), TX(1766), Value(0.55)}; invoke(t202371, NM(181), SITE(130960), t202372, uint32_t(3)); }); });
(void)({ const Value t202374 = P14_87211; ({ const Value t202375[] = {TX(2524), ({ const Value t202376[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3787, undefined, t202376, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t202374, NM(257), SITE(130961), t202375, uint32_t(3)); }); });
for (Walk t202377(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t202377.next();) { Value y_87215 = t202377.now();
(void)({ const Value t202378 = P14_87211; ({ const Value t202379[] = {glue({TX(10193), y_87215, TX(10194)}), Value(0.25), TX(1424), Value(0.3)}; invoke(t202378, NM(1805), SITE(130962), t202379, uint32_t(4)); }); });
}
(void)({ const Value t202380 = P14_87211; ({ const Value t202381[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t202380, NM(573), SITE(130963), t202381, uint32_t(4)); }); });
(void)({ const Value t202382 = P14_87211; ({ const Value t202383[] = {({ const Value t202384[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t202384, uint32_t(5)); }), TX(1424)}; invoke(t202382, NM(181), SITE(130964), t202383, uint32_t(2)); }); });
(void)({ const Value t202385 = P14_87211; ({ const Value t202386[] = {({ const Value t202387[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t202387, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t202385, NM(183), SITE(130965), t202386, uint32_t(4)); }); });
(void)({ const Value t202388 = P14_87211; ({ const Value t202389[] = {({ const Value t202390[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3787, undefined, t202390, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202388, NM(181), SITE(130966), t202389, uint32_t(2)); }); });
(void)({ const Value t202391 = P14_87211; ({ const Value t202392[] = {({ const Value t202393[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3786, undefined, t202393, uint32_t(3)); }), TX(2549)}; invoke(t202391, NM(181), SITE(130967), t202392, uint32_t(2)); }); });
(void)({ const Value t202394 = P14_87211; ({ const Value t202395[] = {({ const Value t202396[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3787, undefined, t202396, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t202394, NM(181), SITE(130968), t202395, uint32_t(2)); }); });
(void)({ const Value t202397 = P14_87211; ({ const Value t202398[] = {({ const Value t202399[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3787, undefined, t202399, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t202397, NM(183), SITE(130969), t202398, uint32_t(4)); }); });
(void)({ const Value t202400 = P14_87211; ({ const Value t202401[] = {({ const Value t202402[] = {TX(10195)}; call(G.shut_3784, undefined, t202402, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202400, NM(96), SITE(130970), t202401, uint32_t(3)); }); });
(void)({ const Value t202403 = P14_87211; ({ const Value t202404[] = {TX(160), ({ const Value t202405[] = {TX(10196)}; call(G.shut_3784, undefined, t202405, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t202403, NM(257), SITE(130971), t202404, uint32_t(3)); }); });
(void)({ const Value t202406 = P14_87211; ({ const Value t202407[] = {TX(1857), ({ const Value t202408[] = {TX(10197)}; call(G.shut_3784, undefined, t202408, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t202406, NM(257), SITE(130972), t202407, uint32_t(3)); }); });
(void)({ const Value t202409 = P14_87211; ({ const Value t202410[] = {TX(46), ({ const Value t202411[] = {TX(10198)}; call(G.shut_3784, undefined, t202411, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t202409, NM(257), SITE(130973), t202410, uint32_t(3)); }); });
for (Walk t202412(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t202412.next();) { Value y_87216 = t202412.now();
(void)({ const Value t202413 = P14_87211; ({ const Value t202414[] = {glue({TX(2536), y_87216, TX(10199)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t202413, NM(1805), SITE(130974), t202414, uint32_t(4)); }); });
}
(void)({ const Value t202415 = P14_87211; ({ const Value t202416[] = {({ const Value t202417[] = {TX(10200)}; call(G.shut_3784, undefined, t202417, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202415, NM(1806), SITE(130975), t202416, uint32_t(4)); }); });
Value B12_87214 = ({ const Value t202418[] = {TX(10201)}; call(G.half2_3782, undefined, t202418, uint32_t(1)); });
(void)({ const Value t202419 = P14_87211; ({ const Value t202420[] = {B12_87214}; invoke(t202419, NM(181), SITE(130976), t202420, uint32_t(1)); }); });
(void)({ const Value t202421 = P14_87211; ({ const Value t202422[] = {B12_87214, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.53), TX(1416), Value(0.55)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.88), TX(1355), Value(0.06)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t202421, NM(236), SITE(130977), t202422, uint32_t(4)); }); });
(void)({ const Value t202423 = P14_87211; ({ const Value t202424[] = {({ const Value t202425[] = {TX(10202)}; call(G.arch2_3783, undefined, t202425, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.95)}; invoke(t202423, NM(183), SITE(130978), t202424, uint32_t(4)); }); });
(void)({ const Value t202426 = P14_87211; ({ const Value t202427[] = {({ const Value t202428[] = {TX(10203)}; call(G.arch2_3783, undefined, t202428, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t202426, NM(183), SITE(130979), t202427, uint32_t(4)); }); });
(void)({ const Value t202429 = P14_87211; ({ const Value t202430[] = {({ const Value t202431[] = {TX(10204)}; call(G.run4_3785, undefined, t202431, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202429, NM(1805), SITE(130980), t202430, uint32_t(4)); }); });
(void)({ const Value t202432 = P14_87211; ({ const Value t202433[] = {({ const Value t202434[] = {TX(10205)}; call(G.half2_3782, undefined, t202434, uint32_t(1)); }), TX(1424)}; invoke(t202432, NM(181), SITE(130981), t202433, uint32_t(2)); }); });
(void)({ const Value t202435 = P14_87211; ({ const Value t202436[] = {TX(10206), Value(1.2), TX(1416)}; invoke(t202435, NM(183), SITE(130982), t202436, uint32_t(3)); }); });
(void)({ const Value t202437 = P14_87211; ({ const Value t202438[] = {({ const Value t202439[] = {TX(10207)}; call(G.shut_3784, undefined, t202439, uint32_t(1)); }), TX(1424)}; invoke(t202437, NM(181), SITE(130983), t202438, uint32_t(2)); }); });
(void)({ const Value t202440 = P14_87211; ({ const Value t202441[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t202440, NM(743), SITE(130984), t202441, uint32_t(5)); }); });
(void)({ const Value t202442 = P14_87211; ({ const Value t202443[] = {({ const Value t202444[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3786, undefined, t202444, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t202442, NM(183), SITE(130985), t202443, uint32_t(4)); }); });
(void)({ const Value t202445 = P14_87211; ({ const Value t202446[] = {({ const Value t202447[] = {TX(10208)}; call(G.run4_3785, undefined, t202447, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202445, NM(1805), SITE(130986), t202446, uint32_t(4)); }); });
(void)({ const Value t202448 = P14_87211; ({ const Value t202449[] = {({ const Value t202450[] = {TX(10209)}; call(G.shut_3784, undefined, t202450, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202448, NM(1806), SITE(130987), t202449, uint32_t(4)); }); });
(void)({ const Value t202451 = P14_87211; ({ const Value t202452[] = {({ const Value t202453[] = {TX(10210)}; call(G.run4_3785, undefined, t202453, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202451, NM(1805), SITE(130988), t202452, uint32_t(4)); }); });
return undefined;
}
// rear 123332
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87506 = c[0]; 
(void)({ const Value t206033 = P14_87506; ({ const Value t206034[] = {TX(10897), Value(1.2), TX(1424), Value(1.0)}; invoke(t206033, NM(1805), SITE(132168), t206034, uint32_t(4)); }); });
(void)({ const Value t206035 = P14_87506; ({ const Value t206036[] = {({ const Value t206037[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206037, uint32_t(4)); }), TX(1424)}; invoke(t206035, NM(96), SITE(132169), t206036, uint32_t(2)); }); });
(void)({ const Value t206038 = P14_87506; ({ const Value t206039[] = {({ const Value t206040[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3786, undefined, t206040, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t206038, NM(1806), SITE(132170), t206039, uint32_t(4)); }); });
(void)({ const Value t206041[] = {P14_87506, ({ const Value t206042[] = {TX(10898)}; call(G.run4_3785, undefined, t206042, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3808, undefined, t206041, uint32_t(5)); });
(void)({ const Value t206043[] = {P14_87506, TX(10899), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206043, uint32_t(5)); });
(void)({ const Value t206044 = P14_87506; ({ const Value t206045[] = {({ const Value t206046[] = {TX(10900)}; call(G.half2_3782, undefined, t206046, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206044, NM(181), SITE(132171), t206045, uint32_t(2)); }); });
(void)({ const Value t206047 = P14_87506; ({ const Value t206048[] = {({ const Value t206049[] = {TX(10901)}; call(G.half2_3782, undefined, t206049, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206047, NM(181), SITE(132172), t206048, uint32_t(2)); }); });
(void)({ const Value t206050[] = {P14_87506, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206050, uint32_t(3)); });
(void)({ const Value t206051[] = {P14_87506, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t206051, uint32_t(2)); });
(void)({ const Value t206052[] = {P14_87506, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t206052, uint32_t(2)); });
(void)({ const Value t206053[] = {P14_87506, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206053, uint32_t(3)); });
(void)({ const Value t206054[] = {P14_87506, Value(138.0)}; call(G.hat2_3803, undefined, t206054, uint32_t(2)); });
(void)({ const Value t206055[] = {P14_87506, ({ const Value t206056[] = {TX(10902)}; call(G.half2_3782, undefined, t206056, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3801, undefined, t206055, uint32_t(4)); });
(void)({ const Value t206057 = P14_87506; ({ const Value t206058[] = {({ const Value t206059[] = {TX(10903)}; call(G.shut_3784, undefined, t206059, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t206057, NM(96), SITE(132173), t206058, uint32_t(2)); }); });
(void)({ const Value t206060 = P14_87506; ({ const Value t206061[] = {({ const Value t206062[] = {TX(10903)}; call(G.shut_3784, undefined, t206062, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t206060, NM(1805), SITE(132174), t206061, uint32_t(4)); }); });
Value e_87507 = ({ const Value t206063[] = {TX(10904)}; call(G.shut_3784, undefined, t206063, uint32_t(1)); });
(void)({ const Value t206064 = P14_87506; ({ const Value t206065[] = {e_87507, TX(2531)}; invoke(t206064, NM(181), SITE(132175), t206065, uint32_t(2)); }); });
(void)({ const Value t206066 = P14_87506; ({ const Value t206067[] = {e_87507, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t206066, NM(236), SITE(132176), t206067, uint32_t(4)); }); });
(void)({ const Value t206068 = P14_87506; ({ const Value t206069[] = {e_87507, Value(0.4), TX(1424), Value(0.7)}; invoke(t206068, NM(183), SITE(132177), t206069, uint32_t(4)); }); });
(void)({ const Value t206070 = P14_87506; ({ const Value t206071[] = {({ const Value t206072[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3786, undefined, t206072, uint32_t(3)); }), TX(1424)}; invoke(t206070, NM(181), SITE(132178), t206071, uint32_t(2)); }); });
(void)({ const Value t206073 = P14_87506; ({ const Value t206074[] = {({ const Value t206075[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3786, undefined, t206075, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206073, NM(181), SITE(132179), t206074, uint32_t(2)); }); });
(void)({ const Value t206076 = P14_87506; ({ const Value t206077[] = {({ const Value t206078[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3786, undefined, t206078, uint32_t(3)); }), TX(1424)}; invoke(t206076, NM(181), SITE(132180), t206077, uint32_t(2)); }); });
(void)({ const Value t206079 = P14_87506; ({ const Value t206080[] = {({ const Value t206081[] = {TX(10905)}; call(G.half2_3782, undefined, t206081, uint32_t(1)); }), TX(1424)}; invoke(t206079, NM(181), SITE(132181), t206080, uint32_t(2)); }); });
(void)({ const Value t206082 = P14_87506; ({ const Value t206083[] = {({ const Value t206084[] = {TX(10906)}; call(G.shut_3784, undefined, t206084, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206082, NM(96), SITE(132182), t206083, uint32_t(2)); }); });
(void)({ const Value t206085 = P14_87506; ({ const Value t206086[] = {({ const Value t206087[] = {TX(10906)}; call(G.shut_3784, undefined, t206087, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206085, NM(1805), SITE(132183), t206086, uint32_t(4)); }); });
(void)({ const Value t206088 = P14_87506; ({ const Value t206089[] = {({ const Value t206090[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3786, undefined, t206090, uint32_t(3)); }), TX(2531)}; invoke(t206088, NM(96), SITE(132184), t206089, uint32_t(2)); }); });
(void)({ const Value t206091 = P14_87506; ({ const Value t206092[] = {({ const Value t206093[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_3787, undefined, t206093, uint32_t(5)); }), TX(2531)}; invoke(t206091, NM(181), SITE(132185), t206092, uint32_t(2)); }); });
(void)({ const Value t206094[] = {P14_87506, Value(31.65), Value(18.0)}; call(G.tread_3807, undefined, t206094, uint32_t(3)); });
(void)({ const Value t206095 = P14_87506; ({ const Value t206096[] = {({ const Value t206097[] = {TX(10907)}; call(G.half2_3782, undefined, t206097, uint32_t(1)); }), TX(1424)}; invoke(t206095, NM(181), SITE(132186), t206096, uint32_t(2)); }); });
(void)({ const Value t206098 = P14_87506; ({ const Value t206099[] = {TX(10908), Value(1.3), TX(1424), Value(1.0)}; invoke(t206098, NM(1805), SITE(132187), t206099, uint32_t(4)); }); });
(void)({ const Value t206100 = P14_87506; ({ const Value t206101[] = {({ const Value t206102[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3786, undefined, t206102, uint32_t(4)); }), TX(1424)}; invoke(t206100, NM(96), SITE(132188), t206101, uint32_t(2)); }); });
(void)({ const Value t206103 = P14_87506; ({ const Value t206104[] = {TX(1857), ({ const Value t206105[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3786, undefined, t206105, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t206103, NM(257), SITE(132189), t206104, uint32_t(3)); }); });
(void)({ const Value t206106 = P14_87506; ({ const Value t206107[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t206106, NM(573), SITE(132190), t206107, uint32_t(4)); }); });
(void)({ const Value t206108 = P14_87506; ({ const Value t206109[] = {({ const Value t206110[] = {TX(10909)}; call(G.half2_3782, undefined, t206110, uint32_t(1)); }), TX(10744)}; invoke(t206108, NM(181), SITE(132191), t206109, uint32_t(2)); }); });
Value t_87508 = ({ const Value t206111[] = {TX(10910)}; call(G.half2_3782, undefined, t206111, uint32_t(1)); });
(void)({ const Value t206112 = P14_87506; ({ const Value t206113[] = {t_87508}; invoke(t206112, NM(181), SITE(132192), t206113, uint32_t(1)); }); });
(void)({ const Value t206114 = P14_87506; ({ const Value t206115[] = {t_87508, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206114, NM(236), SITE(132193), t206115, uint32_t(4)); }); });
(void)({ const Value t206116 = P14_87506; ({ const Value t206117[] = {t_87508, Value(0.4), TX(2505), Value(0.7)}; invoke(t206116, NM(183), SITE(132194), t206117, uint32_t(4)); }); });
(void)({ const Value t206118 = P14_87506; ({ const Value t206119[] = {({ const Value t206120[] = {TX(10911)}; call(G.half2_3782, undefined, t206120, uint32_t(1)); }), TX(1424)}; invoke(t206118, NM(181), SITE(132195), t206119, uint32_t(2)); }); });
(void)({ const Value t206121 = P14_87506; ({ const Value t206122[] = {TX(46), ({ const Value t206123[] = {TX(10912)}; call(G.shut_3784, undefined, t206123, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t206121, NM(257), SITE(132196), t206122, uint32_t(3)); }); });
return undefined;
}
// band4 123528
Value w14898(const Call& c) { (void)c;     Value P14_87572 = c[0]; Value d_87573 = c[1]; Value y02_87574 = c[2]; Value ym_87575 = c[3]; Value y12_87576 = c[4]; Value col_87577 = c[5]; Value a2_87578 = c[6]; 
return ({ const Value t206367 = P14_87572; ({ const Value t206368[] = {d_87573, y02_87574, y12_87576, listed({listed({Value(0.0), col_87577, Value(0.0)}), listed({Value(({ double t206369 = (num(ym_87575) - num(y02_87574)); (t206369 / (num(y12_87576) - num(y02_87574))); })), col_87577, a2_87578}), listed({Value(1.0), col_87577, Value(0.0)})})}; invoke(t206367, NM(236), SITE(132284), t206368, uint32_t(4)); }); });
}
// draw 123891
Value w14915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87672 = c[0]; 
Value o_87673 = ({ const Value t206930[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t206930, uint32_t(3)); });
(void)({ const Value t206931 = P14_87672; ({ const Value t206932[] = {o_87673, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t206931, NM(183), SITE(132510), t206932, uint32_t(4)); }); });
(void)({ const Value t206933 = P14_87672; ({ const Value t206934[] = {({ const Value t206935[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t206935, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t206933, NM(183), SITE(132511), t206934, uint32_t(4)); }); });
(void)({ const Value t206936 = P14_87672; ({ const Value t206937[] = {({ const Value t206938[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3835, undefined, t206938, uint32_t(3)); }), Value(0.3), TX(45), Value(0.8)}; invoke(t206936, NM(183), SITE(132512), t206937, uint32_t(4)); }); });
(void)({ const Value t206939 = P14_87672; ({ const Value t206940[] = {TX(11072), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t206939, NM(96), SITE(132513), t206940, uint32_t(2)); }); });
(void)({ const Value t206941 = P14_87672; ({ const Value t206942[] = {TX(11073), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t206941, NM(181), SITE(132514), t206942, uint32_t(2)); }); });
Value H6_87674 = TX(11074);
(void)({ const Value t206943 = P14_87672; ({ const Value t206944[] = {H6_87674, TX(2510)}; invoke(t206943, NM(181), SITE(132515), t206944, uint32_t(2)); }); });
(void)({ const Value t206945 = P14_87672; ({ const Value t206946[] = {H6_87674, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t206945, NM(236), SITE(132516), t206946, uint32_t(4)); }); });
(void)({ const Value t206947 = P14_87672; ({ const Value t206948[] = {H6_87674, Value(0.4), TX(1424), Value(0.8)}; invoke(t206947, NM(183), SITE(132517), t206948, uint32_t(4)); }); });
(void)({ const Value t206949 = P14_87672; ({ const Value t206950[] = {({ const Value t206951[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3835, undefined, t206951, uint32_t(3)); }), TX(1424)}; invoke(t206949, NM(181), SITE(132518), t206950, uint32_t(2)); }); });
(void)({ const Value t206952 = P14_87672; ({ const Value t206953[] = {({ const Value t206954[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3835, undefined, t206954, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.7)}; invoke(t206952, NM(183), SITE(132519), t206953, uint32_t(4)); }); });
return undefined;
}
// dash 124027
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87697 = c[0]; 
(void)({ const Value t207143 = P14_87697; ({ const Value t207144[] = {TX(11124), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t207143, NM(181), SITE(132599), t207144, uint32_t(2)); }); });
(void)({ const Value t207145 = P14_87697; ({ const Value t207146[] = {TX(11125), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t207145, NM(236), SITE(132600), t207146, uint32_t(4)); }); });
(void)({ const Value t207147 = P14_87697; ({ const Value t207148[] = {TX(11126), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207147, NM(181), SITE(132601), t207148, uint32_t(2)); }); });
(void)({ const Value t207149 = P14_87697; ({ const Value t207150[] = {TX(11127), Value(0.6), TX(1424), Value(0.7)}; invoke(t207149, NM(183), SITE(132602), t207150, uint32_t(4)); }); });
(void)({ const Value t207151 = P14_87697; ({ const Value t207152[] = {TX(11128), TX(1424)}; invoke(t207151, NM(181), SITE(132603), t207152, uint32_t(2)); }); });
(void)({ const Value t207153 = P14_87697; ({ const Value t207154[] = {TX(11129), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t207153, NM(183), SITE(132604), t207154, uint32_t(4)); }); });
(void)({ const Value t207155[] = {P14_87697, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3862, undefined, t207155, uint32_t(6)); });
(void)({ const Value t207156[] = {P14_87697, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207156, uint32_t(6)); });
(void)({ const Value t207157[] = {P14_87697, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207157, uint32_t(6)); });
for (Walk t207158(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t207158.next();) { Value x_87698 = t207158.now();
(void)({ const Value t207159 = P14_87697; ({ const Value t207160[] = {({ const Value t207161[] = {x_87698, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3836, undefined, t207161, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t207159, NM(181), SITE(132605), t207160, uint32_t(3)); }); });
}
(void)({ const Value t207162 = P14_87697; ({ const Value t207163[] = {TX(11130), TX(45)}; invoke(t207162, NM(181), SITE(132606), t207163, uint32_t(2)); }); });
(void)({ const Value t207164 = P14_87697; ({ const Value t207165[] = {TX(11131), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t207164, NM(181), SITE(132607), t207165, uint32_t(2)); }); });
(void)({ const Value t207166 = P14_87697; ({ const Value t207167[] = {({ const Value t207168[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3836, undefined, t207168, uint32_t(5)); }), TX(1424)}; invoke(t207166, NM(181), SITE(132608), t207167, uint32_t(2)); }); });
(void)({ const Value t207169 = P14_87697; ({ const Value t207170[] = {({ const Value t207171[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3836, undefined, t207171, uint32_t(5)); }), TX(1424)}; invoke(t207169, NM(181), SITE(132609), t207170, uint32_t(2)); }); });
(void)({ const Value t207172 = P14_87697; ({ const Value t207173[] = {({ const Value t207174[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t207174, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207172, NM(181), SITE(132610), t207173, uint32_t(2)); }); });
(void)({ const Value t207175 = P14_87697; ({ const Value t207176[] = {({ const Value t207177[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3836, undefined, t207177, uint32_t(5)); }), TX(1424)}; invoke(t207175, NM(181), SITE(132611), t207176, uint32_t(2)); }); });
(void)({ const Value t207178 = P14_87697; ({ const Value t207179[] = {({ const Value t207180[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t207180, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207178, NM(181), SITE(132612), t207179, uint32_t(2)); }); });
(void)({ const Value t207181 = P14_87697; ({ const Value t207182[] = {TX(11132), Value(0.5), TX(1424), Value(0.5)}; invoke(t207181, NM(183), SITE(132613), t207182, uint32_t(4)); }); });
(void)({ const Value t207183[] = {P14_87697, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3862, undefined, t207183, uint32_t(6)); });
(void)({ const Value t207184 = P14_87697; ({ const Value t207185[] = {TX(11133), Value(0.4), TX(1424), Value(0.5)}; invoke(t207184, NM(183), SITE(132614), t207185, uint32_t(4)); }); });
(void)({ const Value t207186 = P14_87697; ({ const Value t207187[] = {({ const Value t207188[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3836, undefined, t207188, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t207186, NM(181), SITE(132615), t207187, uint32_t(3)); }); });
(void)({ const Value t207189[] = {P14_87697, Value(51.0), Value(20.0)}; call(G.mirror7_3841, undefined, t207189, uint32_t(3)); });
return undefined;
}
// draw 126435
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88291 = c[0]; 
Value d_88292 = TX(11984);
(void)({ const Value t211335 = P14_88291; ({ const Value t211336[] = {d_88292, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211335, NM(181), SITE(134243), t211336, uint32_t(2)); }); });
(void)({ const Value t211337 = P14_88291; ({ const Value t211338[] = {d_88292, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t211337, NM(236), SITE(134244), t211338, uint32_t(4)); }); });
(void)({ const Value t211339 = P14_88291; ({ const Value t211340[] = {d_88292, Value(0.45), TX(1424), Value(0.85)}; invoke(t211339, NM(183), SITE(134245), t211340, uint32_t(4)); }); });
(void)({ const Value t211341 = P14_88291; ({ const Value t211342[] = {TX(11985), Value(0.35), TX(1424), Value(0.7)}; invoke(t211341, NM(183), SITE(134246), t211342, uint32_t(4)); }); });
(void)({ const Value t211343[] = {P14_88291, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3878, undefined, t211343, uint32_t(5)); });
(void)({ const Value t211344 = P14_88291; ({ const Value t211345[] = {({ const Value t211346[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3868, undefined, t211346, uint32_t(3)); }), TX(1424)}; invoke(t211344, NM(181), SITE(134247), t211345, uint32_t(2)); }); });
(void)({ const Value t211347 = P14_88291; ({ const Value t211348[] = {({ const Value t211349[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3868, undefined, t211349, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211347, NM(183), SITE(134248), t211348, uint32_t(4)); }); });
return undefined;
}
// form 126833
Value w15044(const Call& c) { (void)c;     Value x_88392 = c[0]; Value y_88393 = c[1]; Value w_88394 = c[2]; Value h4_88395 = c[3]; 
double c2_88396 = (Jmin(num(w_88394), num(h4_88395)) * 0.24);
return glue({TX(1643), Value(((num(x_88392) - (num(w_88394) / 2.0)) + c2_88396)), TX(1), Value((num(y_88393) - (num(h4_88395) / 2.0))), TX(2506), Value((num(w_88394) - (2.0 * c2_88396))), TX(2552), Value(c2_88396), TX(1), Value(c2_88396), TX(2507), Value((num(h4_88395) - (2.0 * c2_88396))), TX(2552), Value((-c2_88396)), TX(1), Value(c2_88396), TX(2506), Value(((2.0 * c2_88396) - num(w_88394))), TX(2552), Value((-c2_88396)), TX(1), Value((-c2_88396)), TX(2507), Value(((2.0 * c2_88396) - num(h4_88395))), TX(2503)});
}
// oct 126892
Value w15048(const Call& c) { (void)c;     Value x_88420 = c[0]; Value y_88421 = c[1]; Value w_88422 = c[2]; Value h4_88423 = c[3]; Value c2_88424 = c[4]; 
return glue({TX(1643), add(Value((num(x_88420) - (num(w_88422) / 2.0))), c2_88424), TX(1), Value((num(y_88421) - (num(h4_88423) / 2.0))), TX(2506), Value((num(w_88422) - (2.0 * num(c2_88424)))), TX(2552), c2_88424, TX(1), c2_88424, TX(2507), Value((num(h4_88423) - (2.0 * num(c2_88424)))), TX(2552), Value((-num(c2_88424))), TX(1), c2_88424, TX(2506), Value(((2.0 * num(c2_88424)) - num(w_88422))), TX(2552), Value((-num(c2_88424))), TX(1), Value((-num(c2_88424))), TX(2507), Value(((2.0 * num(c2_88424)) - num(h4_88423))), TX(2503)});
}
// q2 128185
Value f15092(Value p_88795, Value s2_88792) { 
return ({ const Value t214421 = p_88795; ({ const Value t214422[] = {Value(function(w15093, "", 1, {s2_88792}, 2))}; invoke(t214421, NM(16), SITE(135455), t214422, uint32_t(1)); }); });
}
// draw 128690
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88929 = c[0]; 
Value c2_88930 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t215222[] = {P14_88929, Value(3.0), Value(24.0)}; call(G.stalks_3796, undefined, t215222, uint32_t(3)); });
for (Walk t215223(listed({Value((-1.0)), Value(1.0)})); t215223.next();) { Value k_88932 = t215223.now();
{
(void)({ const Value t215224[] = {P14_88929, listed({listed({Value((num(k_88932) * 3.0)), Value(0.0)}), listed({Value((num(k_88932) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_88930}; call(G.spoke2_3794, undefined, t215224, uint32_t(5)); });
(void)({ const Value t215225 = P14_88929; ({ const Value t215226[] = {glue({TX(1643), Value((num(k_88932) * 7.0)), TX(12744), Value((num(k_88932) * 15.0)), TX(12745)}), Value(0.5), TX(1575), Value(0.35)}; invoke(t215225, NM(183), SITE(135750), t215226, uint32_t(4)); }); });
}
}
(void)({ const Value t215227[] = {P14_88929, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_88930}; call(G.spoke2_3794, undefined, t215227, uint32_t(5)); });
(void)({ const Value t215228[] = {P14_88929, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3793, undefined, t215228, uint32_t(4)); });
Value h4_88931 = ({ const Value t215229[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3786, undefined, t215229, uint32_t(3)); });
(void)({ const Value t215230 = P14_88929; ({ const Value t215231[] = {h4_88931, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t215230, NM(236), SITE(135751), t215231, uint32_t(4)); }); });
(void)({ const Value t215232 = P14_88929; ({ const Value t215233[] = {({ const Value t215234[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3786, undefined, t215234, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215232, NM(236), SITE(135752), t215233, uint32_t(4)); }); });
(void)({ const Value t215235 = P14_88929; ({ const Value t215236[] = {h4_88931, Value(0.35), TX(1424), Value(0.7)}; invoke(t215235, NM(183), SITE(135753), t215236, uint32_t(4)); }); });
(void)({ const Value t215237 = P14_88929; ({ const Value t215238[] = {({ const Value t215239[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3786, undefined, t215239, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t215237, NM(183), SITE(135754), t215238, uint32_t(4)); }); });
return undefined;
}
// front 130066
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89223 = c[0]; 
(void)({ const Value t217951 = P14_89223; ({ const Value t217952[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t217951, NM(539), SITE(136694), t217952, uint32_t(3)); }); });
if (!truthy(get(get(P14_89223, NM(112), SITE(136695)), NM(978), SITE(136696)))) {
{
Value W8_89232 = TX(13258);
(void)({ const Value t217953 = P14_89223; ({ const Value t217954[] = {W8_89232, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217953, NM(181), SITE(136697), t217954, uint32_t(2)); }); });
(void)({ const Value t217955 = P14_89223; ({ const Value t217956[] = {W8_89232, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217955, NM(236), SITE(136698), t217956, uint32_t(4)); }); });
(void)({ const Value t217957 = P14_89223; ({ const Value t217958[] = {TX(13257), TX(1446)}; invoke(t217957, NM(96), SITE(136699), t217958, uint32_t(2)); }); });
}
}
Value H6_89224 = ({ const Value t217959[] = {TX(13259)}; call(G.half2_3782, undefined, t217959, uint32_t(1)); });
(void)({ const Value t217960 = P14_89223; ({ const Value t217961[] = {H6_89224, TX(1446)}; invoke(t217960, NM(181), SITE(136700), t217961, uint32_t(2)); }); });
(void)({ const Value t217962 = P14_89223; ({ const Value t217963[] = {H6_89224, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217962, NM(236), SITE(136701), t217963, uint32_t(4)); }); });
Value B12_89225 = ({ const Value t217964[] = {TX(13260)}; call(G.half2_3782, undefined, t217964, uint32_t(1)); });
(void)({ const Value t217965 = P14_89223; ({ const Value t217966[] = {B12_89225, TX(1446)}; invoke(t217965, NM(181), SITE(136702), t217966, uint32_t(2)); }); });
(void)({ const Value t217967 = P14_89223; ({ const Value t217968[] = {B12_89225, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.14), TX(1424), Value(0.08)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.46), TX(1575), Value(0.02)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(0.64), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217967, NM(236), SITE(136703), t217968, uint32_t(4)); }); });
(void)({ const Value t217969 = P14_89223; ({ const Value t217970[] = {B12_89225, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.06), TX(1424), Value(0.06)}), listed({Value(0.16), TX(1575), Value(0.16)}), listed({Value(0.27), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(0.73), TX(1424), Value(0.1)}), listed({Value(0.84), TX(1575), Value(0.16)}), listed({Value(0.94), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.32)})})}; invoke(t217969, NM(1804), SITE(136704), t217970, uint32_t(4)); }); });
for (Walk t217971(listed({Value(1.0), Value((-1.0))})); t217971.next();) { Value s2_89233 = t217971.now();
(void)({ const Value t217972 = P14_89223; ({ const Value t217973[] = {({ const Value t217974[] = {glue({Value((num(s2_89233) * 58.0)), TX(13261), Value((num(s2_89233) * 64.0)), TX(13262), Value((num(s2_89233) * 58.0)), TX(13263), Value((num(s2_89233) * 50.0)), TX(13264), Value((num(s2_89233) * 43.0)), TX(13264), Value((num(s2_89233) * 48.0)), TX(13195)})}; call(G.shut_3784, undefined, t217974, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.13)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t217972, NM(236), SITE(136705), t217973, uint32_t(4)); }); });
}
(void)({ const Value t217975 = P14_89223; ({ const Value t217976[] = {({ const Value t217977[] = {TX(13265)}; call(G.run4_3785, undefined, t217977, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.45)}; invoke(t217975, NM(183), SITE(136706), t217976, uint32_t(4)); }); });
Value n3_89226 = ({ const Value t217978[] = {TX(13266)}; call(G.shut_3784, undefined, t217978, uint32_t(1)); });
(void)({ const Value t217979 = P14_89223; ({ const Value t217980[] = {n3_89226, TX(1416)}; invoke(t217979, NM(181), SITE(136707), t217980, uint32_t(2)); }); });
(void)({ const Value t217981 = P14_89223; ({ const Value t217982[] = {n3_89226, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.4), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t217981, NM(236), SITE(136708), t217982, uint32_t(4)); }); });
Value F6_89227 = ({ const Value t217983[] = {TX(13267)}; call(G.half2_3782, undefined, t217983, uint32_t(1)); }); Value g_89228 = ({ const Value t217984[] = {TX(13268)}; call(G.half2_3782, undefined, t217984, uint32_t(1)); });
(void)({ const Value t217985[] = {P14_89223, F6_89227, g_89228, Value(66.0), Value(96.0)}; call(G.pane5_3791, undefined, t217985, uint32_t(5)); });
(void)({ const Value t217986 = P14_89223; ({ const Value t217987[] = {({ const Value t217988[] = {TX(13269)}; call(G.shut_3784, undefined, t217988, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217986, NM(236), SITE(136709), t217987, uint32_t(4)); }); });
(void)({ const Value t217989 = P14_89223; ({ const Value t217990[] = {({ const Value t217991[] = {TX(13270)}; call(G.run4_3785, undefined, t217991, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t217989, NM(183), SITE(136710), t217990, uint32_t(4)); }); });
(void)({ const Value t217992 = P14_89223; ({ const Value t217993[] = {({ const Value t217994[] = {TX(13271)}; call(G.run4_3785, undefined, t217994, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217992, NM(183), SITE(136711), t217993, uint32_t(4)); }); });
{ double i_89234 = 0.0;
for (; (i_89234 < 5.0); (i_89234 = (i_89234 + 1.0))) {
{
double y_89235 = (57.6 + (i_89234 * 1.75)); double a2_89236 = (66.0 + (i_89234 * 0.6)); double b_89237 = (92.0 - (i_89234 * 1.7));
(void)({ const Value t217996 = P14_89223; ({ const Value t217997[] = {glue({TX(1643), Value(a2_89236), TX(1), Value(y_89235), TX(2502), Value(b_89237), TX(1), Value((y_89235 - 0.5))}), Value(0.8), TX(1424), Value(0.62)}; invoke(t217996, NM(1805), SITE(136712), t217997, uint32_t(4)); }); });
(void)({ const Value t217998 = P14_89223; ({ const Value t217999[] = {glue({TX(1643), Value(a2_89236), TX(1), Value((y_89235 + 0.55)), TX(2502), Value(b_89237), TX(1), Value((y_89235 + 0.05))}), Value(0.3), TX(1575), Value(0.45)}; invoke(t217998, NM(1805), SITE(136713), t217999, uint32_t(4)); }); });
}
} }
Value L3_89229 = ({ const Value t218000[] = {TX(13272)}; call(G.shut_3784, undefined, t218000, uint32_t(1)); });
(void)({ const Value t218001 = P14_89223; ({ const Value t218002[] = {L3_89229, TX(1446)}; invoke(t218001, NM(96), SITE(136714), t218002, uint32_t(2)); }); });
(void)({ const Value t218003 = P14_89223; ({ const Value t218004[] = {L3_89229, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(0.5), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t218003, NM(1806), SITE(136715), t218004, uint32_t(4)); }); });
(void)({ const Value t218005 = P14_89223; ({ const Value t218006[] = {({ const Value t218007[] = {TX(13273)}; call(G.shut_3784, undefined, t218007, uint32_t(1)); }), TX(1424), Value(0.16)}; invoke(t218005, NM(96), SITE(136716), t218006, uint32_t(3)); }); });
for (Walk t218008(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t218008.next();) { const Value t218009 = listOf(t218008.now()); Value r_89238 = element(t218009, 0.0); Value c2_89239 = element(t218009, 1.0);
(void)({ const Value t218010 = P14_89223; ({ const Value t218011[] = {({ const Value t218012[] = {Value(86.0), Value(43.0), r_89238}; call(G.ov2_3786, undefined, t218012, uint32_t(3)); }), c2_89239}; invoke(t218010, NM(96), SITE(136717), t218011, uint32_t(2)); }); });
}
(void)({ const Value t218013 = P14_89223; ({ const Value t218014[] = {TX(180), ({ const Value t218015[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3786, undefined, t218015, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t218013, NM(257), SITE(136718), t218014, uint32_t(3)); }); });
(void)({ const Value t218016 = P14_89223; ({ const Value t218017[] = {({ const Value t218018[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3786, undefined, t218018, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t218016, NM(1806), SITE(136719), t218017, uint32_t(4)); }); });
(void)({ const Value t218019 = P14_89223; ({ const Value t218020[] = {TX(13274), Value(0.25), TX(2532), Value(0.5)}; invoke(t218019, NM(1805), SITE(136720), t218020, uint32_t(4)); }); });
(void)({ const Value t218021 = P14_89223; ({ const Value t218022[] = {TX(1857), ({ const Value t218023[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3786, undefined, t218023, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t218021, NM(257), SITE(136721), t218022, uint32_t(3)); }); });
(void)({ const Value t218024 = P14_89223; ({ const Value t218025[] = {({ const Value t218026[] = {TX(13275)}; call(G.shut_3784, undefined, t218026, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218024, NM(1806), SITE(136722), t218025, uint32_t(4)); }); });
(void)({ const Value t218027 = P14_89223; ({ const Value t218028[] = {({ const Value t218029[] = {TX(13276)}; call(G.shut_3784, undefined, t218029, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t218027, NM(1806), SITE(136723), t218028, uint32_t(4)); }); });
(void)({ const Value t218030 = P14_89223; ({ const Value t218031[] = {L3_89229, Value(0.5), TX(1424), Value(0.7)}; invoke(t218030, NM(1805), SITE(136724), t218031, uint32_t(4)); }); });
for (Walk t218032(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t218032.next();) { const Value t218033 = listOf(t218032.now()); Value x_89240 = element(t218033, 0.0); Value y_89241 = element(t218033, 1.0);
(void)({ const Value t218034 = P14_89223; ({ const Value t218035[] = {({ const Value t218036[] = {x_89240, y_89241, Value(0.5)}; call(G.ov2_3786, undefined, t218036, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t218034, NM(96), SITE(136725), t218035, uint32_t(3)); }); });
}
Value M7_89230 = ({ const Value t218037[] = {TX(13277)}; call(G.half2_3782, undefined, t218037, uint32_t(1)); });
(void)({ const Value t218038 = P14_89223; ({ const Value t218039[] = {M7_89230, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t218038, NM(181), SITE(136726), t218039, uint32_t(2)); }); });
(void)({ const Value t218040 = P14_89223; ({ const Value t218041[] = {M7_89230, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t218040, NM(236), SITE(136727), t218041, uint32_t(4)); }); });
(void)({ const Value t218042 = P14_89223; ({ const Value t218043[] = {TX(13278), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t218042, NM(1805), SITE(136728), t218043, uint32_t(4)); }); });
(void)({ const Value t218044 = P14_89223; ({ const Value t218045[] = {({ const Value t218046[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3787, undefined, t218046, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218044, NM(181), SITE(136729), t218045, uint32_t(2)); }); });
(void)({ const Value t218047 = P14_89223; ({ const Value t218048[] = {({ const Value t218049[] = {TX(13279)}; call(G.half2_3782, undefined, t218049, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t218047, NM(183), SITE(136730), t218048, uint32_t(4)); }); });
Value S37_89231 = ({ const Value t218050[] = {TX(13280)}; call(G.half2_3782, undefined, t218050, uint32_t(1)); });
(void)({ const Value t218051 = P14_89223; ({ const Value t218052[] = {S37_89231, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218051, NM(181), SITE(136731), t218052, uint32_t(2)); }); });
(void)({ const Value t218053 = P14_89223; ({ const Value t218054[] = {S37_89231, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218053, NM(236), SITE(136732), t218054, uint32_t(4)); }); });
return undefined;
}
// row7 130456
Value f15185(Value n3_89385, double w_89386, Value col_89387, double a2_89388, double e_89389, double y02_89371, double y12_89372, Value P14_89366, Value L3_89375, Value pts3_89367) { Globals& G = *now_; 
{ double i_89390 = 1.0;
for (; less(Value(i_89390), n3_89385, 2); (i_89390 = (i_89390 + 1.0))) {
{
double y_89391 = ((y02_89371 + (((y12_89372 - y02_89371) * (i_89390 - 0.5)) / num(n3_89385))) + e_89389); Value c2_89392 = f15184(y_89391, pts3_89367);
if (truthy(({ const Value t218702 = c2_89392; !truthy(t218702) ? t218702 : Value((({ Value t218701 = element(c2_89392, 1.0); (num(t218701) - num(element(c2_89392, 0.0))); }) > (w_89386 * 2.0))); }))) {
(void)({ const Value t218703 = P14_89366; const Value t218704 = element(t218703, L3_89375); ({ const Value t218705[] = {glue({TX(1643), ({ const Value t218706[] = {add(element(c2_89392, 0.0), Value((w_89386 / 2.0)))}; call(G.N5_3952, undefined, t218706, uint32_t(1)); }), TX(1), ({ const Value t218707[] = {Value(y_89391)}; call(G.N5_3952, undefined, t218707, uint32_t(1)); }), TX(2502), ({ const Value t218708[] = {Value((num(element(c2_89392, 1.0)) - (w_89386 / 2.0)))}; call(G.N5_3952, undefined, t218708, uint32_t(1)); }), TX(1), ({ const Value t218709[] = {Value(y_89391)}; call(G.N5_3952, undefined, t218709, uint32_t(1)); })}), Value(w_89386), col_89387, Value(a2_89388)}; call(t218704, t218703, t218705, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// gone 131343
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90035 = c[0]; 
if (truthy(t_90035)) {
(void)({ const Value t219905 = get(self, NM(3250), SITE(137301)); ({ const Value t219906[] = {listed({TX(3817), get(t_90035, NM(49), SITE(137302))})}; invoke(t219905, NM(2), SITE(137303), t219906, uint32_t(1)); }); });
}
return undefined;
}
// full 131782
Value w15367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90163 = c[0]; Value t220451 = c[1]; if (t220451.undef()) t220451 = Value(1500.0); Value far7_90164 = t220451; 
double b_90165 = (less(far7_90164, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_90166 = std::floor(((num(s2_90163) - b_90165) / 100.0));
for (; ({ double t220453 = k_90166; (t220453 < std::floor((num(add(s2_90163, far7_90164)) / 100.0))); }); (k_90166 = (k_90166 + 1.0))) {
if (!truthy(({ const Value t220454 = get(self, NM(197), SITE(137921)); ({ const Value t220455[] = {Value(k_90166)}; invoke(t220454, NM(57), SITE(137922), t220455, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_90167 = std::floor(((num(s2_90163) - b_90165) / 200.0));
for (; ({ double t220457 = k_90167; (t220457 < std::floor((num(add(s2_90163, far7_90164)) / 200.0))); }); (k_90167 = (k_90167 + 1.0))) {
if (!truthy(({ const Value t220458 = get(self, NM(621), SITE(137923)); ({ const Value t220459[] = {Value(k_90167)}; invoke(t220458, NM(57), SITE(137924), t220459, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t220461; t220461 = element(({ const Value t220462 = get(self, NM(321), SITE(137925)); if (t220462.none()) goto L220460; get(t220462, NM(135), SITE(137926)); }), 0.0); L220460: t220461; })));
}
// function 132614
Value w15461(const Call& c) { (void)c;     Value a2_90715 = c[0]; Value b_90716 = c[1]; 
return Value(({ Value t221721 = get(b_90716, NM(337), SITE(138897)); (num(t221721) - num(get(a2_90715, NM(337), SITE(138898)))); }));
}
// P14 134609
Value f15628(Value p_91728, Value O2_91725) { 
return listed({({ Value t224643 = element(p_91728, 0.0); add(t224643, element(O2_91725, 0.0)); }), ({ Value t224644 = element(p_91728, 1.0); add(t224644, element(O2_91725, 1.0)); }), ({ Value t224645 = element(p_91728, 2.0); add(t224645, element(O2_91725, 2.0)); })});
}
// bars 134643
Value w15630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91743 = c[0]; Value g_91744 = c[1]; Value s2_91745 = c[2]; Value me_91746 = c[3]; Value hd_91747 = c[4]; Value cock_91748 = c[5]; Value off3_91749 = c[6]; 
if ((!truthy(hd_91747) && !truthy(cock_91748))) {
return undefined;
}
double R3_91750 = (num(get(get(get(self, NM(4), SITE(141609)), NM(1746), SITE(141610)), NM(249), SITE(141611))) - 0.2); Value e_91751 = get(self, NM(805), SITE(141612)); double cx_91752 = std::cos(num(get(me_91746, NM(95), SITE(141613)))); double sx_91753 = std::sin(num(get(me_91746, NM(95), SITE(141614)))); Value m3_91754 = get(get(self, NM(4), SITE(141615)), NM(92), SITE(141616)); double X02_91755 = (num(s2_91745) - num(get(m3_91754, NM(77), SITE(141617)))); Value c2_91756 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t224656 = 0.0; set(self, NM(3318), Value(t224656), SITE(141618)); t224656; });
Value put6_91757 = Value(function(w15631, "put6", 5, {e_91751, Value(sx_91753), Value(cx_91752), c2_91756, self}, 2));
{ double q2_91763 = ((std::ceil(((X02_91755 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_91764 = 0.0;
for (; (n3_91764 < 6.0); (void)(q2_91763 = (q2_91763 + 4.0)), (n3_91764 = (n3_91764 + 1.0))) {
{
double D9_91765 = ({ double t224658 = (q2_91763 - X02_91755); (t224658 + (truthy(hd_91747) ? (-num(get(hd_91747, NM(108), SITE(141619)))) : 0.0)); });
if ((((D9_91765 <= 0.0) || ({ double t224659 = q2_91763; less(Value(t224659), add(get(m3_91754, NM(75), SITE(141620)), Value(12.0)), 1); })) || (q2_91763 < (-70.0)))) {
continue;
}
if (truthy(hd_91747)) {
{
double E2_91766 = 0.34; double u_91767 = (E2_91766 / ((E2_91766 + R3_91750) - (({ Value t224660 = element(e_91751, 1.0); (num(t224660) - num(get(me_91746, NM(8), SITE(141621)))); }) - E2_91766))); double z_91768 = (D9_91765 * u_91767); double a2_91769 = ({ Value t224663 = ({ const Value t224661[] = {Value(z_91768), Value(0.5), Value(0.56)}; call(G.ease_225, undefined, t224661, uint32_t(3)); }); (num(t224663) * (1.0 - num(({ const Value t224662[] = {Value(z_91768), Value(0.92), Value(1.05)}; call(G.ease_225, undefined, t224662, uint32_t(3)); })))); });
if ((a2_91769 > 0.01)) {
{ double i_91770 = (-4.0);
for (; (i_91770 <= 4.0); (i_91770 = (i_91770 + 1.0))) {
(void)({ const Value t224665[] = {Value(z_91768), Value(({ double t224666 = (((-num(off3_91749)) * u_91767) * 1.5); (t224666 + (i_91770 * 0.042)); })), Value(((num(element(e_91751, 1.0)) - E2_91766) + 0.02)), Value(0.09), Value((a2_91769 * 0.75))}; call(put6_91757, undefined, t224665, uint32_t(5)); });
} }
}
}
} else {
if ((D9_91765 < 7.0)) {
{
double p_91771 = (1.0 - (D9_91765 / 7.0)); double a2_91772 = ({ double t224669 = (0.12 * num(({ const Value t224667[] = {Value(p_91771), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t224667, uint32_t(3)); }))); (t224669 * (1.0 - num(({ const Value t224668[] = {Value(p_91771), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t224668, uint32_t(3)); })))); });
{ double i_91773 = (-5.0);
for (; (i_91773 <= 5.0); (i_91773 = (i_91773 + 1.0))) {
(void)({ const Value t224671 = self; ({ const Value t224672[] = {listed({({ Value t224673 = add(element(e_91751, 0.0), Value((sx_91753 * 0.8))); add(t224673, Value(((cx_91752 * i_91773) * 0.15))); }), Value(((num(element(e_91751, 1.0)) - 0.1) + (0.42 * p_91771))), Value(({ double t224674 = (num(element(e_91751, 2.0)) - (cx_91752 * 0.8)); (t224674 + ((sx_91753 * i_91773) * 0.15)); }))}), Value(0.24), c2_91756, Value((a2_91772 * 0.8))}; invoke(t224671, NM(826), SITE(141622), t224672, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3318), SITE(141623)))) {
return undefined;
}
(void)({ const Value t224675 = g_91744; ({ const Value t224676[] = {get(g_91744, NM(3223), SITE(141624))}; invoke(t224675, NM(3222), SITE(141625), t224676, uint32_t(1)); }); });
(void)({ const Value t224677 = g_91744; ({ const Value t224678[] = {Value(false)}; invoke(t224677, NM(1675), SITE(141626), t224678, uint32_t(1)); }); });
(void)({ const Value t224679 = g_91744; ({ const Value t224680[] = {get(g_91744, NM(3233), SITE(141627)), get(g_91744, NM(3278), SITE(141628))}; invoke(t224679, NM(3279), SITE(141629), t224680, uint32_t(2)); }); });
(void)({ const Value t224681 = gl_91743; ({ const Value t224682[] = {TX(13403)}; invoke(t224681, NM(599), SITE(141630), t224682, uint32_t(1)); }); });
(void)({ const Value t224683 = g_91744; ({ const Value t224684[] = {element(get(get(get(get(gl_91743, NM(221), SITE(141631)), NM(314), SITE(141632)), NM(853), SITE(141633)), NM(53), SITE(141634)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224683, NM(1676), SITE(141635), t224684, uint32_t(4)); }); });
(void)({ const Value t224685 = gl_91743; ({ const Value t224686[] = {TX(13403), get(self, NM(3315), SITE(141636)), get(self, NM(3318), SITE(141637))}; invoke(t224685, NM(790), SITE(141638), t224686, uint32_t(3)); }); });
(void)({ const Value t224687 = g_91744; ({ const Value t224688[] = {Value(true)}; invoke(t224687, NM(1675), SITE(141639), t224688, uint32_t(1)); }); });
(void)({ const Value t224689 = g_91744; ({ const Value t224690[] = {get(g_91744, NM(3223), SITE(141640))}; invoke(t224689, NM(1674), SITE(141641), t224690, uint32_t(1)); }); });
(void)({ const Value t224691 = g_91744; ({ const Value t224692[] = {get(g_91744, NM(3233), SITE(141642)), get(g_91744, NM(3234), SITE(141643))}; invoke(t224691, NM(3279), SITE(141644), t224692, uint32_t(2)); }); });
return undefined;
}
// function 134796
Value w15647(const Call& c) { (void)c;     Value a2_91891 = c[0]; Value b_91892 = c[1]; 
return Value(({ Value t224985 = element(a2_91891, 0.0); (num(t224985) - num(element(b_91892, 0.0))); }));
}
// tube7 135864
Value f15752(Value t_92352, double w_92353, Value P14_92349, Value D9_92348) { 
(void)({ const Value t226497 = P14_92349; ({ const Value t226498[] = {({ const Value t226499 = D9_92348; ({ const Value t226500[] = {t_92352, Value(false)}; invoke(t226499, NM(221), SITE(142655), t226500, uint32_t(2)); }); }), Value((w_92353 + 0.6)), TX(1424), Value(0.35)}; invoke(t226497, NM(183), SITE(142656), t226498, uint32_t(4)); }); });
(void)({ const Value t226501 = P14_92349; ({ const Value t226502[] = {({ const Value t226503 = D9_92348; ({ const Value t226504[] = {t_92352, Value(false)}; invoke(t226503, NM(221), SITE(142657), t226504, uint32_t(2)); }); }), Value(w_92353), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t226501, NM(183), SITE(142658), t226502, uint32_t(4)); }); });
(void)({ const Value t226505 = P14_92349; ({ const Value t226506[] = {({ const Value t226507 = D9_92348; ({ const Value t226508[] = {t_92352, Value(false)}; invoke(t226507, NM(221), SITE(142659), t226508, uint32_t(2)); }); }), Value((w_92353 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t226505, NM(183), SITE(142660), t226506, uint32_t(4)); }); });
(void)({ const Value t226509 = P14_92349; ({ const Value t226510[] = {({ const Value t226511 = D9_92348; ({ const Value t226512[] = {t_92352, Value(false)}; invoke(t226511, NM(221), SITE(142661), t226512, uint32_t(2)); }); }), Value((w_92353 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t226509, NM(183), SITE(142662), t226510, uint32_t(4)); }); });
return undefined;
}
// draw 137429
Value w15875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92827 = c[0]; Value px3_92828 = c[1]; Value py2_92829 = c[2]; Value k_92830 = c[3]; Value span7_92831 = c[4]; Value t228260 = c[5]; if (t228260.undef()) t228260 = null; Value from3_92832 = t228260; 
if ((((!G.DOM10_4191 || !truthy(lengthOf(get(self, NM(183), SITE(143912)), SITE(143913)))) || less(get(self, NM(1275), SITE(143914)), Value(0.05), 0)) || less(k_92830, Value(9.0), 0))) {
return undefined;
}
double calm2_92833 = (1.0 - num(({ const Value t228261[] = {get(self, NM(273), SITE(143915)), Value(3.0), Value(9.0)}; call(G.ease8_4193, undefined, t228261, uint32_t(3)); })));
if ((calm2_92833 <= 0.02)) {
return undefined;
}
Value M7_92834 = ({ const Value t228262 = x_92827; invoke(t228262, NM(215), SITE(143916), nullptr, uint32_t(0)); }); Value D9_92835 = get(M7_92834, NM(95), SITE(143917)); Value cv_92836 = get(x_92827, NM(1498), SITE(143918));
if ((!less(D9_92835, Value(0.0), 1) || (std::fabs(num(get(M7_92834, NM(96), SITE(143919)))) > 0.01))) {
return undefined;
}
double L3_92837 = (num(add(span7_92831, Value(0.75))) * num(k_92830)); double T4_92838 = (1.5 * num(k_92830)); double X02_92839 = Jmax(0.0, std::floor(num(({ double t228263 = ((num(px3_92828) - L3_92837) * num(D9_92835)); add(Value(t228263), get(M7_92834, NM(216), SITE(143920))); })))); double Y02_92840 = Jmax(0.0, std::floor(num(({ double t228264 = ((num(py2_92829) - T4_92838) * num(D9_92835)); add(Value(t228264), get(M7_92834, NM(181), SITE(143921))); })))); double W8_92841 = (({ Value t228266 = get(cv_92836, NM(27), SITE(143922)); Jmin(num(t228266), std::ceil(num(({ double t228265 = (num(add(px3_92828, Value(L3_92837))) * num(D9_92835)); add(Value(t228265), get(M7_92834, NM(216), SITE(143923))); })))); }) - X02_92839); double H6_92842 = (({ Value t228268 = get(cv_92836, NM(40), SITE(143924)); Jmin(num(t228268), std::ceil(num(({ double t228267 = (num(py2_92829) * num(D9_92835)); add(Value(t228267), get(M7_92834, NM(181), SITE(143925))); })))); }) - Y02_92840);
if (((W8_92841 < 8.0) || (H6_92842 < 8.0))) {
return undefined;
}
if (equal(get(x_92827, NM(312), SITE(143926)), Value(true))) {
return ({ const Value t228269 = self; ({ const Value t228270[] = {x_92827, from3_92832, made(SHAPE(2184), {px3_92828, py2_92829, k_92830, span7_92831, D9_92835, Value(X02_92839), Value(Y02_92840), Value(W8_92841), Value(H6_92842), Value(calm2_92833), get(M7_92834, NM(216), SITE(143927)), get(M7_92834, NM(181), SITE(143928))})}; invoke(t228269, NM(2414), SITE(143929), t228270, uint32_t(3)); }); });
}
if (truthy(get(x_92827, NM(790), SITE(143930)))) {
return undefined;
}
double ox_92843 = X02_92839; double oy_92844 = Y02_92840; Value src_92845 = from3_92832;
if (!truthy(src_92845)) {
{
(void)(ox_92843 = (oy_92844 = 0.0));
(void)(src_92845 = (G.shot_4197 = ({ const Value t228271[] = {G.shot_4197, Value(W8_92841), Value(H6_92842)}; call(G.paper_4199, undefined, t228271, uint32_t(3)); })));
Value g_92846 = ({ const Value t228272 = G.shot_4197; ({ const Value t228273[] = {TX(19)}; invoke(t228272, NM(41), SITE(143931), t228273, uint32_t(1)); }); });
(void)({ const Value t228274 = TX(2418); set(g_92846, NM(220), t228274, SITE(143932)); t228274; });
(void)({ const Value t228275 = g_92846; ({ const Value t228276[] = {cv_92836, Value(X02_92839), Value(Y02_92840), Value(W8_92841), Value(H6_92842), Value(0.0), Value(0.0), Value(W8_92841), Value(H6_92842)}; invoke(t228275, NM(46), SITE(143933), t228276, uint32_t(9)); }); });
}
}
for (Walk t228277(get(self, NM(183), SITE(143934))); t228277.next();) { Value q2_92847 = t228277.now();
{
double u_92848 = ({ Value t228278 = get(q2_92847, NM(1136), SITE(143935)); (num(t228278) / num(get(q2_92847, NM(873), SITE(143936)))); }); double a2_92849 = (({ double t228279 = (std::sin((M_PI * Jmin(1.0, (((u_92848 * 1.6) > 1.0) ? (0.5 + ((u_92848 - 0.625) / 0.75)) : (u_92848 * 0.8))))) * num(get(q2_92847, NM(1394), SITE(143937)))); (t228279 * num(get(self, NM(1275), SITE(143938)))); }) * calm2_92833); double up6_92850 = ({ Value t228280 = get(q2_92847, NM(1136), SITE(143939)); (num(t228280) * num(get(q2_92847, NM(380), SITE(143940)))); }); double tall2_92851 = (Jmin(num(get(q2_92847, NM(1001), SITE(143941))), (0.12 + (up6_92850 * 1.25))) * num(k_92830));
if (((a2_92849 < 0.03) || (tall2_92851 < 5.0))) {
continue;
}
double lean5_92852 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143942)))))) * num(k_92830)); Value base10_92853 = add(px3_92828, Value(((num(get(q2_92847, NM(53), SITE(143943))) * num(span7_92831)) * num(k_92830))));
double w_92854 = std::ceil((((num(get(q2_92847, NM(299), SITE(143944))) * 3.4) * num(k_92830)) * num(D9_92835))); double h4_92855 = std::ceil((tall2_92851 * num(D9_92835))); double x02_92856 = Jround(((num(({ double t228281 = (num(base10_92853) * num(D9_92835)); add(Value(t228281), get(M7_92834, NM(216), SITE(143945))); })) - X02_92839) - (w_92854 / 2.0))); double y02_92857 = Jround(((num(({ double t228282 = (num(py2_92829) * num(D9_92835)); add(Value(t228282), get(M7_92834, NM(181), SITE(143946))); })) - Y02_92840) - h4_92855)); double sl_92858 = Jmax(1.0, Jround(num(D9_92835)));
(void)(G.cell_4198 = ({ const Value t228283[] = {G.cell_4198, Value(w_92854), Value(h4_92855)}; call(G.paper_4199, undefined, t228283, uint32_t(3)); }));
Value c2_92859 = ({ const Value t228284 = G.cell_4198; ({ const Value t228285[] = {TX(19)}; invoke(t228284, NM(41), SITE(143947), t228285, uint32_t(1)); }); });
(void)({ const Value t228286 = TX(97); set(c2_92859, NM(220), t228286, SITE(143948)); t228286; });
(void)({ const Value t228287 = c2_92859; ({ const Value t228288[] = {Value(0.0), Value(0.0), Value(w_92854), Value(h4_92855)}; invoke(t228287, NM(1771), SITE(143949), t228288, uint32_t(4)); }); });
{ double j_92861 = 0.0;
for (; (j_92861 < h4_92855); (void)(j_92861 = (j_92861 + sl_92858))) {
{
double m3_92862 = (((h4_92855 - j_92861) / num(D9_92835)) / num(k_92830)); double f3_92863 = (1.0 - (j_92861 / h4_92855)); double amp_92864 = ((((num(D9_92835) * num(k_92830)) * 0.034) * a2_92849) * (1.0 - (0.45 * f3_92863))); double dx_92865 = (amp_92864 * num(({ Value t228292 = ({ const Value t228290[] = {Value(((m3_92862 * 6.0) - (up6_92850 * 6.0))), get(q2_92847, NM(77), SITE(143950))}; call(G.noise2_4195, undefined, t228290, uint32_t(2)); }); add(t228292, Value((0.3 * num(({ const Value t228291[] = {Value(((m3_92862 * 13.0) - (up6_92850 * 12.0))), add(get(q2_92847, NM(77), SITE(143951)), Value(3.0))}; call(G.noise2_4195, undefined, t228291, uint32_t(2)); }))))); }))); double dy_92866 = ((amp_92864 * 0.4) * num(({ const Value t228293[] = {Value(((m3_92862 * 7.0) - (up6_92850 * 8.0))), add(get(q2_92847, NM(77), SITE(143952)), Value(5.0))}; call(G.noise2_4195, undefined, t228293, uint32_t(2)); }))); Value sx_92867 = ({ const Value t228294[] = {Value((x02_92856 + dx_92865)), Value(0.0), Value((W8_92841 - 1.0))}; call(G.clamp17_4192, undefined, t228294, uint32_t(3)); }); Value sy_92868 = ({ const Value t228295[] = {Value(((y02_92857 + j_92861) + dy_92866)), Value(0.0), Value((H6_92842 - sl_92858))}; call(G.clamp17_4192, undefined, t228295, uint32_t(3)); }); double sw_92869 = Jmin(w_92854, (W8_92841 - num(sx_92867)));
if ((sw_92869 > 1.0)) {
(void)({ const Value t228296 = c2_92859; ({ const Value t228297[] = {src_92845, add(Value(ox_92843), sx_92867), add(Value(oy_92844), sy_92868), Value(sw_92869), Value(sl_92858), Value(0.0), Value(j_92861), Value(sw_92869), Value(sl_92858)}; invoke(t228296, NM(46), SITE(143953), t228297, uint32_t(9)); }); });
}
}
} }
{
double b_92870 = (((0.02 * num(k_92830)) * num(D9_92835)) * a2_92849);
(void)({ const double t228298 = 0.5; set(c2_92859, NM(45), Value(t228298), SITE(143954)); t228298; });
(void)({ const Value t228299 = c2_92859; ({ const Value t228300[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92854), Value(h4_92855), Value(b_92870), Value(((-b_92870) * 0.6)), Value(w_92854), Value(h4_92855)}; invoke(t228299, NM(46), SITE(143955), t228300, uint32_t(9)); }); });
(void)({ const double t228301 = 0.33; set(c2_92859, NM(45), Value(t228301), SITE(143956)); t228301; });
(void)({ const Value t228302 = c2_92859; ({ const Value t228303[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92854), Value(h4_92855), Value((-b_92870)), Value((b_92870 * 0.6)), Value(w_92854), Value(h4_92855)}; invoke(t228302, NM(46), SITE(143957), t228303, uint32_t(9)); }); });
(void)({ const double t228304 = 1.0; set(c2_92859, NM(45), Value(t228304), SITE(143958)); t228304; });
}
(void)({ const Value t228305 = TX(1869); set(c2_92859, NM(220), t228305, SITE(143959)); t228305; });
Value G16_92860 = ({ const Value t228306 = c2_92859; ({ const Value t228307[] = {Value(0.0), Value(0.0), Value(w_92854), Value(0.0)}; invoke(t228306, NM(265), SITE(143960), t228307, uint32_t(4)); }); });
(void)({ const Value t228308 = G16_92860; ({ const Value t228309[] = {Value(0.0), TX(1443)}; invoke(t228308, NM(43), SITE(143961), t228309, uint32_t(2)); }); });
(void)({ const Value t228310 = G16_92860; ({ const Value t228311[] = {Value(0.3), TX(13717)}; invoke(t228310, NM(43), SITE(143962), t228311, uint32_t(2)); }); });
(void)({ const Value t228312 = G16_92860; ({ const Value t228313[] = {Value(0.7), TX(13717)}; invoke(t228312, NM(43), SITE(143963), t228313, uint32_t(2)); }); });
(void)({ const Value t228314 = G16_92860; ({ const Value t228315[] = {Value(1.0), TX(1443)}; invoke(t228314, NM(43), SITE(143964), t228315, uint32_t(2)); }); });
(void)({ const Value t228316 = G16_92860; set(c2_92859, NM(25), t228316, SITE(143965)); t228316; });
(void)({ const Value t228317 = c2_92859; ({ const Value t228318[] = {Value(0.0), Value(0.0), Value(w_92854), Value(h4_92855)}; invoke(t228317, NM(44), SITE(143966), t228318, uint32_t(4)); }); });
(void)(G16_92860 = ({ const Value t228319 = c2_92859; ({ const Value t228320[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_92855)}; invoke(t228319, NM(265), SITE(143967), t228320, uint32_t(4)); }); }));
(void)({ const Value t228321 = G16_92860; ({ const Value t228322[] = {Value(0.0), TX(1443)}; invoke(t228321, NM(43), SITE(143968), t228322, uint32_t(2)); }); });
(void)({ const Value t228323 = G16_92860; ({ const Value t228324[] = {Value(0.35), TX(2720)}; invoke(t228323, NM(43), SITE(143969), t228324, uint32_t(2)); }); });
(void)({ const Value t228325 = G16_92860; ({ const Value t228326[] = {Value(0.9), TX(14)}; invoke(t228325, NM(43), SITE(143970), t228326, uint32_t(2)); }); });
(void)({ const Value t228327 = G16_92860; ({ const Value t228328[] = {Value(1.0), TX(1443)}; invoke(t228327, NM(43), SITE(143971), t228328, uint32_t(2)); }); });
(void)({ const Value t228329 = G16_92860; set(c2_92859, NM(25), t228329, SITE(143972)); t228329; });
(void)({ const Value t228330 = c2_92859; ({ const Value t228331[] = {Value(0.0), Value(0.0), Value(w_92854), Value(h4_92855)}; invoke(t228330, NM(44), SITE(143973), t228331, uint32_t(4)); }); });
(void)({ const Value t228332 = x_92827; ({ const Value t228333[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92854), Value(h4_92855), Value((((X02_92839 + x02_92856) - num(get(M7_92834, NM(216), SITE(143974)))) / num(D9_92835))), Value((((Y02_92840 + y02_92857) - num(get(M7_92834, NM(181), SITE(143975)))) / num(D9_92835))), Value((w_92854 / num(D9_92835))), Value((h4_92855 / num(D9_92835)))}; invoke(t228332, NM(46), SITE(143976), t228333, uint32_t(9)); }); });
}
}
return undefined;
}
// pat 137820
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value o_93032 = c[0]; Value u_93033 = c[1]; 
(void)({ const Value t228605[] = {o_93032, Value(G.STAND2_4228), Value(3.0), Value(14.0), TX(2111), TX(2743)}; call(G.pose2_4244, undefined, t228605, uint32_t(6)); });
(void)({ const double t228606 = 0.36; put(o_93032, Value(11.0), Value(t228606)); t228606; });
(void)({ const double t228608 = ((-0.12) + ({ double t228607 = (0.06 * std::fabs(std::sin(((num(u_93033) * G.TAU62_4201) * 1.3)))); (t228607 * (less(u_93033, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_93032, Value(12.0), Value(t228608)); t228608; });
return undefined;
}
// flatDrop 138375
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value i_93154 = c[0]; Value at14_93155 = c[1]; 
Value w_93156 = ({ Value t228914 = get(element(G.ART_1315, i_93154), NM(583), SITE(144253)); element(t228914, (truthy(at14_93155) ? (num(lengthOf(get(element(G.ART_1315, i_93154), NM(583), SITE(144254)), SITE(144255))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t228915 = get(w_93156, NM(126), SITE(144256)); (num(t228915) - num(get(w_93156, NM(206), SITE(144257)))); }) - 0.045)));
}
// function 138754
Value w15983(const Call& c) { (void)c;     Value s2_93335 = c[0]; 
(void)({ const bool t229726 = false; set(s2_93335, NM(1046), Value(t229726), SITE(144881)); t229726; });
(void)({ const Value t229727 = TX(2620); set(s2_93335, NM(57), t229727, SITE(144882)); t229727; });
return undefined;
}
// Y 139847
double f16046(Value m3_93899, Value y_93870, Value k_93871) { 
return (num(y_93870) - (num(m3_93899) * num(k_93871)));
}
// constructor 140234
Value w16073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231911 = ({ Obj* t231910 = object(1); copyInto(t231910, G.REST2_4290); Value{t231910}; }); set(self, NM(221), t231911, SITE(146830)); t231911; });
(void)({ const double t231912 = (-1.0); set(self, NM(122), Value(t231912), SITE(146831)); t231912; });
(void)({ const Value t231913 = TX(2); set(self, NM(56), t231913, SITE(146832)); t231913; });
(void)({ const Value t231914 = null; set(self, NM(509), t231914, SITE(146833)); t231914; });
(void)({ const Value t231916 = ({ const Value t231915[] = {Value(340.0)}; construct(global(NM(510), SITE(146834)), t231915, uint32_t(1)); }); set(self, NM(519), t231916, SITE(146835)); t231916; });
(void)({ const bool t231917 = false; set(self, NM(479), Value(t231917), SITE(146836)); t231917; });
(void)({ const Value t231918 = Value(array()); set(self, NM(3489), t231918, SITE(146837)); t231918; });
(void)({ const double t231919 = 0.0; set(self, NM(1206), Value(t231919), SITE(146838)); t231919; });
(void)({ const double t231920 = 0.0; set(self, NM(1122), Value(t231920), SITE(146839)); t231920; });
(void)({ const Value t231921 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(106), t231921, SITE(146840)); t231921; });
return self;
}
// rest 140971
Value w16120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94496 = c[0]; 
(void)({ const Value t232943 = self; invoke(t232943, NM(764), SITE(147765), nullptr, uint32_t(0)); });
(void)({ const double t232944 = 0.0; set(self, NM(135), Value(t232944), SITE(147766)); t232944; });
(void)({ const bool t232945 = false; set(self, NM(2016), Value(t232945), SITE(147767)); t232945; });
(void)({ const Value t232947 = add(({ const Value t232946 = get(self, NM(1864), SITE(147768)); truthy(t232946) ? t232946 : Value(0.0); }), dt_94496); set(self, NM(1864), t232947, SITE(147769)); t232947; });
return Value((({ Value t232948 = get(self, NM(1864), SITE(147770)); less(t232948, Value(G.KEEP5_4296), 0); }) && !truthy(get(self, NM(2132), SITE(147771)))));
}
// end 140978
Value w16121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232949 = self; invoke(t232949, NM(764), SITE(147772), nullptr, uint32_t(0)); });
(void)({ Value t232951; t232951 = ({ const Value t232952 = get(self, NM(1385), SITE(147773)); if (t232952.none()) goto L232950; invoke(t232952, NM(75), SITE(147774), nullptr, uint32_t(0)); }); L232950: t232951; });
(void)({ const Value t232953 = null; set(self, NM(1385), t232953, SITE(147775)); t232953; });
(void)({ const double t232954 = 0.0; set(self, NM(135), Value(t232954), SITE(147776)); t232954; });
(void)({ const bool t232955 = false; set(self, NM(3505), Value(t232955), SITE(147777)); t232955; });
return undefined;
}
// up 141004
Value w16126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94500 = c[0]; Value box10_94501 = c[1]; 
Value cv_94502 = get(get(self, NM(1385), SITE(147800)), NM(631), SITE(147801)); Value key7_94503 = glue({get(box10_94501, NM(7), SITE(147802)), TX(1), get(box10_94501, NM(8), SITE(147803)), TX(1), get(box10_94501, NM(4), SITE(147804)), TX(1), get(box10_94501, NM(182), SITE(147805)), TX(1), global(NM(9), SITE(147806)), TX(1), global(NM(10), SITE(147807)), TX(1), get(get(self, NM(1385), SITE(147808)), NM(12), SITE(147809))});
if (!equal(get(cv_94502, NM(3507), SITE(147810)), el2_94500)) {
{
(void)({ const Value t232972 = el2_94500; ({ const Value t232973[] = {cv_94502}; invoke(t232972, NM(1316), SITE(147811), t232973, uint32_t(1)); }); });
(void)({ const Value t232974 = cv_94502; set(self, NM(2285), t232974, SITE(147812)); t232974; });
(void)({ const Value t232975 = TX(2); set(self, NM(2895), t232975, SITE(147813)); t232975; });
}
}
if (truthy(({ const bool t232980 = equal(key7_94503, get(self, NM(2895), SITE(147814))); !t232980 ? Value(t232980) : Value(Jmod(({ const Value t232976 = self; const Value t232978 = get(t232976, NM(3508), SITE(147815)); const double t232979 = (num(t232978) + 1.0); set(t232976, NM(3508), Value(t232979), SITE(147816)); t232979; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t232981 = key7_94503; set(self, NM(2895), t232981, SITE(147817)); t232981; });
(void)({ const double t232982 = 0.0; set(self, NM(3508), Value(t232982), SITE(147818)); t232982; });
Value S37_94504 = get(cv_94502, NM(22), SITE(147819)); Value set7_94505 = Value(function(w16127, "set7", 2, {S37_94504, self}, 2)); Value c2_94506 = ({ const Value t232983[] = {el2_94500}; call(global(NM(2417), SITE(147820)), undefined, t232983, uint32_t(1)); }); bool stay_94507 = equal(get(c2_94506, NM(3509), SITE(147821)), TX(13772)); Value r_94508 = ({ const bool t232985 = stay_94507; !t232985 ? Value(t232985) : ({ const Value t232984 = el2_94500; invoke(t232984, NM(11), SITE(147822), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t232987; t232987 = ({ const Value t232988 = get(self, NM(3028), SITE(147823)); if (t232988.none()) goto L232986; get(t232988, NM(631), SITE(147824)); }); L232986: t232987; }), cv_94502)) {
(void)({ const Value t232989 = made(SHAPE(2223), {cv_94502}); set(self, NM(3028), t232989, SITE(147825)); t232989; });
}
(void)({ Value t232991 = get(cv_94502, NM(2362), SITE(147827)); ({ const Value t232990 = get(el2_94500, NM(49), SITE(147826)); set(t232991, NM(101), t232990, SITE(147828)); t232990; }); });
if ((equal(get(c2_94506, NM(3509), SITE(147829)), TX(13773)) && !equal(get(get(el2_94500, NM(22), SITE(147830)), NM(3510), SITE(147831)), TX(10)))) {
{
(void)({ const Value t232992 = TX(10); set(get(el2_94500, NM(22), SITE(147832)), NM(3510), t232992, SITE(147833)); t232992; });
(void)({ const Value t232993 = el2_94500; set(self, NM(479), t232993, SITE(147834)); t232993; });
}
}
(void)({ const Value t232994[] = {TX(13774), (stay_94507 ? TX(13772) : TX(13775))}; call(set7_94505, undefined, t232994, uint32_t(2)); });
(void)({ const Value t232995[] = {TX(13776), get(c2_94506, NM(3510), SITE(147835))}; call(set7_94505, undefined, t232995, uint32_t(2)); });
(void)({ const Value t232996[] = {TX(13777), TX(203)}; call(set7_94505, undefined, t232996, uint32_t(2)); });
(void)({ const Value t232997[] = {TX(12), add(({ Value t232998 = (stay_94507 ? get(r_94508, NM(12), SITE(147836)) : get(el2_94500, NM(3511), SITE(147837))); add(t232998, get(box10_94501, NM(7), SITE(147838))); }), TX(8))}; call(set7_94505, undefined, t232997, uint32_t(2)); });
(void)({ const Value t232999[] = {TX(5114), add(({ Value t233000 = (stay_94507 ? get(r_94508, NM(13), SITE(147839)) : get(el2_94500, NM(3512), SITE(147840))); add(t233000, get(box10_94501, NM(8), SITE(147841))); }), TX(8))}; call(set7_94505, undefined, t232999, uint32_t(2)); });
(void)({ const Value t233001[] = {TX(5040), add(get(box10_94501, NM(4), SITE(147842)), TX(8))}; call(set7_94505, undefined, t233001, uint32_t(2)); });
(void)({ const Value t233002[] = {TX(5041), add(get(box10_94501, NM(182), SITE(147843)), TX(8))}; call(set7_94505, undefined, t233002, uint32_t(2)); });
(void)({ const Value t233003[] = {TX(13778), (truthy(get(get(self, NM(1385), SITE(147844)), NM(12), SITE(147845))) ? TX(13779) : TX(203))}; call(set7_94505, undefined, t233003, uint32_t(2)); });
return undefined;
}
// floor 141607
Value w16183(const Call& c) { (void)c;   const Value f3_94713 = c.fn->held_()[0];   
return Value((truthy(get(f3_94713, NM(1972), SITE(149051))) ? 0.797 : 0.715));
}
// len 141898
Value w16198(const Call& c) { Globals& G = *now_; (void)c;     Value mm_94913 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(149267)), Value(1.0), 0) ? add(({ const Value t234382 = Value((num(mm_94913) / 25.4)); ({ const Value t234383[] = {Value(1.0)}; invoke(t234382, NM(174), SITE(149265), t234383, uint32_t(1)); }); }), TX(13819)) : add(({ const Value t234384 = Value((num(mm_94913) / 1000.0)); ({ const Value t234385[] = {Value(2.0)}; invoke(t234384, NM(174), SITE(149266), t234385, uint32_t(1)); }); }), TX(1759)));
}
// all4 141952
Value w16219(const Call& c) { Globals& G = *now_; (void)c;      
Value d_94937 = ({ const Value t234426[] = {G.G15_4329, null}; call(G.read4_4331, undefined, t234426, uint32_t(2)); });
return (truthy(({ const Value t234430 = d_94937; !truthy(t234430) ? t234430 : ({ Value t234428; t234428 = ({ const Value t234429 = get(d_94937, NM(74), SITE(149302)); if (t234429.none()) goto L234427; lengthOf(t234429, SITE(149303)); }); L234427: t234428; }); })) ? d_94937 : made(SHAPE(2254), {Value(0.0), Value(1.0), listed({made(SHAPE(2255), {Value(0.0), TX(13820), Value(0.0)})})}));
}
// function 142004
Value w16239(const Call& c) { Globals& G = *now_; (void)c;     Value k_94963 = c[0]; 
return listed({({ const Value t234516 = k_94963; ({ const Value t234517[] = {lengthOf(({ const Value t234518[] = {get(G.D7_4338, NM(939), SITE(149375))}; call(G.pre_4334, undefined, t234518, uint32_t(1)); }), SITE(149376))}; invoke(t234516, NM(211), SITE(149377), t234517, uint32_t(1)); }); }), ({ const Value t234519 = global(NM(3538), SITE(149378)); ({ const Value t234520[] = {k_94963}; invoke(t234519, NM(3539), SITE(149379), t234520, uint32_t(1)); }); })});
}
// function 142266
Value w16272(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95029 = c.fn->held_()[0];  Value p_95053 = c[0]; Value n3_95054 = c[1]; 
return glue({TX(13928), n3_95054, TX(13929), ({ const Value t234850[] = {get(p_95053, NM(115), SITE(149727))}; call(G.h_4347, undefined, t234850, uint32_t(1)); }), TX(13906), Value(equal(p_95053, ({ const Value t234851[] = {i_95029}; call(G.worn_1268, undefined, t234851, uint32_t(1)); }))), TX(4840), (equal(p_95053, ({ const Value t234852[] = {i_95029}; call(G.worn_1268, undefined, t234852, uint32_t(1)); })) ? TX(2415) : TX(2)), TX(4798), ({ const Value t234853[] = {p_95053}; call(G.chip2_4349, undefined, t234853, uint32_t(1)); }), TX(4841)});
}
// verdict 142971
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t235431 = c[0]; needObject(t235431); Value t235432 = get(t235431, NM(2056), SITE(150290)); if (t235432.undef()) t235432 = null; Value margin_95203 = t235432; Value t235433 = get(t235431, NM(2350), SITE(150291)); if (t235433.undef()) t235433 = Value(false); Value record_95204 = t235433; Value t235434 = get(t235431, NM(2007), SITE(150292)); if (t235434.undef()) t235434 = null; Value best2_95205 = t235434; Value t235435 = get(t235431, NM(2052), SITE(150293)); if (t235435.undef()) t235435 = get(get(self, NM(939), SITE(150294)), NM(2052), SITE(150295)); Value et_95206 = t235435; Value t235436 = get(t235431, NM(1754), SITE(150296)); if (t235436.undef()) t235436 = Value(false); Value foul_95207 = t235436; 
Value n3_95208 = get(self, NM(939), SITE(150297)); Value p_95209 = get(self, NM(2757), SITE(150298)); Value L3_95210 = get(self, NM(3594), SITE(150299)); Value W8_95211 = get(self, NM(1041), SITE(150300)); Value I2_95212 = get(self, NM(3578), SITE(150301));
if (truthy(get(n3_95208, NM(3610), SITE(150302)))) {
return undefined;
}
(void)({ const bool t235437 = true; set(n3_95208, NM(3610), Value(t235437), SITE(150303)); t235437; });
(void)({ const double t235438 = 0.0; set(p_95209, NM(1551), Value(t235438), SITE(150304)); t235438; });
(void)({ const double t235439 = 0.0; set(self, NM(3583), Value(t235439), SITE(150305)); t235439; });
if (truthy(foul_95207)) {
{
(void)({ const Value t235440 = self; ({ const Value t235441[] = {Value(0.5), Value(1.0), listed({TX(13979), TX(13980), TX(974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235440, NM(3596), SITE(150306), t235441, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t235442 = 0.0; set(p_95209, NM(3585), Value(t235442), SITE(150307)); t235442; });
(void)({ const double t235443 = 0.0; set(p_95209, NM(3587), Value(t235443), SITE(150308)); t235443; });
bool close3_95213 = (!looseEqual(margin_95203, null) && (std::fabs(num(margin_95203)) < 0.12)); bool won_95214 = (!looseEqual(margin_95203, null) && less(margin_95203, Value(0.0), 1));
if (!looseEqual(margin_95203, null)) {
(void)({ const Value t235444 = (won_95214 ? add(get(p_95209, NM(2038), SITE(150309)), Value(1.0)) : Value(0.0)); set(p_95209, NM(2038), t235444, SITE(150310)); t235444; });
}
Value big3_95215 = ({ const Value t235445[] = {Value(({ double t235450 = ({ double t235449 = ({ double t235446 = (((truthy(record_95204) ? 0.55 : 0.0) + (close3_95213 ? 0.4 : 0.0)) + (won_95214 ? 0.25 : 0.0)); (t235446 + (num(L3_95210) * 0.3)); }); (t235449 + (truthy(({ const Value t235448 = ({ const Value t235447 = best2_95205; !truthy(t235447) ? t235447 : et_95206; }); !truthy(t235448) ? t235448 : Value(less(et_95206, Value((num(best2_95205) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t235450 + (num(get(n3_95208, NM(1389), SITE(150311))) * 0.1)); }))}; call(G.lim2_4383, undefined, t235445, uint32_t(1)); });
if (truthy(get(n3_95208, NM(1206), SITE(150312)))) {
return undefined;
}
if (truthy(get(n3_95208, NM(954), SITE(150313)))) {
{
(void)({ const Value t235451 = self; ({ const Value t235452[] = {Value(0.6), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.3), Value(1.5)})}; invoke(t235451, NM(3596), SITE(150314), t235452, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_95208, NM(1413), SITE(150315)))) {
{
bool kept16_95216 = false;
for (Walk t235453(({ Arr* t235454 = array(1); spread(t235454, get(self, NM(1358), SITE(150316))); Value{t235454}; })); t235453.next();) { Value v_95217 = t235453.now();
if (equal(get(v_95217, NM(2093), SITE(150317)), TX(791))) {
{
(void)({ const Value t235455 = self; ({ const Value t235456[] = {v_95217, Value((kept16_95216 ? 0.5 : 0.95))}; invoke(t235455, NM(913), SITE(150318), t235456, uint32_t(2)); }); });
(void)(kept16_95216 = true);
}
}
}
}
} else {
(void)({ const Value t235457 = self; ({ const Value t235458[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t235457, NM(2103), SITE(150319), t235458, uint32_t(3)); }); });
}
if (truthy(({ const Value t235459 = get(n3_95208, NM(1931), SITE(150320)); !truthy(t235459) ? t235459 : Value(!truthy(record_95204)); }))) {
{
(void)({ const Value t235460 = self; ({ const Value t235461[] = {Value(2.0), listed({TX(974), TX(791)}), made(SHAPE(2265), {Value(0.5)})}; invoke(t235460, NM(2767), SITE(150321), t235461, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_95215, Value(0.75), 1)) {
{
(void)({ const double t235462 = 1.0; set(self, NM(3582), Value(t235462), SITE(150322)); t235462; });
(void)({ const Value t235463 = self; ({ const Value t235464[] = {Value(2.0), TX(791), made(SHAPE(2271), {big3_95215, Value((truthy(get(n3_95208, NM(1413), SITE(150323))) ? 0.0 : 1.0))})}; invoke(t235463, NM(2767), SITE(150324), t235464, uint32_t(3)); }); });
(void)({ const Value t235465 = self; ({ const Value t235466[] = {Value(0.75), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2270), {big3_95215, Value((1.6 + (num(({ const Value t235467 = self; invoke(t235467, NM(1269), SITE(150325), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t235465, NM(3596), SITE(150326), t235466, uint32_t(4)); }); });
(void)({ const Value t235468 = self; ({ const Value t235469[] = {Value(0.7), Value(2.0), TX(13986), made(SHAPE(2267), {Value((2.6 + (1.6 * num(({ const Value t235470 = self; invoke(t235470, NM(1269), SITE(150327), nullptr, uint32_t(0)); })))))})}; invoke(t235468, NM(3596), SITE(150328), t235469, uint32_t(4)); }); });
(void)({ const Value t235471 = self; ({ const Value t235472[] = {Value((truthy(({ const Value t235473 = record_95204; truthy(t235473) ? t235473 : Value(close3_95213); })) ? 0.9 : 0.3)), Value(2.0), TX(13976), made(SHAPE(2267), {Value((7.0 + (2.5 * num(({ const Value t235474 = self; invoke(t235474, NM(1269), SITE(150329), nullptr, uint32_t(0)); })))))})}; invoke(t235471, NM(3596), SITE(150330), t235472, uint32_t(4)); }); });
(void)({ const Value t235475 = self; ({ const Value t235476[] = {Value((0.3 + (num(W8_95211) * 0.6))), Value(2.0), listed({TX(315), TX(1220), TX(13974), TX(13987)}), made(SHAPE(2267), {add(Value(1.2), ({ const Value t235477 = self; invoke(t235477, NM(1269), SITE(150331), nullptr, uint32_t(0)); }))})}; invoke(t235475, NM(3596), SITE(150332), t235476, uint32_t(4)); }); });
if (truthy(record_95204)) {
{
(void)({ const Value t235478 = self; ({ const Value t235479[] = {Value((num(W8_95211) * 0.8)), Value(2.0), listed({TX(315), TX(13987), TX(1220)}), made(SHAPE(2267), {Value((3.6 + (num(({ const Value t235480 = self; invoke(t235480, NM(1269), SITE(150333), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235478, NM(3596), SITE(150334), t235479, uint32_t(4)); }); });
if ((({ Value t235481 = get(self, NM(336), SITE(150335)); (num(t235481) - num(get(p_95209, NM(3588), SITE(150336)))); }) > 4.0)) {
{
(void)({ const Value t235482 = get(self, NM(336), SITE(150337)); set(p_95209, NM(3588), t235482, SITE(150338)); t235482; });
(void)({ const Value t235483 = self; ({ const Value t235484[] = {Value((num(W8_95211) * 0.5)), Value(2.0), TX(13985), made(SHAPE(2269), {Value(7.0), Value(0.7)})}; invoke(t235483, NM(3596), SITE(150339), t235484, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_95215, Value(0.35), 1)) {
{
(void)({ const double t235485 = Jmax(num(get(self, NM(3582), SITE(150340))), 0.75); set(self, NM(3582), Value(t235485), SITE(150341)); t235485; });
(void)({ const Value t235486 = self; ({ const Value t235487[] = {Value(2.0), ((close3_95213 && !won_95214) ? listed({TX(791), TX(13975)}) : listed({TX(791), TX(791), TX(974)})), made(SHAPE(2265), {big3_95215})}; invoke(t235486, NM(2767), SITE(150342), t235487, uint32_t(3)); }); });
(void)({ const Value t235488 = self; ({ const Value t235489[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2270), {Value((num(big3_95215) * 0.8)), Value(2.4)})}; invoke(t235488, NM(3596), SITE(150343), t235489, uint32_t(4)); }); });
if ((won_95214 || looseEqual(margin_95203, null))) {
(void)({ const Value t235490 = self; ({ const Value t235491[] = {Value(0.2), Value(2.0), TX(13986), made(SHAPE(2267), {Value((2.6 + (1.6 * num(({ const Value t235492 = self; invoke(t235492, NM(1269), SITE(150344), nullptr, uint32_t(0)); })))))})}; invoke(t235490, NM(3596), SITE(150345), t235491, uint32_t(4)); }); });
} else {
(void)({ const Value t235493 = self; ({ const Value t235494[] = {Value((close3_95213 ? 0.4 : 0.15)), Value(2.0), TX(13983), made(SHAPE(2267), {Value((2.6 + (1.4 * num(({ const Value t235495 = self; invoke(t235495, NM(1269), SITE(150346), nullptr, uint32_t(0)); })))))})}; invoke(t235493, NM(3596), SITE(150347), t235494, uint32_t(4)); }); });
}
(void)({ const Value t235496 = self; ({ const Value t235497[] = {Value((num(W8_95211) * 0.4)), Value(2.0), listed({TX(1220), TX(13974), TX(315)}), made(SHAPE(2267), {Value((1.0 + (num(({ const Value t235498 = self; invoke(t235498, NM(1269), SITE(150348), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235496, NM(3596), SITE(150349), t235497, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t235499 = get(self, NM(3599), SITE(150350)); !truthy(t235499) ? t235499 : Value(less(I2_95212, Value(0.2), 1)); }))) {
{
(void)({ const Value t235500 = self; ({ const Value t235501[] = {Value(2.0), listed({TX(731), TX(791), TX(974)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235500, NM(2767), SITE(150351), t235501, uint32_t(3)); }); });
(void)({ const Value t235502 = self; ({ const Value t235503[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.2), Value(2.0)})}; invoke(t235502, NM(3596), SITE(150352), t235503, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_95203, null) && less(margin_95203, Value((-0.8)), 0))) {
{
(void)({ const Value t235504 = self; ({ const Value t235505[] = {Value(0.6), Value(1.0), listed({TX(974), TX(13980), TX(974)}), made(SHAPE(2265), {Value(0.15)})}; invoke(t235504, NM(3596), SITE(150353), t235505, uint32_t(4)); }); });
(void)({ const Value t235506 = self; ({ const Value t235507[] = {Value(0.12), Value(1.0), TX(13983), made(SHAPE(2267), {Value(1.2)})}; invoke(t235506, NM(3596), SITE(150354), t235507, uint32_t(4)); }); });
}
} else {
if (won_95214) {
(void)({ const Value t235508 = self; ({ const Value t235509[] = {Value(2.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235508, NM(2767), SITE(150355), t235509, uint32_t(3)); }); });
} else {
(void)({ const Value t235510 = self; ({ const Value t235511[] = {Value(0.7), Value(1.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235510, NM(3596), SITE(150356), t235511, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 143310
Value w16358(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_95296 = c.fn->held_()[0];  Value e_95308 = c[0]; 
return Value((((({ Value t235989 = get(e_95308, NM(1041), SITE(150794)); less(t235989, Value((0.36 + (0.7 * num(get(self, NM(1041), SITE(150795)))))), 2); }) && less(get(e_95308, NM(177), SITE(150796)), Value(0.0), 1)) && ({ Value t235990 = get(e_95308, NM(177), SITE(150797)); less(t235990, add(S37_95296, Value(1.0)), 2); })) && ({ double t235994 = ({ Value t235993 = get(self, NM(336), SITE(150798)); (num(t235993) - num(({ const Value t235992 = ({ Value t235991 = get(self, NM(2876), SITE(150799)); element(t235991, get(e_95308, NM(49), SITE(150800))); }); !t235992.none() ? t235992 : Value((-99.0)); }))); }); (t235994 > (G.AGAIN_4382 / 2.0)); })));
}
// fade 143595
Value w16407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_95449 = c[0]; Value to_95450 = c[1]; Value s2_95451 = c[2]; Value end_95452 = c[3]; 
if (!truthy(({ Value t236475; t236475 = ({ const Value t236476 = b_95449; if (t236476.none()) goto L236474; get(t236476, NM(627), SITE(151310)); }); L236474: t236475; }))) {
{
if (truthy(b_95449)) {
(void)({ const bool t236477 = true; set(b_95449, NM(2132), Value(t236477), SITE(151311)); t236477; });
}
return undefined;
}
}
Value a2_95453 = get(get(self, NM(1992), SITE(151312)), NM(3625), SITE(151313));
(void)({ const Value t236478 = get(get(b_95449, NM(627), SITE(151314)), NM(627), SITE(151315)); ({ const Value t236479[] = {to_95450, a2_95453, Value(Jmax(0.02, (num(s2_95451) / 3.0)))}; invoke(t236478, NM(3627), SITE(151316), t236479, uint32_t(3)); }); });
if (truthy(end_95452)) {
{ try {
(void)({ const Value t236481 = get(b_95449, NM(845), SITE(151317)); ({ const Value t236482[] = {add(a2_95453, Value((num(s2_95451) * 1.6)))}; invoke(t236481, NM(944), SITE(151318), t236482, uint32_t(1)); }); });
}
 catch (Thrown& t236480) { (void)t236480; 
} }
}
return undefined;
}
// hours 143718
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value e_95495 = c[0]; Value a2_95496 = c[1]; Value b_95497 = c[2]; Value t236651 = c[3]; if (t236651.undef()) t236651 = Value(0.25); Value f3_95498 = t236651; 
return Value(({ Value t236654 = ({ const Value t236652[] = {get(e_95495, NM(102), SITE(151486)), Value((num(a2_95496) - num(f3_95498))), a2_95496}; call(G.up3_4389, undefined, t236652, uint32_t(3)); }); (num(t236654) * (1.0 - num(({ const Value t236653[] = {get(e_95495, NM(102), SITE(151487)), b_95497, add(b_95497, f3_95498)}; call(G.up3_4389, undefined, t236653, uint32_t(3)); })))); }));
}
// function 143908
Value w16594(const Call& c) { (void)c;     Value e_95675 = c[0]; 
return Value((equal(get(e_95675, NM(419), SITE(152108)), TX(2107)) ? 1.0 : (equal(get(e_95675, NM(419), SITE(152107)), TX(181)) ? 0.7 : 0.0)));
}
// function 143916
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95682 = c[0]; 
return Value(({ double t237976 = ({ Value t237975 = ({ const Value t237972[] = {e_95682}; call(G.wet4_4399, undefined, t237972, uint32_t(1)); }); (num(t237975) * num(({ const Value t237973 = e_95682; ({ const Value t237974[] = {TX(1854), TX(8154), TX(2047), TX(1799), TX(14018), TX(14001)}; invoke(t237973, NM(53), SITE(152119), t237974, uint32_t(6)); }); }))); }); (t237976 * double(less(get(e_95682, NM(104), SITE(152120)), Value(1.0), 1))); }));
}
// function 143933
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value e_95704 = c[0]; 
return ({ const Value t238082[] = {get(e_95704, NM(104), SITE(152174)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t238082, uint32_t(3)); });
}
// function 144067
Value w16694(const Call& c) { (void)c;     Value e_95783 = c[0]; 
return Value(({ Value t238501 = ({ Value t238498 = ({ Value t238497 = get(e_95783, NM(326), SITE(152376)); add(t238497, Value((0.7 * num(get(e_95783, NM(3664), SITE(152377)))))); }); add(t238498, Value((0.5 * num(get(e_95783, NM(3663), SITE(152378)))))); }); (num(t238501) * (truthy(({ const Value t238499 = e_95783; ({ const Value t238500[] = {TX(52)}; invoke(t238499, NM(53), SITE(152379), t238500, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 144259
Value w16803(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_95917 = c.fn->held_()[0]; const Value r_95918 = c.fn->held_()[1];  Value i_95919 = c[0]; 
return Value((equal(get(i_95919, NM(85), SITE(152881)), what_95917) && less(Value(({ double t239328 = ({ Value t239327 = get(i_95919, NM(77), SITE(152882)); (num(t239327) - num(get(self, NM(1755), SITE(152883)))); }); Jhypot(t239328, num(get(i_95919, NM(108), SITE(152884)))); })), r_95918, 0)));
}
// function 144744
Value w16863(const Call& c) { (void)c;     Value q2_96171 = c[0]; 
return Value(less(element(q2_96171, 2.0), Value(0.03), 1));
}
// lim5 144789
Value w16868(const Call& c) { (void)c;     Value x_96201 = c[0]; Value t240355 = c[1]; if (t240355.undef()) t240355 = Value(0.0); Value a2_96202 = t240355; Value t240356 = c[2]; if (t240356.undef()) t240356 = Value(1.0); Value b_96203 = t240356; 
return (less(x_96201, a2_96202, 0) ? a2_96202 : (less(x_96201, b_96203, 1) ? b_96203 : x_96201));
}
// hush 145372
Value w16934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t241221(({ Arr* t241222 = array(1); spread(t241222, get(self, NM(1358), SITE(154703))); Value{t241222}; })); t241221.next();) { Value v_96428 = t241221.now();
(void)({ const Value t241223 = self; ({ const Value t241224[] = {v_96428, Value(0.15)}; invoke(t241223, NM(913), SITE(154704), t241224, uint32_t(2)); }); });
}
(void)({ const Value t241225 = Value(array()); set(self, NM(445), t241225, SITE(154705)); t241225; });
(void)({ const Value t241226 = self; ({ const Value t241227[] = {Value(0.15)}; invoke(t241226, NM(3712), SITE(154706), t241227, uint32_t(1)); }); });
for (Keys t241228(get(self, NM(289), SITE(154707))); t241228.next();) { Value k_96429 = t241228.now();
(void)({ const Value t241229 = self; ({ const Value t241230[] = {k_96429, Value(0.15)}; invoke(t241229, NM(3725), SITE(154708), t241230, uint32_t(2)); }); });
}
(void)({ const Value t241231 = null; set(self, NM(3709), t241231, SITE(154709)); t241231; });
(void)({ const Value t241232 = null; set(self, NM(94), t241232, SITE(154710)); t241232; });
(void)({ const Value t241233 = get(self, NM(1391), SITE(154711)); invoke(t241233, NM(178), SITE(154712), nullptr, uint32_t(0)); });
(void)({ const Value t241234 = get(self, NM(3711), SITE(154713)); invoke(t241234, NM(178), SITE(154714), nullptr, uint32_t(0)); });
(void)({ const Value t241235 = null; set(self, NM(1271), t241235, SITE(154715)); t241235; });
(void)({ const double t241236 = 0.0; set(self, NM(103), Value(t241236), SITE(154716)); t241236; });
(void)({ Value t241238; t241238 = ({ const Value t241239 = self; const Value t241240 = get(t241239, NM(1913), SITE(154717)); if (t241240.none()) goto L241237; ({ const Value t241241[] = {made(SHAPE(2339), {get(self, NM(122), SITE(154718)), Value(true)})}; call(t241240, t241239, t241241, uint32_t(1)); }); }); L241237: t241238; });
return undefined;
}
// puff3 145797
double f16972(double k_96609, double p_96610, Value t_96598) { Globals& G = *now_; 
double u_96611 = ({ double t241889 = (num(t_96598) / p_96610); (t241889 + (3.0 * num(({ const Value t241888[] = {Value(84.0), Value(k_96609), Value((num(t_96598) / 31.0))}; call(G.noise_227, undefined, t241888, uint32_t(3)); })))); }); double i_96612 = std::floor(u_96611); double f3_96613 = (u_96611 - i_96612); Value v_96614 = ({ const Value t241890[] = {Value(85.0), Value(k_96609), Value(i_96612)}; call(G.hash_226, undefined, t241890, uint32_t(3)); });
return ({ double t241892 = ((num(v_96614) * num(v_96614)) * ((f3_96613 < 0.22) ? (f3_96613 / 0.22) : Jpow(((1.0 - f3_96613) / 0.78), 1.6))); (t241892 * (1.0 + (0.35 * num(({ const Value t241891[] = {Value(86.0), Value(k_96609), Value((num(t_96598) / 0.42))}; call(G.noise_227, undefined, t241891, uint32_t(3)); }))))); });
}
// function 146264
Value w17029(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96813 = c.fn->held_()[0]; const Value H6_96814 = c.fn->held_()[1];  Value c3_96822 = c[0]; 
return Value(!({ double t242514 = (num(t_96813) - num(element(H6_96814, get(c3_96822, NM(49), SITE(155956))))); (t242514 < G.EVENING_4461); }));
}
// function 146325
Value w17044(const Call& c) { (void)c;      
return null;
}
// room 146914
Value w17152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97192 = c[0]; Value w_97193 = c[1]; Value h4_97194 = c[2]; 
const Value t243574 = get(self, NM(167), SITE(156894)); needObject(t243574); Value k_97195 = get(t243574, NM(135), SITE(156895)); Value X_97196 = get(t243574, NM(83), SITE(156896)); Value g_97197 = get(get(self, NM(167), SITE(156897)), NM(8), SITE(156898)); Value A3_97198 = ({ Value t243575 = G.ART_1315; element(t243575, get(self, NM(110), SITE(156899))); }); bool plane2_97199 = equal(get(get(self, NM(1989), SITE(156900)), NM(56), SITE(156901)), TX(8796)); Value W8_97200 = get(self, NM(533), SITE(156902)); Value B12_97201 = get(self, NM(88), SITE(156903)); double top2_97202 = Jmax(8.0, (num(h4_97194) * 0.055)); Value box10_97203 = Value(function(w17153, "box10", 5, {x_97192}, 2)); Value foot8_97204 = Value(function(w17154, "foot8", 3, {x_97192, k_97195}, 2));
Value G16_97205 = ({ const Value t243576 = x_97192; ({ const Value t243577[] = {Value(0.0), Value(top2_97202), Value(0.0), W8_97200}; invoke(t243576, NM(265), SITE(156904), t243577, uint32_t(4)); }); });
(void)({ const Value t243578 = G16_97205; ({ const Value t243579[] = {Value(0.0), TX(1465)}; invoke(t243578, NM(43), SITE(156905), t243579, uint32_t(2)); }); });
(void)({ const Value t243580 = G16_97205; ({ const Value t243581[] = {Value(0.22), TX(14140)}; invoke(t243580, NM(43), SITE(156906), t243581, uint32_t(2)); }); });
(void)({ const Value t243582 = G16_97205; ({ const Value t243583[] = {Value(1.0), TX(14141)}; invoke(t243582, NM(43), SITE(156907), t243583, uint32_t(2)); }); });
(void)({ const Value t243584 = G16_97205; set(x_97192, NM(25), t243584, SITE(156908)); t243584; });
(void)({ const Value t243585 = x_97192; ({ const Value t243586[] = {Value(0.0), Value(0.0), w_97193, W8_97200}; invoke(t243585, NM(44), SITE(156909), t243586, uint32_t(4)); }); });
(void)({ const Value t243587 = TX(14142); set(x_97192, NM(25), t243587, SITE(156910)); t243587; });
double P14_97206 = (2.1 * num(k_97195));
{ double q3_97226 = Jmod(({ Value t243590 = ({ const Value t243589[] = {get(A3_97198, NM(534), SITE(156911))}; call(X_97196, undefined, t243589, uint32_t(1)); }); (num(t243590) - (0.9 * num(k_97195))); }), P14_97206);
for (; less(Value(q3_97226), w_97193, 0); (void)(q3_97226 = (q3_97226 + P14_97206))) {
(void)({ const Value t243591 = x_97192; ({ const Value t243592[] = {Value(q3_97226), Value(top2_97202), Value(1.0), Value((num(W8_97200) - top2_97202))}; invoke(t243591, NM(44), SITE(156912), t243592, uint32_t(4)); }); });
} }
(void)({ const Value t243593 = TX(14143); set(x_97192, NM(25), t243593, SITE(156913)); t243593; });
(void)({ const Value t243594 = x_97192; ({ const Value t243595[] = {Value(0.0), Value((num(W8_97200) - (2.1 * num(k_97195)))), w_97193, Value(1.0)}; invoke(t243594, NM(44), SITE(156914), t243595, uint32_t(4)); }); });
(void)({ const Value t243596 = TX(3914); set(x_97192, NM(25), t243596, SITE(156915)); t243596; });
(void)({ const Value t243597 = x_97192; ({ const Value t243598[] = {Value(0.0), Value((num(W8_97200) - (0.32 * num(k_97195)))), w_97193, Value((0.32 * num(k_97195)))}; invoke(t243597, NM(44), SITE(156916), t243598, uint32_t(4)); }); });
(void)({ const Value t243599 = G.RED18_4474; set(x_97192, NM(25), t243599, SITE(156917)); t243599; });
(void)({ const Value t243600 = x_97192; ({ const Value t243601[] = {Value(0.0), Value((num(W8_97200) - (0.34 * num(k_97195)))), w_97193, Value(Jmax(1.0, (0.025 * num(k_97195))))}; invoke(t243600, NM(44), SITE(156918), t243601, uint32_t(4)); }); });
(void)({ const Value t243602 = TX(14144); set(x_97192, NM(25), t243602, SITE(156919)); t243602; });
(void)({ const Value t243603 = x_97192; ({ const Value t243604[] = {Value(0.0), Value(0.0), w_97193, Value(top2_97202)}; invoke(t243603, NM(44), SITE(156920), t243604, uint32_t(4)); }); });
(void)({ const Value t243605 = TX(14145); set(x_97192, NM(25), t243605, SITE(156921)); t243605; });
(void)({ const Value t243606 = x_97192; ({ const Value t243607[] = {Value(0.0), Value((top2_97202 - 1.0)), w_97193, Value(1.0)}; invoke(t243606, NM(44), SITE(156922), t243607, uint32_t(4)); }); });
(void)(G16_97205 = ({ const Value t243608 = x_97192; ({ const Value t243609[] = {Value(0.0), W8_97200, Value(0.0), g_97197}; invoke(t243608, NM(265), SITE(156923), t243609, uint32_t(4)); }); }));
(void)({ const Value t243610 = G16_97205; ({ const Value t243611[] = {Value(0.0), TX(3894)}; invoke(t243610, NM(43), SITE(156924), t243611, uint32_t(2)); }); });
(void)({ const Value t243612 = G16_97205; ({ const Value t243613[] = {Value(1.0), TX(1562)}; invoke(t243612, NM(43), SITE(156925), t243613, uint32_t(2)); }); });
(void)({ const Value t243614 = G16_97205; set(x_97192, NM(25), t243614, SITE(156926)); t243614; });
(void)({ const Value t243615 = x_97192; ({ const Value t243616[] = {Value(0.0), W8_97200, w_97193, Value((num(g_97197) - num(W8_97200)))}; invoke(t243615, NM(44), SITE(156927), t243616, uint32_t(4)); }); });
for (Walk t243617(listed({Value(0.17), Value(0.5), Value(0.83)})); t243617.next();) { Value f3_97227 = t243617.now();
{
double L3_97228 = (num(w_97193) * num(f3_97227)); double l_97229 = Jmin(130.0, (num(w_97193) * 0.2));
(void)({ double t243618 = (num(h4_97194) * 0.3); f1760(x_97192, Value(L3_97228), Value((top2_97202 + 4.0)), Value((l_97229 * 0.95)), Value(t243618), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t243619 = (num(h4_97194) * 0.28); f1760(x_97192, Value(L3_97228), W8_97200, Value((l_97229 * 0.8)), Value(t243619), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t243620 = TX(14146); set(x_97192, NM(25), t243620, SITE(156928)); t243620; });
(void)({ const Value t243621 = x_97192; ({ const Value t243622[] = {Value((L3_97228 - (l_97229 / 2.0))), Value((top2_97202 - 3.0)), Value(l_97229), Value(3.0)}; invoke(t243621, NM(44), SITE(156929), t243622, uint32_t(4)); }); });
(void)({ const Value t243623 = TX(4549); set(x_97192, NM(25), t243623, SITE(156930)); t243623; });
(void)({ const Value t243624 = x_97192; ({ const Value t243625[] = {Value((L3_97228 - (l_97229 * 0.45))), add(W8_97200, Value(((num(g_97197) - num(W8_97200)) * 0.45))), Value((l_97229 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_97195))))}; invoke(t243624, NM(44), SITE(156931), t243625, uint32_t(4)); }); });
}
}
Box* q2_97207 = box(Value((0.16 * num(k_97195))));
bool door4_97208 = ((num(get(self, NM(3768), SITE(156932))) * 0.47) > 1.5);
if (door4_97208) {
{
(void)({ Value t243626 = q2_97207->v; double t243627 = (num(W8_97200) - (2.15 * num(k_97195))); double t243628 = (1.05 * num(k_97195)); f17153(t243626, Value(t243627), Value(t243628), Value((2.15 * num(k_97195))), TX(14147), TX(14148), Value(1.4), undefined, x_97192); });
(void)({ const Value t243629 = TX(13740); set(x_97192, NM(158), t243629, SITE(156933)); t243629; });
(void)({ const double t243630 = (0.1 * num(k_97195)); set(x_97192, NM(162), Value(t243630), SITE(156934)); t243630; });
(void)({ const Value t243631 = x_97192; invoke(t243631, NM(159), SITE(156935), nullptr, uint32_t(0)); });
(void)({ const Value t243632 = x_97192; ({ const Value t243633[] = {({ Value t243634 = q2_97207->v; add(t243634, Value((0.22 * num(k_97195)))); }), Value((num(W8_97200) - (1.95 * num(k_97195))))}; invoke(t243632, NM(166), SITE(156936), t243633, uint32_t(2)); }); });
(void)({ const Value t243635 = x_97192; ({ const Value t243636[] = {({ Value t243637 = q2_97207->v; add(t243637, Value((0.62 * num(k_97195)))); }), Value((num(W8_97200) - (0.3 * num(k_97195))))}; invoke(t243635, NM(165), SITE(156937), t243636, uint32_t(2)); }); });
(void)({ const Value t243638 = x_97192; invoke(t243638, NM(163), SITE(156938), nullptr, uint32_t(0)); });
(void)({ Value t243640 = ({ Value t243639 = q2_97207->v; add(t243639, Value((0.9 * num(k_97195)))); }); double t243641 = (num(W8_97200) - (1.15 * num(k_97195))); double t243642 = (0.05 * num(k_97195)); double t243643 = (0.34 * num(k_97195)); f17153(t243640, Value(t243641), Value(t243642), Value(t243643), G.DARK11_4473, null, undefined, undefined, x_97192); });
(void)(q2_97207->v = ({ Value t243644 = q2_97207->v; add(t243644, Value((1.35 * num(k_97195)))); }));
}
}
{
double cw_97230 = (0.98 * num(k_97195)); double ch2_97231 = (1.5 * num(k_97195)); double y_97232 = ({ double t243645 = (num(B12_97201) - ch2_97231); (t243645 - (0.1 * num(k_97195))); });
(void)f17154(add(q2_97207->v, Value((cw_97230 / 2.0))), B12_97201, Value((cw_97230 * 0.62)), undefined, x_97192, k_97195);
(void)(G16_97205 = ({ const Value t243646 = x_97192; ({ const Value t243647[] = {q2_97207->v, Value(0.0), add(q2_97207->v, Value(cw_97230)), Value(0.0)}; invoke(t243646, NM(265), SITE(156939), t243647, uint32_t(4)); }); }));
(void)({ const Value t243648 = G16_97205; ({ const Value t243649[] = {Value(0.0), TX(7131)}; invoke(t243648, NM(43), SITE(156940), t243649, uint32_t(2)); }); });
(void)({ const Value t243650 = G16_97205; ({ const Value t243651[] = {Value(0.35), TX(3896)}; invoke(t243650, NM(43), SITE(156941), t243651, uint32_t(2)); }); });
(void)({ const Value t243652 = G16_97205; ({ const Value t243653[] = {Value(1.0), TX(7131)}; invoke(t243652, NM(43), SITE(156942), t243653, uint32_t(2)); }); });
(void)({ Value t243654 = q2_97207->v; Value t243655 = G16_97205; f17153(t243654, Value(y_97232), Value(cw_97230), Value(ch2_97231), t243655, G.INK7_4469, Value(1.1), Value(2.0), x_97192); });
double Y_97233 = (y_97232 + (0.07 * num(k_97195)));
for (Walk t243656(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t243656.next();) { Value d_97235 = t243656.now();
{
(void)({ Value t243658 = ({ Value t243657 = q2_97207->v; add(t243657, Value((0.06 * num(k_97195)))); }); double t243659 = Y_97233; double t243660 = (cw_97230 - (0.12 * num(k_97195))); f17153(t243658, Value(t243659), Value(t243660), Value(((num(d_97235) * num(k_97195)) - 1.0)), TX(14149), TX(14150), Value(0.7), Value(0.8), x_97192); });
(void)({ const Value t243661 = TX(3758); set(x_97192, NM(25), t243661, SITE(156943)); t243661; });
(void)({ const Value t243662 = x_97192; ({ const Value t243663[] = {({ Value t243664 = q2_97207->v; add(t243664, Value((0.27 * num(k_97195)))); }), Value(({ double t243665 = Y_97233; (t243665 + Jmax(1.0, (0.025 * num(k_97195)))); })), Value((cw_97230 - (0.54 * num(k_97195)))), Value(Jmax(1.0, (0.03 * num(k_97195))))}; invoke(t243662, NM(44), SITE(156944), t243663, uint32_t(4)); }); });
(void)(Y_97233 = ({ double t243667 = Y_97233; (t243667 + ({ double t243666 = (num(d_97235) * num(k_97195)); (t243666 + (0.02 * num(k_97195))); })); }));
}
}
(void)({ const Value t243668 = G.INK7_4469; set(x_97192, NM(25), t243668, SITE(156945)); t243668; });
for (Walk t243669(listed({Value(0.14), Value(0.84)})); t243669.next();) { Value e_97236 = t243669.now();
{
(void)({ const Value t243670 = x_97192; invoke(t243670, NM(159), SITE(156946), nullptr, uint32_t(0)); });
(void)({ const Value t243671 = x_97192; ({ const Value t243672[] = {({ Value t243673 = q2_97207->v; add(t243673, Value((num(e_97236) * num(k_97195)))); }), Value((num(B12_97201) - (0.05 * num(k_97195)))), Value((0.055 * num(k_97195))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243671, NM(175), SITE(156947), t243672, uint32_t(5)); }); });
(void)({ const Value t243674 = x_97192; invoke(t243674, NM(161), SITE(156948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243675 = listed({q2_97207->v, Value(y_97232), Value(cw_97230)}); set(self, NM(2182), t243675, SITE(156949)); t243675; });
(void)({ Value t243679 = get(self, NM(1989), SITE(156951)); ({ const double t243678 = (({ Value t243677 = ({ Value t243676 = add(q2_97207->v, Value(cw_97230)); add(t243676, Value((0.12 * num(k_97195)))); }); (num(t243677) - num(get(self, NM(1058), SITE(156950)))); }) / num(k_97195)); set(t243679, NM(3157), Value(t243678), SITE(156952)); t243678; }); });
(void)({ const Value t243682 = listed({add(q2_97207->v, Value((cw_97230 / 2.0))), Value(({ double t243680 = (top2_97202 + (0.3 * num(k_97195))); Jmax(t243680, (y_97232 - (0.62 * num(k_97195)))); })), Value((({ double t243681 = (y_97232 - (0.62 * num(k_97195))); (t243681 > (top2_97202 + (0.27 * num(k_97195)))); }) ? (0.2 * num(k_97195)) : 0.0))}); set(self, NM(2054), t243682, SITE(156953)); t243682; });

(void)({ Value t243684 = ({ Value t243683 = q2_97207->v; add(t243683, Value((0.05 * num(k_97195)))); }); double t243685 = (y_97232 - (0.34 * num(k_97195))); double t243686 = (0.29 * num(k_97195)); double t243687 = (0.34 * num(k_97195)); f17153(t243684, Value(t243685), Value(t243686), Value(t243687), TX(3908), G.INK7_4469, Value(0.8), Value(1.5), x_97192); });
(void)({ const Value t243688 = G.DARK11_4473; set(x_97192, NM(25), t243688, SITE(156954)); t243688; });
(void)({ const Value t243689 = x_97192; ({ const Value t243690[] = {({ Value t243691 = q2_97207->v; add(t243691, Value((0.09 * num(k_97195)))); }), Value((y_97232 - (0.3 * num(k_97195)))), Value((0.21 * num(k_97195))), Value((0.07 * num(k_97195)))}; invoke(t243689, NM(44), SITE(156955), t243690, uint32_t(4)); }); });
(void)({ const Value t243692 = x_97192; ({ const Value t243693[] = {({ Value t243694 = q2_97207->v; add(t243694, Value((0.1 * num(k_97195)))); }), Value((y_97232 - (0.17 * num(k_97195)))), Value((0.19 * num(k_97195))), Value((0.13 * num(k_97195)))}; invoke(t243692, NM(44), SITE(156956), t243693, uint32_t(4)); }); });
(void)f17155(0.155, TX(2626), box10_97203, q2_97207, k_97195, y_97232, x_97192);
(void)f17155(0.385, TX(2626), box10_97203, q2_97207, k_97195, y_97232, x_97192);
(void)f17155(0.48, TX(2626), box10_97203, q2_97207, k_97195, y_97232, x_97192);
(void)f17155(0.585, G.RED18_4474, box10_97203, q2_97207, k_97195, y_97232, x_97192);
{
double a2_97239 = num(({ Value t243695 = q2_97207->v; add(t243695, Value((0.69 * num(k_97195)))); })); double b_97240 = (y_97232 - (0.17 * num(k_97195))); double c2_97241 = (0.27 * num(k_97195)); double d_97242 = (0.17 * num(k_97195));
(void)({ const Value t243696 = G.INK7_4469; set(x_97192, NM(158), t243696, SITE(156957)); t243696; });
(void)({ const double t243697 = Jmax(0.9, (0.02 * num(k_97195))); set(x_97192, NM(162), Value(t243697), SITE(156958)); t243697; });
(void)({ const Value t243698 = x_97192; invoke(t243698, NM(159), SITE(156959), nullptr, uint32_t(0)); });
(void)({ const Value t243699 = x_97192; ({ const Value t243700[] = {Value((a2_97239 + (0.04 * num(k_97195)))), Value(b_97240)}; invoke(t243699, NM(166), SITE(156960), t243700, uint32_t(2)); }); });
(void)({ const Value t243701 = x_97192; ({ const Value t243702[] = {Value((a2_97239 + (0.04 * num(k_97195)))), Value((b_97240 - (0.045 * num(k_97195))))}; invoke(t243701, NM(165), SITE(156961), t243702, uint32_t(2)); }); });
(void)({ const Value t243703 = x_97192; ({ const Value t243704[] = {Value(((a2_97239 + c2_97241) - (0.04 * num(k_97195)))), Value((b_97240 - (0.045 * num(k_97195))))}; invoke(t243703, NM(165), SITE(156962), t243704, uint32_t(2)); }); });
(void)({ const Value t243705 = x_97192; ({ const Value t243706[] = {Value(((a2_97239 + c2_97241) - (0.04 * num(k_97195)))), Value(b_97240)}; invoke(t243705, NM(165), SITE(156963), t243706, uint32_t(2)); }); });
(void)({ const Value t243707 = x_97192; invoke(t243707, NM(163), SITE(156964), nullptr, uint32_t(0)); });
(void)({ const double t243708 = Jmax(0.6, (0.008 * num(k_97195))); set(x_97192, NM(162), Value(t243708), SITE(156965)); t243708; });
(void)({ const Value t243709 = TX(7057); set(x_97192, NM(158), t243709, SITE(156966)); t243709; });
(void)({ const Value t243710 = x_97192; invoke(t243710, NM(159), SITE(156967), nullptr, uint32_t(0)); });
(void)({ const Value t243711 = x_97192; ({ const Value t243712[] = {Value(((a2_97239 + c2_97241) - (0.02 * num(k_97195)))), Value(b_97240)}; invoke(t243711, NM(166), SITE(156968), t243712, uint32_t(2)); }); });
(void)({ const Value t243713 = x_97192; ({ const Value t243714[] = {Value(((a2_97239 + c2_97241) + (0.1 * num(k_97195)))), Value((b_97240 - (0.34 * num(k_97195))))}; invoke(t243713, NM(165), SITE(156969), t243714, uint32_t(2)); }); });
(void)({ const Value t243715 = x_97192; invoke(t243715, NM(163), SITE(156970), nullptr, uint32_t(0)); });
(void)f17153(Value(a2_97239), Value(b_97240), Value(c2_97241), Value(d_97242), TX(14151), G.INK7_4469, Value(0.8), Value(1.5), x_97192);
(void)({ const Value t243716 = TX(14152); set(x_97192, NM(25), t243716, SITE(156971)); t243716; });
(void)({ const Value t243717 = x_97192; invoke(t243717, NM(159), SITE(156972), nullptr, uint32_t(0)); });
(void)({ const Value t243718 = x_97192; ({ const Value t243719[] = {Value((a2_97239 + (d_97242 * 0.5))), Value((b_97240 + (d_97242 * 0.52))), Value((d_97242 * 0.37)), Value(0.0), Value(G.TAU65_4467)}; invoke(t243718, NM(175), SITE(156973), t243719, uint32_t(5)); }); });
(void)({ const Value t243720 = x_97192; invoke(t243720, NM(161), SITE(156974), nullptr, uint32_t(0)); });
if (less(k_97195, Value(34.0), 1)) {
{
(void)({ const Value t243721 = TX(1550); set(x_97192, NM(158), t243721, SITE(156975)); t243721; });
(void)({ const double t243722 = 0.5; set(x_97192, NM(162), Value(t243722), SITE(156976)); t243722; });
for (Walk t243723(listed({Value(0.14), Value(0.26)})); t243723.next();) { Value r_97243 = t243723.now();
{
(void)({ const Value t243724 = x_97192; invoke(t243724, NM(159), SITE(156977), nullptr, uint32_t(0)); });
(void)({ const Value t243725 = x_97192; ({ const Value t243726[] = {Value((a2_97239 + (d_97242 * 0.5))), Value((b_97240 + (d_97242 * 0.52))), Value((d_97242 * num(r_97243))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243725, NM(175), SITE(156978), t243726, uint32_t(5)); }); });
(void)({ const Value t243727 = x_97192; invoke(t243727, NM(163), SITE(156979), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t243728 = TX(4676); set(x_97192, NM(25), t243728, SITE(156980)); t243728; });
(void)({ const Value t243729 = x_97192; ({ const Value t243730[] = {Value((a2_97239 + (d_97242 * 0.98))), Value((b_97240 + (d_97242 * 0.2))), Value((c2_97241 - (d_97242 * 1.1))), Value((d_97242 * 0.24))}; invoke(t243729, NM(44), SITE(156981), t243730, uint32_t(4)); }); });
(void)({ const Value t243731 = G.RED18_4474; set(x_97192, NM(25), t243731, SITE(156982)); t243731; });
(void)({ const Value t243732 = x_97192; ({ const Value t243733[] = {Value((a2_97239 + (d_97242 * 1.2))), Value((b_97240 + (d_97242 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_97195)))), Value((d_97242 * 0.24))}; invoke(t243732, NM(44), SITE(156983), t243733, uint32_t(4)); }); });
(void)({ const Value t243734 = TX(7057); set(x_97192, NM(25), t243734, SITE(156984)); t243734; });
for (Walk t243735(listed({Value(1.1), Value(1.42)})); t243735.next();) { Value e_97244 = t243735.now();
{
(void)({ const Value t243736 = x_97192; invoke(t243736, NM(159), SITE(156985), nullptr, uint32_t(0)); });
(void)({ const Value t243737 = x_97192; ({ const Value t243738[] = {Value((a2_97239 + (d_97242 * num(e_97244)))), Value((b_97240 + (d_97242 * 0.7))), Value((d_97242 * 0.1)), Value(0.0), Value(G.TAU65_4467)}; invoke(t243737, NM(175), SITE(156986), t243738, uint32_t(5)); }); });
(void)({ const Value t243739 = x_97192; invoke(t243739, NM(161), SITE(156987), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_97245 = (num(w_97193) - (0.1 * num(k_97195))); double s3_97246 = (0.34 * num(k_97195)); double y_97247 = (num(W8_97200) - (1.98 * num(k_97195))); const Value t243740 = listOf(get(self, NM(341), SITE(156988))); Value wx_97248 = element(t243740, 0.0); Value wy_97249 = element(t243740, 1.0); Value ww_97250 = element(t243740, 2.0); Value wh_97251 = element(t243740, 3.0); double r_97252 = ({ Value t243743 = ({ Value t243742 = ({ const Value t243741[] = {get(A3_97198, NM(532), SITE(156989))}; call(X_97196, undefined, t243741, uint32_t(1)); }); add(t243742, Value((1.52 * num(k_97195)))); }); Jmax(num(t243743), num((less(Value(y_97247), add(add(wy_97249, wh_97251), Value(4.0)), 0) ? add(add(wx_97248, ww_97250), Value(8.0)) : Value(0.0)))); });
if (((r_97252 + s3_97246) < e_97245)) {
{
(void)f17153(Value(r_97252), Value(y_97247), Value(s3_97246), Value(s3_97246), TX(14153), G.INK7_4469, Value(0.7), Value((s3_97246 / 2.0)), x_97192);
(void)({ const Value t243744 = TX(1357); set(x_97192, NM(158), t243744, SITE(156990)); t243744; });
(void)({ const double t243745 = Jmax(1.0, (0.035 * num(k_97195))); set(x_97192, NM(162), Value(t243745), SITE(156991)); t243745; });
(void)({ const Value t243746 = x_97192; invoke(t243746, NM(159), SITE(156992), nullptr, uint32_t(0)); });
(void)({ const Value t243747 = x_97192; ({ const Value t243748[] = {Value((r_97252 + (s3_97246 / 2.0))), Value((y_97247 + (s3_97246 * 0.5))), Value((s3_97246 * 0.22)), Value(M_PI), Value(G.TAU65_4467)}; invoke(t243747, NM(175), SITE(156993), t243748, uint32_t(5)); }); });
(void)({ const Value t243749 = x_97192; invoke(t243749, NM(163), SITE(156994), nullptr, uint32_t(0)); });
(void)({ const Value t243750 = TX(1357); set(x_97192, NM(25), t243750, SITE(156995)); t243750; });
for (Walk t243751(listed({Value((-1.0)), Value(1.0)})); t243751.next();) { Value d_97255 = t243751.now();
{
(void)({ const Value t243752 = x_97192; invoke(t243752, NM(159), SITE(156996), nullptr, uint32_t(0)); });
(void)({ const Value t243753 = x_97192; ({ const Value t243754[] = {Value(((r_97252 + (s3_97246 / 2.0)) + ((num(d_97255) * s3_97246) * 0.22))), Value((y_97247 + (s3_97246 * 0.56))), Value((s3_97246 * 0.08)), Value((s3_97246 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243753, NM(160), SITE(156997), t243754, uint32_t(7)); }); });
(void)({ const Value t243755 = x_97192; invoke(t243755, NM(161), SITE(156998), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_97256 = ({ Value t243757 = ({ const Value t243756[] = {get(A3_97198, NM(532), SITE(156999))}; call(X_97196, undefined, t243756, uint32_t(1)); }); add(t243757, Value((2.86 * num(k_97195)))); });
if ((less(add(a2_97256, Value((0.15 * num(k_97195)))), w_97193, 0) && !truthy(get(self, NM(2798), SITE(157000))))) {
{
(void)({ double t243758 = (num(W8_97200) - (1.2 * num(k_97195))); double t243759 = (0.155 * num(k_97195)); double t243760 = (0.5 * num(k_97195)); f17153(a2_97256, Value(t243758), Value(t243759), Value(t243760), TX(366), G.INK7_4469, Value(0.8), Value(2.5), x_97192); });
(void)({ Value t243761 = add(a2_97256, Value((0.048 * num(k_97195)))); double t243762 = (num(W8_97200) - (1.28 * num(k_97195))); double t243763 = (0.06 * num(k_97195)); double t243764 = (0.09 * num(k_97195)); f17153(t243761, Value(t243762), Value(t243763), Value(t243764), G.DARK11_4473, null, undefined, undefined, x_97192); });
(void)({ const Value t243765 = TX(2626); set(x_97192, NM(25), t243765, SITE(157001)); t243765; });
(void)({ const Value t243766 = x_97192; ({ const Value t243767[] = {add(a2_97256, Value((0.032 * num(k_97195)))), Value((num(W8_97200) - (1.0 * num(k_97195)))), Value((0.09 * num(k_97195))), Value((0.1 * num(k_97195)))}; invoke(t243766, NM(44), SITE(157002), t243767, uint32_t(4)); }); });
}
}
}
bool stand8_97253 = ((num(get(self, NM(3768), SITE(157003))) * 0.53) > 1.9);
double pw_97254 = ({ double t243770 = (1.5 * num(k_97195)); Jmin(t243770, ({ double t243769 = (e_97245 - num(({ const Value t243768[] = {get(A3_97198, NM(532), SITE(157004))}; call(X_97196, undefined, t243768, uint32_t(1)); }))); (t243769 - (3.2 * num(k_97195))); })); });
if (({ double t243771 = pw_97254; (t243771 > (1.05 * num(k_97195))); })) {
{
if (stand8_97253) {
(void)(pw_97254 = ({ double t243772 = pw_97254; Jmin(t243772, ((((num(B12_97201) - (1.28 * num(k_97195))) - top2_97202) - 5.0) / 0.56)); }));
}
double px3_97257 = ({ double t243773 = (e_97245 - pw_97254); (t243773 - (0.02 * num(k_97195))); }); double ph_97258 = (pw_97254 * 0.56); double py2_97259 = Jmax((top2_97202 + 5.0), ((num(W8_97200) - (2.62 * num(k_97195))) - (ph_97258 * 0.3)));
(void)({ double t243774 = pw_97254; f17153(Value(px3_97257), Value(py2_97259), Value(t243774), Value(ph_97258), TX(1568), G.INK7_4469, Value(1.3), Value(0.5), x_97192); });
(void)({ double t243776 = ({ double t243775 = (px3_97257 + (pw_97254 * 0.5)); (t243775 - ((1.14 * pw_97254) * 0.185)); }); double t243777 = (pw_97254 * 0.185); f1633(x_97192, Value(27.0), Value(t243776), Value((py2_97259 + (ph_97258 * 0.7))), Value(t243777), made(SHAPE(841), {TX(1533), TX(1685)})); });
if ((pw_97254 > 58.0)) {
{
(void)({ const Value t243778 = TX(14154); set(x_97192, NM(25), t243778, SITE(157005)); t243778; });
(void)({ const Value t243780 = ({ const Value t243779[] = {Value(Jmax(7.0, (pw_97254 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t243779, uint32_t(2)); }); set(x_97192, NM(24), t243780, SITE(157006)); t243780; });
(void)({ const Value t243781 = TX(11); set(x_97192, NM(28), t243781, SITE(157007)); t243781; });
(void)({ const Value t243782 = x_97192; ({ const Value t243783[] = {TX(14155), Value((px3_97257 + (pw_97254 / 2.0))), Value((py2_97259 + (ph_97258 * 0.92)))}; invoke(t243782, NM(29), SITE(157008), t243783, uint32_t(3)); }); });
}
}
}
}
if (stand8_97253) {
(void)({ const Value t243784 = self; ({ const Value t243785[] = {x_97192, Value((num(w_97193) - (0.95 * num(k_97195)))), B12_97201, k_97195, box10_97203, foot8_97204}; invoke(t243784, NM(632), SITE(157009), t243785, uint32_t(6)); }); });
}
}
(void)(G16_97205 = ({ const Value t243786 = x_97192; ({ const Value t243787[] = {Value(0.0), g_97197, Value(0.0), h4_97194}; invoke(t243786, NM(265), SITE(157010), t243787, uint32_t(4)); }); }));
(void)({ const Value t243788 = G16_97205; ({ const Value t243789[] = {Value(0.0), TX(5805)}; invoke(t243788, NM(43), SITE(157011), t243789, uint32_t(2)); }); });
(void)({ const Value t243790 = G16_97205; ({ const Value t243791[] = {Value(1.0), TX(2485)}; invoke(t243790, NM(43), SITE(157012), t243791, uint32_t(2)); }); });
(void)({ const Value t243792 = G16_97205; set(x_97192, NM(25), t243792, SITE(157013)); t243792; });
(void)({ const Value t243793 = x_97192; ({ const Value t243794[] = {Value(0.0), g_97197, w_97193, Value((num(h4_97194) - num(g_97197)))}; invoke(t243793, NM(44), SITE(157014), t243794, uint32_t(4)); }); });
Box* s2_97209 = box(Value(7.0));

{ double n3_97260 = double(i32(((num(w_97193) * (num(h4_97194) - num(g_97197))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t243796 = n3_97260; n3_97260 = (t243796 - 1.0); t243796; })); ) {
{
(void)({ const Value t243797 = ((f17156(s2_97209) < 0.5) ? TX(14156) : TX(491)); set(x_97192, NM(25), t243797, SITE(157015)); t243797; });
double r_97261 = (0.5 + (f17156(s2_97209) * 1.1));
(void)({ const Value t243798 = x_97192; ({ const Value t243799[] = {Value((f17156(s2_97209) * num(w_97193))), ({ Value t243801 = add(g_97197, Value(3.0)); add(t243801, Value(({ double t243800 = f17156(s2_97209); (t243800 * (num(h4_97194) - num(g_97197))); }))); }), Value((r_97261 * 1.6)), Value(r_97261)}; invoke(t243798, NM(44), SITE(157016), t243799, uint32_t(4)); }); });
}
} }
(void)({ const Value t243802 = TX(4307); set(x_97192, NM(25), t243802, SITE(157017)); t243802; });
(void)({ const Value t243803 = x_97192; ({ const Value t243804[] = {Value(0.0), g_97197, w_97193, Value(1.2)}; invoke(t243803, NM(44), SITE(157018), t243804, uint32_t(4)); }); });
(void)({ const Value t243805 = TX(13750); set(x_97192, NM(25), t243805, SITE(157019)); t243805; });
(void)({ const Value t243806 = x_97192; ({ const Value t243807[] = {Value(0.0), add(g_97197, Value(1.2)), w_97193, Value(Jmax(1.0, (0.035 * num(k_97195))))}; invoke(t243806, NM(44), SITE(157020), t243807, uint32_t(4)); }); });
if (plane2_97199) {
return undefined;
}
double D9_97211 = (num(h4_97194) - num(g_97197)); Value rolls_97212 = get(self, NM(1167), SITE(157021)); Value ends4_97213 = Value(array());
for (Walk t243808(rolls_97212); t243808.next();) { Value a2_97262 = t243808.now();
{
Value c2_97263 = ({ const Value t243809[] = {get(a2_97262, NM(7), SITE(157022))}; call(X_97196, undefined, t243809, uint32_t(1)); }); double l_97264 = (num(c2_97263) - (0.92 * num(k_97195))); Value r_97265 = add(c2_97263, Value((0.92 * num(k_97195))));
if (truthy(({ const Value t243813 = lengthOf(ends4_97213, SITE(157023)); !truthy(t243813) ? t243813 : Value(less(Value(l_97264), ({ Value t243812 = element(({ const Value t243810 = ends4_97213; ({ const Value t243811[] = {Value((-1.0))}; invoke(t243810, NM(53), SITE(157024), t243811, uint32_t(1)); }); }), 1.0); add(t243812, Value((0.2 * num(k_97195)))); }), 0)); }))) {
(void)({ const Value t243816 = r_97265; put(({ const Value t243814 = ends4_97213; ({ const Value t243815[] = {Value((-1.0))}; invoke(t243814, NM(53), SITE(157025), t243815, uint32_t(1)); }); }), Value(1.0), t243816); t243816; });
} else {
(void)({ const Value t243817 = ends4_97213; ({ const Value t243818[] = {listed({Value(l_97264), r_97265})}; invoke(t243817, NM(2), SITE(157026), t243818, uint32_t(1)); }); });
}
}
}
for (Walk t243819(ends4_97213); t243819.next();) { const Value t243820 = listOf(t243819.now()); Value l_97266 = element(t243820, 0.0); Value r_97267 = element(t243820, 1.0);
{
(void)(G16_97205 = ({ const Value t243821 = x_97192; ({ const Value t243822[] = {Value(0.0), g_97197, Value(0.0), h4_97194}; invoke(t243821, NM(265), SITE(157027), t243822, uint32_t(4)); }); }));
(void)({ const Value t243823 = G16_97205; ({ const Value t243824[] = {Value(0.0), TX(14157)}; invoke(t243823, NM(43), SITE(157028), t243824, uint32_t(2)); }); });
(void)({ const Value t243825 = G16_97205; ({ const Value t243826[] = {Value(1.0), TX(14158)}; invoke(t243825, NM(43), SITE(157029), t243826, uint32_t(2)); }); });
(void)({ const Value t243827 = G16_97205; set(x_97192, NM(25), t243827, SITE(157030)); t243827; });
(void)({ const Value t243828 = x_97192; ({ const Value t243829[] = {l_97266, g_97197, Value((num(r_97267) - num(l_97266))), Value((D9_97211 - (0.05 * num(k_97195))))}; invoke(t243828, NM(44), SITE(157031), t243829, uint32_t(4)); }); });
(void)({ const Value t243830 = TX(3890); set(x_97192, NM(158), t243830, SITE(157032)); t243830; });
(void)({ const double t243831 = 1.0; set(x_97192, NM(162), Value(t243831), SITE(157033)); t243831; });
(void)({ const Value t243832 = x_97192; ({ const Value t243833[] = {add(l_97266, Value(0.5)), add(g_97197, Value(0.5)), Value(((num(r_97267) - num(l_97266)) - 1.0)), Value(((D9_97211 - (0.05 * num(k_97195))) - 1.0))}; invoke(t243832, NM(361), SITE(157034), t243833, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(1989), SITE(157035)), NM(1848), SITE(157036)), Value(2.0)) && less(lengthOf(rolls_97212, SITE(157037)), Value(1.0), 1))) {
{
Value a2_97268 = ({ const Value t243834[] = {get(element(rolls_97212, 0.0), NM(7), SITE(157038))}; call(X_97196, undefined, t243834, uint32_t(1)); }); Value b_97269 = ({ const Value t243835[] = {get(({ const Value t243836 = rolls_97212; ({ const Value t243837[] = {Value((-1.0))}; invoke(t243836, NM(53), SITE(157039), t243837, uint32_t(1)); }); }), NM(7), SITE(157040))}; call(X_97196, undefined, t243835, uint32_t(1)); }); Value y_97270 = add(g_97197, Value((G.DRUM_4468 * num(k_97195))));
(void)({ const Value t243838 = TX(14159); set(x_97192, NM(25), t243838, SITE(157041)); t243838; });
(void)({ const Value t243839 = x_97192; ({ const Value t243840[] = {a2_97268, Value((num(y_97270) - (0.09 * num(k_97195)))), Value((num(b_97269) - num(a2_97268))), Value((0.18 * num(k_97195)))}; invoke(t243839, NM(44), SITE(157042), t243840, uint32_t(4)); }); });
(void)({ double t243841 = (num(y_97270) - (0.035 * num(k_97195))); double t243842 = (num(b_97269) - num(a2_97268)); double t243843 = (0.07 * num(k_97195)); Value t243844 = G.STEEL9_4472; f17153(a2_97268, Value(t243841), Value(t243842), Value(t243843), t243844, G.INK7_4469, Value(0.7), Value(0.0), x_97192); });
}
}
for (Walk t243845(rolls_97212); t243845.next();) { Value a2_97271 = t243845.now();
{
Value c2_97272 = ({ const Value t243846[] = {get(a2_97271, NM(7), SITE(157043))}; call(X_97196, undefined, t243846, uint32_t(1)); }); Value y_97273 = add(g_97197, Value((G.DRUM_4468 * num(k_97195))));
(void)({ const Value t243847 = TX(14160); set(x_97192, NM(25), t243847, SITE(157044)); t243847; });
(void)({ const Value t243848 = G.INK7_4469; set(x_97192, NM(158), t243848, SITE(157045)); t243848; });
(void)({ const double t243849 = 0.8; set(x_97192, NM(162), Value(t243849), SITE(157046)); t243849; });
(void)({ const Value t243850 = x_97192; invoke(t243850, NM(159), SITE(157047), nullptr, uint32_t(0)); });
(void)({ const Value t243851 = x_97192; ({ const Value t243852[] = {Value((num(c2_97272) - (0.1 * num(k_97195)))), y_97273}; invoke(t243851, NM(166), SITE(157048), t243852, uint32_t(2)); }); });
(void)({ const Value t243853 = x_97192; ({ const Value t243854[] = {add(c2_97272, Value((0.1 * num(k_97195)))), y_97273}; invoke(t243853, NM(165), SITE(157049), t243854, uint32_t(2)); }); });
(void)({ const Value t243855 = x_97192; ({ const Value t243856[] = {add(c2_97272, Value((0.3 * num(k_97195)))), Value((num(h4_97194) - (0.05 * num(k_97195))))}; invoke(t243855, NM(165), SITE(157050), t243856, uint32_t(2)); }); });
(void)({ const Value t243857 = x_97192; ({ const Value t243858[] = {Value((num(c2_97272) - (0.3 * num(k_97195)))), Value((num(h4_97194) - (0.05 * num(k_97195))))}; invoke(t243857, NM(165), SITE(157051), t243858, uint32_t(2)); }); });
(void)({ const Value t243859 = x_97192; invoke(t243859, NM(164), SITE(157052), nullptr, uint32_t(0)); });
(void)({ const Value t243860 = x_97192; invoke(t243860, NM(161), SITE(157053), nullptr, uint32_t(0)); });
(void)({ const Value t243861 = x_97192; invoke(t243861, NM(163), SITE(157054), nullptr, uint32_t(0)); });
}
}
for (Walk t243862(ends4_97213); t243862.next();) { const Value t243863 = listOf(t243862.now()); Value l_97274 = element(t243863, 0.0); Value r_97275 = element(t243863, 1.0);
{
Value cut3_97276 = ({ const Value t243866 = ({ const Value t243864 = rolls_97212; ({ const Value t243865[] = {Value(function(w17157, "", 1, {X_97196}, 2))}; invoke(t243864, NM(16), SITE(157055), t243865, uint32_t(1)); }); }); ({ const Value t243867[] = {Value(function(w17158, "", 1, {l_97274, r_97275}, 2))}; invoke(t243866, NM(52), SITE(157056), t243867, uint32_t(1)); }); });
Value p_97277 = l_97274;
for (Walk t243868(({ Arr* t243869 = array(2); spread(t243869, cut3_97276); t243869->push(null); Value{t243869}; })); t243868.next();) { Value c2_97280 = t243868.now();
{
Value e_97281 = (equal(c2_97280, null) ? r_97275 : Value((num(c2_97280) - (0.33 * num(k_97195)))));
if (less(e_97281, p_97277, 1)) {
{
(void)({ Value t243870 = p_97277; double t243871 = (num(g_97197) - 0.5); double t243872 = (num(e_97281) - num(p_97277)); double t243873 = Jmax(2.0, (0.05 * num(k_97195))); f17153(t243870, Value(t243871), Value(t243872), Value(t243873), TX(3889), G.INK7_4469, Value(0.6), Value(0.0), x_97192); });
{ Value u_97282 = add(p_97277, Value(1.0));
for (; ({ Value t243875 = u_97282; less(t243875, Value((num(e_97281) - 3.0)), 0); }); (void)(u_97282 = add(u_97282, Value(7.0)))) {
{
(void)({ const Value t243876 = TX(14161); set(x_97192, NM(25), t243876, SITE(157057)); t243876; });
(void)({ const Value t243877 = x_97192; ({ const Value t243878[] = {u_97282, add(g_97197, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_97195))))}; invoke(t243877, NM(44), SITE(157058), t243878, uint32_t(4)); }); });
}
} }
}
}
(void)(p_97277 = (equal(c2_97280, null) ? r_97275 : add(c2_97280, Value((0.33 * num(k_97195))))));
}
}
}
}
{
const Value t243879 = listOf(element(ends4_97213, 0.0)); Value l_97283 = element(t243879, 0.0); double y_97284 = ((num(h4_97194) - (0.05 * num(k_97195))) - 1.0);
(void)({ const Value t243880 = TX(1661); set(x_97192, NM(25), t243880, SITE(157059)); t243880; });
(void)({ const Value t243881 = x_97192; ({ const Value t243882[] = {add(l_97283, Value((0.13 * num(k_97195)))), Value((y_97284 - (0.055 * num(k_97195)))), Value((0.075 * num(k_97195))), Value((0.055 * num(k_97195)))}; invoke(t243881, NM(44), SITE(157060), t243882, uint32_t(4)); }); });
(void)({ const Value t243883 = TX(14157); set(x_97192, NM(25), t243883, SITE(157061)); t243883; });
(void)({ const Value t243884 = x_97192; ({ const Value t243885[] = {add(l_97283, Value((0.15 * num(k_97195)))), Value((y_97284 - (0.055 * num(k_97195)))), Value((0.035 * num(k_97195))), Value((0.02 * num(k_97195)))}; invoke(t243884, NM(44), SITE(157062), t243885, uint32_t(4)); }); });
}
return undefined;
}
// onto 148060
Value w17236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97694 = c[0]; 
const Value t245219 = get(self, NM(988), SITE(158201)); needObject(t245219); Value L3_97695 = get(t245219, NM(171), SITE(158202)); Value site_97696 = get(t245219, NM(1746), SITE(158203)); double g_97697 = (0.3 * num(({ const Value t245220 = get(L3_97695, NM(619), SITE(158204)); truthy(t245220) ? t245220 : Value(0.0); }))); double e_97698 = ({ double t245228 = ({ double t245225 = (truthy(({ Value t245222; t245222 = ({ const Value t245223 = site_97696; if (t245223.none()) goto L245221; get(t245223, NM(249), SITE(158205)); }); L245221: t245222; })) ? 0.3 : 1.05); (t245225 * num(({ const Value t245224[] = {get(L3_97695, NM(203), SITE(158206)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t245224, uint32_t(3)); }))); }); (t245228 * (1.4 - (num(({ Value t245227 = ({ Value t245226 = element(q2_97694, 0.0); add(t245226, element(q2_97694, 1.0)); }); add(t245227, element(q2_97694, 2.0)); })) / 765.0))); }); Value day17_97699 = ({ const Value t245231 = ({ const Value t245229 = L3_97695; ({ const Value t245230[] = {q2_97694}; invoke(t245229, NM(267), SITE(158207), t245230, uint32_t(1)); }); }); ({ const Value t245232[] = {Value(function(w17237, "", 2, {Value(g_97697), L3_97695, q2_97694}, 2))}; invoke(t245231, NM(16), SITE(158208), t245232, uint32_t(1)); }); });
return ({ const Value t245233 = day17_97699; ({ const Value t245234[] = {Value(function(w17238, "", 2, {q2_97694, Value(e_97698)}, 2))}; invoke(t245233, NM(16), SITE(158209), t245234, uint32_t(1)); }); });
}
// constructor 149184
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246911 = 0.0; set(self, NM(542), Value(t246911), SITE(159711)); t246911; });
return self;
}
// settle 149623
Value w17405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98539 = c[0]; Value dt_98540 = c[1]; 
(void)({ const bool t247402 = ((!!truthy(({ Value t247400; t247400 = ({ const Value t247401 = get(self, NM(883), SITE(160318)); if (t247401.none()) goto L247399; get(t247401, NM(431), SITE(160319)); }); L247399: t247400; })) && (std::fabs(num(v_98539)) < 0.3)) && less(get(get(self, NM(883), SITE(160320)), NM(854), SITE(160321)), Value(9.0), 1)); set(self, NM(2823), Value(t247402), SITE(160322)); t247402; });
if (!truthy(get(self, NM(2823), SITE(160323)))) {
{
(void)({ const double t247403 = 0.0; set(self, NM(3797), Value(t247403), SITE(160324)); t247403; });
(void)({ const double t247404 = 0.0; set(self, NM(1096), Value(t247404), SITE(160325)); t247404; });
}
}
{
Value o_98542 = get(self, NM(924), SITE(160326)); Value a2_98543 = ({ Value t247406; t247406 = ({ const Value t247407 = o_98542; if (t247407.none()) goto L247405; get(t247407, NM(95), SITE(160327)); }); L247405: t247406; }); Value V3_98544 = ({ Value t247409; t247409 = ({ const Value t247410 = get(self, NM(873), SITE(160328)); if (t247410.none()) goto L247408; get(t247410, NM(322), SITE(160329)); }); L247408: t247409; });
if (truthy(({ const Value t247414 = ({ const Value t247411 = a2_98543; !truthy(t247411) ? t247411 : V3_98544; }); !truthy(t247414) ? t247414 : ({ const bool t247413 = ({ Value t247412 = get(a2_98543, NM(111), SITE(160330)); !equal(t247412, ({ 0.0; undefined; })); }); t247413 ? Value(t247413) : get(a2_98543, NM(952), SITE(160331)); }); }))) {
{
Value lo_98545 = add(element(V3_98544, 0.0), Value(4.5)); double hi_98546 = (num(element(V3_98544, 1.0)) - 4.5); double d_98547 = (less(get(a2_98543, NM(7), SITE(160335)), lo_98545, 0) ? (num(get(a2_98543, NM(7), SITE(160332))) - num(lo_98545)) : (less(get(a2_98543, NM(7), SITE(160334)), Value(hi_98546), 1) ? (num(get(a2_98543, NM(7), SITE(160333))) - hi_98546) : 0.0));
(void)({ const Value t247418 = ({ const Value t247415[] = {({ Value t247417 = get(self, NM(3797), SITE(160336)); add(t247417, Value(((num(({ const Value t247416[] = {Value(d_98547), Value((-3.0)), Value(3.0)}; call(G.clamp26_4535, undefined, t247416, uint32_t(3)); })) * num(dt_98540)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4535, undefined, t247415, uint32_t(3)); }); set(self, NM(3797), t247418, SITE(160337)); t247418; });
(void)({ const bool t247419 = true; set(self, NM(3801), Value(t247419), SITE(160338)); t247419; });
}
} else {
if (truthy(({ const bool t247420 = !truthy(o_98542); !t247420 ? Value(t247420) : get(self, NM(3801), SITE(160339)); }))) {
{
(void)({ const bool t247421 = false; set(self, NM(3801), Value(t247421), SITE(160340)); t247421; });
(void)({ const double t247422 = 0.0; set(self, NM(3797), Value(t247422), SITE(160341)); t247422; });
}
}
}
}

(void)({ const Value t247424 = (truthy(get(self, NM(2823), SITE(160343))) ? add(({ const Value t247423 = get(self, NM(523), SITE(160342)); truthy(t247423) ? t247423 : Value(0.0); }), dt_98540) : Value(0.0)); set(self, NM(523), t247424, SITE(160344)); t247424; });
(void)({ const Value t247432 = ({ Value t247430 = get(self, NM(833), SITE(160345)); double t247431 = (less(get(self, NM(523), SITE(160350)), Value(0.8), 1) ? (truthy(({ const Value t247429 = ({ const Value t247428 = ({ Value t247426; t247426 = ({ const Value t247427 = get(self, NM(873), SITE(160346)); if (t247427.none()) goto L247425; get(t247427, NM(299), SITE(160347)); }); L247425: t247426; }); !truthy(t247428) ? t247428 : Value(!truthy(get(self, NM(1096), SITE(160348)))); }); !truthy(t247429) ? t247429 : Value((std::fabs(num(get(self, NM(91), SITE(160349)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f17406(t247430, Value(t247431), (truthy(get(self, NM(2823), SITE(160351))) ? 1.3 : 0.9), dt_98540); }); set(self, NM(833), t247432, SITE(160352)); t247432; });
(void)({ const Value t247435 = ({ Value t247433 = get(self, NM(91), SITE(160353)); Value t247434 = get(self, NM(3797), SITE(160354)); f17406(t247433, t247434, (truthy(get(self, NM(2823), SITE(160355))) ? 0.12 : 0.6), dt_98540); }); set(self, NM(91), t247435, SITE(160356)); t247435; });
return undefined;
}
// function 150182
Value w17465(const Call& c) { (void)c;   Box* L3_98857 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_98865 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_98866 = c[0]; Value i2_98867 = c[1]; 
if (({ Value t248590 = element(q3_98866, 2.0); less(t248590, element(({ Value t248589 = L3_98857->v; element(t248589, k_98865->v); }), 2.0), 1); })) {
(void)(k_98865->v = i2_98867);
}
return undefined;
}
// clamp27 150579
Value w17499(const Call& c) { (void)c;     Value x_98987 = c[0]; 
return (less(x_98987, Value(0.0), 0) ? Value(0.0) : (less(x_98987, Value(1.0), 1) ? Value(1.0) : x_98987));
}
// function 151050
Value w17549(const Call& c) { (void)c;     Value n3_99113 = c[0]; Value x_99114 = c[1]; 
return add(n3_99113, get(x_99114, NM(477), SITE(162421)));
}
// lines 151774
Value w17626(const Call& c) { (void)c;     Value x_99185 = c[0]; 
return listed({listed({TX(2), TX(14623)}), listed({TX(1392), TX(2975)}), listed({TX(2), TX(14624)}), listed({TX(2), TX(14625)}), listed({TX(2), TX(14626)}), listed({TX(2), TX(14627)}), listed({TX(2), (truthy(get(get(x_99185, NM(181), SITE(162495)), NM(539), SITE(162496))) ? TX(14628) : TX(14629))})});
}
// ask 151921
Value w17670(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13722), TX(14826), TX(14827)}), listed({TX(8782), TX(14828), TX(14829)})})});
}
// function 152419
Value w17817(const Call& c) { (void)c;     Value x_99367 = c[0]; 
return ({ const bool t249532 = less(get(x_99367, NM(115), SITE(162771)), Value(30.0), 1); !t249532 ? Value(t249532) : get(get(x_99367, NM(181), SITE(162772)), NM(2005), SITE(162773)); });
}
// function 152430
Value w17825(const Call& c) { (void)c;     Value x_99376 = c[0]; 
return Value((less(get(x_99376, NM(115), SITE(162792)), Value(3.0), 1) && less(get(x_99376, NM(115), SITE(162793)), Value(9.0), 0)));
}
// check 153961
Value w18139(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99885 = c[0]; Value id_99886 = c[1]; Value who4_99887 = c[2]; 
(void)({ const Value t250638[] = {s2_99885}; call(G.free2_4792, undefined, t250638, uint32_t(1)); });
Value c2_99888 = ({ const Value t250639[] = {s2_99885, id_99886}; call(G.own7_4719, undefined, t250639, uint32_t(2)); }); double p_99889 = (equal(who4_99887, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250640[] = {({ const Value t250644 = ({ const Value t250641 = c2_99888; !truthy(t250641) ? t250641 : Value(!truthy(get(c2_99888, NM(1915), SITE(163576)))); }); !truthy(t250644) ? t250644 : Value(({ Value t250643 = get(c2_99888, NM(924), SITE(163577)); less(t250643, ({ const Value t250642[] = {s2_99885}; call(G.stamp2_4718, undefined, t250642, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250640, uint32_t(2)); });
(void)({ const Value t250645[] = {s2_99885, Value(p_99889)}; call(G.cash_4794, undefined, t250645, uint32_t(2)); });
(void)f4981(s2_99885, Value((-p_99889)), TX(2931));
(void)({ const Value t250646[] = {c2_99888, Value(0.03)}; call(G.learn_4737, undefined, t250646, uint32_t(2)); });
Value found2_99890 = Value(array());
for (Walk t250647(get(c2_99888, NM(1912), SITE(163578))); t250647.next();) { Value x_99891 = t250647.now();
if ((!truthy(get(x_99891, NM(1877), SITE(163579))) && !truthy(({ const Value t250648[] = {s2_99885, get(element(G.HANDS_4649, who4_99887), NM(2760), SITE(163580))}; call(G.hit_4611, undefined, t250648, uint32_t(2)); })))) {
{
(void)({ const bool t250650 = ({ const bool t250649 = true; set(x_99891, NM(1896), Value(t250649), SITE(163581)); t250649; }); set(x_99891, NM(1877), Value(t250650), SITE(163582)); t250650; });
(void)({ const Value t250651 = found2_99890; ({ const Value t250652[] = {get(({ const Value t250653[] = {get(x_99891, NM(181), SITE(163583)), get(c2_99888, NM(110), SITE(163584))}; call(G.faultOf_4647, undefined, t250653, uint32_t(2)); }), NM(64), SITE(163585))}; invoke(t250651, NM(2), SITE(163586), t250652, uint32_t(1)); }); });
}
}
}
(void)({ const Value t250655 = ({ const Value t250654[] = {s2_99885}; call(G.stamp2_4718, undefined, t250654, uint32_t(1)); }); set(c2_99888, NM(1924), t250655, SITE(163587)); t250655; });
(void)({ const Value t250656[] = {s2_99885, (truthy(lengthOf(found2_99890, SITE(163594))) ? glue({get(element(G.HANDS_4649, who4_99887), NM(64), SITE(163588)), TX(3412), ({ const Value t250657[] = {get(c2_99888, NM(110), SITE(163589))}; call(G.the_4625, undefined, t250657, uint32_t(1)); }), TX(2765), ({ const Value t250660 = ({ const Value t250658 = found2_99890; ({ const Value t250659[] = {TX(15485)}; invoke(t250658, NM(17), SITE(163590), t250659, uint32_t(1)); }); }); invoke(t250660, NM(1980), SITE(163591), nullptr, uint32_t(0)); }), TX(2801)}) : glue({get(element(G.HANDS_4649, who4_99887), NM(64), SITE(163592)), TX(15486), ({ const Value t250661[] = {get(c2_99888, NM(110), SITE(163593))}; call(G.the_4625, undefined, t250661, uint32_t(1)); }), TX(2762), (equal(who4_99887, TX(2884)) ? TX(15487) : TX(15488))}))}; call(G.note_4681, undefined, t250656, uint32_t(2)); });
return undefined;
}
// rescue 154131
Value w18154(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99957 = c[0]; 
(void)({ const Value t250914[] = {s2_99957}; call(G.free2_4792, undefined, t250914, uint32_t(1)); });
(void)({ const Value t250915[] = {Value(less(get(s2_99957, NM(885), SITE(163740)), Value(0.0), 0)), TX(15527)}; call(G.need2_4791, undefined, t250915, uint32_t(2)); });
double v_99958 = ((-num(get(s2_99957, NM(885), SITE(163741)))) + 500.0);
(void)({ const Value t250921 = ({ Obj* t250916 = object(3); copyInto(t250916, get(s2_99957, NM(1960), SITE(163742))); t250916->put(NM(12), add(({ const Value t250920 = ({ Value t250918; t250918 = ({ const Value t250919 = get(s2_99957, NM(1960), SITE(163743)); if (t250919.none()) goto L250917; get(t250919, NM(12), SITE(163744)); }); L250917: t250918; }); truthy(t250920) ? t250920 : Value(0.0); }), Value(Jround((v_99958 * 1.12))))); t250916->put(NM(1200), Value(v_99958)); Value{t250916}; }); set(s2_99957, NM(1960), t250921, SITE(163745)); t250921; });
(void)f4981(s2_99957, Value(v_99958), TX(3023));
(void)({ const Value t250922[] = {s2_99957, glue({({ const Value t250923[] = {Value(v_99958)}; call(G.money_4604, undefined, t250923, uint32_t(1)); }), TX(15528)}), TX(2754)}; call(G.note_4681, undefined, t250922, uint32_t(3)); });
return undefined;
}
// function 155685
Value w18283(const Call& c) { (void)c;     Value x_100241 = c[0]; 
return get(x_100241, NM(554), SITE(164625));
}
// hear 156228
Value w18484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100686 = c[0]; Value broke_100687 = c[1]; Value hand7_100688 = c[2]; 
const Value t253635 = get(self, NM(3526), SITE(166572)); needObject(t253635); Value S37_100689 = get(t253635, NM(601), SITE(166573)); Value host4_100690 = get(t253635, NM(2192), SITE(166574));
if (!truthy(car3_100686)) {
return ({ const Value t253636 = self; invoke(t253636, NM(2103), SITE(166575), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_100689, NM(1784), SITE(166576)))) {
return undefined;
}
if (!truthy(get(self, NM(1379), SITE(166577)))) {
(void)({ const Value t253637 = self; ({ const Value t253638[] = {made(SHAPE(2563), {Value(true), car3_100686, Value(true)})}; invoke(t253637, NM(371), SITE(166578), t253638, uint32_t(1)); }); });
}
(void)({ const Value t253639 = car3_100686; set(get(S37_100689, NM(1784), SITE(166579)), NM(930), t253639, SITE(166580)); t253639; });
(void)({ const Value t253640 = get(car3_100686, NM(110), SITE(166581)); set(S37_100689, NM(110), t253640, SITE(166582)); t253640; });
(void)({ const Value t253641 = ({ 0.0; undefined; }); set(S37_100689, NM(2321), t253641, SITE(166583)); t253641; });
(void)({ const Value t253642 = TX(2201); set(S37_100689, NM(1019), t253642, SITE(166584)); t253642; });
if (truthy(hand7_100688)) {
(void)({ const Value t253644 = ({ Obj* t253643 = object(2); copyInto(t253643, get(S37_100689, NM(2327), SITE(166585))); t253643->put(NM(508), Value(2.0)); Value{t253643}; }); set(S37_100689, NM(2327), t253644, SITE(166586)); t253644; });
}
(void)({ const Value t253645 = get(self, NM(3526), SITE(166587)); invoke(t253645, NM(3903), SITE(166588), nullptr, uint32_t(0)); });
(void)({ const Value t253646[] = {get(self, NM(193), SITE(166590))}; call(global(NM(2335), SITE(166589)), undefined, t253646, uint32_t(1)); });
(void)({ const Value t253647 = host4_100690; ({ const Value t253648[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t253647, NM(2318), SITE(166591), t253648, uint32_t(2)); }); });
if (truthy(hand7_100688)) {
{
(void)({ const Value t253649 = host4_100690; ({ const Value t253650[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253649, NM(2318), SITE(166592), t253650, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_100691 = ({ const Value t253651 = global(NM(1028), SITE(166593)); invoke(t253651, NM(939), SITE(166594), nullptr, uint32_t(0)); });
(void)({ const Value t253652 = host4_100690; ({ const Value t253653[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253652, NM(2318), SITE(166595), t253653, uint32_t(2)); }); });
(void)({ const Value t253654[] = {Value(function(w18485, "", 0, {host4_100690, self}, 2)), Value(500.0)}; call(global(NM(1030), SITE(166596)), undefined, t253654, uint32_t(2)); });
(void)({ const Value t253656 = ({ const Value t253655[] = {Value(function(w18486, "", 0, {host4_100690, t0_100691, broke_100687, S37_100689, car3_100686, self}, 2)), Value(60.0)}; call(global(NM(2338), SITE(166597)), undefined, t253655, uint32_t(2)); }); set(self, NM(193), t253656, SITE(166598)); t253656; });
return undefined;
}
// function 157356
Value w18596(const Call& c) { (void)c;     Value c2_100957 = c[0]; 
return ({ const Value t254341 = get(c2_100957, NM(1493), SITE(167301)); ({ const Value t254342[] = {get(c2_100957, NM(7), SITE(167302))}; invoke(t254341, NM(3106), SITE(167303), t254342, uint32_t(1)); }); });
}
// stands3 158178
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     Value p_101173 = c[0]; Value G16_101174 = c[1]; Value up6_101175 = c[2]; Value a2_101176 = c[3]; 
Value deck4_101177 = ({ Value t254893; t254893 = ({ const Value t254894 = a2_101176; if (t254894.none()) goto L254892; get(t254894, NM(1145), SITE(167638)); }); L254892: t254893; });
if (truthy(({ const Value t254897 = ({ const Value t254896 = ({ const Value t254895[] = {G16_101174}; call(G.fits_4967, undefined, t254895, uint32_t(1)); }); !truthy(t254896) ? t254896 : Value(!equal(deck4_101177, ({ 0.0; undefined; }))); }); !truthy(t254897) ? t254897 : Value(((num(up6_101175) - num(deck4_101177)) > 0.04)); }))) {
for (Walk t254898(get(G16_101174, NM(1702), SITE(167639))); t254898.next();) { Value m3_101178 = t254898.now();
(void)({ const Value t254899 = p_101173; ({ const Value t254900[] = {m3_101178, deck4_101177, Value(function(w18706, "", 1, {up6_101175, deck4_101177, G16_101174}, 2))}; invoke(t254899, NM(431), SITE(167640), t254900, uint32_t(3)); }); });
}
} else {
if (equal(get(G16_101174, NM(56), SITE(167641)), TX(1226))) {
(void)({ const Value t254901 = p_101173; ({ const Value t254902[] = {get(G16_101174, NM(1916), SITE(167642)), Value(0.0), Value(function(w18707, "", 1, {up6_101175, G16_101174}, 2))}; invoke(t254901, NM(431), SITE(167643), t254902, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t254903[] = {G16_101174}; call(G.fits_4967, undefined, t254903, uint32_t(1)); }))) {
for (Walk t254904(get(G16_101174, NM(1702), SITE(167644))); t254904.next();) { Value m3_101182 = t254904.now();
(void)({ const Value t254905 = p_101173; ({ const Value t254906[] = {m3_101182, Value(0.0), Value(function(w18708, "", 1, {up6_101175, G16_101174}, 2))}; invoke(t254905, NM(431), SITE(167645), t254906, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 158269
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101213 = c[0]; 
(void)({ const Value t254990 = p2_101213; ({ const Value t254991[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4962, Value(0.008)}; invoke(t254990, NM(183), SITE(167717), t254991, uint32_t(3)); }); });
(void)({ const Value t254992 = p2_101213; ({ const Value t254993[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4962}; invoke(t254992, NM(112), SITE(167718), t254993, uint32_t(4)); }); });
return undefined;
}
// function 158571
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101365 = c[0]; 
const Value t255273 = c2_101365; needObject(t255273); Value P14_101366 = get(t255273, NM(633), SITE(167970)); Value w_101367 = ({ const Value t255274[] = {TX(2885), get(P14_101366, NM(447), SITE(167971))}; construct(G.Way2_4929, t255274, uint32_t(2)); }); Value x_101368 = add(get(P14_101366, NM(126), SITE(167972)), Value(0.02));
(void)({ const Value t255279 = ({ const Value t255277 = ({ const Value t255275 = w_101367; ({ const Value t255276[] = {x_101368, Value(1.0)}; invoke(t255275, NM(918), SITE(167973), t255276, uint32_t(2)); }); }); ({ const Value t255278[] = {Value(1.0)}; invoke(t255277, NM(644), SITE(167974), t255278, uint32_t(1)); }); }); ({ const Value t255280[] = {TX(4082), Value(1.2), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t255279, NM(922), SITE(167975), t255280, uint32_t(3)); }); });
Value t0_101369 = get(w_101367, NM(122), SITE(167976));
(void)({ const Value t255291 = ({ const Value t255289 = ({ const Value t255287 = ({ const Value t255285 = ({ const Value t255283 = ({ const Value t255281 = w_101367; ({ const Value t255282[] = {TX(346), Value(2.4)}; invoke(t255281, NM(922), SITE(167977), t255282, uint32_t(2)); }); }); ({ const Value t255284[] = {TX(674), Value(2.4), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255283, NM(922), SITE(167978), t255284, uint32_t(3)); }); }); ({ const Value t255286[] = {get(P14_101366, NM(447), SITE(167979)), Value(0.95), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255285, NM(918), SITE(167980), t255286, uint32_t(3)); }); }); ({ const Value t255288[] = {Value(1.0)}; invoke(t255287, NM(644), SITE(167981), t255288, uint32_t(1)); }); }); ({ const Value t255290[] = {TX(762), Value(1.0)}; invoke(t255289, NM(922), SITE(167982), t255290, uint32_t(2)); }); }); invoke(t255291, NM(75), SITE(167983), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101367, NM(122), SITE(167984)), listed({listed({add(t0_101369, Value(2.6)), TX(2885), TX(16371)})}), listed({listed({t0_101369, TX(1204), Value(3.0), Value(0.8), add(t0_101369, Value(2.4))})}), Value(function(w18772, "at", 1, {w_101367, t0_101369, x_101368}, 2))});
}
// function 158707
Value w18822(const Call& c) { (void)c;      
return Value(1.0);
}
// LIVE 158747
Value w18851(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5029;
}
// lift5 159271
Value w18900(const Call& c) { (void)c;      
return undefined;
}
// things18 159984
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101778 = c[0]; 
Value V3_101779 = get(shop2_101778, NM(2206), SITE(168911)); Value P14_101780 = get(shop2_101778, NM(445), SITE(168912));
if (truthy(get(P14_101780, NM(924), SITE(168913)))) {
return Value(array());
}
return listed({(truthy(({ const Value t256529[] = {get(P14_101780, NM(200), SITE(168926)), TX(4197)}; call(G.has8_5052, undefined, t256529, uint32_t(2)); })) ? made(SHAPE(2578), {TX(1334), ({ const Value t256521 = V3_101779; ({ const Value t256522[] = {Value((num(get(P14_101780, NM(128), SITE(168914))) - 1.78))}; invoke(t256521, NM(83), SITE(168915), t256522, uint32_t(1)); }); }), Value(({ Value t256524 = get(V3_101779, NM(88), SITE(168916)); (num(t256524) - ({ double t256523 = (G.HIGH8_5044 - 0.0); (t256523 * num(get(V3_101779, NM(135), SITE(168917)))); })); })), Value((1.26 * num(get(V3_101779, NM(135), SITE(168918))))), Value((0.2 * num(get(V3_101779, NM(135), SITE(168919)))))}) : made(SHAPE(2578), {TX(1334), ({ const Value t256525 = V3_101779; ({ const Value t256526[] = {Value((num(get(P14_101780, NM(257), SITE(168920))) - 0.12))}; invoke(t256525, NM(83), SITE(168921), t256526, uint32_t(1)); }); }), Value(({ Value t256528 = get(V3_101779, NM(88), SITE(168922)); (num(t256528) - ({ double t256527 = G.HIGH8_5044; (t256527 * num(get(V3_101779, NM(135), SITE(168923)))); })); })), Value((0.28 * num(get(V3_101779, NM(135), SITE(168924))))), Value((0.6 * num(get(V3_101779, NM(135), SITE(168925)))))})), made(SHAPE(2578), {TX(629), ({ const Value t256530 = V3_101779; ({ const Value t256531[] = {Value((num(get(P14_101780, NM(128), SITE(168927))) - 1.55))}; invoke(t256530, NM(83), SITE(168928), t256531, uint32_t(1)); }); }), ({ Value t256532 = get(V3_101779, NM(8), SITE(168929)); add(t256532, Value((0.14 * num(get(V3_101779, NM(135), SITE(168930)))))); }), Value((0.9 * num(get(V3_101779, NM(135), SITE(168931))))), Value((0.34 * num(get(V3_101779, NM(135), SITE(168932)))))})});
}
// function 160883
Value w19146(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102189 = c.fn->held_()[0]; const Value o_102194 = c.fn->held_()[1]; const Value dx_102192 = c.fn->held_()[2]; const Value G16_102190 = c.fn->held_()[3]; const Value pitch_102191 = c.fn->held_()[4]; const Value j_102193 = c.fn->held_()[5];  Value p_102195 = c[0]; 
if (truthy(({ const Value t257693 = ({ Value t257691 = G.outside2_1575; element(t257691, get(d_102189, NM(135), SITE(169620))); }); !truthy(t257693) ? t257693 : Value(!truthy(({ const Value t257692 = get(o_102194, NM(928), SITE(169621)); !truthy(t257692) ? t257692 : Value(equal(get(d_102189, NM(135), SITE(169622)), TX(4394))); }))); }))) {
(void)({ const Value t257694 = p_102195; ({ const Value t257695[] = {dx_102192, Value(0.0), Value(function(w19147, "", 1, {d_102189, G16_102190, pitch_102191, j_102193, o_102194}, 2))}; invoke(t257694, NM(431), SITE(169623), t257695, uint32_t(3)); }); });
}
if (equal(get(d_102189, NM(135), SITE(169624)), TX(1285))) {
(void)({ const Value t257696 = p_102195; ({ const Value t257697[] = {dx_102192, get(get(G16_102190, NM(533), SITE(169625)), NM(126), SITE(169626)), Value(function(w19148, "", 1, {G16_102190, j_102193}, 2)), pitch_102191}; invoke(t257696, NM(431), SITE(169627), t257697, uint32_t(4)); }); });
}
return undefined;
}
// function 162456
Value w19269(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102529 = c[0]; 
const Value t258300 = c2_102529; needObject(t258300); Value P14_102530 = get(t258300, NM(633), SITE(170077)); Value w_102531 = ({ const Value t258301[] = {TX(2884), Value((num(get(P14_102530, NM(12), SITE(170078))) - 0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258301, uint32_t(3)); }); double a2_102532 = (num(get(P14_102530, NM(128), SITE(170079))) - 0.5); Value h4_102533 = ({ const Value t258302[] = {TX(2886), get(P14_102530, NM(447), SITE(170080))}; construct(G.Way2_4929, t258302, uint32_t(2)); }); Value k_102534 = ({ const Value t258303[] = {TX(944), Value((num(get(P14_102530, NM(12), SITE(170081))) - 0.4)), made(SHAPE(922), {Value(9.5), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258303, uint32_t(3)); });
(void)({ const Value t258306 = ({ const Value t258304 = w_102531; ({ const Value t258305[] = {Value(a2_102532), Value(0.95)}; invoke(t258304, NM(918), SITE(170082), t258305, uint32_t(2)); }); }); ({ const Value t258307[] = {Value(1.0)}; invoke(t258306, NM(644), SITE(170083), t258307, uint32_t(1)); }); });
Value t0_102535 = get(w_102531, NM(122), SITE(170084));
(void)({ const Value t258312 = ({ const Value t258310 = ({ const Value t258308 = w_102531; ({ const Value t258309[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(3856)})}; invoke(t258308, NM(922), SITE(170085), t258309, uint32_t(3)); }); }); ({ const Value t258311[] = {Value((num(get(P14_102530, NM(12), SITE(170086))) - 0.5)), Value(1.05)}; invoke(t258310, NM(918), SITE(170087), t258311, uint32_t(2)); }); }); ({ const Value t258313[] = {Value(1.0)}; invoke(t258312, NM(75), SITE(170088), t258313, uint32_t(1)); }); });
Value n0_102536 = add(t0_102535, Value(2.6));
(void)({ const double t258315 = ({ Value t258314 = get(k_102534, NM(122), SITE(170089)); Jmax(num(t258314), num(add(get(w_102531, NM(122), SITE(170090)), Value(0.3)))); }); set(k_102534, NM(122), Value(t258315), SITE(170091)); t258315; });
(void)({ Value t258317 = get(k_102534, NM(135), SITE(170093)); ({ const Value t258316 = listed({Value(0.0), Value((num(get(P14_102530, NM(12), SITE(170092))) - 0.4)), TX(61), made(SHAPE(903), {Value(1.0)})}); put(t258317, Value(0.0), t258316); t258316; }); });
(void)({ const Value t258322 = ({ const Value t258320 = ({ const Value t258318 = k_102534; ({ const Value t258319[] = {Value(a2_102532), Value(0.62), made(SHAPE(104), {TX(626)})}; invoke(t258318, NM(918), SITE(170094), t258319, uint32_t(3)); }); }); ({ const Value t258321[] = {Value((num(get(P14_102530, NM(12), SITE(170095))) - 0.5)), Value(1.3), made(SHAPE(104), {TX(626)})}; invoke(t258320, NM(918), SITE(170096), t258321, uint32_t(3)); }); }); ({ const Value t258323[] = {Value(1.0)}; invoke(t258322, NM(75), SITE(170097), t258323, uint32_t(1)); }); });
(void)({ const Value t258334 = ({ const Value t258332 = ({ const Value t258330 = ({ const Value t258328 = ({ const Value t258326 = ({ const Value t258324 = h4_102533; ({ const Value t258325[] = {Value((num(t0_102535) - 0.6))}; invoke(t258324, NM(935), SITE(170098), t258325, uint32_t(1)); }); }); ({ const Value t258327[] = {Value((-1.0))}; invoke(t258326, NM(644), SITE(170099), t258327, uint32_t(1)); }); }); ({ const Value t258329[] = {TX(762), Value(3.4)}; invoke(t258328, NM(922), SITE(170100), t258329, uint32_t(2)); }); }); ({ const Value t258331[] = {TX(470), Value(1.6)}; invoke(t258330, NM(922), SITE(170101), t258331, uint32_t(2)); }); }); ({ const Value t258333[] = {TX(941), Value(2.0)}; invoke(t258332, NM(922), SITE(170102), t258333, uint32_t(2)); }); }); invoke(t258334, NM(75), SITE(170103), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {Value(({ Value t258335 = get(k_102534, NM(122), SITE(170104)); Jmax(num(t258335), num(get(h4_102533, NM(122), SITE(170105)))); })), listed({listed({add(t0_102535, Value(0.5)), TX(2886), TX(16692)})}), Value(array()), Value(function(w19270, "at", 1, {w_102531, k_102534, t0_102535, Value(a2_102532), P14_102530, h4_102533}, 0))});
}
// function 163383
Value w19418(const Call& c) { (void)c;   const Value x_102929 = c.fn->held_()[0]; const Value f3_102930 = c.fn->held_()[1];  Value text2_102931 = c[0]; Value X_102932 = c[1]; Value Y_102933 = c[2]; Value max12_102934 = c[3]; 
Value w_102935 = ({ const Value t259510 = get(({ const Value t259508 = x_102929; ({ const Value t259509[] = {text2_102931}; invoke(t259508, NM(26), SITE(171131), t259509, uint32_t(1)); }); }), NM(27), SITE(171132)); truthy(t259510) ? t259510 : Value(0.0); }); Value a2_102936 = get(x_102929, NM(28), SITE(171133)); Value c2_102937 = add(X_102932, Value((equal(a2_102936, TX(11)) ? 0.0 : ((equal(a2_102936, TX(9)) || equal(a2_102936, TX(8715))) ? ((-num(w_102935)) / 2.0) : (num(w_102935) / 2.0)))));
(void)({ const Value t259511 = x_102929; invoke(t259511, NM(31), SITE(171134), nullptr, uint32_t(0)); });
(void)({ const Value t259512 = x_102929; ({ const Value t259513[] = {Value((2.0 * num(c2_102937))), Value(0.0)}; invoke(t259512, NM(180), SITE(171135), t259513, uint32_t(2)); }); });
(void)({ const Value t259514 = x_102929; ({ const Value t259515[] = {Value((-1.0)), Value(1.0)}; invoke(t259514, NM(155), SITE(171136), t259515, uint32_t(2)); }); });
(void)({ const Value t259516 = f3_102930; ({ const Value t259517[] = {x_102929, text2_102931, X_102932, Y_102933}; invoke(t259516, NM(226), SITE(171137), t259517, uint32_t(4)); }); });
(void)({ const Value t259518 = x_102929; invoke(t259518, NM(38), SITE(171138), nullptr, uint32_t(0)); });
return undefined;
}
// idler 163924
Value w19503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103193 = c[0]; 
Value m3_103194 = ({ Value t260594 = get(self, NM(419), SITE(172237)); double t260595 = Jmax(0.0, ({ Value t260593 = get(self, NM(122), SITE(172238)); (num(t260593) - num(get(self, NM(3589), SITE(172239)))); })); f5869(t260594, t260595, get(self, NM(445), SITE(172240)), s2_103193); }); double j_103195 = (({ Value t260597 = get(s2_103193, NM(2761), SITE(172243)); equal(t260597, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t260596 = get(self, NM(122), SITE(172241)); (num(t260596) - num(get(s2_103193, NM(2761), SITE(172242)))); }));
return (((j_103195 < 0.9) && equal(get(self, NM(419), SITE(172244)), TX(2884))) ? ({ Obj* t260598 = object(4); copyInto(t260598, m3_103194); t260598->put(NM(57), null); t260598->put(NM(113), TX(926)); t260598->put(NM(633), made(SHAPE(247), {Value((0.16 * std::sin((num(({ const Value t260599[] = {Value((j_103195 / 0.45))}; call(G.clamp42_5211, undefined, t260599, uint32_t(1)); })) * M_PI))))})); Value{t260598}; }) : m3_103194);
}
// still 165758
Value w19800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t262945 = ({ Value t262942; t262942 = ({ const Value t262943 = get(self, NM(3526), SITE(173918)); const Value t262944 = get(t262943, NM(2367), SITE(173919)); if (t262944.none()) goto L262941; call(t262944, t262943, nullptr, uint32_t(0)); }); L262941: t262942; }); !t262945.none() ? t262945 : Value(2.0); })));
}
// paper 166558
Value w19891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104583 = equal(get(self, NM(101), SITE(175037)), TX(3013)); Value t_104584 = (on13_104583 ? get(self, NM(122), SITE(175038)) : Value(0.0)); Value u_104585 = (!looseEqual(get(self, NM(1313), SITE(175040)), null) ? ({ const Value t264190[] = {get(self, NM(1313), SITE(175039)), Value(0.05), Value(0.95)}; call(G.st2_5344, undefined, t264190, uint32_t(3)); }) : Value(0.0)); Value k_104586 = get(get(self, NM(171), SITE(175041)), NM(135), SITE(175042)); double w_104587 = 0.15; double h4_104588 = 0.196;
(void)({ const Value t264191 = self; ({ const Value t264192[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t264191, NM(4009), SITE(175043), t264192, uint32_t(6)); }); });
Value sheet10_104589 = Value(function(w19892, "sheet10", 4, {Value(w_104587), Value(h4_104588), self}, 2));
(void)({ const Value t264193[] = {Value(0.05), TX(17148), Value(0.0)}; call(sheet10_104589, undefined, t264193, uint32_t(3)); });
(void)({ const Value t264194[] = {Value((-0.035)), TX(17149), Value(0.002), Value(function(w19895, "", 1, {Value(w_104587), Value(h4_104588), u_104585, self}, 2))}; call(sheet10_104589, undefined, t264194, uint32_t(4)); });
double c2_104590 = std::cos((-0.035)); double s2_104591 = std::sin((-0.035)); Value q2_104592 = ({ const Value t264195 = get(self, NM(239), SITE(175044)); truthy(t264195) ? t264195 : listed({Value(0.0), Value(0.0)}); }); Value px3_104593 = add(element(q2_104592, 0.0), Value(0.004)); double py2_104594 = ((num(element(q2_104592, 1.0)) - (h4_104588 / 2.0)) + 0.03); double over21_104595 = (!looseEqual(get(self, NM(1313), SITE(175045)), null) ? 0.003 : 0.014); Value tip2_104596 = listed({Value((((num(px3_104593) * c2_104590) - (py2_104594 * s2_104591)) - 0.012)), Value(((num(px3_104593) * s2_104591) + (py2_104594 * c2_104590))), Value(over21_104595)}); Value end_104597 = listed({add(element(tip2_104596, 0.0), Value(0.055)), add(element(tip2_104596, 1.0), Value(0.03)), Value((0.115 + over21_104595))}); Value up6_104598 = (on13_104583 ? ({ const Value t264196[] = {t_104584, Value(0.15), Value(0.55)}; call(G.st2_5344, undefined, t264196, uint32_t(3)); }) : Value(0.0)); Value A3_104599 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_104600 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_104602 = f19897(A3_104599, tip2_104596, up6_104598); Value b_104603 = f19897(B12_104600, end_104597, up6_104598); Value P14_104604 = Value(function(w19899, "P14", 1, {self}, 2)); Value x_104605 = get(self, NM(7), SITE(175046)); const Value t264198 = listOf(({ const Value t264197[] = {a2_104602}; call(P14_104604, undefined, t264197, uint32_t(1)); })); Value x02_104606 = element(t264198, 0.0); Value y02_104607 = element(t264198, 1.0); const Value t264200 = listOf(({ const Value t264199[] = {b_104603}; call(P14_104604, undefined, t264199, uint32_t(1)); })); Value x12_104608 = element(t264200, 0.0); Value y12_104609 = element(t264200, 1.0); const Value t264202 = listOf(({ const Value t264201[] = {listed({element(a2_104602, 0.0), element(a2_104602, 1.0), Value(0.0)})}; call(P14_104604, undefined, t264201, uint32_t(1)); })); Value g0_104610 = element(t264202, 0.0); Value h0_104611 = element(t264202, 1.0); const Value t264206 = listOf(({ const Value t264203[] = {listed({({ Value t264204 = add(element(b_104603, 0.0), Value(0.012)); add(t264204, Value((0.02 * num(up6_104598)))); }), Value(({ Value t264205 = element(b_104603, 1.0); (num(t264205) - (0.02 * num(up6_104598))); })), Value(0.0)})}; call(P14_104604, undefined, t264203, uint32_t(1)); })); Value g1_104612 = element(t264206, 0.0); Value h1_104613 = element(t264206, 1.0);
(void)({ const Value t264207 = TX(82); set(x_104605, NM(157), t264207, SITE(175047)); t264207; });
(void)({ const Value t264208 = TX(17150); set(x_104605, NM(158), t264208, SITE(175048)); t264208; });
(void)({ const double t264209 = (0.009 * num(k_104586)); set(x_104605, NM(162), Value(t264209), SITE(175049)); t264209; });
(void)({ const Value t264210 = x_104605; invoke(t264210, NM(159), SITE(175050), nullptr, uint32_t(0)); });
(void)({ const Value t264211 = x_104605; ({ const Value t264212[] = {add(g0_104610, Value(1.0)), add(h0_104611, Value(1.0))}; invoke(t264211, NM(166), SITE(175051), t264212, uint32_t(2)); }); });
(void)({ const Value t264213 = x_104605; ({ const Value t264214[] = {add(g1_104612, Value(1.0)), add(h1_104613, Value(1.0))}; invoke(t264213, NM(165), SITE(175052), t264214, uint32_t(2)); }); });
(void)({ const Value t264215 = x_104605; invoke(t264215, NM(163), SITE(175053), nullptr, uint32_t(0)); });

(void)({ const Value t264216 = TX(666); set(x_104605, NM(157), t264216, SITE(175054)); t264216; });
(void)f19901(0.0, 0.12, 0.0065, G.INK17_5340, x_104605, k_104586, x02_104606, x12_104608, y02_104607, y12_104609);
(void)f19901(0.02, 0.12, 0.004, TX(3852), x_104605, k_104586, x02_104606, x12_104608, y02_104607, y12_104609);
(void)({ const Value t264217 = TX(82); set(x_104605, NM(157), t264217, SITE(175055)); t264217; });
(void)f19901(0.13, 0.97, 0.0135, G.INK17_5340, x_104605, k_104586, x02_104606, x12_104608, y02_104607, y12_104609);
(void)f19901(0.13, 0.97, 0.0105, TX(17151), x_104605, k_104586, x02_104606, x12_104608, y02_104607, y12_104609);
(void)f19901(0.16, 0.94, 0.003, TX(17152), x_104605, k_104586, x02_104606, x12_104608, y02_104607, y12_104609);
(void)({ const Value t264218 = TX(666); set(x_104605, NM(157), t264218, SITE(175056)); t264218; });
(void)f19901(0.5, 0.54, 0.0125, TX(3852), x_104605, k_104586, x02_104606, x12_104608, y02_104607, y12_104609);
(void)f19901(0.58, 0.92, 0.003, TX(3852), x_104605, k_104586, x02_104606, x12_104608, y02_104607, y12_104609);
return undefined;
}
// arm 166827
Value w19929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104695 = get(get(self, NM(633), SITE(175228)), NM(552), SITE(175229)); Value t_104696 = get(self, NM(122), SITE(175230));
if (((!truthy(lengthOf(H6_104695, SITE(175231))) || less(t_104696, element(({ const Value t264431 = H6_104695; ({ const Value t264432[] = {Value((-1.0))}; invoke(t264431, NM(53), SITE(175232), t264432, uint32_t(1)); }); }), 0.0), 3)) || less(t_104696, element(element(H6_104695, 0.0), 0.0), 0))) {
return null;
}
double i_104697 = 0.0;
while ((({ double t264433 = i_104697; (t264433 < (num(lengthOf(H6_104695, SITE(175233))) - 2.0)); }) && less(element(element(H6_104695, (i_104697 + 1.0)), 0.0), t_104696, 2))) {
(i_104697 = (i_104697 + 1.0));
}
Value a2_104698 = element(H6_104695, i_104697); Value b_104699 = element(H6_104695, (i_104697 + 1.0)); Value u_104700 = ({ const Value t264434[] = {Value(({ double t264436 = (num(t_104696) - num(element(a2_104698, 0.0))); (t264436 / Jmax(0.001, ({ Value t264435 = element(b_104699, 0.0); (num(t264435) - num(element(a2_104698, 0.0))); }))); }))}; call(G.ease25_5369, undefined, t264434, uint32_t(1)); }); Value x_104701 = ({ const Value t264437[] = {element(a2_104698, 1.0), element(b_104699, 1.0), u_104700}; call(G.mix36_5368, undefined, t264437, uint32_t(3)); }); double arc2_104702 = ((((std::fabs(({ Value t264438 = element(a2_104698, 1.0); (num(t264438) - num(element(b_104699, 1.0))); })) > 0.1) && less(element(a2_104698, 1.0), Value(1.0), 0)) && less(element(b_104699, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_104700) * M_PI))) : 0.0);
return made(SHAPE(2719), {x_104701, add(({ const Value t264439[] = {element(a2_104698, 2.0), element(b_104699, 2.0), u_104700}; call(G.mix36_5368, undefined, t264439, uint32_t(3)); }), Value(arc2_104702)), element(a2_104698, 3.0), element(({ const Value t264440[] = {get(get(self, NM(633), SITE(175234)), NM(909), SITE(175235)), t_104696}; call(G.last2_5386, undefined, t264440, uint32_t(2)); }), 1.0)});
}
// function 167010
Value w19955(const Call& c) { (void)c;     Value p2_104798 = c[0]; 
return ({ const Value t264757 = p2_104798; ({ const Value t264758[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264757, NM(315), SITE(175468), t264758, uint32_t(4)); }); });
}
// function 167714
Value w20048(const Call& c) { (void)c;     Value p2_105256 = c[0]; 
(void)({ const Value t265814 = p2_105256; ({ const Value t265815[] = {TX(17334), TX(6975)}; invoke(t265814, NM(217), SITE(176051), t265815, uint32_t(2)); }); });
(void)({ const Value t265816 = p2_105256; ({ const Value t265817[] = {TX(17335), TX(5160)}; invoke(t265816, NM(217), SITE(176052), t265817, uint32_t(2)); }); });
(void)({ const Value t265818 = p2_105256; ({ const Value t265819[] = {Value(0.0), Value(0.21), Value(0.165), TX(1697)}; invoke(t265818, NM(112), SITE(176053), t265819, uint32_t(4)); }); });
{ double i_105257 = 0.0;
for (; (i_105257 < 5.0); (i_105257 = (i_105257 + 1.0))) {
(void)({ const Value t265821 = p2_105256; ({ const Value t265822[] = {Value((std::cos((i_105257 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_105257 * 1.26)) * 0.09))), Value(0.026), TX(1489), Value(0.0)}; invoke(t265821, NM(112), SITE(176054), t265822, uint32_t(5)); }); });
} }
return undefined;
}
// over 167736
Value w20049(const Call& c) { Globals& G = *now_; (void)c;   const double V3_105237 = num(c.fn->held_()[0]);  Value p_105258 = c[0]; Value t_105259 = c[1]; 
double g_105260 = (0.35 + (0.65 * num(({ const Value t265823[] = {Value((0.5 + (0.5 * num(({ const Value t265824[] = {Value(((num(t_105259) * 6.2) - 1.2))}; call(G.sin9_5418, undefined, t265824, uint32_t(1)); }))))), Value(1.0), ({ const Value t265825[] = {t_105259, Value(8.0), Value(8.55)}; call(G.st3_5370, undefined, t265825, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265823, uint32_t(3)); }))));
(void)({ const Value t265826 = p_105258; ({ const Value t265827[] = {Value((V3_105237 + 0.03)), Value(1.21), Value(0.055), glue({TX(17336), Value(g_105260), TX(21)}), Value(0.0)}; invoke(t265826, NM(112), SITE(176055), t265827, uint32_t(5)); }); });
(void)({ const Value t265828 = p_105258; ({ const Value t265829[] = {Value((V3_105237 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_105260))}; invoke(t265828, NM(314), SITE(176056), t265829, uint32_t(5)); }); });
(void)({ const Value t265830 = p_105258; ({ const Value t265831[] = {Value(V3_105237), Value(0.74), Value(0.07), Value(0.36), TX(17337), Value(0.0)}; invoke(t265830, NM(126), SITE(176057), t265831, uint32_t(6)); }); });
(void)({ const Value t265832 = p_105258; ({ const Value t265833[] = {Value(V3_105237), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t265832, NM(314), SITE(176058), t265833, uint32_t(5)); }); });
for (Walk t265834(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t265834.next();) { const Value t265835 = listOf(t265834.now()); Value a2_105261 = element(t265835, 0.0); Value b_105262 = element(t265835, 1.0);
{
double u_105263 = ((num(t_105259) - num(a2_105261)) / 1.5);
if (((u_105263 > 0.0) && (u_105263 < 1.0))) {
{
Value x_105264 = (less(b_105262, Value(0.0), 1) ? ({ const Value t265836[] = {Value((-3.0)), Value(14.0), Value(u_105263)}; call(G.mix38_5415, undefined, t265836, uint32_t(3)); }) : ({ const Value t265837[] = {Value(14.0), Value((-3.0)), Value(u_105263)}; call(G.mix38_5415, undefined, t265837, uint32_t(3)); }));
double z_105265 = (1.0 - num(({ const Value t265838[] = {Value((((num(add(x_105264, Value((num(b_105262) * 2.2)))) - V3_105237) + 0.7) / 0.6))}; call(G.clamp50_5414, undefined, t265838, uint32_t(1)); })));
(void)({ const Value t265839 = p_105258; ({ const Value t265840[] = {add(x_105264, Value((num(b_105262) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_105265)), Value(1.0)}; invoke(t265839, NM(314), SITE(176059), t265840, uint32_t(6)); }); });
(void)({ const Value t265841 = p_105258; ({ const Value t265842[] = {add(x_105264, Value((num(b_105262) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_105265))}; invoke(t265841, NM(314), SITE(176060), t265842, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// live 168067
Value w20107(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105390 = c.fn->held_()[0];  Value p_105397 = c[0]; Value t_105398 = c[1]; 
return ({ const Value t266147 = p_105397; ({ const Value t266148[] = {({ const Value t266149[] = {Value(0.72), Value(0.56), ({ const Value t266150[] = {t_105398, Value(1.15), Value(2.1)}; call(G.st3_5370, undefined, t266150, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266149, uint32_t(3)); }), Value(0.045), Value(function(w20108, "", 1, {q2_105390}, 2)), Value(0.05)}; invoke(t266147, NM(431), SITE(176182), t266148, uint32_t(4)); }); });
}
// function 168422
Value w20167(const Call& c) { (void)c;     Value p2_105544 = c[0]; 
(void)({ const Value t266624 = p2_105544; ({ const Value t266625[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t266624, NM(315), SITE(176367), t266625, uint32_t(3)); }); });
(void)({ const Value t266626 = p2_105544; ({ const Value t266627[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5572), Value(0.035)}; invoke(t266626, NM(183), SITE(176368), t266627, uint32_t(3)); }); });
for (Walk t266628(listed({Value((-0.3)), Value(0.3)})); t266628.next();) { Value d_105545 = t266628.now();
(void)({ const Value t266629 = p2_105544; ({ const Value t266630[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_105545, Value(0.0)})}), TX(5572), Value(0.03)}; invoke(t266629, NM(183), SITE(176369), t266630, uint32_t(3)); }); });
}
(void)({ const Value t266631 = p2_105544; ({ const Value t266632[] = {Value(0.02), Value(2.02), Value(function(w20168, "", 1, {}, 2)), Value((-0.3))}; invoke(t266631, NM(431), SITE(176370), t266632, uint32_t(4)); }); });
return undefined;
}
// live 169389
Value w20296(const Call& c) { (void)c;   const Value wet7_105991 = c.fn->held_()[0];  Value p_105995 = c[0]; Value t_105996 = c[1]; Value q2_105997 = c[2]; 
if (truthy(wet7_105991)) {
(void)({ const Value t267679 = p_105995; ({ const Value t267680[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w20297, "", 1, {t_105996}, 2))}; invoke(t267679, NM(290), SITE(176886), t267680, uint32_t(5)); }); });
}
(void)({ const Value t267681 = q2_105997; ({ const Value t267682[] = {p_105995, t_105996, TX(2776), Value(1.3), made(SHAPE(551), {TX(60)})}; invoke(t267681, NM(1977), SITE(176887), t267682, uint32_t(5)); }); });
(void)({ const Value t267683 = q2_105997; ({ const Value t267684[] = {p_105995, t_105996, TX(2886), Value(2.35), made(SHAPE(1620), {TX(920), TX(693)})}; invoke(t267683, NM(1977), SITE(176888), t267684, uint32_t(5)); }); });
(void)({ const Value t267685 = q2_105997; ({ const Value t267686[] = {p_105995, t_105996, TX(3169), Value(3.2), made(SHAPE(551), {(equal(get(q2_105997, NM(919), SITE(176890)), TX(3230)) ? TX(1111) : (equal(get(q2_105997, NM(919), SITE(176889)), TX(2783)) ? TX(792) : TX(941)))})}; invoke(t267685, NM(1977), SITE(176891), t267686, uint32_t(5)); }); });
(void)({ const Value t267687 = q2_105997; ({ const Value t267688[] = {p_105995, t_105996, TX(14645), Value(3.5), made(SHAPE(1288), {Value((-1.0)), TX(762)})}; invoke(t267687, NM(1977), SITE(176892), t267688, uint32_t(5)); }); });
(void)({ const Value t267689 = q2_105997; ({ const Value t267690[] = {p_105995, t_105996, TX(2885), Value(4.55), ((equal(get(q2_105997, NM(919), SITE(176893)), TX(38)) || equal(get(q2_105997, NM(919), SITE(176894)), TX(8484))) ? made(SHAPE(1288), {Value((-1.0)), TX(60)}) : made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)}))}; invoke(t267689, NM(1977), SITE(176895), t267690, uint32_t(5)); }); });
(void)({ const Value t267691 = q2_105997; ({ const Value t267692[] = {p_105995, t_105996, TX(2973), Value(3.1), made(SHAPE(551), {TX(60)})}; invoke(t267691, NM(1977), SITE(176896), t267692, uint32_t(5)); }); });
if (truthy(({ const Value t267693 = q2_105997; ({ const Value t267694[] = {TX(17614), TX(8782)}; invoke(t267693, NM(4016), SITE(176897), t267694, uint32_t(2)); }); }))) {
{
(void)({ const Value t267695 = p_105995; ({ const Value t267696[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17303)}; invoke(t267695, NM(126), SITE(176898), t267696, uint32_t(5)); }); });
for (Walk t267697(listed({Value(4.03), Value(4.15), Value(4.27)})); t267697.next();) { Value x_105999 = t267697.now();
(void)({ const Value t267698 = p_105995; ({ const Value t267699[] = {listed({listed({x_105999, Value(2.02)}), listed({x_105999, Value(1.97)}), listed({add(x_105999, Value(0.02)), Value(1.95)})}), TX(1636), Value(0.014)}; invoke(t267698, NM(183), SITE(176899), t267699, uint32_t(3)); }); });
}
}
}
(void)({ const Value t267700 = q2_105997; ({ const Value t267701[] = {p_105995, t_105996, TX(14385), Value(5.3), made(SHAPE(1288), {Value((-1.0)), ({ const Value t267703 = ({ Value t267702 = made(SHAPE(2771), {TX(816), TX(988), TX(792), TX(731)}); element(t267702, get(q2_105997, NM(919), SITE(176900))); }); truthy(t267703) ? t267703 : TX(941); })})}; invoke(t267700, NM(1977), SITE(176901), t267701, uint32_t(5)); }); });
return undefined;
}
// page 169563
Value w20325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267892[] = {Value(0.62), Value(0.04), Value(function(w20326, "", 3, {}, 2)), made(SHAPE(2778), {Value(function(w20330, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(693), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT2_5511, undefined, t267892, uint32_t(4)); });
}
// function 169563
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value p_106074 = c[0]; Value w_106075 = c[1]; Value h4_106076 = c[2]; 
(void)({ const Value t267893[] = {p_106074, w_106075, add(h4_106076, Value(0.1)), Value((-0.05))}; call(G.board8_5445, undefined, t267893, uint32_t(4)); });
(void)({ const Value t267894 = p_106074; ({ const Value t267895[] = {Value(0.2), Value(0.02), Value(function(w20327, "", 1, {}, 2)), Value(0.05)}; invoke(t267894, NM(431), SITE(177019), t267895, uint32_t(4)); }); });
(void)({ const Value t267896 = p_106074; ({ const Value t267897[] = {Value(0.1), Value(0.2), Value(function(w20328, "", 1, {}, 2))}; invoke(t267896, NM(431), SITE(177020), t267897, uint32_t(3)); }); });
(void)({ const Value t267898 = p_106074; ({ const Value t267899[] = {Value(0.075), Value(0.06), Value(function(w20329, "", 1, {}, 2)), Value(0.3)}; invoke(t267898, NM(431), SITE(177021), t267899, uint32_t(4)); }); });
return undefined;
}
// over 169996
Value w20402(const Call& c) { (void)c;     Value p_106244 = c[0]; 
return ({ const Value t268521 = p_106244; ({ const Value t268522[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268521, NM(314), SITE(177276), t268522, uint32_t(5)); }); });
}
// now3 170433
Value w20465(const Call& c) { (void)c;     Value q2_106404 = c[0]; Value t_106405 = c[1]; 
return Value((!truthy(get(q2_106404, NM(919), SITE(177490))) ? (-1.0) : (truthy(get(q2_106404, NM(523), SITE(177489))) ? 99.0 : (num(t_106405) - num(get(q2_106404, NM(4019), SITE(177488)))))));
}
// live 170537
Value w20492(const Call& c) { Globals& G = *now_; (void)c;     Value p_106497 = c[0]; Value t_106498 = c[1]; Value q3_106499 = c[2]; 
bool away3_106500 = (equal(get(q3_106499, NM(919), SITE(177578)), TX(14805)) && less(({ const Value t269199[] = {q3_106499, t_106498}; call(G.now3_5517, undefined, t269199, uint32_t(2)); }), Value(0.4), 1)); Value b_106501 = add(({ const Value t269200[] = {q3_106499, Value(1.9)}; call(G.pit2_5515, undefined, t269200, uint32_t(2)); }), Value(0.06));
if (away3_106500) {
(void)({ const Value t269201 = p_106497; ({ const Value t269202[] = {Value(0.1), Value(((num(get(q3_106499, NM(200), SITE(177579))) * 0.3) - 0.04)), Value(function(w20493, "", 1, {}, 2))}; invoke(t269201, NM(431), SITE(177580), t269202, uint32_t(3)); }); });
}
(void)f5985(p_106497, TX(2453), (away3_106500 ? 0.74 : 0.4), b_106501, 1.9, made(SHAPE(2830), {t_106498, TX(2111), Value((away3_106500 ? (-1.0) : 1.0)), Value(((({ Value t269206 = ({ Value t269204; t269204 = ({ const Value t269205 = get(q3_106499, NM(457), SITE(177581)); if (t269205.none()) goto L269203; get(t269205, NM(2002), SITE(177582)); }); L269203: t269204; }); !equal(t269206, ({ 0.0; undefined; })); }) && !away3_106500) ? 0.06 : 0.0)), ({ const Value t269207 = q3_106499; ({ const Value t269208[] = {TX(2453), t_106498}; invoke(t269207, NM(2286), SITE(177583), t269208, uint32_t(2)); }); }), (truthy(get(q3_106499, NM(919), SITE(177584))) ? TX(2) : TX(4652)), (away3_106500 ? TX(2) : (((Jmod(num(t_106498), 9.0) > 6.6) && (Jmod(num(t_106498), 9.0) < 7.4)) ? TX(4633) : TX(2))), Value((!truthy(get(q3_106499, NM(919), SITE(177585))) && !truthy(get(q3_106499, NM(523), SITE(177586))))), Value(0.4)}));
return undefined;
}
// live 170878
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value p_106732 = c[0]; Value t_106733 = c[1]; Value q3_106734 = c[2]; 
(void)({ double t269787 = (num(({ const Value t269786[] = {q3_106734, Value(1.2)}; call(G.pit2_5515, undefined, t269786, uint32_t(2)); })) - 0.02); f5985(p_106732, TX(17973), 0.44, Value(t269787), 1.2, made(SHAPE(2844), {t_106733, TX(2111), TX(2724), Value(0.16), TX(4652), Value(1.0), Value(1.0)})); });
(void)({ Value t269789 = ({ const Value t269788[] = {q3_106734, Value(1.2)}; call(G.pit2_5515, undefined, t269788, uint32_t(2)); }); f5985(p_106732, TX(36), 1.56, t269789, 1.2, made(SHAPE(2845), {t_106733, TX(4693), Value((-1.0)), TX(4531), Value(0.6), Value(0.6)})); });
for (Walk t269790(listed({Value(0.05), Value(0.15), Value(0.25)})); t269790.next();) { Value b_106735 = t269790.now();
(void)({ const Value t269791 = p_106732; ({ const Value t269792[] = {listed({listed({Value((-0.1)), Value((num(get(q3_106734, NM(200), SITE(177851))) * num(b_106735)))}), listed({Value(2.2), Value((num(get(q3_106734, NM(200), SITE(177852))) * num(b_106735)))})}), TX(4044), Value(0.022)}; invoke(t269791, NM(255), SITE(177853), t269792, uint32_t(3)); }); });
}
(void)({ const Value t269793 = p_106732; ({ const Value t269794[] = {listed({listed({Value(0.06), Value((num(get(q3_106734, NM(200), SITE(177854))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_106734, NM(200), SITE(177855))) * 0.25))})}), TX(1697), Value(0.018)}; invoke(t269793, NM(255), SITE(177856), t269794, uint32_t(3)); }); });
for (Walk t269795(listed({Value(0.04), Value(1.96)})); t269795.next();) { Value a2_106736 = t269795.now();
(void)({ const Value t269796 = p_106732; ({ const Value t269797[] = {listed({listed({a2_106736, Value((-0.1))}), listed({a2_106736, Value((num(get(q3_106734, NM(200), SITE(177857))) * 0.3))})}), TX(4163), Value(0.036)}; invoke(t269796, NM(255), SITE(177858), t269797, uint32_t(3)); }); });
}
(void)({ const Value t269798 = TX(17974); set(get(p_106732, NM(7), SITE(177859)), NM(25), t269798, SITE(177860)); t269798; });
(void)({ const Value t269799 = get(p_106732, NM(7), SITE(177861)); ({ const Value t269800[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_106734, NM(200), SITE(177862)), Value(0.3))}; invoke(t269799, NM(44), SITE(177863), t269800, uint32_t(4)); }); });
return undefined;
}
// function 171111
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value p_106878 = c[0]; Value w_106879 = c[1]; Value h4_106880 = c[2]; 
(void)({ const Value t270151[] = {p_106878, w_106879, h4_106880, made(SHAPE(2700), {Value(0.4)})}; call(G.FAR13_5519, undefined, t270151, uint32_t(4)); });
for (Walk t270152(listed({listed({TX(2885), Value(0.1), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(0.3), made(SHAPE(1806), {TX(18019), TX(18020), TX(18021)})}), listed({TX(2886), Value(0.5), made(SHAPE(551), {TX(941)})}), listed({TX(14645), Value(0.7), made(SHAPE(149), {Value(0.86)})}), listed({TX(3315), Value(0.87), made(SHAPE(2849), {TX(18022), TX(18023), TX(16620), Value(1.0), Value(0.7)})}), listed({TX(14385), Value(1.05), made(SHAPE(551), {TX(4693)})}), listed({TX(3315), Value(1.23), made(SHAPE(398), {TX(18024), TX(18025), TX(18026), TX(17455)})}), listed({TX(14551), Value(1.41), Value(object())}), listed({TX(2973), Value(1.6), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(1.8), made(SHAPE(2850), {TX(18027), TX(18028), Value(1.0), TX(17278)})}), listed({TX(3315), Value(2.0), made(SHAPE(1806), {TX(18029), TX(18030), TX(4473)})})})); t270152.next();) { const Value t270153 = listOf(t270152.now()); Value who4_106881 = element(t270153, 0.0); Value a2_106882 = element(t270153, 1.0); Value o_106883 = element(t270153, 2.0);
(void)({ const Value t270154 = p_106878; ({ const Value t270155[] = {a2_106882, Value((num(h4_106880) * 0.225)), Value(function(w20614, "", 1, {who4_106881, a2_106882, o_106883}, 2)), Value(0.0), Value(0.235)}; invoke(t270154, NM(431), SITE(178023), t270155, uint32_t(5)); }); });
}
(void)({ const Value t270156 = p_106878; ({ const Value t270157[] = {Value((-0.1)), Value((num(h4_106880) * 0.2)), add(w_106879, Value(0.2)), Value((num(h4_106880) * 0.4)), TX(18031), Value(0.0)}; invoke(t270156, NM(126), SITE(178024), t270157, uint32_t(6)); }); });
(void)({ const Value t270158 = p_106878; ({ const Value t270159[] = {Value((-0.1)), Value((num(h4_106880) * 0.2)), add(w_106879, Value(0.2)), Value((num(h4_106880) * 0.12)), TX(17282), Value(0.0)}; invoke(t270158, NM(126), SITE(178025), t270159, uint32_t(6)); }); });
return undefined;
}
// function 172291
Value w20850(const Call& c) { (void)c;   const Value b_107415 = c.fn->held_()[0];  const Value t272167 = listOf(c[0]); Value v_107416 = element(t272167, 0.0); Value n3_107417 = element(t272167, 1.0); 
return glue({TX(18262), v_107416, TX(4840), (equal(v_107416, b_107415) ? TX(2415) : TX(2)), TX(13906), Value(equal(v_107416, b_107415)), TX(4798), n3_107417, TX(4841)});
}
// chips 172329
Value w20866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107464 = c[0]; 
return glue({TX(18323), ({ const Value t272273 = ({ const Value t272271 = l_107464; ({ const Value t272272[] = {Value(function(w20867, "", 1, {}, 2))}; invoke(t272271, NM(16), SITE(180125), t272272, uint32_t(1)); }); }); ({ const Value t272274[] = {TX(2)}; invoke(t272273, NM(17), SITE(180126), t272274, uint32_t(1)); }); }), TX(2694)});
}
// function 172339
Value w20874(const Call& c) { (void)c;     Value a2_107482 = c[0]; Value b_107483 = c[1]; 
return Value((num(a2_107482) - num(b_107483)));
}
// table 172352
Value w20886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107498 = c[0]; 
return made(SHAPE(2888), {TX(3651), listed({TX(2892)}), glue({TX(18214), ({ const Value t272363[] = {get(v_107498, NM(37), SITE(180234))}; call(G.h3_5544, undefined, t272363, uint32_t(1)); }), TX(2649), ({ const Value t272366 = ({ const Value t272364 = get(v_107498, NM(1547), SITE(180235)); ({ const Value t272365[] = {Value(function(w20887, "", 1, {}, 2))}; invoke(t272364, NM(16), SITE(180236), t272365, uint32_t(1)); }); }); ({ const Value t272367[] = {TX(2)}; invoke(t272366, NM(17), SITE(180237), t272367, uint32_t(1)); }); }), ({ const Value t272370 = ({ const Value t272368 = get(v_107498, NM(1956), SITE(180238)); ({ const Value t272369[] = {Value(function(w20889, "", 1, {self}, 2))}; invoke(t272368, NM(16), SITE(180239), t272369, uint32_t(1)); }); }); ({ const Value t272371[] = {TX(2)}; invoke(t272370, NM(17), SITE(180240), t272371, uint32_t(1)); }); })})});
}
// function 172353
Value w20889(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107501 = c[0]; 
return ({ const Value t272378 = self; ({ const Value t272379[] = {g_107501}; invoke(t272378, NM(82), SITE(180247), t272379, uint32_t(1)); }); });
}
// plain 172376
Value w20901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107529 = c[0]; 
Value s2_107530 = get(self, NM(77), SITE(180322)); Value out10_107531 = listed({({ const Value t272462 = self; invoke(t272462, NM(2073), SITE(180323), nullptr, uint32_t(0)); })}); Value main_107532 = ({ const Value t272465 = ({ const Value t272463 = get(v_107529, NM(1956), SITE(180324)); ({ const Value t272464[] = {Value(function(w20902, "", 1, {}, 2))}; invoke(t272463, NM(472), SITE(180325), t272464, uint32_t(1)); }); }); ({ const Value t272466[] = {Value(function(w20903, "", 1, {}, 2))}; invoke(t272465, NM(355), SITE(180326), t272466, uint32_t(1)); }); });
Value shop2_107533 = ({ const Value t272471 = ({ const Value t272467 = G.ShopView_5226; ({ const Value t272468[] = {v_107529}; invoke(t272467, NM(4045), SITE(180327), t272468, uint32_t(1)); }); }); !truthy(t272471) ? t272471 : ({ const Value t272469 = get(self, NM(360), SITE(180328)); ({ const Value t272470[] = {s2_107530, element(get(self, NM(53), SITE(180329)), 1.0), get(get(get(self, NM(360), SITE(180330)), NM(82), SITE(180331)), NM(1856), SITE(180332))}; invoke(t272469, NM(448), SITE(180333), t272470, uint32_t(3)); }); }); });
if (truthy(shop2_107533)) {
{
(void)({ const Value t272472 = out10_107531; ({ const Value t272473[] = {({ const Value t272474 = get(self, NM(360), SITE(180334)); invoke(t272474, NM(1586), SITE(180335), nullptr, uint32_t(0)); })}; invoke(t272472, NM(2), SITE(180336), t272473, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(360), SITE(180337)), NM(977), SITE(180338)))) {
(void)({ const Value t272475 = out10_107531; ({ const Value t272476[] = {({ const Value t272477 = self; ({ const Value t272478[] = {v_107529}; invoke(t272477, NM(120), SITE(180339), t272478, uint32_t(1)); }); })}; invoke(t272475, NM(2), SITE(180340), t272476, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_107529, NM(110), SITE(180341)), null)) {
(void)({ const Value t272479 = out10_107531; ({ const Value t272480[] = {glue({TX(18372), ({ const Value t272481[] = {v_107529}; call(G.pic_5537, undefined, t272481, uint32_t(1)); }), TX(2694)})}; invoke(t272479, NM(2), SITE(180342), t272480, uint32_t(1)); }); });
}
}
if (equal(get(v_107529, NM(1955), SITE(180343)), TX(3023))) {
(void)({ const Value t272482 = out10_107531; ({ const Value t272483[] = {({ const Value t272484 = self; ({ const Value t272485[] = {glue({TX(18373), get(s2_107530, NM(885), SITE(180344)), TX(197), ({ Value t272487; t272487 = ({ const Value t272488 = get(s2_107530, NM(1960), SITE(180345)); if (t272488.none()) goto L272486; get(t272488, NM(12), SITE(180346)); }); L272486: t272487; })}), Value(array())}; invoke(t272484, NM(870), SITE(180347), t272485, uint32_t(2)); }); })}; invoke(t272482, NM(2), SITE(180348), t272483, uint32_t(1)); }); });
}
if (truthy(({ const Value t272489 = get(v_107529, NM(37), SITE(180349)); !truthy(t272489) ? t272489 : Value(!equal(get(v_107529, NM(1955), SITE(180350)), TX(2787))); }))) {
(void)({ const Value t272490 = out10_107531; ({ const Value t272491[] = {glue({TX(18214), ({ const Value t272492[] = {get(v_107529, NM(37), SITE(180351))}; call(G.h3_5544, undefined, t272492, uint32_t(1)); }), TX(2649)})}; invoke(t272490, NM(2), SITE(180352), t272491, uint32_t(1)); }); });
}
if (truthy(({ const Value t272493 = get(v_107529, NM(1973), SITE(180353)); !truthy(t272493) ? t272493 : Value(equal(get(v_107529, NM(1955), SITE(180354)), TX(2787))); }))) {
(void)({ const Value t272494 = out10_107531; ({ const Value t272495[] = {({ const Value t272496 = self; ({ const Value t272497[] = {get(v_107529, NM(1973), SITE(180355))}; invoke(t272496, NM(1973), SITE(180356), t272497, uint32_t(1)); }); })}; invoke(t272494, NM(2), SITE(180357), t272495, uint32_t(1)); }); });
}
if (truthy(({ const Value t272501 = ({ Value t272499; t272499 = ({ const Value t272500 = get(v_107529, NM(1836), SITE(180358)); if (t272500.none()) goto L272498; lengthOf(t272500, SITE(180359)); }); L272498: t272499; }); !truthy(t272501) ? t272501 : Value(!truthy(get(v_107529, NM(3896), SITE(180360)))); }))) {
(void)({ const Value t272502 = out10_107531; ({ const Value t272503[] = {({ const Value t272504 = self; ({ const Value t272505[] = {({ const Value t272506 = get(v_107529, NM(1836), SITE(180361)); ({ const Value t272507[] = {Value(function(w20904, "", 1, {}, 2))}; invoke(t272506, NM(52), SITE(180362), t272507, uint32_t(1)); }); })}; invoke(t272504, NM(1836), SITE(180363), t272505, uint32_t(1)); }); })}; invoke(t272502, NM(2), SITE(180364), t272503, uint32_t(1)); }); });
}
if (truthy(({ const Value t272508 = get(v_107529, NM(1965), SITE(180365)); !truthy(t272508) ? t272508 : Value(!looseEqual(get(v_107529, NM(1966), SITE(180366)), null)); }))) {
(void)({ const Value t272509 = out10_107531; ({ const Value t272510[] = {(({ Value t272515 = get(self, NM(101), SITE(180372)); equal(t272515, get(v_107529, NM(1966), SITE(180373))); }) ? glue({TX(18374), ({ const Value t272511 = global(NM(2598), SITE(180367)); ({ const Value t272512[] = {get(self, NM(53), SITE(180368))}; invoke(t272511, NM(2599), SITE(180369), t272512, uint32_t(1)); }); }), TX(18375)}) : glue({TX(18376), get(v_107529, NM(1966), SITE(180370)), TX(18377), ({ const Value t272513[] = {({ const Value t272514 = get(v_107529, NM(1967), SITE(180371)); truthy(t272514) ? t272514 : TX(2); })}; call(G.h3_5544, undefined, t272513, uint32_t(1)); }), TX(18378)}))}; invoke(t272509, NM(2), SITE(180374), t272510, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_107529, NM(1966), SITE(180375)), null) && !equal(({ Value t272517; t272517 = ({ const Value t272518 = get(self, NM(3526), SITE(180376)); const Value t272519 = get(t272518, NM(2367), SITE(180377)); if (t272519.none()) goto L272516; call(t272519, t272518, nullptr, uint32_t(0)); }); L272516: t272517; }), Value(0.0)))) {
(void)({ const Value t272520 = out10_107531; ({ const Value t272521[] = {TX(18379)}; invoke(t272520, NM(2), SITE(180378), t272521, uint32_t(1)); }); });
}
(void)({ const Value t272522 = get(v_107529, NM(1956), SITE(180379)); ({ const Value t272523[] = {Value(function(w20905, "", 2, {out10_107531, main_107532, v_107529, self}, 2))}; invoke(t272522, NM(21), SITE(180380), t272523, uint32_t(1)); }); });
if (truthy(({ const bool t272524 = equal(get(v_107529, NM(1955), SITE(180381)), TX(2787)); !t272524 ? Value(t272524) : lengthOf(get(v_107529, NM(1903), SITE(180382)), SITE(180383)); }))) {
(void)({ const Value t272525 = out10_107531; ({ const Value t272526[] = {glue({TX(18380), ({ const Value t272527 = self; ({ const Value t272528[] = {get(v_107529, NM(1903), SITE(180384))}; invoke(t272527, NM(2584), SITE(180385), t272528, uint32_t(1)); }); })})}; invoke(t272525, NM(2), SITE(180386), t272526, uint32_t(1)); }); });
}
if (equal(get(v_107529, NM(1955), SITE(180387)), TX(3023))) {
(void)({ const Value t272529 = out10_107531; ({ const Value t272530[] = {glue({TX(18381), (equal(get(self, NM(301), SITE(180388)), TX(4928)) ? TX(14475) : TX(2)), TX(18382), (equal(get(self, NM(301), SITE(180389)), TX(4928)) ? TX(18166) : TX(18383)), TX(18384)})}; invoke(t272529, NM(2), SITE(180390), t272530, uint32_t(1)); }); });
}
return made(SHAPE(2889), {get(v_107529, NM(1939), SITE(180391)), get(v_107529, NM(1517), SITE(180392)), get(v_107529, NM(1338), SITE(180393)), ({ const Value t272531 = get(v_107529, NM(533), SITE(180394)); truthy(t272531) ? t272531 : listed({TX(2892)}); }), ({ const Value t272532 = out10_107531; ({ const Value t272533[] = {TX(2)}; invoke(t272532, NM(17), SITE(180395), t272533, uint32_t(1)); }); }), shop2_107533, (truthy(main_107532) ? ({ const Value t272534 = self; ({ const Value t272535[] = {main_107532, get(main_107532, NM(476), SITE(180396))}; invoke(t272534, NM(1962), SITE(180397), t272535, uint32_t(2)); }); }) : TX(2))});
}
// function 173167
Value w20984(const Call& c) { Globals& G = *now_; (void)c;     Value e_107661 = c[0]; 
if ((({ Value t273128 = ({ const Value t273127 = global(NM(1028), SITE(180928)); invoke(t273127, NM(939), SITE(180929), nullptr, uint32_t(0)); }); (num(t273128) - num(G.swallow_5628)); }) < 900.0)) {
{
(void)(G.swallow_5628 = Value((-9000000000.0)));
(void)({ const Value t273129 = e_107661; invoke(t273129, NM(3572), SITE(180930), nullptr, uint32_t(0)); });
(void)({ const Value t273130 = e_107661; invoke(t273130, NM(2357), SITE(180931), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foot7 173503
Value w21014(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273388 = G.S36_5584; ({ const double t273387 = ({ double t273384 = G.byUp_5663; double t273385 = G.byDown_5664; Value t273386 = G.byPad_5665; Jmax(Jmax(Jmax(t273384, t273385), num(t273386)), G.byKey_5666); }); set(t273388, NM(1919), Value(t273387), SITE(181207)); t273387; }); });
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
return undefined;
}
// aUp 173780
Value w21056(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5720 == 1.0)) {
(void)({ const Value t273576 = G.host3_5565; ({ const Value t273577[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273576, NM(2318), SITE(181382), t273577, uint32_t(2)); }); });
}
if ((G.holdA_5720 == 5.0)) {
(void)call(G.handUp_5689, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5720 = 0.0);
return undefined;
}
// controls 174356
Value w21206(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274323[] = {made(SHAPE(2905), {({ Obj* t274324 = object(2); copyInto(t274324, G.CONTROLS_5582); copyInto(t274324, ({ const Value t274325[] = {get(G.S36_5584, NM(2360), SITE(182107)), G.TOUCH_5819}; call(G.only_5820, undefined, t274325, uint32_t(2)); })); Value{t274324}; })})}; call(G.put5_5816, undefined, t274323, uint32_t(1)); });
(void)({ const Value t274326 = G.store4_4339; ({ const Value t274327[] = {TX(93), Value(object())}; invoke(t274326, NM(179), SITE(182108), t274327, uint32_t(2)); }); });
(void)f6079();
(void)f6060();
return undefined;
}
// sound 174366
Value w21217(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274370 = ({ const bool t274365 = ((equal(get(G.S36_5584, NM(2330), SITE(182142)), Value(0.9)) && !truthy(get(G.S36_5584, NM(726), SITE(182143)))) && !truthy(get(G.S36_5584, NM(2336), SITE(182144)))); !t274365 ? Value(t274365) : ({ const Value t274363 = ({ const Value t274361 = global(NM(50), SITE(182145)); ({ const Value t274362[] = {G.TALKS_5583}; invoke(t274361, NM(442), SITE(182146), t274362, uint32_t(1)); }); }); ({ const Value t274364[] = {Value(function(w21218, "", 1, {}, 2))}; invoke(t274363, NM(304), SITE(182147), t274364, uint32_t(1)); }); }); }); !truthy(t274370) ? t274370 : ({ const Value t274368 = ({ const Value t274366 = global(NM(50), SITE(182148)); ({ const Value t274367[] = {G.MIX3_5580}; invoke(t274366, NM(442), SITE(182149), t274367, uint32_t(1)); }); }); ({ const Value t274369[] = {Value(function(w21219, "", 1, {}, 2))}; invoke(t274368, NM(304), SITE(182150), t274369, uint32_t(1)); }); }); });
}
// function 174622
Value w21244(const Call& c) { (void)c;      
return f6061(TX(4414), undefined);
}
// hear 174834
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107980 = c[0]; Value broke_107981 = c[1]; 
return ({ const Value t274716 = G.runs4_5837; ({ const Value t274717[] = {car3_107980, broke_107981}; invoke(t274716, NM(1969), SITE(182478), t274717, uint32_t(2)); }); });
}
// tell 174843
Value w21295(const Call& c) { (void)c;     Value g_107990 = c[0]; 
return f6076(g_107990, undefined, undefined);
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f208, "germanyview.js:120 y"},
{(const void*)f214, "germanchurches.js:49 by3"},
{(const void*)f244, "alpsview.js:108 crest2"},
{(const void*)w445, "road.js:211 function"},
{(const void*)w446, "road.js:211 heading"},
{(const void*)f488, "roadcars.js:131 beacon"},
{(const void*)w539, "figure.js:159 function"},
{(const void*)w631, "figure.js:214 stinger"},
{(const void*)f699, "fauna.js:283 leg3"},
{(const void*)w710, "wildkin.js:18 draw"},
{(const void*)w836, "roadstop.js:192 function"},
{(const void*)g894, "stationlocal.js:13 hop"}, {(const void*)w894, "stationlocal.js:13 hop"},
{(const void*)g976, "stationlocal.js:96 function"}, {(const void*)w976, "stationlocal.js:96 function"},
{(const void*)w1037, "stationlocal.js:131 function"},
{(const void*)w1075, "stationlocal.js:159 function"},
{(const void*)g1123, "stationwild.js:21 function"}, {(const void*)w1123, "stationwild.js:21 function"},
{(const void*)g1193, "stationwild.js:55 function"}, {(const void*)w1193, "stationwild.js:55 function"},
{(const void*)w1235, "stationwild.js:64 function"},
{(const void*)g1237, "stationwild.js:65 function"}, {(const void*)w1237, "stationwild.js:65 function"},
{(const void*)g1258, "stationrest.js:50 function"}, {(const void*)w1258, "stationrest.js:50 function"},
{(const void*)g1383, "stationplays.js:38 wash"}, {(const void*)w1383, "stationplays.js:38 wash"},
{(const void*)w1535, "carforms.js:393 function"},
{(const void*)w1638, "carart.js:1356 function"},
{(const void*)f1664, "carart.js:1409 polish"},
{(const void*)f1705, "cloudpaint.js:73 mass"},
{(const void*)w1711, "cloudpaint.js:191 f3"},
{(const void*)f1803, "roadcut.js:26 thick"},
{(const void*)w1884, "roadpaint.js:66 function"},
{(const void*)f1958, "light.js:167 w"},
{(const void*)f2132, "roadview.js:595 at14"},
{(const void*)f2193, "roadview.js:700 self2"}, {(const void*)w2193, "roadview.js:700 self2"},
{(const void*)w2325, "roadview.js:698 function"},
{(const void*)f2329, "roadview.js:758 lay4"},
{(const void*)f2392, "tow.js:8 joint2"},
{(const void*)w2414, "nevadaview.js:110 function"},
{(const void*)w2496, "nevadaland.js:111 function"},
{(const void*)f2547, "nevadacanyon.js:43 f3"},
{(const void*)w2561, "nevadacity.js:127 function"},
{(const void*)f2685, "africamarket.js:64 dark5"},
{(const void*)f2703, "asiaview.js:80 paddies"},
{(const void*)w2777, "asiaview.js:396 function"},
{(const void*)w2779, "asiaview.js:404 function"},
{(const void*)w2789, "asiaplaces.js:51 function"},
{(const void*)f2819, "asiaplaces.js:112 shops"},
{(const void*)w2863, "africaplaces.js:90 function"},
{(const void*)w2913, "floridaview.js:217 function"},
{(const void*)f3004, "moonlock.js:42 stop2"},
{(const void*)f3143, "mooncity.js:138 heap4"}, {(const void*)w3143, "mooncity.js:138 heap4"},
{(const void*)f3176, "mooncity.js:184 pools2"},
{(const void*)w3194, "mooncity.js:199 function"},
{(const void*)f3216, "mooncity.js:231 at14"},
{(const void*)w3241, "moonsky.js:16 function"},
{(const void*)f3243, "moonsky.js:24 due"},
{(const void*)f3266, "moonlockview.js:38 G16"},
{(const void*)w3624, "japanplaces.js:91 function"},
{(const void*)w3730, "portal.js:54 function"},
{(const void*)f3774, "bridges.js:12 Q2"},
{(const void*)f3918, "stop.js:76 r"},
{(const void*)w3946, "form3.js:69 function"},
{(const void*)f3997, "form3.js:112 z"}, {(const void*)w3997, "form3.js:112 z"},
{(const void*)f4017, "form3.js:127 uv"}, {(const void*)w4017, "form3.js:127 uv"},
{(const void*)w4028, "form3.js:131 function"},
{(const void*)w4030, "form3.js:132 function"},
{(const void*)w4053, "form3.js:190 function"},
{(const void*)w4106, "houses.js:47 function"},
{(const void*)f4194, "meet.js:19 box10"},
{(const void*)w4220, "meet.js:111 function"},
{(const void*)f4258, "tokyo.js:34 hh"}, {(const void*)w4258, "tokyo.js:34 hh"},
{(const void*)w4361, "solid.js:8 wing"},
{(const void*)f4375, "solid.js:16 outline"},
{(const void*)f4423, "solid.js:59 card3"},
{(const void*)f4525, "solid.js:133 metal"},
{(const void*)w4571, "traffic.js:51 function"},
{(const void*)f4683, "room.js:84 inset"},
{(const void*)w4946, "story.js:573 function"},
{(const void*)f4984, "career.js:196 q2"},
{(const void*)f5000, "career.js:289 ladderWithout"},
{(const void*)w5036, "career.js:413 function"},
{(const void*)w5071, "career.js:533 function"},
{(const void*)f5109, "career.js:738 usual2"},
{(const void*)w5145, "career.js:845 function"},
{(const void*)w5191, "career.js:924 function"},
{(const void*)w5257, "shoprudy.js:33 function"},
{(const void*)w5261, "shoprudy.js:34 function"},
{(const void*)f5434, "shopollie.js:168 act3"}, {(const void*)w5434, "shopollie.js:168 act3"},
{(const void*)w5483, "shophome.js:22 function"},
{(const void*)w5488, "shophome.js:48 function"},
{(const void*)w5547, "shophome.js:111 function"},
{(const void*)w5589, "shopshed.js:138 function"},
{(const void*)f5662, "shopshed.js:237 slide4"},
{(const void*)w5723, "shopshed.js:294 view"},
{(const void*)w5728, "shopshed.js:296 function"},
{(const void*)w5774, "shopacts.js:36 at"},
{(const void*)w5834, "shopacts.js:121 at"},
{(const void*)f5904, "shopdeal.js:87 dx"},
{(const void*)w5918, "shopdeal.js:112 function"},
{(const void*)f5948, "shopbig.js:39 clock4"}, {(const void*)w5948, "shopbig.js:39 clock4"},
{(const void*)w5999, "storyart.js:152 back"},
{(const void*)w6001, "storyart.js:152 function"},
{(const void*)f6032, "main.js:107 keepBest"},
{(const void*)f6258, "dials2.js:9 vmax"},
{(const void*)w6416, "dials2.js:393 back"},
{(const void*)w6443, "swaps.js:420 kitOf"},
{(const void*)w6486, "dials.js:86 function"},
{(const void*)w6506, "dials.js:124 small"},
{(const void*)w6701, "dials.js:452 live"},
{(const void*)w6841, "clocks.js:231 function"},
{(const void*)f6872, "clocks.js:295 w"},
{(const void*)w7019, "shelter.js:17 noon"},
{(const void*)w7134, "water.js:64 function"},
{(const void*)w7148, "germanyview.js:6 pen"},
{(const void*)f7191, "germanyview.js:93 at14"},
{(const void*)w7224, "germanchurches.js:54 paintChurch"},
{(const void*)f7229, "germanchurches.js:62 age2"},
{(const void*)w7299, "alpsview.js:37 alpvillage"},
{(const void*)w7377, "alpsview.js:145 dogsled"},
{(const void*)w7394, "alpsview.js:162 race"},
{(const void*)w7425, "germanysights.js:66 tallship"},
{(const void*)w7536, "germanyland.js:67 has"},
{(const void*)w7616, "germanylittles.js:41 disc"},
{(const void*)w7706, "roadfine.js:44 function"},
{(const void*)w7853, "roadclose.js:84 aisle"},
{(const void*)w7872, "roadsolid.js:39 ours"},
{(const void*)w7900, "roadroom.js:47 function"},
{(const void*)w8011, "traffic.js:74 step"},
{(const void*)w8062, "figure.js:31 stretch"},
{(const void*)w8214, "wildkin.js:139 iguana"},
{(const void*)w8240, "roadside.js:31 wet"},
{(const void*)w8285, "roadyard.js:15 slope"},
{(const void*)w8289, "roadyard.js:41 inLane"},
{(const void*)w8304, "moonsuit.js:17 coat"},
{(const void*)f8334, "stationroom.js:46 most"},
{(const void*)w8386, "roadstop.js:131 function"},
{(const void*)f8400, "roadstop.js:174 on13"},
{(const void*)w8450, "stationlocal.js:36 function"},
{(const void*)g8514, "stationplays.js:90 function"}, {(const void*)w8514, "stationplays.js:90 function"},
{(const void*)w8528, "stationplays.js:99 when"},
{(const void*)w8589, "stationlife.js:26 life"},
{(const void*)w8619, "stationlife.js:87 enter"},
{(const void*)w8621, "stationlife.js:89 pet"},
{(const void*)w8633, "stationlife.js:104 function"},
{(const void*)w8644, "stationlife.js:105 leave"},
{(const void*)w8671, "stationlife.js:147 all"},
{(const void*)w8677, "stationlife.js:151 quiet"},
{(const void*)w8787, "stationlife.js:262 ball"},
{(const void*)w8844, "africabeasts.js:8 net"},
{(const void*)w8863, "roadherd.js:22 function"},
{(const void*)w9264, "clouds.js:50 day_"},
{(const void*)f9326, "weather.js:172 edge5"},
{(const void*)w9336, "wild.js:12 when"},
{(const void*)w9499, "shopthings.js:27 tube"},
{(const void*)f9834, "alpssights.js:46 way3"},
{(const void*)w9848, "alpssights.js:71 penstock"},
{(const void*)f9890, "alpsvillage.js:18 X"}, {(const void*)w9890, "alpsvillage.js:18 X"},
{(const void*)w9925, "alpsvillage.js:84 regions3"},
{(const void*)w10026, "alpslittles.js:38 watertrough"},
{(const void*)w10110, "nevadaview.js:24 many"},
{(const void*)w10262, "nevadaland.js:11 mesa2"},
{(const void*)w10263, "nevadaland.js:16 slickrock"},
{(const void*)w10348, "nevadaregions.js:55 species"},
{(const void*)w10364, "nevadathird.js:4 dry2"},
{(const void*)w10477, "nevadasights.js:119 granitecape"},
{(const void*)w10546, "nevadalittles.js:25 fire"},
{(const void*)w10576, "nevadalittles.js:72 movieset"},
{(const void*)w10817, "africaplants.js:32 aloe"},
{(const void*)w10830, "africahouses.js:40 panes3"},
{(const void*)w10930, "africalittles.js:92 photo"},
{(const void*)w10939, "africaview.js:5 SKIRT"},
{(const void*)w11054, "stalls.js:22 onPavement"},
{(const void*)f11055, "stalls.js:22 up6"},
{(const void*)w11122, "africamarket.js:46 fruits"},
{(const void*)w11162, "asiaview.js:33 many3"},
{(const void*)w11228, "asiaview.js:267 bay"},
{(const void*)w11236, "asiaview.js:285 dragonfruit"},
{(const void*)w11361, "asiaplaces.js:185 function"},
{(const void*)w11379, "asiaplaces.js:201 palmmill"},
{(const void*)w11473, "africaplaces.js:146 function"},
{(const void*)w11593, "africa.js:111 dry"},
{(const void*)w11640, "asiabazaar.js:26 function"},
{(const void*)w11689, "asia.js:5 fair"},
{(const void*)w11729, "asia.js:143 function"},
{(const void*)w11731, "asia.js:144 function"},
{(const void*)w11758, "floridaview.js:31 sabal"},
{(const void*)w11763, "floridaview.js:31 seagrape"},
{(const void*)w11764, "floridaview.js:31 palmetto"},
{(const void*)w11819, "floridaview.js:189 spiraltower"},
{(const void*)w11855, "floridaview.js:234 beachcart"},
{(const void*)w12029, "floridaplaces.js:209 function"},
{(const void*)w12030, "floridaplaces.js:209 function"},
{(const void*)w12043, "floridaplaces.js:226 trailerpark"},
{(const void*)w12090, "floridaplaces.js:276 son"},
{(const void*)w12157, "florida.js:33 function"},
{(const void*)w12178, "florida.js:71 function"},
{(const void*)f12281, "moonstamp.js:60 R3"},
{(const void*)w12454, "mooncity.js:134 dusty"},
{(const void*)w12529, "moonlockview.js:125 function"},
{(const void*)w12549, "moonsights.js:46 watchers"},
{(const void*)w12570, "moonstation.js:52 function"},
{(const void*)w12850, "japansights.js:78 quay3"},
{(const void*)w12868, "japanplaces.js:35 kannon"},
{(const void*)w12927, "japanplaces.js:93 boat3"},
{(const void*)w12966, "japanlittles.js:40 DAYTIME"},
{(const void*)w13128, "japan.js:49 function"},
{(const void*)w13129, "japan.js:55 species"},
{(const void*)w13228, "rails.js:19 function"},
{(const void*)f13238, "rails.js:28 sh3"},
{(const void*)w13330, "sites.js:69 function"},
{(const void*)w13348, "sites.js:96 cart"},
{(const void*)w13356, "sites.js:109 tractor"},
{(const void*)w13395, "sites.js:147 cloth"},
{(const void*)w13491, "close.js:16 flower"},
{(const void*)w13700, "moon.js:158 function"},
{(const void*)w13823, "form3.js:101 mid22"},
{(const void*)w13836, "houses.js:8 function"},
{(const void*)w13849, "meet.js:1 boards"},
{(const void*)w13852, "meet.js:1 clocks"},
{(const void*)w13902, "cast.js:31 where"},
{(const void*)w13906, "cast.js:35 function"},
{(const void*)w14186, "scene.js:283 drape"},
{(const void*)w14187, "scene.js:284 at14"},
{(const void*)w14295, "skin.js:6 blur2"},
{(const void*)w14374, "traffic.js:141 lid"},
{(const void*)w14390, "traffic.js:181 back"},
{(const void*)w14398, "traffic.js:195 first"},
{(const void*)w14495, "traffic.js:357 back"},
{(const void*)w14508, "traffic.js:374 back"},
{(const void*)w14572, "traffic.js:493 L3"},
{(const void*)w14661, "traffic.js:645 nose"},
{(const void*)w14728, "eight.js:202 dash"},
{(const void*)w14821, "young.js:115 bonnet"},
{(const void*)w14824, "young.js:144 rear"},
{(const void*)w14885, "young.js:727 rear"},
{(const void*)w14898, "street.js:11 band4"},
{(const void*)w14915, "street.js:157 draw"},
{(const void*)w14919, "street.js:198 dash"},
{(const void*)w15026, "icons.js:576 draw"},
{(const void*)w15044, "tells.js:6 form"},
{(const void*)w15048, "cars3.js:14 oct"},
{(const void*)f15092, "cars3.js:382 q2"},
{(const void*)w15108, "cars2.js:76 draw"},
{(const void*)w15164, "groupc.js:99 front"},
{(const void*)f15185, "hoods.js:18 row7"},
{(const void*)w15324, "maker.js:10 gone"},
{(const void*)w15367, "mirror.js:43 full"},
{(const void*)w15461, "folk.js:30 function"},
{(const void*)f15628, "view.js:107 P14"},
{(const void*)w15630, "view.js:112 bars"},
{(const void*)w15647, "view.js:149 function"},
{(const void*)f15752, "eight.js:94 tube7"},
{(const void*)w15875, "heat.js:17 draw"},
{(const void*)w15922, "scene.js:150 pat"},
{(const void*)w15951, "scene.js:263 flatDrop"},
{(const void*)w15983, "scene.js:387 function"},
{(const void*)f16046, "scene.js:617 Y"},
{(const void*)w16073, "crash.js:12 constructor"},
{(const void*)w16120, "ride.js:12 rest"},
{(const void*)w16121, "ride.js:13 end"},
{(const void*)w16126, "ride.js:20 up"},
{(const void*)w16183, "strip.js:70 floor"},
{(const void*)w16198, "carbook.js:14 len"},
{(const void*)w16219, "profile.js:3 all4"},
{(const void*)w16239, "profile.js:18 function"},
{(const void*)w16272, "garage.js:51 function"},
{(const void*)w16332, "crowd.js:111 verdict"},
{(const void*)w16358, "crowd.js:217 function"},
{(const void*)w16407, "crowd.js:287 fade"},
{(const void*)w16419, "surroundlife.js:7 hours"},
{(const void*)w16594, "surroundlife.js:191 function"},
{(const void*)w16601, "surroundlife.js:197 function"},
{(const void*)w16620, "surroundlife.js:208 function"},
{(const void*)w16694, "surround.js:84 function"},
{(const void*)w16803, "surround.js:189 function"},
{(const void*)w16863, "surround.js:288 function"},
{(const void*)w16868, "station.js:9 lim5"},
{(const void*)w16934, "station.js:148 hush"},
{(const void*)f16972, "station.js:218 puff3"},
{(const void*)w17029, "announcer.js:47 function"},
{(const void*)w17044, "announcer.js:64 function"},
{(const void*)w17152, "stage.js:82 room"},
{(const void*)w17236, "venue.js:87 onto"},
{(const void*)w17352, "roadaid.js:81 constructor"},
{(const void*)w17405, "tour.js:82 settle"},
{(const void*)w17465, "tour.js:221 function"},
{(const void*)w17499, "pad.js:23 clamp27"},
{(const void*)w17549, "builder.js:10 function"},
{(const void*)w17626, "story.js:156 lines"},
{(const void*)w17670, "story.js:245 ask"},
{(const void*)w17817, "story.js:497 function"},
{(const void*)w17825, "story.js:509 function"},
{(const void*)w18139, "career.js:570 check"},
{(const void*)w18154, "career.js:589 rescue"},
{(const void*)w18283, "career.js:963 function"},
{(const void*)w18484, "careerrun.js:112 hear"},
{(const void*)w18596, "shopmarta.js:42 function"},
{(const void*)w18705, "shopollie.js:85 stands3"},
{(const void*)w18718, "shopollie.js:102 function"},
{(const void*)w18771, "shopollie.js:177 function"},
{(const void*)w18822, "shopollie.js:192 function"},
{(const void*)w18851, "shopdrive.js:1 LIVE"},
{(const void*)w18900, "shopdrive.js:70 lift5"},
{(const void*)w18984, "shophome.js:104 things18"},
{(const void*)w19146, "shopshed.js:154 function"},
{(const void*)w19269, "shoplife.js:35 function"},
{(const void*)w19418, "shop.js:14 function"},
{(const void*)w19503, "shop.js:105 idler"},
{(const void*)w19800, "firstevening.js:42 still"},
{(const void*)w19891, "firstevening.js:185 paper"},
{(const void*)w19929, "tin.js:58 arm"},
{(const void*)w19955, "tin.js:104 function"},
{(const void*)w20048, "weekcard.js:68 function"},
{(const void*)w20049, "weekcard.js:73 over"},
{(const void*)w20107, "weekcard.js:120 live"},
{(const void*)w20167, "weekcard.js:157 function"},
{(const void*)w20296, "storyart.js:63 live"},
{(const void*)w20325, "storyart.js:90 page"},
{(const void*)w20326, "storyart.js:90 function"},
{(const void*)w20402, "storyart.js:123 over"},
{(const void*)w20465, "storyart.js:157 now3"},
{(const void*)w20492, "storyart.js:175 live"},
{(const void*)w20566, "storyart.js:202 live"},
{(const void*)w20613, "storyart.js:218 function"},
{(const void*)w20850, "careerview.js:213 function"},
{(const void*)w20866, "careerview.js:241 chips"},
{(const void*)w20874, "careerview.js:247 function"},
{(const void*)w20886, "careerview.js:252 table"},
{(const void*)w20889, "careerview.js:252 function"},
{(const void*)w20901, "careerview.js:262 plain"},
{(const void*)w20984, "main.js:177 function"},
{(const void*)w21014, "main.js:253 foot7"},
{(const void*)w21056, "main.js:286 aUp"},
{(const void*)w21206, "main.js:410 controls"},
{(const void*)w21217, "main.js:412 sound"},
{(const void*)w21244, "main.js:445 function"},
{(const void*)w21282, "main.js:479 hear"},
{(const void*)w21295, "main.js:479 tell"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
