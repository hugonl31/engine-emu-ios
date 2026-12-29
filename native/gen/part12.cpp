#include "game.hpp"
// path 8326
Value w97(const Call& c) { (void)c;   const Value c2_7174 = c.fn->held_()[0]; const Value X_7185 = c.fn->held_()[1]; const Value Y_7186 = c.fn->held_()[2]; const Value x_7181 = c.fn->held_()[3]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7179 = num(c.fn->held_()[5]); const Value dir_7180 = c.fn->held_()[6]; const double y_7182 = num(c.fn->held_()[7]);  Value l_7198 = c[0]; 
(void)({ const Value t914 = c2_7174; invoke(t914, NM(141), SITE(653), nullptr, uint32_t(0)); });
{ double i_7199 = 0.0;
for (; ({ double t916 = i_7199; less(Value(t916), lengthOf(l_7198, SITE(654)), 0); }); (i_7199 = (i_7199 + 1.0))) {
(void)({ const Value t917 = c2_7174; const Value t918 = element(t917, (truthy(i_7199) ? TX(89) : TX(90))); ({ const Value t919[] = {f93(element(element(l_7198, i_7199), 0.0), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(element(element(l_7198, i_7199), 1.0), y_7182, m3_7179))}; call(t918, t917, t919, uint32_t(2)); }); });
} }
(void)({ const Value t920 = c2_7174; invoke(t920, NM(146), SITE(655), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 8472
Value w116(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7177 = c.fn->held_()[0]; const Value X_7185 = c.fn->held_()[1]; const Value Y_7186 = c.fn->held_()[2]; const Value c2_7174 = c.fn->held_()[3]; const Value css11_7175 = c.fn->held_()[4]; const Value x_7181 = c.fn->held_()[5]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7179 = num(c.fn->held_()[7]); const Value dir_7180 = c.fn->held_()[8]; const double y_7182 = num(c.fn->held_()[9]);  Value n3_7321 = c[0]; Value at14_7322 = c[1]; Value t1104 = c[2]; if (t1104.undef()) t1104 = Value(1.5); Value r_7323 = t1104; Value t1105 = c[3]; if (t1105.undef()) t1105 = G.WARM3_275; Value q2_7324 = t1105; Value t1106 = c[4]; if (t1106.undef()) t1106 = Value(0.4); Value p_7325 = t1106; 
Value v_7326 = ({ const Value t1107 = L2_7177; ({ const Value t1108[] = {p_7325, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1107, NM(81), SITE(745), t1108, uint32_t(4)); }); }); Value l_7327 = Value(array());
{ double k_7328 = 0.0;
for (; less(Value(k_7328), n3_7321, 0); (k_7328 = (k_7328 + 1.0))) {
{
const Value t1111 = listOf(({ const Value t1110[] = {Value(k_7328)}; call(at14_7322, undefined, t1110, uint32_t(1)); })); Value a2_7329 = element(t1111, 0.0); Value b_7330 = element(t1111, 1.0); Value al_7331 = element(t1111, 2.0); double e_7332 = Jround((num(({ const Value t1112[] = {Value((num(v_7326) * num(al_7331)))}; call(G.clamp_25, undefined, t1112, uint32_t(1)); })) * 20.0));
if (truthy(e_7332)) {
(void)({ const Value t1116 = ({ const Value t1114 = l_7327; const Value t1115 = Value(e_7332); Value t1113 = element(t1114, t1115); if (!truthy(t1113)) { t1113 = Value(array()); put(t1114, t1115, t1113); } t1113; }); ({ const Value t1117[] = {Value(({ Value t1118 = f93(a2_7329, x_7181, ox_7191, m3_7179, dir_7180); (num(t1118) - (num(r_7323) / 2.0)); })), Value(({ double t1119 = f94(b_7330, y_7182, m3_7179); (t1119 - (num(r_7323) / 2.0)); }))}; invoke(t1116, NM(5), SITE(746), t1117, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1120 = l_7327; ({ const Value t1121[] = {Value(function(w117, "", 2, {c2_7174, r_7323, css11_7175, q2_7324}, 2))}; invoke(t1120, NM(12), SITE(747), t1121, uint32_t(1)); }); });
return undefined;
}
// function 16977
Value w277(const Call& c) { (void)c;   Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_8744 = c.fn->held_()[1]; Box* b_8814 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_8815 = c[0]; Value i_8816 = c[1]; 
if (({ double t4507 = std::fabs((num(x2_8815) - num(top2_8739->v))); (t4507 < std::fabs(({ Value t4506 = element(X_8744, b_8814->v); (num(t4506) - num(top2_8739->v)); }))); })) {
(void)(b_8814->v = i_8816);
}
return undefined;
}
// pressure 17415
double f392(Value h4_9232) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_9232)) / 288.15)), 5.25588));
}
// fuelStop 17542
Value w415(const Call& c) { Globals& G = *now_; (void)c;     Value world_9342 = c[0]; Value a2_9343 = c[1]; Value b_9344 = c[2]; Value dt_9345 = c[3]; Value t5073 = c[4]; if (t5073.undef()) t5073 = Value(object()); const Value t5074 = t5073; needObject(t5074); Value t5075 = get(t5074, NM(497), SITE(3267)); if (t5075.undef()) t5075 = Value(false); Value ask2_9346 = t5075; Value t5076 = get(t5074, NM(398), SITE(3268)); if (t5076.undef()) t5076 = Value(1000000000.0); Value room7_9347 = t5076; 
double v_9348 = (less(dt_9345, Value(0.0), 1) ? ((num(b_9344) - num(a2_9343)) / num(dt_9345)) : 0.0); Value hit2_9349 = ({ const Value t5079 = ({ const Value t5077 = world_9342; ({ const Value t5078[] = {Value((num(a2_9343) - num(get(G.FUEL_556, NM(498), SITE(3269))))), add(b_9344, get(G.FUEL_556, NM(359), SITE(3270))), TX(17)}; invoke(t5077, NM(73), SITE(3271), t5078, uint32_t(3)); }); }); ({ const Value t5080[] = {Value(function(w416, "", 1, {a2_9343}, 2))}; invoke(t5079, NM(332), SITE(3272), t5080, uint32_t(1)); }); });
if (!truthy(hit2_9349)) {
return made(SHAPE(66), {TX(196), Value(0.0), null, Value(0.0)});
}
double from3_9350 = ({ Value t5081 = get(hit2_9349, NM(64), SITE(3273)); (num(t5081) - num(get(G.FUEL_556, NM(498), SITE(3274)))); }); Value to_9351 = ({ Value t5082 = get(hit2_9349, NM(64), SITE(3275)); add(t5082, get(G.FUEL_556, NM(498), SITE(3276))); }); double left_9352 = (num(get(hit2_9349, NM(64), SITE(3277))) - num(b_9344)); bool still11_9353 = ((less(Value(std::fabs(v_9348)), get(G.FUEL_556, NM(502), SITE(3278)), 0) && less(b_9344, Value(from3_9350), 3)) && less(b_9344, to_9351, 2));
Value state4_9354 = (still11_9353 ? TX(197) : (less(b_9344, to_9351, 1) ? TX(196) : (less(b_9344, Value(from3_9350), 3) ? TX(3) : (less(Value(left_9352), get(G.FUEL_556, NM(350), SITE(3279)), 2) ? TX(198) : TX(199)))));
double litres_9355 = 0.0;
if (still11_9353) {
(void)(litres_9355 = (truthy(ask2_9346) ? (num(get(G.FUEL_556, NM(503), SITE(3280))) * num(dt_9345)) : 0.0));
} else {
if (truthy(({ const Value t5083 = ask2_9346; !truthy(t5083) ? t5083 : Value((v_9348 > 0.0)); }))) {
{
double part_9357 = Jmax(0.0, (Jmin(num(b_9344), num(to_9351)) - Jmax(num(a2_9343), from3_9350)));
(void)(litres_9355 = ((part_9357 / v_9348) * num(get(G.FUEL_556, NM(504), SITE(3281)))));
}
}
}
(void)(litres_9355 = Jmin(Jmax(0.0, num(room7_9347)), litres_9355));
return made(SHAPE(67), {state4_9354, Value(litres_9355), hit2_9349, Value(left_9352), Value(({ double t5084 = litres_9355; (t5084 * num(get(hit2_9349, NM(457), SITE(3282)))); })), Value(((v_9348 > 0.0) ? (Jmax(0.0, (num(to_9351) - num(b_9344))) / v_9348) : INFINITY))});
}
// under 18418
Value f453(Value c2_9662, Value o_9663, Value x_9664, double y_9665, double m3_9666, double a2_9667, Value dark4_9668, Value time_9669, bool lit6_9670) { Globals& G = *now_; 
if ((!truthy(get(o_9663, NM(551), SITE(3896))) && !truthy(({ const Value t5849 = get(o_9663, NM(552), SITE(3897)); !truthy(t5849) ? t5849 : get(o_9663, NM(26), SITE(3898)); })))) {
return undefined;
}
(void)({ const Value t5850 = c2_9662; invoke(t5850, NM(54), SITE(3899), nullptr, uint32_t(0)); });
(void)({ const Value t5851 = c2_9662; ({ const Value t5852[] = {x_9664, Value(y_9665)}; invoke(t5851, NM(165), SITE(3900), t5852, uint32_t(2)); }); });
(void)({ const Value t5853 = c2_9662; ({ const Value t5854[] = {Value((-a2_9667))}; invoke(t5853, NM(531), SITE(3901), t5854, uint32_t(1)); }); });
(void)({ const Value t5855 = TX(290); set(c2_9662, NM(281), t5855, SITE(3902)); t5855; });

if (truthy(get(o_9663, NM(551), SITE(3903)))) {
{
(void)({ const Value t5856 = TX(99); set(c2_9662, NM(281), t5856, SITE(3904)); t5856; });
Value q2_9679 = ({ const Value t5857[] = {get(o_9663, NM(551), SITE(3905))}; call(G.hexOf_613, undefined, t5857, uint32_t(1)); }); double A3_9680 = (0.1 + (0.62 * num(dark4_9668))); double L2_9681 = (num(get(o_9663, NM(11), SITE(3906))) * m3_9666);
(void)f454(0.0, (0.1 * m3_9666), (L2_9681 * 0.62), (0.85 * m3_9666), q2_9679, A3_9680, c2_9662);
(void)({ const Value t5859 = ({ const Value t5858[] = {q2_9679, Value((0.25 + (0.7 * num(dark4_9668))))}; call(G.rgba_612, undefined, t5858, uint32_t(2)); }); set(c2_9662, NM(49), t5859, SITE(3907)); t5859; });
(void)({ const Value t5860 = c2_9662; ({ const Value t5861[] = {Value(((-L2_9681) * 0.27)), Value(((-0.17) * m3_9666)), Value((L2_9681 * 0.54)), Value(Jmax(1.2, (0.05 * m3_9666)))}; invoke(t5860, NM(243), SITE(3908), t5861, uint32_t(4)); }); });
(void)({ const Value t5862 = TX(290); set(c2_9662, NM(281), t5862, SITE(3909)); t5862; });
}
}
if (truthy(({ const Value t5863 = get(o_9663, NM(552), SITE(3910)); !truthy(t5863) ? t5863 : get(o_9663, NM(26), SITE(3911)); }))) {
{
Value C22_9682 = ({ Value t5864 = G.COLS_611; element(t5864, get(o_9663, NM(26), SITE(3912))); }); double t_9683 = ({ double t5865 = (num(time_9669) * 2.0); (t5865 * G.TAU12_587); }); double s2_9684 = (0.5 + (0.5 * std::sin(num(add(Value(t_9683), ({ const Value t5866 = get(o_9663, NM(1), SITE(3913)); truthy(t5866) ? t5866 : Value(0.0); })))))); double A3_9685 = (0.05 + ((lit6_9670 ? 0.13 : (truthy(get(o_9663, NM(502), SITE(3914))) ? 0.2 : 0.32)) * num(dark4_9668)));
(void)({ double t5867 = (((-num(get(o_9663, NM(96), SITE(3915)))) * 1.2) * m3_9666); f454(t5867, ((-0.2) * m3_9666), (9.0 * m3_9666), (2.6 * m3_9666), element(C22_9682, 0.0), (A3_9685 * (0.35 + (0.65 * s2_9684))), c2_9662); });
(void)({ double t5868 = ((num(get(o_9663, NM(96), SITE(3916))) * 1.2) * m3_9666); f454(t5868, ((-0.2) * m3_9666), (9.0 * m3_9666), (2.6 * m3_9666), element(C22_9682, 1.0), (A3_9685 * (1.0 - (0.65 * s2_9684))), c2_9662); });
}
}
(void)({ const Value t5869 = c2_9662; invoke(t5869, NM(61), SITE(3917), nullptr, uint32_t(0)); });
return undefined;
}
// y 21939
double f475(Value h4_9890, Value K_9845, double g_9862) { 
return ({ Value t6603 = get(K_9845, NM(587), SITE(4532)); (num(t6603) - ((num(h4_9890) - num(get(K_9845, NM(588), SITE(4533)))) * g_9862)); });
}
// hand5 22471
Value f489(Value q2_10103, Value d_10104, Value S37_10065) { 
return listed({({ Value t6960 = element(S37_10065, 0.0); add(t6960, element(({ const Value t6959 = q2_10103; truthy(t6959) ? t6959 : d_10104; }), 0.0)); }), ({ Value t6962 = element(S37_10065, 1.0); add(t6962, element(({ const Value t6961 = q2_10103; truthy(t6961) ? t6961 : d_10104; }), 1.0)); })});
}
// function 23964
Value w636(const Call& c) { (void)c;   const Value face4_10353 = c.fn->held_()[0]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10285 = c.fn->held_()[2];   
if (!truthy(face4_10353)) {
(void)({ const Value t8680 = c2_10279->v; ({ const Value t8681[] = {get(q2_10285, NM(186), SITE(5617))}; invoke(t8680, NM(145), SITE(5618), t8681, uint32_t(1)); }); });
}
return undefined;
}
// set7 26618
Value f715(Value q2_11296, Value me_11298, Value mid6_11289) { Globals& G = *now_; 
(void)({ const Value t11552 = get(q2_11296, NM(64), SITE(7410)); set(me_11298, NM(0), t11552, SITE(7411)); t11552; });
(void)({ const Value t11554 = ({ const Value t11553[] = {Value((num(get(q2_11296, NM(64), SITE(7412))) - num(mid6_11289))), get(q2_11296, NM(832), SITE(7413))}; call(G.lat_867, undefined, t11553, uint32_t(2)); }); set(me_11298, NM(33), t11554, SITE(7414)); t11554; });
Value a2_11305 = ({ Value t11558 = get(q2_11296, NM(576), SITE(7415)); add(t11558, (({ Value t11557 = ({ const Value t11556[] = {Value((num(get(q2_11296, NM(64), SITE(7418))) - num(mid6_11289)))}; call(G.abs4_854, undefined, t11556, uint32_t(1)); }); less(t11557, Value((num(get(G.STOP_553, NM(484), SITE(7419))) - 2.0)), 1); }) ? ({ const Value t11555[] = {Value((num(get(q2_11296, NM(64), SITE(7416))) - num(mid6_11289))), get(q2_11296, NM(832), SITE(7417))}; call(G.slope_871, undefined, t11555, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t11560 = ({ const Value t11559[] = {a2_11305}; call(G.cos5_856, undefined, t11559, uint32_t(1)); }); set(me_11298, NM(110), t11560, SITE(7420)); t11560; });
(void)({ const Value t11562 = ({ const Value t11561[] = {a2_11305}; call(G.sin5_855, undefined, t11561, uint32_t(1)); }); set(me_11298, NM(64), t11562, SITE(7421)); t11562; });
return undefined;
}
// function 26821
Value w721(const Call& c) { (void)c;     Value u_11353 = c[0]; 
return Value(!equal(get(u_11353, NM(117), SITE(7471)), TX(628)));
}
// shopFront 27492
Value f779(Value K_11687, Value i_11688, Value me_11689, Value live3_11690) { Globals& G = *now_; 
const Value t12432 = K_11687; needObject(t12432); Value c2_11691 = get(t12432, NM(110), SITE(7951)); Value world_11692 = get(t12432, NM(101), SITE(7952)); Value css11_11693 = get(t12432, NM(198), SITE(7953)); Value mixc14_11694 = get(t12432, NM(199), SITE(7954)); Value L2_11695 = get(t12432, NM(154), SITE(7955)); Value PX_11696 = get(t12432, NM(268), SITE(7956)); Value dz_11697 = get(t12432, NM(257), SITE(7957)); Value line8_11698 = get(t12432, NM(204), SITE(7958)); Value ink_11699 = ({ const Value t12433[] = {({ const Value t12434[] = {line8_11698, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_11694, undefined, t12434, uint32_t(3)); }), Value(0.9)}; call(css11_11693, undefined, t12433, uint32_t(2)); }); Value out8_11700 = Value(array());
(void)({ PX_11696; undefined; });
Value box10_11701 = f764(K_11687, i_11688, ink_11699);
Value look7_11702 = ({ const Value t12435 = get(get(world_11692, NM(63), SITE(7959)), NM(501), SITE(7960)); truthy(t12435) ? t12435 : Value(object()); }); Value own8_11703 = ({ const Value t12437 = ({ Value t12436 = G.LOOK3_933; element(t12436, get(i_11688, NM(70), SITE(7961))); }); truthy(t12437) ? t12437 : get(G.LOOK3_933, NM(501), SITE(7962)); }); Value P14_11704 = Value(function(w780, "P14", 1, {mixc14_11694, L2_11695}, 2)); Value T4_11705 = made(SHAPE(93), {P14_11704, ink_11699, Value(function(w781, "glow", 0, {css11_11693, L2_11695}, 2)), get(L2_11695, NM(189), SITE(7963)), Value(function(w782, "r", 1, {i_11688}, 2)), ({ Value t12442 = ({ const Value t12438 = get(look7_11702, NM(856), SITE(7964)); truthy(t12438) ? t12438 : G.ACCENT_920; }); element(t12442, ({ Value t12441 = ({ const Value t12439 = get(i_11688, NM(86), SITE(7965)); truthy(t12439) ? t12439 : Value(0.0); }); Jmod(num(t12441), num(lengthOf(({ const Value t12440 = get(look7_11702, NM(856), SITE(7966)); truthy(t12440) ? t12440 : G.ACCENT_920; }), SITE(7967)))); })); })});
(void)({ const Value t12443 = live3_11690; set(T4_11705, NM(768), t12443, SITE(7968)); t12443; });
(void)({ const Value t12444 = Value(function(w783, "", 1, {world_11692, i_11688, K_11687, T4_11705, live3_11690, box10_11701}, 2)); set(T4_11705, NM(398), t12444, SITE(7969)); t12444; });
{
Value B12_11712 = ({ const Value t12445[] = {get(G.AT_915, NM(337), SITE(7970))}; call(box10_11701, undefined, t12445, uint32_t(1)); });
if (truthy(({ const Value t12446 = B12_11712; ({ const Value t12447[] = {Value((-14.0)), Value(24.0)}; invoke(t12446, NM(855), SITE(7971), t12447, uint32_t(2)); }); }))) {
(void)({ const Value t12448 = out8_11700; ({ const Value t12449[] = {listed({get(G.AT_915, NM(337), SITE(7972)), Value(function(w784, "", 0, {look7_11702, own8_11703, K_11687, i_11688, B12_11712, T4_11705}, 2))})}; invoke(t12448, NM(5), SITE(7973), t12449, uint32_t(1)); }); });
}
}
{
Value B12_11713 = ({ const Value t12450[] = {get(G.AT_915, NM(857), SITE(7974))}; call(box10_11701, undefined, t12450, uint32_t(1)); });
if (truthy(({ const Value t12451 = B12_11713; ({ const Value t12452[] = {Value((-19.0)), Value(19.0)}; invoke(t12451, NM(855), SITE(7975), t12452, uint32_t(2)); }); }))) {
(void)({ const Value t12453 = out8_11700; ({ const Value t12454[] = {listed({get(G.AT_915, NM(857), SITE(7976)), Value(function(w785, "", 0, {K_11687, i_11688, B12_11713, T4_11705, look7_11702, me_11689}, 2))})}; invoke(t12453, NM(5), SITE(7977), t12454, uint32_t(1)); }); });
}
}
{
double z_11714 = 26.3; Value B12_11715 = ({ const Value t12455[] = {Value(z_11714)}; call(box10_11701, undefined, t12455, uint32_t(1)); }); double x_11716 = (-58.0);
if (truthy(({ const Value t12456 = B12_11715; ({ const Value t12457[] = {Value((x_11716 - 3.0)), Value((x_11716 + 3.0))}; invoke(t12456, NM(855), SITE(7978), t12457, uint32_t(2)); }); }))) {
(void)({ const Value t12458 = out8_11700; ({ const Value t12459[] = {listed({Value(z_11714), Value(function(w786, "", 0, {look7_11702, K_11687, i_11688, B12_11715, T4_11705, Value(x_11716)}, 2))})}; invoke(t12458, NM(5), SITE(7979), t12459, uint32_t(1)); }); });
}
}
{
Value B12_11717 = ({ const Value t12460[] = {get(G.AT_915, NM(217), SITE(7980))}; call(box10_11701, undefined, t12460, uint32_t(1)); });
if (truthy(({ const Value t12461 = B12_11717; ({ const Value t12462[] = {Value((-20.0)), Value(20.0)}; invoke(t12461, NM(855), SITE(7981), t12462, uint32_t(2)); }); }))) {
(void)({ const Value t12463 = out8_11700; ({ const Value t12464[] = {listed({get(G.AT_915, NM(217), SITE(7982)), Value(function(w787, "", 0, {look7_11702, own8_11703, K_11687, i_11688, B12_11717, T4_11705, box10_11701}, 2))})}; invoke(t12463, NM(5), SITE(7983), t12464, uint32_t(1)); }); });
}
}
return out8_11700;
}
// filler 28044
Value f791(Value K_11745, Value i_11746, Value me_11747, Value s2_11748, Value len_11749, Value ahead2_11750) { Globals& G = *now_; if (missing(ahead2_11750)) ahead2_11750 = Value(false); 
if ((!truthy(me_11747) || (!equal(get(me_11747, NM(499), SITE(8078)), TX(647)) && !truthy(({ const bool t12610 = equal(get(me_11747, NM(499), SITE(8079)), TX(648)); !t12610 ? Value(t12610) : get(me_11747, NM(183), SITE(8080)); }))))) {
return null;
}
const Value t12611 = K_11745; needObject(t12611); Value c2_11751 = get(t12611, NM(110), SITE(8081)); double z_11752 = 17.35; double x_11753 = ((-num(len_11749)) * 0.3); double px3_11754 = ({ Value t12613 = ({ const Value t12612[] = {i_11746, get(me_11747, NM(862), SITE(8082))}; call(G.dockAt_555, undefined, t12612, uint32_t(2)); }); (num(t12613) - num(get(i_11746, NM(64), SITE(8083)))); });
return listed({Value(z_11752), Value(function(w792, "", 0, {K_11745, Value(z_11752), i_11746, s2_11748, Value(x_11753), Value(px3_11754), ahead2_11750, c2_11751, me_11747}, 2))});
}
// function 28047
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value K_11745 = c.fn->held_()[0]; const double z_11752 = num(c.fn->held_()[1]); const Value i_11746 = c.fn->held_()[2]; const Value s2_11748 = c.fn->held_()[3]; const double x_11753 = num(c.fn->held_()[4]); const double px3_11754 = num(c.fn->held_()[5]); const Value ahead2_11750 = c.fn->held_()[6]; const Value c2_11751 = c.fn->held_()[7]; const Value me_11747 = c.fn->held_()[8];   
double m3_11755 = ({ Value t12614 = get(K_11745, NM(166), SITE(8084)); (num(t12614) / num(add(Value(z_11752), get(K_11745, NM(257), SITE(8085))))); }); double sx_11757 = ((num(s2_11748) - num(get(i_11746, NM(64), SITE(8086)))) + x_11753); Value a2_11758 = f793((px3_11754 + 0.4), 1.4, get(G.AT_915, NM(857), SITE(8087)), K_11745, i_11746); Value b_11759 = (truthy(ahead2_11750) ? f793((sx_11757 + 0.98), 0.9, Value(z_11752), K_11745, i_11746) : f793((sx_11757 + 0.1), 0.86, Value(16.8), K_11745, i_11746)); Value mid6_11760 = (truthy(ahead2_11750) ? f793((sx_11757 + 0.1), (-0.35), Value(z_11752), K_11745, i_11746) : f793(((px3_11754 + sx_11757) / 2.0), 0.15, Value(17.4), K_11745, i_11746));
if (truthy(ahead2_11750)) {
{
Value q2_11767 = f793((sx_11757 - 0.55), 1.3, Value(z_11752), K_11745, i_11746);
(void)({ const Value t12615 = element(q2_11767, 0.0); put(a2_11758, Value(0.0), t12615); t12615; });
(void)({ const Value t12616 = element(q2_11767, 1.0); put(a2_11758, Value(1.0), t12616); t12616; });
}
}
(void)({ const Value t12619 = ({ const Value t12617 = K_11745; ({ const Value t12618[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t12617, NM(198), SITE(8088), t12618, uint32_t(1)); }); }); set(c2_11751, NM(140), t12619, SITE(8089)); t12619; });
(void)({ const double t12620 = Jmax(1.2, (0.07 * m3_11755)); set(c2_11751, NM(144), Value(t12620), SITE(8090)); t12620; });
if (equal(get(me_11747, NM(499), SITE(8091)), TX(647))) {
{
(void)({ const Value t12621 = c2_11751; invoke(t12621, NM(141), SITE(8092), nullptr, uint32_t(0)); });
(void)({ const Value t12622 = c2_11751; ({ Arr* t12623 = array(1); spread(t12623, a2_11758); const Value t12623r = invoke(t12622, NM(148), SITE(8093), t12623->a, uint32_t(t12623->n)); keep(t12623); t12623r; }); });
(void)({ const Value t12624 = c2_11751; ({ Arr* t12625 = array(2); spread(t12625, mid6_11760); spread(t12625, b_11759); const Value t12625r = invoke(t12624, NM(329), SITE(8094), t12625->a, uint32_t(t12625->n)); keep(t12625); t12625r; }); });
(void)({ const Value t12626 = c2_11751; invoke(t12626, NM(145), SITE(8095), nullptr, uint32_t(0)); });
}
}
const Value t12627 = listOf(f793((sx_11757 + 0.55), 0.0, Value(z_11752), K_11745, i_11746)); Value X_11761 = element(t12627, 0.0); Value Y_11762 = element(t12627, 1.0); Value tint4_11763 = Value(function(w794, "tint4", 1, {K_11745}, 2));
(void)f486(c2_11751, X_11761, Y_11762, Value(m3_11755), ({ Obj* t12628 = object(7); t12628->put(NM(95), (equal(get(me_11747, NM(499), SITE(8096)), TX(647)) ? TX(647) : TX(50))); t12628->put(NM(96), Value((truthy(ahead2_11750) ? 1.0 : (-1.0)))); t12628->put(NM(105), get(K_11745, NM(105), SITE(8097))); copyInto(t12628, G.DRIVER_940); copyInto(t12628, ((equal(get(get(get(K_11745, NM(101), SITE(8098)), NM(63), SITE(8099)), NM(1), SITE(8100)), TX(43)) && !truthy(({ const Value t12631 = get(get(K_11745, NM(101), SITE(8101)), NM(63), SITE(8102)); ({ const Value t12632[] = {get(K_11745, NM(101), SITE(8103)), get(i_11746, NM(64), SITE(8104))}; invoke(t12631, NM(865), SITE(8105), t12632, uint32_t(2)); }); }))) ? ({ const Value t12629[] = {K_11745, ({ Obj* t12630 = object(2); copyInto(t12630, G.DRIVER_940); t12630->put(NM(9), TX(623)); Value{t12630}; })}; call(G.outfit_900, undefined, t12629, uint32_t(2)); }) : Value(0.0))); t12628->put(NM(263), tint4_11763); t12628->put(NM(204), ({ const Value t12633 = K_11745; ({ const Value t12634[] = {({ const Value t12635 = K_11745; ({ const Value t12636[] = {get(K_11745, NM(204), SITE(8106)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t12635, NM(199), SITE(8107), t12636, uint32_t(3)); }); }), Value(0.85)}; invoke(t12633, NM(198), SITE(8108), t12634, uint32_t(2)); }); })); Value{t12628}; }));
return undefined;
}
// function 28690
static Sleeper g856(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12052 = c.fn->held_()[0]; const Value a2_12060 = c.fn->held_()[1]; const Value home2_12061 = c.fn->held_()[2];  
{ double i_12062 = 0.0;
for (; ({ double t13545 = i_12062; less(Value(t13545), ({ const Value t13543 = S37_12052; ({ const Value t13544[] = {Value(4.0), Value(6.0)}; invoke(t13543, NM(899), SITE(8584), t13544, uint32_t(2)); }); }), 0); }); (i_12062 = (i_12062 + 1.0))) {
{
(void)(co_await Each{({ const Value t13546 = S37_12052; ({ const Value t13547[] = {({ const Value t13548 = S37_12052; ({ const Value t13549[] = {Value(0.4), Value(2.6)}; invoke(t13548, NM(97), SITE(8585), t13549, uint32_t(2)); }); })}; invoke(t13546, NM(835), SITE(8586), t13547, uint32_t(1)); }); })});
Value n3_12063 = ({ const Value t13550 = S37_12052; ({ const Value t13551[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13550, NM(899), SITE(8587), t13551, uint32_t(3)); }); });
{ double e_12064 = 0.0;
for (; less(Value(e_12064), n3_12063, 0); (e_12064 = (e_12064 + 1.0))) {
(void)(co_await Each{({ const Value t13553[] = {S37_12052, a2_12060, Value(({ double t13558 = (num(home2_12061) - 0.3); Jmax(t13558, ({ Value t13557 = add(home2_12061, Value(0.45)); Jmin(num(t13557), num(({ Value t13556 = get(a2_12060, NM(0), SITE(8588)); add(t13556, ({ const Value t13554 = S37_12052; ({ const Value t13555[] = {Value((-0.5)), Value(0.5)}; invoke(t13554, NM(97), SITE(8589), t13555, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t13559 = S37_12052; ({ const Value t13560[] = {Value(0.16), Value(0.42)}; invoke(t13559, NM(97), SITE(8590), t13560, uint32_t(2)); }); })}; call(G.hop_5560, undefined, t13553, uint32_t(5)); })});
} }
if (truthy(({ const Value t13561 = S37_12052; ({ const Value t13562[] = {Value(0.4)}; invoke(t13561, NM(584), SITE(8591), t13562, uint32_t(1)); }); }))) {
{
(void)({ const double t13563 = 1.0; set(a2_12060, NM(738), Value(t13563), SITE(8592)); t13563; });
(void)(co_await Each{({ const Value t13564 = S37_12052; ({ const Value t13565[] = {({ const Value t13566 = S37_12052; ({ const Value t13567[] = {Value(1.0), Value(2.0)}; invoke(t13566, NM(97), SITE(8593), t13567, uint32_t(2)); }); })}; invoke(t13564, NM(835), SITE(8594), t13565, uint32_t(1)); }); })});
(void)({ const double t13568 = 0.0; set(a2_12060, NM(738), Value(t13568), SITE(8595)); t13568; });
}
}
if (truthy(({ const Value t13569 = S37_12052; ({ const Value t13570[] = {Value(0.35)}; invoke(t13569, NM(584), SITE(8596), t13570, uint32_t(1)); }); }))) {
(void)({ const Value t13571 = S37_12052; ({ const Value t13572[] = {TX(686), Value((-24.0)), a2_12060, Value(0.0)}; invoke(t13571, NM(882), SITE(8597), t13572, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 29144
Value w936(const Call& c) { (void)c;     Value S37_12221 = c[0]; 
return ({ const Value t14525 = S37_12221; ({ const Value t14526[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t14525, NM(899), SITE(9236), t14526, uint32_t(3)); }); });
}
// function 29302
Value w958(const Call& c) { (void)c;     Value S38_12272 = c[0]; 
return ({ Obj* t14852 = object(12); copyInto(t14852, ({ const Value t14853 = S38_12272; ({ const Value t14854[] = {TX(662)}; invoke(t14853, NM(889), SITE(9475), t14854, uint32_t(1)); }); })); t14852->put(NM(112), TX(1016)); t14852->put(NM(113), TX(1016)); t14852->put(NM(120), Value(1.0)); t14852->put(NM(641), Value(1.0)); t14852->put(NM(125), Value(0.0)); t14852->put(NM(121), Value(0.0)); t14852->put(NM(124), Value(0.0)); t14852->put(NM(122), Value(0.0)); t14852->put(NM(123), Value(0.0)); t14852->put(NM(642), Value(0.0)); t14852->put(NM(116), TX(1017)); Value{t14852}; });
}
// function 31259
static Sleeper g1211(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12833 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18972 = S37_12833; ({ const Value t18973[] = {Value(0.1)}; invoke(t18972, NM(835), SITE(12251), t18973, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 32418
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13231 = c[0]; Value car3_13232 = c[1]; Value i_13233 = c[2]; Value driver3_13234 = c[3]; 
(void)(co_await Each{({ const Value t21413 = S37_13231; ({ const Value t21414[] = {({ Value t21419 = ({ const Value t21415 = S37_13231; ({ const Value t21416[] = {Value(2.0), Value(9.0)}; invoke(t21415, NM(97), SITE(13827), t21416, uint32_t(2)); }); }); add(t21419, Value((num(i_13233) * num(({ const Value t21417 = S37_13231; ({ const Value t21418[] = {Value(4.0), Value(12.0)}; invoke(t21417, NM(97), SITE(13828), t21418, uint32_t(2)); }); }))))); })}; invoke(t21413, NM(835), SITE(13829), t21414, uint32_t(1)); }); })});
Value a2_13235 = ({ const Value t21420 = car3_13232; ({ const Value t21421[] = {({ const Value t21422 = S37_13231; ({ const Value t21423[] = {TX(876), TX(662), TX(708), TX(934), TX(711), TX(934), TX(16), TX(661)}; invoke(t21422, NM(899), SITE(13830), t21423, uint32_t(8)); }); }), Value((0.5 + (num(i_13233) * 0.4)))}; invoke(t21420, NM(904), SITE(13831), t21421, uint32_t(2)); }); }); bool kid3_13236 = less(get(a2_13235, NM(117), SITE(13832)), Value(0.8), 0); Value z_13237 = ({ Value t21428 = get(car3_13232, NM(91), SITE(13833)); add(t21428, (less(get(car3_13232, NM(88), SITE(13836)), Value(18.0), 1) ? Value((-num(({ const Value t21424 = S37_13231; ({ const Value t21425[] = {Value(0.2), Value(0.8)}; invoke(t21424, NM(97), SITE(13834), t21425, uint32_t(2)); }); })))) : ({ const Value t21426 = S37_13231; ({ const Value t21427[] = {Value(0.2), Value(0.8)}; invoke(t21426, NM(97), SITE(13835), t21427, uint32_t(2)); }); }))); });
Value x_13238 = ({ Value t21431 = get(car3_13232, NM(0), SITE(13837)); add(t21431, ({ const Value t21429 = S37_13231; ({ const Value t21430[] = {Value((-3.5)), Value(3.5)}; invoke(t21429, NM(97), SITE(13838), t21430, uint32_t(2)); }); })); }); Value k_13239 = (kid3_13236 ? ({ const Value t21432 = S37_13231; ({ const Value t21433[] = {TX(1126), TX(1282), TX(935), TX(1283), TX(1284), TX(171)}; invoke(t21432, NM(899), SITE(13839), t21433, uint32_t(6)); }); }) : ({ const Value t21434 = S37_13231; ({ const Value t21435[] = {TX(1126), TX(49), TX(720), TX(753), TX(610), TX(1285), TX(1201), TX(665), TX(1283), TX(1286), TX(171)}; invoke(t21434, NM(899), SITE(13840), t21435, uint32_t(11)); }); }));
if (equal(k_13239, TX(1126))) {
{
(void)(co_await Each{({ const Value t21436 = a2_13235; ({ const Value t21437[] = {({ const Value t21438 = S37_13231; ({ const Value t21439[] = {Value(10.0), Value(30.0)}; invoke(t21438, NM(97), SITE(13841), t21439, uint32_t(2)); }); })}; invoke(t21436, NM(337), SITE(13842), t21437, uint32_t(1)); }); })});
const Value t21441 = listOf(({ const Value t21440[] = {S37_13231}; call(G.snack_992, undefined, t21440, uint32_t(1)); })); Value has8_13240 = element(t21441, 0.0); Value pose3_13241 = element(t21441, 1.0);
(void)({ const Value t21442 = has8_13240; set(a2_13235, NM(10), t21442, SITE(13843)); t21442; });
(void)(co_await Each{({ const Value t21443 = a2_13235; ({ const Value t21444[] = {x_13238, z_13237, Value(object())}; invoke(t21443, NM(898), SITE(13844), t21444, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_13235; ({ const Value t21446[] = {pose3_13241, ({ const Value t21447 = S37_13231; ({ const Value t21448[] = {Value(6.0), Value(18.0)}; invoke(t21447, NM(97), SITE(13845), t21448, uint32_t(2)); }); }), made(SHAPE(183), {({ const Value t21449 = S37_13231; ({ const Value t21450[] = {TX(340), TX(419), TX(397), TX(428)}; invoke(t21449, NM(899), SITE(13846), t21450, uint32_t(4)); }); })})}; invoke(t21445, NM(902), SITE(13847), t21446, uint32_t(3)); }); })});
(void)({ const Value t21451 = ({ 0.0; undefined; }); set(a2_13235, NM(10), t21451, SITE(13848)); t21451; });
}
} else {
if (equal(k_13239, TX(1282))) {
{
(void)(co_await Each{({ const Value t21452 = a2_13235; ({ const Value t21453[] = {x_13238, z_13237}; invoke(t21452, NM(898), SITE(13849), t21453, uint32_t(2)); }); })});
{ double n3_13242 = 0.0;
for (; (n3_13242 < 4.0); (n3_13242 = (n3_13242 + 1.0))) {
{
(void)(co_await Each{({ const Value t21455 = a2_13235; ({ const Value t21456[] = {TX(940), ({ const Value t21457 = S37_13231; ({ const Value t21458[] = {Value(1.5), Value(4.0)}; invoke(t21457, NM(97), SITE(13850), t21458, uint32_t(2)); }); })}; invoke(t21455, NM(902), SITE(13851), t21456, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21459 = a2_13235; ({ const Value t21460[] = {add(x_13238, ({ const Value t21461 = S37_13231; ({ const Value t21462[] = {Value((-1.5)), Value(1.5)}; invoke(t21461, NM(97), SITE(13852), t21462, uint32_t(2)); }); })), z_13237, made(SHAPE(185), {({ const Value t21463 = S37_13231; ({ const Value t21464[] = {Value(0.5)}; invoke(t21463, NM(584), SITE(13853), t21464, uint32_t(1)); }); })})}; invoke(t21459, NM(898), SITE(13854), t21460, uint32_t(3)); }); })});
if (truthy(({ const Value t21465 = S37_13231; ({ const Value t21466[] = {Value(0.2)}; invoke(t21465, NM(584), SITE(13855), t21466, uint32_t(1)); }); }))) {
(void)({ const Value t21467 = S37_13231; ({ const Value t21468[] = {TX(948), Value((-20.0)), a2_13235}; invoke(t21467, NM(882), SITE(13856), t21468, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_13239, TX(935))) {
{
(void)(co_await Each{({ const Value t21469 = a2_13235; ({ const Value t21470[] = {x_13238, z_13237}; invoke(t21469, NM(898), SITE(13857), t21470, uint32_t(2)); }); })});
Value b_13243 = ({ const Value t21471 = S37_13231; ({ const Value t21472[] = {TX(935), add(get(a2_13235, NM(0), SITE(13858)), Value(0.4)), z_13237}; invoke(t21471, NM(907), SITE(13859), t21472, uint32_t(3)); }); });
{ double n3_13244 = 0.0;
for (; (n3_13244 < 5.0); (n3_13244 = (n3_13244 + 1.0))) {
{
(void)({ const double t21474 = 0.0; set(b_13243, NM(616), Value(t21474), SITE(13860)); t21474; });
(void)({ const Value t21475 = S37_13231; ({ const Value t21476[] = {TX(935), Value((-24.0)), b_13243}; invoke(t21475, NM(882), SITE(13861), t21476, uint32_t(3)); }); });
Value to_13245 = ({ Value t21479 = get(a2_13235, NM(0), SITE(13862)); add(t21479, ({ const Value t21477 = S37_13231; ({ const Value t21478[] = {Value((-2.0)), Value(2.0)}; invoke(t21477, NM(97), SITE(13863), t21478, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21480 = a2_13235; ({ const Value t21481[] = {TX(755), Value(0.8)}; invoke(t21480, NM(902), SITE(13864), t21481, uint32_t(2)); }); })});
(void)({ const Value t21482 = to_13245; set(b_13243, NM(0), t21482, SITE(13865)); t21482; });
(void)(co_await Each{({ const Value t21483 = a2_13235; ({ const Value t21484[] = {Value((num(to_13245) - 0.4)), z_13237, made(SHAPE(185), {Value(true)})}; invoke(t21483, NM(898), SITE(13866), t21484, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21485 = true; set(b_13243, NM(908), Value(t21485), SITE(13867)); t21485; });
}
} else {
if (equal(k_13239, TX(1283))) {
{
(void)(co_await Each{({ const Value t21486 = a2_13235; ({ const Value t21487[] = {TX(698), Value(1.2)}; invoke(t21486, NM(902), SITE(13868), t21487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21488 = a2_13235; ({ const Value t21489[] = {({ const Value t21490 = get(get(S37_13231, NM(909), SITE(13869)), NM(839), SITE(13870)); !t21490.none() ? t21490 : x_13238; }), get(G.Z_986, NM(317), SITE(13871)), made(SHAPE(185), {Value(true)})}; invoke(t21488, NM(898), SITE(13872), t21489, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21491 = a2_13235; ({ const Value t21492[] = {({ const Value t21493 = S37_13231; ({ const Value t21494[] = {Value(20.0), Value(45.0)}; invoke(t21493, NM(97), SITE(13873), t21494, uint32_t(2)); }); }), made(SHAPE(267), {Value(true)})}; invoke(t21491, NM(337), SITE(13874), t21492, uint32_t(2)); }); })});
}
} else {
if (equal(k_13239, TX(1284))) {
{
(void)(co_await Each{({ const Value t21495 = a2_13235; ({ const Value t21496[] = {x_13238, z_13237}; invoke(t21495, NM(898), SITE(13875), t21496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21497 = a2_13235; ({ const Value t21498[] = {TX(619), ({ const Value t21499 = S37_13231; ({ const Value t21500[] = {Value(12.0), Value(35.0)}; invoke(t21499, NM(97), SITE(13876), t21500, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t21497, NM(902), SITE(13877), t21498, uint32_t(3)); }); })});
}
} else {
if (equal(k_13239, TX(753))) {
{
(void)(co_await Each{({ const Value t21501 = a2_13235; ({ const Value t21502[] = {add(element(get(S37_13231, NM(296), SITE(13878)), 0.0), Value(2.0)), add(get(G.Z_986, NM(953), SITE(13879)), Value(0.3))}; invoke(t21501, NM(898), SITE(13880), t21502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21503[] = {S37_13231, a2_13235, ({ const Value t21504 = S37_13231; ({ const Value t21505[] = {Value(12.0), Value(26.0)}; invoke(t21504, NM(97), SITE(13881), t21505, uint32_t(2)); }); })}; call(G.smoker_5577, undefined, t21503, uint32_t(3)); })});
}
} else {
if (equal(k_13239, TX(610))) {
{
(void)(co_await Each{({ const Value t21506 = a2_13235; ({ const Value t21507[] = {x_13238, z_13237}; invoke(t21506, NM(898), SITE(13882), t21507, uint32_t(2)); }); })});
if (truthy(({ const Value t21510 = ({ const Value t21508 = S37_13231; ({ const Value t21509[] = {Value(0.5)}; invoke(t21508, NM(584), SITE(13883), t21509, uint32_t(1)); }); }); !truthy(t21510) ? t21510 : get(S37_13231, NM(825), SITE(13884)); }))) {
{
(void)(co_await Each{({ const Value t21511 = a2_13235; ({ const Value t21512[] = {({ Value t21515 = get(get(S37_13231, NM(825), SITE(13885)), NM(0), SITE(13886)); add(t21515, ({ const Value t21513 = S37_13231; ({ const Value t21514[] = {Value((-1.0)), Value(1.0)}; invoke(t21513, NM(97), SITE(13887), t21514, uint32_t(2)); }); })); }), get(G.Z_986, NM(183), SITE(13888))}; invoke(t21511, NM(898), SITE(13889), t21512, uint32_t(2)); }); })});
(void)({ const double t21518 = (truthy(({ const Value t21516 = S37_13231; ({ const Value t21517[] = {Value(0.5)}; invoke(t21516, NM(584), SITE(13890), t21517, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13235, NM(96), Value(t21518), SITE(13891)); t21518; });
}
}
(void)(co_await Each{({ const Value t21519 = a2_13235; ({ const Value t21520[] = {TX(610), ({ const Value t21521 = S37_13231; ({ const Value t21522[] = {Value(2.0), Value(4.0)}; invoke(t21521, NM(97), SITE(13892), t21522, uint32_t(2)); }); }), made(SHAPE(98), {TX(614)})}; invoke(t21519, NM(902), SITE(13893), t21520, uint32_t(3)); }); })});
(void)({ const Value t21523 = S37_13231; ({ const Value t21524[] = {TX(1202), Value((-26.0)), a2_13235}; invoke(t21523, NM(882), SITE(13894), t21524, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21525 = a2_13235; ({ const Value t21526[] = {TX(981), ({ const Value t21527 = S37_13231; ({ const Value t21528[] = {Value(2.0), Value(5.0)}; invoke(t21527, NM(97), SITE(13895), t21528, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t21525, NM(902), SITE(13896), t21526, uint32_t(3)); }); })});
}
} else {
if (equal(k_13239, TX(1285))) {
{
(void)(co_await Each{({ const Value t21529 = a2_13235; ({ const Value t21530[] = {Value((num(get(car3_13232, NM(513), SITE(13897))) - 0.5)), get(car3_13232, NM(91), SITE(13898))}; invoke(t21529, NM(898), SITE(13899), t21530, uint32_t(2)); }); })});
(void)({ const double t21531 = 1.0; set(a2_13235, NM(96), Value(t21531), SITE(13900)); t21531; });
(void)(co_await Each{({ const Value t21532 = a2_13235; ({ const Value t21533[] = {TX(173), ({ const Value t21534 = S37_13231; ({ const Value t21535[] = {Value(4.0), Value(9.0)}; invoke(t21534, NM(97), SITE(13901), t21535, uint32_t(2)); }); })}; invoke(t21532, NM(902), SITE(13902), t21533, uint32_t(2)); }); })});
Value c2_13246 = ({ const Value t21536 = S37_13231; ({ const Value t21537[] = {({ const Value t21538 = S37_13231; ({ const Value t21539[] = {TX(139), TX(242), TX(1287), TX(315)}; invoke(t21538, NM(899), SITE(13903), t21539, uint32_t(4)); }); }), Value((num(get(car3_13232, NM(513), SITE(13904))) - 1.0)), Value((num(get(car3_13232, NM(91), SITE(13905))) - 0.1))}; invoke(t21536, NM(907), SITE(13906), t21537, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21540 = a2_13235; ({ const Value t21541[] = {TX(752), Value(2.0)}; invoke(t21540, NM(902), SITE(13907), t21541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21542 = a2_13235; ({ const Value t21543[] = {TX(778), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t21542, NM(902), SITE(13908), t21543, uint32_t(3)); }); })});
(void)({ const bool t21544 = true; set(c2_13246, NM(908), Value(t21544), SITE(13909)); t21544; });
(void)(co_await Each{({ const Value t21545 = a2_13235; ({ const Value t21546[] = {TX(173), Value(2.5), made(SHAPE(177), {Value(1.0)})}; invoke(t21545, NM(902), SITE(13910), t21546, uint32_t(3)); }); })});
(void)({ const Value t21547 = S37_13231; ({ const Value t21548[] = {TX(1288), Value((-15.0)), a2_13235}; invoke(t21547, NM(882), SITE(13911), t21548, uint32_t(3)); }); });
}
} else {
if (equal(k_13239, TX(1201))) {
{
(void)(co_await Each{({ const Value t21549 = a2_13235; ({ const Value t21550[] = {x_13238, z_13237}; invoke(t21549, NM(898), SITE(13912), t21550, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21551 = a2_13235; ({ const Value t21552[] = {TX(915), ({ const Value t21553 = S37_13231; ({ const Value t21554[] = {Value(6.0), Value(14.0)}; invoke(t21553, NM(97), SITE(13913), t21554, uint32_t(2)); }); }), made(SHAPE(98), {TX(1201)})}; invoke(t21551, NM(902), SITE(13914), t21552, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21555 = a2_13235; ({ const Value t21556[] = {TX(459), Value(2.0)}; invoke(t21555, NM(902), SITE(13915), t21556, uint32_t(2)); }); })});
if (truthy(({ const Value t21557 = S37_13231; ({ const Value t21558[] = {Value(0.4)}; invoke(t21557, NM(584), SITE(13916), t21558, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21559 = a2_13235; ({ const Value t21560[] = {TX(782), Value(2.5)}; invoke(t21559, NM(902), SITE(13917), t21560, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_13239, TX(665))) {
{
(void)(co_await Each{({ const Value t21561 = a2_13235; ({ const Value t21562[] = {x_13238, z_13237}; invoke(t21561, NM(898), SITE(13918), t21562, uint32_t(2)); }); })});
const Value t21564 = listOf(({ const Value t21563[] = {S37_13231}; call(G.snack_992, undefined, t21563, uint32_t(1)); })); Value has8_13247 = element(t21564, 0.0); Value pose3_13248 = element(t21564, 1.0);
(void)(co_await Each{({ const Value t21565 = a2_13235; ({ const Value t21566[] = {pose3_13248, ({ const Value t21567 = S37_13231; ({ const Value t21568[] = {Value(10.0), Value(25.0)}; invoke(t21567, NM(97), SITE(13919), t21568, uint32_t(2)); }); }), made(SHAPE(98), {has8_13247})}; invoke(t21565, NM(902), SITE(13920), t21566, uint32_t(3)); }); })});
}
} else {
if (equal(k_13239, TX(1286))) {
{
(void)(co_await Each{({ const Value t21569 = a2_13235; ({ const Value t21570[] = {x_13238, z_13237}; invoke(t21569, NM(898), SITE(13921), t21570, uint32_t(2)); }); })});
for (Walk t21571(listed({({ const Value t21572 = S37_13231; ({ const Value t21573[] = {TX(250), TX(1025), TX(1030)}; invoke(t21572, NM(899), SITE(13922), t21573, uint32_t(3)); }); }), TX(720), TX(1044)})); t21571.next();) { Value p_13249 = t21571.now();
(void)(co_await Each{({ const Value t21574 = a2_13235; ({ const Value t21575[] = {p_13249, Value(3.3)}; invoke(t21574, NM(902), SITE(13923), t21575, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t21576 = equal(k_13239, TX(171)); !t21576 ? Value(t21576) : get(S37_13231, NM(825), SITE(13924)); }))) {
{
(void)(co_await Each{({ const Value t21577 = a2_13235; ({ const Value t21578[] = {({ Value t21581 = get(get(S37_13231, NM(825), SITE(13925)), NM(0), SITE(13926)); add(t21581, ({ const Value t21579 = S37_13231; ({ const Value t21580[] = {Value((-1.6)), Value(1.6)}; invoke(t21579, NM(97), SITE(13927), t21580, uint32_t(2)); }); })); }), (truthy(({ const Value t21582 = S37_13231; ({ const Value t21583[] = {Value(0.5)}; invoke(t21582, NM(584), SITE(13929), t21583, uint32_t(1)); }); })) ? get(G.Z_986, NM(183), SITE(13928)) : Value(17.4))}; invoke(t21577, NM(898), SITE(13930), t21578, uint32_t(2)); }); })});
(void)({ const Value t21584 = a2_13235; ({ const Value t21585[] = {get(S37_13231, NM(825), SITE(13931))}; invoke(t21584, NM(70), SITE(13932), t21585, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21586 = a2_13235; ({ const Value t21587[] = {({ const Value t21588 = S37_13231; ({ const Value t21589[] = {TX(752), TX(459), TX(806), TX(610)}; invoke(t21588, NM(899), SITE(13933), t21589, uint32_t(4)); }); }), ({ const Value t21590 = S37_13231; ({ const Value t21591[] = {Value(2.0), Value(5.0)}; invoke(t21590, NM(97), SITE(13934), t21591, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t21586, NM(902), SITE(13935), t21587, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21592[] = {S37_13231, a2_13235, ({ const Value t21593 = S37_13231; ({ const Value t21594[] = {Value(3.0), Value(9.0)}; invoke(t21593, NM(97), SITE(13936), t21594, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t21592, uint32_t(3)); })});
}
} else {
if (equal(k_13239, TX(720))) {
{
(void)(co_await Each{({ const Value t21595 = a2_13235; ({ const Value t21596[] = {x_13238, z_13237}; invoke(t21595, NM(898), SITE(13937), t21596, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21597 = a2_13235; ({ const Value t21598[] = {TX(720), Value(3.4)}; invoke(t21597, NM(902), SITE(13938), t21598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21599 = a2_13235; ({ const Value t21600[] = {TX(1044), Value(3.0)}; invoke(t21599, NM(902), SITE(13939), t21600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21601[] = {S37_13231, a2_13235, ({ const Value t21602 = S37_13231; ({ const Value t21603[] = {Value(6.0), Value(20.0)}; invoke(t21602, NM(97), SITE(13940), t21603, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t21601, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t21604 = a2_13235; ({ const Value t21605[] = {x_13238, z_13237}; invoke(t21604, NM(898), SITE(13941), t21605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21606[] = {S37_13231, a2_13235, ({ const Value t21607 = S37_13231; ({ const Value t21608[] = {Value(12.0), Value(40.0)}; invoke(t21607, NM(97), SITE(13942), t21608, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t21606, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t21609 = car3_13232; ({ const Value t21610[] = {a2_13235, Value(0.5)}; invoke(t21609, NM(911), SITE(13943), t21610, uint32_t(2)); }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41375
Value w1527(const Call& c) { (void)c;   const Value items_14357 = c.fn->held_()[0];  Value t_14400 = c[0]; Value i_14401 = c[1]; 
if (!truthy(get(t_14400, NM(81), SITE(16245)))) {
return undefined;
}
Value a2_14402 = element(items_14357, (num(i_14401) - 1.0)); Value z_14403 = element(items_14357, (num(i_14401) - 2.0));
double h4_14404 = (truthy(get(a2_14402, NM(1006), SITE(16251))) ? std::atan2((-1.0), 0.0) : ({ double t24775 = ({ double t24774 = ({ Value t24772 = get(a2_14402, NM(33), SITE(16246)); (num(t24772) - num(get(z_14403, NM(33), SITE(16247)))); }); std::atan2(t24774, ({ Value t24773 = get(a2_14402, NM(0), SITE(16248)); (num(t24773) - num(get(z_14403, NM(0), SITE(16249)))); })); }); (t24775 + (2.0 * std::atan(num(get(a2_14402, NM(76), SITE(16250)))))); }));
double q2_14405 = (({ double t24778 = ({ Value t24776 = get(t_14400, NM(33), SITE(16252)); (num(t24776) - num(get(a2_14402, NM(33), SITE(16253)))); }); std::atan2(t24778, ({ Value t24777 = get(t_14400, NM(0), SITE(16254)); (num(t24777) - num(get(a2_14402, NM(0), SITE(16255)))); })); }) - h4_14404);
(void)(q2_14405 = ({ double t24779 = std::sin(q2_14405); std::atan2(t24779, std::cos(q2_14405)); }));
(void)({ const double t24780 = std::tan((q2_14405 / 2.0)); set(t_14400, NM(76), Value(t24780), SITE(16256)); t24780; });
return undefined;
}
// of2 41851
Value f1580(Value k_14733, Value F6_14731) { 
return ({ const Value t25391 = ({ const Value t25389 = F6_14731; ({ const Value t25390[] = {Value(function(w1581, "", 1, {k_14733}, 2))}; invoke(t25389, NM(4), SITE(16623), t25390, uint32_t(1)); }); }); ({ const Value t25392[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25391, NM(41), SITE(16624), t25392, uint32_t(1)); }); });
}
// hollow 42133
Value f1609(Value q2_14904, double inward_14905, Value ctx_14749, Value rgb8_14787, Value base9_14777, double fin2_14764, double u_14775) { 
Value g_14906 = ({ const Value t25912 = ctx_14749; ({ const Value t25913[] = {Value(0.0), get(q2_14904, NM(612), SITE(17097)), Value(0.0), get(q2_14904, NM(611), SITE(17098))}; invoke(t25912, NM(233), SITE(17099), t25913, uint32_t(4)); }); }); Value up6_14907 = glue({TX(75), rgb8_14787, TX(25), Value((truthy(inward_14905) ? 0.2 : 0.3)), TX(76)}); Value down5_14908 = glue({TX(245), Value((truthy(inward_14905) ? 0.42 : 0.34)), TX(76)});
(void)({ const Value t25914 = g_14906; ({ const Value t25915[] = {Value(0.0), (truthy(inward_14905) ? down5_14908 : up6_14907)}; invoke(t25914, NM(234), SITE(17100), t25915, uint32_t(2)); }); });
(void)({ const Value t25916 = g_14906; ({ const Value t25917[] = {Value((truthy(inward_14905) ? 0.55 : 0.35)), TX(1488)}; invoke(t25916, NM(234), SITE(17101), t25917, uint32_t(2)); }); });
(void)({ const Value t25918 = g_14906; ({ const Value t25919[] = {Value(1.0), (truthy(inward_14905) ? up6_14907 : down5_14908)}; invoke(t25918, NM(234), SITE(17102), t25919, uint32_t(2)); }); });
(void)({ const double t25920 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t25920), SITE(17103)); t25920; });
(void)({ const Value t25921 = g_14906; set(ctx_14749, NM(49), t25921, SITE(17104)); t25921; });
(void)({ const Value t25922 = ctx_14749; ({ const Value t25923[] = {get(q2_14904, NM(584), SITE(17105))}; invoke(t25922, NM(143), SITE(17106), t25923, uint32_t(1)); }); });
if (!truthy(inward_14905)) {
{
(void)f1589(Value(0.7), Value((0.4 * fin2_14764)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25924 = TX(1489); set(ctx_14749, NM(140), t25924, SITE(17107)); t25924; });
(void)({ const Value t25925 = ctx_14749; ({ const Value t25926[] = {get(q2_14904, NM(584), SITE(17108))}; invoke(t25925, NM(145), SITE(17109), t25926, uint32_t(1)); }); });
}
}
return undefined;
}
// shine3 42194
Value f1611(Value S37_14917, Value c2_14918, Value night10_14801, Value ctx_14749, Value tone3_14767) { Globals& G = *now_; 
if (equal(get(c2_14918, NM(179), SITE(17150)), night10_14801)) {
return get(c2_14918, NM(201), SITE(17151));
}
Value g_14919 = ({ const Value t25981 = ctx_14749; ({ Arr* t25982 = array(2); spread(t25982, get(c2_14918, NM(80), SITE(17152))); spread(t25982, get(c2_14918, NM(484), SITE(17153))); const Value t25982r = invoke(t25981, NM(233), SITE(17154), t25982->a, uint32_t(t25982->n)); keep(t25982); t25982r; }); }); Value l_14920 = ({ const Value t25988 = ({ Value t25984; t25984 = ({ const Value t25985 = element(G.STUFF_1152, S37_14917); if (t25985.none()) goto L25983; element(t25985, 0.0); }); L25983: t25984; }); truthy(t25988) ? t25988 : listed({({ const Value t25986[] = {S37_14917, TX(259), Value(0.18)}; call(G.mix4_1170, undefined, t25986, uint32_t(3)); }), S37_14917, ({ const Value t25987[] = {S37_14917, TX(1482), Value(0.45)}; call(G.mix4_1170, undefined, t25987, uint32_t(3)); })}); });
(void)({ const Value t25989 = l_14920; ({ const Value t25990[] = {Value(function(w1612, "", 2, {g_14919, l_14920, tone3_14767}, 2))}; invoke(t25989, NM(12), SITE(17155), t25990, uint32_t(1)); }); });
(void)({ const Value t25991 = night10_14801; set(c2_14918, NM(179), t25991, SITE(17156)); t25991; });
return ({ const Value t25992 = g_14919; set(c2_14918, NM(201), t25992, SITE(17157)); t25992; });
}
// through 42609
Value f1623(Value sp_15010, double r_15011, Value blur3_15012, double turn4_15013, Value ctx_14749, Value tone3_14767, double u_14775, Value base9_14777, Value lv_14762, double fin2_14764, Value P14_14766) { Globals& G = *now_; 
Value m3_15014 = get(sp_15010, NM(1053), SITE(17529)); Value line8_15018 = TX(1510); bool fine_15019 = ((r_15011 * u_14775) > 9.0);

if (truthy(blur3_15012)) {
{
(void)({ const Value t26485 = ctx_14749; invoke(t26485, NM(141), SITE(17530), nullptr, uint32_t(0)); });
(void)({ const Value t26486 = ctx_14749; ({ const Value t26487[] = {Value(0.0), Value(0.0), Value((r_15011 - num(get(m3_15014, NM(192), SITE(17531))))), Value(0.0), Value(G.TAU21_1139)}; invoke(t26486, NM(158), SITE(17532), t26487, uint32_t(5)); }); });
(void)({ const Value t26489 = ({ const Value t26488[] = {(truthy(get(m3_15014, NM(1054), SITE(17533))) ? TX(1529) : f1635(P14_14766))}; call(tone3_14767, undefined, t26488, uint32_t(1)); }); set(ctx_14749, NM(49), t26489, SITE(17534)); t26489; });
(void)({ const double t26490 = ((num(base9_14777) * (truthy(get(m3_15014, NM(1054), SITE(17535))) ? 0.16 : 0.42)) * num(blur3_15012)); set(ctx_14749, NM(163), Value(t26490), SITE(17536)); t26490; });
(void)({ const Value t26491 = ctx_14749; invoke(t26491, NM(143), SITE(17537), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26492 = get(m3_15014, NM(215), SITE(17538)); !truthy(t26492) ? t26492 : Value(!truthy(element(get(m3_15014, NM(215), SITE(17539)), 2.0))); }))) {
(void)f1628(m3_15014, fine_15019, base9_14777, ctx_14749, line8_15018, lv_14762, tone3_14767, fin2_14764, blur3_15012, turn4_15013, u_14775);
}
if (truthy(get(m3_15014, NM(1054), SITE(17540)))) {
{
(void)({ const Value t26493 = ctx_14749; invoke(t26493, NM(54), SITE(17541), nullptr, uint32_t(0)); });
(void)({ const Value t26494 = ctx_14749; ({ const Value t26495[] = {Value(r_15011), Value(r_15011)}; invoke(t26494, NM(137), SITE(17542), t26495, uint32_t(2)); }); });
(void)({ const Value t26497 = ({ const Value t26496[] = {TX(1530)}; call(tone3_14767, undefined, t26496, uint32_t(1)); }); set(ctx_14749, NM(140), t26497, SITE(17543)); t26497; });
(void)({ const double t26499 = ({ double t26498 = (num(base9_14777) * (fine_15019 ? 0.95 : 0.7)); (t26498 * (1.0 - (num(blur3_15012) * 0.9))); }); set(ctx_14749, NM(163), Value(t26499), SITE(17544)); t26499; });
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t26501 = ({ const Value t26500[] = {TX(1531)}; call(tone3_14767, undefined, t26500, uint32_t(1)); }); set(ctx_14749, NM(140), t26501, SITE(17545)); t26501; });
(void)({ const double t26502 = (Jmax(0.62, (1.1 / u_14775)) / r_15011); set(ctx_14749, NM(144), Value(t26502), SITE(17546)); t26502; });
(void)({ const Value t26503 = ctx_14749; ({ const Value t26504[] = {element(sp_15010, 0.0)}; invoke(t26503, NM(145), SITE(17547), t26504, uint32_t(1)); }); });
(void)({ const Value t26506 = ({ const Value t26505[] = {TX(1530)}; call(tone3_14767, undefined, t26505, uint32_t(1)); }); set(ctx_14749, NM(140), t26506, SITE(17548)); t26506; });
}
}
(void)({ const double t26507 = (Jmax(0.3, (0.55 / u_14775)) / r_15011); set(ctx_14749, NM(144), Value(t26507), SITE(17549)); t26507; });
(void)({ const Value t26508 = ctx_14749; ({ const Value t26509[] = {element(sp_15010, (fine_15019 ? 0.0 : 1.0))}; invoke(t26508, NM(145), SITE(17550), t26509, uint32_t(1)); }); });
(void)({ const Value t26510 = ctx_14749; invoke(t26510, NM(61), SITE(17551), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26511 = ctx_14749; invoke(t26511, NM(54), SITE(17552), nullptr, uint32_t(0)); });
(void)({ const Value t26512 = ctx_14749; ({ const Value t26513[] = {Value(r_15011), Value(r_15011)}; invoke(t26512, NM(137), SITE(17553), t26513, uint32_t(2)); }); });
(void)({ const Value t26516 = f1626(listed({({ const Value t26514[] = {f1635(P14_14766), TX(259), Value(0.3)}; call(G.mix4_1170, undefined, t26514, uint32_t(3)); }), f1635(P14_14766), ({ const Value t26515[] = {f1635(P14_14766), TX(1482), Value(0.35)}; call(G.mix4_1170, undefined, t26515, uint32_t(3)); })}), Value(1.0), ctx_14749, tone3_14767); set(ctx_14749, NM(49), t26516, SITE(17554)); t26516; });
(void)({ const double t26517 = (num(base9_14777) * (1.0 - (num(blur3_15012) * 0.85))); set(ctx_14749, NM(163), Value(t26517), SITE(17555)); t26517; });
(void)({ const Value t26518 = ctx_14749; ({ const Value t26519[] = {get(m3_15014, NM(547), SITE(17556)), TX(201)}; invoke(t26518, NM(143), SITE(17557), t26519, uint32_t(2)); }); });
(void)({ const Value t26522 = (less(({ const Value t26521[] = {f1635(P14_14766)}; call(G.lumOf_1178, undefined, t26521, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26520[] = {TX(1532)}; call(tone3_14767, undefined, t26520, uint32_t(1)); }) : line8_15018); set(ctx_14749, NM(140), t26522, SITE(17558)); t26522; });
(void)({ const double t26523 = ((equal(lv_14762, Value(2.0)) ? 0.8 : 0.6) / (u_14775 * r_15011)); set(ctx_14749, NM(144), Value(t26523), SITE(17559)); t26523; });
(void)({ const double t26525 = ({ double t26524 = (num(base9_14777) * 0.8); (t26524 * (1.0 - num(blur3_15012))); }); set(ctx_14749, NM(163), Value(t26525), SITE(17560)); t26525; });
(void)({ const Value t26526 = ctx_14749; ({ const Value t26527[] = {get(m3_15014, NM(547), SITE(17561))}; invoke(t26526, NM(145), SITE(17562), t26527, uint32_t(1)); }); });
(void)({ const Value t26528 = ctx_14749; invoke(t26528, NM(61), SITE(17563), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26529 = get(m3_15014, NM(215), SITE(17564)); !truthy(t26529) ? t26529 : element(get(m3_15014, NM(215), SITE(17565)), 2.0); }))) {
(void)f1628(m3_15014, fine_15019, base9_14777, ctx_14749, line8_15018, lv_14762, tone3_14767, fin2_14764, blur3_15012, turn4_15013, u_14775);
}
(void)f1624(Value(function(w1630, "", 0, {m3_15014, Value(r_15011), base9_14777, ctx_14749, lv_14762, tone3_14767, line8_15018, Value(fine_15019), P14_14766, Value(u_14775)}, 2)), ctx_14749, turn4_15013);
return undefined;
}
// small9 44914
double f1674(double a2_15762, double b_15763, Value seed2_15749, Value r_15750, double i_15751, Box* n3_15755) { 
return (a2_15762 / (1.0 - (f1673(0.0, 1.0, seed2_15749, r_15750, i_15751, n3_15755) * (1.0 - (a2_15762 / b_15763)))));
}
// function 47148
Value w1715(const Call& c) { (void)c;     Value a2_16158 = c[0]; Value b_16159 = c[1]; 
return (({ Value t28620 = element(b_16159, 0.0); less(t28620, element(a2_16158, 0.0), 1); }) ? b_16159 : a2_16158);
}
// shape11 49329
Value f1750(Value l_16349, Value c2_16291) { 
return ({ const Value t29372 = l_16349; ({ const Value t29373[] = {Value(function(w1751, "", 2, {c2_16291}, 2))}; invoke(t29372, NM(12), SITE(19055), t29373, uint32_t(1)); }); });
}
// go4 50250
Value f1868(Value b_17052, Box* a2_17050, Value R3_16876, Value zw_17021, Value at14_16902, Value Q_16889, Value X02_16891, Value dX_16893, Value M7_16890) { Globals& G = *now_; 
if ((!equal(a2_17050->v, null) && ((num(b_17052) - num(a2_17050->v)) > 2.0))) {
{ double k2_17053 = std::floor((num(a2_17050->v) / 24.0));
for (; less(Value((k2_17053 * 24.0)), b_17052, 0); (k2_17053 = (k2_17053 + 1.0))) {
(void)({ const Value t30283 = R3_16876; ({ const Value t30284[] = {Value(({ Value t30285 = a2_17050->v; Jmax(num(t30285), (k2_17053 * 24.0)); })), Value(Jmin(num(b_17052), ((k2_17053 * 24.0) + 24.2))), Value(f1867(f1823(({ const Value t30286[] = {Value(((k2_17053 * 24.0) + 12.0)), a2_17050->v, b_17052}; call(G.clamp10_1448, undefined, t30286, uint32_t(3)); }), Q_16889, X02_16891, dX_16893, M7_16890))), Value(0.78), Value(1.0)}; invoke(t30283, NM(485), SITE(19674), t30284, uint32_t(5)); }); });
} }
}
(void)(a2_17050->v = null);
return undefined;
}
// z 54749
double f2082(Value X_19199, Value world_17716) { 
return (num(f2197(X_19199, world_17716)) - 0.02);
}
// base9 54855
double f2100(Value X_19277, Value world_17716, Value a2_19249) { 
return ({ double t36462 = Jround(num(({ const Value t36460 = world_17716; ({ const Value t36461[] = {a2_19249}; invoke(t36460, NM(344), SITE(23312), t36461, uint32_t(1)); }); }))); (t36462 + (0.05 * (num(X_19277) - num(a2_19249)))); });
}
// on13 55026
bool f2108(Value X_19363, double pad2_19364, Box* PX_17750, Value z_19357, Value box10_17715, Box* right_17749, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727) { if (missing(pad2_19364)) pad2_19364 = 60.0; 
Value x_19365 = f2154(X_19363, z_19357, carX_17745, s2_17737, f3_17735, dz_17727);
return (less(x_19365, Value((num(get(box10_17715, NM(0), SITE(23524))) - pad2_19364)), 1) && less(x_19365, add(right_17749->v, Value(pad2_19364)), 0));
}
// signAt 52426
Value f2199(Value X_19902, Value world_17716, Box* land_17732) { Globals& G = *now_; 
Value q2_19903 = ({ const Value t37949 = world_17716; ({ const Value t37950[] = {X_19902}; invoke(t37949, NM(98), SITE(24196), t37950, uint32_t(1)); }); });
return ({ Value t37955 = ({ const Value t37951[] = {q2_19903}; call(G.farOf_43, undefined, t37951, uint32_t(1)); }); add(t37955, ({ const Value t37952[] = {q2_19903, Value((-1.0)), ({ const Value t37953 = get(land_17732->v, NM(91), SITE(24197)); ({ const Value t37954[] = {X_19902, Value((-1.0))}; invoke(t37953, NM(485), SITE(24198), t37954, uint32_t(2)); }); })}; call(G.signOff_845, undefined, t37952, uint32_t(3)); })); });
}
// RZ 54438
Value f2231(double i_20032, Value z_20033) { 
return (equal(Value(kindOf(z_20033)), TX(1736)) ? z_20033 : element(z_20033, i_20032));
}
// hot3 54932
double f2247(Value X_20123, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* own8_17722, Box* highK_17782) { Globals& G = *now_; 
return (truthy(lamps3_17784->v) ? ({ double t38099 = Jmin(1.3, ({ double t38097 = ({ double t38095 = (num(lampK_17781->v) * (0.25 + (0.75 * num(glare_17786->v)))); (t38095 * std::exp(((-Jmax(0.0, ((num(X_20123) - num(own8_17722->v)) - 3.0))) / 70.0))); }); (t38097 + ({ double t38096 = (0.6 * num(highK_17782->v)); (t38096 * std::exp(((-Jmax(0.0, ((num(X_20123) - num(own8_17722->v)) - 3.0))) / 130.0))); })); })); (t38099 * num(({ const Value t38098[] = {Value((num(X_20123) - num(own8_17722->v))), Value(2.2), Value(7.0)}; call(G.ease_28, undefined, t38098, uint32_t(3)); }))); }) : 0.0);
}
Value w2247(const Call& c) { (void)c; Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_17782 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2247(c[0], lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782)); }
// function 56972
Value w2289(const Call& c) { (void)c;     Value p_20352 = c[0]; 
return element(p_20352, 0.0);
}
// function 59256
Value w2346(const Call& c) { (void)c;   const Value K_20680 = c.fn->held_()[0]; const Value n3_20681 = c.fn->held_()[1]; const Value z_20682 = c.fn->held_()[2]; const Value i0_20683 = c.fn->held_()[3]; const Value N8_20684 = c.fn->held_()[4]; const Value x02_20685 = c.fn->held_()[5]; const Value dx_20686 = c.fn->held_()[6]; const Value SP_20687 = c.fn->held_()[7]; const Value Y_20688 = c.fn->held_()[8];   
return f2347(K_20680, n3_20681, z_20682, i0_20683, N8_20684, x02_20685, dx_20686, SP_20687, Y_20688);
}
// flush2 59286
Value f2356(Value top2_20782, Value c2_20772, Value low9_20783, Value css11_20773, Value K_20765, double z_20779, Value L2_20775, Value mixc14_20774, Value wet6_20781, Value sd_20778, double m3_20780) { Globals& G = *now_; 
if (less(lengthOf(top2_20782, SITE(25303)), Value(3.0), 1)) {
{

(void)f2357(MISSING, c2_20772, top2_20782, low9_20783);
(void)({ const Value t39447 = ({ const Value t39441[] = {({ const Value t39442 = K_20765; ({ const Value t39443[] = {Value(z_20779), ({ const Value t39444 = L2_20775; ({ const Value t39445[] = {({ const Value t39446[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet6_20781}; call(mixc14_20774, undefined, t39446, uint32_t(3)); })}; invoke(t39444, NM(237), SITE(25304), t39445, uint32_t(1)); }); })}; invoke(t39442, NM(256), SITE(25305), t39443, uint32_t(2)); }); })}; call(css11_20773, undefined, t39441, uint32_t(1)); }); set(c2_20772, NM(49), t39447, SITE(25306)); t39447; });
(void)({ const Value t39448 = c2_20772; invoke(t39448, NM(143), SITE(25307), nullptr, uint32_t(0)); });
(void)({ const Value t39449 = c2_20772; invoke(t39449, NM(141), SITE(25308), nullptr, uint32_t(0)); });
(void)({ const Value t39450 = top2_20782; ({ const Value t39451[] = {Value(function(w2359, "", 2, {c2_20772}, 2))}; invoke(t39450, NM(12), SITE(25309), t39451, uint32_t(1)); }); });
{ double i_20796 = (num(lengthOf(top2_20782, SITE(25310))) - 1.0);
for (; (i_20796 >= 0.0); (i_20796 = (i_20796 - 1.0))) {
(void)({ const Value t39453 = c2_20772; ({ const Value t39454[] = {element(element(top2_20782, i_20796), 0.0), ({ Value t39457 = element(element(top2_20782, i_20796), 1.0); add(t39457, Value(({ double t39456 = ((0.1 + (0.22 * num(({ const Value t39455[] = {sd_20778, Value(1812.0), Value(Jround((num(element(element(top2_20782, i_20796), 2.0)) / 3.0)))}; call(G.hash_29, undefined, t39455, uint32_t(3)); })))) * m3_20780); (t39456 * num(element(element(top2_20782, i_20796), 3.0))); }))); })}; invoke(t39453, NM(147), SITE(25311), t39454, uint32_t(2)); }); });
} }
(void)({ const Value t39458 = c2_20772; invoke(t39458, NM(146), SITE(25312), nullptr, uint32_t(0)); });
(void)({ const Value t39463 = ({ const Value t39459[] = {({ const Value t39460[] = {({ const Value t39461 = L2_20775; ({ const Value t39462[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t39461, NM(237), SITE(25313), t39462, uint32_t(1)); }); }), get(L2_20775, NM(63), SITE(25314)), Value(0.25)}; call(mixc14_20774, undefined, t39460, uint32_t(3)); })}; call(css11_20773, undefined, t39459, uint32_t(1)); }); set(c2_20772, NM(49), t39463, SITE(25315)); t39463; });
(void)({ const Value t39464 = c2_20772; invoke(t39464, NM(143), SITE(25316), nullptr, uint32_t(0)); });
(void)({ const Value t39465 = c2_20772; invoke(t39465, NM(141), SITE(25317), nullptr, uint32_t(0)); });
(void)({ const Value t39466 = top2_20782; ({ const Value t39467[] = {Value(function(w2360, "", 2, {c2_20772}, 2))}; invoke(t39466, NM(12), SITE(25318), t39467, uint32_t(1)); }); });
(void)({ const Value t39469 = ({ const Value t39468[] = {get(K_20765, NM(204), SITE(25319)), Value(0.5)}; call(css11_20773, undefined, t39468, uint32_t(2)); }); set(c2_20772, NM(140), t39469, SITE(25320)); t39469; });
(void)({ const double t39470 = 0.9; set(c2_20772, NM(144), Value(t39470), SITE(25321)); t39470; });
(void)({ const Value t39471 = c2_20772; invoke(t39471, NM(145), SITE(25322), nullptr, uint32_t(0)); });
if (less(wet6_20781, Value(0.1), 1)) {
{
(void)({ const Value t39474 = ({ const Value t39472[] = {({ const Value t39473[] = {get(L2_20775, NM(246), SITE(25323)), G.WHITE9_1723, Value(0.2)}; call(mixc14_20774, undefined, t39473, uint32_t(3)); }), Value((0.4 * num(wet6_20781)))}; call(css11_20773, undefined, t39472, uint32_t(2)); }); set(c2_20772, NM(49), t39474, SITE(25324)); t39474; });
{ double i_20799 = 1.0;
for (; ({ double t39476 = i_20799; (t39476 < (num(lengthOf(top2_20782, SITE(25325))) - 1.0)); }); (void)(i_20799 = (i_20799 + 2.0))) {
(void)({ const Value t39477 = c2_20772; ({ const Value t39478[] = {({ Value t39479 = element(element(top2_20782, i_20799), 0.0); add(t39479, Value(Jmod((num(get(K_20765, NM(105), SITE(25326))) * 14.0), 20.0))); }), ({ const Value t39480[] = {element(element(top2_20782, i_20799), 1.0), element(element(low9_20783, i_20799), 1.0), Value((0.3 + (0.5 * num(({ const Value t39481[] = {Value(i_20799), Value(9.0)}; call(G.hash_29, undefined, t39481, uint32_t(2)); })))))}; call(G.mix_26, undefined, t39480, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t39477, NM(243), SITE(25327), t39478, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t39483 = ({ const double t39482 = 0.0; set(low9_20783, NM(7), Value(t39482), SITE(25328)); t39482; }); set(top2_20782, NM(7), Value(t39483), SITE(25329)); t39483; });
return undefined;
}
// r 60329
Value f2366(Value n3_20867, Value world_20843, Box* i_20861) { Globals& G = *now_; 
return ({ const Value t39605[] = {get(world_20843, NM(86), SITE(25399)), add(Value(1900.0), n3_20867), i_20861->v}; call(G.hash_29, undefined, t39605, uint32_t(3)); });
}
// function 60732
Value w2389(const Call& c) { (void)c;   const Value c2_21031 = c.fn->held_()[0]; const Value x02_21026 = c.fn->held_()[1]; const Value SP_21028 = c.fn->held_()[2]; const Value Y_21029 = c.fn->held_()[3]; const Value K_21023 = c.fn->held_()[4]; const Value css11_21032 = c.fn->held_()[5]; const Value L2_21033 = c.fn->held_()[6]; const Value z_21030 = c.fn->held_()[7]; const double wet__21034 = num(c.fn->held_()[8]);  Value a2_21037 = c[0]; Value b_21038 = c[1]; 
(void)({ const Value t40008 = c2_21031; invoke(t40008, NM(141), SITE(25613), nullptr, uint32_t(0)); });
{ Value i_21039 = a2_21037;
for (; less(i_21039, b_21038, 2); (i_21039 = Value((num(i_21039) + 1.0)))) {
(void)({ const Value t40010 = c2_21031; ({ const Value t40011[] = {add(x02_21026, Value((num(i_21039) * num(SP_21028)))), element(Y_21029, i_21039)}; invoke(t40010, NM(147), SITE(25614), t40011, uint32_t(2)); }); });
} }
(void)({ const Value t40012 = c2_21031; ({ const Value t40013[] = {add(x02_21026, Value((num(b_21038) * num(SP_21028)))), get(K_21023, NM(266), SITE(25615))}; invoke(t40012, NM(147), SITE(25616), t40013, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_21031; ({ const Value t40015[] = {add(x02_21026, Value((num(a2_21037) * num(SP_21028)))), get(K_21023, NM(266), SITE(25617))}; invoke(t40014, NM(147), SITE(25618), t40015, uint32_t(2)); }); });
(void)({ const Value t40016 = c2_21031; invoke(t40016, NM(146), SITE(25619), nullptr, uint32_t(0)); });
(void)({ const Value t40020 = ({ const Value t40017[] = {({ const Value t40018 = K_21023; ({ const Value t40019[] = {get(L2_21033, NM(246), SITE(25620)), get(L2_21033, NM(38), SITE(25621)), Value((less(z_21030, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40018, NM(199), SITE(25622), t40019, uint32_t(3)); }); }), Value((0.55 * wet__21034))}; call(css11_21032, undefined, t40017, uint32_t(2)); }); set(c2_21031, NM(49), t40020, SITE(25623)); t40020; });
(void)({ const Value t40021 = c2_21031; invoke(t40021, NM(143), SITE(25624), nullptr, uint32_t(0)); });
return undefined;
}
// top2 61966
Value f2461(double i_21512, Value h4_21513, Value K_21472, Value D9_21493, double sh3_21494, Value z_21474, double m3_21489, Value sd_21488, Value i0_21475, Value dx_21478) { Globals& G = *now_; 
return ({ Value t41079 = ({ const Value t41074 = K_21472; ({ const Value t41075[] = {add(add(h4_21513, D9_21493), Value(sh3_21494)), z_21474}; invoke(t41074, NM(269), SITE(26233), t41075, uint32_t(2)); }); }); add(t41079, Value(({ double t41078 = (m3_21489 * ((num(z_21474) * 0.0014) + 3.0)); (t41078 * num(({ const Value t41076[] = {sd_21488, Value((1700.0 + Jmod(double(i32(num(h4_21513)) | i32(0.0)), 61.0))), Value(({ double t41077 = (num(add(i0_21475, Value(i_21512))) * num(dx_21478)); (t41077 / ((num(z_21474) * 0.016) + 14.0)); }))}; call(G.noise_30, undefined, t41076, uint32_t(3)); }))); }))); });
}
// weaver 67459
Value f2536(Value K_22042, Value P14_22043, Value mat5_22044, double x_22045, double y_22046, double w_22047, double h4_22048, Value s2_22049) { Globals& G = *now_; 
Value l_22050 = Value(array());
{ double i_22051 = 0.0;
for (; (i_22051 <= 14.0); (i_22051 = (i_22051 + 1.0))) {
{
double a2_22052 = (M_PI * (1.0 - (i_22051 / 14.0)));
(void)({ const Value t42187 = l_22050; ({ const Value t42188[] = {listed({Value((x_22045 + ((std::cos(a2_22052) * w_22047) * (0.9 + (0.16 * num(({ const Value t42189[] = {s2_22049, Value(i_22051)}; call(G.hash_29, undefined, t42189, uint32_t(2)); }))))))), Value((y_22046 + ((std::sin(a2_22052) * h4_22048) * (0.88 + (0.2 * num(({ const Value t42190[] = {s2_22049, Value(i_22051), Value(2.0)}; call(G.hash_29, undefined, t42190, uint32_t(3)); })))))))})}; invoke(t42187, NM(5), SITE(26936), t42188, uint32_t(1)); }); });
}
} }
{ double i_22053 = 7.0;
for (; (i_22053 >= 0.0); (i_22053 = (i_22053 - 1.0))) {
(void)({ const Value t42192 = l_22050; ({ const Value t42193[] = {listed({Value(((x_22045 - (w_22047 * 0.9)) + (((1.8 * w_22047) * i_22053) / 7.0))), Value((y_22046 - ((truthy(double(i32(i_22053) & i32(1.0))) ? 0.3 : 0.06) * h4_22048)))})}; invoke(t42192, NM(5), SITE(26937), t42193, uint32_t(1)); }); });
} }
(void)({ const Value t42194 = P14_22043; ({ const Value t42195[] = {l_22050, ({ const Value t42196[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_22044, undefined, t42196, uint32_t(1)); })}; invoke(t42194, NM(211), SITE(26938), t42195, uint32_t(2)); }); });
if (less(get(P14_22043, NM(200), SITE(26939)), Value(4.0), 1)) {
{
(void)({ const Value t42197 = P14_22043; ({ const Value t42198[] = {({ const Value t42199 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t42200[] = {Value(function(w2537, "", 1, {Value(x_22045), Value(w_22047), Value(y_22046), Value(h4_22048)}, 2))}; invoke(t42199, NM(41), SITE(26940), t42200, uint32_t(1)); }); }), ({ const Value t42201 = K_22042; ({ const Value t42202[] = {G.BLACK9_1988, Value(0.2)}; invoke(t42201, NM(198), SITE(26941), t42202, uint32_t(2)); }); }), Value(0.8)}; invoke(t42197, NM(213), SITE(26942), t42198, uint32_t(3)); }); });
{ double e_22055 = 0.0;
for (; (e_22055 < 5.0); (e_22055 = (e_22055 + 1.0))) {
(void)({ const Value t42204 = P14_22043; ({ const Value t42205[] = {Value(((x_22045 - (w_22047 * 0.66)) + ((e_22055 * w_22047) * 0.33))), Value((y_22046 - (0.06 * h4_22048))), Value(0.07), ({ const Value t42206 = K_22042; ({ const Value t42207[] = {G.BLACK9_1988, Value(0.6)}; invoke(t42206, NM(198), SITE(26943), t42207, uint32_t(2)); }); })}; invoke(t42204, NM(215), SITE(26944), t42205, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_22042, NM(154), SITE(26945)), NM(231), SITE(26946)), Value(0.3), 1)) {
{ double j_22056 = 0.0;
for (; (j_22056 < 5.0); (j_22056 = (j_22056 + 1.0))) {
{
double t_22057 = ({ double t42211 = ({ Value t42210 = get(K_22042, NM(105), SITE(26947)); (num(t42210) * (0.5 + (0.2 * num(({ const Value t42209[] = {s2_22049, Value(j_22056), Value(7.0)}; call(G.hash_29, undefined, t42209, uint32_t(3)); }))))); }); (t42211 + (j_22056 * 3.0)); });
(void)({ Value t42215 = get(K_22042, NM(110), SITE(26949)); ({ const Value t42214 = ({ const Value t42212 = K_22042; ({ const Value t42213[] = {G.BLACK9_1988, Value(0.7)}; invoke(t42212, NM(198), SITE(26948), t42213, uint32_t(2)); }); }); set(t42215, NM(49), t42214, SITE(26950)); t42214; }); });
(void)({ const Value t42216 = get(K_22042, NM(110), SITE(26951)); invoke(t42216, NM(141), SITE(26952), nullptr, uint32_t(0)); });
(void)({ const Value t42217 = get(K_22042, NM(110), SITE(26953)); ({ const Value t42218[] = {({ const Value t42219 = P14_22043; ({ const Value t42220[] = {Value((x_22045 + (std::cos(t_22057) * ((w_22047 + 0.8) + (j_22056 * 0.3)))))}; invoke(t42219, NM(90), SITE(26954), t42220, uint32_t(1)); }); }), ({ const Value t42221 = P14_22043; ({ const Value t42222[] = {Value(((y_22046 + (0.4 * h4_22048)) + ((std::sin((t_22057 * 1.7)) * h4_22048) * 0.8)))}; invoke(t42221, NM(207), SITE(26955), t42222, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_22043, NM(200), SITE(26956)))))), Value(0.0), Value(G.TAU36_1985)}; invoke(t42217, NM(158), SITE(26957), t42218, uint32_t(5)); }); });
(void)({ const Value t42223 = get(K_22042, NM(110), SITE(26958)); invoke(t42223, NM(143), SITE(26959), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// at14 69764
Value f2622(double a2_22687, double v_22688, Value l1_22672, Value r12_22673, Value l2_22674, Value r22_22675, Value ya_22676, Value yb_22677, Value yc_22678, Value yd_22679) { Globals& G = *now_; 
return listed({({ const Value t43482[] = {({ const Value t43483[] = {l1_22672, r12_22673, Value(a2_22687)}; call(G.mix_26, undefined, t43483, uint32_t(3)); }), ({ const Value t43484[] = {l2_22674, r22_22675, Value(a2_22687)}; call(G.mix_26, undefined, t43484, uint32_t(3)); }), Value(v_22688)}; call(G.mix_26, undefined, t43482, uint32_t(3)); }), ({ const Value t43485[] = {({ const Value t43486[] = {ya_22676, yb_22677, Value(a2_22687)}; call(G.mix_26, undefined, t43486, uint32_t(3)); }), ({ const Value t43487[] = {yc_22678, yd_22679, Value(a2_22687)}; call(G.mix_26, undefined, t43487, uint32_t(3)); }), Value(v_22688)}; call(G.mix_26, undefined, t43485, uint32_t(3)); })});
}
// function 70214
Value w2670(const Call& c) { (void)c;   const Value c2_23018 = c.fn->held_()[0];  Value p_23053 = c[0]; Value i_23054 = c[1]; 
return ({ const Value t44221 = c2_23018; const Value t44222 = element(t44221, (truthy(i_23054) ? TX(89) : TX(90))); ({ const Value t44223[] = {element(p_23053, 0.0), Value((num(element(p_23053, 1.0)) - 1.0))}; call(t44222, t44221, t44223, uint32_t(2)); }); });
}
// function 72485
Value w2730(const Call& c) { (void)c;   const double X_23641 = num(c.fn->held_()[0]); const Value wide4_23636 = c.fn->held_()[1];  Value q2_23645 = c[0]; 
return Value(((equal(get(q2_23645, NM(9), SITE(28952)), TX(165)) && less(get(q2_23645, NM(88), SITE(28953)), Value(90.0), 0)) && ({ double t45575 = std::fabs(((X_23641 + 3.2) - num(get(q2_23645, NM(64), SITE(28954))))); less(Value(t45575), ({ const Value t45574 = element(wide4_23636, get(q2_23645, NM(149), SITE(28955))); truthy(t45574) ? t45574 : Value(11.0); }), 0); })));
}
// barerows 73989
Value f2762(Value c2_23954, Value rows3_23955, double m3_23956, double mb_23957, Value col_23958) { 
(void)({ const Value t46176 = col_23958; set(c2_23954, NM(140), t46176, SITE(29316)); t46176; });
(void)({ const Value t46177 = c2_23954; invoke(t46177, NM(141), SITE(29317), nullptr, uint32_t(0)); });
for (Walk t46178(rows3_23955); t46178.next();) { const Value t46179 = listOf(t46178.now()); Value x_23959 = element(t46179, 0.0); Value y_23960 = element(t46179, 1.0); Value xb_23961 = element(t46179, 2.0); Value yb_23962 = element(t46179, 3.0);
{
(void)({ const Value t46180 = c2_23954; ({ const Value t46181[] = {x_23959, y_23960}; invoke(t46180, NM(148), SITE(29318), t46181, uint32_t(2)); }); });
(void)({ const Value t46182 = c2_23954; ({ const Value t46183[] = {x_23959, Value((num(y_23960) - (1.5 * m3_23956)))}; invoke(t46182, NM(147), SITE(29319), t46183, uint32_t(2)); }); });
(void)({ const Value t46184 = c2_23954; ({ const Value t46185[] = {xb_23961, yb_23962}; invoke(t46184, NM(148), SITE(29320), t46185, uint32_t(2)); }); });
(void)({ const Value t46186 = c2_23954; ({ const Value t46187[] = {xb_23961, Value((num(yb_23962) - (1.5 * mb_23957)))}; invoke(t46186, NM(147), SITE(29321), t46187, uint32_t(2)); }); });
}
}
(void)({ const double t46188 = Jmax(0.7, (0.11 * m3_23956)); set(c2_23954, NM(144), Value(t46188), SITE(29322)); t46188; });
(void)({ const Value t46189 = c2_23954; invoke(t46189, NM(145), SITE(29323), nullptr, uint32_t(0)); });
(void)({ const Value t46190 = c2_23954; invoke(t46190, NM(141), SITE(29324), nullptr, uint32_t(0)); });
for (Walk t46191(rows3_23955); t46191.next();) { const Value t46192 = listOf(t46191.now()); Value x_23963 = element(t46192, 0.0); Value y_23964 = element(t46192, 1.0); Value xb_23965 = element(t46192, 2.0); Value yb_23966 = element(t46192, 3.0);
for (Walk t46193(((m3_23956 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t46193.next();) { Value h4_23967 = t46193.now();
{
(void)({ const Value t46194 = c2_23954; ({ const Value t46195[] = {x_23963, Value((num(y_23964) - (num(h4_23967) * m3_23956)))}; invoke(t46194, NM(148), SITE(29325), t46195, uint32_t(2)); }); });
(void)({ const Value t46196 = c2_23954; ({ const Value t46197[] = {xb_23965, Value((num(yb_23966) - (num(h4_23967) * mb_23957)))}; invoke(t46196, NM(147), SITE(29326), t46197, uint32_t(2)); }); });
}
}
}
(void)({ const double t46198 = Jmax(0.4, (0.025 * m3_23956)); set(c2_23954, NM(144), Value(t46198), SITE(29327)); t46198; });
(void)({ const Value t46199 = c2_23954; invoke(t46199, NM(145), SITE(29328), nullptr, uint32_t(0)); });
(void)({ const Value t46200 = c2_23954; invoke(t46200, NM(141), SITE(29329), nullptr, uint32_t(0)); });
for (Walk t46201(rows3_23955); t46201.next();) { const Value t46202 = listOf(t46201.now()); Value x_23968 = element(t46202, 0.0); Value y_23969 = element(t46202, 1.0); Value xb_23970 = element(t46202, 2.0); Value yb_23971 = element(t46202, 3.0);
{ double e_23972 = 1.0;
for (; (e_23972 < 9.0); (e_23972 = (e_23972 + 1.0))) {
{
double u_23973 = (e_23972 / 9.0); double w_23974 = ((u_23973 * mb_23957) / ((m3_23956 * (1.0 - u_23973)) + (u_23973 * mb_23957))); double s2_23975 = ((m3_23956 * (1.0 - w_23974)) + (mb_23957 * w_23974)); Value X_23976 = add(x_23968, Value(((num(xb_23970) - num(x_23968)) * w_23974))); Value Y_23977 = add(y_23969, Value(((num(yb_23971) - num(y_23969)) * w_23974))); double d_23978 = ((truthy(double(i32(e_23972) & i32(1.0))) ? 0.16 : (-0.16)) * s2_23975);
(void)({ const Value t46204 = c2_23954; ({ const Value t46205[] = {X_23976, Y_23977}; invoke(t46204, NM(148), SITE(29330), t46205, uint32_t(2)); }); });
(void)({ const Value t46206 = c2_23954; ({ const Value t46207[] = {Value((num(X_23976) - (d_23978 * 0.4))), Value((num(Y_23977) - (0.45 * s2_23975)))}; invoke(t46206, NM(147), SITE(29331), t46207, uint32_t(2)); }); });
(void)({ const Value t46208 = c2_23954; ({ const Value t46209[] = {add(X_23976, Value(d_23978)), Value((num(Y_23977) - (0.8 * s2_23975)))}; invoke(t46208, NM(147), SITE(29332), t46209, uint32_t(2)); }); });
}
} }
}
(void)({ const double t46210 = Jmax(0.5, (0.08 * m3_23956)); set(c2_23954, NM(144), Value(t46210), SITE(29333)); t46210; });
(void)({ const Value t46211 = c2_23954; invoke(t46211, NM(145), SITE(29334), nullptr, uint32_t(0)); });
return undefined;
}
// function 80053
Value w2846(const Call& c) { (void)c;   const double cx_24743 = num(c.fn->held_()[0]); const double y02_24726 = num(c.fn->held_()[1]); const double top2_24727 = num(c.fn->held_()[2]); const double H6_24744 = num(c.fn->held_()[3]);  Value x_24760 = c[0]; 
return listed({listed({add(Value(cx_24743), x_24760), Value((y02_24726 + 0.2))}), listed({add(Value(cx_24743), x_24760), Value((top2_24727 + (H6_24744 * 0.7)))})});
}
// function 80114
Value w2853(const Call& c) { (void)c;   const double y_24802 = num(c.fn->held_()[0]);  Value x_24803 = c[0]; 
return listed({listed({x_24803, Value(y_24802)}), listed({x_24803, Value((y_24802 + 2.9))})});
}
// r 82639
Value f2904(double n3_25327, Value K_25316, Value i_25317) { Globals& G = *now_; 
return ({ const Value t49271[] = {get(get(K_25316, NM(101), SITE(30939)), NM(86), SITE(30940)), Value((2760.0 + n3_25327)), i_25317}; call(G.hash_29, undefined, t49271, uint32_t(3)); });
}
// soon2 83860
bool f2919(Value k_25449, Value q2_25393, Value me_25385, Box* A3_25387, bool idle5_25407, double u_25405) { 
double x_25450 = ({ double t49708 = ({ Value t49707 = element(get(q2_25393, NM(1564), SITE(31279)), k_25449); (num(t49707) - num(get(me_25385, NM(64), SITE(31280)))); }); (t49708 * num(get(A3_25387->v, NM(96), SITE(31281)))); });
return ((idle5_25407 && (std::fabs(x_25450) < 60.0)) || ((x_25450 > ((-8.0) - num(get(me_25385, NM(11), SITE(31282))))) && (x_25450 < ((u_25405 * 7.0) + 16.0))));
}
// tube5 85674
Value f2971(Value K_25828, Value Q_25829, double z_25830, double H6_25831, Value o_25832) { Globals& G = *now_; if (missing(o_25832)) o_25832 = Value(object()); 
if (truthy(get(K_25828, NM(1574), SITE(31726)))) {
{
(void)({ const Value t50350 = K_25828; ({ const Value t50351[] = {TX(2098), made(SHAPE(464), {Value(z_25830), Value(H6_25831), ({ const Value t50352 = get(o_25832, NM(194), SITE(31727)); truthy(t50352) ? t50352 : Value(2.0); })})}; invoke(t50350, NM(1574), SITE(31728), t50351, uint32_t(2)); }); });
return undefined;
}
}
const Value t50353 = K_25828; needObject(t50353); Value c2_25833 = get(t50353, NM(110), SITE(31729)); Value f3_25834 = get(t50353, NM(166), SITE(31730)); Value dz_25835 = get(t50353, NM(257), SITE(31731)); Value time_25836 = get(t50353, NM(105), SITE(31732)); const Value t50355 = listOf(({ const Value t50354[] = {K_25828, Value(z_25830), Value(30.0)}; call(G.span3_2576, undefined, t50354, uint32_t(3)); })); Value x02_25837 = element(t50355, 0.0); Value x12_25838 = element(t50355, 1.0); double a2_25839 = Jmax(num(x02_25837), num(({ const Value t50356 = Q_25829; ({ const Value t50357[] = {Value(z_25830)}; invoke(t50356, NM(75), SITE(31733), t50357, uint32_t(1)); }); }))); double b_25840 = Jmin(num(x12_25838), num(({ const Value t50358 = Q_25829; ({ const Value t50359[] = {Value(z_25830)}; invoke(t50358, NM(76), SITE(31734), t50359, uint32_t(1)); }); })));
if ((b_25840 <= a2_25839)) {
return undefined;
}
double m3_25841 = (num(f3_25834) / num(add(Value(z_25830), dz_25835))); double G15_25842 = 46.0; Value st4_25845 = ({ const Value t50360 = K_25828; ({ const Value t50361[] = {({ const Value t50362 = get(K_25828, NM(154), SITE(31735)); ({ const Value t50363[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t50362, NM(237), SITE(31736), t50363, uint32_t(1)); }); }), get(get(K_25828, NM(154), SITE(31737)), NM(63), SITE(31738)), Value(0.15)}; invoke(t50360, NM(199), SITE(31739), t50361, uint32_t(3)); }); });
(void)({ const Value t50364 = c2_25833; invoke(t50364, NM(141), SITE(31740), nullptr, uint32_t(0)); });
{ double X_25852 = (std::ceil((a2_25839 / G15_25842)) * G15_25842);
for (; (X_25852 < b_25840); (void)(X_25852 = (X_25852 + G15_25842))) {
{
Value x_25853 = ({ const Value t50366 = K_25828; ({ const Value t50367[] = {Value(X_25852), Value(z_25830)}; invoke(t50366, NM(268), SITE(31741), t50367, uint32_t(2)); }); }); Value Y_25854 = ({ const Value t50368 = K_25828; ({ const Value t50369[] = {({ const Value t50370 = Q_25829; ({ const Value t50371[] = {Value(X_25852)}; invoke(t50370, NM(342), SITE(31742), t50371, uint32_t(1)); }); }), Value(z_25830)}; invoke(t50368, NM(269), SITE(31743), t50369, uint32_t(2)); }); });
(void)({ const Value t50372 = c2_25833; ({ const Value t50373[] = {x_25853, f2972(X_25852, (-0.4), K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50372, NM(148), SITE(31744), t50373, uint32_t(2)); }); });
(void)({ const Value t50374 = c2_25833; ({ const Value t50375[] = {x_25853, Y_25854}; invoke(t50374, NM(147), SITE(31745), t50375, uint32_t(2)); }); });
(void)({ const Value t50376 = c2_25833; ({ const Value t50377[] = {Value((num(x_25853) - (4.0 * m3_25841))), f2972(X_25852, (-0.4), K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50376, NM(148), SITE(31746), t50377, uint32_t(2)); }); });
(void)({ const Value t50378 = c2_25833; ({ const Value t50379[] = {x_25853, f2972(X_25852, (-4.0), K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50378, NM(147), SITE(31747), t50379, uint32_t(2)); }); });
(void)({ const Value t50380 = c2_25833; ({ const Value t50381[] = {add(x_25853, Value((4.0 * m3_25841))), f2972(X_25852, (-0.4), K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50380, NM(147), SITE(31748), t50381, uint32_t(2)); }); });
}
} }
(void)({ const Value t50384 = ({ const Value t50382 = K_25828; ({ const Value t50383[] = {st4_25845}; invoke(t50382, NM(198), SITE(31749), t50383, uint32_t(1)); }); }); set(c2_25833, NM(140), t50384, SITE(31750)); t50384; });
(void)({ const double t50385 = Jmax(1.0, (0.9 * m3_25841)); set(c2_25833, NM(144), Value(t50385), SITE(31751)); t50385; });
(void)({ const Value t50386 = c2_25833; invoke(t50386, NM(145), SITE(31752), nullptr, uint32_t(0)); });
(void)f2973(1.7, (4.4 * m3_25841), ({ const Value t50387 = K_25828; ({ const Value t50388[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_25828, NM(154), SITE(31753)), NM(189), SITE(31754))))))}; invoke(t50387, NM(198), SITE(31755), t50388, uint32_t(2)); }); }), c2_25833, K_25828, a2_25839, z_25830, G15_25842, b_25840, Q_25829, H6_25831);
for (Walk t50389(({ const Value t50391[] = {Q_25829, Value(z_25830), time_25836, ({ const Value t50392 = get(o_25832, NM(194), SITE(31758)); truthy(t50392) ? t50392 : Value(2.0); })}; call(G.tubesAt_2580, undefined, t50391, uint32_t(4)); })); t50389.next();) { const Value t50390 = t50389.now(); needObject(t50390); Value X_25855 = get(t50390, NM(90), SITE(31756)); Value d_25856 = get(t50390, NM(766), SITE(31757));
{
{ double e_25857 = 0.0;
for (; (e_25857 < 5.0); (e_25857 = (e_25857 + 1.0))) {
{
double xa_25858 = ((num(X_25855) - ((num(d_25856) * e_25857) * 13.4)) - 6.4); double xb_25859 = (xa_25858 + 12.8);
if (((xb_25859 < a2_25839) || (xa_25858 > b_25840))) {
continue;
}
Value p_25860 = ({ const Value t50394 = K_25828; ({ const Value t50395[] = {Value(Jmax(a2_25839, xa_25858)), Value(z_25830)}; invoke(t50394, NM(268), SITE(31759), t50395, uint32_t(2)); }); }); Value q2_25861 = ({ const Value t50396 = K_25828; ({ const Value t50397[] = {Value(Jmin(b_25840, xb_25859)), Value(z_25830)}; invoke(t50396, NM(268), SITE(31760), t50397, uint32_t(2)); }); }); Value Y_25862 = f2972(xa_25858, 0.2, K_25828, Q_25829, H6_25831, z_25830);
(void)({ const Value t50404 = ({ const Value t50398 = K_25828; ({ const Value t50399[] = {({ const Value t50400 = K_25828; ({ const Value t50401[] = {({ const Value t50402 = get(K_25828, NM(154), SITE(31761)); ({ const Value t50403[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t50402, NM(237), SITE(31762), t50403, uint32_t(1)); }); }), G.WHITE18_2573, Value(0.2)}; invoke(t50400, NM(199), SITE(31763), t50401, uint32_t(3)); }); })}; invoke(t50398, NM(198), SITE(31764), t50399, uint32_t(1)); }); }); set(c2_25833, NM(49), t50404, SITE(31765)); t50404; });
(void)({ const Value t50405 = c2_25833; ({ const Value t50406[] = {p_25860, Value((num(Y_25862) - (3.0 * m3_25841))), Value((num(q2_25861) - num(p_25860))), Value((3.0 * m3_25841))}; invoke(t50405, NM(243), SITE(31766), t50406, uint32_t(4)); }); });
(void)({ const Value t50409 = ({ const Value t50407 = K_25828; ({ const Value t50408[] = {G.WARM17_2519, Value(0.95)}; invoke(t50407, NM(198), SITE(31767), t50408, uint32_t(2)); }); }); set(c2_25833, NM(49), t50409, SITE(31768)); t50409; });
(void)({ const Value t50410 = c2_25833; ({ const Value t50411[] = {add(p_25860, Value(1.0)), Value((num(Y_25862) - (2.3 * m3_25841))), Value(((num(q2_25861) - num(p_25860)) - 2.0)), Value((1.1 * m3_25841))}; invoke(t50410, NM(243), SITE(31769), t50411, uint32_t(4)); }); });
}
} }
}
}
(void)f2973(3.9, 0.9, ({ const Value t50412 = K_25828; ({ const Value t50413[] = {({ const Value t50414 = K_25828; ({ const Value t50415[] = {st4_25845, G.WHITE18_2573, Value(0.3)}; invoke(t50414, NM(199), SITE(31770), t50415, uint32_t(3)); }); }), Value(0.8)}; invoke(t50412, NM(198), SITE(31771), t50413, uint32_t(2)); }); }), c2_25833, K_25828, a2_25839, z_25830, G15_25842, b_25840, Q_25829, H6_25831);
(void)f2973((-0.3), Jmax(1.0, (0.8 * m3_25841)), ({ const Value t50416 = K_25828; ({ const Value t50417[] = {st4_25845}; invoke(t50416, NM(198), SITE(31772), t50417, uint32_t(1)); }); }), c2_25833, K_25828, a2_25839, z_25830, G15_25842, b_25840, Q_25829, H6_25831);
return undefined;
}
// r 85807
Value f2986(Value n3_25958, Value Q_25937, double key7_25942, Box* i_25949) { Globals& G = *now_; 
return ({ const Value t50624[] = {add(get(Q_25937, NM(86), SITE(31934)), Value(key7_25942)), add(Value(7320.0), n3_25958), i_25949->v}; call(G.hash_29, undefined, t50624, uint32_t(3)); });
}
Value w2986(const Call& c) { (void)c; const Value Q_25937 = c.fn->held_()[0]; const double key7_25942 = num(c.fn->held_()[1]); Box* i_25949 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2986(c[0], Q_25937, key7_25942, i_25949)); }
// apron 86882
Value f3105(Value K_26642, Value t_26643) { 
for (Walk t52435(get(t_26643, NM(1315), SITE(32954))); t52435.next();) { Value h4_26644 = t52435.now();
(void)f3106(K_26642, h4_26644);
}
return undefined;
}
Value w3105(const Call& c) { (void)c;  return Value(f3105(c[0], c[1])); }
// function 91196
Value w3312(const Call& c) { (void)c;   const Value z_28168 = c.fn->held_()[0]; const Value world_28179 = c.fn->held_()[1];  Value q2_28219 = c[0]; 
return Value(((((equal(get(q2_28219, NM(9), SITE(35090)), TX(165)) && ({ Value t55840 = get(q2_28219, NM(88), SITE(35091)); less(t55840, Value((num(z_28168) * 0.8)), 3); })) && less(get(q2_28219, NM(88), SITE(35092)), Value(2000.0), 0)) && !truthy(({ const Value t55841 = get(get(world_28179, NM(63), SITE(35093)), NM(1411), SITE(35094)); ({ const Value t55842[] = {get(q2_28219, NM(149), SITE(35095))}; invoke(t55841, NM(10), SITE(35096), t55842, uint32_t(1)); }); }))) && !equal(get(q2_28219, NM(149), SITE(35097)), TX(2188))));
}
// r 91878
Value f3366(double n4_28699, Value s2_28685) { Globals& G = *now_; 
return ({ const Value t56888[] = {s2_28685, Value(n4_28699), Value(33.0)}; call(G.hash_29, undefined, t56888, uint32_t(3)); });
}
// function 92638
Value w3452(const Call& c) { (void)c;   const double x_29202 = num(c.fn->held_()[0]); const double w_29218 = num(c.fn->held_()[1]); Box* y_29212 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_29219 = num(c.fn->held_()[3]);  Value u_29221 = c[0]; 
return listed({listed({Value((x_29202 + (num(u_29221) * w_29218))), y_29212->v}), listed({Value((x_29202 + (num(u_29221) * w_29218))), add(y_29212->v, Value(h4_29219))})});
}
// farwall 94539
Value f3529(Value K_29859) { Globals& G = *now_; 
if ((!truthy(get(({ Value t60129 = get(K_29859, NM(351), SITE(37188)); element(t60129, get(K_29859, NM(352), SITE(37189))); }), NM(1126), SITE(37190))) && !truthy(get(({ Value t60130 = get(K_29859, NM(351), SITE(37191)); element(t60130, get(K_29859, NM(354), SITE(37192))); }), NM(1126), SITE(37193))))) {
return undefined;
}
const Value t60131 = K_29859; needObject(t60131); Value L2_29860 = get(t60131, NM(154), SITE(37194)); Value css11_29861 = get(t60131, NM(198), SITE(37195)); Value mixc14_29862 = get(t60131, NM(199), SITE(37196)); Value f3_29863 = get(t60131, NM(166), SITE(37197)); Value dz_29864 = get(t60131, NM(257), SITE(37198)); Value PX_29865 = get(t60131, NM(268), SITE(37199)); Value PY_29866 = get(t60131, NM(269), SITE(37200)); Value world_29867 = get(t60131, NM(101), SITE(37201)); Value c2_29868 = get(t60131, NM(110), SITE(37202)); Value z_29869 = add(get(K_29859, NM(1451), SITE(37203)), Value(0.7)); double m3_29870 = (num(f3_29863) / num(add(z_29869, dz_29864))); Value F6_29871 = ({ const Value t60132[] = {K_29859}; call(G.near6_2075, undefined, t60132, uint32_t(1)); }); double thin2_29872 = (1.0 - (0.8 * num(({ const Value t60133[] = {Value(((num(get(K_29859, NM(349), SITE(37204))) * m3_29870) / 14.0))}; call(G.clamp_25, undefined, t60133, uint32_t(1)); }))));
for (Walk t60134(({ const Value t60136[] = {K_29859, Value(10.0), Value(function(w3530, "", 1, {K_29859}, 2))}; call(G.runs2_2938, undefined, t60136, uint32_t(3)); })); t60134.next();) { const Value t60135 = listOf(t60134.now()); Value a2_29874 = element(t60135, 0.0); Value b_29875 = element(t60135, 1.0);
{
(void)({ const Value t60137[] = {K_29859, a2_29874, b_29875, z_29869, Value((-0.2)), Value(1.05), ({ const Value t60138[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_29871, undefined, t60138, uint32_t(1)); })}; call(G.band2_2939, undefined, t60137, uint32_t(7)); });
(void)({ const Value t60139[] = {K_29859, a2_29874, b_29875, z_29869, Value(0.93), Value(1.05), ({ const Value t60140[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_29871, undefined, t60140, uint32_t(1)); })}; call(G.band2_2939, undefined, t60139, uint32_t(7)); });
for (Walk t60141(({ const Value t60143[] = {K_29859, Value(10.0), Value(function(w3531, "", 1, {a2_29874, b_29875, world_29867}, 2))}; call(G.runs2_2938, undefined, t60143, uint32_t(3)); })); t60141.next();) { const Value t60142 = listOf(t60141.now()); Value p_29877 = element(t60142, 0.0); Value q2_29878 = element(t60142, 1.0);
{
bool clear2_29879 = less(({ const Value t60144[] = {get(world_29867, NM(86), SITE(37205)), Value(4812.0), Value(std::floor((num(p_29877) / 400.0)))}; call(G.hash_29, undefined, t60144, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t60145[] = {K_29859, p_29877, q2_29878, z_29869, Value(1.05), Value(3.1), (clear2_29879 ? ({ const Value t60146[] = {({ const Value t60147[] = {({ const Value t60148 = L2_29860; ({ const Value t60149[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t60148, NM(237), SITE(37206), t60149, uint32_t(1)); }); }), get(L2_29860, NM(246), SITE(37207)), Value(0.5)}; call(mixc14_29862, undefined, t60147, uint32_t(3)); }), Value(0.34)}; call(css11_29861, undefined, t60146, uint32_t(2)); }) : ({ const Value t60150[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_29871, undefined, t60150, uint32_t(1)); }))}; call(G.band2_2939, undefined, t60145, uint32_t(7)); });
if (!clear2_29879) {
(void)({ const Value t60151[] = {K_29859, p_29877, q2_29878, z_29869, Value(1.7), Value(1.86), ({ const Value t60152[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_29871, undefined, t60152, uint32_t(1)); })}; call(G.band2_2939, undefined, t60151, uint32_t(7)); });
}
(void)({ const Value t60153[] = {K_29859, p_29877, q2_29878, z_29869, Value(4.0), Value(1.05), Value(3.15), ({ const Value t60154[] = {({ const Value t60155[] = {({ const Value t60156 = L2_29860; ({ const Value t60157[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t60156, NM(237), SITE(37208), t60157, uint32_t(1)); }); }), get(L2_29860, NM(63), SITE(37209)), Value(0.2)}; call(mixc14_29862, undefined, t60155, uint32_t(3)); }), Value((0.75 * thin2_29872))}; call(css11_29861, undefined, t60154, uint32_t(2)); }), Value(1.1)}; call(G.posts_2940, undefined, t60153, uint32_t(9)); });
(void)({ const Value t60158[] = {K_29859, p_29877, q2_29878, z_29869, Value(3.05), Value(3.2), ({ const Value t60159[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_29871, undefined, t60159, uint32_t(1)); })}; call(G.band2_2939, undefined, t60158, uint32_t(7)); });
}
}
(void)({ const Value t60160[] = {K_29859, a2_29874, b_29875, z_29869, Value(8.0), Value(0.0), Value(0.95), ({ const Value t60161[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_29872))}; call(css11_29861, undefined, t60161, uint32_t(2)); }), Value(1.0)}; call(G.posts_2940, undefined, t60160, uint32_t(9)); });
{ double X_29880 = (std::ceil((num(a2_29874) / 40.0)) * 40.0);
for (; less(Value(X_29880), b_29875, 0); (void)(X_29880 = (X_29880 + 40.0))) {
{
Value x_29881 = ({ const Value t60163[] = {Value(X_29880), z_29869}; call(PX_29865, undefined, t60163, uint32_t(2)); }); Value y_29882 = ({ const Value t60164[] = {add(({ const Value t60165 = world_29867; ({ const Value t60166[] = {Value(X_29880)}; invoke(t60165, NM(344), SITE(37210), t60166, uint32_t(1)); }); }), Value(9.4)), z_29869}; call(PY_29866, undefined, t60164, uint32_t(2)); });
(void)({ const Value t60167 = c2_29868; invoke(t60167, NM(141), SITE(37211), nullptr, uint32_t(0)); });
(void)({ const Value t60168 = c2_29868; ({ const Value t60169[] = {x_29881, ({ const Value t60170[] = {add(({ const Value t60171 = world_29867; ({ const Value t60172[] = {Value(X_29880)}; invoke(t60171, NM(344), SITE(37212), t60172, uint32_t(1)); }); }), Value(1.0)), z_29869}; call(PY_29866, undefined, t60170, uint32_t(2)); })}; invoke(t60168, NM(148), SITE(37213), t60169, uint32_t(2)); }); });
(void)({ const Value t60173 = c2_29868; ({ const Value t60174[] = {x_29881, y_29882}; invoke(t60173, NM(147), SITE(37214), t60174, uint32_t(2)); }); });
(void)({ const Value t60175 = c2_29868; ({ const Value t60176[] = {x_29881, Value((num(y_29882) - (0.7 * m3_29870))), add(x_29881, Value((1.9 * m3_29870))), Value((num(y_29882) - (0.8 * m3_29870)))}; invoke(t60175, NM(329), SITE(37215), t60176, uint32_t(4)); }); });
(void)({ const Value t60178 = ({ const Value t60177[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_29871, undefined, t60177, uint32_t(1)); }); set(c2_29868, NM(140), t60178, SITE(37216)); t60178; });
(void)({ const double t60179 = 1.5; set(c2_29868, NM(144), Value(t60179), SITE(37217)); t60179; });
(void)({ const Value t60180 = c2_29868; invoke(t60180, NM(145), SITE(37218), nullptr, uint32_t(0)); });
(void)({ const Value t60186 = ({ const Value t60181[] = {({ const Value t60182[] = {({ const Value t60183 = L2_29860; ({ const Value t60184[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t60183, NM(237), SITE(37219), t60184, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t60185[] = {K_29859}; call(G.eve3_2801, undefined, t60185, uint32_t(1)); })}; call(mixc14_29862, undefined, t60182, uint32_t(3)); })}; call(css11_29861, undefined, t60181, uint32_t(1)); }); set(c2_29868, NM(49), t60186, SITE(37220)); t60186; });
(void)({ const Value t60187 = c2_29868; ({ const Value t60188[] = {add(x_29881, Value((1.5 * m3_29870))), Value((num(y_29882) - (0.92 * m3_29870))), Value((1.1 * m3_29870)), Value((0.2 * m3_29870))}; invoke(t60187, NM(243), SITE(37221), t60188, uint32_t(4)); }); });
if (less(({ const Value t60189[] = {K_29859}; call(G.eve3_2801, undefined, t60189, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60190[] = {K_29859, add(x_29881, Value((2.0 * m3_29870))), Value((num(y_29882) - (0.7 * m3_29870))), Value((3.6 * m3_29870)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t60191[] = {K_29859}; call(G.eve3_2801, undefined, t60191, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t60190, uint32_t(6)); });
}
}
} }
if (less(({ const Value t60192[] = {K_29859}; call(G.eve3_2801, undefined, t60192, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_29883 = (std::ceil((num(a2_29874) / 8.0)) * 8.0);
for (; less(Value(X_29883), b_29875, 0); (void)(X_29883 = (X_29883 + 8.0))) {
{
(void)({ const Value t60196 = ({ const Value t60194[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t60195[] = {K_29859}; call(G.eve3_2801, undefined, t60195, uint32_t(1)); }))) * thin2_29872))}; call(css11_29861, undefined, t60194, uint32_t(2)); }); set(c2_29868, NM(49), t60196, SITE(37222)); t60196; });
(void)({ const Value t60197 = c2_29868; ({ const Value t60198[] = {Value((num(({ const Value t60199[] = {Value(X_29883), z_29869}; call(PX_29865, undefined, t60199, uint32_t(2)); })) - 1.0)), ({ const Value t60200[] = {add(({ const Value t60201 = world_29867; ({ const Value t60202[] = {Value(X_29883)}; invoke(t60201, NM(344), SITE(37223), t60202, uint32_t(1)); }); }), Value(0.8)), z_29869}; call(PY_29866, undefined, t60200, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t60197, NM(243), SITE(37224), t60198, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// rect 97099
Value w3564(const Call& c) { (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30119 = c[0]; Value y_30120 = c[1]; Value w_30121 = c[2]; Value h4_30122 = c[3]; 
(void)(cur_30047->v = null);
for (Walk t60696(listed({listed({x_30119, y_30120}), listed({add(x_30119, w_30121), y_30120}), listed({add(x_30119, w_30121), add(y_30120, h4_30122)}), listed({x_30119, add(y_30120, h4_30122)})})); t60696.next();) { const Value t60697 = listOf(t60696.now()); Value e_30123 = element(t60697, 0.0); Value g_30124 = element(t60697, 1.0);
(void)f3552(self, e_30123, g_30124, undefined, cur_30047, subs_30046, M7_30045);
}
(void)(cur_30047->v = null);
(void)({ const Value t60698 = get(own8_30044, NM(235), SITE(37512)); ({ const Value t60699[] = {self, x_30119, y_30120, w_30121, h4_30122}; invoke(t60698, NM(280), SITE(37513), t60699, uint32_t(5)); }); });
return undefined;
}
// h4 97640
Value f3600(double q2_30378, Value w_30369, double k_30374, Value n3_30370) { Globals& G = *now_; 
return ({ const Value t60999[] = {get(w_30369, NM(86), SITE(37627)), Value((1400.0 + q2_30378)), Value(k_30374), n3_30370}; call(G.hash_29, undefined, t60999, uint32_t(4)); });
}
// function 97640
Value w3601(const Call& c) { (void)c;     Value q2_30379 = c[0]; 
return Value((truthy(get(q2_30379, NM(1648), SITE(37628))) ? 1.0 : 0.0));
}
// p0 98483
Value f3646(Value e_30743, Value side7_30738, Value w_30632, Value C4_30634, Value sc_30626, Value m3_30630, Value dir_30631, Value out8_30628) { Globals& G = *now_; 
Value p_30744 = f3635(e_30743, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628); Value g_30745 = (less(side7_30738, Value(0.0), 0) ? get(p_30744, NM(1646), SITE(37911)) : get(p_30744, NM(1647), SITE(37912))); Value d_30746 = ({ const Value t61595[] = {e_30743}; call(G.wing_3095, undefined, t61595, uint32_t(1)); }); double h4_30747 = ({ double t61599 = Jmax((-0.1), ({ Value t61597 = ({ Value t61596 = get(p_30744, NM(64), SITE(37913)); f3630(w_30632, t61596, d_30746, get(p_30744, NM(186), SITE(37914)), side7_30738); }); (num(t61597) - num(get(p_30744, NM(186), SITE(37915)))); })); (t61599 + (0.3 * num(({ const Value t61598[] = {e_30743, Value((-G.RUN2_3086)), Value((-13.0))}; call(G.ease_28, undefined, t61598, uint32_t(3)); })))); });
return made(SHAPE(572), {p_30744, Value((num(side7_30738) * num(add(g_30745, d_30746)))), Value(Jmin(h4_30747, (G.TOP5_3087 + 0.75)))});
}
// A3 98604
Value f3665(Value f3_30900, Value o_30901, double y_30902, Value R3_30856, Value H6_30865, Value out8_30860) { 
Value z_30903 = ({ const Value t61761[] = {f3_30900, o_30901, Value(0.0)}; call(R3_30856, undefined, t61761, uint32_t(3)); });
return listed({element(z_30903, 0.0), Value(((num(H6_30865) - num(get(out8_30860, NM(33), SITE(37990)))) + y_30902)), element(z_30903, 2.0)});
}
// function 102373
Value w3850(const Call& c) { (void)c;   const Value w_31993 = c.fn->held_()[0];  Value v_32013 = c[0]; 
return Value(less(v_32013, Value((num(w_31993) * 1.1)), 1));
}
// function 102738
Value w3901(const Call& c) { (void)c;     Value s2_32328 = c[0]; 
return ({ Value t64360 = get(s2_32328, NM(76), SITE(40003)); add(t64360, get(s2_32328, NM(840), SITE(40004))); });
}
// inside 106636
Value w4150(const Call& c) { Globals& G = *now_; (void)c;   const double H6_33762 = num(c.fn->held_()[0]); const double k_33760 = num(c.fn->held_()[1]); const double W8_33761 = num(c.fn->held_()[2]); const Value d_33763 = c.fn->held_()[3];  Value y_33794 = c[0]; Value x_33795 = c[1]; Value dir_33796 = c[2]; 
double r_33797 = Jround(((H6_33762 - 2.0) - (num(y_33794) * k_33760)));
if (((r_33797 < 0.0) || (r_33797 >= H6_33762))) {
return x_33795;
}
{ double q2_33798 = 0.0;
for (; (q2_33798 < 18.0); (void)(q2_33798 = (q2_33798 + (1.0 / k_33760)))) {
{
Value i_33799 = ({ const Value t66447[] = {Value(Jround(((num(add(x_33795, Value((num(dir_33796) * q2_33798)))) * k_33760) + 4.0))), Value(0.0), Value((W8_33761 - 1.0))}; call(G.clamp_25, undefined, t66447, uint32_t(3)); });
if (less(element(d_33763, add(Value((r_33797 * W8_33761)), i_33799)), Value(150.0), 1)) {
return add(x_33795, Value((num(dir_33796) * q2_33798)));
}
}
} }
return x_33795;
}
// card3 106875
Value f4188(double z_34026, double r_34027, double dir_34028, double X_34022, double Y_34023, Value put5_33867, Value V3_33866, Value len_33829, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
Value a2_34029 = listed({Value((-X_34022)), Value(0.0), Value(z_34026)}); Value b_34030 = listed({Value(X_34022), Value(0.0), Value(z_34026)}); Value d_34031 = listed({Value(X_34022), Value(Y_34023), Value(z_34026)}); Value e_34032 = listed({Value((-X_34022)), Value(Y_34023), Value(z_34026)}); double m3_34033 = (truthy(r_34027) ? 2.0 : 1.0); Value n3_34035 = listed({Value(0.0), Value(0.0), Value(((dir_34028 > 0.0) ? (-1.0) : 1.0))});
for (Walk t67252(listed({a2_34029, b_34030, d_34031, a2_34029, d_34031, e_34032})); t67252.next();) { Value p_34037 = t67252.now();
(void)f4187(p_34037, f4189(p_34037, dir_34028, r_34027, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825), Value(6.0), Value(m3_34033), n3_34035, V3_33866, len_33829);
}
return undefined;
}
// function 107073
Value w4241(const Call& c) { (void)c;   const Value q2_34251 = c.fn->held_()[0]; const Value ring5_34050 = c.fn->held_()[1];  const Value t67505 = listOf(c[0]); Value a2_34258 = element(t67505, 0.0); Value b_34259 = element(t67505, 1.0); 
return ({ const Value t67506[] = {element(element(ring5_34050, a2_34258), b_34259)}; call(q2_34251, undefined, t67506, uint32_t(1)); });
}
// tex3 107112
Value f4252(Value v_34336, double kS_33831, double S37_33823, double sideY_33832, double TT_33825) { 
return ({ Value t67548 = element(v_34336, 2.0); f4185(t67548, element(v_34336, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); });
}
Value w4252(const Call& c) { (void)c; const double kS_33831 = num(c.fn->held_()[0]); const double S37_33823 = num(c.fn->held_()[1]); const double sideY_33832 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]); return Value(f4252(c[0], kS_33831, S37_33823, sideY_33832, TT_33825)); }
// e 107257
double f4277(double v_34535) { 
return (Jsign(v_34535) * Jpow(std::fabs(v_34535), 0.62));
}
// plate4 107466
Value w4312(const Call& c) { Globals& G = *now_; (void)c;     Value P14_34679 = c[0]; Value y_34680 = c[1]; Value t67778 = c[2]; if (t67778.undef()) t67778 = TX(1812); Value t_34681 = t67778; Value t67779 = c[3]; if (t67779.undef()) t67779 = Value(0.0); Value x_34682 = t67779; Value col_34683 = c[4]; 
const Value t67780 = listOf(element(G.plateOf_3431, t_34681)); Value w_34684 = element(t67780, 0.0); Value h4_34685 = element(t67780, 1.0);
(void)({ const Value t67781 = P14_34679; ({ const Value t67782[] = {x_34682, y_34680, w_34684, h4_34685}; invoke(t67781, NM(547), SITE(41956), t67782, uint32_t(4)); }); });
if (truthy(col_34683)) {
(void)({ const Value t67783 = P14_34679; ({ const Value t67784[] = {({ const Value t67785[] = {Value(((num(x_34682) - (num(w_34684) / 2.0)) + 0.6)), Value(((num(y_34680) - (num(h4_34685) / 2.0)) + 0.6)), Value((num(add(x_34682, Value((num(w_34684) / 2.0)))) - 0.6)), Value((num(add(y_34680, Value((num(h4_34685) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3413, undefined, t67785, uint32_t(5)); }), col_34683}; invoke(t67783, NM(166), SITE(41957), t67784, uint32_t(2)); }); });
}
(void)({ const Value t67786 = P14_34679; ({ const Value t67787[] = {({ const Value t67788[] = {Value((num(x_34682) - (num(w_34684) / 2.0))), Value((num(y_34680) - (num(h4_34685) / 2.0))), add(x_34682, Value((num(w_34684) / 2.0))), add(y_34680, Value((num(h4_34685) / 2.0)))}; call(G.bx_3413, undefined, t67788, uint32_t(4)); }), Value((num(y_34680) - (num(h4_34685) / 2.0))), add(y_34680, Value((num(h4_34685) / 2.0))), listed({listed({Value(0.0), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t67786, NM(201), SITE(41958), t67787, uint32_t(4)); }); });
return undefined;
}
// wallfront 109572
Value f4335(Value P14_34758, Value s2_34759, Value unit3_34760) { Globals& G = *now_; 
Value w_34761 = element(element(s2_34759, 1.0), 0.0); Value h4_34762 = element(element(s2_34759, (num(lengthOf(s2_34759, SITE(42163))) - 1.0)), 1.0);
(void)({ const Value t68218 = P14_34758; ({ const Value t68219[] = {({ const Value t68220[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3413, undefined, t68220, uint32_t(4)); }), TX(2434)}; invoke(t68218, NM(76), SITE(42164), t68219, uint32_t(2)); }); });
for (Walk t68221(listed({Value(40.0), Value(80.0)})); t68221.next();) { Value x_34763 = t68221.now();
(void)({ const Value t68222 = P14_34758; ({ const Value t68223[] = {glue({TX(1625), x_34763, TX(2450), x_34763, TX(25), Value((num(h4_34762) - 12.0))}), Value(0.8), TX(2429), Value(0.4)}; invoke(t68222, NM(1753), SITE(42165), t68223, uint32_t(4)); }); });
}
(void)({ const Value t68224[] = {P14_34758, Value((num(w_34761) - 12.0)), Value((num(h4_34762) - 9.0)), TX(1578)}; call(G.tops_3492, undefined, t68224, uint32_t(4)); });
if (truthy(unit3_34760)) {
{
Value d_34764 = ({ const Value t68225[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t68225, uint32_t(7)); });
(void)({ const Value t68226 = P14_34758; ({ const Value t68227[] = {d_34764, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t68226, NM(166), SITE(42166), t68227, uint32_t(2)); }); });
(void)({ const Value t68228 = P14_34758; ({ const Value t68229[] = {d_34764, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68228, NM(201), SITE(42167), t68229, uint32_t(4)); }); });
(void)({ const Value t68230 = P14_34758; ({ const Value t68231[] = {d_34764, Value(0.7), TX(1414), Value(0.7)}; invoke(t68230, NM(168), SITE(42168), t68231, uint32_t(4)); }); });
(void)({ const Value t68232[] = {P14_34758, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_3476, undefined, t68232, uint32_t(6)); });
(void)({ const Value t68233[] = {P14_34758, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_3476, undefined, t68233, uint32_t(6)); });
}
}
return undefined;
}
// function 134413
Value w4463(const Call& c) { (void)c;     Value v_35621 = c[0]; 
return Value((num(v_35621) * 0.86));
}
// function 135146
Value w4474(const Call& c) { (void)c;     Value g2_35654 = c[0]; 
return lengthOf(get(g2_35654, NM(1375), SITE(43116)), SITE(43117));
}
// real2 143332
Value w4523(const Call& c) { Globals& G = *now_; (void)c;     Value lists_35926 = restArgs(c, 0); 
if (G.REAL_4319) {
{
for (Walk t70574(({ const Value t70575 = lists_35926; invoke(t70575, NM(618), SITE(43434), nullptr, uint32_t(0)); })); t70574.next();) { Value c2_35927 = t70574.now();
if (truthy(({ Value t70576 = G.NAMES11_4320; element(t70576, get(c2_35927, NM(92), SITE(43435))); }))) {
{
for (Walk t70577(listed({get(c2_35927, NM(450), SITE(43436)), get(c2_35927, NM(1150), SITE(43437))})); t70577.next();) { Value v_35928 = t70577.now();
if (truthy(v_35928)) {
(void)({ const Value t70579 = ({ Value t70578 = G.NAMES11_4320; element(t70578, get(c2_35927, NM(92), SITE(43438))); }); set(v_35928, NM(18), t70579, SITE(43439)); t70579; });
}
}
}
}
}
}
}
return undefined;
}
// q2 144068
Value f4663(Value wear3_36389, Value s2_36387) { Globals& G = *now_; 
return ({ const Value t71718[] = {Value(({ double t71720 = (100.0 - (num(wear3_36389) * num(({ const Value t71719[] = {s2_36387, Value(35.0), Value(85.0)}; call(G.between5_4339, undefined, t71719, uint32_t(3)); })))); (t71720 - (5.0 * f4648(s2_36387))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4329, undefined, t71718, uint32_t(3)); });
}
// function 147556
Value w4912(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p4_37320 = c[0]; 
return ({ const Value t74980 = p4_37320; ({ const Value t74981[] = {Value((truthy(get(s2_37276, NM(2066), SITE(47604))) ? 0.42 : 0.0)), Value(0.0), Value(function(w4913, "", 1, {s2_37276}, 2)), Value((truthy(get(s2_37276, NM(2066), SITE(47605))) ? M_PI : 0.0))}; invoke(t74980, NM(410), SITE(47606), t74981, uint32_t(4)); }); });
}
// function 147605
Value w4931(const Call& c) { (void)c;     Value p2_37345 = c[0]; 
(void)({ const Value t75044 = p2_37345; ({ const Value t75045[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t75044, NM(289), SITE(47641), t75045, uint32_t(3)); }); });
(void)({ const Value t75046 = p2_37345; ({ const Value t75047[] = {Value(0.32), Value(0.0), Value(function(w4932, "", 1, {}, 2))}; invoke(t75046, NM(410), SITE(47642), t75047, uint32_t(3)); }); });
return undefined;
}
// function 147615
Value w4939(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p3_37353 = c[0]; 
return ({ const Value t75061[] = {p3_37353, ({ Obj* t75062 = object(3); t75062->put(NM(2071), Value(1.0)); t75062->put(NM(110), TX(3600)); copyInto(t75062, get(s2_37276, NM(2064), SITE(47648))); Value{t75062}; })}; call(G.mug_1371, undefined, t75061, uint32_t(2)); });
}
// function 148618
Value w5019(const Call& c) { (void)c;     Value q2_37672 = c[0]; 
return listed({get(q2_37672, NM(1), SITE(48046)), q2_37672});
}
// function 149361
Value w5072(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37839 = c.fn->held_()[0]; const Value s2_37838 = c.fn->held_()[1]; const Value r_37847 = c.fn->held_()[2];  Value p2_37848 = c[0]; 
return ({ const Value t76163 = p2_37848; ({ const Value t76164[] = {Value(0.0), Value((-0.004)), Value(function(w5073, "", 1, {t_37839, s2_37838}, 2)), ({ const Value t76165[] = {r_37847, Value((-0.3)), Value(0.3)}; call(G.clamp35_4631, undefined, t76165, uint32_t(3)); })}; invoke(t76163, NM(410), SITE(48309), t76164, uint32_t(4)); }); });
}
// function 150544
Value w5150(const Call& c) { (void)c;     Value p2_38159 = c[0]; 
(void)({ const Value t77197 = p2_38159; ({ const Value t77198[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(3980), Value(0.02)}; invoke(t77197, NM(223), SITE(48840), t77198, uint32_t(3)); }); });
(void)({ const Value t77199 = p2_38159; ({ const Value t77200[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(3981)}; invoke(t77199, NM(94), SITE(48841), t77200, uint32_t(4)); }); });
(void)({ const Value t77201 = p2_38159; ({ const Value t77202[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(3982), Value(0.005)}; invoke(t77201, NM(168), SITE(48842), t77202, uint32_t(3)); }); });
return undefined;
}
// function 150586
Value w5165(const Call& c) { (void)c;     Value p2_38179 = c[0]; 
return ({ const Value t77250 = listed({listed({TX(3998), TX(1679)}), listed({TX(3999), TX(3582)}), listed({TX(4000), TX(1607)})}); ({ const Value t77251[] = {Value(function(w5166, "", 2, {p2_38179}, 2))}; invoke(t77250, NM(12), SITE(48868), t77251, uint32_t(1)); }); });
}
// function 150927
Value w5200(const Call& c) { (void)c;     Value p2_38250 = c[0]; 
(void)({ const Value t77491 = p2_38250; ({ const Value t77492[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4007)}; invoke(t77491, NM(108), SITE(49012), t77492, uint32_t(5)); }); });
(void)({ const Value t77493 = p2_38250; ({ const Value t77494[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4061), Value(0.0)}; invoke(t77493, NM(108), SITE(49013), t77494, uint32_t(6)); }); });
(void)({ const Value t77495 = listed({listed({TX(3577), Value(0.1), TX(4062)}), listed({TX(4063), Value(0.2), TX(4064)}), listed({TX(4065), Value(0.3), TX(3825)})}); ({ const Value t77496[] = {Value(function(w5201, "", 1, {p2_38250}, 2))}; invoke(t77495, NM(12), SITE(49014), t77496, uint32_t(1)); }); });
(void)({ const Value t77497 = p2_38250; ({ const Value t77498[] = {TX(4066), Value(0.2), Value((-0.035)), Value(0.034), TX(3922)}; invoke(t77497, NM(104), SITE(49015), t77498, uint32_t(5)); }); });
return undefined;
}
// at 152738
Value w5489(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39219 = c.fn->held_()[0]; const double mx_39222 = num(c.fn->held_()[1]); const double wx_39223 = num(c.fn->held_()[2]); const double wy_39224 = num(c.fn->held_()[3]); const bool cage_39225 = truthy(c.fn->held_()[4]);  Value t_39226 = c[0]; 
Value arc2_39227 = ({ const Value t79406 = ({ const Value t79404[] = {t_39226, Value(0.5), Value(1.5)}; call(G.on8_4832, undefined, t79404, uint32_t(3)); }); truthy(t79406) ? t79406 : ({ const Value t79405[] = {t_39226, Value(1.8), Value(3.0)}; call(G.on8_4832, undefined, t79405, uint32_t(3)); }); }); double f3_39228 = (truthy(arc2_39227) ? (0.55 + (0.45 * std::fabs(({ double t79407 = std::sin((num(t_39226) * 91.0)); (t79407 * std::sin(((num(t_39226) * 57.0) + 1.0))); })))) : 0.0); Value m3_39229 = ({ Value t79408 = get(c2_39219, NM(889), SITE(50163)); Value t79409 = listed({listed({Value(0.0), Value(mx_39222), TX(2123), made(SHAPE(938), {TX(4266), Value(1.0)})}), listed({Value(3.2), Value(mx_39222), TX(2123), made(SHAPE(98), {TX(3677)})}), listed({Value(4.1), Value(mx_39222), TX(3679)})}); f4980(t_39226, t79408, t79409, made(SHAPE(177), {Value(1.0)})); });
if (less(t_39226, Value(3.2), 0)) {
(void)f4981(m3_39229, Value((wx_39223 - 0.16)), Value(((wy_39224 + 0.02) + (0.012 * std::sin((num(t_39226) * 21.0))))), undefined);
} else {
(void)f4981(m3_39229, Value((wx_39223 - 0.14)), Value(((wy_39224 + 0.03) + (0.04 * num(({ const Value t79410[] = {Value(Jmin(num(t_39226), 4.1)), Value(3.27)}; call(G.swing2_4608, undefined, t79410, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(939), {made(SHAPE(940), {Value(1.0), ({ const Value t79411[] = {Value((num(t_39226) / 3.0))}; call(G.clamp40_4828, undefined, t79411, uint32_t(1)); }), Value(cage_39225), Value(f3_39228)}), listed({m3_39229}), made(SHAPE(941), {Value(wx_39223), Value(wy_39224), Value(f3_39228)}), Value(function(w5490, "fx", 3, {arc2_39227, Value(wx_39223), Value(wy_39224), t_39226}, 2))});
}
// fx 152789
Value w5497(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_39252 = c.fn->held_()[0]; const Value wux_39254 = c.fn->held_()[1]; const Value wy_39249 = c.fn->held_()[2]; const Value t_39251 = c.fn->held_()[3]; const Value gr_39256 = c.fn->held_()[4]; const Value gx_39257 = c.fn->held_()[5];  Value x_39260 = c[0]; Value V3_39261 = c[1]; Value X_39262 = c[2]; 
if (truthy(arc2_39252)) {
(void)({ const Value t79456[] = {x_39260, ({ const Value t79457[] = {wux_39254}; call(X_39262, undefined, t79457, uint32_t(1)); }), Value(({ Value t79458 = get(V3_39261, NM(33), SITE(50194)); (num(t79458) - (num(wy_39249) * num(get(V3_39261, NM(117), SITE(50195))))); })), get(V3_39261, NM(117), SITE(50196)), t_39251, Value(22.0), Value(0.7)}; call(G.sparks2_4593, undefined, t79456, uint32_t(7)); });
}
if (truthy(gr_39256)) {
(void)({ const Value t79459[] = {x_39260, ({ const Value t79460[] = {gx_39257}; call(X_39262, undefined, t79460, uint32_t(1)); }), Value(({ Value t79462 = get(V3_39261, NM(33), SITE(50197)); (num(t79462) - ({ Value t79461 = add(wy_39249, Value(0.045)); (num(t79461) * num(get(V3_39261, NM(117), SITE(50198)))); })); })), get(V3_39261, NM(117), SITE(50199)), t_39251, wy_39249}; call(G.stream5_4843, undefined, t79459, uint32_t(6)); });
}
return undefined;
}
// function 152837
Value w5510(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_39321 = num(c.fn->held_()[0]); const double y02_39307 = num(c.fn->held_()[1]); const double y12_39308 = num(c.fn->held_()[2]); const Value t_39314 = c.fn->held_()[3]; const Value y_39319 = c.fn->held_()[4]; const double F6_39305 = num(c.fn->held_()[5]);  Value p2_39325 = c[0]; 
return ({ const Value t79555[] = {p2_39325, Value((num((truthy(jack2_39321) ? ({ const Value t79556[] = {Value(y02_39307), Value(y12_39308), ({ const Value t79557[] = {t_39314, Value(7.9), Value(8.4)}; call(G.S21_4831, undefined, t79557, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79556, uint32_t(3)); }) : y_39319)) - F6_39305))}; call(G.boxjack_1363, undefined, t79555, uint32_t(2)); });
}
// function 152838
Value w5511(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_39315 = truthy(c.fn->held_()[0]); const Value i1_39300 = c.fn->held_()[1]; const Value i2_39301 = c.fn->held_()[2]; const Value c2_39299 = c.fn->held_()[3]; const Value G15_39302 = c.fn->held_()[4];  Value p2_39326 = c[0]; 
return f1717(p2_39326, (old3_39315 ? i1_39300 : i2_39301), made(SHAPE(839), {Value(0.0), Value(((old3_39315 && equal(get(c2_39299, NM(889), SITE(50255)), TX(2730))) && equal(i1_39300, ({ const Value t79558[] = {get(G15_39302, NM(92), SITE(50256))}; call(G.bodyOf_160, undefined, t79558, uint32_t(1)); }))))}));
}
// __export 2
Value w5723(const Call& c) { Globals& G = *now_; (void)c;     Value target_40158 = c[0]; Value all6_40159 = c[1]; Value name_40160{};
for (Keys t82169(all6_40159); t82169.next();) { name_40160 = t82169.now();
(void)({ const Value t82170[] = {target_40158, name_40160, made(SHAPE(1013), {element(all6_40159, name_40160), Value(true)})}; call(G.__defProp_1, undefined, t82170, uint32_t(3)); });
}
return undefined;
}
// function 265
Value w5775(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_40251 = c[0]; 
if (!truthy(get(r_40251, NM(1196), SITE(53249)))) {
throw Thrown{get(r_40251, NM(2386), SITE(53250))};
}
(void)({ const double t82549 = 0.0; set(self, NM(2324), Value(t82549), SITE(53251)); t82549; });
return undefined;
}
// function 272
Value w5777(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t82560 = false; set(self, NM(903), Value(t82560), SITE(53259)); t82560; });
return undefined;
}
// thing2 1004
Value f5851(double X_40657, double z_40658, double W8_40659, double H6_40660, Value col_40661, bool round13_40662, Value k_40663, Value f3_40608, Value dz_40609, double sm_40624, Value PX_40610, Value PY_40611, Value world_40612, Value q2_40622, Value box10_40618, Value right_40619, Value open10_40625, Value c2_40607, Value css11_40615) { Globals& G = *now_; if (missing(k_40663)) k_40663 = Value(1.0); 
double m3_40664 = (num(f3_40608) / num(add(Value(z_40658), dz_40609))); double sx_40665 = (sm_40624 * m3_40664); double w_40666 = (W8_40659 * m3_40664); Value x_40667 = ({ const Value t83426[] = {Value(X_40657), Value(z_40658)}; call(PX_40610, undefined, t83426, uint32_t(2)); }); Value y_40668 = ({ const Value t83427[] = {({ const Value t83428 = world_40612; ({ const Value t83429[] = {Value(X_40657)}; invoke(t83428, NM(344), SITE(53955), t83429, uint32_t(1)); }); }), Value(z_40658)}; call(PY_40611, undefined, t83427, uint32_t(2)); }); double a2_40669 = (((w_40666 / (w_40666 + sx_40665)) * num(q2_40622)) * num(k_40663));
if (((({ Value t83430 = add(add(x_40667, Value(w_40666)), Value(sx_40665)); less(t83430, get(box10_40618, NM(0), SITE(53956)), 0); }) || less(Value(((num(x_40667) - w_40666) - sx_40665)), right_40619, 1)) || !truthy(({ const Value t83431[] = {Value(X_40657)}; call(open10_40625, undefined, t83431, uint32_t(1)); })))) {
return undefined;
}
double h4_40670 = (H6_40660 * m3_40664); double x02_40671 = (num(x_40667) - ((w_40666 + sx_40665) / 2.0)); Value x12_40672 = add(x_40667, Value(((w_40666 + sx_40665) / 2.0))); Value g_40673 = ({ const Value t83432 = c2_40607; ({ const Value t83433[] = {Value(x02_40671), Value(0.0), x12_40672, Value(0.0)}; invoke(t83432, NM(233), SITE(53957), t83433, uint32_t(4)); }); }); Value e_40674 = ({ const Value t83434[] = {Value((sx_40665 / (w_40666 + sx_40665))), Value(0.08), Value(0.5)}; call(G.clamp_25, undefined, t83434, uint32_t(3)); });
(void)({ const Value t83435 = g_40673; ({ const Value t83436[] = {Value(0.0), ({ const Value t83437[] = {col_40661, Value(0.0)}; call(css11_40615, undefined, t83437, uint32_t(2)); })}; invoke(t83435, NM(234), SITE(53958), t83436, uint32_t(2)); }); });
(void)({ const Value t83438 = g_40673; ({ const Value t83439[] = {e_40674, ({ const Value t83440[] = {col_40661, Value(a2_40669)}; call(css11_40615, undefined, t83440, uint32_t(2)); })}; invoke(t83438, NM(234), SITE(53959), t83439, uint32_t(2)); }); });
(void)({ const Value t83441 = g_40673; ({ const Value t83442[] = {Value((1.0 - num(e_40674))), ({ const Value t83443[] = {col_40661, Value(a2_40669)}; call(css11_40615, undefined, t83443, uint32_t(2)); })}; invoke(t83441, NM(234), SITE(53960), t83442, uint32_t(2)); }); });
(void)({ const Value t83444 = g_40673; ({ const Value t83445[] = {Value(1.0), ({ const Value t83446[] = {col_40661, Value(0.0)}; call(css11_40615, undefined, t83446, uint32_t(2)); })}; invoke(t83444, NM(234), SITE(53961), t83445, uint32_t(2)); }); });
(void)({ const Value t83447 = g_40673; set(c2_40607, NM(49), t83447, SITE(53962)); t83447; });
if (round13_40662) {
{
(void)({ const Value t83448 = c2_40607; invoke(t83448, NM(141), SITE(53963), nullptr, uint32_t(0)); });
(void)({ const Value t83449 = c2_40607; ({ const Value t83450[] = {x_40667, y_40668, Value(((w_40666 + sx_40665) / 2.0)), Value(h4_40670), Value(0.0), Value(M_PI), Value(G.TAU_63)}; invoke(t83449, NM(142), SITE(53964), t83450, uint32_t(7)); }); });
(void)({ const Value t83451 = c2_40607; invoke(t83451, NM(143), SITE(53965), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t83452 = c2_40607; ({ const Value t83453[] = {Value(x02_40671), Value((num(y_40668) - h4_40670)), Value((num(x12_40672) - x02_40671)), Value((h4_40670 + 4.0))}; invoke(t83452, NM(243), SITE(53966), t83453, uint32_t(4)); }); });
}
return undefined;
}
// c2 1569
Value f5896(Value v_40892, Value unit3_40884) { Globals& G = *now_; 
return ({ const Value t83994 = G.U_107; ({ const Value t83995[] = {unit3_40884, v_40892}; invoke(t83994, NM(274), SITE(54519), t83995, uint32_t(2)); }); });
}
// clear 1828
Value w5942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t84359(({ Arr* t84360 = array(4); spread(t84360, get(self, NM(421), SITE(54823))); t84360->push(TX(1201)); t84360->push(TX(1346)); t84360->push(TX(4698)); Value{t84360}; })); t84359.next();) { Value k_41088 = t84359.now();
(void)({ Value t84363 = get(self, NM(2449), SITE(54826)); ({ const Value t84362 = ({ const Value t84361[] = {get(self, NM(97), SITE(54824))}; construct(global(NM(490), SITE(54825)), t84361, uint32_t(1)); }); put(t84363, k_41088, t84362); t84362; }); });
}
(void)({ const double t84364 = 0.0; set(self, NM(92), Value(t84364), SITE(54827)); t84364; });
return undefined;
}
// k 1945
Value f5957(Value d_41159) { 
return ({ const Value t84547 = get(d_41159, NM(29), SITE(54983)); ({ const Value t84548[] = {Value(function(w5958, "", 2, {d_41159}, 2))}; invoke(t84547, NM(41), SITE(54984), t84548, uint32_t(1)); }); });
}
Value w5957(const Call& c) { (void)c;  return Value(f5957(c[0])); }
// live 2215
Value w5997(const Call& c) { (void)c;   const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value DIN3_41254 = c.fn->held_()[2]; const Value num22_41251 = c.fn->held_()[3]; const Value U2_41253 = c.fn->held_()[4]; const Value clk2_41242 = c.fn->held_()[5]; const Value clamp51_41244 = c.fn->held_()[6];  Value p_41376 = c[0]; Value S37_41377 = c[1]; Value D9_41378 = c[2]; Value v_41379 = c[3]; 
Value t_41380 = get(v_41379, NM(104), SITE(55257)); Value R3_41381 = TX(4886);
(void)({ const Value t84924 = p_41376; ({ const Value t84925[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t84926[] = {t_41380, D9_41378}; call(fuel2_41248, undefined, t84926, uint32_t(2)); }), R3_41381}; invoke(t84924, NM(2470), SITE(55258), t84925, uint32_t(7)); }); });
(void)({ const Value t84927 = p_41376; ({ const Value t84928[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t84929[] = {t_41380}; call(water5_41247, undefined, t84929, uint32_t(1)); }), R3_41381}; invoke(t84927, NM(2470), SITE(55259), t84928, uint32_t(7)); }); });
(void)({ const Value t84930 = p_41376; ({ const Value t84931[] = {get(v_41379, NM(57), SITE(55260)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t84932 = v_41379; ({ const Value t84933[] = {TX(4887), TX(4888)}; invoke(t84932, NM(205), SITE(55261), t84933, uint32_t(2)); }); }), ({ Obj* t84934 = object(2); copyInto(t84934, DIN3_41254); t84934->put(NM(2435), Value(20.0)); Value{t84934}; })}; invoke(t84930, NM(2464), SITE(55262), t84931, uint32_t(6)); }); });
(void)({ const Value t84935[] = {p_41376, get(v_41379, NM(879), SITE(55263)), Value((-90.0)), Value(28.0), Value(19.0), TX(4887), Value(44.0)}; call(num22_41251, undefined, t84935, uint32_t(7)); });
(void)({ const Value t84936 = p_41376; ({ const Value t84937[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(4889), ({ const Value t84938 = get(v_41379, NM(81), SITE(55264)); !truthy(t84938) ? t84938 : Value(!truthy(get(t_41380, NM(2211), SITE(55265)))); }), TX(4890)}; invoke(t84936, NM(225), SITE(55266), t84937, uint32_t(6)); }); });
if (truthy(get(v_41379, NM(81), SITE(55267)))) {
(void)({ const Value t84939 = p_41376; ({ const Value t84940[] = {glue({Value(Jround(num(({ const Value t84941 = U2_41253; ({ const Value t84942[] = {TX(4603), ({ const Value t84943 = get(t_41380, NM(2212), SITE(55268)); !t84943.none() ? t84943 : Value(20.0); })}; invoke(t84941, NM(274), SITE(55269), t84942, uint32_t(2)); }); })))), TX(4891)}), Value(77.0), Value(79.0), Value(9.0), TX(4887), made(SHAPE(1073), {Value(1.0), Value(100.0)})}; invoke(t84939, NM(60), SITE(55270), t84940, uint32_t(6)); }); });
}
for (Walk t84944(listed({listed({Value((-90.0)), ({ const Value t84946[] = {Value(((-126.0) + (252.0 * num(f5984(v_41379, f5980(D9_41378), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t84946, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t84947 = p_41376; ({ const Value t84948[] = {S37_41377, get(v_41379, NM(28), SITE(55271))}; invoke(t84947, NM(1369), SITE(55272), t84948, uint32_t(2)); }); })})})); t84944.next();) { const Value t84945 = listOf(t84944.now()); Value x_41382 = element(t84945, 0.0); Value w_41383 = element(t84945, 1.0);
{
(void)({ const Value t84949 = p_41376; ({ const Value t84950[] = {x_41382, Value((-14.0)), w_41383, TX(924), Value(57.0), Value(3.0), R3_41381, Value(0.0)}; invoke(t84949, NM(527), SITE(55273), t84950, uint32_t(8)); }); });
(void)({ const Value t84951 = p_41376; ({ const Value t84952[] = {x_41382, Value((-14.0)), Value(10.5), TX(4892)}; invoke(t84951, NM(215), SITE(55274), t84952, uint32_t(4)); }); });
(void)({ const Value t84953 = p_41376; ({ const Value t84954[] = {x_41382, Value((-14.0)), Value(10.5), Value(1.0), TX(4893)}; invoke(t84953, NM(313), SITE(55275), t84954, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3367
Value w6085(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value p_42000 = c.fn->held_()[2]; const Value N8_42005 = c.fn->held_()[3];  const Value t86656 = listOf(c[0]); Value f3_42008 = element(t86656, 0.0); Value i_42009 = element(t86656, 1.0); Value d_42010 = element(t86656, 2.0); 
const Value t86657 = listOf(element(get(self, NM(1135), SITE(56259)), i_42009)); Value X_42011 = element(t86657, 0.0); Value y_42012 = element(t86657, 1.0); Value w_42013 = ({ const Value t86658[] = {Value((num(d_42010) * (130.0 - (80.0 * num(({ const Value t86659[] = {f3_42008, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86659, uint32_t(3)); }))))))}; call(clk2_41242, undefined, t86658, uint32_t(1)); });
(void)({ const Value t86660 = p_42000; ({ const Value t86661[] = {N8_42005, Value(2.0), add(X_42011, Value((std::cos(num(w_42013)) * 5.0))), add(y_42012, Value((std::sin(num(w_42013)) * 5.0))), add(X_42011, Value((std::cos(num(w_42013)) * 23.0))), add(y_42012, Value((std::sin(num(w_42013)) * 23.0)))}; invoke(t86660, NM(204), SITE(56260), t86661, uint32_t(6)); }); });
return undefined;
}
// function 3736
Value w6118(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42243 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42248 = c.fn->held_()[3]; const Value hub2_42249 = c.fn->held_()[4];  Value f3_42250 = c[0]; Value i_42251 = c[1]; 
const Value t87232 = listOf(element(get(self, NM(1135), SITE(56581)), i_42251)); Value X_42252 = element(t87232, 0.0); Value y_42253 = element(t87232, 1.0);
(void)({ const Value t87233 = p_42243; ({ const Value t87234[] = {X_42252, y_42253, ({ const Value t87235[] = {Value(((-120.0) + (240.0 * num(({ const Value t87236[] = {f3_42250, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87236, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87235, uint32_t(1)); }), TX(4837), Value(22.0), Value(2.0), N8_42248, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87233, NM(527), SITE(56582), t87234, uint32_t(9)); }); });
(void)({ const Value t87237 = p_42243; ({ const Value t87238[] = {X_42252, y_42253, Value(5.0), hub2_42249}; invoke(t87237, NM(215), SITE(56583), t87238, uint32_t(4)); }); });
(void)({ const Value t87239 = p_42243; ({ const Value t87240[] = {X_42252, y_42253, Value(5.0), Value(0.7), TX(5256)}; invoke(t87239, NM(313), SITE(56584), t87240, uint32_t(5)); }); });
return undefined;
}
// top 5823
Value w6258(const Call& c) { (void)c;     Value f3_43127 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_43127) * 1.9))), 1.7))));
}
// live 6311
Value w6294(const Call& c) { Globals& G = *now_; (void)c;     Value p_43347 = c[0]; Value S37_43348 = c[1]; Value D9_43349 = c[2]; Value v_43350 = c[3]; 
Value s2_43351 = ({ const Value t90094 = Value(toStr(get(v_43350, NM(879), SITE(58360)))); ({ const Value t90095[] = {Value(3.0), TX(33)}; invoke(t90094, NM(967), SITE(58361), t90095, uint32_t(2)); }); });
(void)({ const Value t90096 = p_43347; ({ const Value t90097[] = {get(v_43350, NM(57), SITE(58362)), Value((-27.5)), Value(23.5), Value(13.0), ({ const Value t90098 = v_43350; ({ const Value t90099[] = {TX(5781), TX(5782)}; invoke(t90098, NM(205), SITE(58363), t90099, uint32_t(2)); }); }), ({ Obj* t90100 = object(2); copyInto(t90100, G.SANS_191); t90100->put(NM(2435), Value(14.0)); Value{t90100}; })}; invoke(t90096, NM(2464), SITE(58364), t90097, uint32_t(6)); }); });
(void)({ const Value t90101 = p_43347; ({ const Value t90102[] = {s2_43351, Value(11.5), Value(23.5), Value(13.0), TX(5772), ({ Obj* t90103 = object(3); copyInto(t90103, G.SANS_191); t90103->put(NM(275), Value(0.42)); t90103->put(NM(2435), Value(39.0)); Value{t90103}; })}; invoke(t90101, NM(2464), SITE(58365), t90102, uint32_t(6)); }); });
(void)({ const Value t90104 = p_43347; ({ const Value t90105[] = {get(v_43350, NM(2473), SITE(58366)), Value(9.0), Value(39.0), Value(6.4), TX(5777), made(SHAPE(1073), {Value(1.0), Value(40.0)})}; invoke(t90104, NM(60), SITE(58367), t90105, uint32_t(6)); }); });
(void)({ const Value t90106 = p_43347; ({ const Value t90107[] = {Value(0.0), Value(0.0), ({ const Value t90108 = p_43347; ({ const Value t90109[] = {S37_43348, get(v_43350, NM(28), SITE(58368))}; invoke(t90108, NM(1369), SITE(58369), t90109, uint32_t(2)); }); }), TX(924), Value(78.0), Value(3.8), TX(5783), Value(12.0)}; invoke(t90106, NM(527), SITE(58370), t90107, uint32_t(8)); }); });
(void)({ const Value t90110 = p_43347; ({ const Value t90111[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t90112 = p_43347; ({ const Value t90113[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t90112, NM(1028), SITE(58371), t90113, uint32_t(3)); }); })}; invoke(t90110, NM(215), SITE(58372), t90111, uint32_t(4)); }); });
return undefined;
}
// live 6376
Value w6299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43369 = c[0]; Value S37_43370 = c[1]; Value D9_43371 = c[2]; Value v_43372 = c[3]; 
(void)({ const Value t90182 = self; ({ const Value t90183[] = {p_43369, S37_43370, Value(function(w6300, "", 1, {v_43372}, 2))}; invoke(t90182, NM(158), SITE(58417), t90183, uint32_t(3)); }); });
(void)({ const Value t90184 = p_43369; ({ const Value t90185[] = {get(v_43372, NM(57), SITE(58418)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t90186 = v_43372; ({ const Value t90187[] = {TX(5787), TX(5797)}; invoke(t90186, NM(205), SITE(58419), t90187, uint32_t(2)); }); }), TX(5798), made(SHAPE(1101), {Value(40.0), Value(0.06)})}; invoke(t90184, NM(2472), SITE(58420), t90185, uint32_t(7)); }); });
(void)({ const Value t90188 = p_43369; ({ const Value t90189[] = {get(v_43372, NM(879), SITE(58421)), Value((-64.0)), Value(36.0), Value(21.0), TX(5787), TX(5798), made(SHAPE(1100), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t90188, NM(2472), SITE(58422), t90189, uint32_t(7)); }); });
(void)({ const Value t90190 = p_43369; ({ const Value t90191[] = {get(v_43372, NM(2473), SITE(58423)), Value((-39.0)), Value(17.0), Value(7.4), TX(5787), made(SHAPE(1109), {TX(5276), Value(700.0), Value(25.0)})}; invoke(t90190, NM(60), SITE(58424), t90191, uint32_t(6)); }); });
(void)({ const Value t90192 = p_43369; ({ const Value t90193[] = {get(v_43372, NM(2488), SITE(58425)), Value(64.0), Value(36.0), Value(17.0), TX(5787), TX(5798), made(SHAPE(1100), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t90192, NM(2472), SITE(58426), t90193, uint32_t(7)); }); });
(void)({ const Value t90194 = p_43369; ({ const Value t90195[] = {TX(4832), Value(39.0), Value(17.0), Value(7.4), TX(5787), made(SHAPE(1109), {TX(5276), Value(700.0), Value(25.0)})}; invoke(t90194, NM(60), SITE(58427), t90195, uint32_t(6)); }); });
(void)({ const Value t90196 = p_43369; ({ const Value t90197[] = {(truthy(get(v_43372, NM(81), SITE(58431))) ? Value(Jround(num(({ const Value t90198 = G.U_107; ({ const Value t90199[] = {TX(4603), get(get(v_43372, NM(104), SITE(58428)), NM(2471), SITE(58429))}; invoke(t90198, NM(274), SITE(58430), t90199, uint32_t(2)); }); })))) : TX(26)), Value((-46.0)), Value(60.5), Value(13.0), TX(5787), TX(5798), made(SHAPE(1100), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t90196, NM(2472), SITE(58432), t90197, uint32_t(7)); }); });
(void)({ const Value t90200 = p_43369; ({ const Value t90201[] = {(truthy(get(v_43372, NM(81), SITE(58436))) ? Value(Jround(num(({ const Value t90202 = G.U_107; ({ const Value t90203[] = {TX(4603), get(get(v_43372, NM(104), SITE(58433)), NM(2212), SITE(58434))}; invoke(t90202, NM(274), SITE(58435), t90203, uint32_t(2)); }); })))) : TX(26)), Value(60.0), Value(60.5), Value(13.0), TX(5787), TX(5798), made(SHAPE(1100), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t90200, NM(2472), SITE(58437), t90201, uint32_t(7)); }); });
for (Walk t90204(listed({Value((-1.0)), Value(1.0)})); t90204.next();) { Value m3_43374 = t90204.now();
(void)({ const Value t90205 = p_43369; ({ const Value t90206[] = {Value((num(m3_43374) * 118.0)), Value((-58.0)), Value(8.0), TX(5799), get(v_43372, NM(208), SITE(58438)), TX(5800)}; invoke(t90205, NM(225), SITE(58439), t90206, uint32_t(6)); }); });
}
return undefined;
}
// back 6497
Value w6317(const Call& c) { Globals& G = *now_; (void)c;     Value p_43433 = c[0]; Value S37_43434 = c[1]; Value D9_43435 = c[2]; 
(void)({ const Value t90334 = p_43433; ({ const Value t90335[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(5825)}; invoke(t90334, NM(313), SITE(58529), t90335, uint32_t(5)); }); });
(void)({ const Value t90336 = p_43433; ({ const Value t90337[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(5826)}; invoke(t90336, NM(313), SITE(58530), t90337, uint32_t(5)); }); });
(void)({ const Value t90338 = p_43433; ({ const Value t90339[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(5827)}; invoke(t90338, NM(313), SITE(58531), t90339, uint32_t(5)); }); });
{ double i_43436 = 0.0;
for (; (i_43436 < 40.0); (i_43436 = (i_43436 + 1.0))) {
{
double a2_43437 = (({ double t90341 = i_43436; (t90341 * G.TAU3_168); }) / 40.0);
(void)({ const Value t90342 = p_43433; ({ const Value t90343[] = {TX(5828), Value(1.0), Value((std::cos(a2_43437) * 89.0)), Value((std::sin(a2_43437) * 89.0)), Value((std::cos(a2_43437) * 99.0)), Value((std::sin(a2_43437) * 99.0))}; invoke(t90342, NM(204), SITE(58532), t90343, uint32_t(6)); }); });
}
} }
for (Walk t90344(listed({Value((-1.0)), Value(1.0)})); t90344.next();) { Value m3_43438 = t90344.now();
(void)({ const Value t90345 = p_43433; ({ const Value t90346[] = {listed({Value((num(m3_43438) * 70.0)), Value((-9.0)), Value((num(m3_43438) * 90.0)), Value((-7.0)), Value((num(m3_43438) * 90.0)), Value(7.0), Value((num(m3_43438) * 70.0)), Value(9.0)}), Value(0.0), TX(5829)}; invoke(t90345, NM(250), SITE(58533), t90346, uint32_t(3)); }); });
}
(void)({ const Value t90347 = p_43433; ({ const Value t90348[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t90349 = p_43433; ({ const Value t90350[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t90349, NM(1667), SITE(58534), t90350, uint32_t(3)); }); })}; invoke(t90347, NM(215), SITE(58535), t90348, uint32_t(4)); }); });
(void)({ const Value t90351 = p_43433; ({ const Value t90352[] = {Value(0.0), Value(0.0), Value(82.5), TX(1692)}; invoke(t90351, NM(215), SITE(58536), t90352, uint32_t(4)); }); });
(void)({ const Value t90353 = p_43433; ({ const Value t90354[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t90355 = p_43433; ({ const Value t90356[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t90355, NM(1028), SITE(58537), t90356, uint32_t(3)); }); })}; invoke(t90353, NM(215), SITE(58538), t90354, uint32_t(4)); }); });
(void)({ const Value t90357 = p_43433; ({ const Value t90358[] = {Value(0.0), Value(4.0), Value(52.0), TX(4844)}; invoke(t90357, NM(215), SITE(58539), t90358, uint32_t(4)); }); });
(void)({ const Value t90359 = p_43433; ({ const Value t90360[] = {S37_43434, Value(51.0), made(SHAPE(1107), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5314), TX(5314), Value(0.0)}), TX(5830)})}; invoke(t90359, NM(2465), SITE(58540), t90360, uint32_t(3)); }); });
(void)({ const Value t90361 = p_43433; ({ const Value t90362[] = {S37_43434, get(S37_43434, NM(1079), SITE(58541)), get(S37_43434, NM(260), SITE(58542)), Value(50.6), Value(2.0), TX(5830)}; invoke(t90361, NM(881), SITE(58543), t90362, uint32_t(6)); }); });
(void)({ const Value t90363 = p_43433; ({ const Value t90364[] = {S37_43434, Value(35.0), Value(11.5), TX(5314), made(SHAPE(1068), {G.SANS_191, TX(5831)})}; invoke(t90363, NM(2466), SITE(58544), t90364, uint32_t(5)); }); });
{ double i_43439 = 0.0;
for (; (i_43439 < 5.0); (i_43439 = (i_43439 + 1.0))) {
{
Value a2_43440 = ({ const Value t90366[] = {Value(((-76.0) + (i_43439 * 38.0)))}; call(G.clk_170, undefined, t90366, uint32_t(1)); });
(void)({ const Value t90367 = p_43433; ({ const Value t90368[] = {Value((std::cos(num(a2_43440)) * 68.0)), Value((4.0 + (std::sin(num(a2_43440)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1135), {Value(4.0), TX(5034), Value(1.0)})}; invoke(t90367, NM(1114), SITE(58545), t90368, uint32_t(6)); }); });
}
} }
(void)({ const Value t90369 = p_43433; ({ const Value t90370[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(4818), TX(5628)}; invoke(t90369, NM(212), SITE(58546), t90370, uint32_t(7)); }); });
(void)({ const Value t90371 = p_43433; ({ const Value t90372[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(4818), TX(5628)}; invoke(t90371, NM(212), SITE(58547), t90372, uint32_t(7)); }); });
return undefined;
}
// function 7104
Value w6390(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_43725 = c[0]; 
return Value(({ Value t91269 = get(e_43725, NM(1), SITE(59154)); equal(t91269, get(self, NM(539), SITE(59155))); }));
}
// cell 9125
Value w6491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_44144 = c[0]; 
Value b_44145 = ({ const Value t91975 = get(self, NM(1590), SITE(59785)); ({ const Value t91976[] = {i_44144}; invoke(t91975, NM(159), SITE(59786), t91976, uint32_t(1)); }); });
if (({ Value t91977 = b_44145; !equal(t91977, ({ 0.0; undefined; })); })) {
return b_44145;
}
Value w_44146 = get(self, NM(30), SITE(59787)); Value sd_44147 = get(w_44146, NM(86), SITE(59788)); Value RG_44149 = get(get(w_44146, NM(63), SITE(59789)), NM(371), SITE(59790));
(void)(b_44145 = null);
{ double t_44151 = 0.0;
for (; ((t_44151 < 7.0) && !truthy(b_44145)); (t_44151 = (t_44151 + 1.0))) {
{
double s2_44152 = ({ Value t91981 = ({ Value t91980 = add(i_44144, Value(0.2)); add(t91980, Value((0.6 * num(({ const Value t91979[] = {sd_44147, Value((2620.0 + t_44151)), i_44144}; call(G.hash_29, undefined, t91979, uint32_t(3)); }))))); }); (num(t91981) * G.CELL3_324); }); const Value t91984 = listOf(({ const Value t91982 = w_44146; ({ const Value t91983[] = {Value(s2_44152)}; invoke(t91982, NM(379), SITE(59791), t91983, uint32_t(1)); }); })); Value ka_44153 = element(t91984, 0.0); Value kb_44154 = element(t91984, 1.0); Value u_44155 = element(t91984, 2.0); Value name_44156 = (less(u_44155, Value(0.5), 1) ? kb_44154 : ka_44153); Value T4_44157 = element(get(self, NM(938), SITE(59792)), name_44156);
if ((!truthy(T4_44157) || ({ Value t91985 = f6492(0.0, sd_44147, i_44144); less(t91985, element(T4_44157, 0.0), 1); }))) {
continue;
}
(void)(b_44145 = ({ const Value t91986 = self; ({ const Value t91987[] = {Value(s2_44152), element(T4_44157, (1.0 + ({ double t91990 = ({ double t91989 = std::floor(({ Value t91988 = f6492(1.0, sd_44147, i_44144); (num(t91988) * (num(lengthOf(T4_44157, SITE(59793))) - 1.0)); })); (t91989 + double(i32(t_44151) >> (u32(1.0) & 31))); }); Jmod(t91990, (num(lengthOf(T4_44157, SITE(59794))) - 1.0)); }))), name_44156, i_44144, Value(t_44151)}; invoke(t91986, NM(1010), SITE(59795), t91987, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1590), SITE(59796)), NM(160), SITE(59797)), Value(400.0), 1)) {
(void)({ const Value t91991 = get(self, NM(1590), SITE(59798)); invoke(t91991, NM(161), SITE(59799), nullptr, uint32_t(0)); });
}
(void)({ const Value t91992 = get(self, NM(1590), SITE(59800)); ({ const Value t91993[] = {i_44144, b_44145}; invoke(t91992, NM(162), SITE(59801), t91993, uint32_t(2)); }); });
return b_44145;
}
// wAt 9805
Value f6537(double b_44470, double H6_44467) { Globals& G = *now_; 
return ({ const Value t92864[] = {Value(4.2), Value(2.5), Value((b_44470 / H6_44467))}; call(G.mix_26, undefined, t92864, uint32_t(3)); });
}
// function 10411
Value w6596(const Call& c) { (void)c;   const Value l_44794 = c.fn->held_()[0]; const double at14_44795 = num(c.fn->held_()[1]);  Value __44799 = c[0]; Value e_44800 = c[1]; 
return element(l_44794, ({ Value t93605 = add(Value(at14_44795), e_44800); Jmod(num(t93605), num(lengthOf(l_44794, SITE(60863)))); }));
}
// oldfront 10627
Value w6613(const Call& c) { Globals& G = *now_; (void)c;     Value K_44866 = c[0]; Value l_44867 = c[1]; Value T4_44868 = c[2]; 
Value p_44869 = element(l_44867, 0.0); Value P14_44870 = f92(K_44866, made(SHAPE(31), {get(p_44869, NM(0), SITE(60966)), get(p_44869, NM(33), SITE(60967)), get(T4_44868, NM(200), SITE(60968)), ({ const Value t93770[] = {K_44866, get(T4_44868, NM(88), SITE(60969))}; call(G.matAt_394, undefined, t93770, uint32_t(2)); }), get(T4_44868, NM(205), SITE(60970)), get(T4_44868, NM(108), SITE(60971))}), undefined); double G15_44871 = 58.0;
double a2_44872 = 0.0; Box* e_44873 = box(Value(0.0));
if (less(({ const Value t93771 = T4_44868; ({ const Value t93772[] = {Value(3.0)}; invoke(t93771, NM(108), SITE(60972), t93772, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t93773 = P14_44870; ({ const Value t93774[] = {Value(8.0), Value(0.0), Value(15.0), TX(72), Value(2.0)}; invoke(t93773, NM(229), SITE(60973), t93774, uint32_t(5)); }); });
(void)({ const Value t93775 = P14_44870; ({ const Value t93776[] = {Value(20.0), Value(0.0), Value(17.0), TX(72), Value(5.0)}; invoke(t93775, NM(229), SITE(60974), t93776, uint32_t(5)); }); });
(void)({ const Value t93777 = P14_44870; ({ const Value t93778[] = {Value(34.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t93777, NM(229), SITE(60975), t93778, uint32_t(5)); }); });
(void)({ const Value t93779 = P14_44870; ({ const Value t93780[] = {Value(48.0), Value(0.0), Value(16.0), TX(72), Value(3.0)}; invoke(t93779, NM(229), SITE(60976), t93780, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_44872 < (G15_44871 - 6.0))) {
{
double w_44875 = ({ double t93781 = (G15_44871 - a2_44872); Jmin(t93781, (5.6 + (3.0 * num(f6614(1.0, T4_44868, e_44873))))); });
if (less(f6614(5.0, T4_44868, e_44873), Value(0.13), 0)) {
{
(void)({ double t93783 = a2_44872; double t93784 = Jmin((G15_44871 - a2_44872), 14.0); double t93785 = (15.0 + (4.0 * num(f6614(2.0, T4_44868, e_44873)))); double t93786 = double(i32(num(({ double t93782 = (num(get(T4_44868, NM(201), SITE(60977))) * 9.0); add(Value(t93782), e_44873->v); }))) & i32(1023.0)); f192(P14_44870, t93783, t93784, t93785, t93786, get(T4_44868, NM(200), SITE(60978)), undefined); });
(void)(a2_44872 = ({ double t93787 = a2_44872; (t93787 + Jmin((G15_44871 - a2_44872), 14.0)); }));
}
} else {
{
(void)({ double t93790 = a2_44872; double t93791 = (13.0 + (5.5 * num(f6614(2.0, T4_44868, e_44873)))); Value t93792 = ({ Value t93788 = G.TINTS_402; element(t93788, double(i32((num(f6614(3.0, T4_44868, e_44873)) * 9.0)) | i32(0.0))); }); double t93793 = double(i32(num(({ double t93789 = (num(get(T4_44868, NM(201), SITE(60979))) * 13.0); add(Value(t93789), e_44873->v); }))) & i32(4095.0)); f190(P14_44870, t93790, w_44875, t93791, t93792, t93793, get(T4_44868, NM(200), SITE(60980))); });
(void)(a2_44872 = (a2_44872 + w_44875));
}
}
(e_44873->v = Value((num(e_44873->v) + 1.0)));
}
}
(void)({ const Value t93794 = P14_44870; ({ const Value t93795[] = {Value((-1.0)), Value((-6.0)), Value((G15_44871 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t93794, NM(212), SITE(60981), t93795, uint32_t(5)); }); });
(void)({ const Value t93796 = P14_44870; ({ const Value t93797[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_275, Value(0.2)}; invoke(t93796, NM(227), SITE(60982), t93797, uint32_t(5)); }); });
{ double q2_44877 = 0.0;
for (; (q2_44877 < 6.0); (q2_44877 = (q2_44877 + 1.0))) {
(void)({ const Value t93799 = P14_44870; ({ const Value t93800[] = {Value((3.0 + (q2_44877 * 10.0))), Value(2.6), Value(1.6), G.WARM3_275, Value(0.9), Value((0.2 + (0.1 * q2_44877)))}; invoke(t93799, NM(225), SITE(60983), t93800, uint32_t(6)); }); });
} }
return undefined;
}
// q2 10693
Value f6622(Value R3_44914) { 
return get(R3_44914, NM(2506), SITE(61045));
}
Value w6622(const Call& c) { (void)c;  return Value(f6622(c[0])); }
// X 11356
Value f6663(Value a2_45199, Value x_45188, Value m3_45190) { 
return add(x_45188, Value((num(a2_45199) * num(m3_45190))));
}
// sawmill 11650
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value K_45418 = c[0]; Value i_45419 = c[1]; Value T4_45420 = c[2]; 
const Value t95141 = K_45418; needObject(t95141); Value c2_45421 = get(t95141, NM(110), SITE(61911)); const Value t95142 = T4_45420; needObject(t95142); Value m3_45422 = get(t95142, NM(200), SITE(61912)); Value X_45423 = get(t95142, NM(90), SITE(61913)); Value y_45424 = get(t95142, NM(33), SITE(61914)); Value mat5_45425 = get(t95142, NM(206), SITE(61915));
(void)({ const Value t95143 = get(T4_45420, NM(204), SITE(61916)); set(c2_45421, NM(140), t95143, SITE(61917)); t95143; });
(void)({ const double t95144 = 0.8; set(c2_45421, NM(144), Value(t95144), SITE(61918)); t95144; });
(void)({ const Value t95145 = c2_45421; invoke(t95145, NM(141), SITE(61919), nullptr, uint32_t(0)); });
(void)({ const Value t95146 = c2_45421; ({ const Value t95147[] = {X_45423, Value((num(y_45424) - (5.0 * num(m3_45422)))), Value((24.0 * num(m3_45422))), Value((5.4 * num(m3_45422)))}; invoke(t95146, NM(235), SITE(61920), t95147, uint32_t(4)); }); });
(void)({ const Value t95149 = ({ const Value t95148[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_45425, undefined, t95148, uint32_t(1)); }); set(c2_45421, NM(49), t95149, SITE(61921)); t95149; });
(void)({ const Value t95150 = c2_45421; invoke(t95150, NM(143), SITE(61922), nullptr, uint32_t(0)); });
(void)({ const Value t95151 = c2_45421; invoke(t95151, NM(145), SITE(61923), nullptr, uint32_t(0)); });
(void)({ const Value t95152 = c2_45421; invoke(t95152, NM(141), SITE(61924), nullptr, uint32_t(0)); });
(void)({ const Value t95153 = c2_45421; ({ const Value t95154[] = {Value((num(X_45423) - num(m3_45422))), Value((num(y_45424) - (4.8 * num(m3_45422))))}; invoke(t95153, NM(148), SITE(61925), t95154, uint32_t(2)); }); });
(void)({ const Value t95155 = c2_45421; ({ const Value t95156[] = {add(X_45423, Value((2.0 * num(m3_45422)))), Value((num(y_45424) - (8.4 * num(m3_45422))))}; invoke(t95155, NM(147), SITE(61926), t95156, uint32_t(2)); }); });
(void)({ const Value t95157 = c2_45421; ({ const Value t95158[] = {add(X_45423, Value((22.0 * num(m3_45422)))), Value((num(y_45424) - (8.4 * num(m3_45422))))}; invoke(t95157, NM(147), SITE(61927), t95158, uint32_t(2)); }); });
(void)({ const Value t95159 = c2_45421; ({ const Value t95160[] = {add(X_45423, Value((25.0 * num(m3_45422)))), Value((num(y_45424) - (4.8 * num(m3_45422))))}; invoke(t95159, NM(147), SITE(61928), t95160, uint32_t(2)); }); });
(void)({ const Value t95161 = c2_45421; invoke(t95161, NM(146), SITE(61929), nullptr, uint32_t(0)); });
(void)({ const Value t95164 = (less(get(K_45418, NM(307), SITE(61930)), Value(0.3), 1) ? ({ const Value t95162[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_45425, undefined, t95162, uint32_t(1)); }) : ({ const Value t95163[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_45425, undefined, t95163, uint32_t(1)); })); set(c2_45421, NM(49), t95164, SITE(61931)); t95164; });
(void)({ const Value t95165 = c2_45421; invoke(t95165, NM(143), SITE(61932), nullptr, uint32_t(0)); });
(void)({ const Value t95166 = c2_45421; invoke(t95166, NM(145), SITE(61933), nullptr, uint32_t(0)); });
(void)({ const Value t95168 = ({ const Value t95167[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_45425, undefined, t95167, uint32_t(1)); }); set(c2_45421, NM(49), t95168, SITE(61934)); t95168; });
(void)({ const Value t95169 = c2_45421; ({ const Value t95170[] = {add(X_45423, Value((3.0 * num(m3_45422)))), Value((num(y_45424) - (3.8 * num(m3_45422)))), Value((9.0 * num(m3_45422))), Value((4.0 * num(m3_45422)))}; invoke(t95169, NM(243), SITE(61935), t95170, uint32_t(4)); }); });
for (Walk t95171(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t95171.next();) { const Value t95172 = listOf(t95171.now()); Value a2_45426 = element(t95172, 0.0); Value n3_45427 = element(t95172, 1.0);
{ double b_45428 = 0.0;
for (; (b_45428 < 4.0); (b_45428 = (b_45428 + 1.0))) {
{ double e_45429 = 0.0;
for (; ({ double t95175 = e_45429; (t95175 < (num(n3_45427) - b_45428)); }); (e_45429 = (e_45429 + 1.0))) {
{
(void)({ const Value t95176 = c2_45421; invoke(t95176, NM(141), SITE(61936), nullptr, uint32_t(0)); });
(void)({ const Value t95177 = c2_45421; ({ const Value t95178[] = {add(X_45423, Value((num(add(a2_45426, Value((({ double t95179 = e_45429; (t95179 + (b_45428 / 2.0)); }) * 1.05)))) * num(m3_45422)))), Value((num(y_45424) - ((0.5 + (b_45428 * 0.9)) * num(m3_45422)))), Value((0.5 * num(m3_45422))), Value(0.0), Value(G.TAU10_420)}; invoke(t95177, NM(158), SITE(61937), t95178, uint32_t(5)); }); });
(void)({ const Value t95182 = ({ const Value t95180[] = {(truthy(double(i32(({ double t95181 = e_45429; (t95181 + b_45428); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_45425, undefined, t95180, uint32_t(1)); }); set(c2_45421, NM(49), t95182, SITE(61938)); t95182; });
(void)({ const Value t95183 = c2_45421; invoke(t95183, NM(143), SITE(61939), nullptr, uint32_t(0)); });
(void)({ const Value t95184 = c2_45421; invoke(t95184, NM(145), SITE(61940), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// storehouses 13283
Value w6786(const Call& c) { Globals& G = *now_; (void)c;     Value K_46095 = c[0]; Value i_46096 = c[1]; Value T4_46097 = c[2]; 
Value R3_46098 = ({ const Value t97319[] = {K_46095}; call(G.river2_452, undefined, t97319, uint32_t(1)); }); Value y_46099 = (truthy(R3_46098) ? ({ const Value t97320 = K_46095; ({ const Value t97321[] = {get(R3_46098, NM(401), SITE(63512)), get(i_46096, NM(88), SITE(63513))}; invoke(t97320, NM(269), SITE(63514), t97321, uint32_t(2)); }); }) : get(T4_46097, NM(33), SITE(63515))); double n3_46100 = 7.0;
{ double e_46101 = 0.0;
for (; (e_46101 < n3_46100); (e_46101 = (e_46101 + 1.0))) {
{
double w_46102 = 23.0; Value P14_46103 = ({ Value t97324 = ({ Obj* t97323 = object(2); copyInto(t97323, T4_46097); t97323->put(NM(33), y_46099); Value{t97323}; }); f92(K_46095, t97324, made(SHAPE(884), {Value(((e_46101 - (n3_46100 / 2.0)) * w_46102))})); }); Value s2_46104 = ({ Value t97325 = get(i_46096, NM(86), SITE(63516)); add(t97325, Value((e_46101 * 5.0))); }); double h4_46105 = (23.0 + (5.0 * num(({ const Value t97326 = T4_46097; ({ const Value t97327[] = {Value(2.0), Value(e_46101)}; invoke(t97326, NM(108), SITE(63517), t97327, uint32_t(2)); }); })))); Value wall4_46106 = ({ Value t97330 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t97330, double(i32((num(({ const Value t97328 = T4_46097; ({ const Value t97329[] = {Value(3.0), Value(e_46101)}; invoke(t97328, NM(108), SITE(63518), t97329, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97331 = P14_46103; ({ const Value t97332[] = {Value(0.0), Value((-1.0)), Value(w_46102), Value(h4_46105), wall4_46106}; invoke(t97331, NM(212), SITE(63519), t97332, uint32_t(5)); }); });
(void)({ const Value t97333 = P14_46103; ({ const Value t97334[] = {Value(0.0), Value((-1.0)), Value(w_46102), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t97333, NM(212), SITE(63520), t97334, uint32_t(6)); }); });
(void)({ const Value t97335 = P14_46103; ({ const Value t97336[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_46104, made(SHAPE(1190), {Value(0.92), Value(0.75)})}; invoke(t97335, NM(222), SITE(63521), t97336, uint32_t(10)); }); });
bool gab_46107 = less(({ const Value t97337 = T4_46097; ({ const Value t97338[] = {Value(4.0), Value(e_46101)}; invoke(t97337, NM(108), SITE(63522), t97338, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_46107) {
(void)({ const Value t97339 = P14_46103; ({ const Value t97340[] = {listed({listed({Value((w_46102 * 0.3)), Value((h4_46105 - 1.0))}), listed({Value((w_46102 * 0.3)), Value((h4_46105 + 3.0))}), listed({Value((w_46102 * 0.37)), Value((h4_46105 + 3.0))}), listed({Value((w_46102 * 0.37)), Value((h4_46105 + 6.0))}), listed({Value((w_46102 * 0.44)), Value((h4_46105 + 6.0))}), listed({Value((w_46102 * 0.5)), Value((h4_46105 + 9.6))}), listed({Value((w_46102 * 0.56)), Value((h4_46105 + 6.0))}), listed({Value((w_46102 * 0.63)), Value((h4_46105 + 6.0))}), listed({Value((w_46102 * 0.63)), Value((h4_46105 + 3.0))}), listed({Value((w_46102 * 0.7)), Value((h4_46105 + 3.0))}), listed({Value((w_46102 * 0.7)), Value((h4_46105 - 1.0))})}), wall4_46106}; invoke(t97339, NM(211), SITE(63523), t97340, uint32_t(2)); }); });
}
(void)({ const Value t97341 = P14_46103; ({ const Value t97342[] = {({ Arr* t97343 = array(4); t97343->push(listed({Value((-0.2)), Value((h4_46105 - 1.0))})); t97343->push(listed({Value(2.4), Value((h4_46105 + 4.4))})); t97343->push(listed({Value((gab_46107 ? (w_46102 * 0.3) : (w_46102 - 2.4))), Value((h4_46105 + 4.4))})); spread(t97343, (gab_46107 ? listed({listed({Value((w_46102 * 0.3)), Value((h4_46105 - 1.0))})}) : listed({listed({Value((w_46102 + 0.2)), Value((h4_46105 - 1.0))})}))); Value{t97343}; }), ({ const Value t97344 = P14_46103; ({ const Value t97345[] = {G.COPPER2_458}; invoke(t97344, NM(217), SITE(63524), t97345, uint32_t(1)); }); })}; invoke(t97341, NM(211), SITE(63525), t97342, uint32_t(2)); }); });
if (gab_46107) {
(void)({ const Value t97346 = P14_46103; ({ const Value t97347[] = {listed({listed({Value((w_46102 * 0.7)), Value((h4_46105 - 1.0))}), listed({Value((w_46102 * 0.7)), Value((h4_46105 + 4.4))}), listed({Value((w_46102 - 2.4)), Value((h4_46105 + 4.4))}), listed({Value((w_46102 + 0.2)), Value((h4_46105 - 1.0))})}), ({ const Value t97348 = P14_46103; ({ const Value t97349[] = {G.COPPER2_458}; invoke(t97348, NM(217), SITE(63526), t97349, uint32_t(1)); }); })}; invoke(t97346, NM(211), SITE(63527), t97347, uint32_t(2)); }); });
}
if ((Jmod(e_46101, 3.0) == 1.0)) {
{
(void)({ const Value t97350 = P14_46103; ({ const Value t97351[] = {Value((w_46102 - 3.4)), Value(0.0), Value(5.4), Value((h4_46105 + 8.0)), wall4_46106}; invoke(t97350, NM(212), SITE(63528), t97351, uint32_t(5)); }); });
(void)({ const Value t97352 = P14_46103; ({ const Value t97353[] = {listed({listed({Value((w_46102 - 4.0)), Value((h4_46105 + 8.0))}), listed({Value((w_46102 - 0.7)), Value((h4_46105 + 17.0))}), listed({Value((w_46102 + 2.6)), Value((h4_46105 + 8.0))})}), G.COPPER2_458}; invoke(t97352, NM(211), SITE(63529), t97353, uint32_t(2)); }); });
}
}
if (less(get(T4_46097, NM(200), SITE(63530)), Value(0.9), 1)) {
{
Value l_46108 = Value(array());
{ double q2_46109 = 0.0;
for (; (q2_46109 < 5.0); (q2_46109 = (q2_46109 + 1.0))) {
(void)({ const Value t97355 = l_46108; ({ const Value t97356[] = {listed({listed({Value(((w_46102 * 0.5) - 1.4)), Value((3.5 + (q2_46109 * 4.2)))}), listed({Value(((w_46102 * 0.5) + 1.4)), Value((3.5 + (q2_46109 * 4.2)))})})}; invoke(t97355, NM(5), SITE(63531), t97356, uint32_t(1)); }); });
} }
(void)({ const Value t97357 = P14_46103; ({ const Value t97358[] = {l_46108, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t97357, NM(213), SITE(63532), t97358, uint32_t(3)); }); });
}
}
(void)({ const Value t97359 = P14_46103; ({ const Value t97360[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_46105)}), listed({Value(w_46102), Value(h4_46105)}), listed({Value(w_46102), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t97359, NM(220), SITE(63533), t97360, uint32_t(3)); }); });
}
} }
(void)({ const Value t97361[] = {K_46095, f92(K_46095, ({ Obj* t97362 = object(2); copyInto(t97362, T4_46097); t97362->put(NM(33), y_46099); Value{t97362}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_286, undefined, t97361, uint32_t(5)); });
return undefined;
}
// needle 13811
Value w6818(const Call& c) { Globals& G = *now_; (void)c;     Value K_46397 = c[0]; Value i_46398 = c[1]; Value T4_46399 = c[2]; 
double g_46400 = Jmax(1.3, (0.9 / num(get(T4_46399, NM(200), SITE(64059))))); Value P14_46401 = f92(K_46397, T4_46399, made(SHAPE(765), {Value(g_46400)})); Value rock3_46402 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_46403 = 5.0;
{ double e_46404 = 0.0;
for (; (e_46404 < n3_46403); (e_46404 = (e_46404 + 1.0))) {
{
double a2_46405 = ({ double t98252 = ((e_46404 - 2.0) * 27.0); (t98252 + (12.0 * num(({ const Value t98250 = T4_46399; ({ const Value t98251[] = {Value(1.0), Value(e_46404)}; invoke(t98250, NM(108), SITE(64060), t98251, uint32_t(2)); }); })))); }); double h4_46406 = (40.0 + ({ double t98255 = (42.0 * num(({ const Value t98253 = T4_46399; ({ const Value t98254[] = {Value(2.0), Value(e_46404)}; invoke(t98253, NM(108), SITE(64061), t98254, uint32_t(2)); }); }))); (t98255 * std::sin((((e_46404 + 0.7) / 5.4) * M_PI))); })); double w_46407 = (11.0 + (9.0 * num(({ const Value t98256 = T4_46399; ({ const Value t98257[] = {Value(3.0), Value(e_46404)}; invoke(t98256, NM(108), SITE(64062), t98257, uint32_t(2)); }); })))); Value l_46408 = listed({listed({Value((a2_46405 - (w_46407 * 0.8))), Value((-8.0))})});
{ double q2_46409 = 0.0;
for (; (q2_46409 <= 8.0); (q2_46409 = (q2_46409 + 1.0))) {
(void)({ const Value t98259 = l_46408; ({ const Value t98260[] = {listed({Value((a2_46405 - (w_46407 * ({ double t98263 = (0.5 - (0.16 * (q2_46409 / 8.0))); (t98263 + (0.12 * num(({ const Value t98261 = T4_46399; ({ const Value t98262[] = {Value((20.0 + q2_46409)), Value(e_46404)}; invoke(t98261, NM(108), SITE(64063), t98262, uint32_t(2)); }); })))); })))), Value(((h4_46406 * q2_46409) / 8.0))})}; invoke(t98259, NM(5), SITE(64064), t98260, uint32_t(1)); }); });
} }
{ double q2_46410 = 8.0;
for (; (q2_46410 >= 0.0); (q2_46410 = (q2_46410 - 1.0))) {
(void)({ const Value t98265 = l_46408; ({ const Value t98266[] = {listed({Value((a2_46405 + (w_46407 * ({ double t98269 = (0.46 - (0.12 * (q2_46410 / 8.0))); (t98269 + (0.14 * num(({ const Value t98267 = T4_46399; ({ const Value t98268[] = {Value((30.0 + q2_46410)), Value(e_46404)}; invoke(t98267, NM(108), SITE(64065), t98268, uint32_t(2)); }); })))); })))), Value(((h4_46406 * q2_46410) / 8.0))})}; invoke(t98265, NM(5), SITE(64066), t98266, uint32_t(1)); }); });
} }
(void)({ const Value t98270 = l_46408; ({ const Value t98271[] = {listed({Value((a2_46405 + (w_46407 * 0.8))), Value((-8.0))})}; invoke(t98270, NM(5), SITE(64067), t98271, uint32_t(1)); }); });
(void)({ const Value t98272 = P14_46401; ({ const Value t98273[] = {l_46408, rock3_46402}; invoke(t98272, NM(211), SITE(64068), t98273, uint32_t(2)); }); });
(void)({ const Value t98274 = P14_46401; ({ const Value t98275[] = {({ const Value t98278 = ({ const Value t98276 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t98277[] = {Value(function(w6819, "", 1, {Value(a2_46405), Value(w_46407), Value(h4_46406)}, 2))}; invoke(t98276, NM(41), SITE(64069), t98277, uint32_t(1)); }); }); ({ const Value t98279[] = {listed({listed({listed({Value((a2_46405 + (w_46407 * 0.08))), Value((h4_46406 * 0.95))}), listed({Value((a2_46405 + (w_46407 * 0.14))), Value((h4_46406 * 0.1))})})})}; invoke(t98278, NM(366), SITE(64070), t98279, uint32_t(1)); }); }), ({ const Value t98280 = K_46397; ({ const Value t98281[] = {G.BLACK2_276, Value(0.28)}; invoke(t98280, NM(198), SITE(64071), t98281, uint32_t(2)); }); }), Value(0.8)}; invoke(t98274, NM(213), SITE(64072), t98275, uint32_t(3)); }); });
(void)({ const Value t98282 = P14_46401; ({ const Value t98283[] = {listed({listed({Value((a2_46405 + (w_46407 * 0.12))), Value(h4_46406)}), listed({Value((a2_46405 + (w_46407 * 0.4))), Value(h4_46406)}), listed({Value((a2_46405 + (w_46407 * 0.5))), Value(0.0)}), listed({Value((a2_46405 + (w_46407 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t98282, NM(218), SITE(64073), t98283, uint32_t(2)); }); });
if (((less(get(get(K_46397, NM(154), SITE(64074)), NM(328), SITE(64075)), Value(0.0), 1) && less(get(get(K_46397, NM(102), SITE(64076)), NM(83), SITE(64077)), Value(0.05), 0)) && (e_46404 < 2.0))) {
{
double u_46412 = (0.3 + (0.5 * std::fabs(std::sin(({ double t98284 = (num(get(K_46397, NM(105), SITE(64078))) * 0.008); (t98284 + e_46404); }))))); double y_46413 = (h4_46406 * u_46412);
(void)({ const Value t98285 = P14_46401; ({ const Value t98286[] = {listed({listed({listed({Value((a2_46405 - (w_46407 * 0.2))), Value(h4_46406)}), listed({Value((a2_46405 - (w_46407 * 0.3))), Value(y_46413)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t98285, NM(213), SITE(64079), t98286, uint32_t(3)); }); });
(void)({ const Value t98287 = P14_46401; ({ const Value t98288[] = {Value((a2_46405 - (w_46407 * 0.34))), Value(y_46413), Value(1.0), Value(1.7), ({ Value t98289 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t98289, e_46404); }), Value(false)}; invoke(t98287, NM(212), SITE(64080), t98288, uint32_t(6)); }); });
(void)({ const Value t98290 = P14_46401; ({ const Value t98291[] = {Value((a2_46405 - (w_46407 * 0.3))), Value(h4_46406), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t98290, NM(212), SITE(64081), t98291, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t98292[] = {K_46397, P14_46401, Value(104.0), Value(15.0), get(i_46398, NM(86), SITE(64082))}; call(G.skirt_459, undefined, t98292, uint32_t(5)); });
return undefined;
}
// function 14226
Value w6846(const Call& c) { Globals& G = *now_; (void)c;     Value K_46628 = c[0]; Value i_46629 = c[1]; Value T4_46630 = c[2]; 
double g_46631 = (num(({ const Value t99051 = K_46628; ({ const Value t99052[] = {Value(0.55), get(T4_46630, NM(200), SITE(64546))}; invoke(t99051, NM(356), SITE(64547), t99052, uint32_t(2)); }); })) * 1.15); Value B12_46632 = f92(K_46628, T4_46630, made(SHAPE(765), {Value(g_46631)})); double up6_46633 = 30.0; double k_46634 = double(i32((num(({ const Value t99053 = T4_46630; ({ const Value t99054[] = {Value(1.0)}; invoke(t99053, NM(108), SITE(64548), t99054, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_46635 = (less(({ const Value t99055 = T4_46630; ({ const Value t99056[] = {Value(2.0)}; invoke(t99055, NM(108), SITE(64549), t99056, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_46636 = f92(K_46628, T4_46630, made(SHAPE(1194), {Value(g_46631), Value(up6_46633), Value(dir_46635)})); Value wall4_46637 = ({ Value t99059 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t99059, double(i32((num(({ const Value t99057 = T4_46630; ({ const Value t99058[] = {Value(3.0)}; invoke(t99057, NM(108), SITE(64550), t99058, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_46638 = ({ const Value t99060 = wall4_46637; ({ const Value t99061[] = {Value(function(w6847, "", 1, {}, 2))}; invoke(t99060, NM(41), SITE(64551), t99061, uint32_t(1)); }); }); Value roof4_46639 = (less(({ const Value t99062 = T4_46630; ({ const Value t99063[] = {Value(4.0)}; invoke(t99062, NM(108), SITE(64552), t99063, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_279 : G.SLATE_278);
(void)({ const Value t99064 = B12_46632; ({ const Value t99065[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_46633 + 1.0))}), listed({Value(44.0), Value((up6_46633 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_46630, NM(1269), SITE(64553))}; invoke(t99064, NM(211), SITE(64554), t99065, uint32_t(2)); }); });
(void)({ const Value t99066 = B12_46632; ({ const Value t99067[] = {listed({listed({Value(30.0), Value(up6_46633)}), listed({Value(44.0), Value((up6_46633 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t99066, NM(218), SITE(64555), t99067, uint32_t(2)); }); });
{ double e_46649 = 0.0;
for (; (e_46649 < 9.0); (e_46649 = (e_46649 + 1.0))) {
{
double a2_46650 = ({ double t99071 = ((-92.0) + (e_46649 * 23.0)); (t99071 + (9.0 * num(({ const Value t99069 = T4_46630; ({ const Value t99070[] = {Value(5.0), Value(e_46649)}; invoke(t99069, NM(108), SITE(64556), t99070, uint32_t(2)); }); })))); }); double b_46651 = ((std::fabs(a2_46650) < 44.0) ? (10.0 + (8.0 * num(({ const Value t99072 = T4_46630; ({ const Value t99073[] = {Value(6.0), Value(e_46649)}; invoke(t99072, NM(108), SITE(64557), t99073, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_46650) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t99074 = B12_46632; ({ const Value t99075[] = {Value(a2_46650), Value(b_46651), Value((9.0 + (6.0 * num(({ const Value t99076 = T4_46630; ({ const Value t99077[] = {Value(7.0), Value(e_46649)}; invoke(t99076, NM(108), SITE(64558), t99077, uint32_t(2)); }); }))))), (less(({ const Value t99078 = T4_46630; ({ const Value t99079[] = {Value(8.0), Value(e_46649)}; invoke(t99078, NM(108), SITE(64559), t99079, uint32_t(2)); }); }), Value(0.4), 0) ? TX(92) : TX(72)), Value(e_46649)}; invoke(t99074, NM(229), SITE(64560), t99075, uint32_t(5)); }); });
}
} }
(void)({ const Value t99080 = P14_46636; ({ const Value t99081[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t99080, NM(211), SITE(64561), t99081, uint32_t(2)); }); });
if ((k_46634 == 0.0)) {
{
(void)({ const Value t99082 = P14_46636; ({ const Value t99083[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_46638}; invoke(t99082, NM(223), SITE(64562), t99083, uint32_t(5)); }); });
(void)({ const Value t99084 = P14_46636; ({ const Value t99085[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t99086 = P14_46636; ({ const Value t99087[] = {roof4_46639}; invoke(t99086, NM(217), SITE(64563), t99087, uint32_t(1)); }); })}; invoke(t99084, NM(211), SITE(64564), t99085, uint32_t(2)); }); });
(void)({ const Value t99088 = P14_46636; ({ const Value t99089[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_46629, NM(86), SITE(64565))}; invoke(t99088, NM(222), SITE(64566), t99089, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t99090 = P14_46636; ({ const Value t99091[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_46634 == 1.0) ? 29.0 : 32.0)), shade8_46638}; invoke(t99090, NM(212), SITE(64567), t99091, uint32_t(5)); }); });
(void)({ const Value t99092 = P14_46636; ({ const Value t99093[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_46629, NM(86), SITE(64568))}; invoke(t99092, NM(222), SITE(64569), t99093, uint32_t(9)); }); });
if ((k_46634 == 1.0)) {
(void)({ const Value t99094 = P14_46636; ({ const Value t99095[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t99096 = P14_46636; ({ const Value t99097[] = {roof4_46639}; invoke(t99096, NM(217), SITE(64570), t99097, uint32_t(1)); }); })}; invoke(t99094, NM(211), SITE(64571), t99095, uint32_t(2)); }); });
} else {
{
(void)({ const Value t99098 = P14_46636; ({ const Value t99099[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_46638}; invoke(t99098, NM(212), SITE(64572), t99099, uint32_t(5)); }); });
(void)f6848((-7.8), 32.4, 12.6, shade8_46638, P14_46636, T4_46630, g_46631);
}
}
}
}
(void)({ const Value t99100 = P14_46636; ({ const Value t99101[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_46637, roof4_46639, Value(1.5)}; invoke(t99100, NM(133), SITE(64573), t99101, uint32_t(8)); }); });
(void)({ const Value t99102 = P14_46636; ({ const Value t99103[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_46629, NM(86), SITE(64574)), Value(1.0))}; invoke(t99102, NM(222), SITE(64575), t99103, uint32_t(9)); }); });
(void)({ const Value t99104 = P14_46636; ({ const Value t99105[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_46629, NM(86), SITE(64576)), Value(2.0))}; invoke(t99104, NM(222), SITE(64577), t99105, uint32_t(9)); }); });
(void)({ const Value t99106 = P14_46636; ({ const Value t99107[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_46637, roof4_46639, Value(1.0)}; invoke(t99106, NM(133), SITE(64578), t99107, uint32_t(8)); }); });
(void)({ const Value t99108 = P14_46636; ({ const Value t99109[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_46629, NM(86), SITE(64579)), Value(3.0))}; invoke(t99108, NM(222), SITE(64580), t99109, uint32_t(9)); }); });
(void)({ const Value t99110 = P14_46636; ({ const Value t99111[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_46637}; invoke(t99110, NM(212), SITE(64581), t99111, uint32_t(5)); }); });
(void)f6848((-38.0), 5.6, 80.0, wall4_46637, P14_46636, T4_46630, g_46631);
(void)({ const Value t99112 = P14_46636; ({ const Value t99113[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_46629, NM(86), SITE(64582)), Value(5.0)), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t99112, NM(222), SITE(64583), t99113, uint32_t(10)); }); });
for (Walk t99114(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t99114.next();) { const Value t99115 = listOf(t99114.now()); Value a2_46652 = element(t99115, 0.0); Value h4_46653 = element(t99115, 1.0);
{
(void)({ const Value t99116 = P14_46636; ({ const Value t99117[] = {a2_46652, Value((-5.0)), Value(8.0), add(h4_46653, Value(5.0)), wall4_46637}; invoke(t99116, NM(223), SITE(64584), t99117, uint32_t(5)); }); });
(void)({ const Value t99118 = P14_46636; ({ const Value t99119[] = {listed({listed({Value((num(a2_46652) - 0.7)), Value((num(h4_46653) - 0.2))}), listed({add(a2_46652, Value(4.0)), add(h4_46653, Value(8.0))}), listed({add(a2_46652, Value(8.7)), Value((num(h4_46653) - 0.2))})}), ({ const Value t99120 = P14_46636; ({ const Value t99121[] = {roof4_46639}; invoke(t99120, NM(217), SITE(64585), t99121, uint32_t(1)); }); })}; invoke(t99118, NM(211), SITE(64586), t99119, uint32_t(2)); }); });
(void)({ const Value t99122 = P14_46636; ({ const Value t99123[] = {add(a2_46652, Value(3.3)), Value((num(h4_46653) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_46629, NM(86), SITE(64587)), a2_46652)}; invoke(t99122, NM(222), SITE(64588), t99123, uint32_t(9)); }); });
}
}
(void)({ const Value t99124 = P14_46636; ({ const Value t99125[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_46637}; invoke(t99124, NM(212), SITE(64589), t99125, uint32_t(5)); }); });
(void)({ const Value t99126 = P14_46636; ({ const Value t99127[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t99128 = P14_46636; ({ const Value t99129[] = {roof4_46639}; invoke(t99128, NM(217), SITE(64590), t99129, uint32_t(1)); }); })}; invoke(t99126, NM(211), SITE(64591), t99127, uint32_t(2)); }); });
(void)({ const Value t99130 = P14_46636; ({ const Value t99131[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t99130, NM(211), SITE(64592), t99131, uint32_t(2)); }); });
(void)({ const Value t99132 = P14_46636; ({ const Value t99133[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_46634)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_46634)})})}), get(P14_46636, NM(205), SITE(64593)), Value(0.9)}; invoke(t99132, NM(213), SITE(64594), t99133, uint32_t(3)); }); });
Value f3_46641 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_46634); double t_46642 = (num(get(K_46628, NM(105), SITE(64595))) * 2.6);
(void)({ const Value t99134 = P14_46636; ({ const Value t99135[] = {listed({listed({Value((-1.5)), f3_46641}), listed({Value(2.6), Value(((num(f3_46641) - 0.4) + (0.3 * std::sin(t_46642))))}), listed({Value(2.6), Value(((num(f3_46641) - 2.2) + (0.3 * std::sin(t_46642))))}), listed({Value((-1.5)), Value((num(f3_46641) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t99134, NM(211), SITE(64596), t99135, uint32_t(2)); }); });
(void)({ const Value t99136 = P14_46636; ({ const Value t99137[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t99136, NM(220), SITE(64597), t99137, uint32_t(3)); }); });
(void)({ const Value t99138 = P14_46636; ({ const Value t99139[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t99138, NM(220), SITE(64598), t99139, uint32_t(3)); }); });
(void)({ const Value t99140 = P14_46636; ({ const Value t99141[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t99140, NM(220), SITE(64599), t99141, uint32_t(3)); }); });
return undefined;
}
// port 14346
Value w6855(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46696 = c[0]; Value X_46697 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t99304[] = {sd_46696, Value(1421.0), Value((num(X_46697) / 2200.0))}; call(G.noise_30, undefined, t99304, uint32_t(3)); })))));
}
// quay 14694
Value w6896(const Call& c) { Globals& G = *now_; (void)c;     Value K_46978 = c[0]; Value l_46979 = c[1]; Value T4_46980 = c[2]; 
Value P14_46981 = f92(K_46978, made(SHAPE(31), {get(element(l_46979, 0.0), NM(0), SITE(65014)), get(element(l_46979, 0.0), NM(33), SITE(65015)), get(T4_46980, NM(200), SITE(65016)), ({ const Value t99867[] = {K_46978, get(T4_46980, NM(88), SITE(65017))}; call(G.near22_483, undefined, t99867, uint32_t(2)); }), get(T4_46980, NM(205), SITE(65018)), get(T4_46980, NM(108), SITE(65019))}), undefined);
double a2_46982 = ({ get(element(l_46979, 0.0), NM(0), SITE(65020)); (0.0); }); double w_46983 = ({ double t99871 = ({ Value t99870 = get(({ const Value t99868 = l_46979; ({ const Value t99869[] = {Value((-1.0))}; invoke(t99868, NM(6), SITE(65021), t99869, uint32_t(1)); }); }), NM(0), SITE(65022)); (num(t99870) - num(get(element(l_46979, 0.0), NM(0), SITE(65023)))); }); (t99871 / num(get(T4_46980, NM(200), SITE(65024)))); });
(void)({ a2_46982; undefined; });
(void)({ const Value t99872 = P14_46981; ({ const Value t99873[] = {({ Arr* t99874 = array(3); t99874->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_46983), Value(1.0)})})); t99874->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_46983), Value(0.55)})})); spread(t99874, ({ const Value t99875 = l_46979; ({ const Value t99876[] = {Value(function(w6897, "", 1, {l_46979, T4_46980}, 2))}; invoke(t99875, NM(41), SITE(65025), t99876, uint32_t(1)); }); })); Value{t99874}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t99872, NM(213), SITE(65026), t99873, uint32_t(3)); }); });
for (Walk t99877(l_46979); t99877.next();) { Value p_46985 = t99877.now();
if ((Jmod(num(get(p_46985, NM(92), SITE(65027))), 6.0) == 2.0)) {
{
double u_46986 = ({ double t99879 = ({ Value t99878 = get(p_46985, NM(0), SITE(65028)); (num(t99878) - num(get(element(l_46979, 0.0), NM(0), SITE(65029)))); }); (t99879 / num(get(T4_46980, NM(200), SITE(65030)))); });
(void)({ const Value t99880 = P14_46981; ({ const Value t99881[] = {listed({listed({listed({Value(u_46986), Value(0.0)}), listed({Value(u_46986), Value(6.0)})}), listed({listed({Value(u_46986), Value(6.0)}), listed({Value((u_46986 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t99880, NM(213), SITE(65031), t99881, uint32_t(3)); }); });
(void)({ const Value t99882 = P14_46981; ({ const Value t99883[] = {Value((u_46986 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t99882, NM(212), SITE(65032), t99883, uint32_t(5)); }); });
(void)({ const Value t99884 = P14_46981; ({ const Value t99885[] = {Value((u_46986 + 1.3)), Value(5.9), Value(2.6), G.WARM3_275, Value(1.0), Value(0.4)}; invoke(t99884, NM(225), SITE(65033), t99885, uint32_t(6)); }); });
(void)({ const Value t99886 = P14_46981; ({ const Value t99887[] = {Value((u_46986 + 1.3)), Value(5.9), Value(3.0), G.WARM3_275, Value(0.26), Value(0.4)}; invoke(t99886, NM(227), SITE(65034), t99887, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 16006
Value w6995(const Call& c) { (void)c;     Value e_47407 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_47407) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_47407)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_47407) * 0.45))), Value(9.5)})});
}
// valley 16447
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value X_47657 = c[0]; Value z_47658 = c[1]; Value base9_47659 = c[2]; Value k_47660 = c[3]; Value sd_47661 = c[4]; Value w_47662 = c[5]; Value land_47663 = c[6]; 
Value R3_47664 = ({ const Value t101551[] = {sd_47661, add(Value(1430.0), k_47660), Value((num(X_47657) / ((num(z_47658) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t101551, uint32_t(3)); }); Value q2_47665 = ({ const Value t101552[] = {sd_47661, add(Value(1440.0), k_47660), Value((num(X_47657) / ((num(z_47658) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t101552, uint32_t(3)); }); Value B12_47666 = ({ const Value t101553[] = {w_47662, X_47657}; call(G.far2_358, undefined, t101553, uint32_t(2)); });
Value T4_47667 = ({ const Value t101554[] = {sd_47661, X_47657}; call(G.terrace_534, undefined, t101554, uint32_t(2)); });
if (less(z_47658, Value(60.0), 0)) {
return ({ Value t101557 = ({ const Value t101555[] = {Value(({ double t101556 = (G.WATER_532 + 2.0); Jmax(t101556, (num(base9_47659) - 7.0)); })), Value((num(base9_47659) - 0.5)), T4_47667}; call(G.mix_26, undefined, t101555, uint32_t(3)); }); add(t101557, Value((0.5 * num(q2_47665)))); });
}
if (less(z_47658, Value(80.0), 0)) {
return ({ Value t101560 = ({ const Value t101558[] = {Value((G.WATER_532 + 2.0)), Value(({ double t101559 = (G.WATER_532 + 2.0); Jmax(t101559, (num(base9_47659) - 5.0)); })), T4_47667}; call(G.mix_26, undefined, t101558, uint32_t(3)); }); add(t101560, Value((0.6 * num(q2_47665)))); });
}
if (less(z_47658, Value(120.0), 0)) {
return ({ double t101562 = G.WATER_532; add(Value(t101562), (less(({ const Value t101561[] = {sd_47661, Value(1450.0), Value((num(X_47657) / 700.0))}; call(G.noise_30, undefined, t101561, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_47665) : Value((-3.0)))); });
}
if (less(z_47658, Value(200.0), 0)) {
return Value((G.WATER_532 - 4.0));
}
if (less(z_47658, Value(300.0), 0)) {
return Value((less(B12_47666, Value(262.0), 0) ? ({ double t101563 = (G.WATER_532 + 2.5); (t101563 + (1.5 * num(q2_47665))); }) : (G.WATER_532 - 4.0)));
}
if (less(z_47658, Value(600.0), 0)) {
return Value(({ double t101565 = ({ double t101564 = (G.WATER_532 + 6.0); (t101564 + (9.0 * num(add(R3_47664, Value(0.5))))); }); (t101565 + (2.0 * num(q2_47665))); }));
}
Value hill2_47668 = ({ const Value t101566[] = {sd_47661, Value(1460.0), Value((num(X_47657) / 2300.0))}; call(G.noise_30, undefined, t101566, uint32_t(3)); });
if (less(z_47658, Value(1200.0), 0)) {
return Value(({ double t101568 = ({ double t101567 = (G.WATER_532 + 66.0); (t101567 + (30.0 * num(add(R3_47664, Value((num(hill2_47668) * 0.7)))))); }); (t101568 + (7.0 * num(q2_47665))); }));
}
if (less(z_47658, Value(2400.0), 0)) {
return Value(({ double t101570 = ({ double t101569 = (G.WATER_532 + 138.0); (t101569 + (34.0 * num(R3_47664))); }); (t101570 + (9.0 * num(q2_47665))); }));
}
return Value(({ double t101574 = ({ double t101573 = ({ double t101572 = ({ double t101571 = G.WATER_532; (t101571 + (less(z_47658, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t101572 + (22.0 * num(R3_47664))); }); (t101573 + (8.0 * num(q2_47665))); }); (t101574 + (Jmax(0.0, (num(z_47658) - 6000.0)) * 0.004)); }));
}
// mid2 22206
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49349 = c[0]; Value b_49350 = c[1]; Value u_49351 = c[2]; 
return listed({({ const Value t106200[] = {element(a2_49349, 0.0), element(b_49350, 0.0), u_49351}; call(G.mix3_717, undefined, t106200, uint32_t(3)); }), ({ const Value t106201[] = {element(a2_49349, 1.0), element(b_49350, 1.0), u_49351}; call(G.mix3_717, undefined, t106201, uint32_t(3)); })});
}
// eat 22225
Value w7374(const Call& c) { Globals& G = *now_; (void)c;     Value t_49365 = c[0]; 
Value u_49366 = ({ const Value t106228[] = {t_49365, Value(3.4), Value(0.5)}; call(G.tog_719, undefined, t106228, uint32_t(3)); });
return made(SHAPE(1282), {({ const Value t106229[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_49366}; call(G.mid2_720, undefined, t106229, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t106231 = (0.05 * num(({ const Value t106230[] = {Value((num(t_49365) * 9.0))}; call(G.sin2_708, undefined, t106230, uint32_t(1)); }))); (t106231 * (1.0 - num(u_49366))); })))});
}
// offer 22422
Value w7482(const Call& c) { (void)c;     Value t_49498 = c[0]; 
return made(SHAPE(1319), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 23418
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value __49611 = c[0]; Value i_49612 = c[1]; 
double x_49613 = ({ double t106640 = ((-0.56) + ((0.94 * ({ double t106638 = Jmod(num(i_49612), 10.0); (t106638 + (0.5 * double(i32(num(({ const Value t106637[] = {Value((num(i_49612) / 10.0))}; call(G.floor_736, undefined, t106637, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t106640 + (0.02 * num(({ const Value t106639[] = {Value(3.0), i_49612}; call(G.hash_29, undefined, t106639, uint32_t(2)); })))); }); double y_49614 = ({ double t106643 = (0.92 - (0.085 * num(({ const Value t106641[] = {Value((num(i_49612) / 10.0))}; call(G.floor_736, undefined, t106641, uint32_t(1)); })))); (t106643 + (0.02 * num(({ const Value t106642[] = {Value(4.0), i_49612}; call(G.hash_29, undefined, t106642, uint32_t(2)); })))); }); double r_49615 = (0.013 + (0.006 * num(({ const Value t106644[] = {Value(8.0), i_49612}; call(G.hash_29, undefined, t106644, uint32_t(2)); }))));
return glue({TX(1625), Value((x_49613 - r_49615)), TX(190), Value(y_49614), TX(1423), Value(r_49615), TX(190), Value(r_49615), TX(2510), Value((2.0 * r_49615)), TX(6221), Value(r_49615), TX(190), Value(r_49615), TX(2510), Value(((-2.0) * r_49615)), TX(6222)});
}
// much 26331
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49799 = c[0]; 
return Value(({ Value t106945 = element(q2_49799, 1.0); (num(t106945) * (truthy(({ const Value t106943 = G.LAW_850; ({ const Value t106944[] = {element(q2_49799, 0.0)}; invoke(t106943, NM(10), SITE(71359), t106944, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// hash2 26790
Value w7628(const Call& c) { (void)c;     Value l_50082 = restArgs(c, 0); 
double h4_50083 = 2166136261.0;
for (Walk t107529(l_50082); t107529.next();) { Value v_50084 = t107529.now();
{
(void)(h4_50083 = ({ double t107530 = h4_50083; double(i32(t107530) ^ i32((double(i32((num(v_50084) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_50083 = Jimul(({ double t107531 = h4_50083; double(i32(t107531) ^ i32(double(u32(h4_50083) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_50083 = ({ double t107532 = h4_50083; double(i32(t107532) ^ i32(double(u32(h4_50083) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_50083) >> (u32(0.0) & 31)) / 4294967296.0));
}
// most 26964
double f7651(bool wide4_50147, Value S37_50143) { 
return (f7652(S37_50143) ? 1.0 : (wide4_50147 ? 3.0 : 2.0));
}
// hx3 27339
Value w7661(const Call& c) { (void)c;     Value s2_50175 = c[0]; 
return ({ const Value t107964 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107965[] = {Value(function(w7662, "", 1, {s2_50175}, 2))}; invoke(t107964, NM(41), SITE(72176), t107965, uint32_t(1)); }); });
}
// ends 31174
Value w7792(const Call& c) { (void)c;     Value S37_50633 = c[0]; Value g_50634 = c[1]; 
return listed({Value(({ double t109745 = ({ Value t109744 = get(g_50634, NM(64), SITE(73693)); (num(t109744) - num(get(get(S37_50633, NM(909), SITE(73694)), NM(64), SITE(73695)))); }); (t109745 - (num(get(g_50634, NM(11), SITE(73696))) / 2.0)); })), Value(({ double t109747 = ({ Value t109746 = get(g_50634, NM(64), SITE(73697)); (num(t109746) - num(get(get(S37_50633, NM(909), SITE(73698)), NM(64), SITE(73699)))); }); (t109747 + (num(get(g_50634, NM(11), SITE(73700))) / 2.0)); })), Value((30.0 - num(get(g_50634, NM(833), SITE(73701)))))});
}
// function 33071
static Sleeper g7840(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50782 = c[0]; 
Value a2_50783 = ({ const Value t110810 = S37_50782; ({ const Value t110811[] = {TX(674)}; invoke(t110810, NM(900), SITE(74462), t110811, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110812 = a2_50783; ({ const Value t110813[] = {get(S37_50782, NM(0), SITE(74463)), get(S37_50782, NM(88), SITE(74464))}; invoke(t110812, NM(898), SITE(74465), t110813, uint32_t(2)); }); })});
(void)({ const Value t110814 = S37_50782; ({ const Value t110815[] = {TX(941), Value((-24.0)), a2_50783}; invoke(t110814, NM(882), SITE(74466), t110815, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110816 = a2_50783; ({ const Value t110817[] = {TX(682), Value(2.2)}; invoke(t110816, NM(902), SITE(74467), t110817, uint32_t(2)); }); })});
if (truthy(({ const Value t110818 = S37_50782; ({ const Value t110819[] = {Value(0.35)}; invoke(t110818, NM(584), SITE(74468), t110819, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110820 = a2_50783; ({ const Value t110821[] = {TX(752), Value(2.0)}; invoke(t110820, NM(902), SITE(74469), t110821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110822 = a2_50783; ({ const Value t110823[] = {TX(1138), Value(1.6)}; invoke(t110822, NM(902), SITE(74470), t110823, uint32_t(2)); }); })});
(void)({ const Value t110824 = S37_50782; ({ const Value t110825[] = {TX(974), Value((-16.0)), a2_50783}; invoke(t110824, NM(882), SITE(74471), t110825, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110826 = a2_50783; ({ const Value t110827[] = {TX(755), Value(1.6)}; invoke(t110826, NM(902), SITE(74472), t110827, uint32_t(2)); }); })});
(void)({ const Value t110828 = S37_50782; ({ const Value t110829[] = {TX(974), Value((-16.0)), a2_50783}; invoke(t110828, NM(882), SITE(74473), t110829, uint32_t(3)); }); });
}
}
(void)({ const Value t110830 = S37_50782; ({ const Value t110831[] = {TX(1045), Value((-18.0)), a2_50783, Value(0.4)}; invoke(t110830, NM(882), SITE(74474), t110831, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110832 = a2_50783; ({ const Value t110833[] = {TX(778), Value(1.8)}; invoke(t110832, NM(902), SITE(74475), t110833, uint32_t(2)); }); })});
(void)({ const Value t110834 = S37_50782; ({ const Value t110835[] = {TX(774), Value((-24.0)), a2_50783, Value(0.6)}; invoke(t110834, NM(882), SITE(74476), t110835, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110836 = a2_50783; ({ const Value t110837[] = {TX(664), ({ const Value t110838 = S37_50782; ({ const Value t110839[] = {Value(5.0), Value(10.0)}; invoke(t110838, NM(97), SITE(74477), t110839, uint32_t(2)); }); }), made(SHAPE(98), {TX(684)})}; invoke(t110836, NM(902), SITE(74478), t110837, uint32_t(3)); }); })});
if (truthy(({ const Value t110840 = S37_50782; ({ const Value t110841[] = {Value(0.15)}; invoke(t110840, NM(584), SITE(74479), t110841, uint32_t(1)); }); }))) {
(void)({ const Value t110842 = S37_50782; ({ const Value t110843[] = {TX(926), Value((-22.0)), a2_50783}; invoke(t110842, NM(882), SITE(74480), t110843, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t110844 = a2_50783; invoke(t110844, NM(904), SITE(74481), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33451
static Sleeper g7882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50898 = c[0]; 
Value a2_50899 = ({ const Value t111609 = S37_50898; ({ const Value t111610[] = {TX(674)}; invoke(t111609, NM(900), SITE(75024), t111610, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111611 = a2_50899; ({ const Value t111612[] = {get(S37_50898, NM(0), SITE(75025)), get(S37_50898, NM(88), SITE(75026))}; invoke(t111611, NM(898), SITE(75027), t111612, uint32_t(2)); }); })});
(void)({ const Value t111613 = S37_50898; ({ const Value t111614[] = {TX(941), Value((-22.0)), a2_50899}; invoke(t111613, NM(882), SITE(75028), t111614, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111615 = a2_50899; ({ const Value t111616[] = {TX(916), Value(1.4)}; invoke(t111615, NM(902), SITE(75029), t111616, uint32_t(2)); }); })});
{ double i_50900 = 0.0;
for (; (i_50900 < 4.0); (i_50900 = (i_50900 + 1.0))) {
{
(void)(co_await Each{({ const Value t111618 = a2_50899; ({ const Value t111619[] = {({ Value t111622 = get(S37_50898, NM(0), SITE(75030)); add(t111622, ({ const Value t111620 = S37_50898; ({ const Value t111621[] = {Value((-1.2)), Value(1.2)}; invoke(t111620, NM(97), SITE(75031), t111621, uint32_t(2)); }); })); }), get(S37_50898, NM(88), SITE(75032)), made(SHAPE(175), {Value(0.6)})}; invoke(t111618, NM(898), SITE(75033), t111619, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111623 = a2_50899; ({ const Value t111624[] = {TX(778), ({ const Value t111625 = S37_50898; ({ const Value t111626[] = {Value(1.0), Value(2.4)}; invoke(t111625, NM(97), SITE(75034), t111626, uint32_t(2)); }); })}; invoke(t111623, NM(902), SITE(75035), t111624, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t111627 = S37_50898; ({ const Value t111628[] = {Value(0.4)}; invoke(t111627, NM(584), SITE(75036), t111628, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111629 = a2_50899; ({ const Value t111630[] = {TX(1206), Value(3.0)}; invoke(t111629, NM(902), SITE(75037), t111630, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t111631 = a2_50899; ({ const Value t111632[] = {(truthy(({ const Value t111633 = S37_50898; ({ const Value t111634[] = {Value(0.6)}; invoke(t111633, NM(584), SITE(75038), t111634, uint32_t(1)); }); })) ? TX(806) : TX(782)), Value(2.0)}; invoke(t111631, NM(902), SITE(75039), t111632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111635 = a2_50899; invoke(t111635, NM(904), SITE(75040), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 34811
Value w7971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51199 = c[0]; Value guests2_51200 = c[1]; Value t112676 = c[2]; if (t112676.undef()) t112676 = Value(object()); const Value t112677 = t112676; needObject(t112677); Value t112678 = get(t112677, NM(1251), SITE(75892)); if (t112678.undef()) t112678 = get(global(NM(39), SITE(75893)), NM(1251), SITE(75894)); Value random_51201 = t112678; 
(void)({ const Value t112679 = w_51199; set(self, NM(30), t112679, SITE(75895)); t112679; });
(void)({ const Value t112680 = guests2_51200; set(self, NM(1382), t112680, SITE(75896)); t112680; });
(void)({ const Value t112681 = random_51201; set(self, NM(1250), t112681, SITE(75897)); t112681; });
(void)({ const Value t112682 = Value(array()); set(self, NM(2675), t112682, SITE(75898)); t112682; });
(void)({ const Value t112683 = Value(array()); set(self, NM(37), t112683, SITE(75899)); t112683; });
(void)({ const Value t112684 = Value(array()); set(self, NM(904), t112684, SITE(75900)); t112684; });
(void)({ const Value t112685 = construct(global(NM(433), SITE(75901)), nullptr, uint32_t(0)); set(self, NM(2673), t112685, SITE(75902)); t112685; });
(void)({ const double t112686 = 0.0; set(self, NM(2661), Value(t112686), SITE(75903)); t112686; });
(void)({ const double t112687 = 0.0; set(self, NM(104), Value(t112687), SITE(75904)); t112687; });
(void)({ const Value t112688 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(296), t112688, SITE(75905)); t112688; });
(void)({ const Value t112689 = made(SHAPE(1373), {Value(18.0), TX(12)}); set(self, NM(919), t112689, SITE(75906)); t112689; });
(void)({ const Value t112690 = Value(function(w7972, "", 0, {self}, 2)); set(guests2_51200, NM(107), t112690, SITE(75907)); t112690; });
(void)({ const Value t112691 = Value(function(w7975, "", 4, {guests2_51200, self}, 2)); set(guests2_51200, NM(2130), t112691, SITE(75908)); t112691; });
(void)({ const Value t112692 = Value(object()); set(self, NM(1821), t112692, SITE(75909)); t112692; });
(void)({ const Value t112693 = null; set(self, NM(474), t112693, SITE(75910)); t112693; });
(void)({ const Value t112694 = null; set(self, NM(1839), t112694, SITE(75911)); t112694; });
return self;
}
// function 35074
Value w8022(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_51343 = c[0]; 
return Value(((!truthy(get(t_51343, NM(1484), SITE(76396))) && ({ Value t113157 = get(t_51343, NM(0), SITE(76397)); less(t113157, Value((num(element(get(self, NM(296), SITE(76398)), 0.0)) - 1.0)), 1); })) && ({ Value t113158 = get(t_51343, NM(0), SITE(76399)); less(t113158, add(element(get(self, NM(296), SITE(76400)), 1.0), Value(1.0)), 0); })));
}
// parasol 35480
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value K_51703 = c[0]; Value a2_51704 = c[1]; Value x_51705 = c[2]; Value y_51706 = c[3]; Value m3_51707 = c[4]; Value t_51708 = c[5]; Value line8_51709 = c[6]; 
Value P14_51710 = ({ const Value t113758[] = {K_51703, a2_51704, x_51705, y_51706, m3_51707, line8_51709}; call(G.pen2_1045, undefined, t113758, uint32_t(6)); });
(void)({ const Value t113759 = P14_51710; ({ const Value t113760[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t113761[] = {TX(6336)}; call(t_51708, undefined, t113761, uint32_t(1)); })}; invoke(t113759, NM(204), SITE(76805), t113760, uint32_t(2)); }); });
(void)({ const Value t113762 = P14_51710; ({ const Value t113763[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t113764[] = {({ const Value t113765 = get(a2_51704, NM(131), SITE(76806)); truthy(t113765) ? t113765 : TX(828); })}; call(t_51708, undefined, t113764, uint32_t(1)); })}; invoke(t113762, NM(250), SITE(76807), t113763, uint32_t(2)); }); });
return undefined;
}
// glass 35519
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value K_51808 = c[0]; Value a2_51809 = c[1]; Value x_51810 = c[2]; Value y_51811 = c[3]; Value m3_51812 = c[4]; 
Value P14_51813 = ({ const Value t113847[] = {K_51808, a2_51809, x_51810, y_51811, m3_51812}; call(G.pen2_1045, undefined, t113847, uint32_t(5)); });
{ double i_51814 = 0.0;
for (; (i_51814 < 9.0); (i_51814 = (i_51814 + 1.0))) {
(void)({ const Value t113849 = P14_51813; ({ const Value t113850[] = {Value(((i_51814 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t113851 = K_51808; ({ const Value t113852[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t113851, NM(198), SITE(76837), t113852, uint32_t(2)); }); })}; invoke(t113849, NM(216), SITE(76838), t113850, uint32_t(5)); }); });
} }
return undefined;
}
// tent 35736
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value K_52031 = c[0]; Value a2_52032 = c[1]; Value x_52033 = c[2]; Value y_52034 = c[3]; Value m3_52035 = c[4]; Value t_52036 = c[5]; Value line8_52037 = c[6]; 
return ({ const Value t114224 = ({ const Value t114223[] = {K_52031, a2_52032, x_52033, y_52034, m3_52035, line8_52037}; call(G.pen2_1045, undefined, t114223, uint32_t(6)); }); ({ const Value t114225[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t114226[] = {({ const Value t114227 = get(a2_52032, NM(131), SITE(77048)); truthy(t114227) ? t114227 : TX(6351); })}; call(t_52036, undefined, t114226, uint32_t(1)); })}; invoke(t114224, NM(250), SITE(77049), t114225, uint32_t(2)); }); });
}
// lineTo 37249
Value w8200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52352 = c[0]; Value y_52353 = c[1]; 
if (!truthy(get(self, NM(529), SITE(77935)))) {
return ({ const Value t115242 = self; ({ const Value t115243[] = {x_52352, y_52353}; invoke(t115242, NM(148), SITE(77936), t115243, uint32_t(2)); }); });
}
const Value t115244 = listOf(get(self, NM(6), SITE(77937))); Value a2_52354 = element(t115244, 0.0); Value b_52355 = element(t115244, 1.0); double n3_52356 = Jmax(1.0, std::ceil((({ double t115245 = (num(x_52352) - num(a2_52354)); Jhypot(t115245, (num(y_52353) - num(b_52355))); }) / 3.0)));
{ double e_52357 = 1.0;
for (; (e_52357 <= n3_52356); (e_52357 = (e_52357 + 1.0))) {
(void)({ const Value t115247 = get(self, NM(529), SITE(77938)); ({ const Value t115248[] = {listed({add(a2_52354, Value((({ double t115249 = (num(x_52352) - num(a2_52354)); (t115249 * e_52357); }) / n3_52356))), add(b_52355, Value((({ double t115250 = (num(y_52353) - num(b_52355)); (t115250 * e_52357); }) / n3_52356)))})}; invoke(t115247, NM(5), SITE(77939), t115248, uint32_t(1)); }); });
} }
return undefined;
}
// function 38743
Value w8246(const Call& c) { (void)c;     Value q2_52585 = c[0]; 
return ({ const Value t115641 = q2_52585; ({ const Value t115642[] = {TX(1377)}; invoke(t115641, NM(45), SITE(78119), t115642, uint32_t(1)); }); });
}
// kitOf2 41683
Value w8262(const Call& c) { (void)c;     Value L2_52654 = c[0]; Value ax2_52655 = c[1]; 
return ({ const Value t115810 = L2_52654; !truthy(t115810) ? t115810 : ({ const Value t115808 = ({ const Value t115806 = Value(array()); ({ const Value t115807[] = {L2_52654}; invoke(t115806, NM(366), SITE(78194), t115807, uint32_t(1)); }); }); ({ const Value t115809[] = {Value(function(w8263, "", 1, {ax2_52655}, 2))}; invoke(t115808, NM(41), SITE(78195), t115809, uint32_t(1)); }); }); });
}
// function 43624
Value w8453(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_53083 = c.fn->held_()[0]; const Value someLane_53088 = c.fn->held_()[1]; const Value on13_53086 = c.fn->held_()[2]; const Value line8_53087 = c.fn->held_()[3];  Value h4_53089 = c[0]; 
Value X_53090 = add(S03_53083, Value(({ Value t116687 = ({ const Value t116686[] = {Value(0.0)}; call(h4_53089, undefined, t116686, uint32_t(1)); }); (num(t116687) * G.CELL7_1181); }))); double l_53091 = (9.0 + (22.0 * num(({ const Value t116688[] = {Value(1.0)}; call(h4_53089, undefined, t116688, uint32_t(1)); })))); Value c2_53092 = ({ const Value t116689[] = {X_53090, ({ const Value t116690[] = {Value(2.0)}; call(h4_53089, undefined, t116690, uint32_t(1)); })}; call(someLane_53088, undefined, t116689, uint32_t(2)); }); double k_53093 = ((num(({ const Value t116691[] = {Value(3.0)}; call(h4_53089, undefined, t116691, uint32_t(1)); })) - 0.5) * 1.5); double b_53094 = (less(({ const Value t116692[] = {Value(4.0)}; call(h4_53089, undefined, t116692, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t116693[] = {X_53090, add(X_53090, Value(l_53091))}; call(on13_53086, undefined, t116693, uint32_t(2)); }))) {
return undefined;
}
for (Walk t116694(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t116694.next();) { Value u_53095 = t116694.now();
{
Value p_53096 = Value(array()); double e_53097 = (less(u_53095, Value(0.0), 1) ? (l_53091 * b_53094) : l_53091);
{ double i_53098 = 0.0;
for (; (i_53098 <= 5.0); (i_53098 = (i_53098 + 1.0))) {
{
Value s2_53099 = add(X_53090, Value(((e_53097 * i_53098) / 5.0))); Value q2_53100 = ({ const Value t116696 = get(self, NM(30), SITE(78641)); ({ const Value t116697[] = {s2_53099}; invoke(t116696, NM(98), SITE(78642), t116697, uint32_t(1)); }); });
(void)({ const Value t116698 = p_53096; ({ const Value t116699[] = {listed({s2_53099, ({ const Value t116700[] = {({ Value t116701 = add(c2_53092, u_53095); add(t116701, Value((k_53093 * Jpow((((i_53098 / 5.0) * e_53097) / l_53091), 2.0)))); }), Value((({ Value t116703 = ({ const Value t116702[] = {q2_53100}; call(G.nearOf_42, undefined, t116702, uint32_t(1)); }); (num(t116703) - G.OURS_33); }) + 0.2)), Value((({ Value t116705 = ({ const Value t116704[] = {q2_53100}; call(G.farOf_43, undefined, t116704, uint32_t(1)); }); (num(t116705) - G.OURS_33); }) - 0.2))}; call(G.clamp_25, undefined, t116700, uint32_t(3)); })})}; invoke(t116698, NM(5), SITE(78643), t116699, uint32_t(1)); }); });
}
} }
(void)({ const Value t116706[] = {p_53096, Value(0.19), Value(0.7), made(SHAPE(1430), {Value(1.0)})}; call(line8_53087, undefined, t116706, uint32_t(4)); });
}
}
return undefined;
}
// bite 43665
Value w8456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53128 = c[0]; Value l_53129 = c[1]; Value d_53130 = c[2]; Value side7_53131 = c[3]; Value near13_53132 = c[4]; Value far6_53133 = c[5]; Value j_53134 = c[6]; Value u_53135 = c[7]; Value put5_53136 = c[8]; 
Value n3_53137 = ({ const Value t116752[] = {Value(3.0), ({ const Value t116753[] = {Value((num(l_53129) / 1.6))}; call(G.round5_1186, undefined, t116753, uint32_t(1)); })}; call(G.max9_1188, undefined, t116752, uint32_t(2)); }); Value out8_53138 = Value(array()); Value back4_53139 = Value(array()); Value id_53140 = ({ const Value t116754[] = {Value((num(u_53135) * 9999.0))}; call(G.floor4_1185, undefined, t116754, uint32_t(1)); });
{ double i_53141 = 0.0;
for (; less(Value(i_53141), n3_53137, 2); (i_53141 = (i_53141 + 1.0))) {
{
Value s2_53142 = add(X_53128, Value(((num(l_53129) * i_53141) / num(n3_53137)))); Value e_53143 = (less(side7_53131, Value(0.0), 1) ? Value((num(({ const Value t116756[] = {s2_53142}; call(near13_53132, undefined, t116756, uint32_t(1)); })) - 0.02)) : add(({ const Value t116757[] = {s2_53142}; call(far6_53133, undefined, t116757, uint32_t(1)); }), Value(0.02))); double k_53144 = ({ double t116761 = (Jpow(num(({ const Value t116758[] = {Value(((M_PI * i_53141) / num(n3_53137)))}; call(G.sin8_1190, undefined, t116758, uint32_t(1)); })), 0.6) * num(d_53130)); (t116761 * (0.55 + (0.8 * num(({ const Value t116759 = self; ({ const Value t116760[] = {Value(206.0), add(id_53140, j_53134), Value(i_53141)}; invoke(t116759, NM(167), SITE(78658), t116760, uint32_t(3)); }); }))))); });
(void)({ const Value t116762 = out8_53138; ({ const Value t116763[] = {listed({s2_53142, e_53143})}; invoke(t116762, NM(5), SITE(78659), t116763, uint32_t(1)); }); });
if (truthy(({ const double t116764 = i_53141; !truthy(t116764) ? Value(t116764) : Value(less(Value(i_53141), n3_53137, 0)); }))) {
(void)({ const Value t116765 = back4_53139; ({ const Value t116766[] = {listed({s2_53142, add(e_53143, Value((num(side7_53131) * k_53144)))})}; invoke(t116765, NM(954), SITE(78660), t116766, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t116767[] = {({ Arr* t116768 = array(2); spread(t116768, out8_53138); spread(t116768, back4_53139); Value{t116768}; })}; call(put5_53136, undefined, t116767, uint32_t(1)); });
return undefined;
}
// function 43695
Value w8462(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_53146 = c.fn->held_()[0]; const Value j_53145 = c.fn->held_()[1]; const Value dirt2_53153 = c.fn->held_()[2]; const Value area5_53149 = c.fn->held_()[3];  Value h4_53172 = c[0]; 
Value X_53173 = add(S03_53146, Value(({ Value t116830 = ({ const Value t116829[] = {Value(0.0)}; call(h4_53172, undefined, t116829, uint32_t(1)); }); (num(t116830) * G.CELL7_1181); }))); Value o_53174 = ({ Value t116832 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t116832, double(i32((num(({ const Value t116831[] = {Value(1.0)}; call(h4_53172, undefined, t116831, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_53175 = (0.3 + (0.35 * num(({ const Value t116833[] = {Value(2.0)}; call(h4_53172, undefined, t116833, uint32_t(1)); })))); Value id_53176 = ({ double t116836 = (num(j_53145) * 3.0); add(Value(t116836), ({ const Value t116834[] = {Value((num(({ const Value t116835[] = {Value(3.0)}; call(h4_53172, undefined, t116835, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116834, uint32_t(1)); })); });
if ((!truthy(({ const Value t116837[] = {Value((num(X_53173) - 2.0))}; call(dirt2_53153, undefined, t116837, uint32_t(1)); })) || !truthy(({ const Value t116838[] = {add(X_53173, Value(2.0))}; call(dirt2_53153, undefined, t116838, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t116839[] = {({ const Value t116840 = self; ({ const Value t116841[] = {X_53173, o_53174, Value((r_53175 * 1.2)), Value(2.2), id_53176}; invoke(t116840, NM(1743), SITE(78670), t116841, uint32_t(5)); }); }), Value(1.08), made(SHAPE(190), {Value(1.4)})}; call(area5_53149, undefined, t116839, uint32_t(3)); });
(void)({ const Value t116842[] = {({ const Value t116843 = self; ({ const Value t116844[] = {X_53173, o_53174, Value(r_53175), Value(2.2), id_53176}; invoke(t116843, NM(1743), SITE(78671), t116844, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1432), {Value(1.2), Value(1.0)})}; call(area5_53149, undefined, t116842, uint32_t(3)); });
return undefined;
}
// function 44218
Value w8510(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_53529 = c.fn->held_()[0]; const Value ph_53524 = c.fn->held_()[1]; const Value l_53526 = c.fn->held_()[2];  Value x_53531 = c[0]; Value y_53532 = c[1]; 
Value m3_53533 = ({ const Value t117366[] = {add(Value((num(x_53531) * 0.1)), q0_53529), Value(({ double t117367 = (num(y_53532) * 0.1); (t117367 + (num(ph_53524) * 0.008)); }))}; call(G.fb_1219, undefined, t117366, uint32_t(2)); }); Value m22_53534 = ({ const Value t117368[] = {Value((num(x_53531) * 0.5)), add(Value((num(y_53532) * 0.5)), q0_53529)}; call(G.fb_1219, undefined, t117368, uint32_t(2)); });
double a2_53535 = 0.0;
for (Walk t117369(l_53526); t117369.next();) { const Value t117370 = listOf(t117369.now()); Value cx_53536 = element(t117370, 0.0); Value cy_53537 = element(t117370, 1.0); Value L2_53538 = element(t117370, 2.0); Value w_53539 = element(t117370, 3.0); Value an2_53540 = element(t117370, 4.0); Value bow4_53541 = element(t117370, 5.0); Value k_53542 = element(t117370, 6.0); Value s2_53543 = element(t117370, 7.0); Value fan3_53544 = element(t117370, 8.0);
{
double dx_53545 = (num(x_53531) - num(cx_53536)); double dy_53546 = (num(y_53532) - num(cy_53537)); double c2_53547 = std::cos(num(an2_53540)); double q2_53548 = std::sin(num(an2_53540)); double u_53549 = (((dx_53545 * c2_53547) + (dy_53546 * q2_53548)) / num(L2_53538));
if (((u_53549 < (-1.2)) || (u_53549 > 1.2))) {
continue;
}
double v_53550 = ({ double t117372 = ({ double t117371 = ((((-dx_53545) * q2_53548) + (dy_53546 * c2_53547)) - (((num(bow4_53541) * num(w_53539)) * 1.6) * ((u_53549 * u_53549) - 0.3))); (t117371 + (0.05 * num(m3_53533))); }); (t117372 / (num(w_53539) * (1.0 + (num(fan3_53544) * u_53549)))); });
if (((v_53550 < (-2.4)) || (v_53550 > 2.4))) {
continue;
}
Value th_53551 = ({ const Value t117373[] = {add(Value((u_53549 * 0.055)), s2_53543), Value(((v_53550 * 0.16) + (num(s2_53543) * 0.7)))}; call(G.fb_1219, undefined, t117373, uint32_t(2)); }); Value t2_53552 = ({ const Value t117374[] = {Value(((u_53549 * 0.08) - num(s2_53543))), Value(((v_53550 * 0.46) + (0.012 * num(m22_53534))))}; call(G.fb_1219, undefined, t117374, uint32_t(2)); }); Value t3_53553 = ({ const Value t117375[] = {add(Value((u_53549 * 0.13)), s2_53543), Value(((v_53550 * 1.05) + (0.02 * num(m22_53534))))}; call(G.fb_1219, undefined, t117375, uint32_t(2)); }); double e_53554 = (std::exp((((-v_53550) * v_53550) * 1.3)) * (1.0 - num(({ const Value t117376[] = {Value(({ double t117377 = (std::fabs(u_53549) + (0.5 * num(th_53551))); (t117377 + (0.35 * num(m22_53534))); })), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t117376, uint32_t(3)); }))));
(void)(a2_53535 = ({ double t117383 = a2_53535; (t117383 + ({ double t117382 = (e_53554 * num(k_53542)); (t117382 * num(({ const Value t117378[] = {Value(({ double t117381 = ({ double t117380 = ({ double t117379 = (0.3 + (1.15 * num(th_53551))); (t117379 + (0.85 * num(t2_53552))); }); (t117380 + (0.5 * num(t3_53553))); }); (t117381 + (0.35 * num(m22_53534))); }))}; call(G.clamp_25, undefined, t117378, uint32_t(1)); }))); })); }));
}
}
(void)(a2_53535 = (1.0 - std::exp(((-1.7) * a2_53535))));
(void)(G.A_1221 = Value(a2_53535));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.22 * (1.0 - a2_53535))));
return undefined;
}
// ac 44312
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53674 = c[0]; Value ph_53675 = c[1]; Value r_53676 = c[2]; 
Value a2_53677 = ({ const Value t117512[] = {Value((-0.9)), Value(0.9)}; call(r_53676, undefined, t117512, uint32_t(2)); }); double ca_53678 = std::cos(num(a2_53677)); double sa_53679 = std::sin(num(a2_53677)); Value k_53680 = ({ const Value t117513[] = {Value(4.2), Value(6.0)}; call(r_53676, undefined, t117513, uint32_t(2)); }); Value s0_53681 = ({ const Value t117514[] = {s2_53674, Value(7.0)}; call(G.hash_29, undefined, t117514, uint32_t(2)); }); Value s1_53682 = ({ const Value t117515[] = {s2_53674, Value(8.0)}; call(G.hash_29, undefined, t117515, uint32_t(2)); });
return Value(function(w8524, "", 3, {s0_53681, s1_53682, ph_53675, Value(ca_53678), Value(sa_53679), k_53680}, 2));
}
// function 44956
Value w8556(const Call& c) { (void)c;     Value a2_53873 = c[0]; Value q2_53874 = c[1]; 
return Value(double(i32(num(({ double t117763 = (num(a2_53873) * 31.0); add(Value(t117763), ({ const Value t117761 = q2_53874; ({ const Value t117762[] = {Value(0.0)}; invoke(t117761, NM(132), SITE(78818), t117762, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// pieces 47595
Value w8734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55010 = c[0]; Value A3_55011 = c[1]; 
const Value t121217 = K_55010; needObject(t121217); Value c2_55012 = get(t121217, NM(110), SITE(81856)); Value css11_55013 = get(t121217, NM(198), SITE(81857)); Value mixc14_55014 = get(t121217, NM(199), SITE(81858)); Value L2_55015 = get(t121217, NM(154), SITE(81859)); Value here3_55016 = get(t121217, NM(102), SITE(81860)); Value PX_55017 = get(t121217, NM(268), SITE(81861)); Value PY_55018 = get(t121217, NM(269), SITE(81862)); Value world_55019 = get(t121217, NM(101), SITE(81863)); Value f3_55020 = get(t121217, NM(166), SITE(81864)); Value dz_55021 = get(t121217, NM(257), SITE(81865)); Value time_55022 = get(t121217, NM(105), SITE(81866)); Value LAMP7_55023 = get(t121217, NM(1312), SITE(81867)); Value RED18_55024 = get(t121217, NM(1314), SITE(81868)); Value WHITE30_55025 = get(t121217, NM(1004), SITE(81869)); Value out8_55026 = Value(array()); Value W8_55027 = get(self, NM(747), SITE(81870));
(void)({ const Value t121218 = A3_55011; set(self, NM(1369), t121218, SITE(81871)); t121218; });
if (((less(get(here3_55016, NM(468), SITE(81872)), Value(0.3), 1) && less(get(here3_55016, NM(2727), SITE(81873)), Value(0.5), 0)) || less(get(here3_55016, NM(2727), SITE(81874)), Value(0.3), 1))) {
{
Value cloud_55028 = ({ const Value t121219[] = {get(L2_55015, NM(246), SITE(81875)), WHITE30_55025, Value((0.3 * num(get(L2_55015, NM(231), SITE(81876)))))}; call(mixc14_55014, undefined, t121219, uint32_t(3)); }); Value wetish_55029 = (less(get(here3_55016, NM(2727), SITE(81878)), Value(0.3), 1) ? Value(0.7) : ({ const Value t121220[] = {get(here3_55016, NM(468), SITE(81877)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t121220, uint32_t(3)); }));
for (Walk t121221(get(A3_55011, NM(959), SITE(81879))); t121221.next();) { Value o_55030 = t121221.now();
{
if (less(get(o_55030, NM(150), SITE(81880)), Value(8.0), 0)) {
continue;
}
Value z_55031 = ({ const Value t121222 = A3_55011; ({ const Value t121223[] = {o_55030}; invoke(t121222, NM(1383), SITE(81881), t121223, uint32_t(1)); }); }); double m3_55032 = (num(f3_55020) / num(add(z_55031, dz_55021))); Value x_55033 = ({ const Value t121224[] = {Value(({ Value t121226 = get(o_55030, NM(64), SITE(81882)); (num(t121226) - (({ Value t121225 = get(o_55030, NM(96), SITE(81883)); (num(t121225) * num(get(o_55030, NM(11), SITE(81884)))); }) * 0.4)); })), z_55031}; call(PX_55017, undefined, t121224, uint32_t(2)); }); double big3_55034 = (less(get(o_55030, NM(11), SITE(81885)), Value(9.0), 1) ? 1.9 : 1.0); double a2_55035 = (num(({ const Value t121227[] = {Value((num(get(o_55030, NM(150), SITE(81886))) / 30.0))}; call(G.clamp_25, undefined, t121227, uint32_t(1)); })) * num(wetish_55029));
if ((less(x_55033, Value((num(get(get(K_55010, NM(212), SITE(81887)), NM(0), SITE(81888))) - 90.0)), 0) || less(x_55033, add(get(K_55010, NM(272), SITE(81889)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t121228 = out8_55026; ({ const Value t121229[] = {listed({Value((num(z_55031) - 0.01)), Value(function(w8735, "", 0, {PY_55018, world_55019, o_55030, z_55031, time_55022, c2_55012, x_55033, Value(m3_55032), Value(big3_55034), cloud_55028, Value(a2_55035)}, 2))})}; invoke(t121228, NM(5), SITE(81890), t121229, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_55016, NM(468), SITE(81891)), Value(0.25), 1) && less(get(L2_55015, NM(189), SITE(81892)), Value(0.02), 1)) && less(get(here3_55016, NM(2727), SITE(81893)), Value(0.4), 0))) {
for (Walk t121230(get(A3_55011, NM(959), SITE(81894))); t121230.next();) { Value o_55041 = t121230.now();
{
Value z_55042 = ({ const Value t121231 = A3_55011; ({ const Value t121232[] = {o_55041}; invoke(t121231, NM(1383), SITE(81895), t121232, uint32_t(1)); }); }); double m3_55043 = (num(f3_55020) / num(add(z_55042, dz_55021))); Value x_55044 = ({ const Value t121233[] = {get(o_55041, NM(64), SITE(81896)), z_55042}; call(PX_55017, undefined, t121233, uint32_t(2)); });
if (truthy(({ const bool t121234 = (less(x_55044, Value((num(get(get(K_55010, NM(212), SITE(81897)), NM(0), SITE(81898))) - 40.0)), 0) || less(x_55044, add(get(K_55010, NM(272), SITE(81899)), Value(40.0)), 1)); t121234 ? Value(t121234) : get(o_55041, NM(833), SITE(81900)); }))) {
continue;
}
(void)({ const Value t121235 = out8_55026; ({ const Value t121236[] = {listed({Value((num(z_55042) - 0.02)), Value(function(w8736, "", 0, {K_55010, x_55044, o_55041, Value(m3_55043), PY_55018, world_55019, z_55042, self}, 2))})}; invoke(t121235, NM(5), SITE(81901), t121236, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121237 = out8_55026; ({ Arr* t121238 = array(1); spread(t121238, ({ const Value t121239 = get(self, NM(1022), SITE(81902)); ({ const Value t121240[] = {K_55010, A3_55011}; invoke(t121239, NM(1343), SITE(81903), t121240, uint32_t(2)); }); })); const Value t121238r = invoke(t121237, NM(5), SITE(81904), t121238->a, uint32_t(t121238->n)); keep(t121238); t121238r; }); });
if (less(get(get(get(self, NM(747), SITE(81905)), NM(342), SITE(81906)), NM(220), SITE(81907)), Value(3.0), 1)) {
for (Walk t121241(({ const Value t121242 = get(self, NM(2402), SITE(81908)); truthy(t121242) ? t121242 : Value(array()); })); t121241.next();) { Value q2_55045 = t121241.now();
(void)({ const Value t121243 = out8_55026; ({ const Value t121244[] = {listed({Value(33.4), Value(function(w8737, "", 0, {K_55010, q2_55045, self}, 2))})}; invoke(t121243, NM(5), SITE(81909), t121244, uint32_t(1)); }); });
}
}
for (Walk t121245(({ const Value t121246 = get(self, NM(2402), SITE(81910)); truthy(t121246) ? t121246 : Value(array()); })); t121245.next();) { Value q2_55046 = t121245.now();
{
double X_55047 = (num(get(q2_55046, NM(80), SITE(81911))) - 45.0);
if (less(get(get(get(self, NM(747), SITE(81912)), NM(342), SITE(81913)), NM(220), SITE(81914)), Value(3.0), 1)) {
(void)({ const Value t121247 = out8_55026; ({ const Value t121248[] = {listed({Value(26.6), Value(function(w8738, "", 0, {K_55010, Value(X_55047), self}, 2))})}; invoke(t121247, NM(5), SITE(81915), t121248, uint32_t(1)); }); });
}
}
}
return out8_55026;
}
// vice 48508
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value p_55716 = c[0]; 
(void)({ const Value t122447 = p_55716; ({ const Value t122448[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5232)}; invoke(t122447, NM(108), SITE(82788), t122448, uint32_t(5)); }); });
(void)({ const Value t122449 = p_55716; ({ const Value t122450[] = {TX(6529), TX(1612)}; invoke(t122449, NM(766), SITE(82789), t122450, uint32_t(2)); }); });
(void)({ const Value t122451 = p_55716; ({ const Value t122452[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1612)}; invoke(t122451, NM(108), SITE(82790), t122452, uint32_t(5)); }); });
(void)({ const Value t122453 = p_55716; ({ const Value t122454[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1336, Value(0.02)}; invoke(t122453, NM(223), SITE(82791), t122454, uint32_t(3)); }); });
(void)({ const Value t122455 = p_55716; ({ const Value t122456[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1336, Value(0.012)}; invoke(t122455, NM(168), SITE(82792), t122456, uint32_t(3)); }); });
(void)({ const Value t122457 = p_55716; ({ const Value t122458[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1336}; invoke(t122457, NM(108), SITE(82793), t122458, uint32_t(5)); }); });
(void)({ const Value t122459 = p_55716; ({ const Value t122460[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1336}; invoke(t122459, NM(108), SITE(82794), t122460, uint32_t(5)); }); });
return undefined;
}
// key 49179
Value w8909(const Call& c) { (void)c;      
return TX(6728);
}
// coaster 57095
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value K_57547 = c[0]; Value i_57548 = c[1]; 
const Value t126872 = K_57547; needObject(t126872); Value c2_57549 = get(t126872, NM(110), SITE(85496)); double d_57550 = (truthy(double(i32(num(get(i_57548, NM(86), SITE(85497)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_57551 = 90.0;
if ((({ Value t126873 = element(f9180(0.0, K_57547, i_57548, d_57550), 0.0); less(t126873, Value((num(get(get(K_57547, NM(212), SITE(85498)), NM(0), SITE(85499))) - 260.0)), 0); }) || ({ Value t126874 = element(f9180(0.0, K_57547, i_57548, d_57550), 0.0); less(t126874, add(get(K_57547, NM(272), SITE(85500)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_57556 = ({ const Value t126875[] = {K_57547, Value(160.0)}; call(G.matAt2_1626, undefined, t126875, uint32_t(2)); });
(void)({ const Value t126876 = c2_57549; invoke(t126876, NM(141), SITE(85501), nullptr, uint32_t(0)); });
{ double e_57561 = 0.0;
for (; (e_57561 <= n3_57551); (void)(e_57561 = (e_57561 + 3.0))) {
{
double u_57562 = (e_57561 / n3_57551); const Value t126878 = listOf(f9180(u_57562, K_57547, i_57548, d_57550)); Value x_57563 = element(t126878, 0.0); Value y_57564 = element(t126878, 1.0);
(void)({ const Value t126879 = c2_57549; ({ const Value t126880[] = {x_57563, y_57564}; invoke(t126879, NM(148), SITE(85502), t126880, uint32_t(2)); }); });
(void)({ const Value t126881 = c2_57549; ({ const Value t126882[] = {x_57563, ({ const Value t126883 = K_57547; ({ const Value t126884[] = {({ const Value t126885 = get(K_57547, NM(63), SITE(85503)); ({ const Value t126886[] = {f9178(u_57562, i_57548, d_57550), Value(f9177(u_57562))}; invoke(t126885, NM(6), SITE(85504), t126886, uint32_t(2)); }); }), Value(f9177(u_57562))}; invoke(t126883, NM(269), SITE(85505), t126884, uint32_t(2)); }); })}; invoke(t126881, NM(147), SITE(85506), t126882, uint32_t(2)); }); });
}
} }
(void)({ const Value t126888 = ({ const Value t126887[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_57556, undefined, t126887, uint32_t(1)); }); set(c2_57549, NM(140), t126888, SITE(85507)); t126888; });
(void)({ const double t126889 = 0.8; set(c2_57549, NM(144), Value(t126889), SITE(85508)); t126889; });
(void)({ const Value t126890 = c2_57549; invoke(t126890, NM(145), SITE(85509), nullptr, uint32_t(0)); });
for (Walk t126891(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t126891.next();) { const Value t126892 = listOf(t126891.now()); Value o_57565 = element(t126892, 0.0); Value w_57566 = element(t126892, 1.0); Value q2_57567 = element(t126892, 2.0);
{
(void)({ const Value t126893 = c2_57549; invoke(t126893, NM(141), SITE(85510), nullptr, uint32_t(0)); });
{ double e_57568 = 0.0;
for (; (e_57568 <= n3_57551); (e_57568 = (e_57568 + 1.0))) {
{
const Value t126895 = listOf(f9180((e_57568 / n3_57551), K_57547, i_57548, d_57550)); Value x_57569 = element(t126895, 0.0); Value y_57570 = element(t126895, 1.0);
(void)({ const Value t126896 = c2_57549; const Value t126897 = element(t126896, (truthy(e_57568) ? TX(89) : TX(90))); ({ const Value t126898[] = {x_57569, add(y_57570, o_57565)}; call(t126897, t126896, t126898, uint32_t(2)); }); });
}
} }
(void)({ const Value t126900 = ({ const Value t126899[] = {q2_57567}; call(mat5_57556, undefined, t126899, uint32_t(1)); }); set(c2_57549, NM(140), t126900, SITE(85511)); t126900; });
(void)({ const Value t126901 = w_57566; set(c2_57549, NM(144), t126901, SITE(85512)); t126901; });
(void)({ const Value t126902 = c2_57549; invoke(t126902, NM(145), SITE(85513), nullptr, uint32_t(0)); });
}
}
{
const Value t126909 = listOf(listed({({ const Value t126903 = K_57547; ({ const Value t126904[] = {f9178(0.0, i_57548, d_57550), Value(f9177(0.0))}; invoke(t126903, NM(268), SITE(85514), t126904, uint32_t(2)); }); }), ({ const Value t126905 = K_57547; ({ const Value t126906[] = {({ const Value t126907 = get(K_57547, NM(63), SITE(85515)); ({ const Value t126908[] = {f9178(0.0, i_57548, d_57550), Value(f9177(0.0))}; invoke(t126907, NM(6), SITE(85516), t126908, uint32_t(2)); }); }), Value(f9177(0.0))}; invoke(t126905, NM(269), SITE(85517), t126906, uint32_t(2)); }); })})); Value x_57571 = element(t126909, 0.0); Value y_57572 = element(t126909, 1.0); double m3_57573 = ({ Value t126911 = get(K_57547, NM(166), SITE(85518)); (num(t126911) / num(({ double t126910 = f9177(0.0); add(Value(t126910), get(K_57547, NM(257), SITE(85519))); }))); });
(void)({ Value t126913 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f9181(t126913, ({ const Value t126912[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_57556, undefined, t126912, uint32_t(1)); }), c2_57549, x_57571, d_57550, m3_57573, y_57572, K_57547); });
(void)({ Value t126916 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f9181(t126916, (less(get(K_57547, NM(307), SITE(85520)), Value(0.3), 1) ? ({ const Value t126914[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_57556, undefined, t126914, uint32_t(1)); }) : ({ const Value t126915[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_57556, undefined, t126915, uint32_t(1)); })), c2_57549, x_57571, d_57550, m3_57573, y_57572, K_57547); });
(void)({ Value t126918 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f9181(t126918, ({ const Value t126917[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_57556, undefined, t126917, uint32_t(1)); }), c2_57549, x_57571, d_57550, m3_57573, y_57572, K_57547); });
(void)({ Value t126927 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f9181(t126927, ({ const Value t126919 = K_57547; ({ const Value t126920[] = {({ const Value t126921 = K_57547; ({ const Value t126922[] = {({ const Value t126923 = get(K_57547, NM(154), SITE(85521)); ({ const Value t126924[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t126923, NM(237), SITE(85522), t126924, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t126925 = get(K_57547, NM(154), SITE(85523)); ({ const Value t126926[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t126925, NM(81), SITE(85524), t126926, uint32_t(4)); }); }))))}; invoke(t126921, NM(199), SITE(85525), t126922, uint32_t(3)); }); })}; invoke(t126919, NM(198), SITE(85526), t126920, uint32_t(1)); }); }), c2_57549, x_57571, d_57550, m3_57573, y_57572, K_57547); });
}
if (((less(get(K_57547, NM(82), SITE(85527)), Value(9.0), 1) && less(get(K_57547, NM(82), SITE(85528)), Value(18.5), 0)) && less(get(get(K_57547, NM(102), SITE(85529)), NM(83), SITE(85530)), Value(0.4), 0))) {
{ double e_57580 = 0.0;
for (; (e_57580 < 4.0); (e_57580 = (e_57580 + 1.0))) {
{
double u_57581 = (1.0 - Jmod(({ double t126930 = ({ double t126929 = (num(get(K_57547, NM(105), SITE(85531))) / 34.0); (t126929 + (e_57580 / 4.0)); }); (t126930 + (num(get(i_57548, NM(86), SITE(85532))) * 0.1)); }), 1.0)); const Value t126931 = listOf(f9180(u_57581, K_57547, i_57548, d_57550)); Value x_57582 = element(t126931, 0.0); Value y_57583 = element(t126931, 1.0); double m3_57584 = ({ Value t126933 = get(K_57547, NM(166), SITE(85533)); (num(t126933) / num(({ double t126932 = f9177(u_57581); add(Value(t126932), get(K_57547, NM(257), SITE(85534))); }))); });
(void)({ const Value t126935 = ({ const Value t126934[] = {G.RED6_1622}; call(mat5_57556, undefined, t126934, uint32_t(1)); }); set(c2_57549, NM(49), t126935, SITE(85535)); t126935; });
(void)({ const Value t126936 = c2_57549; ({ const Value t126937[] = {Value((num(x_57582) - (0.8 * m3_57584))), Value((num(y_57583) - (0.45 * m3_57584))), Value((1.6 * m3_57584)), Value((0.5 * m3_57584))}; invoke(t126936, NM(243), SITE(85536), t126937, uint32_t(4)); }); });
for (Walk t126938(listed({Value((-0.35)), Value(0.3)})); t126938.next();) { Value a2_57585 = t126938.now();
{
(void)({ const Value t126942 = ({ const Value t126939[] = {({ Value t126941 = G.SUITS__1640; element(t126941, Jmod(({ double t126940 = (e_57580 * 2.0); (t126940 + double(less(a2_57585, Value(0.0), 1))); }), 6.0)); })}; call(mat5_57556, undefined, t126939, uint32_t(1)); }); set(c2_57549, NM(49), t126942, SITE(85537)); t126942; });
(void)({ const Value t126943 = c2_57549; ({ const Value t126944[] = {Value((num(add(x_57582, Value((num(a2_57585) * m3_57584)))) - (0.2 * m3_57584))), Value((num(y_57583) - (1.2 * m3_57584))), Value((0.42 * m3_57584)), Value((0.8 * m3_57584))}; invoke(t126943, NM(243), SITE(85538), t126944, uint32_t(4)); }); });
(void)({ const Value t126945 = c2_57549; invoke(t126945, NM(141), SITE(85539), nullptr, uint32_t(0)); });
(void)({ const Value t126946 = c2_57549; ({ const Value t126947[] = {add(x_57582, Value((num(a2_57585) * m3_57584))), Value((num(y_57583) - (1.4 * m3_57584))), Value((0.2 * m3_57584)), Value(0.0), Value(G.TAU6_273)}; invoke(t126946, NM(158), SITE(85540), t126947, uint32_t(5)); }); });
(void)({ const Value t126949 = ({ const Value t126948[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_57556, undefined, t126948, uint32_t(1)); }); set(c2_57549, NM(49), t126949, SITE(85541)); t126949; });
(void)({ const Value t126950 = c2_57549; invoke(t126950, NM(143), SITE(85542), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// swisslake 57231
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57624 = c[0]; Value X_57625 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t127086[] = {sd_57624, Value(1422.0), Value((num(X_57625) / 3000.0))}; call(G.noise_30, undefined, t127086, uint32_t(3)); })))));
}
// between2 57576
Value w9246(const Call& c) { (void)c;     Value a2_57848 = c[0]; Value b_57849 = c[1]; Value u_57850 = c[2]; 
return ({ const Value t127474 = a2_57848; ({ const Value t127475[] = {Value(function(w9247, "", 2, {b_57849, u_57850}, 2))}; invoke(t127474, NM(41), SITE(85875), t127475, uint32_t(1)); }); });
}
// dwarf 58601
Value w9340(const Call& c) { (void)c;     Value set7_58228 = c[0]; Value h4_58229 = c[1]; Value S37_58230 = c[2]; 
return get(S37_58230, NM(867), SITE(86330));
}
// yucca 58952
Value w9391(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128653[] = {Value(5.0), G.yucca_1744}; call(G.set3_1735, undefined, t128653, uint32_t(2)); });
}
// roof 60501
Value w9510(const Call& c) { Globals& G = *now_; (void)c;     Value K_59158 = c[0]; Value i_59159 = c[1]; Value B12_59160 = c[2]; Value T4_59161 = c[3]; Value box10_59162 = c[4]; 
Value P14_59163 = ({ const Value t130934[] = {K_59158, ({ const Value t130935 = B12_59160; ({ const Value t130936[] = {Value(0.0)}; invoke(t130935, NM(90), SITE(88063), t130936, uint32_t(1)); }); }), ({ const Value t130937 = B12_59160; ({ const Value t130938[] = {Value(0.0)}; invoke(t130937, NM(207), SITE(88064), t130938, uint32_t(1)); }); }), get(B12_59160, NM(200), SITE(88065)), get(T4_59161, NM(205), SITE(88066))}; call(G.pen4_1730, undefined, t130934, uint32_t(5)); }); Value F6_59164 = ({ const Value t130939[] = {Value(22.0)}; call(box10_59162, undefined, t130939, uint32_t(1)); }); double y_59165 = 4.5; const Value t130940 = K_59158; needObject(t130940); Value c2_59167 = get(t130940, NM(110), SITE(88067)); Value L2_59168 = get(t130940, NM(154), SITE(88068)); Value acc_59169 = ({ const Value t130941 = K_59158; ({ const Value t130942[] = {({ const Value t130943 = T4_59161; ({ const Value t130944[] = {get(T4_59161, NM(846), SITE(88069))}; invoke(t130943, NM(614), SITE(88070), t130944, uint32_t(1)); }); })}; invoke(t130941, NM(198), SITE(88071), t130942, uint32_t(1)); }); });
for (Walk t130945(listed({Value((-11.5)), Value(11.5)})); t130945.next();) { Value a2_59171 = t130945.now();
(void)({ const Value t130946 = P14_59163; ({ const Value t130947[] = {Value((num(a2_59171) - 0.17)), Value(0.0), Value(0.34), Value(y_59165), f9511(listed({Value(170.0), Value(164.0), Value(150.0)}), K_59158, T4_59161)}; invoke(t130946, NM(212), SITE(88072), t130947, uint32_t(5)); }); });
}
(void)({ const Value t130948 = c2_59167; invoke(t130948, NM(141), SITE(88073), nullptr, uint32_t(0)); });
(void)({ const Value t130949 = c2_59167; ({ const Value t130950[] = {({ const Value t130951 = B12_59160; ({ const Value t130952[] = {Value((-13.0))}; invoke(t130951, NM(90), SITE(88074), t130952, uint32_t(1)); }); }), ({ const Value t130953 = B12_59160; ({ const Value t130954[] = {Value(y_59165)}; invoke(t130953, NM(207), SITE(88075), t130954, uint32_t(1)); }); })}; invoke(t130949, NM(148), SITE(88076), t130950, uint32_t(2)); }); });
(void)({ const Value t130955 = c2_59167; ({ const Value t130956[] = {({ const Value t130957 = B12_59160; ({ const Value t130958[] = {Value(13.0)}; invoke(t130957, NM(90), SITE(88077), t130958, uint32_t(1)); }); }), ({ const Value t130959 = B12_59160; ({ const Value t130960[] = {Value(y_59165)}; invoke(t130959, NM(207), SITE(88078), t130960, uint32_t(1)); }); })}; invoke(t130955, NM(147), SITE(88079), t130956, uint32_t(2)); }); });
(void)({ const Value t130961 = c2_59167; ({ const Value t130962[] = {({ const Value t130963 = F6_59164; ({ const Value t130964[] = {Value(13.0)}; invoke(t130963, NM(90), SITE(88080), t130964, uint32_t(1)); }); }), ({ const Value t130965 = F6_59164; ({ const Value t130966[] = {Value(y_59165)}; invoke(t130965, NM(207), SITE(88081), t130966, uint32_t(1)); }); })}; invoke(t130961, NM(147), SITE(88082), t130962, uint32_t(2)); }); });
(void)({ const Value t130967 = c2_59167; ({ const Value t130968[] = {({ const Value t130969 = F6_59164; ({ const Value t130970[] = {Value((-13.0))}; invoke(t130969, NM(90), SITE(88083), t130970, uint32_t(1)); }); }), ({ const Value t130971 = F6_59164; ({ const Value t130972[] = {Value(y_59165)}; invoke(t130971, NM(207), SITE(88084), t130972, uint32_t(1)); }); })}; invoke(t130967, NM(147), SITE(88085), t130968, uint32_t(2)); }); });
(void)({ const Value t130973 = c2_59167; invoke(t130973, NM(146), SITE(88086), nullptr, uint32_t(0)); });
(void)({ const Value t130980 = ({ const Value t130974 = K_59158; ({ const Value t130975[] = {({ const Value t130976 = K_59158; ({ const Value t130977[] = {({ const Value t130978 = T4_59161; ({ const Value t130979[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t130978, NM(614), SITE(88087), t130979, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L2_59168, NM(189), SITE(88088)))))}; invoke(t130976, NM(199), SITE(88089), t130977, uint32_t(3)); }); })}; invoke(t130974, NM(198), SITE(88090), t130975, uint32_t(1)); }); }); set(c2_59167, NM(49), t130980, SITE(88091)); t130980; });
(void)({ const Value t130981 = c2_59167; invoke(t130981, NM(143), SITE(88092), nullptr, uint32_t(0)); });
(void)({ const Value t130982 = P14_59163; ({ const Value t130983[] = {listed({listed({Value((-13.6)), Value((y_59165 - 0.1))}), listed({Value((-13.1)), Value((y_59165 + 0.85))}), listed({Value(13.1), Value((y_59165 + 0.85))}), listed({Value(13.6), Value((y_59165 - 0.1))})}), f9511(listed({Value(222.0), Value(212.0), Value(188.0)}), K_59158, T4_59161)}; invoke(t130982, NM(211), SITE(88093), t130983, uint32_t(2)); }); });
(void)({ const Value t130984 = P14_59163; ({ const Value t130985[] = {Value((-13.5)), Value((y_59165 - 0.1)), Value(27.0), Value(0.3), acc_59169, Value(false)}; invoke(t130984, NM(212), SITE(88094), t130985, uint32_t(6)); }); });
(void)({ const Value t130986[] = {K_59158, P14_59163, listed({listed({listed({Value((-13.4)), Value((y_59165 + 0.32))}), listed({Value(13.4), Value((y_59165 + 0.32))})})}), ({ Value t130988 = G.NEON2_1727; element(t130988, ({ Value t130987 = listed({TX(22), TX(2049), TX(1967)}); element(t130987, Jmod(num(get(i_59159, NM(86), SITE(88095))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1732, undefined, t130986, uint32_t(5)); });
(void)({ const Value t130989[] = {K_59158, P14_59163, ({ Value t130990 = listed({TX(7028), TX(4592), TX(7029), TX(7030)}); element(t130990, Jmod(num(get(i_59159, NM(86), SITE(88096))), 4.0)); }), Value(0.0), Value((y_59165 + 1.05)), Value(1.15), ({ Value t130992 = G.NEON2_1727; element(t130992, ({ Value t130991 = listed({TX(1967), TX(22), TX(2049)}); element(t130991, Jmod(num(get(i_59159, NM(86), SITE(88097))), 3.0)); })); }), ({ const Value t130993[] = {K_59158, get(i_59159, NM(86), SITE(88098))}; call(G.flick_1734, undefined, t130993, uint32_t(2)); })}; call(G.neonText_1733, undefined, t130989, uint32_t(8)); });
if (less(get(L2_59168, NM(189), SITE(88099)), Value(0.01), 1)) {
{
(void)({ const Value t130996 = ({ const Value t130994 = K_59158; ({ const Value t130995[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L2_59168, NM(189), SITE(88100))))))}; invoke(t130994, NM(198), SITE(88101), t130995, uint32_t(2)); }); }); set(c2_59167, NM(49), t130996, SITE(88102)); t130996; });
{ double e_59172 = (-10.0);
for (; (e_59172 <= 10.0); (void)(e_59172 = (e_59172 + 4.0))) {
(void)({ const Value t130998 = c2_59167; ({ const Value t130999[] = {({ const Value t131000 = B12_59160; ({ const Value t131001[] = {Value(e_59172)}; invoke(t131000, NM(90), SITE(88103), t131001, uint32_t(1)); }); }), ({ const Value t131002 = B12_59160; ({ const Value t131003[] = {Value((y_59165 - 0.2))}; invoke(t131002, NM(207), SITE(88104), t131003, uint32_t(1)); }); }), Value((1.4 * num(get(B12_59160, NM(200), SITE(88105))))), Value(1.6)}; invoke(t130998, NM(243), SITE(88106), t130999, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// regions5 61388
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value old3_59478 = c[0]; Value plain11_59479 = c[1]; 
const Value t131409 = old3_59478; needObject(t131409); Value basin2_59480 = get(t131409, NM(2815), SITE(88314)); Value mojave_59481 = get(t131409, NM(2816), SITE(88315)); Value buttes2_59482 = get(t131409, NM(1493), SITE(88316)); Value town2_59483 = get(t131409, NM(79), SITE(88317)); Value wild3_59484 = get(mojave_59481, NM(1114), SITE(88318)); Value water5_59485 = made(SHAPE(1540), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_59486 = Value(function(w9595, "only2", 1, {}, 2));
return made(SHAPE(1541), {({ Obj* t131410 = object(36); copyInto(t131410, basin2_59480); t131410->put(NM(18), TX(7035)); t131410->put(NM(401), Value(1284.0)); t131410->put(NM(24), Value(14000.0)); t131410->put(NM(454), Value(1.4)); t131410->put(NM(376), listed({Value(1300.0), Value(2100.0)})); t131410->put(NM(455), Value(0.3)); t131410->put(NM(260), Value(3.0)); t131410->put(NM(108), listed({Value(6000.0), Value(20000.0)})); t131410->put(NM(416), Value(0.92)); t131410->put(NM(420), Value(30.0)); t131410->put(NM(245), Value(5.6)); t131410->put(NM(2772), Value(true)); t131410->put(NM(1391), Value(true)); t131410->put(NM(314), Value(false)); t131410->put(NM(1446), Value(0.0)); t131410->put(NM(1768), get(G.SHAPE3_1792, NM(2817), SITE(88319))); t131410->put(NM(275), Value(2300.0)); t131410->put(NM(435), Value(3400.0)); t131410->put(NM(1330), listed({Value(124.0), Value(112.0), Value(112.0)})); t131410->put(NM(428), Value(array())); t131410->put(NM(342), listed({Value(244.0), Value(242.0), Value(236.0)})); t131410->put(NM(829), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t131410->put(NM(1392), Value(0.1)); t131410->put(NM(315), listed({Value(198.0), Value(190.0), Value(180.0)})); t131410->put(NM(183), Value(array())); t131410->put(NM(871), Value(0.02)); t131410->put(NM(62), Value(0.0)); t131410->put(NM(1339), Value(0.0)); t131410->put(NM(1389), listed({Value(190.0), Value(178.0), Value(136.0)})); t131410->put(NM(872), Value(function(w9597, "species", 1, {}, 2))); t131410->put(NM(434), listed({listed({TX(7036), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7037), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7038), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7039), Value(259.0), Value(259.0)}), listed({TX(7036), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1761), Value(1400.0), Value(2600.0)}), listed({TX(7040), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7041), Value(1700.0), Value(2700.0)})})); t131410->put(NM(1049), Value(true)); t131410->put(NM(470), listed({listed({TX(6032), Value(1.0)}), listed({TX(6035), Value(1.0)}), listed({TX(6353), Value(1.4)}), listed({TX(7042), Value(0.8)}), listed({TX(6783), Value(0.6)})})); t131410->put(NM(1114), listed({listed({TX(7043), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_1841}), listed({TX(7044), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7045), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_1841}), listed({TX(7046), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7047), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7048), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7049), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w9598, "", 1, {}, 2))}), listed({TX(1776), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1841}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6770), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(610), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7050), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1839}), listed({TX(7051), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7016), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t131410->put(NM(1413), listed({listed({TX(189), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1839}), listed({TX(7052), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7053), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1841}), listed({TX(7054), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1838})})); Value{t131410}; }), ({ Obj* t131411 = object(29); copyInto(t131411, mojave_59481); t131411->put(NM(18), TX(7055)); t131411->put(NM(401), Value(1180.0)); t131411->put(NM(24), Value(7000.0)); t131411->put(NM(454), Value(44.0)); t131411->put(NM(376), listed({Value(600.0), Value(980.0)})); t131411->put(NM(455), Value(6.0)); t131411->put(NM(108), listed({Value(1100.0), Value(5200.0)})); t131411->put(NM(416), Value(0.52)); t131411->put(NM(420), Value(24.0)); t131411->put(NM(245), Value(4.0)); t131411->put(NM(1049), Value(false)); t131411->put(NM(314), Value(false)); t131411->put(NM(2825), Value(true)); t131411->put(NM(1768), ({ const Value t131412[] = {made(SHAPE(1542), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_59479, undefined, t131412, uint32_t(1)); })); t131411->put(NM(275), Value(1700.0)); t131411->put(NM(435), Value(2600.0)); t131411->put(NM(1330), listed({Value(150.0), Value(120.0), Value(98.0)})); t131411->put(NM(342), listed({Value(180.0), Value(152.0), Value(114.0)})); t131411->put(NM(829), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t131411->put(NM(315), listed({Value(186.0), Value(154.0), Value(124.0)})); t131411->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7057), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7058), Value(0.3), Value(0.7), Value(0.05)})})); t131411->put(NM(871), Value(1.5)); t131411->put(NM(1339), Value(0.12)); t131411->put(NM(14), Value(0.5)); t131411->put(NM(872), Value(function(w9599, "species", 1, {}, 2))); t131411->put(NM(434), listed({listed({TX(7059), Value(130.0), Value(230.0)}), listed({TX(7060), Value(300.0), Value(560.0)}), listed({TX(7059), Value(160.0), Value(300.0)}), listed({TX(7061), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7060), Value(340.0), Value(620.0)}), listed({TX(7062), Value(130.0), Value(240.0)}), listed({TX(7063), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7064), Value(260.0), Value(460.0)})})); t131411->put(NM(1114), ({ Arr* t131413 = array(10); t131413->push(listed({TX(7065), Value(4.0), Value(54.0), Value(72.0)})); t131413->push(listed({TX(7066), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841})); t131413->push(listed({TX(7067), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_1841})); t131413->push(listed({TX(7068), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1840})); t131413->push(listed({TX(7050), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1839})); t131413->push(listed({TX(1011), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1842})); t131413->push(listed({TX(7069), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1838})); t131413->push(listed({TX(7070), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1838})); spread(t131413, ({ const Value t131414[] = {wild3_59484, TX(766), TX(767), TX(6263), TX(7071), TX(610), TX(1791), TX(6770), TX(7072), TX(931), TX(1794)}; call(only2_59486, undefined, t131414, uint32_t(11)); })); t131413->push(listed({TX(1286), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm7_1842})); Value{t131413}; })); t131411->put(NM(1413), listed({listed({TX(7073), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(189), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1839}), listed({TX(743), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1841})})); Value{t131411}; }), ({ Obj* t131415 = object(35); copyInto(t131415, buttes2_59482); t131415->put(NM(18), TX(7074)); t131415->put(NM(479), Value(0.06)); t131415->put(NM(401), Value(1480.0)); t131415->put(NM(24), Value(5200.0)); t131415->put(NM(454), Value(60.0)); t131415->put(NM(376), listed({Value(420.0), Value(700.0)})); t131415->put(NM(455), Value(7.0)); t131415->put(NM(260), Value(7.6)); t131415->put(NM(394), Value(44.0)); t131415->put(NM(395), Value(24.0)); t131415->put(NM(108), listed({Value(280.0), Value(2200.0)})); t131415->put(NM(416), Value(0.34)); t131415->put(NM(420), Value(24.0)); t131415->put(NM(245), Value(3.2)); t131415->put(NM(1493), Value(0.0)); t131415->put(NM(2505), Value(true)); t131415->put(NM(448), Value(90.0)); t131415->put(NM(1768), get(G.SHAPE3_1792, NM(2819), SITE(88320))); t131415->put(NM(275), Value(1500.0)); t131415->put(NM(435), Value(2400.0)); t131415->put(NM(1330), listed({Value(172.0), Value(104.0), Value(78.0)})); t131415->put(NM(1405), Value(true)); t131415->put(NM(1446), Value(0.1)); t131415->put(NM(342), listed({Value(184.0), Value(116.0), Value(80.0)})); t131415->put(NM(829), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t131415->put(NM(315), listed({Value(190.0), Value(104.0), Value(70.0)})); t131415->put(NM(183), listed({listed({TX(1811), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7057), Value(0.4), Value(0.8), Value(0.08)})})); t131415->put(NM(871), Value(0.72)); t131415->put(NM(1339), Value(0.5)); t131415->put(NM(872), Value(function(w9600, "species", 1, {}, 2))); t131415->put(NM(428), listed({listed({TX(44), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(45), Value(0.5), Value(120.0), Value(420.0)})})); t131415->put(NM(434), listed({listed({TX(7075), Value(300.0), Value(520.0)}), listed({TX(7076), Value(150.0), Value(260.0)}), listed({TX(7077), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7078), Value(330.0), Value(560.0)}), listed({TX(7079), Value(151.0), Value(168.0)}), listed({TX(7080), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7076), Value(180.0), Value(320.0)}), listed({TX(7081), Value(420.0), Value(760.0)}), listed({TX(7078), Value(330.0), Value(560.0)}), listed({TX(7075), Value(340.0), Value(600.0)})})); t131415->put(NM(1114), listed({listed({TX(7082), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7083), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7084), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7085), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_1841}), listed({TX(7086), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7065), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7087), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7088), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_1841}), listed({TX(7069), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1838}), listed({TX(7089), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1838}), listed({TX(610), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7090), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(749), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_1841}), listed({TX(766), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6263), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1839}), listed({TX(6770), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7068), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1840}), listed({TX(7050), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1839})})); t131415->put(NM(1413), listed({listed({TX(7091), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_1841}), listed({TX(7053), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1841}), listed({TX(7092), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1841})})); Value{t131415}; }), ({ Obj* t131416 = object(28); copyInto(t131416, town2_59483); t131416->put(NM(18), TX(7093)); t131416->put(NM(425), TX(15)); t131416->put(NM(1049), Value(false)); t131416->put(NM(551), Value(true)); t131416->put(NM(401), Value(620.0)); t131416->put(NM(416), Value(0.84)); t131416->put(NM(108), listed({Value(1600.0), Value(5000.0)})); t131416->put(NM(420), Value(5.0)); t131416->put(NM(245), Value(2.2)); t131416->put(NM(441), Value(false)); t131416->put(NM(860), TX(196)); t131416->put(NM(1768), get(G.SHAPE3_1792, NM(368), SITE(88321))); t131416->put(NM(436), listed({Value(500.0), Value(900.0)})); t131416->put(NM(342), listed({Value(150.0), Value(136.0), Value(118.0)})); t131416->put(NM(829), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t131416->put(NM(1392), Value(0.0)); t131416->put(NM(871), Value(0.02)); t131416->put(NM(62), Value(0.0)); t131416->put(NM(183), Value(array())); t131416->put(NM(14), Value(1.6)); t131416->put(NM(562), TX(15)); t131416->put(NM(460), Value(13.0)); t131416->put(NM(434), listed({listed({TX(7094), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7095), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(155), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7096), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7094), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7097), Value(210.0), Value(260.0), Value(1.0)})})); t131416->put(NM(872), Value(function(w9601, "species", 1, {}, 2))); t131416->put(NM(470), listed({listed({TX(6033), Value(2.0)}), listed({TX(6354), Value(1.6)}), listed({TX(6353), Value(1.0)}), listed({TX(6035), Value(0.6)})})); t131416->put(NM(1114), listed({listed({TX(4340), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7098), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7099), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7100), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7101), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7102), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7103), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6043), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1791), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7016), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(610), Value(1.0), Value(0.0), Value(0.0)})})); t131416->put(NM(1413), listed({listed({TX(7104), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7105), Value(1.6), Value(0.0), Value(0.0)})})); Value{t131416}; }), ({ Obj* t131417 = object(30); copyInto(t131417, town2_59483); t131417->put(NM(18), TX(7106)); t131417->put(NM(425), TX(1890)); t131417->put(NM(1049), Value(false)); t131417->put(NM(2057), Value(true)); t131417->put(NM(1518), Value(1800.0)); t131417->put(NM(401), Value(690.0)); t131417->put(NM(376), listed({Value(460.0), Value(620.0)})); t131417->put(NM(416), Value(0.5)); t131417->put(NM(108), listed({Value(600.0), Value(2400.0)})); t131417->put(NM(420), Value(5.0)); t131417->put(NM(245), Value(2.6)); t131417->put(NM(441), Value(false)); t131417->put(NM(860), TX(196)); t131417->put(NM(1768), get(G.SHAPE3_1792, NM(368), SITE(88322))); t131417->put(NM(436), listed({Value(500.0), Value(1000.0)})); t131417->put(NM(342), listed({Value(166.0), Value(142.0), Value(112.0)})); t131417->put(NM(829), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t131417->put(NM(1392), Value(0.22)); t131417->put(NM(871), Value(0.3)); t131417->put(NM(62), Value(0.62)); t131417->put(NM(183), Value(array())); t131417->put(NM(14), Value(1.2)); t131417->put(NM(562), TX(40)); t131417->put(NM(460), Value(15.0)); t131417->put(NM(434), listed({listed({TX(7107), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7108), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7109), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7110), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7111), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7112), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7108), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7107), Value(90.0), Value(130.0), Value(1.0)})})); t131417->put(NM(872), Value(function(w9602, "species", 1, {}, 2))); t131417->put(NM(470), listed({listed({TX(6033), Value(2.0)}), listed({TX(2041), Value(2.0)}), listed({TX(6035), Value(1.0)}), listed({TX(6354), Value(0.6)}), listed({TX(6353), Value(0.8)})})); t131417->put(NM(1114), listed({listed({TX(7113), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7114), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(7115), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7116), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(7117), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(7118), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(7119), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7120), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(1791), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7121), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7070), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7122), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1838})})); t131417->put(NM(1413), listed({listed({TX(766), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7104), Value(1.0), Value(0.0), Value(0.0)})})); Value{t131417}; }), ({ Obj* t131418 = object(38); copyInto(t131418, mojave_59481); copyInto(t131418, water5_59485); t131418->put(NM(18), TX(7123)); t131418->put(NM(401), add(get(G.LEVEL4_1783, NM(2813), SITE(88323)), Value(10.0))); t131418->put(NM(24), Value(2600.0)); t131418->put(NM(454), Value(5.0)); t131418->put(NM(376), listed({Value(340.0), Value(480.0)})); t131418->put(NM(455), Value(2.6)); t131418->put(NM(260), Value(7.0)); t131418->put(NM(394), Value(55.0)); t131418->put(NM(395), Value(26.0)); t131418->put(NM(108), listed({Value(260.0), Value(1700.0)})); t131418->put(NM(416), Value(0.24)); t131418->put(NM(420), Value(13.0)); t131418->put(NM(245), Value(4.0)); t131418->put(NM(402), add(get(G.LEVEL4_1783, NM(2813), SITE(88324)), Value(6.0))); t131418->put(NM(326), Value((-0.5))); t131418->put(NM(400), made(SHAPE(1008), {get(G.LEVEL4_1783, NM(2813), SITE(88325))})); t131418->put(NM(316), get(G.BANK3_1784, NM(2813), SITE(88326))); t131418->put(NM(313), Value(true)); t131418->put(NM(1768), get(G.SHAPE3_1792, NM(2813), SITE(88327))); t131418->put(NM(1330), listed({Value(146.0), Value(98.0), Value(78.0)})); t131418->put(NM(275), Value(900.0)); t131418->put(NM(435), Value(1700.0)); t131418->put(NM(1446), Value(0.0)); t131418->put(NM(448), Value(90.0)); t131418->put(NM(342), listed({Value(172.0), Value(128.0), Value(96.0)})); t131418->put(NM(829), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t131418->put(NM(1392), Value(0.2)); t131418->put(NM(315), listed({Value(152.0), Value(98.0), Value(76.0)})); t131418->put(NM(871), Value(0.34)); t131418->put(NM(62), Value(0.0)); t131418->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1811), Value(0.3), Value(0.5), Value(0.08)})})); t131418->put(NM(872), Value(function(w9603, "species", 1, {}, 2))); t131418->put(NM(434), listed({listed({TX(7124), Value(260.0), Value(300.0)}), listed({TX(7125), Value(160.0), Value(235.0)}), listed({TX(7126), Value(130.0), Value(170.0)}), listed({TX(7127), Value(108.0), Value(126.0)}), listed({TX(7128), Value(152.0), Value(210.0)}), listed({TX(7129), Value(108.0), Value(124.0)}), listed({TX(7125), Value(160.0), Value(252.0)}), listed({TX(7126), Value(130.0), Value(170.0)})})); t131418->put(NM(470), listed({listed({TX(6032), Value(2.4)}), listed({TX(6783), Value(1.6)}), listed({TX(7071), Value(1.4)}), listed({TX(6354), Value(0.6)})})); t131418->put(NM(1114), listed({listed({TX(7130), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7131), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(2077), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(7132), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(760), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7069), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(6770), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(767), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1842}), listed({TX(7133), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w9604, "", 1, {}, 2))}), listed({TX(7068), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1840}), listed({TX(7016), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t131418->put(NM(1413), listed({listed({TX(7134), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(189), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1839})})); Value{t131418}; }), ({ Obj* t131419 = object(46); copyInto(t131419, basin2_59480); t131419->put(NM(18), TX(7135)); t131419->put(NM(479), Value(0.15)); t131419->put(NM(458), Value(false)); t131419->put(NM(444), Value(true)); t131419->put(NM(401), Value(2360.0)); t131419->put(NM(24), Value(4200.0)); t131419->put(NM(454), Value(46.0)); t131419->put(NM(376), listed({Value(360.0), Value(540.0)})); t131419->put(NM(455), Value(7.0)); t131419->put(NM(260), Value(7.4)); t131419->put(NM(394), Value(44.0)); t131419->put(NM(395), Value(24.0)); t131419->put(NM(108), listed({Value(220.0), Value(1700.0)})); t131419->put(NM(416), Value(0.3)); t131419->put(NM(420), Value(22.0)); t131419->put(NM(245), Value(4.0)); t131419->put(NM(326), Value(0.1)); t131419->put(NM(448), Value(90.0)); t131419->put(NM(1768), get(G.SHAPE3_1792, NM(2826), SITE(88328))); t131419->put(NM(275), Value(1500.0)); t131419->put(NM(435), Value(2400.0)); t131419->put(NM(1330), listed({Value(112.0), Value(118.0), Value(92.0)})); t131419->put(NM(1446), Value(0.4)); t131419->put(NM(1405), Value(true)); t131419->put(NM(402), Value(1200.0)); t131419->put(NM(562), TX(7033)); t131419->put(NM(860), TX(1738)); t131419->put(NM(1390), Value(false)); t131419->put(NM(636), listed({Value(2000.0), Value(3050.0), ({ const Value t131420[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1785, undefined, t131420, uint32_t(2)); })})); t131419->put(NM(342), ({ const Value t131421[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1785, undefined, t131421, uint32_t(2)); })); t131419->put(NM(829), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t131419->put(NM(1392), Value(0.2)); t131419->put(NM(315), listed({Value(150.0), Value(132.0), Value(116.0)})); t131419->put(NM(183), listed({listed({TX(1811), Value(0.3), Value(0.7), Value(0.1)})})); t131419->put(NM(871), Value(0.74)); t131419->put(NM(62), Value(0.01)); t131419->put(NM(1339), Value(0.24)); t131419->put(NM(1389), listed({Value(156.0), Value(158.0), Value(92.0)})); t131419->put(NM(1404), Value(3000.0)); t131419->put(NM(872), Value(function(w9605, "species", 3, {}, 2))); t131419->put(NM(434), listed({listed({TX(7136), Value(151.0), Value(164.0)}), listed({TX(7137), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7138), Value(300.0), Value(460.0)}), listed({TX(7139), Value(151.0), Value(164.0)}), listed({TX(7140), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7141), Value(151.0), Value(170.0)}), listed({TX(7136), Value(151.0), Value(164.0)}), listed({TX(7142), Value(420.0), Value(760.0)})})); t131419->put(NM(470), listed({listed({TX(7143), Value(2.4)}), listed({TX(6783), Value(1.8)}), listed({TX(6035), Value(1.4)}), listed({TX(2041), Value(2.0)})})); t131419->put(NM(428), listed({listed({TX(44), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t131419->put(NM(1114), listed({listed({TX(7144), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(7145), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7146), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm7_1842}), listed({TX(7147), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_1844}), listed({TX(7148), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7149), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_1843}), listed({TX(7150), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_1843}), listed({TX(7151), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_1845}), listed({TX(7152), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7068), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1840}), listed({TX(749), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_1841}), listed({TX(7153), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1838}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7154), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(7086), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_1841})})); t131419->put(NM(1413), listed({listed({TX(743), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_1841}), listed({TX(7155), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1838}), listed({TX(7092), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1841})})); Value{t131419}; }), ({ Obj* t131422 = object(47); copyInto(t131422, basin2_59480); copyInto(t131422, water5_59485); t131422->put(NM(18), TX(7156)); t131422->put(NM(479), Value(1.01)); t131422->put(NM(458), Value(false)); t131422->put(NM(444), Value(false)); t131422->put(NM(401), add(get(G.LEVEL4_1783, NM(1507), SITE(88329)), Value(9.0))); t131422->put(NM(24), Value(2600.0)); t131422->put(NM(454), Value(5.0)); t131422->put(NM(376), listed({Value(340.0), Value(470.0)})); t131422->put(NM(455), Value(2.6)); t131422->put(NM(260), Value(6.0)); t131422->put(NM(394), Value(55.0)); t131422->put(NM(395), Value(26.0)); t131422->put(NM(108), listed({Value(240.0), Value(1600.0)})); t131422->put(NM(416), Value(0.24)); t131422->put(NM(420), Value(14.0)); t131422->put(NM(245), Value(3.0)); t131422->put(NM(402), add(get(G.LEVEL4_1783, NM(1507), SITE(88330)), Value(5.0))); t131422->put(NM(326), Value(0.1)); t131422->put(NM(448), Value(80.0)); t131422->put(NM(400), made(SHAPE(1008), {get(G.LEVEL4_1783, NM(1507), SITE(88331))})); t131422->put(NM(316), get(G.BANK3_1784, NM(1507), SITE(88332))); t131422->put(NM(2827), Value(true)); t131422->put(NM(1768), get(G.SHAPE3_1792, NM(1507), SITE(88333))); t131422->put(NM(1330), listed({Value(122.0), Value(122.0), Value(116.0)})); t131422->put(NM(275), Value(900.0)); t131422->put(NM(435), Value(1700.0)); t131422->put(NM(1446), Value(0.1)); t131422->put(NM(562), TX(7033)); t131422->put(NM(1390), Value(false)); t131422->put(NM(860), TX(1738)); t131422->put(NM(342), listed({Value(128.0), Value(118.0), Value(86.0)})); t131422->put(NM(829), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t131422->put(NM(1392), Value(0.16)); t131422->put(NM(315), listed({Value(168.0), Value(162.0), Value(152.0)})); t131422->put(NM(636), listed({add(get(G.LEVEL4_1783, NM(1507), SITE(88334)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t131422->put(NM(871), Value(0.52)); t131422->put(NM(62), Value(0.05)); t131422->put(NM(183), Value(array())); t131422->put(NM(1389), listed({Value(150.0), Value(148.0), Value(92.0)})); t131422->put(NM(1404), Value(2700.0)); t131422->put(NM(872), Value(function(w9606, "species", 1, {}, 2))); t131422->put(NM(434), listed({listed({TX(7157), Value(500.0), Value(900.0)}), listed({TX(7158), Value(175.0), Value(250.0)}), listed({TX(7159), Value(151.0), Value(170.0)}), listed({TX(7160), Value(160.0), Value(250.0)}), listed({TX(7161), Value(500.0), Value(900.0)}), listed({TX(7158), Value(170.0), Value(252.0)}), listed({TX(7162), Value(500.0), Value(900.0)}), listed({TX(7157), Value(500.0), Value(900.0)}), listed({TX(7142), Value(700.0), Value(1200.0)})})); t131422->put(NM(470), listed({listed({TX(6032), Value(1.6)}), listed({TX(7143), Value(1.8)}), listed({TX(6783), Value(1.2)}), listed({TX(6035), Value(1.4)}), listed({TX(2041), Value(1.4)})})); t131422->put(NM(1114), listed({listed({TX(7163), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(7164), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(1092), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7165), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(7065), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7166), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1843}), listed({TX(7149), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1843}), listed({TX(1791), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(6770), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(7145), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7131), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7133), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w9607, "", 1, {}, 2))}), listed({TX(7167), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7068), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1840})})); t131422->put(NM(1413), listed({listed({TX(7100), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(743), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1841})})); Value{t131422}; }), ({ Obj* t131423 = object(32); copyInto(t131423, mojave_59481); t131423->put(NM(18), TX(7168)); t131423->put(NM(401), Value(700.0)); t131423->put(NM(24), Value(12000.0)); t131423->put(NM(454), Value(8.0)); t131423->put(NM(376), listed({Value(900.0), Value(1500.0)})); t131423->put(NM(455), Value(1.4)); t131423->put(NM(260), Value(3.4)); t131423->put(NM(108), listed({Value(3500.0), Value(12000.0)})); t131423->put(NM(416), Value(0.8)); t131423->put(NM(420), Value(24.0)); t131423->put(NM(245), Value(5.0)); t131423->put(NM(1049), Value(false)); t131423->put(NM(314), Value(true)); t131423->put(NM(1446), Value(1.0)); t131423->put(NM(1768), get(G.SHAPE3_1792, NM(2828), SITE(88335))); t131423->put(NM(275), Value(1500.0)); t131423->put(NM(435), Value(2300.0)); t131423->put(NM(860), TX(1738)); t131423->put(NM(1330), listed({Value(142.0), Value(112.0), Value(94.0)})); t131423->put(NM(428), Value(array())); t131423->put(NM(342), listed({Value(192.0), Value(168.0), Value(132.0)})); t131423->put(NM(829), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t131423->put(NM(871), Value(0.26)); t131423->put(NM(62), Value(0.0)); t131423->put(NM(1339), Value(0.0)); t131423->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1811), Value(0.3), Value(0.5), Value(0.08)})})); t131423->put(NM(872), Value(function(w9608, "species", 1, {}, 2))); t131423->put(NM(434), listed({listed({TX(7169), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7170), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7171), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7172), Value(420.0), Value(760.0)}), listed({TX(7169), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7173), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7174), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7041), Value(1700.0), Value(2700.0)})})); t131423->put(NM(470), listed({listed({TX(6353), Value(2.4)}), listed({TX(7042), Value(1.4)}), listed({TX(6783), Value(1.0)}), listed({TX(7071), Value(1.4)}), listed({TX(6354), Value(1.0)})})); t131423->put(NM(1114), listed({listed({TX(7175), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(7176), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7054), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1838}), listed({TX(7177), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7178), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7179), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_1841}), listed({TX(957), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(767), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1842}), listed({TX(766), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1794), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1776), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1841}), listed({TX(7049), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w9609, "", 1, {}, 2))}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6263), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1839}), listed({TX(7050), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1839})})); t131423->put(NM(1413), listed({listed({TX(189), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1839}), listed({TX(7180), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1838}), listed({TX(7181), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_1841})})); Value{t131423}; }), ({ Obj* t131424 = object(35); copyInto(t131424, get(old3_59478, NM(2829), SITE(88336))); t131424->put(NM(18), TX(7182)); t131424->put(NM(479), Value(0.15)); t131424->put(NM(401), Value(1420.0)); t131424->put(NM(24), Value(5000.0)); t131424->put(NM(454), Value(60.0)); t131424->put(NM(376), listed({Value(420.0), Value(680.0)})); t131424->put(NM(455), Value(7.0)); t131424->put(NM(260), Value(7.4)); t131424->put(NM(394), Value(44.0)); t131424->put(NM(395), Value(24.0)); t131424->put(NM(108), listed({Value(300.0), Value(2400.0)})); t131424->put(NM(416), Value(0.36)); t131424->put(NM(420), Value(20.0)); t131424->put(NM(245), Value(4.0)); t131424->put(NM(2830), Value(true)); t131424->put(NM(448), Value(90.0)); t131424->put(NM(1768), ({ const Value t131425[] = {made(SHAPE(1542), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_59479, undefined, t131425, uint32_t(1)); })); t131424->put(NM(275), Value(1300.0)); t131424->put(NM(435), Value(2100.0)); t131424->put(NM(1330), listed({Value(148.0), Value(104.0), Value(84.0)})); t131424->put(NM(1405), Value(true)); t131424->put(NM(860), TX(1738)); t131424->put(NM(326), Value((-0.44))); t131424->put(NM(342), listed({Value(162.0), Value(120.0), Value(90.0)})); t131424->put(NM(829), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t131424->put(NM(315), listed({Value(166.0), Value(104.0), Value(78.0)})); t131424->put(NM(871), Value(0.6)); t131424->put(NM(62), Value(0.03)); t131424->put(NM(1339), Value(0.42)); t131424->put(NM(872), Value(function(w9610, "species", 1, {}, 2))); t131424->put(NM(434), listed({listed({TX(7183), Value(1810.0), Value(1900.0)}), listed({TX(7184), Value(520.0), Value(900.0)}), listed({TX(7185), Value(260.0), Value(460.0)}), listed({TX(7186), Value(151.0), Value(164.0)}), listed({TX(7187), Value(700.0), Value(1200.0)}), listed({TX(7064), Value(170.0), Value(340.0)}), listed({TX(7183), Value(1810.0), Value(1900.0)}), listed({TX(7184), Value(560.0), Value(900.0)}), listed({TX(7185), Value(280.0), Value(480.0)}), listed({TX(7188), Value(100.0), Value(180.0), Value(1.0)})})); t131424->put(NM(428), listed({listed({TX(44), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(45), Value(0.5), Value(120.0), Value(340.0)})})); t131424->put(NM(1114), listed({listed({TX(7189), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1838}), listed({TX(7190), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7191), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7192), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(7193), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7194), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(760), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1838}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(931), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1794), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1789), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7195), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(766), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7071), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1838}), listed({TX(7016), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7196), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1841}), listed({TX(610), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_1841})})); t131424->put(NM(1413), listed({listed({TX(7197), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_1841}), listed({TX(7198), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7199), Value(1.0), Value(54.0), Value(60.0)})})); Value{t131424}; }), ({ Obj* t131426 = object(32); copyInto(t131426, buttes2_59482); t131426->put(NM(18), TX(7200)); t131426->put(NM(401), Value(1660.0)); t131426->put(NM(24), Value(6000.0)); t131426->put(NM(454), Value(36.0)); t131426->put(NM(376), listed({Value(480.0), Value(800.0)})); t131426->put(NM(455), Value(5.0)); t131426->put(NM(108), listed({Value(700.0), Value(3600.0)})); t131426->put(NM(416), Value(0.46)); t131426->put(NM(420), Value(25.0)); t131426->put(NM(245), Value(5.0)); t131426->put(NM(1493), Value(0.0)); t131426->put(NM(1139), Value(true)); t131426->put(NM(1768), get(G.SHAPE3_1792, NM(2823), SITE(88337))); t131426->put(NM(275), Value(1700.0)); t131426->put(NM(435), Value(2700.0)); t131426->put(NM(1330), listed({Value(156.0), Value(108.0), Value(100.0)})); t131426->put(NM(1446), Value(0.1)); t131426->put(NM(342), listed({Value(186.0), Value(162.0), Value(140.0)})); t131426->put(NM(829), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t131426->put(NM(315), listed({Value(172.0), Value(128.0), Value(116.0)})); t131426->put(NM(183), listed({listed({TX(1811), Value(0.2), Value(0.5), Value(0.07)})})); t131426->put(NM(871), Value(0.16)); t131426->put(NM(1339), Value(0.0)); t131426->put(NM(62), Value(0.0)); t131426->put(NM(1389), listed({Value(176.0), Value(156.0), Value(104.0)})); t131426->put(NM(872), Value(function(w9611, "species", 1, {}, 2))); t131426->put(NM(428), listed({listed({TX(44), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t131426->put(NM(434), listed({listed({TX(7201), Value(130.0), Value(220.0)}), listed({TX(7202), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7203), Value(96.0), Value(103.0)}), listed({TX(7204), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7201), Value(150.0), Value(260.0)}), listed({TX(7205), Value(151.0), Value(166.0)}), listed({TX(7079), Value(151.0), Value(168.0)})})); t131426->put(NM(470), listed({listed({TX(6783), Value(2.0)}), listed({TX(7071), Value(1.6)}), listed({TX(7143), Value(1.4)}), listed({TX(6035), Value(1.6)})})); t131426->put(NM(1114), listed({listed({TX(7206), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7207), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_1841}), listed({TX(7208), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7209), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7210), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm7_1842}), listed({TX(465), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(6981), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1838}), listed({TX(610), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7090), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7154), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7198), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6263), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1839}), listed({TX(957), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(766), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6770), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1838})})); t131426->put(NM(1413), listed({listed({TX(7073), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7053), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1841}), listed({TX(7092), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1841})})); Value{t131426}; }), ({ Obj* t131427 = object(38); copyInto(t131427, basin2_59480); t131427->put(NM(18), TX(7211)); t131427->put(NM(458), Value(false)); t131427->put(NM(326), Value(0.1)); t131427->put(NM(401), Value(1500.0)); t131427->put(NM(24), Value(9000.0)); t131427->put(NM(454), Value(10.0)); t131427->put(NM(376), listed({Value(760.0), Value(1200.0)})); t131427->put(NM(455), Value(1.6)); t131427->put(NM(260), Value(4.0)); t131427->put(NM(108), listed({Value(1800.0), Value(8000.0)})); t131427->put(NM(416), Value(0.74)); t131427->put(NM(420), Value(18.0)); t131427->put(NM(245), Value(3.4)); t131427->put(NM(14), Value(0.6)); t131427->put(NM(1446), Value(0.8)); t131427->put(NM(2831), Value(true)); t131427->put(NM(1768), get(G.SHAPE3_1792, NM(2828), SITE(88338))); t131427->put(NM(275), Value(1200.0)); t131427->put(NM(435), Value(2000.0)); t131427->put(NM(860), TX(1738)); t131427->put(NM(1390), Value(false)); t131427->put(NM(1330), listed({Value(128.0), Value(108.0), Value(94.0)})); t131427->put(NM(562), TX(1781)); t131427->put(NM(448), Value(100.0)); t131427->put(NM(342), listed({Value(146.0), Value(138.0), Value(96.0)})); t131427->put(NM(829), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t131427->put(NM(1392), Value(0.72)); t131427->put(NM(871), Value(0.22)); t131427->put(NM(62), Value(0.1)); t131427->put(NM(1339), Value(0.0)); t131427->put(NM(183), listed({listed({TX(1811), Value(0.3), Value(0.7), Value(0.05)})})); t131427->put(NM(1389), listed({Value(146.0), Value(156.0), Value(84.0)})); t131427->put(NM(872), Value(function(w9612, "species", 1, {}, 2))); t131427->put(NM(434), listed({listed({TX(7212), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7213), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7214), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7215), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7216), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7212), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7217), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7218), Value(92.0), Value(150.0), Value(1.0)})})); t131427->put(NM(470), listed({listed({TX(6035), Value(2.0)}), listed({TX(6783), Value(2.0)}), listed({TX(6034), Value(1.6)}), listed({TX(7219), Value(1.4)}), listed({TX(6812), Value(1.4)})})); t131427->put(NM(1114), listed({listed({TX(7220), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_1841}), listed({TX(7221), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_1845}), listed({TX(7222), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_1845}), listed({TX(7223), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_1841}), listed({TX(7224), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1838}), listed({TX(7225), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(7226), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7227), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(7228), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7229), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7121), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1791), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7230), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7231), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1838}), listed({TX(1787), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7232), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm7_1842})})); t131427->put(NM(1413), listed({listed({TX(1774), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_1841}), listed({TX(7233), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1838}), listed({TX(7234), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1841})})); Value{t131427}; })});
}
// species 61494
Value w9600(const Call& c) { (void)c;     Value r_59493 = c[0]; 
return (less(r_59493, Value(0.4), 0) ? listed({TX(7236), Value(2.2), Value(5.0)}) : (less(r_59493, Value(0.66), 0) ? listed({TX(1811), Value(0.4), Value(1.1)}) : (less(r_59493, Value(0.8), 0) ? listed({TX(7237), Value(7.0), Value(13.0)}) : listed({TX(97), Value(0.7), Value(3.0)}))));
}
// stripmall 62892
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value K_59996 = c[0]; Value i_59997 = c[1]; Value T4_59998 = c[2]; 
Value P14_59999 = ({ const Value t132556[] = {K_59996, T4_59998}; call(G.kit3_1879, undefined, t132556, uint32_t(2)); }); Value Q_60000 = ({ const Value t132557[] = {K_59996, get(T4_59998, NM(90), SITE(88962)), get(T4_59998, NM(33), SITE(88963)), get(T4_59998, NM(200), SITE(88964)), get(T4_59998, NM(204), SITE(88965))}; call(G.pen4_1730, undefined, t132557, uint32_t(5)); }); Value W8_60001 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_60002 = listed({TX(7274), TX(7275), TX(7276), TX(1941), TX(7277), TX(7278), TX(6549), TX(7279), TX(7280), TX(7281)});
(void)({ const Value t132558 = P14_59999; ({ const Value t132559[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_60001}; invoke(t132558, NM(212), SITE(88966), t132559, uint32_t(5)); }); });
(void)({ const Value t132560 = P14_59999; ({ const Value t132561[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t132560, NM(211), SITE(88967), t132561, uint32_t(2)); }); });
(void)({ const Value t132562 = P14_59999; ({ const Value t132563[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_60001}; invoke(t132562, NM(211), SITE(88968), t132563, uint32_t(2)); }); });
{ double e_60003 = 0.0;
for (; (e_60003 < 6.0); (e_60003 = (e_60003 + 1.0))) {
{
double a2_60004 = ((-23.4) + (e_60003 * 8.0)); Value w_60005 = element(n3_60002, Jmod(num(({ Value t132565 = get(i_59997, NM(86), SITE(88969)); add(t132565, Value((e_60003 * 3.0))); })), 10.0));
(void)({ const Value t132566 = P14_59999; ({ const Value t132567[] = {Value(a2_60004), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t132568 = get(i_59997, NM(86), SITE(88970)); add(t132568, Value(e_60003)); }), made(SHAPE(428), {Value(0.85)})}; invoke(t132566, NM(222), SITE(88971), t132567, uint32_t(10)); }); });
(void)({ const Value t132569 = P14_59999; ({ const Value t132570[] = {Value((a2_60004 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t132569, NM(212), SITE(88972), t132570, uint32_t(5)); }); });
(void)({ const Value t132571[] = {K_59996, Q_60000, w_60005, Value((a2_60004 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_60005, SITE(88973)))))), ({ Value t132573 = listed({get(G.NEON2_1727, NM(1079), SITE(88974)), get(G.NEON2_1727, NM(1516), SITE(88975)), get(G.NEON2_1727, NM(876), SITE(88976)), get(G.NEON2_1727, NM(786), SITE(88977)), get(G.NEON2_1727, NM(25), SITE(88978)), get(G.NEON2_1727, NM(307), SITE(88979))}); element(t132573, Jmod(num(({ double t132572 = e_60003; add(Value(t132572), get(i_59997, NM(86), SITE(88980))); })), 6.0)); })}; call(G.neonText_1733, undefined, t132571, uint32_t(7)); });
}
} }
(void)({ const Value t132574[] = {P14_59999, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1613, undefined, t132574, uint32_t(5)); });
(void)({ const Value t132575[] = {P14_59999, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1613, undefined, t132575, uint32_t(5)); });
(void)({ const Value t132576[] = {K_59996, i_59997, Value((num(get(i_59997, NM(88), SITE(88981))) - 1.0)), listed({listed({Value((-20.0)), TX(2040), ({ Value t132577 = G.PAINT_1889; element(t132577, Jmod(num(get(i_59997, NM(86), SITE(88982))), 7.0)); })}), listed({Value((-13.0)), TX(1943), ({ Value t132578 = G.PAINT_1889; element(t132578, Jmod(num(add(get(i_59997, NM(86), SITE(88983)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1274), ({ Value t132579 = G.PAINT_1889; element(t132579, Jmod(num(add(get(i_59997, NM(86), SITE(88984)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2041), ({ Value t132580 = G.PAINT_1889; element(t132580, Jmod(num(add(get(i_59997, NM(86), SITE(88985)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(936), TX(7282)})})}; call(G.cars2_1886, undefined, t132576, uint32_t(4)); });
(void)({ const Value t132581[] = {K_59996, i_59997, Value((num(get(i_59997, NM(88), SITE(88986))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(204), {TX(613), Value(1.0)})}), listed({Value(10.0), made(SHAPE(181), {Value((-1.0)), TX(315)})})})}; call(G.people3_1885, undefined, t132581, uint32_t(4)); });
return undefined;
}
// kit4 65074
Value w9934(const Call& c) { (void)c;     Value K_61349 = c[0]; Value T4_61350 = c[1]; Value o_61351 = c[2]; 
return ({ const Value t136148 = global(NM(2), SITE(91214)); ({ const Value t136149[] = {f92(K_61349, T4_61350, o_61351), made(SHAPE(414), {K_61349})}; invoke(t136148, NM(406), SITE(91215), t136149, uint32_t(2)); }); });
}
// h4 66556
Value f10048(double n4_62044, Value s2_62038) { Globals& G = *now_; 
return ({ const Value t137657[] = {s2_62038, Value(n4_62044)}; call(G.hash_29, undefined, t137657, uint32_t(2)); });
}
// panes3 66784
Value w10089(const Call& c) { (void)c;     Value a2_62127 = c[0]; Value b_62128 = c[1]; Value n3_62129 = c[2]; Value y02_62130 = c[3]; Value y12_62131 = c[4]; Value t137769 = c[5]; if (t137769.undef()) t137769 = Value(0.08); Value gap3_62132 = t137769; 
Value t_62133 = TX(26);
double w_62134 = (({ double t137770 = (num(b_62128) - num(a2_62127)); (t137770 - (num(gap3_62132) * (num(n3_62129) - 1.0))); }) / num(n3_62129));
{ double i_62135 = 0.0;
for (; less(Value(i_62135), n3_62129, 0); (i_62135 = (i_62135 + 1.0))) {
{
Value x_62136 = add(a2_62127, Value(({ double t137772 = i_62135; (t137772 * num(add(Value(w_62134), gap3_62132))); })));
(void)(t_62133 = ({ Value t137777 = t_62133; add(t137777, glue({TX(1625), ({ const Value t137773 = x_62136; ({ const Value t137774[] = {Value(2.0)}; invoke(t137773, NM(157), SITE(92080), t137774, uint32_t(1)); }); }), TX(190), y02_62130, TX(1604), y12_62131, TX(1875), ({ const Value t137775 = add(x_62136, Value(w_62134)); ({ const Value t137776[] = {Value(2.0)}; invoke(t137775, NM(157), SITE(92081), t137776, uint32_t(1)); }); }), TX(1604), y02_62130, TX(3439)})); }));
}
} }
return t_62133;
}
// function 68655
Value w10290(const Call& c) { (void)c;     Value a2_63204 = c[0]; 
return listed({listed({Value((num(a2_63204) * 0.5)), Value(6.5)}), listed({a2_63204, Value(2.9)})});
}
// function 68695
Value w10297(const Call& c) { (void)c;   const double y_63219 = num(c.fn->held_()[0]);  Value a2_63233 = c[0]; 
return listed({listed({Value((num(a2_63233) * 0.62)), Value((y_63219 + 2.7))}), listed({Value((num(a2_63233) * 1.08)), Value(y_63219)})});
}
// function 69082
Value w10359(const Call& c) { (void)c;   const Value P14_63423 = c.fn->held_()[0]; const Value mat5_63424 = c.fn->held_()[1]; const Value S37_63422 = c.fn->held_()[2];   
{ double k_63426 = 0.0;
for (; (k_63426 < 2.0); (k_63426 = (k_63426 + 1.0))) {
{ double e_63427 = 0.0;
for (; (e_63427 < 9.0); (e_63427 = (e_63427 + 1.0))) {
{
double x_63428 = ({ double t141432 = ((-1.75) + (e_63427 * 0.43)); (t141432 + (k_63426 * 0.06)); }); double y_63429 = (0.08 + (k_63426 * 0.22));
(void)({ const Value t141433 = P14_63423; ({ const Value t141434[] = {listed({listed({Value((x_63428 - 0.15)), Value(y_63429)}), listed({Value((x_63428 - 0.15)), Value((y_63429 + 0.13))}), listed({Value(x_63428), Value((y_63429 + 0.1))}), listed({Value((x_63428 + 0.16)), Value((y_63429 + 0.05))}), listed({Value((x_63428 + 0.16)), Value(y_63429)})}), ({ const Value t141435[] = {({ Value t141438 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t141438, Jmod(double(i32(num(({ double t141437 = ({ double t141436 = (e_63427 * 2.0); (t141436 + k_63426); }); add(Value(t141437), get(S37_63422, NM(92), SITE(94468))); }))) & i32(31.0)), 5.0)); })}; call(mat5_63424, undefined, t141435, uint32_t(1)); }), Value(false)}; invoke(t141433, NM(211), SITE(94469), t141434, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// loading 69379
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value K_63539 = c[0]; Value i_63540 = c[1]; Value T4_63541 = c[2]; 
Value z_63542 = get(i_63540, NM(88), SITE(94674)); Value mat5_63543 = get(T4_63541, NM(206), SITE(94675)); Value P14_63544 = ({ const Value t141804[] = {K_63539, ({ const Value t141805 = K_63539; ({ const Value t141806[] = {get(i_63540, NM(64), SITE(94676)), z_63542}; invoke(t141805, NM(268), SITE(94677), t141806, uint32_t(2)); }); }), add(({ const Value t141807 = K_63539; ({ const Value t141808[] = {({ const Value t141809 = get(K_63539, NM(63), SITE(94678)); ({ const Value t141810[] = {get(i_63540, NM(64), SITE(94679)), z_63542}; invoke(t141809, NM(6), SITE(94680), t141810, uint32_t(2)); }); }), z_63542}; invoke(t141807, NM(269), SITE(94681), t141808, uint32_t(2)); }); }), Value(1.0)), get(T4_63541, NM(200), SITE(94682)), get(T4_63541, NM(204), SITE(94683))}; call(G.pen4_1730, undefined, t141804, uint32_t(5)); });
if ((({ Value t141813 = ({ const Value t141811 = P14_63544; ({ const Value t141812[] = {Value((-26.0))}; invoke(t141811, NM(90), SITE(94684), t141812, uint32_t(1)); }); }); less(t141813, get(K_63539, NM(272), SITE(94685)), 1); }) || ({ Value t141816 = ({ const Value t141814 = P14_63544; ({ const Value t141815[] = {Value(26.0)}; invoke(t141814, NM(90), SITE(94686), t141815, uint32_t(1)); }); }); less(t141816, get(get(K_63539, NM(212), SITE(94687)), NM(0), SITE(94688)), 0); }))) {
return undefined;
}
(void)({ const Value t141817 = P14_63544; ({ const Value t141818[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t141819[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_63543, undefined, t141819, uint32_t(1)); })}; invoke(t141817, NM(212), SITE(94689), t141818, uint32_t(5)); }); });
(void)({ const Value t141820 = P14_63544; ({ const Value t141821[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t141822[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_63543, undefined, t141822, uint32_t(1)); })}; invoke(t141820, NM(211), SITE(94690), t141821, uint32_t(2)); }); });
{ double e_63545 = 0.0;
for (; (e_63545 < 3.0); (e_63545 = (e_63545 + 1.0))) {
(void)({ const Value t141824 = P14_63544; ({ const Value t141825[] = {Value(((-20.4) + (e_63545 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t141826[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_63543, undefined, t141826, uint32_t(1)); })}; invoke(t141824, NM(212), SITE(94691), t141825, uint32_t(5)); }); });
} }
(void)({ const Value t141827 = P14_63544; ({ const Value t141828[] = {TX(7554), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t141829 = K_63539; ({ const Value t141830[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t141829, NM(198), SITE(94692), t141830, uint32_t(2)); }); })}; invoke(t141827, NM(60), SITE(94693), t141828, uint32_t(5)); }); });
(void)({ Value t141831 = add(get(i_63540, NM(64), SITE(94694)), Value(19.0)); Value t141832 = add(z_63542, Value(2.0)); f2526(K_63539, TX(1963), t141831, t141832, Value(9.0), Value(double(i32(num(get(i_63540, NM(86), SITE(94695)))) & i32(15.0))), mat5_63543, undefined, undefined); });
(void)({ const Value t141833 = K_63539; ({ const Value t141834[] = {made(SHAPE(430), {TX(2489), add(get(i_63540, NM(64), SITE(94696)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(951), Value(0.0), Value(1.0), Value(true)}), Value((num(z_63542) - 0.8)), Value(function(w10395, "", 1, {K_63539, z_63542}, 2))}; invoke(t141833, NM(1454), SITE(94697), t141834, uint32_t(3)); }); });
(void)({ const Value t141835[] = {K_63539, ({ const Value t141836[] = {K_63539, get(i_63540, NM(86), SITE(94698)), Value((-1.0))}; call(G.day10_1981, undefined, t141836, uint32_t(3)); }), Value(function(w10396, "", 0, {P14_63544, mat5_63543, K_63539, i_63540, z_63542}, 2))}; call(G.show_1983, undefined, t141835, uint32_t(3)); });
return undefined;
}
// lines 69451
Value w10406(const Call& c) { (void)c;   const Value c2_63566 = c.fn->held_()[0]; const Value X_63567 = c.fn->held_()[1]; const Value Y_63568 = c.fn->held_()[2]; const Value ink_63564 = c.fn->held_()[3]; const Value x_63561 = c.fn->held_()[4]; const Value m3_63563 = c.fn->held_()[5]; const Value dir_63565 = c.fn->held_()[6]; const Value y_63562 = c.fn->held_()[7];  Value l_63575 = c[0]; Value col_63576 = c[1]; Value w_63577 = c[2]; 
(void)({ const Value t141891 = c2_63566; invoke(t141891, NM(141), SITE(94738), nullptr, uint32_t(0)); });
for (Walk t141892(l_63575); t141892.next();) { Value q2_63579 = t141892.now();
{ double i_63580 = 0.0;
for (; ({ double t141894 = i_63580; less(Value(t141894), lengthOf(q2_63579, SITE(94739)), 0); }); (i_63580 = (i_63580 + 1.0))) {
(void)({ const Value t141895 = c2_63566; const Value t141896 = element(t141895, (truthy(i_63580) ? TX(89) : TX(90))); ({ const Value t141897[] = {f10403(element(element(q2_63579, i_63580), 0.0), x_63561, m3_63563, dir_63565), Value(f10404(element(element(q2_63579, i_63580), 1.0), y_63562, m3_63563))}; call(t141896, t141895, t141897, uint32_t(2)); }); });
} }
}
(void)({ const Value t141899 = ({ const Value t141898 = col_63576; truthy(t141898) ? t141898 : ink_63564; }); set(c2_63566, NM(140), t141899, SITE(94740)); t141899; });
Value o_63578 = get(c2_63566, NM(144), SITE(94741));
(void)({ const Value t141901 = ({ const Value t141900 = w_63577; truthy(t141900) ? t141900 : o_63578; }); set(c2_63566, NM(144), t141901, SITE(94742)); t141901; });
(void)({ const Value t141902 = c2_63566; invoke(t141902, NM(145), SITE(94743), nullptr, uint32_t(0)); });
(void)({ const Value t141903 = o_63578; set(c2_63566, NM(144), t141903, SITE(94744)); t141903; });
return undefined;
}
// mid3 69708
Value w10436(const Call& c) { (void)c;     Value f3_63782 = c[0]; 
return Value(function(w10437, "", 1, {f3_63782}, 2));
}
// bamboo 69715
Value w10441(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142241[] = {Value(5.0), ({ const Value t142242[] = {G.bamboo_2097}; call(G.mid3_2103, undefined, t142242, uint32_t(1)); })}; call(G.set6_2086, undefined, t142241, uint32_t(2)); });
}
// function 69729
Value w10449(const Call& c) { (void)c;     const Value t142261 = listOf(c[0]); Value x_63789 = element(t142261, 0.0); Value y_63790 = element(t142261, 1.0); 
return glue({TX(1625), Value((num(x_63789) - 0.17)), TX(190), Value((num(y_63790) - 0.62)), TX(1604), Value((num(y_63790) - 0.24)), TX(1507), x_63789, TX(190), Value((num(y_63790) - 0.1)), TX(190), add(x_63789, Value(0.17)), TX(190), Value((num(y_63790) - 0.24)), TX(1604), Value((num(y_63790) - 0.62)), TX(7555), add(x_63789, Value(0.12)), TX(190), y_63790, TX(7556), add(x_63789, Value(0.12)), TX(190), add(y_63790, Value(0.01)), TX(3439)});
}
// bay 70831
Value w10486(const Call& c) { Globals& G = *now_; (void)c;     Value K_64157 = c[0]; Value i_64158 = c[1]; Value T4_64159 = c[2]; 
const Value t143370 = K_64157; needObject(t143370); Value c2_64160 = get(t143370, NM(110), SITE(95632)); Value css11_64161 = get(t143370, NM(198), SITE(95633)); Value mixc14_64162 = get(t143370, NM(199), SITE(95634)); Value L2_64163 = get(t143370, NM(154), SITE(95635)); const Value t143371 = T4_64159; needObject(t143371); Value r_64164 = get(t143371, NM(108), SITE(95636)); double m3_64165 = Jmax(num(get(T4_64159, NM(200), SITE(95637))), 0.1); double y_64166 = ({ Value t143374 = add(get(K_64157, NM(587), SITE(95638)), Value(1.2)); Jmax(num(t143374), num(({ const Value t143372 = K_64157; ({ const Value t143373[] = {Value(4.0), get(i_64158, NM(88), SITE(95639))}; invoke(t143372, NM(269), SITE(95640), t143373, uint32_t(2)); }); }))); }); Value P14_64167 = ({ const Value t143375[] = {K_64157, get(T4_64159, NM(90), SITE(95641)), Value(y_64166), Value(m3_64165), get(T4_64159, NM(204), SITE(95642))}; call(G.pen5_2078, undefined, t143375, uint32_t(5)); }); Value n3_64168 = get(L2_64163, NM(189), SITE(95643)); Value body3_64169 = ({ const Value t143376[] = {({ const Value t143377[] = {({ const Value t143378[] = {({ const Value t143379 = K_64157; ({ const Value t143380[] = {get(i_64158, NM(88), SITE(95644))}; invoke(t143379, NM(256), SITE(95645), t143380, uint32_t(1)); }); }), get(L2_64163, NM(246), SITE(95646)), Value(0.35)}; call(mixc14_64162, undefined, t143378, uint32_t(3)); }), (less(get(L2_64163, NM(231), SITE(95648)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L2_64163, NM(63), SITE(95647))), Value(0.4)}; call(mixc14_64162, undefined, t143377, uint32_t(3)); })}; call(css11_64161, undefined, t143376, uint32_t(1)); });
(void)({ const double t143381 = 0.7; set(c2_64160, NM(144), Value(t143381), SITE(95649)); t143381; });
if (less(n3_64168, Value(0.05), 1)) {
{
(void)({ const Value t143382 = c2_64160; invoke(t143382, NM(54), SITE(95650), nullptr, uint32_t(0)); });
(void)({ const Value t143383 = c2_64160; ({ const Value t143384[] = {get(T4_64159, NM(90), SITE(95651)), Value(y_64166)}; invoke(t143383, NM(165), SITE(95652), t143384, uint32_t(2)); }); });
(void)({ const Value t143385 = c2_64160; ({ const Value t143386[] = {Value(1.0), Value(0.25)}; invoke(t143385, NM(137), SITE(95653), t143386, uint32_t(2)); }); });
(void)({ const Value t143387[] = {K_64157, Value(0.0), Value(0.0), Value((1500.0 * m3_64165)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_64168)))}; call(G.glow2_2079, undefined, t143387, uint32_t(6)); });
(void)({ const Value t143388 = c2_64160; invoke(t143388, NM(61), SITE(95654), nullptr, uint32_t(0)); });
}
}
Value win3_64170 = Value(array());
{ double j_64171 = 0.0;
for (; (j_64171 < 34.0); (j_64171 = (j_64171 + 1.0))) {
{
double a2_64172 = ({ double t143391 = ((j_64171 - 17.0) * 42.0); (t143391 + (24.0 * num(({ const Value t143390[] = {Value(1.0), Value(j_64171)}; call(r_64164, undefined, t143390, uint32_t(2)); })))); }); double mid6_64173 = Jmax(0.0, (1.0 - (std::fabs((j_64171 - 20.0)) / 12.0))); double h4_64174 = ({ double t143394 = (14.0 + (24.0 * num(({ const Value t143392[] = {Value(2.0), Value(j_64171)}; call(r_64164, undefined, t143392, uint32_t(2)); })))); (t143394 + ((90.0 * mid6_64173) * Jpow(num(({ const Value t143393[] = {Value(3.0), Value(j_64171)}; call(r_64164, undefined, t143393, uint32_t(2)); })), 2.0))); }); double w_64175 = (20.0 + (22.0 * num(({ const Value t143395[] = {Value(4.0), Value(j_64171)}; call(r_64164, undefined, t143395, uint32_t(2)); }))));
(void)({ const Value t143396 = P14_64167; ({ const Value t143397[] = {Value(a2_64172), Value((-8.0)), Value(w_64175), Value((h4_64174 + 8.0)), body3_64169, Value((m3_64165 > 0.14))}; invoke(t143396, NM(212), SITE(95655), t143397, uint32_t(6)); }); });
{ double e_64176 = 0.0;
for (; (e_64176 < 3.0); (e_64176 = (e_64176 + 1.0))) {
(void)({ const Value t143399 = win3_64170; ({ const Value t143400[] = {listed({Value((a2_64172 + (w_64175 * num(({ const Value t143401[] = {Value((20.0 + e_64176)), Value(j_64171)}; call(r_64164, undefined, t143401, uint32_t(2)); }))))), Value((h4_64174 * num(({ const Value t143402[] = {Value((30.0 + e_64176)), Value(j_64171)}; call(r_64164, undefined, t143402, uint32_t(2)); })))), ({ const Value t143403[] = {Value((40.0 + e_64176)), Value(j_64171)}; call(r_64164, undefined, t143403, uint32_t(2)); })})}; invoke(t143399, NM(5), SITE(95656), t143400, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t143404 = c2_64160; invoke(t143404, NM(141), SITE(95657), nullptr, uint32_t(0)); });
(void)({ const Value t143405 = c2_64160; ({ const Value t143406[] = {({ const Value t143407 = P14_64167; ({ const Value t143408[] = {Value((-560.0))}; invoke(t143407, NM(90), SITE(95658), t143408, uint32_t(1)); }); }), ({ const Value t143409 = P14_64167; ({ const Value t143410[] = {Value(58.0)}; invoke(t143409, NM(207), SITE(95659), t143410, uint32_t(1)); }); }), Value((56.0 * m3_64165)), Value(0.0), Value(G.TAU38_2067)}; invoke(t143405, NM(158), SITE(95660), t143406, uint32_t(5)); }); });
(void)({ const Value t143414 = (less(n3_64168, Value(0.2), 1) ? ({ const Value t143411[] = {({ Value t143413 = G.NEON3_2073; element(t143413, ({ Value t143412 = G.COLS3_2074; element(t143412, Jmod(std::floor((num(get(K_64157, NM(105), SITE(95661))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_64168)))}; call(css11_64161, undefined, t143411, uint32_t(2)); }) : get(T4_64159, NM(204), SITE(95662))); set(c2_64160, NM(140), t143414, SITE(95663)); t143414; });
(void)({ const Value t143415 = c2_64160; invoke(t143415, NM(145), SITE(95664), nullptr, uint32_t(0)); });
if (less(n3_64168, Value(0.1), 1)) {
{
for (Walk t143416(win3_64170); t143416.next();) { const Value t143417 = listOf(t143416.now()); Value a2_64177 = element(t143417, 0.0); Value b_64178 = element(t143417, 1.0); Value q2_64179 = element(t143417, 2.0);
{
(void)({ const Value t143422 = ({ const Value t143418[] = {(less(q2_64179, Value(0.16), 0) ? ({ const Value t143421 = ({ Value t143420 = G.NEON3_2073; element(t143420, ({ Value t143419 = G.COLS3_2074; element(t143419, double(i32((num(q2_64179) * 40.0)) | i32(0.0))); })); }); truthy(t143421) ? t143421 : G.WARM11_2069; }) : G.WARM11_2069), Value((0.85 * num(n3_64168)))}; call(css11_64161, undefined, t143418, uint32_t(2)); }); set(c2_64160, NM(49), t143422, SITE(95665)); t143422; });
(void)({ const Value t143423 = c2_64160; ({ const Value t143424[] = {({ const Value t143425 = P14_64167; ({ const Value t143426[] = {a2_64177}; invoke(t143425, NM(90), SITE(95666), t143426, uint32_t(1)); }); }), ({ const Value t143427 = P14_64167; ({ const Value t143428[] = {b_64178}; invoke(t143427, NM(207), SITE(95667), t143428, uint32_t(1)); }); }), Value((less(q2_64179, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t143423, NM(243), SITE(95668), t143424, uint32_t(4)); }); });
}
}
{ double j_64180 = 0.0;
for (; (j_64180 < 26.0); (j_64180 = (j_64180 + 1.0))) {
{
Value x_64181 = ({ const Value t143430 = P14_64167; ({ const Value t143431[] = {Value(({ double t143433 = ((j_64180 - 13.0) * 56.0); (t143433 + (20.0 * num(({ const Value t143432[] = {Value(50.0), Value(j_64180)}; call(r_64164, undefined, t143432, uint32_t(2)); })))); }))}; invoke(t143430, NM(90), SITE(95669), t143431, uint32_t(1)); }); }); double l_64182 = (5.0 + (12.0 * num(({ const Value t143434[] = {Value(51.0), Value(j_64180)}; call(r_64164, undefined, t143434, uint32_t(2)); }))));
(void)({ const Value t143440 = ({ const Value t143435[] = {(less(({ const Value t143439[] = {Value(52.0), Value(j_64180)}; call(r_64164, undefined, t143439, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t143438 = G.NEON3_2073; element(t143438, ({ Value t143437 = G.COLS3_2074; element(t143437, double(i32((num(({ const Value t143436[] = {Value(53.0), Value(j_64180)}; call(r_64164, undefined, t143436, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM11_2069), Value((0.28 * num(n3_64168)))}; call(css11_64161, undefined, t143435, uint32_t(2)); }); set(c2_64160, NM(49), t143440, SITE(95670)); t143440; });
(void)({ const Value t143441 = c2_64160; ({ const Value t143442[] = {add(x_64181, Value((std::sin(({ double t143443 = (num(get(K_64157, NM(105), SITE(95671))) * 1.3); (t143443 + j_64180); })) * 0.6))), Value((y_64166 + 1.0)), Value(1.2), Value(l_64182)}; invoke(t143441, NM(243), SITE(95672), t143442, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// buffalo 71322
Value w10525(const Call& c) { Globals& G = *now_; (void)c;     Value K_64527 = c[0]; Value q2_64528 = c[1]; Value T4_64529 = c[2]; 
const Value t144492 = T4_64529; needObject(t144492); Value r_64530 = get(t144492, NM(108), SITE(96361)); double n3_64531 = (1.0 + double(i32((num(({ const Value t144493[] = {Value(1.0)}; call(r_64530, undefined, t144493, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_64532 = 0.0;
for (; (j_64532 < 3.0); (j_64532 = (j_64532 + 1.0))) {
if (less(({ const Value t144495[] = {Value((12.0 + j_64532))}; call(r_64530, undefined, t144495, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t144496 = K_64527; ({ const Value t144497[] = {TX(7577), ({ double t144500 = ({ double t144498 = (num(get(q2_64528, NM(64), SITE(96362))) - 6.0); (t144498 + (j_64532 * 4.0)); }); add(Value(t144500), ({ const Value t144499[] = {Value((15.0 + j_64532))}; call(r_64530, undefined, t144499, uint32_t(1)); })); }), add(get(q2_64528, NM(88), SITE(96363)), Value(1.0)), made(SHAPE(1529), {Value((truthy(double(i32(j_64532) & i32(1.0))) ? 1.0 : (-1.0))), TX(7578)})}; invoke(t144496, NM(926), SITE(96364), t144497, uint32_t(4)); }); });
}
} }
{ double j_64533 = 0.0;
for (; (j_64533 < n3_64531); (j_64533 = (j_64533 + 1.0))) {
{
Value X_64534 = ({ Value t144504 = ({ Value t144502 = get(q2_64528, NM(64), SITE(96365)); add(t144502, Value(((j_64533 - (n3_64531 / 2.0)) * 4.4))); }); add(t144504, Value((2.0 * num(({ const Value t144503[] = {Value((3.0 + j_64533))}; call(r_64530, undefined, t144503, uint32_t(1)); }))))); }); double dir_64535 = (less(({ const Value t144505[] = {Value((6.0 + j_64533))}; call(r_64530, undefined, t144505, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t144506 = K_64527; ({ const Value t144507[] = {TX(1096), X_64534, get(q2_64528, NM(88), SITE(96366)), made(SHAPE(1681), {Value(dir_64535), ({ const Value t144508[] = {Value(std::sin(({ double t144511 = ({ double t144509 = (num(get(K_64527, NM(105), SITE(96367))) * 0.13); (t144509 + (j_64533 * 2.0)); }); (t144511 + (num(({ const Value t144510[] = {Value(2.0)}; call(r_64530, undefined, t144510, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_28, undefined, t144508, uint32_t(3)); }), ((Jmod(j_64533, 3.0) == 2.0) ? TX(7579) : TX(6971)), Value(({ double t144512 = (num(get(K_64527, NM(105), SITE(96368))) * 1.4); (t144512 + j_64533); })), TX(7580)})}; invoke(t144506, NM(926), SITE(96369), t144507, uint32_t(4)); }); });
if ((!truthy(j_64533) && less(({ const Value t144513[] = {Value(9.0)}; call(r_64530, undefined, t144513, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t144515 = listOf(({ const Value t144514[] = {K_64527, X_64534, get(q2_64528, NM(88), SITE(96370))}; call(G.foot4_2120, undefined, t144514, uint32_t(3)); })); Value x_64536 = element(t144515, 0.0); Value y_64537 = element(t144515, 1.0); Value m3_64538 = element(t144515, 2.0); Value P14_64539 = ({ const Value t144516[] = {K_64527, x_64536, y_64537, m3_64538, get(T4_64529, NM(205), SITE(96371)), Value(dir_64535)}; call(G.pen5_2078, undefined, t144516, uint32_t(6)); });
if (less(m3_64538, Value(3.0), 1)) {
{
(void)({ const Value t144517 = P14_64539; ({ const Value t144518[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t144519 = T4_64529; ({ const Value t144520[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t144519, NM(143), SITE(96372), t144520, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_64538))))}; invoke(t144517, NM(213), SITE(96373), t144518, uint32_t(3)); }); });
(void)({ const Value t144521 = P14_64539; ({ const Value t144522[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t144523 = T4_64529; ({ const Value t144524[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t144523, NM(143), SITE(96374), t144524, uint32_t(1)); }); })}; invoke(t144521, NM(211), SITE(96375), t144522, uint32_t(2)); }); });
(void)({ const Value t144525 = P14_64539; ({ const Value t144526[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t144527 = T4_64529; ({ const Value t144528[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t144527, NM(143), SITE(96376), t144528, uint32_t(1)); }); })}; invoke(t144525, NM(215), SITE(96377), t144526, uint32_t(4)); }); });
(void)({ const Value t144529[] = {K_64527, ({ const Value t144530 = P14_64539; ({ const Value t144531[] = {Value((-0.1))}; invoke(t144530, NM(90), SITE(96378), t144531, uint32_t(1)); }); }), y_64537, m3_64538, Value(2.2), Value(0.24), get(q2_64528, NM(88), SITE(96379))}; call(G.cone4_2119, undefined, t144529, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// function 72704
Value w10590(const Call& c) { (void)c;   const Value K_64966 = c.fn->held_()[0];  Value q2_64969 = c[0]; 
return Value(((equal(get(q2_64969, NM(9), SITE(97135)), TX(40)) && ({ double t145599 = (num(get(q2_64969, NM(64), SITE(97136))) - 700.0); less(Value(t145599), get(K_64966, NM(64), SITE(97137)), 0); })) && ({ Value t145600 = add(get(q2_64969, NM(65), SITE(97138)), Value(700.0)); less(t145600, get(K_64966, NM(64), SITE(97139)), 1); })));
}
// hallgate 72897
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65097 = c[0]; Value i_65098 = c[1]; Value T4_65099 = c[2]; 
Value P14_65100 = ({ const Value t146092[] = {K_65097, i_65098, T4_65099}; call(G.PT_2150, undefined, t146092, uint32_t(3)); }); const Value t146093 = T4_65099; needObject(t146093); Value r_65101 = get(t146093, NM(108), SITE(97434)); Value wall4_65102 = ({ const Value t146094 = T4_65099; ({ const Value t146095[] = {({ Value t146097 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t146097, double(i32((num(({ const Value t146096[] = {Value(1.0)}; call(r_65101, undefined, t146096, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t146094, NM(206), SITE(97435), t146095, uint32_t(1)); }); }); Value green4_65103 = ({ const Value t146098 = T4_65099; ({ const Value t146099[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t146098, NM(206), SITE(97436), t146099, uint32_t(1)); }); }); Value pale2_65104 = ({ const Value t146100 = T4_65099; ({ const Value t146101[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t146100, NM(206), SITE(97437), t146101, uint32_t(1)); }); }); Value dk_65105 = ({ const Value t146102 = K_65097; ({ const Value t146103[] = {({ const Value t146104 = K_65097; ({ const Value t146105[] = {({ const Value t146106 = get(K_65097, NM(154), SITE(97438)); ({ const Value t146107[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t146106, NM(237), SITE(97439), t146107, uint32_t(1)); }); }), G.WARM12_2145, Value((0.5 * num(get(get(K_65097, NM(154), SITE(97440)), NM(189), SITE(97441)))))}; invoke(t146104, NM(199), SITE(97442), t146105, uint32_t(3)); }); })}; invoke(t146102, NM(198), SITE(97443), t146103, uint32_t(1)); }); });
(void)({ const Value t146108 = P14_65100; ({ const Value t146109[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t146110 = T4_65099; ({ const Value t146111[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t146110, NM(206), SITE(97444), t146111, uint32_t(1)); }); })}; invoke(t146108, NM(212), SITE(97445), t146109, uint32_t(5)); }); });
(void)({ const Value t146112 = P14_65100; ({ const Value t146113[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_65102}; invoke(t146112, NM(212), SITE(97446), t146113, uint32_t(5)); }); });
(void)({ const Value t146114 = P14_65100; ({ const Value t146115[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_65102}; invoke(t146114, NM(212), SITE(97447), t146115, uint32_t(5)); }); });
for (Walk t146116(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t146116.next();) { const Value t146117 = listOf(t146116.now()); Value a2_65107 = element(t146117, 0.0); Value w_65108 = element(t146117, 1.0); Value h4_65109 = element(t146117, 2.0);
{
(void)({ const Value t146118 = P14_65100; ({ const Value t146119[] = {listed({listed({Value((num(a2_65107) - num(w_65108))), Value(0.5)}), listed({Value((num(a2_65107) - num(w_65108))), Value((num(h4_65109) - 0.8))}), listed({Value((num(a2_65107) - num(w_65108))), h4_65109, a2_65107, add(h4_65109, Value(0.1))}), listed({add(a2_65107, w_65108), h4_65109, add(a2_65107, w_65108), Value((num(h4_65109) - 0.8))}), listed({add(a2_65107, w_65108), Value(0.5)})}), dk_65105}; invoke(t146118, NM(461), SITE(97448), t146119, uint32_t(2)); }); });
(void)({ const Value t146120 = P14_65100; ({ const Value t146121[] = {listed({listed({Value(((num(a2_65107) - num(w_65108)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_65107) - num(w_65108)) - 0.3)), Value((num(h4_65109) - 0.7))}), listed({Value(((num(a2_65107) - num(w_65108)) - 0.2)), add(h4_65109, Value(0.5)), a2_65107, add(h4_65109, Value(0.6))}), listed({add(add(a2_65107, w_65108), Value(0.2)), add(h4_65109, Value(0.5)), add(add(a2_65107, w_65108), Value(0.3)), Value((num(h4_65109) - 0.7))}), listed({add(add(a2_65107, w_65108), Value(0.3)), Value(0.5)})}), null, pale2_65104}; invoke(t146120, NM(461), SITE(97449), t146121, uint32_t(3)); }); });
}
}

(void)f10606((-7.6), 4.6, 5.3, 1.5, P14_65100, green4_65103, T4_65099);
(void)f10606(7.6, 4.6, 5.3, 1.5, P14_65100, green4_65103, T4_65099);
(void)f10606(0.0, 6.2, 7.5, 2.0, P14_65100, green4_65103, T4_65099);
(void)({ const Value t146122 = P14_65100; ({ const Value t146123[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t146124 = T4_65099; ({ const Value t146125[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t146124, NM(206), SITE(97450), t146125, uint32_t(1)); }); })}; invoke(t146122, NM(212), SITE(97451), t146123, uint32_t(5)); }); });
(void)({ const Value t146126 = P14_65100; ({ const Value t146127[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t146128 = T4_65099; ({ const Value t146129[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t146128, NM(206), SITE(97452), t146129, uint32_t(1)); }); }), Value(false)}; invoke(t146126, NM(212), SITE(97453), t146127, uint32_t(6)); }); });
for (Walk t146130(listed({Value((-3.4)), Value(3.4)})); t146130.next();) { Value a2_65115 = t146130.now();
(void)({ const Value t146131[] = {K_65097, P14_65100, a2_65115, Value(3.6), get(G.NEON3_2073, NM(1079), SITE(97454)), Value(0.5)}; call(G.silk_2168, undefined, t146131, uint32_t(6)); });
}
for (Walk t146132(listed({Value((-1.0)), Value(1.0)})); t146132.next();) { Value d_65116 = t146132.now();
{
(void)({ const Value t146133 = P14_65100; ({ const Value t146134[] = {({ const Value t146135[] = {add(get(i_65098, NM(86), SITE(97455)), d_65116), Value((num(d_65116) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t146135, uint32_t(7)); }), ({ const Value t146136 = T4_65099; ({ const Value t146137[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t146136, NM(206), SITE(97456), t146137, uint32_t(1)); }); })}; invoke(t146133, NM(211), SITE(97457), t146134, uint32_t(2)); }); });
(void)({ const Value t146138 = P14_65100; ({ const Value t146139[] = {listed({listed({listed({Value((num(d_65116) * 14.4)), Value(0.0)}), listed({Value((num(d_65116) * 14.4)), Value(1.4)})})}), ({ const Value t146140 = T4_65099; ({ const Value t146141[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t146140, NM(206), SITE(97458), t146141, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_65099, NM(200), SITE(97459))))))}; invoke(t146138, NM(213), SITE(97460), t146139, uint32_t(3)); }); });
}
}
return undefined;
}
// villagemosque 73318
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value K_65426 = c[0]; Value i_65427 = c[1]; Value T4_65428 = c[2]; 
const Value t147084 = T4_65428; needObject(t147084); Value r_65429 = get(t147084, NM(108), SITE(97995)); Value P14_65430 = ({ const Value t147085[] = {K_65426, T4_65428, Value((less(({ const Value t147086[] = {Value(1.0)}; call(r_65429, undefined, t147086, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2148, undefined, t147085, uint32_t(4)); }); Value wall4_65431 = ({ const Value t147087 = T4_65428; ({ const Value t147088[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t147087, NM(206), SITE(97996), t147088, uint32_t(1)); }); }); Value green4_65432 = ({ const Value t147089 = T4_65428; ({ const Value t147090[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t147089, NM(206), SITE(97997), t147090, uint32_t(1)); }); }); Value gold_65433 = ({ const Value t147091 = T4_65428; ({ const Value t147092[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t147091, NM(206), SITE(97998), t147092, uint32_t(1)); }); }); bool old3_65434 = less(({ const Value t147093[] = {Value(2.0)}; call(r_65429, undefined, t147093, uint32_t(1)); }), Value(0.5), 0); const Value t147094 = K_65426; needObject(t147094); Value L2_65435 = get(t147094, NM(154), SITE(97999));
(void)({ const Value t147095 = P14_65430; ({ const Value t147096[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t147097 = T4_65428; ({ const Value t147098[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t147097, NM(206), SITE(98000), t147098, uint32_t(1)); }); })}; invoke(t147095, NM(212), SITE(98001), t147096, uint32_t(5)); }); });
(void)({ const Value t147099 = P14_65430; ({ const Value t147100[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_65431}; invoke(t147099, NM(212), SITE(98002), t147100, uint32_t(5)); }); });
{ double e_65437 = 0.0;
for (; (e_65437 < 5.0); (e_65437 = (e_65437 + 1.0))) {
{
double a3_65438 = ((-7.0) + (e_65437 * 3.5));
(void)({ const Value t147102 = P14_65430; ({ const Value t147103[] = {listed({listed({Value((a3_65438 - 1.0)), Value(0.6)}), listed({Value((a3_65438 - 1.0)), Value(2.6)}), listed({Value((a3_65438 - 0.9)), Value(3.6), Value(a3_65438), Value(4.0)}), listed({Value((a3_65438 + 0.9)), Value(3.6), Value((a3_65438 + 1.0)), Value(2.6)}), listed({Value((a3_65438 + 1.0)), Value(0.6)})}), ((e_65437 == 2.0) ? ({ const Value t147104 = T4_65428; ({ const Value t147105[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t147104, NM(206), SITE(98003), t147105, uint32_t(1)); }); }) : ({ const Value t147106[] = {K_65426, Value((0.1 + (0.1 * e_65437)))}; call(G.pane3_2077, undefined, t147106, uint32_t(2)); }))}; invoke(t147102, NM(461), SITE(98004), t147103, uint32_t(2)); }); });
}
} }
(void)({ const Value t147107 = P14_65430; ({ const Value t147108[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_65432}; invoke(t147107, NM(212), SITE(98005), t147108, uint32_t(5)); }); });
if (old3_65434) {
for (Walk t147109(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t147109.next();) { const Value t147110 = listOf(t147109.now()); Value w_65439 = element(t147110, 0.0); Value y_65440 = element(t147110, 1.0); Value h4_65441 = element(t147110, 2.0);
{
(void)({ const Value t147111 = P14_65430; ({ const Value t147112[] = {listed({listed({Value((-num(w_65439))), y_65440}), listed({Value(((-num(w_65439)) * 0.4)), add(y_65440, h4_65441)}), listed({Value((num(w_65439) * 0.4)), add(y_65440, h4_65441)}), listed({w_65439, y_65440})}), green4_65432}; invoke(t147111, NM(211), SITE(98006), t147112, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t147113 = P14_65430; ({ const Value t147114[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_65431}; invoke(t147113, NM(212), SITE(98007), t147114, uint32_t(5)); }); });
(void)({ const Value t147115 = P14_65430; ({ const Value t147116[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_65433}; invoke(t147115, NM(461), SITE(98008), t147116, uint32_t(2)); }); });
}
}
(void)({ const Value t147117 = P14_65430; ({ const Value t147118[] = {listed({listed({listed({Value(0.0), Value((old3_65434 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_65434 ? 14.0 : 13.4))})})}), gold_65433, Value(1.3)}; invoke(t147117, NM(213), SITE(98009), t147118, uint32_t(3)); }); });
double a2_65436 = 13.0;
(void)({ const Value t147119 = P14_65430; ({ const Value t147120[] = {Value((a2_65436 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_65431}; invoke(t147119, NM(212), SITE(98010), t147120, uint32_t(5)); }); });
(void)({ const Value t147121 = P14_65430; ({ const Value t147122[] = {Value((a2_65436 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_65432}; invoke(t147121, NM(212), SITE(98011), t147122, uint32_t(5)); }); });
(void)({ const Value t147123 = P14_65430; ({ const Value t147124[] = {Value((a2_65436 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_65431}; invoke(t147123, NM(212), SITE(98012), t147124, uint32_t(5)); }); });
(void)({ const Value t147125 = P14_65430; ({ const Value t147126[] = {listed({listed({Value((a2_65436 - 1.1)), Value(15.6)}), listed({Value((a2_65436 - 1.2)), Value(17.2), Value(a2_65436), Value(18.4)}), listed({Value((a2_65436 + 1.2)), Value(17.2), Value((a2_65436 + 1.1)), Value(15.6)})}), (old3_65434 ? green4_65432 : gold_65433)}; invoke(t147125, NM(461), SITE(98013), t147126, uint32_t(2)); }); });
(void)({ const Value t147127[] = {K_65426, P14_65430, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t147128 = T4_65428; ({ const Value t147129[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t147128, NM(206), SITE(98014), t147129, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t147127, uint32_t(6)); });
if (less(get(L2_65435, NM(189), SITE(98015)), Value(0.01), 1)) {
{
(void)({ const Value t147130[] = {K_65426, ({ const Value t147131 = P14_65430; ({ const Value t147132[] = {Value(0.0)}; invoke(t147131, NM(90), SITE(98016), t147132, uint32_t(1)); }); }), ({ const Value t147133 = P14_65430; ({ const Value t147134[] = {Value(5.0)}; invoke(t147133, NM(207), SITE(98017), t147134, uint32_t(1)); }); }), Value((14.0 * num(get(T4_65428, NM(200), SITE(98018))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L2_65435, NM(189), SITE(98019)))))}; call(G.glow2_2079, undefined, t147130, uint32_t(6)); });
(void)({ const Value t147135[] = {K_65426, P14_65430, listed({listed({listed({Value((a2_65436 - 1.7)), Value(12.9)}), listed({Value((a2_65436 + 1.7)), Value(12.9)})})}), get(G.NEON3_2073, NM(25), SITE(98020)), Value(1.2)}; call(G.tube4_2080, undefined, t147135, uint32_t(5)); });
(void)({ const Value t147136[] = {K_65426, P14_65430, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM12_2145, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t147136, uint32_t(6)); });
}
}
return undefined;
}
// scooterpark 73663
Value w10671(const Call& c) { Globals& G = *now_; (void)c;     Value K_65670 = c[0]; Value q2_65671 = c[1]; Value T4_65672 = c[2]; 
{ double j_65674 = 1.0;
for (; (j_65674 >= 0.0); (j_65674 = (j_65674 - 1.0))) {
{ double e_65675 = 0.0;
for (; (e_65675 < 14.0); (e_65675 = (e_65675 + 1.0))) {
if (less(({ const Value t147810 = T4_65672; ({ const Value t147811[] = {Value(({ double t147812 = (20.0 + e_65675); (t147812 + (j_65674 * 20.0)); }))}; invoke(t147810, NM(108), SITE(98464), t147811, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t147817 = listOf(({ const Value t147813[] = {K_65670, ({ Value t147815 = ({ Value t147814 = get(q2_65671, NM(64), SITE(98465)); add(t147814, Value(((e_65675 - 6.0) * 0.86))); }); add(t147815, Value((j_65674 * 0.3))); }), ({ Value t147816 = get(q2_65671, NM(88), SITE(98466)); add(t147816, Value((j_65674 * 1.9))); })}; call(G.foot4_2120, undefined, t147813, uint32_t(3)); })); Value x_65676 = element(t147817, 0.0); Value y_65677 = element(t147817, 1.0); Value m3_65678 = element(t147817, 2.0);
(void)({ const Value t147818[] = {({ const Value t147819[] = {K_65670, x_65676, y_65677, m3_65678, get(T4_65672, NM(205), SITE(98467))}; call(G.pen5_2078, undefined, t147819, uint32_t(5)); }), Value(std::fabs(({ double t147821 = ({ double t147820 = (num(get(q2_65671, NM(92), SITE(98468))) * 3.0); (t147820 + (e_65675 * 5.0)); }); (t147821 + j_65674); }))), get(T4_65672, NM(143), SITE(98469))}; call(G.rear_2134, undefined, t147818, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t147822 = K_65670; ({ const Value t147823[] = {Value((num(get(q2_65671, NM(64), SITE(98470))) - 6.8)), get(q2_65671, NM(88), SITE(98471)), ({ Obj* t147824 = object(5); copyInto(t147824, ({ const Value t147825 = K_65670; ({ const Value t147826[] = {get(q2_65671, NM(92), SITE(98472))}; invoke(t147825, NM(330), SITE(98473), t147826, uint32_t(1)); }); })); t147824->put(NM(112), TX(1204)); t147824->put(NM(96), Value(1.0)); t147824->put(NM(125), Value(1.0)); t147824->put(NM(126), TX(7618)); Value{t147824}; })}; invoke(t147822, NM(107), SITE(98474), t147823, uint32_t(3)); }); });
Value P14_65673 = ({ const Value t147827[] = {K_65670, Value(({ Value t147828 = get(T4_65672, NM(0), SITE(98475)); (num(t147828) - (7.6 * num(get(T4_65672, NM(200), SITE(98476))))); })), get(T4_65672, NM(33), SITE(98477)), get(T4_65672, NM(200), SITE(98478)), get(T4_65672, NM(205), SITE(98479))}; call(G.pen5_2078, undefined, t147827, uint32_t(5)); });
(void)({ const Value t147829 = P14_65673; ({ const Value t147830[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_65672, NM(205), SITE(98480)), Value(1.2)}; invoke(t147829, NM(213), SITE(98481), t147830, uint32_t(3)); }); });
(void)({ const Value t147831 = P14_65673; ({ const Value t147832[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t147833 = T4_65672; ({ const Value t147834[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t147833, NM(143), SITE(98482), t147834, uint32_t(1)); }); })}; invoke(t147831, NM(211), SITE(98483), t147832, uint32_t(2)); }); });
return undefined;
}
// squarefire 74647
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value K_66160 = c[0]; Value i_66161 = c[1]; Value T4_66162 = c[2]; 
Value P14_66163 = ({ const Value t149096[] = {K_66160, i_66161, T4_66162}; call(G.PT2_2187, undefined, t149096, uint32_t(3)); }); const Value t149097 = K_66160; needObject(t149097); Value L2_66164 = get(t149097, NM(154), SITE(99177)); Value c2_66165 = get(t149097, NM(110), SITE(99178)); Value time_66166 = get(t149097, NM(105), SITE(99179)); double t_66167 = Jmod((Jmod(num(get(get(K_66160, NM(103), SITE(99180)), NM(104), SITE(99181))), 24.0) + 24.0), 24.0); Value eve6_66168 = ({ Value t149100 = ({ const Value t149098[] = {Value(t_66167), Value(16.5), Value(18.5)}; call(G.ease_28, undefined, t149098, uint32_t(3)); }); add(t149100, Value(((t_66167 < 6.0) ? (1.0 - num(({ const Value t149099[] = {Value(t_66167), Value(0.6), Value(2.0)}; call(G.ease_28, undefined, t149099, uint32_t(3)); }))) : 0.0))); });
{ double y_66169 = 1.0;
for (; (y_66169 >= 0.0); (y_66169 = (y_66169 - 1.0))) {
{ double e_66170 = 0.0;
for (; (e_66170 < 7.0); (e_66170 = (e_66170 + 1.0))) {
{
double a2_66171 = ({ double t149103 = ((-23.0) + (e_66170 * 6.6)); (t149103 + (y_66169 * 3.0)); }); double b_66172 = (y_66169 * 1.5);
(void)({ const Value t149104 = P14_66163; ({ const Value t149105[] = {listed({listed({listed({Value(a2_66171), Value(b_66172)}), listed({Value(a2_66171), Value((b_66172 + 2.4))})}), listed({listed({Value((a2_66171 + 5.0)), Value(b_66172)}), listed({Value((a2_66171 + 5.0)), Value((b_66172 + 2.4))})})}), ({ const Value t149106 = T4_66162; ({ const Value t149107[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t149106, NM(206), SITE(99182), t149107, uint32_t(1)); }); }), Value(1.0)}; invoke(t149104, NM(213), SITE(99183), t149105, uint32_t(3)); }); });
(void)({ const Value t149108 = P14_66163; ({ const Value t149109[] = {listed({listed({Value((a2_66171 - 0.3)), Value((b_66172 + 2.3))}), listed({Value(a2_66171), Value((b_66172 + 3.0))}), listed({Value((a2_66171 + 5.0)), Value((b_66172 + 3.0))}), listed({Value((a2_66171 + 5.3)), Value((b_66172 + 2.3))})}), ({ const Value t149110 = T4_66162; ({ const Value t149111[] = {({ Value t149113 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t149113, Jmod(({ double t149112 = e_66170; (t149112 + y_66169); }), 3.0)); })}; invoke(t149110, NM(206), SITE(99184), t149111, uint32_t(1)); }); })}; invoke(t149108, NM(211), SITE(99185), t149109, uint32_t(2)); }); });
(void)({ const Value t149114 = P14_66163; ({ const Value t149115[] = {Value((a2_66171 + 0.3)), Value(b_66172), Value(4.4), Value(0.9), ({ const Value t149116 = T4_66162; ({ const Value t149117[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t149116, NM(206), SITE(99186), t149117, uint32_t(1)); }); })}; invoke(t149114, NM(212), SITE(99187), t149115, uint32_t(5)); }); });
{ double k_66173 = 0.0;
for (; (k_66173 < 7.0); (k_66173 = (k_66173 + 1.0))) {
(void)({ const Value t149119 = P14_66163; ({ const Value t149120[] = {Value(((a2_66171 + 0.6) + (k_66173 * 0.62))), Value((b_66172 + 1.08)), Value(0.2), ({ const Value t149121 = T4_66162; ({ const Value t149122[] = {({ Value t149124 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t149124, Jmod(({ double t149123 = e_66170; (t149123 + double(i32(k_66173) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t149121, NM(206), SITE(99188), t149122, uint32_t(1)); }); }), Value(false)}; invoke(t149119, NM(215), SITE(99189), t149120, uint32_t(5)); }); });
} }
if (less(get(L2_66164, NM(189), SITE(99190)), Value(0.01), 1)) {
{
(void)({ const Value t149128 = ({ const Value t149125 = K_66160; ({ const Value t149126[] = {G.WARM13_2182, Value(({ double t149127 = (0.3 * num(eve6_66168)); (t149127 * num(get(L2_66164, NM(189), SITE(99191)))); }))}; invoke(t149125, NM(198), SITE(99192), t149126, uint32_t(2)); }); }); set(c2_66165, NM(49), t149128, SITE(99193)); t149128; });
(void)({ const Value t149129 = c2_66165; ({ const Value t149130[] = {({ const Value t149131 = P14_66163; ({ const Value t149132[] = {Value(a2_66171)}; invoke(t149131, NM(90), SITE(99194), t149132, uint32_t(1)); }); }), ({ const Value t149133 = P14_66163; ({ const Value t149134[] = {Value((b_66172 + 2.3))}; invoke(t149133, NM(207), SITE(99195), t149134, uint32_t(1)); }); }), Value((5.0 * num(get(T4_66162, NM(200), SITE(99196))))), Value((2.3 * num(get(T4_66162, NM(200), SITE(99197)))))}; invoke(t149129, NM(243), SITE(99198), t149130, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_66168, Value(0.05), 1)) {
{ double j_66174 = 0.0;
for (; (j_66174 < 4.0); (j_66174 = (j_66174 + 1.0))) {
{ double e_66175 = 0.0;
for (; (e_66175 < 6.0); (e_66175 = (e_66175 + 1.0))) {
{
Value u_66176 = ({ double t149137 = e_66175; f47(time_66166, 0.13, t149137, Value(6.0), Value((j_66174 * 0.1))); });
(void)({ Value t149147 = ({ const Value t149138 = P14_66163; ({ const Value t149139[] = {Value(({ double t149140 = ((-18.0) + (j_66174 * 12.0)); (t149140 + (3.0 * num(u_66176))); }))}; invoke(t149138, NM(90), SITE(99199), t149139, uint32_t(1)); }); }); Value t149148 = ({ const Value t149141 = P14_66163; ({ const Value t149142[] = {Value((2.6 + (9.0 * num(u_66176))))}; invoke(t149141, NM(207), SITE(99200), t149142, uint32_t(1)); }); }); double t149149 = ({ double t149143 = (0.6 + (2.8 * num(u_66176))); (t149143 * num(get(T4_66162, NM(200), SITE(99201)))); }); Value t149150 = ({ const Value t149144 = K_66160; ({ const Value t149145[] = {get(L2_66164, NM(246), SITE(99202)), G.WARM13_2182, Value((0.4 * num(get(L2_66164, NM(189), SITE(99203)))))}; invoke(t149144, NM(199), SITE(99204), t149145, uint32_t(3)); }); }); double t149151 = ({ double t149146 = (0.4 * num(eve6_66168)); (t149146 * (1.0 - num(u_66176))); }); f55(c2_66165, t149147, t149148, t149149, t149150, Value(t149151), Value(e_66175)); });
}
} }
} }
}
{ double e_66177 = 0.0;
for (; (e_66177 < 11.0); (e_66177 = (e_66177 + 1.0))) {
(void)({ double t149159 = ({ double t149155 = ({ double t149153 = (num(get(i_66161, NM(64), SITE(99205))) - 24.0); (t149153 + (e_66177 * 4.8)); }); (t149155 + (1.8 * std::sin(({ double t149154 = (num(time_66166) * 0.14); (t149154 + (e_66177 * 2.0)); })))); }); double t149160 = (num(get(i_66161, NM(88), SITE(99206))) - 2.0); Value t149161 = ({ Value t149156 = get(i_66161, NM(86), SITE(99207)); add(t149156, Value(e_66177)); }); double t149162 = ((std::cos(({ double t149157 = (num(time_66166) * 0.14); (t149157 + (e_66177 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2794(K_66160, Value(t149159), Value(t149160), t149161, Value(t149162), (truthy(Jmod(e_66177, 3.0)) ? Value(({ double t149158 = (num(time_66166) * 2.4); (t149158 + e_66177); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L2_66164, NM(189), SITE(99208)), Value(0.01), 1)) {
{
(void)({ const Value t149163[] = {K_66160, P14_66163, ({ const Value t149164 = global(NM(136), SITE(99209)); ({ const Value t149165[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10744, "", 2, {}, 2))}; invoke(t149164, NM(80), SITE(99210), t149165, uint32_t(2)); }); }), G.WARM13_2182, eve6_66168, Value(2.4)}; call(G.lampRow_2128, undefined, t149163, uint32_t(6)); });
(void)({ const Value t149166[] = {K_66160, ({ const Value t149167 = P14_66163; ({ const Value t149168[] = {Value(0.0)}; invoke(t149167, NM(90), SITE(99211), t149168, uint32_t(1)); }); }), ({ const Value t149169 = P14_66163; ({ const Value t149170[] = {Value(4.0)}; invoke(t149169, NM(207), SITE(99212), t149170, uint32_t(1)); }); }), Value((27.0 * num(get(T4_66162, NM(200), SITE(99213))))), G.WARM13_2182, Value(({ double t149171 = (0.3 * num(eve6_66168)); (t149171 * num(get(L2_66164, NM(189), SITE(99214)))); }))}; call(G.glow2_2079, undefined, t149166, uint32_t(6)); });
}
}
return undefined;
}
// species 75461
Value w10836(const Call& c) { (void)c;     Value r_66707 = c[0]; 
return (less(r_66707, Value(0.22), 0) ? listed({TX(1956), Value(5.0), Value(11.0)}) : (less(r_66707, Value(0.4), 0) ? listed({TX(2021), Value(2.0), Value(4.6)}) : (less(r_66707, Value(0.92), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : listed({TX(1792), Value(0.7), Value(1.6)}))));
}
// species 77792
Value w10982(const Call& c) { (void)c;     Value r_67109 = c[0]; 
return (less(r_67109, Value(0.5), 0) ? listed({TX(7034), Value(7.0), Value(12.0)}) : listed({TX(7673), Value(7.0), Value(12.0)}));
}
// swim 77920
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value K_67168 = c[0]; Value X_67169 = c[1]; Value z_67170 = c[2]; Value seed2_67171 = c[3]; Value t151496 = c[4]; if (t151496.undef()) t151496 = Value(object()); Value o_67172 = t151496; 
const Value t151498 = listOf(({ const Value t151497[] = {K_67168, X_67169, z_67170}; call(G.foot4_2120, undefined, t151497, uint32_t(3)); })); Value x_67173 = element(t151498, 0.0); Value y_67174 = element(t151498, 1.0); Value m3_67175 = element(t151498, 2.0); double S37_67176 = Jmod(double(u32(num(seed2_67171)) >> (u32(0.0) & 31)), 64.0); double girl_67177 = double(i32(double(i32(S37_67176) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_67178 = element(listed({TX(7726), TX(7727), TX(7728), TX(7729)}), double(i32(S37_67176) & i32(3.0))); Value col_67179 = element(listed({TX(7730), TX(7731), TX(7732), TX(6280), TX(7733), TX(7734)}), Jmod(S37_67176, 6.0)); Value f3_67180 = ({ const Value t151499[] = {K_67168}; call(G.near6_2075, undefined, t151499, uint32_t(1)); });
if (((less(x_67173, Value((num(get(get(K_67168, NM(212), SITE(100600)), NM(0), SITE(100601))) - 30.0)), 0) || less(x_67173, add(get(K_67168, NM(272), SITE(100602)), Value(30.0)), 1)) || less(get(get(K_67168, NM(102), SITE(100603)), NM(83), SITE(100604)), Value(0.25), 1))) {
return undefined;
}
const Value t151500 = K_67168; needObject(t151500); Value c2_67181 = get(t151500, NM(110), SITE(100605));
(void)({ const Value t151501 = c2_67181; invoke(t151501, NM(54), SITE(100606), nullptr, uint32_t(0)); });
if (less(get(get(K_67168, NM(154), SITE(100607)), NM(230), SITE(100608)), Value(0.05), 1)) {
{
(void)({ const Value t151504 = ({ const Value t151502 = K_67168; ({ const Value t151503[] = {G.BLACK14_2306, Value((0.28 * num(get(get(K_67168, NM(154), SITE(100609)), NM(230), SITE(100610)))))}; invoke(t151502, NM(198), SITE(100611), t151503, uint32_t(2)); }); }); set(c2_67181, NM(49), t151504, SITE(100612)); t151504; });
(void)({ const Value t151505 = c2_67181; invoke(t151505, NM(141), SITE(100613), nullptr, uint32_t(0)); });
(void)({ const Value t151506 = c2_67181; ({ const Value t151507[] = {x_67173, y_67174, Value((0.35 * num(m3_67175))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t151506, NM(142), SITE(100614), t151507, uint32_t(7)); }); });
(void)({ const Value t151508 = c2_67181; invoke(t151508, NM(143), SITE(100615), nullptr, uint32_t(0)); });
}
}
(void)f486(c2_67181, x_67173, y_67174, m3_67175, ({ Obj* t151509 = object(12); copyInto(t151509, ({ const Value t151510 = K_67168; ({ const Value t151511[] = {Value(S37_67176)}; invoke(t151510, NM(330), SITE(100616), t151511, uint32_t(1)); }); })); t151509->put(NM(115), skin3_67178); t151509->put(NM(248), Value(1.0)); t151509->put(NM(123), Value(1.0)); t151509->put(NM(112), (truthy(girl_67177) ? col_67179 : skin3_67178)); t151509->put(NM(113), col_67179); t151509->put(NM(133), Value(girl_67177)); t151509->put(NM(116), skin3_67178); t151509->put(NM(105), get(K_67168, NM(105), SITE(100617))); t151509->put(NM(263), Value(function(w11001, "tint", 1, {f3_67180, K_67168}, 2))); t151509->put(NM(204), ({ const Value t151512 = K_67168; ({ const Value t151513[] = {get(K_67168, NM(204), SITE(100618)), Value(0.7)}; invoke(t151512, NM(198), SITE(100619), t151513, uint32_t(2)); }); })); copyInto(t151509, o_67172); Value{t151509}; }));
(void)({ const Value t151514 = c2_67181; invoke(t151514, NM(61), SITE(100620), nullptr, uint32_t(0)); });
return undefined;
}
// either 78114
Value w11027(const Call& c) { (void)c;     Value K_67282 = c[0]; Value k_67283 = c[1]; 
return ({ const Value t151701 = element(({ Value t151699 = get(K_67282, NM(351), SITE(100670)); element(t151699, get(K_67282, NM(352), SITE(100671))); }), k_67283); truthy(t151701) ? t151701 : element(({ Value t151700 = get(K_67282, NM(351), SITE(100672)); element(t151700, get(K_67282, NM(354), SITE(100673))); }), k_67283); });
}
// capelight 78561
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value K_67378 = c[0]; Value i_67379 = c[1]; Value T4_67380 = c[2]; 
const Value t151962 = T4_67380; needObject(t151962); Value r_67381 = get(t151962, NM(108), SITE(100830)); Value P14_67382 = ({ const Value t151963[] = {K_67378, i_67379, T4_67380}; call(G.begin_2315, undefined, t151963, uint32_t(3)); }); const Value t151964 = K_67378; needObject(t151964); Value c2_67383 = get(t151964, NM(110), SITE(100831)); Value L2_67384 = get(t151964, NM(154), SITE(100832)); Value time_67385 = get(t151964, NM(105), SITE(100833)); Value mat5_67386 = ({ const Value t151965[] = {K_67378}; call(G.near6_2075, undefined, t151965, uint32_t(1)); }); double H6_67387 = 34.0; double red_67389 = double(i32(num(get(i_67379, NM(86), SITE(100834)))) & i32(1.0)); Value dark4_67390 = ({ const Value t151966[] = {(truthy(red_67389) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_67386, undefined, t151966, uint32_t(1)); }); Value l_67391 = Value(array());
(void)({ const Value t151967 = P14_67382; ({ const Value t151968[] = {listed({listed({Value((-num(f11043(0.0, H6_67387)))), Value(0.0)}), listed({Value((-num(f11043(H6_67387, H6_67387)))), Value(H6_67387)}), listed({f11043(H6_67387, H6_67387), Value(H6_67387)}), listed({f11043(0.0, H6_67387), Value(0.0)})}), ({ const Value t151969[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_67386, undefined, t151969, uint32_t(1)); })}; invoke(t151967, NM(211), SITE(100835), t151968, uint32_t(2)); }); });
{ double e_67393 = 0.0;
for (; (e_67393 < 5.0); (e_67393 = (e_67393 + 1.0))) {
{
double y_67394 = ((e_67393 * H6_67387) / 5.0); Value q2_67395 = Value(array());
{ double v_67396 = 0.0;
for (; (v_67396 <= 8.0); (v_67396 = (v_67396 + 1.0))) {
{
double u_67397 = (((v_67396 / 8.0) * 2.0) - 1.0); double y12_67398 = (y_67394 + ((((std::asin(u_67397) / M_PI) + 0.5) * H6_67387) / 5.0));
(void)({ const Value t151972 = q2_67395; ({ const Value t151973[] = {listed({Value((num(f11043(y12_67398, H6_67387)) * u_67397)), Value(y12_67398)})}; invoke(t151972, NM(5), SITE(100836), t151973, uint32_t(1)); }); });
}
} }
{ double v_67399 = 8.0;
for (; (v_67399 >= 0.0); (v_67399 = (v_67399 - 1.0))) {
{
double u_67400 = (((v_67399 / 8.0) * 2.0) - 1.0); double y12_67401 = Jmin(H6_67387, ((y_67394 + ((((std::asin(u_67400) / M_PI) + 0.5) * H6_67387) / 5.0)) + (H6_67387 / 10.0)));
(void)({ const Value t151975 = q2_67395; ({ const Value t151976[] = {listed({Value((num(f11043(y12_67401, H6_67387)) * u_67400)), Value(y12_67401)})}; invoke(t151975, NM(5), SITE(100837), t151976, uint32_t(1)); }); });
}
} }
(void)({ const Value t151977 = l_67391; ({ const Value t151978[] = {q2_67395}; invoke(t151977, NM(5), SITE(100838), t151978, uint32_t(1)); }); });
}
} }
for (Walk t151979(l_67391); t151979.next();) { Value q2_67402 = t151979.now();
(void)({ const Value t151980 = P14_67382; ({ const Value t151981[] = {q2_67402, dark4_67390, Value(false)}; invoke(t151980, NM(211), SITE(100839), t151981, uint32_t(3)); }); });
}
(void)({ const Value t151982 = P14_67382; ({ const Value t151983[] = {listed({listed({listed({Value((-num(f11043(0.0, H6_67387)))), Value(0.0)}), listed({Value((-num(f11043(H6_67387, H6_67387)))), Value(H6_67387)})}), listed({listed({f11043(0.0, H6_67387), Value(0.0)}), listed({f11043(H6_67387, H6_67387), Value(H6_67387)})})})}; invoke(t151982, NM(213), SITE(100840), t151983, uint32_t(1)); }); });
(void)({ const Value t151984 = P14_67382; ({ const Value t151985[] = {Value((-3.0)), Value(H6_67387), Value(6.0), Value(0.5), dark4_67390}; invoke(t151984, NM(212), SITE(100841), t151985, uint32_t(5)); }); });
(void)({ const Value t151986 = P14_67382; ({ const Value t151987[] = {({ Arr* t151988 = array(2); t151988->push(listed({listed({Value((-3.0)), Value((H6_67387 + 1.4))}), listed({Value(3.0), Value((H6_67387 + 1.4))})})); spread(t151988, ({ const Value t151989 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t151990[] = {Value(function(w11044, "", 1, {Value(H6_67387)}, 2))}; invoke(t151989, NM(41), SITE(100842), t151990, uint32_t(1)); }); })); Value{t151988}; })}; invoke(t151986, NM(213), SITE(100843), t151987, uint32_t(1)); }); });
(void)({ const Value t151991 = P14_67382; ({ const Value t151992[] = {Value((-1.5)), Value((H6_67387 + 0.5)), Value(3.0), Value(2.8), ({ const Value t151993 = K_67378; ({ const Value t151994[] = {({ const Value t151995 = K_67378; ({ const Value t151996[] = {({ const Value t151997 = L2_67384; ({ const Value t151998[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t151997, NM(237), SITE(100844), t151998, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L2_67384, NM(189), SITE(100845)))))}; invoke(t151995, NM(199), SITE(100846), t151996, uint32_t(3)); }); })}; invoke(t151993, NM(198), SITE(100847), t151994, uint32_t(1)); }); })}; invoke(t151991, NM(212), SITE(100848), t151992, uint32_t(5)); }); });
(void)({ const Value t151999 = P14_67382; ({ const Value t152000[] = {listed({listed({Value((-2.0)), Value((H6_67387 + 3.2))}), listed({Value(0.0), Value((H6_67387 + 5.2))}), listed({Value(2.0), Value((H6_67387 + 3.2))})}), dark4_67390}; invoke(t151999, NM(211), SITE(100849), t152000, uint32_t(2)); }); });
(void)({ const Value t152001 = P14_67382; ({ const Value t152002[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t152003[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_67386, undefined, t152003, uint32_t(1)); })}; invoke(t152001, NM(212), SITE(100850), t152002, uint32_t(5)); }); });
(void)({ const Value t152004 = P14_67382; ({ const Value t152005[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t152006[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_67386, undefined, t152006, uint32_t(1)); })}; invoke(t152004, NM(211), SITE(100851), t152005, uint32_t(2)); }); });
(void)({ const Value t152007 = P14_67382; ({ const Value t152008[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t152009[] = {K_67378, ({ const Value t152010[] = {Value(1.0)}; call(r_67381, undefined, t152010, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152009, uint32_t(2)); })}; invoke(t152007, NM(212), SITE(100852), t152008, uint32_t(5)); }); });
(void)({ const Value t152011 = P14_67382; ({ const Value t152012[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t152013[] = {K_67378, ({ const Value t152014[] = {Value(2.0)}; call(r_67381, undefined, t152014, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152013, uint32_t(2)); })}; invoke(t152011, NM(212), SITE(100853), t152012, uint32_t(5)); }); });
(void)({ const Value t152015 = P14_67382; ({ const Value t152016[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t152017[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_67386, undefined, t152017, uint32_t(1)); })}; invoke(t152015, NM(212), SITE(100854), t152016, uint32_t(5)); }); });
for (Walk t152018(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t152018.next();) { const Value t152019 = listOf(t152018.now()); Value x_67404 = element(t152019, 0.0); Value h4_67405 = element(t152019, 1.0);
(void)({ double t152021 = double(i32(num(add(get(i_67379, NM(86), SITE(100855)), x_67404))) | i32(0.0)); f2823(K_67378, P14_67382, x_67404, h4_67405, Value(t152021), ({ const Value t152020[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_67386, undefined, t152020, uint32_t(1)); }), undefined); });
}
if (less(get(L2_67384, NM(189), SITE(100856)), Value(0.05), 1)) {
{
Value t_67406 = ({ double t152022 = (num(time_67385) * 0.52); add(Value(t152022), get(i_67379, NM(86), SITE(100857))); }); Value a2_67407 = get(L2_67384, NM(189), SITE(100858));
for (Walk t152023(listed({Value(0.0), Value(M_PI)})); t152023.next();) { Value d_67408 = t152023.now();
{
double u_67409 = std::cos(num(add(t_67406, d_67408))); double v_67410 = std::sin(num(add(t_67406, d_67408))); Value x_67411 = ({ const Value t152024 = P14_67382; ({ const Value t152025[] = {Value(0.0)}; invoke(t152024, NM(90), SITE(100859), t152025, uint32_t(1)); }); }); Value y_67412 = ({ const Value t152026 = P14_67382; ({ const Value t152027[] = {Value((H6_67387 + 1.9))}; invoke(t152026, NM(207), SITE(100860), t152027, uint32_t(1)); }); }); double L22_67413 = (260.0 * std::fabs(u_67409));
if (((v_67410 < (-0.05)) && (std::fabs(u_67409) < 0.4))) {
continue;
}
Value g_67414 = ({ const Value t152028 = c2_67383; ({ const Value t152029[] = {x_67411, y_67412, add(x_67411, Value((Jsign(u_67409) * L22_67413))), y_67412}; invoke(t152028, NM(233), SITE(100861), t152029, uint32_t(4)); }); });
(void)({ const Value t152030 = g_67414; ({ const Value t152031[] = {Value(0.0), ({ const Value t152032 = K_67378; ({ const Value t152033[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_67407)))}; invoke(t152032, NM(198), SITE(100862), t152033, uint32_t(2)); }); })}; invoke(t152030, NM(234), SITE(100863), t152031, uint32_t(2)); }); });
(void)({ const Value t152034 = g_67414; ({ const Value t152035[] = {Value(1.0), ({ const Value t152036 = K_67378; ({ const Value t152037[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t152036, NM(198), SITE(100864), t152037, uint32_t(2)); }); })}; invoke(t152034, NM(234), SITE(100865), t152035, uint32_t(2)); }); });
(void)({ const Value t152038 = g_67414; set(c2_67383, NM(49), t152038, SITE(100866)); t152038; });
(void)({ const Value t152039 = c2_67383; invoke(t152039, NM(141), SITE(100867), nullptr, uint32_t(0)); });
(void)({ const Value t152040 = c2_67383; ({ const Value t152041[] = {x_67411, y_67412}; invoke(t152040, NM(148), SITE(100868), t152041, uint32_t(2)); }); });
(void)({ const Value t152042 = c2_67383; ({ const Value t152043[] = {add(x_67411, Value((Jsign(u_67409) * L22_67413))), Value(((num(y_67412) - 5.0) - (12.0 * std::fabs(u_67409))))}; invoke(t152042, NM(147), SITE(100869), t152043, uint32_t(2)); }); });
(void)({ const Value t152044 = c2_67383; ({ const Value t152045[] = {add(x_67411, Value((Jsign(u_67409) * L22_67413))), add(add(y_67412, Value(5.0)), Value((12.0 * std::fabs(u_67409))))}; invoke(t152044, NM(147), SITE(100870), t152045, uint32_t(2)); }); });
(void)({ const Value t152046 = c2_67383; invoke(t152046, NM(146), SITE(100871), nullptr, uint32_t(0)); });
(void)({ const Value t152047 = c2_67383; invoke(t152047, NM(143), SITE(100872), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152048[] = {K_67378, ({ const Value t152049 = P14_67382; ({ const Value t152050[] = {Value(0.0)}; invoke(t152049, NM(90), SITE(100873), t152050, uint32_t(1)); }); }), ({ const Value t152051 = P14_67382; ({ const Value t152052[] = {Value((H6_67387 + 1.9))}; invoke(t152051, NM(207), SITE(100874), t152052, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_67406))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_67406, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_67407)))}; call(G.glow2_2079, undefined, t152048, uint32_t(6)); });
}
}
return undefined;
}
// regatta 81007
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_68647 = c[0]; Value i_68648 = c[1]; Value T4_68649 = c[2]; 
const Value t155758 = T4_68649; needObject(t155758); Value r_68650 = get(t155758, NM(108), SITE(103174)); double w_68651 = (num(get(K_68647, NM(105), SITE(103175))) * 1.1);
{ double e_68652 = 8.0;
for (; (e_68652 >= 0.0); (e_68652 = (e_68652 - 1.0))) {
{
const Value t155763 = listOf(({ const Value t155760[] = {Value(({ double t155762 = (w_68651 + (num(({ const Value t155761[] = {Value(e_68652)}; call(r_68650, undefined, t155761, uint32_t(1)); })) * 60.0)); (t155762 + (e_68652 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_1874, undefined, t155760, uint32_t(4)); })); Value u_68653 = element(t155763, 0.0); Value off3_68654 = element(t155763, 1.0); Value turned3_68655 = element(t155763, 2.0); Value z_68656 = add(({ Value t155764 = get(i_68648, NM(88), SITE(103176)); add(t155764, Value((e_68652 * 14.0))); }), off3_68654); double cl_68657 = (1.0 - num(({ const Value t155765[] = {get(get(K_68647, NM(154), SITE(103177)), NM(189), SITE(103178)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t155765, uint32_t(3)); }))); double m3_68658 = ({ Value t155766 = get(K_68647, NM(166), SITE(103179)); (num(t155766) / num(add(z_68656, get(K_68647, NM(257), SITE(103180))))); });
if ((cl_68657 < 0.02)) {
continue;
}
Value P14_68659 = ({ const Value t155767[] = {K_68647, ({ const Value t155768 = K_68647; ({ const Value t155769[] = {add(get(i_68648, NM(64), SITE(103181)), u_68653), z_68656}; invoke(t155768, NM(268), SITE(103182), t155769, uint32_t(2)); }); }), ({ const Value t155770 = K_68647; ({ const Value t155771[] = {Value((0.1 * std::sin(num(({ Value t155772 = get(K_68647, NM(105), SITE(103183)); add(t155772, Value(e_68652)); }))))), z_68656}; invoke(t155770, NM(269), SITE(103184), t155771, uint32_t(2)); }); }), Value(m3_68658), get(T4_68649, NM(204), SITE(103185)), ({ const Value t155773[] = {turned3_68655, Value(0.3)}; call(G.broad_1875, undefined, t155773, uint32_t(2)); })}; call(G.pen5_2078, undefined, t155767, uint32_t(6)); }); const Value t155774 = K_68647; needObject(t155774); Value c2_68660 = get(t155774, NM(110), SITE(103186)); double h4_68661 = (9.0 + (3.0 * num(({ const Value t155775[] = {Value((20.0 + e_68652))}; call(r_68650, undefined, t155775, uint32_t(1)); })))); double lean5_68662 = (0.16 + (0.05 * std::sin(({ double t155776 = (num(get(K_68647, NM(105), SITE(103187))) * 0.5); (t155776 + e_68652); })))); Value f3_68663 = get(T4_68649, NM(206), SITE(103188)); Value g0_68664 = get(c2_68660, NM(163), SITE(103189));
(void)({ const double t155777 = (num(g0_68664) * cl_68657); set(c2_68660, NM(163), Value(t155777), SITE(103190)); t155777; });

(void)({ const Value t155778[] = {K_68647, P14_68659, Value(0.0), Value(7.4), ({ const Value t155779[] = {(truthy(Jmod(e_68652, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t155780 = G.TRIMS_2417; element(t155780, Jmod(e_68652, 5.0)); }))}; call(f3_68663, undefined, t155779, uint32_t(1)); }), made(SHAPE(485), {Value(0.7)})}; call(G.boat2_2302, undefined, t155778, uint32_t(6)); });
(void)({ const Value t155781 = P14_68659; ({ const Value t155782[] = {listed({f11223(0.2, 1.0, lean5_68662), f11223(0.2, h4_68661, lean5_68662), f11223((-3.2), 1.2, lean5_68662)}), ({ const Value t155783[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_68663, undefined, t155783, uint32_t(1)); })}; invoke(t155781, NM(211), SITE(103191), t155782, uint32_t(2)); }); });
(void)({ const Value t155784 = P14_68659; ({ const Value t155785[] = {listed({f11223(0.6, (h4_68661 * 0.86), lean5_68662), f11223(3.6, 0.9, lean5_68662), f11223(0.8, 1.0, lean5_68662)}), ({ const Value t155786[] = {(truthy(Jmod(e_68652, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t155788 = G.TRIMS_2417; element(t155788, Jmod(num(({ double t155787 = e_68652; add(Value(t155787), get(i_68648, NM(86), SITE(103192))); })), 5.0)); }))}; call(f3_68663, undefined, t155786, uint32_t(1)); })}; invoke(t155784, NM(211), SITE(103193), t155785, uint32_t(2)); }); });
(void)({ const Value t155789 = P14_68659; ({ const Value t155790[] = {listed({listed({f11223(0.4, 0.6, lean5_68662), f11223(0.4, (h4_68661 + 0.4), lean5_68662)})}), ({ const Value t155791[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_68663, undefined, t155791, uint32_t(1)); }), Value(1.0)}; invoke(t155789, NM(213), SITE(103194), t155790, uint32_t(3)); }); });
(void)({ const Value t155792[] = {K_68647, P14_68659, Value((-2.2)), Value(0.8), ({ const Value t155793[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_68663, undefined, t155793, uint32_t(1)); }), ({ const Value t155794[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_68663, undefined, t155794, uint32_t(1)); })}; call(G.body_2389, undefined, t155792, uint32_t(6)); });
(void)({ const Value t155795 = g0_68664; set(c2_68660, NM(163), t155795, SITE(103195)); t155795; });
}
} }
return undefined;
}
// glades 82820
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value X_69832 = c[0]; Value z_69833 = c[1]; Value base9_69834 = c[2]; Value k_69835 = c[3]; Value sd_69836 = c[4]; 
Value q2_69837 = ({ const Value t159416[] = {sd_69836, add(Value(1440.0), k_69835), Value((num(X_69832) / ((num(z_69833) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t159416, uint32_t(3)); }); double up6_69838 = Jmax(0.0, (num(base9_69834) - 5.5));
if (less(z_69833, Value(58.0), 0)) {
return Value(({ double t159417 = ((G.CANAL_2458 + 1.0) + up6_69838); Jmax(t159417, ((num(base9_69834) - 1.0) - (up6_69838 * 0.2))); }));
}
if (less(z_69833, Value(78.0), 0)) {
return Value(((G.CANAL_2458 + up6_69838) - 1.5));
}
return Value(({ double t159420 = (({ double t159419 = G.CANAL_2458; (t159419 + (up6_69838 * num(({ const Value t159418[] = {z_69833, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t159418, uint32_t(3)); })))); }) + 0.5); (t159420 + (0.22 * num(q2_69837))); }));
}
// ink 84159
Value w11513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t159740 = c[0]; if (t159740.undef()) t159740 = Value(0.34); Value a2_70085 = t159740; 
(void)({ Value t159743 = get(self, NM(110), SITE(105446)); ({ const Value t159742 = ({ const Value t159741[] = {(truthy(get(self, NM(97), SITE(105445))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_70085}; call(G.css2_2517, undefined, t159741, uint32_t(2)); }); set(t159743, NM(140), t159742, SITE(105447)); t159742; }); });
(void)({ Value t159745 = get(self, NM(110), SITE(105449)); ({ const double t159744 = (0.8 * num(get(self, NM(1767), SITE(105448)))); set(t159745, NM(144), Value(t159744), SITE(105450)); t159744; }); });
return undefined;
}
// L2 84398
double f11538(double u_70227, Value w_70218) { 
return ({ double t160017 = ((-num(w_70218)) / 2.0); (t160017 + ((num(w_70218) * 0.5) * Jpow(u_70227, 2.2))); });
}
// pipes 84540
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70321 = c[0]; Value w_70322 = c[1]; Value h4_70323 = c[2]; Value sd_70324 = c[3]; 
{ double i_70325 = 0.0;
for (; (i_70325 < 5.0); (i_70325 = (i_70325 + 1.0))) {
{
double y_70326 = (num(h4_70323) * (0.15 + (0.16 * i_70325))); Value q2_70327 = ({ Value t160188 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t160188, Jmod(num(add(sd_70324, Value(i_70325))), 3.0)); });
(void)({ const Value t160189 = B12_70321; ({ const Value t160190[] = {listed({listed({Value(((-num(w_70322)) / 2.0)), Value(y_70326)}), listed({Value((num(w_70322) / 2.0)), Value(y_70326)})}), q2_70327, Value((num(h4_70323) * 0.07))}; invoke(t160189, NM(204), SITE(105664), t160190, uint32_t(3)); }); });
(void)({ const Value t160191 = B12_70321; ({ const Value t160192[] = {listed({listed({Value(((-num(w_70322)) / 2.0)), Value((y_70326 + (num(h4_70323) * 0.02)))}), listed({Value((num(w_70322) / 2.0)), Value((y_70326 + (num(h4_70323) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_70323) * 0.012)), Value(0.6)}; invoke(t160191, NM(204), SITE(105665), t160192, uint32_t(4)); }); });
}
} }
{ double x_70328 = (((-num(w_70322)) / 2.0) + 3.0);
for (; ({ double t160195 = x_70328; (t160195 < (num(w_70322) / 2.0)); }); (void)(x_70328 = ({ double t160193 = x_70328; (t160193 + (num(w_70322) / 5.0)); }))) {
{
(void)({ const Value t160196 = B12_70321; ({ const Value t160197[] = {listed({listed({Value(x_70328), Value(0.0)}), listed({Value(x_70328), h4_70323})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t160196, NM(204), SITE(105666), t160197, uint32_t(3)); }); });
(void)({ const Value t160198 = B12_70321; ({ const Value t160199[] = {listed({listed({Value(x_70328), Value((num(h4_70323) * 0.9))}), listed({Value(({ double t160200 = x_70328; (t160200 + (num(w_70322) / 5.0)); })), Value((num(h4_70323) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t160198, NM(204), SITE(105667), t160199, uint32_t(3)); }); });
}
} }
(void)({ const Value t160201 = B12_70321; ({ const Value t160202[] = {Value(((-num(w_70322)) * 0.14)), Value((num(h4_70323) * 0.9)), Value((num(w_70322) * 0.3)), Value((num(h4_70323) * 0.16)), element(G.STONE3_2526, 3.0)}; invoke(t160201, NM(212), SITE(105668), t160202, uint32_t(5)); }); });
(void)({ const Value t160203 = B12_70321; ({ const Value t160204[] = {Value(((-num(w_70322)) * 0.12)), Value((num(h4_70323) * 0.93)), Value((num(w_70322) * 0.26)), Value((num(h4_70323) * 0.08)), ({ const Value t160205 = B12_70321; ({ const Value t160206[] = {G.WARM17_2519, Value(0.9), Value(0.3)}; invoke(t160205, NM(81), SITE(105669), t160206, uint32_t(3)); }); }), Value(0.0)}; invoke(t160203, NM(212), SITE(105670), t160204, uint32_t(6)); }); });
return undefined;
}
// function 84625
Value w11561(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70389 = c.fn->held_()[0];  Value k_70391 = c[0]; Value i_70392 = c[1]; 
return listed({({ const Value t160319[] = {get(w_70389, NM(86), SITE(105708)), Value(7900.0), i_70392}; call(G.hash_29, undefined, t160319, uint32_t(3)); }), k_70391});
}
// campus 84855
Value w11587(const Call& c) { (void)c;     Value r_70554 = c[0]; 
return Value((9.0 + (4.0 * num(r_70554))));
}
// function 85487
Value w11666(const Call& c) { (void)c;   const Value h4_70854 = c.fn->held_()[0]; const Value w_70853 = c.fn->held_()[1];   

return made(SHAPE(1772), {h4_70854, add(TX(511), get(h4_70854, NM(86), SITE(106310))), get(h4_70854, NM(86), SITE(106311)), get(h4_70854, NM(9), SITE(106312)), Value(true), f11667(0.0, h4_70854), f11667(1.0, h4_70854), Value(function(w11669, "ground", 1, {w_70853, h4_70854}, 2)), Value(function(w11670, "roof", 2, {h4_70854, w_70853}, 2)), Value(function(w11671, "top", 1, {h4_70854}, 2)), Value(function(w11672, "may", 2, {h4_70854, w_70853}, 2))});
}
// place32 87110
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value w_70978 = c[0]; Value q2_70979 = c[1]; Value side7_70980 = c[2]; 
return ({ const Value t161625[] = {w_70978, ({ Value t161627 = (less(side7_70980, Value(0.0), 1) ? TX(38) : TX(1878)); add(t161627, Value(Jround(num(({ const Value t161626 = get(q2_70979, NM(75), SITE(106481)); !t161626.none() ? t161626 : get(q2_70979, NM(64), SITE(106482)); }))))); }), Value(function(w11717, "", 0, {q2_70979, w_70978, side7_70980}, 2))}; call(G.remember_2582, undefined, t161625, uint32_t(3)); });
}
// may 87119
Value w11727(const Call& c) { (void)c;   const Value q2_70979 = c.fn->held_()[0];  Value X_70999 = c[0]; Value z_71000 = c[1]; 
return Value(({ double t161655 = (num(get(q2_70979, NM(407), SITE(106513))) * 0.8); (t161655 * std::sqrt(Jmax(0.0, (1.0 - ({ double t161654 = ({ double t161653 = Jpow((num(X_70999) - num(get(q2_70979, NM(1039), SITE(106514)))), 2.0); (t161653 + Jpow(({ double t161652 = (60.0 - num(z_71000)); (t161652 - num(get(q2_70979, NM(1601), SITE(106515)))); }), 2.0)); }); (t161654 / Jpow(num(get(q2_70979, NM(69), SITE(106516))), 2.0)); }))))); }));
}
// lit3 87604
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_71026 = c[0]; Value q2_71027 = c[1]; Value t161687 = c[2]; if (t161687.undef()) t161687 = Value(0.8); Value k_71028 = t161687; Value t161688 = c[3]; if (t161688.undef()) t161688 = null; Value tint4_71029 = t161688; Value t161689 = c[4]; if (t161689.undef()) t161689 = Value(1.0); Value a2_71030 = t161689; 
return ({ const Value t161690 = K_71026; ({ const Value t161691[] = {({ const Value t161692 = K_71026; ({ const Value t161693[] = {G.BLACK17_2647, (truthy(tint4_71029) ? ({ const Value t161694 = q2_71027; ({ const Value t161695[] = {Value(function(w11740, "", 2, {tint4_71029}, 2))}; invoke(t161694, NM(41), SITE(106537), t161695, uint32_t(1)); }); }) : q2_71027), k_71028}; invoke(t161692, NM(199), SITE(106538), t161693, uint32_t(3)); }); }), a2_71030}; invoke(t161690, NM(198), SITE(106539), t161691, uint32_t(2)); }); });
}
// polar 90245
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value X_72117 = c[0]; Value z_72118 = c[1]; Value base9_72119 = c[2]; Value k_72120 = c[3]; Value sd_72121 = c[4]; 
Value n3_72122 = ({ const Value t164653[] = {sd_72121, k_72120, X_72117, Value(((num(z_72118) * 0.42) + 230.0)), Value(((num(z_72118) * 0.15) + 70.0)), Value(((num(z_72118) * 0.05) + 22.0))}; call(G.N33_2765, undefined, t164653, uint32_t(6)); }); double r_72123 = (1.0 - std::fabs(num(({ const Value t164654[] = {sd_72121, add(k_72120, Value(120.0)), Value((num(X_72117) / ((num(z_72118) * 0.4) + 300.0)))}; call(G.noise_30, undefined, t164654, uint32_t(3)); })))); Value far6_72124 = ({ const Value t164655[] = {z_72118, Value(700.0), Value(3000.0)}; call(G.ease_28, undefined, t164655, uint32_t(3)); });
return Value(({ double t164672 = ({ double t164666 = ({ double t164660 = ({ double t164659 = (num(base9_72119) - 0.5); (t164659 - ({ double t164658 = (11.0 * num(({ const Value t164656[] = {z_72118, Value(62.0), Value(230.0)}; call(G.ease_28, undefined, t164656, uint32_t(3)); }))); (t164658 * (1.0 - num(({ const Value t164657[] = {z_72118, Value(500.0), Value(1400.0)}; call(G.ease_28, undefined, t164657, uint32_t(3)); })))); })); }); (t164660 + (Jmin(5.0, (num(z_72118) * 0.013)) * num(n3_72122))); }); (t164666 + ({ double t164665 = ((({ double t164662 = (1.0 - num(far6_72124)); (t164662 * num(({ const Value t164661[] = {z_72118, Value(200.0), Value(480.0)}; call(G.ease_28, undefined, t164661, uint32_t(3)); }))); }) * num(z_72118)) * 0.06); (t164665 * num(({ const Value t164663[] = {({ const Value t164664[] = {sd_72121, add(k_72120, Value(260.0)), Value((num(X_72117) / ((num(z_72118) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t164664, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t164663, uint32_t(3)); }))); })); }); (t164672 + (num(far6_72124) * ({ double t164671 = (num(z_72118) * 0.02); (t164671 + ({ double t164670 = ((num(({ const Value t164667[] = {z_72118}; call(G.upTo_2769, undefined, t164667, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_72123) * r_72123))); (t164670 * num(({ const Value t164668[] = {({ const Value t164669[] = {add(n3_72122, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_28, undefined, t164669, uint32_t(3)); })}; call(G.S11_2766, undefined, t164668, uint32_t(1)); }))); })); }))); }));
}
// susuki 90517
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value d_72183 = c[0]; 
return ({ const Value t164736[] = {d_72183, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2793, undefined, t164736, uint32_t(5)); });
}
// waterwheel 94152
Value w12159(const Call& c) { Globals& G = *now_; (void)c;     Value K_73466 = c[0]; Value i_73467 = c[1]; Value T4_73468 = c[2]; 
Value P14_73469 = ({ const Value t167498[] = {K_73466, T4_73468}; call(G.at6_2906, undefined, t167498, uint32_t(2)); }); Value f3_73470 = ({ const Value t167499[] = {K_73466}; call(G.near6_2075, undefined, t167499, uint32_t(1)); }); const Value t167500 = K_73466; needObject(t167500); Value c2_73471 = get(t167500, NM(110), SITE(109631)); Value a2_73472 = ({ const Value t167501 = K_73466; ({ const Value t167502[] = {add(TX(7505), ({ const Value t167503[] = {get(i_73467, NM(86), SITE(109632)), Value(9.0)}; call(G.mod2_2855, undefined, t167503, uint32_t(2)); })), Value(0.5)}; invoke(t167501, NM(341), SITE(109633), t167502, uint32_t(2)); }); }); double R3_73473 = 2.6;
(void)({ const Value t167504 = P14_73469; ({ const Value t167505[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t167506[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_73470, undefined, t167506, uint32_t(1)); })}; invoke(t167504, NM(212), SITE(109634), t167505, uint32_t(5)); }); });
(void)({ const Value t167507 = P14_73469; ({ const Value t167508[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t167509[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_73470, undefined, t167509, uint32_t(1)); })}; invoke(t167507, NM(212), SITE(109635), t167508, uint32_t(5)); }); });
(void)({ const Value t167510[] = {K_73466, P14_73469, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t167511[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_73470, undefined, t167511, uint32_t(1)); }), get(i_73467, NM(86), SITE(109636))}; call(G.lattice2_2899, undefined, t167510, uint32_t(8)); });
(void)({ const Value t167512[] = {K_73466, P14_73469, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t167513[] = {G.THATCH2_2921}; call(f3_73470, undefined, t167513, uint32_t(1)); }), made(SHAPE(1813), {Value(0.9), Value(1.0)})}; call(G.roof2_2810, undefined, t167512, uint32_t(8)); });
(void)({ const Value t167514 = P14_73469; ({ const Value t167515[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t167516[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_73470, undefined, t167516, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_73469, NM(200), SITE(109637))))))}; invoke(t167514, NM(213), SITE(109638), t167515, uint32_t(3)); }); });
(void)({ const Value t167518 = ({ const Value t167517[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_73470, undefined, t167517, uint32_t(1)); }); set(c2_73471, NM(140), t167518, SITE(109639)); t167518; });
(void)({ const double t167519 = Jmax(1.4, (0.26 * num(get(P14_73469, NM(200), SITE(109640))))); set(c2_73471, NM(144), Value(t167519), SITE(109641)); t167519; });
(void)({ const Value t167520 = c2_73471; invoke(t167520, NM(141), SITE(109642), nullptr, uint32_t(0)); });
(void)({ const Value t167521 = c2_73471; ({ const Value t167522[] = {({ const Value t167523 = P14_73469; ({ const Value t167524[] = {Value(2.8)}; invoke(t167523, NM(90), SITE(109643), t167524, uint32_t(1)); }); }), ({ const Value t167525 = P14_73469; ({ const Value t167526[] = {Value(2.5)}; invoke(t167525, NM(207), SITE(109644), t167526, uint32_t(1)); }); }), Value((R3_73473 * num(get(P14_73469, NM(200), SITE(109645))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t167521, NM(158), SITE(109646), t167522, uint32_t(5)); }); });
(void)({ const Value t167527 = c2_73471; ({ const Value t167528[] = {({ const Value t167529 = P14_73469; ({ const Value t167530[] = {Value((2.8 + (R3_73473 * 0.8)))}; invoke(t167529, NM(90), SITE(109647), t167530, uint32_t(1)); }); }), ({ const Value t167531 = P14_73469; ({ const Value t167532[] = {Value(2.5)}; invoke(t167531, NM(207), SITE(109648), t167532, uint32_t(1)); }); })}; invoke(t167527, NM(148), SITE(109649), t167528, uint32_t(2)); }); });
(void)({ const Value t167533 = c2_73471; ({ const Value t167534[] = {({ const Value t167535 = P14_73469; ({ const Value t167536[] = {Value(2.8)}; invoke(t167535, NM(90), SITE(109650), t167536, uint32_t(1)); }); }), ({ const Value t167537 = P14_73469; ({ const Value t167538[] = {Value(2.5)}; invoke(t167537, NM(207), SITE(109651), t167538, uint32_t(1)); }); }), Value(((R3_73473 * 0.8) * num(get(P14_73469, NM(200), SITE(109652))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t167533, NM(158), SITE(109653), t167534, uint32_t(5)); }); });
(void)({ const Value t167539 = c2_73471; invoke(t167539, NM(145), SITE(109654), nullptr, uint32_t(0)); });
(void)({ const Value t167540 = P14_73469; ({ const Value t167541[] = {({ const Value t167542 = global(NM(136), SITE(109655)); ({ const Value t167543[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w12160, "", 2, {a2_73472, Value(R3_73473)}, 2))}; invoke(t167542, NM(80), SITE(109656), t167543, uint32_t(2)); }); }), ({ const Value t167544[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_73470, undefined, t167544, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_73469, NM(200), SITE(109657))))))}; invoke(t167540, NM(213), SITE(109658), t167541, uint32_t(3)); }); });
{
Value wet6_73476 = ({ const Value t167545 = K_73466; ({ const Value t167546[] = {({ const Value t167547 = get(K_73466, NM(154), SITE(109659)); ({ const Value t167548[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t167547, NM(237), SITE(109660), t167548, uint32_t(1)); }); }), Value(0.62)}; invoke(t167545, NM(198), SITE(109661), t167546, uint32_t(2)); }); }); Value l_73477 = Value(array());
{ double e_73478 = 0.0;
for (; (e_73478 < 14.0); (e_73478 = (e_73478 + 1.0))) {
{
Value u_73479 = ({ Value t167550 = get(K_73466, NM(105), SITE(109662)); double t167551 = e_73478; f47(t167550, 0.5, t167551, Value(14.0), get(i_73467, NM(86), SITE(109663))); }); double g_73480 = ((-1.25) + (2.5 * num(u_73479))); double r_73481 = (R3_73473 * (1.06 + (0.1 * num(({ const Value t167552[] = {Value(e_73478), Value(3.0)}; call(G.hash_29, undefined, t167552, uint32_t(2)); }))))); double x_73482 = (2.8 + (std::cos(g_73480) * r_73481)); double y_73483 = Jmax(0.2, (2.5 - (std::sin(g_73480) * r_73481)));
(void)({ const Value t167553 = l_73477; ({ const Value t167554[] = {listed({listed({Value(x_73482), Value(y_73483)}), listed({Value((x_73482 + 0.02)), Value(Jmax(0.1, (y_73483 - 0.34)))})})}; invoke(t167553, NM(5), SITE(109664), t167554, uint32_t(1)); }); });
}
} }
(void)({ const Value t167555 = P14_73469; ({ const Value t167556[] = {l_73477, wet6_73476, Value(Jmax(1.0, (0.07 * num(get(P14_73469, NM(200), SITE(109665))))))}; invoke(t167555, NM(213), SITE(109666), t167556, uint32_t(3)); }); });
(void)({ const Value t167557 = P14_73469; ({ const Value t167558[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet6_73476}; invoke(t167557, NM(461), SITE(109667), t167558, uint32_t(3)); }); });
(void)({ const Value t167559 = P14_73469; ({ const Value t167560[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t167561[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_73470, undefined, t167561, uint32_t(1)); }), Value(1.3)}; invoke(t167559, NM(213), SITE(109668), t167560, uint32_t(3)); }); });
}
(void)({ const Value t167562 = P14_73469; ({ const Value t167563[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t167564 = K_73466; ({ const Value t167565[] = {({ const Value t167566 = K_73466; ({ const Value t167567[] = {get(get(K_73466, NM(154), SITE(109669)), NM(246), SITE(109670)), ({ const Value t167568 = get(K_73466, NM(154), SITE(109671)); ({ const Value t167569[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t167568, NM(237), SITE(109672), t167569, uint32_t(1)); }); }), Value(0.4)}; invoke(t167566, NM(199), SITE(109673), t167567, uint32_t(3)); }); }), Value(0.9)}; invoke(t167564, NM(198), SITE(109674), t167565, uint32_t(2)); }); }), Value(false)}; invoke(t167562, NM(211), SITE(109675), t167563, uint32_t(3)); }); });
(void)({ const Value t167570[] = {K_73466, P14_73469, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_73467, NM(86), SITE(109676)), Value(9.0)}; call(G.rim_2929, undefined, t167570, uint32_t(7)); });
(void)({ const Value t167571[] = {K_73466, P14_73469, Value(11.4), Value(6.0), TX(2277), ({ const Value t167572[] = {get(i_73467, NM(86), SITE(109677)), Value(6.0)}; call(G.mod2_2855, undefined, t167572, uint32_t(2)); })}; call(G.grow2_2842, undefined, t167571, uint32_t(6)); });
return undefined;
}
// hex5 94670
Value w12204(const Call& c) { (void)c;     Value q2_73767 = c[0]; 
return add(TX(1331), ({ const Value t168305 = ({ const Value t168303 = q2_73767; ({ const Value t168304[] = {Value(function(w12205, "", 1, {}, 2))}; invoke(t168303, NM(41), SITE(110057), t168304, uint32_t(1)); }); }); ({ const Value t168306[] = {TX(26)}; invoke(t168305, NM(42), SITE(110058), t168306, uint32_t(1)); }); }));
}
// one7 95173
Value f12263(Value X_74148, Value j_74149, Value dir_74150, Value u_74151, Value K_74140, Value q2_74141, Value summer3_74144, bool par_74146, Value T4_74142) { Globals& G = *now_; 
(void)({ Value t169390 = get(q2_74141, NM(88), SITE(110667)); Value t169391 = add(Value((num(get(q2_74141, NM(92), SITE(110668))) * 3.0)), j_74149); f3539(K_74140, X_74148, t169390, t169391, made(SHAPE(1825), {summer3_74144, dir_74150, (equal(u_74151, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t169389[] = {u_74151}; call(G.step3_2950, undefined, t169389, uint32_t(1)); })) * 1.25)), j_74149)), Value((equal(j_74149, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_74146 && !truthy(j_74149))) {
{
Value P14_74152 = ({ const Value t169392[] = {K_74140, ({ const Value t169393 = K_74140; ({ const Value t169394[] = {X_74148, get(q2_74141, NM(88), SITE(110669))}; invoke(t169393, NM(268), SITE(110670), t169394, uint32_t(2)); }); }), ({ const Value t169395 = K_74140; ({ const Value t169396[] = {({ const Value t169397 = get(K_74140, NM(101), SITE(110671)); ({ const Value t169398[] = {X_74148}; invoke(t169397, NM(344), SITE(110672), t169398, uint32_t(1)); }); }), get(q2_74141, NM(88), SITE(110673))}; invoke(t169395, NM(269), SITE(110674), t169396, uint32_t(2)); }); }), get(T4_74142, NM(200), SITE(110675)), get(T4_74142, NM(205), SITE(110676)), dir_74150}; call(G.pen6_2792, undefined, t169392, uint32_t(6)); }); Value f3_74153 = ({ const Value t169399[] = {K_74140}; call(G.near6_2075, undefined, t169399, uint32_t(1)); }); Value c2_74154 = ({ Value t169401 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t169401, ({ const Value t169400[] = {get(q2_74141, NM(92), SITE(110677)), Value(3.0)}; call(G.mod2_2855, undefined, t169400, uint32_t(2)); })); });
(void)({ const Value t169402 = P14_74152; ({ const Value t169403[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t169404[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74153, undefined, t169404, uint32_t(1)); }), Value(1.0)}; invoke(t169402, NM(213), SITE(110678), t169403, uint32_t(3)); }); });
(void)({ const Value t169405 = P14_74152; ({ const Value t169406[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t169407[] = {c2_74154}; call(f3_74153, undefined, t169407, uint32_t(1)); })}; invoke(t169405, NM(461), SITE(110679), t169406, uint32_t(2)); }); });
(void)({ const Value t169408 = P14_74152; ({ const Value t169409[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t169410[] = {({ const Value t169411[] = {c2_74154, G.WHITE23_2781, Value(0.4)}; call(G.rgb4_2796, undefined, t169411, uint32_t(3)); })}; call(f3_74153, undefined, t169410, uint32_t(1)); }), Value(0.8)}; invoke(t169408, NM(213), SITE(110680), t169409, uint32_t(3)); }); });
}
}
return undefined;
}
Value w12263(const Call& c) { (void)c; const Value K_74140 = c.fn->held_()[0]; const Value q2_74141 = c.fn->held_()[1]; const Value summer3_74144 = c.fn->held_()[2]; const bool par_74146 = truthy(c.fn->held_()[3]); const Value T4_74142 = c.fn->held_()[4]; return Value(f12263(c[0], c[1], c[2], c[3], K_74140, q2_74141, summer3_74144, par_74146, T4_74142)); }
// function 95197
Value w12267(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74165 = c.fn->held_()[0]; const Value q2_74166 = c.fn->held_()[1]; const Value T4_74167 = c.fn->held_()[2];  Value X_74168 = c[0]; Value d_74169 = c[1]; Value u_74170 = c[2]; 
(void)({ const Value t169436 = K_74165; ({ const Value t169437[] = {X_74168, get(q2_74166, NM(88), SITE(110699)), ({ Obj* t169438 = object(8); copyInto(t169438, ({ const Value t169439 = K_74165; ({ const Value t169440[] = {get(q2_74166, NM(92), SITE(110700))}; invoke(t169439, NM(330), SITE(110701), t169440, uint32_t(1)); }); })); t169438->put(NM(112), ({ Value t169441 = listed({TX(8174), TX(8175), TX(8176)}); element(t169441, double(i32(Jmod(num(get(q2_74166, NM(92), SITE(110702))), 3.0)) | i32(0.0))); })); t169438->put(NM(113), TX(1955)); t169438->put(NM(125), Value(1.0)); t169438->put(NM(126), ({ Value t169442 = listed({TX(8174), TX(8175), TX(8176)}); element(t169442, double(i32(Jmod(num(get(q2_74166, NM(92), SITE(110703))), 3.0)) | i32(0.0))); })); t169438->put(NM(95), TX(52)); t169438->put(NM(93), ({ const Value t169443[] = {u_74170}; call(G.step3_2950, undefined, t169443, uint32_t(1)); })); t169438->put(NM(96), d_74169); Value{t169438}; })}; invoke(t169436, NM(107), SITE(110704), t169437, uint32_t(3)); }); });
Value P14_74171 = ({ const Value t169444[] = {K_74165, ({ const Value t169445 = K_74165; ({ const Value t169446[] = {X_74168, get(q2_74166, NM(88), SITE(110705))}; invoke(t169445, NM(268), SITE(110706), t169446, uint32_t(2)); }); }), ({ const Value t169447 = K_74165; ({ const Value t169448[] = {({ const Value t169449 = get(K_74165, NM(101), SITE(110707)); ({ const Value t169450[] = {X_74168}; invoke(t169449, NM(344), SITE(110708), t169450, uint32_t(1)); }); }), get(q2_74166, NM(88), SITE(110709))}; invoke(t169447, NM(269), SITE(110710), t169448, uint32_t(2)); }); }), get(T4_74167, NM(200), SITE(110711)), get(T4_74167, NM(205), SITE(110712)), d_74169}; call(G.pen6_2792, undefined, t169444, uint32_t(6)); }); Value f3_74172 = ({ const Value t169451[] = {K_74165}; call(G.near6_2075, undefined, t169451, uint32_t(1)); });
(void)({ const Value t169452 = P14_74171; ({ const Value t169453[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t169454[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_74172, undefined, t169454, uint32_t(1)); }), Value(1.4)}; invoke(t169452, NM(213), SITE(110713), t169453, uint32_t(3)); }); });
{ double e_74173 = 0.0;
for (; (e_74173 < 3.0); (e_74173 = (e_74173 + 1.0))) {
(void)({ const Value t169456 = P14_74171; ({ const Value t169457[] = {Value(0.56), Value((0.2 + (e_74173 * 0.36))), Value((0.66 - (0.1 * double(i32(e_74173) & i32(1.0))))), Value(0.34), ({ const Value t169458[] = {({ const Value t169459[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t169460[] = {get(q2_74166, NM(92), SITE(110714)), Value(e_74173)}; call(G.hash_29, undefined, t169460, uint32_t(2)); })}; call(G.rgb4_2796, undefined, t169459, uint32_t(3)); })}; call(f3_74172, undefined, t169458, uint32_t(1)); })}; invoke(t169456, NM(212), SITE(110715), t169457, uint32_t(5)); }); });
} }
(void)({ const Value t169461 = P14_74171; ({ const Value t169462[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t169463[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_74172, undefined, t169463, uint32_t(1)); }), Value(false)}; invoke(t169461, NM(215), SITE(110716), t169462, uint32_t(5)); }); });
(void)({ const Value t169464 = P14_74171; ({ const Value t169465[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t169466[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_74172, undefined, t169466, uint32_t(1)); }), Value(false)}; invoke(t169464, NM(215), SITE(110717), t169465, uint32_t(5)); }); });
return undefined;
}
// yatai 95278
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value K_74218 = c[0]; Value q2_74219 = c[1]; Value T4_74220 = c[2]; 
Value P14_74221 = ({ const Value t169646[] = {K_74218, T4_74220}; call(G.at7_2945, undefined, t169646, uint32_t(2)); }); Value f3_74222 = ({ const Value t169647[] = {K_74218}; call(G.near6_2075, undefined, t169647, uint32_t(1)); }); Value red_74223 = ({ Value t169649 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t169649, ({ const Value t169648[] = {get(q2_74219, NM(92), SITE(110807)), Value(3.0)}; call(G.mod2_2855, undefined, t169648, uint32_t(2)); })); }); const Value t169652 = listOf(({ Value t169651 = listed({listed({TX(2201), Value(1.0)}), listed({TX(8187), Value(0.0)}), listed({TX(2203), Value(1.0)}), listed({TX(8188), Value(0.0)})}); element(t169651, ({ const Value t169650[] = {get(q2_74219, NM(92), SITE(110808)), Value(4.0)}; call(G.mod2_2855, undefined, t169650, uint32_t(2)); })); })); Value name_74224 = element(t169652, 0.0); Value big3_74225 = element(t169652, 1.0);
(void)({ const Value t169653 = T4_74220; ({ const Value t169654[] = {get(T4_74220, NM(0), SITE(110809)), get(T4_74220, NM(33), SITE(110810)), Value(2.4)}; invoke(t169653, NM(289), SITE(110811), t169654, uint32_t(3)); }); });
(void)({ const Value t169655 = P14_74221; ({ const Value t169656[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t169657[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_74222, undefined, t169657, uint32_t(1)); }), Value(1.6)}; invoke(t169655, NM(213), SITE(110812), t169656, uint32_t(3)); }); });
(void)({ const Value t169658 = P14_74221; ({ const Value t169659[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t169660[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_74222, undefined, t169660, uint32_t(1)); })}; invoke(t169658, NM(212), SITE(110813), t169659, uint32_t(5)); }); });
(void)({ const Value t169661 = P14_74221; ({ const Value t169662[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t169663[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_74222, undefined, t169663, uint32_t(1)); })}; invoke(t169661, NM(211), SITE(110814), t169662, uint32_t(2)); }); });
(void)({ const Value t169664[] = {K_74218, P14_74221, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_74223, name_74224}; call(G.noren_2815, undefined, t169664, uint32_t(8)); });
for (Walk t169665(listed({Value((-2.5)), Value(2.5)})); t169665.next();) { Value a2_74226 = t169665.now();
(void)({ const Value t169666[] = {K_74218, P14_74221, a2_74226, Value(2.0), Value(0.5), Value(0.8), TX(26)}; call(G.chochin_2814, undefined, t169666, uint32_t(7)); });
}
if (less(({ const Value t169667[] = {K_74218}; call(G.eve3_2801, undefined, t169667, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t169668[] = {K_74218, ({ const Value t169669 = P14_74221; ({ const Value t169670[] = {Value(0.0)}; invoke(t169669, NM(90), SITE(110815), t169670, uint32_t(1)); }); }), ({ const Value t169671 = P14_74221; ({ const Value t169672[] = {Value(1.5)}; invoke(t169671, NM(207), SITE(110816), t169672, uint32_t(1)); }); }), Value((3.6 * num(get(P14_74221, NM(200), SITE(110817))))), G.WARM21_2782, Value((0.75 * num(({ const Value t169673[] = {K_74218}; call(G.eve3_2801, undefined, t169673, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t169668, uint32_t(6)); });
}
(void)({ const Value t169674[] = {K_74218, P14_74221, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_74219, NM(92), SITE(110818))}; call(G.steam_2850, undefined, t169674, uint32_t(8)); });
(void)({ const Value t169675 = K_74218; ({ const Value t169676[] = {add(get(q2_74219, NM(64), SITE(110819)), Value(0.4)), add(get(q2_74219, NM(88), SITE(110820)), Value(0.5)), ({ Obj* t169677 = object(6); copyInto(t169677, ({ const Value t169678 = K_74218; ({ const Value t169679[] = {get(q2_74219, NM(92), SITE(110821))}; invoke(t169678, NM(330), SITE(110822), t169679, uint32_t(1)); }); })); t169677->put(NM(112), TX(6887)); t169677->put(NM(125), Value(1.0)); t169677->put(NM(126), TX(2081)); t169677->put(NM(95), TX(615)); t169677->put(NM(105), get(K_74218, NM(105), SITE(110823))); Value{t169677}; })}; invoke(t169675, NM(107), SITE(110824), t169676, uint32_t(3)); }); });
{ double e_74227 = 0.0;
for (; (e_74227 < 3.0); (e_74227 = (e_74227 + 1.0))) {
(void)({ const Value t169681 = K_74218; ({ const Value t169682[] = {Value(({ double t169683 = (num(get(q2_74219, NM(64), SITE(110825))) - 1.4); (t169683 + (e_74227 * 1.2)); })), Value((num(get(q2_74219, NM(88), SITE(110826))) - 0.35)), ({ Obj* t169684 = object(4); copyInto(t169684, ({ const Value t169685 = K_74218; ({ const Value t169686[] = {({ Value t169687 = add(get(q2_74219, NM(92), SITE(110827)), Value(3.0)); add(t169687, Value(e_74227)); })}; invoke(t169685, NM(330), SITE(110828), t169686, uint32_t(1)); }); })); t169684->put(NM(95), (truthy(big3_74225) ? TX(856) : TX(51))); t169684->put(NM(517), (truthy(big3_74225) ? TX(1034) : ({ 0.0; undefined; }))); t169684->put(NM(96), Value((truthy(double(i32(e_74227) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t169684}; })}; invoke(t169681, NM(107), SITE(110829), t169682, uint32_t(3)); }); });
} }
return undefined;
}
// jogger 95340
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value K_74260 = c[0]; Value q2_74261 = c[1]; Value T4_74262 = c[2]; 
(void)({ const Value t169792[] = {K_74260, get(q2_74261, NM(64), SITE(110905)), get(q2_74261, NM(88), SITE(110906)), get(q2_74261, NM(92), SITE(110907)), Value(80.0), Value(2.9), Value(object()), Value(function(w12282, "", 3, {K_74260, q2_74261}, 2))}; call(G.goes_2910, undefined, t169792, uint32_t(8)); });
return undefined;
}
// snowpoles 95663
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value K_74509 = c[0]; Value q2_74510 = c[1]; Value T4_74511 = c[2]; 
Value P14_74512 = ({ const Value t170477[] = {K_74509, T4_74511}; call(G.at7_2945, undefined, t170477, uint32_t(2)); }); Value f3_74513 = ({ const Value t170478[] = {K_74509}; call(G.near6_2075, undefined, t170478, uint32_t(1)); });
for (Walk t170479(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t170479.next();) { Value a2_74514 = t170479.now();
{
(void)({ const Value t170480 = P14_74512; ({ const Value t170481[] = {listed({listed({listed({a2_74514, Value(0.0)}), listed({a2_74514, Value(4.6)})}), listed({listed({a2_74514, Value(4.5)}), listed({add(a2_74514, Value(0.7)), Value(4.5)})})}), ({ const Value t170482[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_74513, undefined, t170482, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_74512, NM(200), SITE(111283))))))}; invoke(t170480, NM(213), SITE(111284), t170481, uint32_t(3)); }); });
for (Walk t170483(listed({Value(0.8), Value(2.0), Value(3.2)})); t170483.next();) { Value y_74515 = t170483.now();
(void)({ const Value t170484 = P14_74512; ({ const Value t170485[] = {Value((num(a2_74514) - 0.06)), y_74515, Value(0.12), Value(0.6), ({ const Value t170486[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_74513, undefined, t170486, uint32_t(1)); }), Value(false)}; invoke(t170484, NM(212), SITE(111285), t170485, uint32_t(6)); }); });
}
(void)({ const Value t170487 = P14_74512; ({ const Value t170488[] = {listed({listed({add(a2_74514, Value(0.42)), Value(4.5)}), listed({add(a2_74514, Value(1.0)), Value(4.5)}), listed({add(a2_74514, Value(0.71)), Value(3.9)})}), ({ const Value t170489[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_74513, undefined, t170489, uint32_t(1)); })}; invoke(t170487, NM(211), SITE(111286), t170488, uint32_t(2)); }); });
}
}
return undefined;
}
// stopsign 95715
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value K_74547 = c[0]; Value q2_74548 = c[1]; Value T4_74549 = c[2]; 
Value P14_74550 = ({ const Value t170587[] = {K_74547, T4_74549}; call(G.at7_2945, undefined, t170587, uint32_t(2)); }); Value f3_74551 = ({ const Value t170588[] = {K_74547}; call(G.near6_2075, undefined, t170588, uint32_t(1)); });
(void)({ const Value t170589[] = {K_74547, P14_74550, Value(0.0), Value(2.7)}; call(G.mast3_2954, undefined, t170589, uint32_t(4)); });
(void)({ const Value t170590 = P14_74550; ({ const Value t170591[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t170592[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_74551, undefined, t170592, uint32_t(1)); })}; invoke(t170590, NM(211), SITE(111349), t170591, uint32_t(2)); }); });
(void)({ const Value t170593 = P14_74550; ({ const Value t170594[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t170595[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_74551, undefined, t170595, uint32_t(1)); }), Value(1.0)}; invoke(t170593, NM(213), SITE(111350), t170594, uint32_t(3)); }); });
(void)({ const Value t170596 = P14_74550; ({ const Value t170597[] = {TX(8220), Value(0.0), Value(2.62), Value(0.19), ({ const Value t170598[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_74551, undefined, t170598, uint32_t(1)); })}; invoke(t170596, NM(60), SITE(111351), t170597, uint32_t(5)); }); });
if (less(({ const Value t170599 = T4_74549; ({ const Value t170600[] = {Value(1.0)}; invoke(t170599, NM(108), SITE(111352), t170600, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t170601[] = {K_74547, P14_74550, Value(0.0), Value(1.5), Value(0.36), Value(function(w12327, "", 0, {P14_74550, f3_74551}, 2))}; call(G.diamond_2955, undefined, t170601, uint32_t(6)); });
}
return undefined;
}
// eve4 96134
Value w12355(const Call& c) { (void)c;     Value e_74665 = c[0]; 
return Value(less(get(e_74665, NM(189), SITE(111505)), Value(0.3), 1));
}
// tools 97202
Value w12422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74887 = c[0]; Value f3_74888 = c[1]; Value t171239 = c[2]; if (t171239.undef()) t171239 = Value(900.0); Value w_74889 = t171239; Value t171240 = c[3]; if (t171240.undef()) t171240 = Value(3.0); Value scale_74890 = t171240; 
(void)({ const Value t171241 = get(self, NM(70), SITE(111715)); invoke(t171241, NM(54), SITE(111716), nullptr, uint32_t(0)); });
{ Finally fin_171242([&] {
(void)({ const Value t171243 = get(self, NM(70), SITE(111717)); invoke(t171243, NM(61), SITE(111718), nullptr, uint32_t(0)); });
});
{
return ({ const Value t171244 = self; ({ const Value t171245[] = {get(self, NM(70), SITE(111719)), w_74889, Value(300.0), made(SHAPE(1834), {s2_74887, scale_74890}), f3_74888}; invoke(t171244, NM(2571), SITE(111720), t171245, uint32_t(5)); }); });
}
}
}
// function 98007
Value w12475(const Call& c) { (void)c;   const Value g_75113 = c.fn->held_()[0];  Value i_75122 = c[0]; 
return Value(({ Value t171643 = get(i_75122, NM(64), SITE(112058)); !equal(t171643, get(g_75113, NM(64), SITE(112059))); }));
}
// nevada 100275
Value w12618(const Call& c) { (void)c;     Value R3_75979 = c[0]; 
return (truthy(get(R3_75979, NM(551), SITE(113079))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_75979, NM(1518), SITE(113078)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// constructor 104395
Value w13062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_77936 = c[0]; Value world_77937 = c[1]; Value track3_77938 = c[2]; Value stamps_77939 = c[3]; Value s2_77940 = c[4]; 
(void)({ const Value t176526 = gl_77936; set(self, NM(286), t176526, SITE(115304)); t176526; });
(void)({ const Value t176527 = world_77937; set(self, NM(30), t176527, SITE(115305)); t176527; });
(void)({ const Value t176528 = track3_77938; set(self, NM(104), t176528, SITE(115306)); t176528; });
(void)({ const Value t176529 = stamps_77939; set(self, NM(103), t176529, SITE(115307)); t176529; });
(void)({ const Value t176530 = stamps_77939; ({ const Value t176531[] = {s2_77940, Value(function(w13063, "", 1, {stamps_77939}, 2))}; invoke(t176530, NM(1728), SITE(115308), t176531, uint32_t(2)); }); });
(void)({ const Value t176533 = ({ const Value t176532 = get(stamps_77939, NM(63), SITE(115309)); set(self, NM(2917), t176532, SITE(115310)); t176532; }); set(self, NM(63), t176533, SITE(115311)); t176533; });
(void)({ const Value t176534 = get(get(self, NM(63), SITE(115312)), NM(91), SITE(115313)); set(self, NM(91), t176534, SITE(115314)); t176534; });
(void)({ const Value t176535 = get(world_77937, NM(327), SITE(115315)); set(self, NM(308), t176535, SITE(115316)); t176535; });
(void)({ const double t176536 = 9000000000.0; set(self, NM(570), Value(t176536), SITE(115317)); t176536; });
(void)({ const Value t176537 = construct(global(NM(375), SITE(115318)), nullptr, uint32_t(0)); set(self, NM(183), t176537, SITE(115319)); t176537; });
(void)({ const Value t176538 = construct(global(NM(375), SITE(115320)), nullptr, uint32_t(0)); set(self, NM(271), t176538, SITE(115321)); t176538; });
(void)({ const Value t176539 = construct(global(NM(375), SITE(115322)), nullptr, uint32_t(0)); set(self, NM(596), t176539, SITE(115323)); t176539; });
(void)({ const Value t176540 = Value(array()); set(self, NM(1716), t176540, SITE(115324)); t176540; });
(void)({ const double t176541 = 0.0; set(self, NM(307), Value(t176541), SITE(115325)); t176541; });
(void)({ const double t176542 = 0.0; set(self, NM(20), Value(t176542), SITE(115326)); t176542; });
(void)({ const Value t176543 = construct(global(NM(375), SITE(115327)), nullptr, uint32_t(0)); set(self, NM(434), t176543, SITE(115328)); t176543; });
(void)({ const Value t176546 = (truthy(({ const Value t176545 = get(world_77937, NM(71), SITE(115329)); truthy(t176545) ? t176545 : Value(equal(get(get(world_77937, NM(63), SITE(115330)), NM(1), SITE(115331)), TX(43))); })) ? null : ({ const Value t176544[] = {self}; construct(G.Rails_3079, t176544, uint32_t(1)); })); set(self, NM(1049), t176546, SITE(115332)); t176546; });
(void)({ const Value t176550 = ({ const Value t176548 = stamps_77939; Value t176547 = get(t176548, NM(812), SITE(115333)); if (!truthy(t176547)) { t176547 = ({ const Value t176549[] = {gl_77936, stamps_77939}; construct(G.Close2_3187, t176549, uint32_t(2)); }); set(t176548, NM(812), t176547, SITE(115334)); } t176547; }); set(self, NM(812), t176550, SITE(115335)); t176550; });
(void)({ const Value t176554 = ((equal(get(get(world_77937, NM(63), SITE(115338)), NM(1), SITE(115339)), TX(43)) && !truthy(get(world_77937, NM(71), SITE(115340)))) ? ({ const Value t176552 = stamps_77939; Value t176551 = get(t176552, NM(299), SITE(115336)); if (!truthy(t176551)) { t176551 = ({ const Value t176553[] = {gl_77936, world_77937, stamps_77939}; construct(G.Moon_3208, t176553, uint32_t(3)); }); set(t176552, NM(299), t176551, SITE(115337)); } t176551; }) : null); set(self, NM(299), t176554, SITE(115341)); t176554; });
if (truthy(get(world_77937, NM(71), SITE(115342)))) {
(void)({ const Value t176558 = ({ const Value t176556 = stamps_77939; Value t176555 = get(t176556, NM(2982), SITE(115343)); if (!truthy(t176555)) { t176555 = ({ const Value t176557 = Value(function(w13064, "", 0, {gl_77936}, 2)); call(t176557, undefined, nullptr, uint32_t(0)); }); set(t176556, NM(2982), t176555, SITE(115344)); } t176555; }); set(self, NM(2982), t176558, SITE(115345)); t176558; });
}
return self;
}
// plate 106302
Value w13373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79615 = c[0]; Value y_79616 = c[1]; Value w_79617 = c[2]; Value h4_79618 = c[3]; 
Value d_79619 = glue({TX(1625), Value((num(x_79615) - (num(w_79617) / 2.0))), TX(25), Value((num(y_79616) - (num(h4_79618) / 2.0))), TX(2430), w_79617, TX(2431), h4_79618, TX(2430), Value((-num(w_79617))), TX(2427)});
(void)({ const Value t180068 = self; ({ const Value t180069[] = {d_79619, TX(2375)}; invoke(t180068, NM(166), SITE(118838), t180069, uint32_t(2)); }); });
(void)({ const Value t180070 = self; ({ const Value t180071[] = {d_79619, Value(0.5), TX(1414), Value(0.7)}; invoke(t180070, NM(168), SITE(118839), t180071, uint32_t(4)); }); });
return undefined;
}
// line4 106558
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value l_79649 = c[0]; Value x_79650 = c[1]; 
if (less(x_79650, element(element(l_79649, 0.0), 0.0), 2)) {
return element(element(l_79649, 0.0), 1.0);
}
{ double i_79651 = 1.0;
for (; ({ double t180115 = i_79651; less(Value(t180115), lengthOf(l_79649, SITE(118856)), 0); }); (i_79651 = (i_79651 + 1.0))) {
if (less(x_79650, element(element(l_79649, i_79651), 0.0), 2)) {
return ({ const Value t180116[] = {element(element(l_79649, (i_79651 - 1.0)), 1.0), element(element(l_79649, i_79651), 1.0), Value(({ double t180118 = (num(x_79650) - num(element(element(l_79649, (i_79651 - 1.0)), 0.0))); (t180118 / Jmax(0.000001, ({ Value t180117 = element(element(l_79649, i_79651), 0.0); (num(t180117) - num(element(element(l_79649, (i_79651 - 1.0)), 0.0))); }))); }))}; call(G.mix_26, undefined, t180116, uint32_t(3)); });
}
} }
return element(({ const Value t180119 = l_79649; ({ const Value t180120[] = {Value((-1.0))}; invoke(t180119, NM(6), SITE(118857), t180120, uint32_t(1)); }); }), 1.0);
}
// shell2 107370
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79744 = c[0]; 
Value d_79745 = ({ const Value t180248 = G.shells_3417; ({ const Value t180249[] = {s2_79744}; invoke(t180248, NM(159), SITE(118888), t180249, uint32_t(1)); }); });
if (!truthy(d_79745)) {
(void)({ const Value t180250 = G.shells_3417; ({ const Value t180251[] = {s2_79744, (d_79745 = add(add(TX(1625), ({ const Value t180260 = ({ const Value t180258 = ({ Arr* t180252 = array(2); spread(t180252, s2_79744); spread(t180252, ({ const Value t180256 = ({ const Value t180255 = ({ const Value t180253 = s2_79744; ({ const Value t180254[] = {Value(0.0), (truthy(element(element(s2_79744, (num(lengthOf(s2_79744, SITE(118889))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t180253, NM(197), SITE(118890), t180254, uint32_t(2)); }); }); invoke(t180255, NM(187), SITE(118891), nullptr, uint32_t(0)); }); ({ const Value t180257[] = {Value(function(w13406, "", 1, {}, 2))}; invoke(t180256, NM(41), SITE(118892), t180257, uint32_t(1)); }); })); Value{t180252}; }); ({ const Value t180259[] = {Value(function(w13407, "", 1, {}, 2))}; invoke(t180258, NM(41), SITE(118893), t180259, uint32_t(1)); }); }); ({ const Value t180261[] = {TX(2426)}; invoke(t180260, NM(42), SITE(118894), t180261, uint32_t(1)); }); })), TX(2427)))}; invoke(t180250, NM(162), SITE(118895), t180251, uint32_t(2)); }); });
}
return d_79745;
}
// dim7 107385
Value w13409(const Call& c) { (void)c;     Value P14_79753 = c[0]; 
return Value(!truthy(get(get(P14_79753, NM(94), SITE(118906)), NM(190), SITE(118907))));
}
// function 108206
Value w13467(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79910 = c.fn->held_()[0];   
return ({ const Value t180871 = P14_79910; ({ const Value t180872[] = {({ const Value t180873[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3413, undefined, t180873, uint32_t(4)); }), TX(1414), Value(0.55)}; invoke(t180871, NM(166), SITE(119087), t180872, uint32_t(3)); }); });
}
// lid 109091
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80059 = c[0]; 
(void)({ const Value t181972 = P14_80059; ({ const Value t181973[] = {({ const Value t181974[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3413, undefined, t181974, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t181972, NM(166), SITE(119389), t181973, uint32_t(3)); }); });
(void)({ const Value t181975 = P14_80059; ({ const Value t181976[] = {({ const Value t181977[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3413, undefined, t181977, uint32_t(4)); }), TX(2479), Value(0.6)}; invoke(t181975, NM(166), SITE(119390), t181976, uint32_t(3)); }); });
return undefined;
}
// bare3 110422
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80287 = c[0]; Value t183216 = c[1]; if (t183216.undef()) t183216 = Value(96.0); Value h4_80288 = t183216; 
(void)({ const Value t183217 = P14_80287; ({ const Value t183218[] = {({ const Value t183219[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3413, undefined, t183219, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183217, NM(166), SITE(119755), t183218, uint32_t(2)); }); });
(void)({ const Value t183220 = P14_80287; ({ const Value t183221[] = {({ const Value t183222[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3413, undefined, t183222, uint32_t(5)); }), TX(2448)}; invoke(t183220, NM(76), SITE(119756), t183221, uint32_t(2)); }); });
(void)({ const Value t183223 = P14_80287; ({ const Value t183224[] = {({ const Value t183225[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3414, undefined, t183225, uint32_t(4)); }), TX(2448)}; invoke(t183223, NM(166), SITE(119757), t183224, uint32_t(2)); }); });
(void)({ const Value t183226 = P14_80287; ({ const Value t183227[] = {({ const Value t183228[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3413, undefined, t183228, uint32_t(4)); }), TX(1414)}; invoke(t183226, NM(166), SITE(119758), t183227, uint32_t(2)); }); });
(void)f4350(P14_80287, h4_80288, 118.0);
return undefined;
}
// moontail 111811
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80556 = c[0]; Value w_80557 = c[1]; Value y_80558 = c[2]; 
Value d_80559 = ({ const Value t184953[] = {Value((-num(w_80557))), y_80558, w_80557, add(y_80558, Value(18.0)), Value(3.0)}; call(G.bx_3413, undefined, t184953, uint32_t(5)); });
(void)({ const Value t184954 = P14_80556; ({ const Value t184955[] = {d_80559, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t184954, NM(166), SITE(120327), t184955, uint32_t(2)); }); });
(void)({ const Value t184956 = P14_80556; ({ const Value t184957[] = {d_80559, y_80558, add(y_80558, Value(18.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t184956, NM(201), SITE(120328), t184957, uint32_t(4)); }); });
(void)({ const Value t184958[] = {P14_80556, TX(23), ({ const Value t184959[] = {Value((num(w_80557) - 42.0)), add(y_80558, Value(5.0)), Value((num(w_80557) - 6.0)), add(y_80558, Value(13.0)), Value(3.0)}; call(G.bx_3413, undefined, t184959, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184958, uint32_t(3)); });
(void)({ const Value t184960[] = {P14_80556, TX(1838), ({ const Value t184961[] = {Value((num(w_80557) - 54.0)), add(y_80558, Value(5.0)), Value((num(w_80557) - 47.0)), add(y_80558, Value(13.0)), Value(2.0)}; call(G.bx_3413, undefined, t184961, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184960, uint32_t(3)); });
(void)({ const Value t184962 = P14_80556; ({ const Value t184963[] = {TX(2459), ({ const Value t184964[] = {Value((num(w_80557) - 72.0)), add(y_80558, Value(6.0)), Value((num(w_80557) - 60.0)), add(y_80558, Value(12.0)), Value(2.0)}; call(G.bx_3413, undefined, t184964, uint32_t(5)); })}; invoke(t184962, NM(225), SITE(120329), t184963, uint32_t(2)); }); });
return undefined;
}
// back 112070
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80615 = c[0]; 
Value d_80616 = ({ const Value t185242[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3413, undefined, t185242, uint32_t(5)); });
(void)({ const Value t185243 = P14_80615; ({ const Value t185244[] = {d_80616, Value(0.7), TX(2429), Value(0.8)}; invoke(t185243, NM(168), SITE(120411), t185244, uint32_t(4)); }); });
(void)({ const Value t185245 = P14_80615; ({ const Value t185246[] = {({ const Value t185247[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3413, undefined, t185247, uint32_t(5)); }), TX(2434)}; invoke(t185245, NM(166), SITE(120412), t185246, uint32_t(2)); }); });
(void)({ const Value t185248[] = {P14_80615, TX(23), ({ const Value t185249[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3413, undefined, t185249, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185248, uint32_t(3)); });
(void)({ const Value t185250[] = {P14_80615, TX(1838), ({ const Value t185251[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3413, undefined, t185251, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185250, uint32_t(3)); });
return undefined;
}
// front 115831
Value w13933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81592 = c[0]; 
(void)({ const Value t192713 = P14_81592; ({ const Value t192714[] = {({ const Value t192715[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t192715, uint32_t(4)); }), TX(1414)}; invoke(t192713, NM(166), SITE(122942), t192714, uint32_t(2)); }); });
(void)({ const Value t192716 = P14_81592; ({ const Value t192717[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t192716, NM(518), SITE(122943), t192717, uint32_t(3)); }); });
(void)({ const Value t192718 = P14_81592; ({ const Value t192719[] = {({ const Value t192720[] = {G.E60f_3611}; call(G.half2_3567, undefined, t192720, uint32_t(1)); })}; invoke(t192718, NM(166), SITE(122944), t192719, uint32_t(1)); }); });
(void)({ const Value t192721 = P14_81592; ({ const Value t192722[] = {({ const Value t192723[] = {G.E60f_3611}; call(G.half2_3567, undefined, t192723, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(1.0), TX(1748), Value(0.08)})})}; invoke(t192721, NM(201), SITE(122945), t192722, uint32_t(4)); }); });
(void)({ const Value t192724[] = {P14_81592, get(get(P14_81592, NM(94), SITE(122946)), NM(1037), SITE(122947)), Value(function(w13934, "", 0, {P14_81592}, 2))}; call(G.dress5_3577, undefined, t192724, uint32_t(3)); });
(void)({ const Value t192725 = P14_81592; ({ const Value t192726[] = {({ const Value t192727[] = {TX(10059)}; call(G.half2_3567, undefined, t192727, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t192725, NM(201), SITE(122948), t192726, uint32_t(4)); }); });
(void)({ const Value t192728 = P14_81592; ({ const Value t192729[] = {({ const Value t192730[] = {TX(10060)}; call(G.shut_3569, undefined, t192730, uint32_t(1)); }), TX(1414)}; invoke(t192728, NM(76), SITE(122949), t192729, uint32_t(2)); }); });
(void)({ const Value t192731 = P14_81592; ({ const Value t192732[] = {TX(1838), ({ const Value t192733[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3572, undefined, t192733, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t192731, NM(225), SITE(122950), t192732, uint32_t(3)); }); });
(void)({ const Value t192734 = P14_81592; ({ const Value t192735[] = {({ const Value t192736[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3572, undefined, t192736, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t192734, NM(1754), SITE(122951), t192735, uint32_t(4)); }); });
for (Walk t192737(listed({Value(45.0), Value(46.8), Value(48.6)})); t192737.next();) { Value y_81596 = t192737.now();
(void)({ const Value t192738 = P14_81592; ({ const Value t192739[] = {glue({TX(10061), y_81596, TX(10062)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t192738, NM(1753), SITE(122952), t192739, uint32_t(4)); }); });
}
(void)({ const Value t192740 = P14_81592; ({ const Value t192741[] = {({ const Value t192742[] = {TX(10063)}; call(G.half2_3567, undefined, t192742, uint32_t(1)); }), TX(1414), Value(0.8)}; invoke(t192740, NM(166), SITE(122953), t192741, uint32_t(3)); }); });
for (Walk t192743(listed({Value(33.2), Value(36.0), Value(38.8)})); t192743.next();) { Value y_81597 = t192743.now();
(void)({ const Value t192744 = P14_81592; ({ const Value t192745[] = {glue({TX(1625), Value(((-34.0) - ((num(y_81597) - 31.0) * 0.4))), TX(25), y_81597, TX(8728), Value((34.0 + ((num(y_81597) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t192744, NM(168), SITE(122954), t192745, uint32_t(4)); }); });
}
(void)({ const Value t192746 = P14_81592; ({ const Value t192747[] = {({ const Value t192748[] = {TX(10064)}; call(G.arch2_3568, undefined, t192748, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t192746, NM(168), SITE(122955), t192747, uint32_t(4)); }); });
(void)({ const Value t192749 = P14_81592; ({ const Value t192750[] = {({ const Value t192751[] = {TX(10065)}; call(G.half2_3567, undefined, t192751, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.26)})})}; invoke(t192749, NM(201), SITE(122956), t192750, uint32_t(4)); }); });
(void)({ const Value t192752 = P14_81592; ({ const Value t192753[] = {({ const Value t192754[] = {TX(10066)}; call(G.arch2_3568, undefined, t192754, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t192752, NM(168), SITE(122957), t192753, uint32_t(4)); }); });
(void)({ const Value t192755 = P14_81592; ({ const Value t192756[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t192755, NM(547), SITE(122958), t192756, uint32_t(4)); }); });
(void)({ const Value t192757 = P14_81592; ({ const Value t192758[] = {({ const Value t192759[] = {TX(10067)}; call(G.run4_3570, undefined, t192759, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192757, NM(1753), SITE(122959), t192758, uint32_t(4)); }); });
return undefined;
}
// c2 116401
Value f13953(double x_81683, double y_81684, double r_81685, Value k_81686, Value l_81687, Value P14_81676) { Globals& G = *now_; 
Value m3_81688 = (truthy(x_81683) ? TX(562) : TX(1336));
(void)({ const Value t193911 = P14_81676; const Value t193912 = element(t193911, m3_81688); ({ const Value t193913[] = {({ const Value t193914[] = {Value(x_81683), Value(y_81684), Value(r_81685)}; call(G.ov2_3571, undefined, t193914, uint32_t(3)); }), TX(1413)}; call(t193912, t193911, t193913, uint32_t(2)); }); });
(void)({ const Value t193915 = P14_81676; const Value t193916 = element(t193915, (truthy(x_81683) ? TX(10266) : TX(1346))); ({ const Value t193917[] = {({ const Value t193918[] = {Value(x_81683), Value(y_81684), Value(r_81685)}; call(G.ov2_3571, undefined, t193918, uint32_t(3)); }), Value((y_81684 - r_81685)), Value((y_81684 + r_81685)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; call(t193916, t193915, t193917, uint32_t(4)); }); });
(void)({ const Value t193919 = P14_81676; const Value t193920 = element(t193919, (truthy(x_81683) ? TX(8307) : TX(6178))); ({ const Value t193921[] = {({ const Value t193922[] = {Value(x_81683), Value(y_81684), Value(r_81685)}; call(G.ov2_3571, undefined, t193922, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; call(t193920, t193919, t193921, uint32_t(4)); }); });
(void)({ const Value t193923 = P14_81676; ({ const Value t193924[] = {k_81686, ({ const Value t193925[] = {Value(x_81683), Value(y_81684), Value((r_81685 * 0.82))}; call(G.ov2_3571, undefined, t193925, uint32_t(3)); }), l_81687}; invoke(t193923, NM(225), SITE(123341), t193924, uint32_t(3)); }); });
return undefined;
}
// dash 119837
Value w14107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82536 = c[0]; 
(void)({ const Value t199801[] = {P14_82536, TX(11463), Value((-28.0)), Value((-16.2))}; call(G.lid3_3664, undefined, t199801, uint32_t(4)); });
(void)({ const Value t199802 = P14_82536; ({ const Value t199803[] = {TX(11464), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t199802, NM(166), SITE(125609), t199803, uint32_t(2)); }); });
(void)({ const Value t199804 = P14_82536; ({ const Value t199805[] = {TX(11465), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t199804, NM(166), SITE(125610), t199805, uint32_t(2)); }); });
(void)({ const Value t199806 = P14_82536; ({ const Value t199807[] = {TX(11466), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t199806, NM(168), SITE(125611), t199807, uint32_t(4)); }); });
(void)({ const Value t199808 = P14_82536; ({ const Value t199809[] = {TX(11467), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t199808, NM(168), SITE(125612), t199809, uint32_t(4)); }); });
Value c2_82537 = TX(11468);
(void)({ const Value t199810 = P14_82536; ({ const Value t199811[] = {c2_82537, TX(1414)}; invoke(t199810, NM(166), SITE(125613), t199811, uint32_t(2)); }); });
(void)({ const Value t199812 = P14_82536; ({ const Value t199813[] = {c2_82537, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t199812, NM(201), SITE(125614), t199813, uint32_t(4)); }); });
(void)({ const Value t199814 = P14_82536; ({ const Value t199815[] = {c2_82537, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t199814, NM(168), SITE(125615), t199815, uint32_t(4)); }); });
(void)({ const Value t199816 = P14_82536; ({ const Value t199817[] = {({ const Value t199818[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3652, undefined, t199818, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199816, NM(166), SITE(125616), t199817, uint32_t(2)); }); });
for (Walk t199819(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t199819.next();) { Value x_82538 = t199819.now();
(void)({ const Value t199820 = P14_82536; ({ const Value t199821[] = {({ const Value t199822[] = {Value((num(x_82538) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3652, undefined, t199822, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t199820, NM(166), SITE(125617), t199821, uint32_t(2)); }); });
}
(void)({ const Value t199823[] = {P14_82536, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t199823, uint32_t(7)); });
(void)({ const Value t199824[] = {P14_82536, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3662, undefined, t199824, uint32_t(4)); });
(void)({ const Value t199825[] = {P14_82536, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t199825, uint32_t(7)); });
(void)({ const Value t199826[] = {P14_82536, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t199826, uint32_t(7)); });
(void)({ const Value t199827[] = {P14_82536, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t199827, uint32_t(7)); });
(void)({ const Value t199828 = P14_82536; ({ const Value t199829[] = {TX(11469), Value(0.4), TX(1414), Value(0.7)}; invoke(t199828, NM(168), SITE(125618), t199829, uint32_t(4)); }); });
(void)({ const Value t199830 = P14_82536; ({ const Value t199831[] = {({ const Value t199832[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3652, undefined, t199832, uint32_t(5)); }), TX(1414)}; invoke(t199830, NM(166), SITE(125619), t199831, uint32_t(2)); }); });
(void)({ const Value t199833 = P14_82536; ({ const Value t199834[] = {({ const Value t199835[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3653, undefined, t199835, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t199833, NM(166), SITE(125620), t199834, uint32_t(2)); }); });
(void)({ const Value t199836 = P14_82536; ({ const Value t199837[] = {({ const Value t199838[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3652, undefined, t199838, uint32_t(5)); }), TX(1414)}; invoke(t199836, NM(166), SITE(125621), t199837, uint32_t(2)); }); });
(void)({ const Value t199839 = P14_82536; ({ const Value t199840[] = {TX(11470), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t199839, NM(166), SITE(125622), t199840, uint32_t(2)); }); });
(void)({ const Value t199841 = P14_82536; ({ const Value t199842[] = {TX(11471), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t199841, NM(168), SITE(125623), t199842, uint32_t(4)); }); });
for (Walk t199843(listed({Value(37.0), Value(46.4), Value(55.8)})); t199843.next();) { Value x_82539 = t199843.now();
{
(void)({ const Value t199844 = P14_82536; ({ const Value t199845[] = {({ const Value t199846[] = {x_82539, Value((-46.6)), Value(3.3)}; call(G.el_3653, undefined, t199846, uint32_t(3)); }), TX(1414)}; invoke(t199844, NM(166), SITE(125624), t199845, uint32_t(2)); }); });
(void)({ const Value t199847 = P14_82536; ({ const Value t199848[] = {({ const Value t199849[] = {x_82539, Value((-46.6)), Value(3.3)}; call(G.el_3653, undefined, t199849, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t199847, NM(168), SITE(125625), t199848, uint32_t(4)); }); });
(void)({ const Value t199850 = P14_82536; ({ const Value t199851[] = {({ const Value t199852[] = {Value((num(x_82539) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3652, undefined, t199852, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t199850, NM(166), SITE(125626), t199851, uint32_t(2)); }); });
}
}
(void)({ const Value t199853[] = {P14_82536, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3665, undefined, t199853, uint32_t(5)); });
return undefined;
}
// front 120142
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82609 = c[0]; 
(void)({ const Value t200334 = P14_82609; ({ const Value t200335[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t200334, NM(518), SITE(125815), t200335, uint32_t(3)); }); });
(void)({ const Value t200336 = P14_82609; ({ const Value t200337[] = {TX(11555), TX(1414)}; invoke(t200336, NM(166), SITE(125816), t200337, uint32_t(2)); }); });
Value O2_82610 = ({ const Value t200338[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3650, undefined, t200338, uint32_t(1)); });
(void)({ const Value t200339[] = {P14_82609, O2_82610, Value(90.75), Value(131.5), made(SHAPE(1956), {Value(0.45), Value(0.3)})}; call(G.shell3_3654, undefined, t200339, uint32_t(5)); });
(void)({ const Value t200340[] = {P14_82609, ({ const Value t200341[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3650, undefined, t200341, uint32_t(1)); }), ({ const Value t200342[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3650, undefined, t200342, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t200340, uint32_t(6)); });
(void)({ const Value t200343 = P14_82609; ({ const Value t200344[] = {TX(11556), Value(1.0), TX(1414)}; invoke(t200343, NM(168), SITE(125817), t200344, uint32_t(3)); }); });
(void)({ const Value t200345 = P14_82609; ({ const Value t200346[] = {TX(11557), Value(1.0), TX(1414)}; invoke(t200345, NM(168), SITE(125818), t200346, uint32_t(3)); }); });
(void)({ const Value t200347 = P14_82609; ({ const Value t200348[] = {({ const Value t200349[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3650, undefined, t200349, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1345), Value(0.75)}), listed({Value(0.45), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t200347, NM(201), SITE(125819), t200348, uint32_t(4)); }); });
(void)({ const Value t200350[] = {P14_82609, TX(11558), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1406), Value(0.35)})})}; call(G.side4_3658, undefined, t200350, uint32_t(5)); });
for (Walk t200351(listed({Value(1.0)})); t200351.next();) { Value x_82616 = t200351.now();
(void)({ const Value t200352 = P14_82609; ({ const Value t200353[] = {TX(11559), Value(0.5), TX(1406), Value(0.7)}; invoke(t200352, NM(1753), SITE(125820), t200353, uint32_t(4)); }); });
}
(void)({ const Value t200354 = P14_82609; ({ const Value t200355[] = {TX(11560), Value(0.95), TX(1414), Value(0.85)}; invoke(t200354, NM(168), SITE(125821), t200355, uint32_t(4)); }); });
(void)({ const Value t200356 = P14_82609; ({ const Value t200357[] = {TX(11561), Value(0.6), TX(1414), Value(0.75)}; invoke(t200356, NM(1753), SITE(125822), t200357, uint32_t(4)); }); });
(void)({ const Value t200358 = P14_82609; ({ const Value t200359[] = {TX(11562), Value(0.4), TX(2429), Value(0.55)}; invoke(t200358, NM(1753), SITE(125823), t200359, uint32_t(4)); }); });
(void)({ const Value t200360[] = {P14_82609, TX(11563), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.35), TX(1345), Value(0.5)}), listed({Value(0.7), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.4)})})}; call(G.side4_3658, undefined, t200360, uint32_t(5)); });
Value L2_82611 = TX(11564);
(void)({ const Value t200361 = P14_82609; ({ const Value t200362[] = {TX(11565), TX(1345), Value(0.45)}; invoke(t200361, NM(76), SITE(125824), t200362, uint32_t(3)); }); });
(void)({ const Value t200363 = P14_82609; ({ const Value t200364[] = {TX(11566), Value(0.4), TX(1406), Value(0.5)}; invoke(t200363, NM(1753), SITE(125825), t200364, uint32_t(4)); }); });
(void)({ const Value t200365 = P14_82609; ({ const Value t200366[] = {L2_82611, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t200365, NM(76), SITE(125826), t200366, uint32_t(2)); }); });
Value i_82612 = TX(11567);
(void)({ const Value t200367 = P14_82609; ({ const Value t200368[] = {i_82612, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t200367, NM(76), SITE(125827), t200368, uint32_t(2)); }); });
(void)({ const Value t200369 = P14_82609; ({ const Value t200370[] = {i_82612, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t200369, NM(1754), SITE(125828), t200370, uint32_t(4)); }); });
(void)({ const Value t200371 = P14_82609; ({ const Value t200372[] = {TX(11568), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t200371, NM(76), SITE(125829), t200372, uint32_t(2)); }); });
(void)({ const Value t200373 = P14_82609; ({ const Value t200374[] = {({ const Value t200375[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3652, undefined, t200375, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t200373, NM(76), SITE(125830), t200374, uint32_t(2)); }); });
(void)({ const Value t200376 = P14_82609; ({ const Value t200377[] = {({ const Value t200378[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3652, undefined, t200378, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t200376, NM(1753), SITE(125831), t200377, uint32_t(4)); }); });
(void)({ const Value t200379 = P14_82609; ({ const Value t200380[] = {({ const Value t200381[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3653, undefined, t200381, uint32_t(3)); }), TX(1414)}; invoke(t200379, NM(76), SITE(125832), t200380, uint32_t(2)); }); });
(void)({ const Value t200382 = P14_82609; ({ const Value t200383[] = {TX(173), ({ const Value t200384[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3653, undefined, t200384, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t200382, NM(225), SITE(125833), t200383, uint32_t(3)); }); });
if (!truthy(({ const Value t200385[] = {P14_82609, TX(173)}; call(G.on2_3656, undefined, t200385, uint32_t(2)); }))) {
(void)({ const Value t200386 = P14_82609; ({ const Value t200387[] = {({ const Value t200388[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3653, undefined, t200388, uint32_t(3)); }), TX(1557), Value(0.7)}; invoke(t200386, NM(76), SITE(125834), t200387, uint32_t(3)); }); });
}
(void)({ const Value t200389 = P14_82609; ({ const Value t200390[] = {TX(8301), ({ const Value t200391[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3653, undefined, t200391, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t200389, NM(225), SITE(125835), t200390, uint32_t(3)); }); });
(void)({ const Value t200392 = P14_82609; ({ const Value t200393[] = {({ const Value t200394[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3653, undefined, t200394, uint32_t(3)); }), TX(1414), Value(0.5)}; invoke(t200392, NM(76), SITE(125836), t200393, uint32_t(3)); }); });
(void)({ const Value t200395 = P14_82609; ({ const Value t200396[] = {TX(1838), TX(11569), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t200395, NM(225), SITE(125837), t200396, uint32_t(3)); }); });
for (Walk t200397(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t200397.next();) { Value x_82617 = t200397.now();
(void)({ const Value t200398 = P14_82609; ({ const Value t200399[] = {glue({TX(1625), x_82617, TX(10467), add(x_82617, Value(0.6)), TX(11570)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t200398, NM(1753), SITE(125838), t200399, uint32_t(4)); }); });
}
(void)({ const Value t200400 = P14_82609; ({ const Value t200401[] = {TX(11571), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t200400, NM(1753), SITE(125839), t200401, uint32_t(4)); }); });
(void)({ const Value t200402 = P14_82609; ({ const Value t200403[] = {TX(11572), TX(1557), Value(0.22)}; invoke(t200402, NM(76), SITE(125840), t200403, uint32_t(3)); }); });
(void)({ const Value t200404 = P14_82609; ({ const Value t200405[] = {L2_82611, Value(0.5), TX(1414), Value(0.85)}; invoke(t200404, NM(1753), SITE(125841), t200405, uint32_t(4)); }); });
(void)({ const Value t200406 = P14_82609; ({ const Value t200407[] = {({ const Value t200408[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3650, undefined, t200408, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.45), TX(1345), Value(0.25)}), listed({Value(0.8), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t200406, NM(201), SITE(125842), t200407, uint32_t(4)); }); });
(void)({ const Value t200409 = P14_82609; ({ const Value t200410[] = {TX(11573), TX(1406), Value(0.55)}; invoke(t200409, NM(76), SITE(125843), t200410, uint32_t(3)); }); });
(void)({ const Value t200411 = P14_82609; ({ const Value t200412[] = {TX(11573), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.3)})})}; invoke(t200411, NM(1754), SITE(125844), t200412, uint32_t(4)); }); });
(void)({ const Value t200413 = P14_82609; ({ const Value t200414[] = {TX(11574), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t200413, NM(1753), SITE(125845), t200414, uint32_t(4)); }); });
Value e_82613 = TX(11575);
(void)({ const Value t200415 = P14_82609; ({ const Value t200416[] = {e_82613, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(0.8), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t200415, NM(201), SITE(125846), t200416, uint32_t(4)); }); });
(void)({ const Value t200417 = P14_82609; ({ const Value t200418[] = {TX(11576), Value(0.4), TX(2429), Value(0.5)}; invoke(t200417, NM(1753), SITE(125847), t200418, uint32_t(4)); }); });
Value m3_82614 = TX(11577);
(void)({ const Value t200419 = P14_82609; ({ const Value t200420[] = {m3_82614, TX(1414)}; invoke(t200419, NM(166), SITE(125848), t200420, uint32_t(2)); }); });
for (Walk t200421(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t200421.next();) { const Value t200422 = listOf(t200421.now()); Value y_82618 = element(t200422, 0.0); Value x_82619 = element(t200422, 1.0);
(void)({ const Value t200423 = P14_82609; ({ const Value t200424[] = {glue({TX(1625), Value((-num(x_82619))), TX(25), add(y_82618, Value(0.4)), TX(11578), Value((num(y_82618) - 0.4)), TX(8490), Value((num(y_82618) - 0.4)), TX(190), x_82619, TX(25), add(y_82618, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t200423, NM(168), SITE(125849), t200424, uint32_t(4)); }); });
}
(void)({ const Value t200425 = P14_82609; ({ const Value t200426[] = {TX(11579), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t200425, NM(1753), SITE(125850), t200426, uint32_t(4)); }); });
(void)({ const Value t200427 = P14_82609; ({ const Value t200428[] = {TX(11580), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t200427, NM(1753), SITE(125851), t200428, uint32_t(4)); }); });
(void)({ const Value t200429 = P14_82609; ({ const Value t200430[] = {m3_82614, Value(0.5), TX(1414), Value(0.8)}; invoke(t200429, NM(168), SITE(125852), t200430, uint32_t(4)); }); });
Value b_82615 = TX(11581);
(void)({ const Value t200431 = P14_82609; ({ const Value t200432[] = {b_82615, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t200431, NM(201), SITE(125853), t200432, uint32_t(4)); }); });
(void)({ const Value t200433 = P14_82609; ({ const Value t200434[] = {TX(11582), Value(0.35), TX(2429), Value(0.4)}; invoke(t200433, NM(168), SITE(125854), t200434, uint32_t(4)); }); });
(void)({ const Value t200435 = P14_82609; ({ const Value t200436[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t200435, NM(547), SITE(125855), t200436, uint32_t(4)); }); });
return undefined;
}
// dash 122373
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83201 = c[0]; 
(void)({ const Value t204334 = P14_83201; ({ const Value t204335[] = {({ const Value t204336[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3572, undefined, t204336, uint32_t(5)); }), TX(1414)}; invoke(t204334, NM(166), SITE(127338), t204335, uint32_t(2)); }); });
(void)({ const Value t204337 = P14_83201; ({ const Value t204338[] = {({ const Value t204339[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3572, undefined, t204339, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204337, NM(201), SITE(127339), t204338, uint32_t(4)); }); });
(void)({ const Value t204340 = P14_83201; ({ const Value t204341[] = {({ const Value t204342[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3572, undefined, t204342, uint32_t(4)); }), TX(1414)}; invoke(t204340, NM(166), SITE(127340), t204341, uint32_t(2)); }); });
Value d_83202 = ({ const Value t204343[] = {TX(12355)}; call(G.shut_3569, undefined, t204343, uint32_t(1)); });
(void)({ const Value t204344 = P14_83201; ({ const Value t204345[] = {d_83202, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t204344, NM(166), SITE(127341), t204345, uint32_t(2)); }); });
(void)({ const Value t204346 = P14_83201; ({ const Value t204347[] = {d_83202, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t204346, NM(201), SITE(127342), t204347, uint32_t(4)); }); });
(void)({ const Value t204348 = P14_83201; ({ const Value t204349[] = {({ const Value t204350[] = {TX(12356)}; call(G.shut_3569, undefined, t204350, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t204348, NM(201), SITE(127343), t204349, uint32_t(4)); }); });
(void)({ const Value t204351 = P14_83201; ({ const Value t204352[] = {({ const Value t204353[] = {TX(12357)}; call(G.run4_3570, undefined, t204353, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t204351, NM(168), SITE(127344), t204352, uint32_t(4)); }); });
(void)({ const Value t204354 = P14_83201; ({ const Value t204355[] = {({ const Value t204356[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3572, undefined, t204356, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t204354, NM(166), SITE(127345), t204355, uint32_t(3)); }); });
(void)({ const Value t204357[] = {P14_83201, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t204357, uint32_t(7)); });
(void)({ const Value t204358[] = {P14_83201, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t204358, uint32_t(7)); });
(void)({ const Value t204359 = P14_83201; ({ const Value t204360[] = {({ const Value t204361[] = {TX(12358)}; call(G.shut_3569, undefined, t204361, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t204359, NM(166), SITE(127346), t204360, uint32_t(2)); }); });
(void)({ const Value t204362 = P14_83201; ({ const Value t204363[] = {({ const Value t204364[] = {TX(12359)}; call(G.shut_3569, undefined, t204364, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t204362, NM(166), SITE(127347), t204363, uint32_t(2)); }); });
(void)({ const Value t204365 = P14_83201; ({ const Value t204366[] = {({ const Value t204367[] = {TX(12360)}; call(G.run4_3570, undefined, t204367, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t204365, NM(168), SITE(127348), t204366, uint32_t(4)); }); });
for (Walk t204368(listed({Value((-33.4)), Value(33.4)})); t204368.next();) { Value x_83203 = t204368.now();
{
Value q2_83204 = ({ const Value t204369[] = {Value((num(x_83203) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3572, undefined, t204369, uint32_t(5)); });
(void)({ const Value t204370 = P14_83201; ({ const Value t204371[] = {q2_83204, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t204370, NM(166), SITE(127349), t204371, uint32_t(2)); }); });
(void)({ const Value t204372 = P14_83201; ({ const Value t204373[] = {q2_83204, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t204372, NM(201), SITE(127350), t204373, uint32_t(4)); }); });
(void)({ const Value t204374 = P14_83201; ({ const Value t204375[] = {q2_83204, Value(0.5), TX(1414), Value(0.8)}; invoke(t204374, NM(168), SITE(127351), t204375, uint32_t(4)); }); });
(void)({ const Value t204376 = P14_83201; ({ const Value t204377[] = {({ const Value t204378[] = {x_83203, Value((-24.8)), Value(4.7)}; call(G.ov2_3571, undefined, t204378, uint32_t(3)); }), TX(1414)}; invoke(t204376, NM(166), SITE(127352), t204377, uint32_t(2)); }); });
(void)({ const Value t204379 = P14_83201; ({ const Value t204380[] = {({ const Value t204381[] = {x_83203, Value((-24.8)), Value(4.5)}; call(G.ov2_3571, undefined, t204381, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t204379, NM(168), SITE(127353), t204380, uint32_t(4)); }); });
for (Walk t204382(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t204382.next();) { Value k_83205 = t204382.now();
(void)({ const Value t204383 = P14_83201; ({ const Value t204384[] = {glue({TX(1625), Value((num(x_83203) - 3.4)), TX(25), Value(((-24.8) + (num(k_83205) * 0.9))), TX(2426), add(x_83203, Value(3.4)), TX(25), Value((((-24.8) + (num(k_83205) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t204383, NM(168), SITE(127354), t204384, uint32_t(4)); }); });
}
(void)({ const Value t204385 = P14_83201; ({ const Value t204386[] = {({ const Value t204387[] = {x_83203, Value((-36.2)), Value(5.0)}; call(G.ov2_3571, undefined, t204387, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t204385, NM(166), SITE(127355), t204386, uint32_t(2)); }); });
(void)({ const Value t204388 = P14_83201; ({ const Value t204389[] = {({ const Value t204390[] = {x_83203, Value((-36.2)), Value(4.9)}; call(G.ov2_3571, undefined, t204390, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t204388, NM(168), SITE(127356), t204389, uint32_t(4)); }); });
(void)({ const Value t204391 = P14_83201; ({ const Value t204392[] = {({ const Value t204393[] = {glue({Value((num(x_83203) - 1.3)), TX(12361), add(x_83203, Value(1.3)), TX(12361), add(x_83203, Value(1.3)), TX(12362), Value((num(x_83203) - 1.3)), TX(12363)})}; call(G.shut_3569, undefined, t204393, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t204391, NM(166), SITE(127357), t204392, uint32_t(2)); }); });
(void)({ const Value t204394 = P14_83201; ({ const Value t204395[] = {glue({TX(1625), x_83203, TX(12364)}), Value(0.6), TX(1557), Value(0.8)}; invoke(t204394, NM(168), SITE(127358), t204395, uint32_t(4)); }); });
}
}
(void)({ const Value t204396 = P14_83201; ({ const Value t204397[] = {({ const Value t204398[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3572, undefined, t204398, uint32_t(5)); }), TX(1414)}; invoke(t204396, NM(166), SITE(127359), t204397, uint32_t(2)); }); });
(void)({ const Value t204399 = P14_83201; ({ const Value t204400[] = {({ const Value t204401[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3572, undefined, t204401, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t204399, NM(166), SITE(127360), t204400, uint32_t(3)); }); });
(void)({ const Value t204402 = P14_83201; ({ const Value t204403[] = {({ const Value t204404[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3572, undefined, t204404, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t204402, NM(201), SITE(127361), t204403, uint32_t(4)); }); });
(void)({ const Value t204405[] = {P14_83201, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t204405, uint32_t(7)); });
(void)({ const Value t204406 = P14_83201; ({ const Value t204407[] = {({ const Value t204408[] = {TX(12365)}; call(G.shut_3569, undefined, t204408, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t204406, NM(166), SITE(127362), t204407, uint32_t(2)); }); });
(void)({ const Value t204409 = P14_83201; ({ const Value t204410[] = {({ const Value t204411[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3572, undefined, t204411, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t204409, NM(166), SITE(127363), t204410, uint32_t(2)); }); });
for (Walk t204412(listed({listed({Value((-38.6)), Value(49.0), TX(2466)}), listed({Value((-41.4)), Value(55.0), TX(2466)})})); t204412.next();) { const Value t204413 = listOf(t204412.now()); Value y_83206 = element(t204413, 0.0); Value x_83207 = element(t204413, 1.0); Value c2_83208 = element(t204413, 2.0);
{
(void)({ const Value t204414 = P14_83201; ({ const Value t204415[] = {glue({TX(12366), y_83206, TX(12367)}), Value(0.5), (less(y_83206, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t204414, NM(168), SITE(127364), t204415, uint32_t(4)); }); });
(void)({ const Value t204416 = P14_83201; ({ const Value t204417[] = {({ const Value t204418[] = {x_83207, Value((num(y_83206) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3572, undefined, t204418, uint32_t(5)); }), c2_83208, Value(0.9)}; invoke(t204416, NM(166), SITE(127365), t204417, uint32_t(3)); }); });
}
}
(void)({ const Value t204419 = P14_83201; ({ const Value t204420[] = {({ const Value t204421[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3571, undefined, t204421, uint32_t(3)); }), TX(1414)}; invoke(t204419, NM(166), SITE(127366), t204420, uint32_t(2)); }); });
(void)({ const Value t204422 = P14_83201; ({ const Value t204423[] = {({ const Value t204424[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3571, undefined, t204424, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.8)}; invoke(t204422, NM(168), SITE(127367), t204423, uint32_t(4)); }); });
(void)({ const Value t204425 = P14_83201; ({ const Value t204426[] = {({ const Value t204427[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3572, undefined, t204427, uint32_t(5)); }), TX(1414)}; invoke(t204425, NM(166), SITE(127368), t204426, uint32_t(2)); }); });
(void)({ const Value t204428 = P14_83201; ({ const Value t204429[] = {({ const Value t204430[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3572, undefined, t204430, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204428, NM(166), SITE(127369), t204429, uint32_t(2)); }); });
(void)({ const Value t204431 = P14_83201; ({ const Value t204432[] = {({ const Value t204433[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3572, undefined, t204433, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t204431, NM(166), SITE(127370), t204432, uint32_t(3)); }); });
for (Walk t204434(listed({Value(46.4), Value(60.4)})); t204434.next();) { Value x_83209 = t204434.now();
(void)({ const Value t204435 = P14_83201; ({ const Value t204436[] = {({ const Value t204437[] = {x_83209, Value((-56.0)), Value(1.2)}; call(G.ov2_3571, undefined, t204437, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t204435, NM(166), SITE(127371), t204436, uint32_t(2)); }); });
}
(void)({ const Value t204438 = P14_83201; ({ const Value t204439[] = {({ const Value t204440[] = {TX(12368)}; call(G.shut_3569, undefined, t204440, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t204438, NM(201), SITE(127372), t204439, uint32_t(4)); }); });
(void)({ const Value t204441 = P14_83201; ({ const Value t204442[] = {TX(12369), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t204441, NM(168), SITE(127373), t204442, uint32_t(4)); }); });
(void)({ const Value t204443 = P14_83201; ({ const Value t204444[] = {({ const Value t204445[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3571, undefined, t204445, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204443, NM(201), SITE(127374), t204444, uint32_t(4)); }); });
return undefined;
}
// draw 124051
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83775 = c[0]; Value L2_83776 = c[1]; Value X_83777 = c[2]; 
const Value t207577 = listOf(({ const Value t207576[] = {P14_83775, L2_83776, X_83777, made(SHAPE(1962), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3732, undefined, t207576, uint32_t(4)); })); Value x_83778 = element(t207577, 0.0); Value y_83779 = element(t207577, 1.0);
(void)({ const Value t207578[] = {P14_83775, ({ const Value t207579[] = {Value((num(x_83778) * 0.72)), Value(0.0), Value((num(x_83778) * 0.34)), Value((num(y_83779) - 5.0)), Value(6.0)}; call(G.between4_3742, undefined, t207579, uint32_t(5)); }), Value(0.0), y_83779, Value(0.12)}; call(G.raise_3735, undefined, t207578, uint32_t(5)); });
(void)({ const Value t207580[] = {P14_83775, ({ const Value t207581[] = {Value((num(x_83778) * 0.72)), Value(0.0), Value((num(x_83778) * 0.34)), Value((num(y_83779) - 5.0)), Value(6.0)}; call(G.two5_3740, undefined, t207581, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3734, undefined, t207580, uint32_t(4)); });
return undefined;
}
// function 124482
Value w14360(const Call& c) { (void)c;   const Value z0_84102 = c.fn->held_()[0]; const Value z1_84103 = c.fn->held_()[1]; const double n3_84104 = num(c.fn->held_()[2]);  Value __84106 = c[0]; Value i_84107 = c[1]; 
return add(z0_84102, Value((((num(z1_84103) - num(z0_84102)) * num(i_84107)) / n3_84104)));
}
// skyJob 124858
Value w14404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84289 = c[0]; 
(void)({ const Value t208638 = made(SHAPE(1989), {get(q2_84289, NM(97), SITE(128926)), ({ const Value t208636 = get(self, NM(295), SITE(128927)); ({ const Value t208637[] = {q2_84289}; invoke(t208636, NM(3014), SITE(128928), t208637, uint32_t(1)); }); })}); set(self, NM(1841), t208638, SITE(128929)); t208638; });
return undefined;
}
// place 126492
Value w14542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85098 = c[0]; Value K_85099 = c[1]; Value s2_85100 = c[2]; Value own8_85101 = c[3]; 
Value w_85102 = get(A3_85098, NM(30), SITE(130793)); Value t_85103 = get(A3_85098, NM(1415), SITE(130794)); Value l_85104 = get(self, NM(168), SITE(130795));
(void)({ const double t210798 = 0.0; set(l_85104, NM(7), Value(t210798), SITE(130796)); t210798; });
Value land_85105 = get(get(w_85102, NM(63), SITE(130797)), NM(1), SITE(130798)); Value H6_85106 = Value(function(w14543, "H6", 1, {w_85102}, 2));
for (Walk t210799(get(get(self, NM(809), SITE(130799)), NM(168), SITE(130800))); t210799.next();) { Value o_85110 = t210799.now();
{
double d_85111 = (num(get(o_85110, NM(64), SITE(130801))) - num(s2_85100));
if (((d_85111 < (-14.0)) || (d_85111 > 1500.0))) {
continue;
}
const Value t210811 = listOf((truthy(get(o_85110, NM(1377), SITE(130810))) ? ({ const Value t210801 = o_85110; Value t210800 = get(t210801, NM(3116), SITE(130802)); if (!truthy(t210800)) { t210800 = ({ const Value t210802 = Value(function(w14544, "", 1, {o_85110}, 2)); ({ const Value t210803[] = {({ const Value t210805 = o_85110; Value t210804 = get(t210805, NM(1002), SITE(130804)); if (!truthy(t210804)) { t210804 = ({ const Value t210806[] = {get(o_85110, NM(117), SITE(130806)), ({ const Value t210807 = get(o_85110, NM(1), SITE(130807)); truthy(t210807) ? t210807 : Value(0.0); })}; call(G.other_1128, undefined, t210806, uint32_t(2)); }); set(t210805, NM(1002), t210804, SITE(130805)); } t210804; })}; call(t210802, undefined, t210803, uint32_t(1)); }); }); set(t210801, NM(3116), t210800, SITE(130803)); } t210800; }) : ({ const Value t210809 = o_85110; Value t210808 = get(t210809, NM(3116), SITE(130808)); if (!truthy(t210808)) { t210808 = ({ const Value t210810[] = {o_85110, land_85105}; call(G.specOf_3762, undefined, t210810, uint32_t(2)); }); set(t210809, NM(3116), t210808, SITE(130809)); } t210808; }))); Value key7_85112 = element(t210811, 0.0); Value spec_85113 = element(t210811, 1.0);
Value parts3_85114 = ({ const Value t210812 = get(A3_85098, NM(1740), SITE(130811)); ({ const Value t210813[] = {key7_85112, spec_85113}; invoke(t210812, NM(910), SITE(130812), t210813, uint32_t(2)); }); });
if (!truthy(parts3_85114)) {
continue;
}
Value aside5_85115 = ({ double t210820 = (-(num(({ const Value t210814 = w_85102; ({ const Value t210815[] = {get(o_85110, NM(64), SITE(130813)), get(o_85110, NM(6), SITE(130814)), get(o_85110, NM(96), SITE(130815))}; invoke(t210814, NM(88), SITE(130816), t210815, uint32_t(3)); }); })) - 30.0)); add(Value(t210820), ({ const Value t210819 = ({ Value t210817; t210817 = get(({ const Value t210818 = get(o_85110, NM(1422), SITE(130817)); if (t210818.none()) goto L210816; get(t210818, NM(584), SITE(130818)); }), NM(91), SITE(130819)); L210816: t210817; }); truthy(t210819) ? t210819 : Value(0.0); })); }); Value bad_85116 = ({ Value t210822; t210822 = ({ const Value t210823 = get(o_85110, NM(1422), SITE(130820)); if (t210823.none()) goto L210821; get(t210823, NM(584), SITE(130821)); }); L210821: t210822; }); Value own__85117 = ({ const Value t210825 = o_85110; Value t210824 = get(t210825, NM(3118), SITE(130822)); if (!truthy(t210824)) { t210824 = Value(object()); set(t210825, NM(3118), t210824, SITE(130823)); } t210824; }); Value st4_85118 = ({ const Value t210826[] = {o_85110, Value(function(w14545, "", 0, {o_85110, H6_85106}, 2))}; call(G.sure_3842, undefined, t210826, uint32_t(2)); });
if (!truthy(st4_85118)) {
continue;
}
if (({ Value t210827 = get(own__85117, NM(105), SITE(130824)); !equal(t210827, get(self, NM(105), SITE(130825))); })) {
{
(void)({ const Value t210828 = get(self, NM(105), SITE(130826)); set(own__85117, NM(105), t210828, SITE(130827)); t210828; });
(void)({ Value t210839 = get(o_85110, NM(64), SITE(130828)); Value t210840 = get(o_85110, NM(96), SITE(130829)); double t210841 = (0.28 * num(get(element(parts3_85114, 0.0), NM(11), SITE(130830)))); Value t210842 = get(self, NM(2309), SITE(130831)); double t210843 = ({ double t210833 = ({ double t210832 = Jpow(num(({ const Value t210829 = get(o_85110, NM(150), SITE(130832)); truthy(t210829) ? t210829 : Value(0.0); })), 2.0); (t210832 * num(get(({ const Value t210830 = t_85103; ({ const Value t210831[] = {get(o_85110, NM(64), SITE(130833)), Value(object())}; invoke(t210830, NM(6), SITE(130834), t210831, uint32_t(2)); }); }), NM(117), SITE(130835)))); }); (t210833 * num(get(o_85110, NM(96), SITE(130836)))); }); Value t210844 = ({ const Value t210834 = get(o_85110, NM(75), SITE(130837)); truthy(t210834) ? t210834 : Value(0.0); }); Value t210845 = (truthy(get(o_85110, NM(1377), SITE(130842))) ? ({ const Value t210835 = G.BIKES2_3838; ({ const Value t210836[] = {get(o_85110, NM(117), SITE(130838))}; invoke(t210835, NM(10), SITE(130839), t210836, uint32_t(1)); }); }) : ({ const Value t210837 = G.TWO2_3839; ({ const Value t210838[] = {get(o_85110, NM(117), SITE(130840))}; invoke(t210837, NM(10), SITE(130841), t210838, uint32_t(1)); }); })); f464(own__85117, t210839, aside5_85115, t210840, t210841, t210842, t210843, t210844, t210845, element(parts3_85114, 1.0)); });
if (truthy(get(o_85110, NM(2604), SITE(130843)))) {
{
(void)({ const Value t210846 = own__85117; const Value t210848 = get(t210846, NM(521), SITE(130844)); const Value t210849 = add(t210848, Value(({ double t210850 = (0.09 * num(get(o_85110, NM(2604), SITE(130845)))); (t210850 * num(get(o_85110, NM(96), SITE(130846)))); }))); set(t210846, NM(521), t210849, SITE(130847)); t210849; });
(void)({ const double t210851 = 0.0; set(o_85110, NM(2604), Value(t210851), SITE(130848)); t210851; });
}
}
Value g_85120 = get(o_85110, NM(582), SITE(130849));
if (truthy(({ const Value t210853 = g_85120; !truthy(t210853) ? t210853 : Value(({ Value t210852 = get(g_85120, NM(6), SITE(130850)); equal(t210852, get(get(self, NM(809), SITE(130851)), NM(105), SITE(130852))); })); }))) {
{
(void)({ const Value t210854 = get(g_85120, NM(576), SITE(130853)); set(own__85117, NM(576), t210854, SITE(130854)); t210854; });
(void)({ const Value t210855 = get(g_85120, NM(577), SITE(130855)); set(own__85117, NM(577), t210855, SITE(130856)); t210855; });
(void)({ const Value t210856 = get(g_85120, NM(514), SITE(130857)); set(own__85117, NM(514), t210856, SITE(130858)); t210856; });
}
}
}
}
(void)({ const Value t210857 = parts3_85114; ({ const Value t210858[] = {Value(function(w14546, "", 2, {st4_85118, o_85110, t_85103, aside5_85115, own__85117, l_85104, s2_85100, bad_85116}, 2))}; invoke(t210857, NM(12), SITE(130859), t210858, uint32_t(1)); }); });
}
}
Value G15_85107 = (truthy(({ const bool t210860 = ({ Value t210859 = get(get(self, NM(809), SITE(130862)), NM(168), SITE(130863)); equal(t210859, ({ 0.0; undefined; })); }); t210860 ? Value(t210860) : get(w_85102, NM(71), SITE(130864)); })) ? null : get(get(K_85099, NM(63), SITE(130860)), NM(1382), SITE(130861))); Value here3_85108 = ({ const Value t210865 = G15_85107; !truthy(t210865) ? t210865 : ({ const Value t210863 = ({ const Value t210861 = w_85102; ({ const Value t210862[] = {Value((num(s2_85100) - 260.0)), add(s2_85100, Value(900.0))}; invoke(t210861, NM(73), SITE(130865), t210862, uint32_t(2)); }); }); ({ const Value t210864[] = {Value(function(w14547, "", 1, {}, 2))}; invoke(t210863, NM(4), SITE(130866), t210864, uint32_t(1)); }); }); });
if (truthy(here3_85108)) {
for (Walk t210866(here3_85108); t210866.next();) { Value i_85129 = t210866.now();
for (Walk t210867(({ Arr* t210868 = array(2); spread(t210868, f3759(w_85102, i_85129)); spread(t210868, (equal(get(G15_85107, NM(92), SITE(130868)), i_85129) ? get(G15_85107, NM(168), SITE(130867)) : Value(array()))); Value{t210868}; })); t210867.next();) { Value o_85130 = t210867.now();
{
double d_85131 = (num(get(o_85130, NM(64), SITE(130869))) - num(s2_85100));
if (((d_85131 < (-14.0)) || (d_85131 > 900.0))) {
continue;
}
const Value t210872 = listOf(({ const Value t210870 = o_85130; Value t210869 = get(t210870, NM(3116), SITE(130870)); if (!truthy(t210869)) { t210869 = ({ const Value t210871[] = {o_85130, land_85105}; call(G.specOf_3762, undefined, t210871, uint32_t(2)); }); set(t210870, NM(3116), t210869, SITE(130871)); } t210869; })); Value key7_85132 = element(t210872, 0.0); Value spec_85133 = element(t210872, 1.0); Value parts3_85134 = ({ const Value t210873 = get(A3_85098, NM(1740), SITE(130872)); ({ const Value t210874[] = {key7_85132, spec_85133}; invoke(t210873, NM(910), SITE(130873), t210874, uint32_t(2)); }); });
if (!truthy(parts3_85134)) {
continue;
}
bool still11_85135 = ((less(get(o_85130, NM(833), SITE(130874)), Value(20.0), 1) && equal(get(o_85130, NM(104), SITE(130875)), Value(99.0))) && !truthy(get(o_85130, NM(2651), SITE(130876)))); Value st4_85136 = ({ const Value t210875[] = {o_85130, Value(function(w14548, "", 0, {o_85130, H6_85106}, 2))}; call(G.sure_3842, undefined, t210875, uint32_t(2)); }); Value lie2_85137 = (still11_85135 ? Value(0.0) : ({ const Value t210876[] = {Value(({ Value t210877 = get(o_85130, NM(64), SITE(130877)); (num(t210877) - num(get(i_85129, NM(64), SITE(130878)))); })), get(o_85130, NM(833), SITE(130879))}; call(G.slope_871, undefined, t210876, uint32_t(2)); }));
if (truthy(st4_85136)) {
(void)({ const Value t210878 = parts3_85134; ({ const Value t210879[] = {Value(function(w14549, "", 2, {st4_85136, Value(still11_85135), o_85130, t_85103, i_85129, l_85104, s2_85100, H6_85106, lie2_85137, w_85102}, 2))}; invoke(t210878, NM(12), SITE(130880), t210879, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_85102, NM(71), SITE(130881)))) {
(void)({ const Value t210880 = self; ({ const Value t210881[] = {A3_85098, K_85099, s2_85100, H6_85106}; invoke(t210880, NM(1345), SITE(130882), t210881, uint32_t(4)); }); });
}
(void)({ const Value t210882 = l_85104; ({ const Value t210883[] = {Value(function(w14550, "", 2, {}, 2))}; invoke(t210882, NM(21), SITE(130883), t210883, uint32_t(1)); }); });
if (truthy(own8_85101)) {
{
Value W8_85146 = get(own8_85101, NM(1422), SITE(130884)); Value b_85147 = ({ Value t210885; t210885 = ({ const Value t210886 = W8_85146; if (t210886.none()) goto L210884; get(t210886, NM(584), SITE(130885)); }); L210884: t210885; }); Value gone2_85148 = (truthy(({ const Value t210895 = ({ const Value t210894 = ({ const Value t210893 = W8_85146; !truthy(t210893) ? t210893 : ({ Value t210891; t210891 = ({ const Value t210892 = get(W8_85146, NM(489), SITE(130890)); if (t210892.none()) goto L210890; get(t210892, NM(2039), SITE(130891)); }); L210890: t210891; }); }); !truthy(t210894) ? t210894 : get(get(W8_85146, NM(489), SITE(130892)), NM(1638), SITE(130893)); }); !truthy(t210895) ? t210895 : Value(equal(get(get(W8_85146, NM(110), SITE(130894)), NM(9), SITE(130895)), TX(1216))); })) ? ({ const Value t210887 = get(A3_85098, NM(1740), SITE(130886)); ({ const Value t210888[] = {add(get(own8_85101, NM(179), SITE(130887)), TX(1385)), ({ Obj* t210889 = object(2); copyInto(t210889, get(own8_85101, NM(2106), SITE(130888))); t210889->put(NM(519), Value(true)); Value{t210889}; })}; invoke(t210887, NM(910), SITE(130889), t210888, uint32_t(2)); }); }) : null); Value parts3_85149 = ({ const Value t210898 = gone2_85148; truthy(t210898) ? t210898 : ({ const Value t210896 = get(A3_85098, NM(1740), SITE(130896)); ({ const Value t210897[] = {get(own8_85101, NM(179), SITE(130897)), get(own8_85101, NM(2106), SITE(130898))}; invoke(t210896, NM(910), SITE(130899), t210897, uint32_t(2)); }); }); });
if (truthy(({ const Value t210900 = ({ const Value t210899 = W8_85146; !truthy(t210899) ? t210899 : Value(equal(get(get(W8_85146, NM(110), SITE(130900)), NM(9), SITE(130901)), TX(1216))); }); !truthy(t210900) ? t210900 : get(own8_85101, NM(2355), SITE(130902)); }))) {
(void)({ const Value t210901 = get(A3_85098, NM(1740), SITE(130903)); ({ const Value t210902[] = {add(get(own8_85101, NM(179), SITE(130904)), TX(1385)), ({ Obj* t210903 = object(2); copyInto(t210903, get(own8_85101, NM(2106), SITE(130905))); t210903->put(NM(519), Value(true)); Value{t210903}; })}; invoke(t210901, NM(910), SITE(130906), t210902, uint32_t(2)); }); });
}
Value at14_85150 = ({ const Value t210904 = t_85103; ({ const Value t210905[] = {s2_85100, Value(object())}; invoke(t210904, NM(6), SITE(130907), t210905, uint32_t(2)); }); }); double g_85151 = std::atan((({ Value t210906 = f14543(add(s2_85100, Value(1.5)), w_85102); (num(t210906) - num(f14543(Value((num(s2_85100) - 1.5)), w_85102))); }) / 3.0));
(void)({ const Value t210959 = ({ const Value t210958 = parts3_85149; !truthy(t210958) ? t210958 : made(SHAPE(2011), {null, element(parts3_85149, 0.0), Value(0.0), ({ Value t210908; t210908 = ({ const Value t210909 = W8_85146; if (t210909.none()) goto L210907; ({ const Value t210910[] = {element(parts3_85149, 0.0)}; invoke(t210909, NM(3119), SITE(130908), t210910, uint32_t(1)); }); }); L210907: t210908; }), ({ Value t210917 = get(at14_85150, NM(0), SITE(130909)); add(t210917, Value(({ double t210916 = std::cos(num(get(at14_85150, NM(75), SITE(130910)))); (t210916 * num(({ Value t210915 = get(self, NM(91), SITE(130911)); add(t210915, ({ const Value t210914 = ({ Value t210912; t210912 = ({ const Value t210913 = b_85147; if (t210913.none()) goto L210911; get(t210913, NM(91), SITE(130912)); }); L210911: t210912; }); truthy(t210914) ? t210914 : Value(0.0); })); }))); }))); }), ({ Value t210925 = ({ Value t210924 = ({ Value t210919 = get(at14_85150, NM(33), SITE(130913)); add(t210919, ({ const Value t210918 = get(own8_85101, NM(616), SITE(130914)); truthy(t210918) ? t210918 : Value(0.0); })); }); add(t210924, ({ const Value t210923 = ({ Value t210921; t210921 = ({ const Value t210922 = b_85147; if (t210922.none()) goto L210920; get(t210922, NM(616), SITE(130915)); }); L210920: t210921; }); truthy(t210923) ? t210923 : Value(0.0); })); }); add(t210925, get(self, NM(3114), SITE(130916))); }), ({ Value t210932 = get(at14_85150, NM(88), SITE(130917)); add(t210932, Value(({ double t210931 = std::sin(num(get(at14_85150, NM(75), SITE(130918)))); (t210931 * num(({ Value t210930 = get(self, NM(91), SITE(130919)); add(t210930, ({ const Value t210929 = ({ Value t210927; t210927 = ({ const Value t210928 = b_85147; if (t210928.none()) goto L210926; get(t210928, NM(91), SITE(130920)); }); L210926: t210927; }); truthy(t210929) ? t210929 : Value(0.0); })); }))); }))); }), ({ Value t210940 = ({ Value t210935 = ({ Value t210933 = get(at14_85150, NM(75), SITE(130921)); add(t210933, get(self, NM(341), SITE(130922))); }); add(t210935, ({ const Value t210934 = get(own8_85101, NM(1935), SITE(130923)); truthy(t210934) ? t210934 : Value(0.0); })); }); add(t210940, ({ const Value t210939 = ({ Value t210937; t210937 = ({ const Value t210938 = b_85147; if (t210938.none()) goto L210936; get(t210938, NM(576), SITE(130924)); }); L210936: t210937; }); truthy(t210939) ? t210939 : Value(0.0); })); }), ({ Value t210947 = ({ Value t210942 = add(Value(g_85151), get(self, NM(578), SITE(130925))); add(t210942, ({ const Value t210941 = get(own8_85101, NM(152), SITE(130926)); truthy(t210941) ? t210941 : Value(0.0); })); }); add(t210947, ({ const Value t210946 = ({ Value t210944; t210944 = ({ const Value t210945 = b_85147; if (t210945.none()) goto L210943; get(t210945, NM(152), SITE(130927)); }); L210943: t210944; }); truthy(t210946) ? t210946 : Value(0.0); })); }), ({ Value t210955 = ({ Value t210950 = ({ Value t210948 = get(self, NM(521), SITE(130928)); add(t210948, get(self, NM(3113), SITE(130929))); }); add(t210950, ({ const Value t210949 = get(own8_85101, NM(521), SITE(130930)); truthy(t210949) ? t210949 : Value(0.0); })); }); add(t210955, ({ const Value t210954 = ({ Value t210952; t210952 = ({ const Value t210953 = b_85147; if (t210953.none()) goto L210951; get(t210953, NM(521), SITE(130931)); }); L210951: t210952; }); truthy(t210954) ? t210954 : Value(0.0); })); }), ({ const Value t210956 = get(own8_85101, NM(515), SITE(130932)); truthy(t210956) ? t210956 : Value(0.0); }), ({ const Value t210957 = get(own8_85101, NM(190), SITE(130933)); truthy(t210957) ? t210957 : Value(0.0); })}); }); set(self, NM(825), t210959, SITE(130934)); t210959; });
}
} else {
(void)({ const Value t210960 = null; set(self, NM(825), t210960, SITE(130935)); t210960; });
}
(void)({ const Value t210961 = get(A3_85098, NM(1740), SITE(130936)); invoke(t210961, NM(2118), SITE(130937), nullptr, uint32_t(0)); });
return undefined;
}
// under6 128100
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value i_86065 = c[0]; Value x_86066 = c[1]; Value r_86067 = c[2]; Value tilt2_86068 = c[3]; 
double y_86069 = INFINITY;
for (Walk t213287(({ const Value t213289[] = {i_86065}; call(G.large_3896, undefined, t213289, uint32_t(1)); })); t213287.next();) { const Value t213288 = listOf(t213287.now()); Value a2_86070 = element(t213288, 0.0); Value b_86071 = element(t213288, 1.0); Value q2_86072 = element(t213288, 2.0); Value a0_86073 = element(t213288, 3.0); Value a1_86074 = element(t213288, 4.0);
{ double j_86075 = 0.0;
for (; (j_86075 <= 16.0); (j_86075 = (j_86075 + 1.0))) {
{
Value g_86076 = ({ const Value t213291[] = {({ const Value t213292[] = {a0_86073, a1_86074, Value((j_86075 / 16.0))}; call(G.mix10_3864, undefined, t213292, uint32_t(3)); })}; call(G.rad_3865, undefined, t213291, uint32_t(1)); }); double X_86077 = (num(add(a2_86070, Value(((std::cos(num(g_86076)) * num(q2_86072)) * 0.8)))) - num(x_86066)); double Y_86078 = ((num(b_86071) - ((std::sin(num(g_86076)) * num(q2_86072)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_86077)), r_86067, 0)) {
(void)(y_86069 = ({ double t213293 = y_86069; Jmin(t213293, (Y_86078 - (num(tilt2_86068) * std::sqrt(((num(r_86067) * num(r_86067)) - (X_86077 * X_86077)))))); }));
}
}
} }
}
return Value(y_86069);
}
// all6 130692
Value f14953(Value f3_87135, Value x_87120, Value D9_87123, Value cx_87125, Value k_87124, Value cy_87126) { Globals& G = *now_; 
(void)({ const Value t216904 = x_87120; invoke(t216904, NM(141), SITE(135485), nullptr, uint32_t(0)); });
{ double i_87136 = 0.0;
for (; ({ double t216906 = i_87136; (t216906 < (G.N6_3951 * 6.0)); }); (void)(i_87136 = (i_87136 + 6.0))) {
{
Value r_87137 = element(D9_87123, (i_87136 + 2.0));
if (less(r_87137, Value(0.0), 1)) {
(void)({ const Value t216907[] = {add(cx_87125, Value((num(element(D9_87123, i_87136)) * num(k_87124)))), Value((num(cy_87126) - (num(element(D9_87123, (i_87136 + 1.0))) * num(k_87124)))), Value((num(r_87137) * num(k_87124))), Value(({ double t216908 = (num(r_87137) * num(k_87124)); (t216908 * (1.05 + std::fabs(num(element(D9_87123, (i_87136 + 5.0)))))); })), element(D9_87123, (i_87136 + 5.0))}; call(f3_87135, undefined, t216907, uint32_t(5)); });
}
}
} }
return undefined;
}
// grain 130966
Value w14968(const Call& c) { (void)c;     Value n3_87173 = c[0]; 
(void)(n3_87173 = Value(Jimul(({ Value t216932 = n3_87173; double(i32(num(t216932)) ^ i32(double(u32(num(n3_87173)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_87173 = Value(Jimul(({ Value t216933 = n3_87173; double(i32(num(t216933)) ^ i32(double(u32(num(n3_87173)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t216934 = n3_87173; double(i32(num(t216934)) ^ i32(double(u32(num(n3_87173)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// can 131386
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value o_87380 = c[0]; Value u_87381 = c[1]; 
(void)({ const Value t217293[] = {o_87380, Value(G.STAND2_4002), Value(3.0), Value(16.0), TX(2095), TX(909)}; call(G.pose2_4018, undefined, t217293, uint32_t(6)); });
(void)({ const Value t217294 = o_87380; const Value t217295 = Value(12.0); const Value t217296 = element(t217294, t217295); const Value t217297 = add(t217296, Value((0.04 * std::sin(((num(u_87381) * G.TAU61_3977) * 2.4))))); put(t217294, t217295, t217297); t217297; });
return undefined;
}
// hold 131572
Value w15030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_87430 = c[0]; Value what_87431 = c[1]; 
if (((((equal(what_87431, TX(684)) || equal(what_87431, TX(49))) || equal(what_87431, TX(1274))) || equal(what_87431, TX(756))) || equal(what_87431, TX(617)))) {
return undefined;
}
if (equal(get(self, NM(10), SITE(135824)), TX(684))) {
{
(void)({ const double t217530 = ((num(element(n3_87430, 11.0)) * 0.2) + 0.02); put(n3_87430, Value(11.0), Value(t217530)); t217530; });
(void)({ const double t217531 = (-0.655); put(n3_87430, Value(12.0), Value(t217531)); t217531; });
if (equal(what_87431, TX(52))) {
(void)({ const double t217532 = ((-3.0) * G.D5_3978); put(n3_87430, Value(1.0), Value(t217532)); t217532; });
}
}
} else {
if ((equal(get(self, NM(10), SITE(135825)), TX(2534)) || equal(get(self, NM(10), SITE(135826)), TX(1395)))) {
{
if ((!equal(what_87431, TX(949)) && !equal(what_87431, TX(782)))) {
{
(void)({ const double t217533 = ((num(element(n3_87430, 9.0)) * 0.25) + 0.02); put(n3_87430, Value(9.0), Value(t217533)); t217533; });
(void)({ const double t217534 = (-0.6); put(n3_87430, Value(10.0), Value(t217534)); t217534; });
}
}
}
} else {
if (equal(get(self, NM(10), SITE(135827)), TX(2545))) {
{
(void)({ const Value t217535[] = {n3_87430, Value(0.0), TX(909)}; call(G.hand_4019, undefined, t217535, uint32_t(3)); });
(void)({ const Value t217536[] = {n3_87430, Value(1.0), TX(909)}; call(G.hand_4019, undefined, t217536, uint32_t(3)); });
}
}
}
}
return undefined;
}
// sparks 133633
Value w15151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88303 = c[0]; Value v_88304 = c[1]; 
Value K_88305 = get(self, NM(968), SITE(138305)); Value k_88306 = get(v_88304, NM(117), SITE(138306)); Value y_88307 = get(v_88304, NM(33), SITE(138307));
double n3_88308 = 0.0; double mx_88309 = 0.0; double my_88310 = 0.0;
{ double i_88315 = 0.0;
for (; ({ double t220401 = i_88315; less(Value(t220401), lengthOf(K_88305, SITE(138308)), 0); }); (void)(i_88315 = (i_88315 + 6.0))) {
if (less(element(K_88305, (i_88315 + 4.0)), Value(0.0), 1)) {
{
double h4_88316 = ({ Value t220402 = element(K_88305, (i_88315 + 4.0)); (num(t220402) / num(element(K_88305, (i_88315 + 5.0)))); });
(void)(n3_88308 = (n3_88308 + h4_88316));
(void)(mx_88309 = ({ double t220403 = mx_88309; (t220403 + (num(element(K_88305, i_88315)) * h4_88316)); }));
(void)(my_88310 = ({ double t220404 = my_88310; (t220404 + (num(element(K_88305, (i_88315 + 1.0))) * h4_88316)); }));
}
}
} }
if (!truthy(n3_88308)) {
return undefined;
}
Value was_88311 = get(x_88303, NM(281), SITE(138309));
(void)({ const Value t220405 = TX(290); set(x_88303, NM(281), t220405, SITE(138310)); t220405; });
(void)({ const Value t220406 = TX(72); set(x_88303, NM(139), t220406, SITE(138311)); t220406; });
double R3_88312 = (Jmin(2.6, (0.5 + (n3_88308 * 0.06))) * num(k_88306)); Value X_88313 = ({ const Value t220407 = v_88304; ({ const Value t220408[] = {Value(({ double t220409 = mx_88309; (t220409 / n3_88308); }))}; invoke(t220407, NM(90), SITE(138312), t220408, uint32_t(1)); }); }); double Y_88314 = (num(y_88307) - (({ double t220410 = my_88310; (t220410 / n3_88308); }) * num(k_88306)));
if ((R3_88312 > 4.0)) {
{
Value g_88317 = ({ const Value t220411 = x_88303; ({ const Value t220412[] = {X_88313, Value(Y_88314), Value(0.0), X_88313, Value(Y_88314), Value(R3_88312)}; invoke(t220411, NM(244), SITE(138313), t220412, uint32_t(6)); }); }); double a2_88318 = Jmin(0.24, (n3_88308 * 0.012));
(void)({ const Value t220413 = g_88317; ({ const Value t220414[] = {Value(0.0), glue({TX(13330), ({ const Value t220415 = Value(a2_88318); ({ const Value t220416[] = {Value(3.0)}; invoke(t220415, NM(157), SITE(138314), t220416, uint32_t(1)); }); }), TX(76)})}; invoke(t220413, NM(234), SITE(138315), t220414, uint32_t(2)); }); });
(void)({ const Value t220417 = g_88317; ({ const Value t220418[] = {Value(0.4), glue({TX(13331), ({ const Value t220419 = Value((a2_88318 * 0.35)); ({ const Value t220420[] = {Value(3.0)}; invoke(t220419, NM(157), SITE(138316), t220420, uint32_t(1)); }); }), TX(76)})}; invoke(t220417, NM(234), SITE(138317), t220418, uint32_t(2)); }); });
(void)({ const Value t220421 = g_88317; ({ const Value t220422[] = {Value(1.0), TX(13332)}; invoke(t220421, NM(234), SITE(138318), t220422, uint32_t(2)); }); });
(void)({ const Value t220423 = g_88317; set(x_88303, NM(49), t220423, SITE(138319)); t220423; });
(void)({ const Value t220424 = x_88303; ({ const Value t220425[] = {Value((num(X_88313) - R3_88312)), Value((Y_88314 - R3_88312)), Value((2.0 * R3_88312)), Value((2.0 * R3_88312))}; invoke(t220424, NM(243), SITE(138320), t220425, uint32_t(4)); }); });
}
}
{ double c2_88319 = 0.0;
for (; (c2_88319 < 4.0); (c2_88319 = (c2_88319 + 1.0))) {
for (Walk t220427(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t220427.next();) { const Value t220428 = listOf(t220427.now()); Value part_88320 = element(t220428, 0.0); Value al_88321 = element(t220428, 1.0); Value w_88322 = element(t220428, 2.0);
{
(void)({ const Value t220430 = ({ Value t220429 = G.SPARK_4048; element(t220429, c2_88319); }); set(x_88303, NM(140), t220430, SITE(138321)); t220430; });
(void)({ const Value t220431 = al_88321; set(x_88303, NM(163), t220431, SITE(138322)); t220431; });
(void)({ const double t220433 = ({ double t220432 = (Jmax(0.5, (0.011 * num(k_88306))) * num(w_88322)); (t220432 * (1.0 - (0.1 * c2_88319))); }); set(x_88303, NM(144), Value(t220433), SITE(138323)); t220433; });
(void)({ const Value t220434 = x_88303; invoke(t220434, NM(141), SITE(138324), nullptr, uint32_t(0)); });
{ double i_88323 = 0.0;
for (; ({ double t220436 = i_88323; less(Value(t220436), lengthOf(K_88305, SITE(138325)), 0); }); (void)(i_88323 = (i_88323 + 6.0))) {
{
if ((!less(element(K_88305, (i_88323 + 4.0)), Value(0.0), 1) || ({ double t220438 = Jmin(3.0, double(i32(((1.0 - ({ Value t220437 = element(K_88305, (i_88323 + 4.0)); (num(t220437) / num(element(K_88305, (i_88323 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t220438 == c2_88319); }))) {
continue;
}
Value X2_88324 = ({ const Value t220439 = v_88304; ({ const Value t220440[] = {element(K_88305, i_88323)}; invoke(t220439, NM(90), SITE(138326), t220440, uint32_t(1)); }); }); double Y2_88325 = (num(y_88307) - (num(element(K_88305, (i_88323 + 1.0))) * num(k_88306))); double q2_88326 = (((0.007 + ((0.01 * Jmod(((i_88323 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_88306)) * num(part_88320));
(void)({ const Value t220441 = x_88303; ({ const Value t220442[] = {X2_88324, Value(Y2_88325)}; invoke(t220441, NM(148), SITE(138327), t220442, uint32_t(2)); }); });
(void)({ const Value t220443 = x_88303; ({ const Value t220444[] = {Value((num(X2_88324) - (({ Value t220445 = element(K_88305, (i_88323 + 2.0)); (num(t220445) - num(get(self, NM(150), SITE(138328)))); }) * q2_88326))), Value(Jmin(num(y_88307), (Y2_88325 + (num(element(K_88305, (i_88323 + 3.0))) * q2_88326))))}; invoke(t220443, NM(147), SITE(138329), t220444, uint32_t(2)); }); });
}
} }
(void)({ const Value t220446 = x_88303; invoke(t220446, NM(145), SITE(138330), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t220447 = 1.0; set(x_88303, NM(163), Value(t220447), SITE(138331)); t220447; });
(void)({ const Value t220448 = was_88311; set(x_88303, NM(281), t220448, SITE(138332)); t220448; });
return undefined;
}
// function 134625
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value n3_88910 = c[0]; Value k_88911 = c[1]; 
return Value(((num(n3_88910) * num(element(G.LAMPS2_1529, k_88911))) * 1.18));
}
// function 135516
Value w15353(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_89297 = num(c.fn->held_()[0]); const Value inp_89295 = c.fn->held_()[1]; const Value t_89266 = c.fn->held_()[2]; const Value k_89296 = c.fn->held_()[3];   
if ((g_89297 >= 0.0)) {
(void)({ Value t223148 = get(t_89266, NM(2201), SITE(140996)); ({ const double t223147 = num(get(inp_89295, NM(475), SITE(140995))); put(t223148, Value(g_89297), Value(t223147)); t223147; }); });
} else {
(void)({ const double t223149 = num(get(inp_89295, NM(475), SITE(140997))); put(t_89266, k_89296, Value(t223149)); t223149; });
}
(void)({ const Value t223150 = self; invoke(t223150, NM(54), SITE(140998), nullptr, uint32_t(0)); });
return undefined;
}
// verdict 136109
Value w15400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t223670 = c[0]; needObject(t223670); Value t223671 = get(t223670, NM(1958), SITE(141532)); if (t223671.undef()) t223671 = null; Value margin_89420 = t223671; Value t223672 = get(t223670, NM(2245), SITE(141533)); if (t223672.undef()) t223672 = Value(false); Value record_89421 = t223672; Value t223673 = get(t223670, NM(1943), SITE(141534)); if (t223673.undef()) t223673 = null; Value best2_89422 = t223673; Value t223674 = get(t223670, NM(1954), SITE(141535)); if (t223674.undef()) t223674 = get(get(self, NM(919), SITE(141536)), NM(1954), SITE(141537)); Value et_89423 = t223674; Value t223675 = get(t223670, NM(1715), SITE(141538)); if (t223675.undef()) t223675 = Value(false); Value foul_89424 = t223675; 
Value n3_89425 = get(self, NM(919), SITE(141539)); Value p_89426 = get(self, NM(3012), SITE(141540)); Value L2_89427 = get(self, NM(3402), SITE(141541)); Value W8_89428 = get(self, NM(1022), SITE(141542)); Value I2_89429 = get(self, NM(3386), SITE(141543));
if (truthy(get(n3_89425, NM(3418), SITE(141544)))) {
return undefined;
}
(void)({ const bool t223676 = true; set(n3_89425, NM(3418), Value(t223676), SITE(141545)); t223676; });
(void)({ const double t223677 = 0.0; set(p_89426, NM(1529), Value(t223677), SITE(141546)); t223677; });
(void)({ const double t223678 = 0.0; set(self, NM(3391), Value(t223678), SITE(141547)); t223678; });
if (truthy(foul_89424)) {
{
(void)({ const Value t223679 = self; ({ const Value t223680[] = {Value(0.5), Value(1.0), listed({TX(13525), TX(13526), TX(964)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t223679, NM(3404), SITE(141548), t223680, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t223681 = 0.0; set(p_89426, NM(3393), Value(t223681), SITE(141549)); t223681; });
(void)({ const double t223682 = 0.0; set(p_89426, NM(3395), Value(t223682), SITE(141550)); t223682; });
bool close3_89430 = (!looseEqual(margin_89420, null) && (std::fabs(num(margin_89420)) < 0.12)); bool won_89431 = (!looseEqual(margin_89420, null) && less(margin_89420, Value(0.0), 1));
if (!looseEqual(margin_89420, null)) {
(void)({ const Value t223683 = (won_89431 ? add(get(p_89426, NM(1938), SITE(141551)), Value(1.0)) : Value(0.0)); set(p_89426, NM(1938), t223683, SITE(141552)); t223683; });
}
Value big3_89432 = ({ const Value t223684[] = {Value(({ double t223689 = ({ double t223688 = ({ double t223685 = (((truthy(record_89421) ? 0.55 : 0.0) + (close3_89430 ? 0.4 : 0.0)) + (won_89431 ? 0.25 : 0.0)); (t223685 + (num(L2_89427) * 0.3)); }); (t223688 + (truthy(({ const Value t223687 = ({ const Value t223686 = best2_89422; !truthy(t223686) ? t223686 : et_89423; }); !truthy(t223687) ? t223687 : Value(less(et_89423, Value((num(best2_89422) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t223689 + (num(get(n3_89425, NM(1373), SITE(141553))) * 0.1)); }))}; call(G.lim2_4138, undefined, t223684, uint32_t(1)); });
if (truthy(get(n3_89425, NM(1187), SITE(141554)))) {
return undefined;
}
if (truthy(get(n3_89425, NM(933), SITE(141555)))) {
{
(void)({ const Value t223690 = self; ({ const Value t223691[] = {Value(0.6), Value(2.0), TX(964), made(SHAPE(2135), {Value(0.3), Value(1.5)})}; invoke(t223690, NM(3404), SITE(141556), t223691, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_89425, NM(1395), SITE(141557)))) {
{
bool kept15_89433 = false;
for (Walk t223692(({ Arr* t223693 = array(1); spread(t223693, get(self, NM(1341), SITE(141558))); Value{t223693}; })); t223692.next();) { Value v_89434 = t223692.now();
if (equal(get(v_89434, NM(1995), SITE(141559)), TX(781))) {
{
(void)({ const Value t223694 = self; ({ const Value t223695[] = {v_89434, Value((kept15_89433 ? 0.5 : 0.95))}; invoke(t223694, NM(893), SITE(141560), t223695, uint32_t(2)); }); });
(void)(kept15_89433 = true);
}
}
}
}
} else {
(void)({ const Value t223696 = self; ({ const Value t223697[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t223696, NM(2006), SITE(141561), t223697, uint32_t(3)); }); });
}
if (truthy(({ const Value t223698 = get(n3_89425, NM(1857), SITE(141562)); !truthy(t223698) ? t223698 : Value(!truthy(record_89421)); }))) {
{
(void)({ const Value t223699 = self; ({ const Value t223700[] = {Value(2.0), listed({TX(964), TX(781)}), made(SHAPE(2130), {Value(0.5)})}; invoke(t223699, NM(2613), SITE(141563), t223700, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_89432, Value(0.75), 1)) {
{
(void)({ const double t223701 = 1.0; set(self, NM(3390), Value(t223701), SITE(141564)); t223701; });
(void)({ const Value t223702 = self; ({ const Value t223703[] = {Value(2.0), TX(781), made(SHAPE(2136), {big3_89432, Value((truthy(get(n3_89425, NM(1395), SITE(141565))) ? 0.0 : 1.0))})}; invoke(t223702, NM(2613), SITE(141566), t223703, uint32_t(3)); }); });
(void)({ const Value t223704 = self; ({ const Value t223705[] = {Value(0.75), Value(2.0), listed({TX(781), TX(964)}), made(SHAPE(2135), {big3_89432, Value((1.6 + (num(({ const Value t223706 = self; invoke(t223706, NM(1250), SITE(141567), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t223704, NM(3404), SITE(141568), t223705, uint32_t(4)); }); });
(void)({ const Value t223707 = self; ({ const Value t223708[] = {Value(0.7), Value(2.0), TX(13532), made(SHAPE(2132), {Value((2.6 + (1.6 * num(({ const Value t223709 = self; invoke(t223709, NM(1250), SITE(141569), nullptr, uint32_t(0)); })))))})}; invoke(t223707, NM(3404), SITE(141570), t223708, uint32_t(4)); }); });
(void)({ const Value t223710 = self; ({ const Value t223711[] = {Value((truthy(({ const Value t223712 = record_89421; truthy(t223712) ? t223712 : Value(close3_89430); })) ? 0.9 : 0.3)), Value(2.0), TX(13522), made(SHAPE(2132), {Value((7.0 + (2.5 * num(({ const Value t223713 = self; invoke(t223713, NM(1250), SITE(141571), nullptr, uint32_t(0)); })))))})}; invoke(t223710, NM(3404), SITE(141572), t223711, uint32_t(4)); }); });
(void)({ const Value t223714 = self; ({ const Value t223715[] = {Value((0.3 + (num(W8_89428) * 0.6))), Value(2.0), listed({TX(309), TX(1210), TX(13520), TX(13533)}), made(SHAPE(2132), {add(Value(1.2), ({ const Value t223716 = self; invoke(t223716, NM(1250), SITE(141573), nullptr, uint32_t(0)); }))})}; invoke(t223714, NM(3404), SITE(141574), t223715, uint32_t(4)); }); });
if (truthy(record_89421)) {
{
(void)({ const Value t223717 = self; ({ const Value t223718[] = {Value((num(W8_89428) * 0.8)), Value(2.0), listed({TX(309), TX(13533), TX(1210)}), made(SHAPE(2132), {Value((3.6 + (num(({ const Value t223719 = self; invoke(t223719, NM(1250), SITE(141575), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t223717, NM(3404), SITE(141576), t223718, uint32_t(4)); }); });
if ((({ Value t223720 = get(self, NM(311), SITE(141577)); (num(t223720) - num(get(p_89426, NM(3396), SITE(141578)))); }) > 4.0)) {
{
(void)({ const Value t223721 = get(self, NM(311), SITE(141579)); set(p_89426, NM(3396), t223721, SITE(141580)); t223721; });
(void)({ const Value t223722 = self; ({ const Value t223723[] = {Value((num(W8_89428) * 0.5)), Value(2.0), TX(13531), made(SHAPE(2134), {Value(7.0), Value(0.7)})}; invoke(t223722, NM(3404), SITE(141581), t223723, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_89432, Value(0.35), 1)) {
{
(void)({ const double t223724 = Jmax(num(get(self, NM(3390), SITE(141582))), 0.75); set(self, NM(3390), Value(t223724), SITE(141583)); t223724; });
(void)({ const Value t223725 = self; ({ const Value t223726[] = {Value(2.0), ((close3_89430 && !won_89431) ? listed({TX(781), TX(13521)}) : listed({TX(781), TX(781), TX(964)})), made(SHAPE(2130), {big3_89432})}; invoke(t223725, NM(2613), SITE(141584), t223726, uint32_t(3)); }); });
(void)({ const Value t223727 = self; ({ const Value t223728[] = {Value(0.4), Value(2.0), TX(964), made(SHAPE(2135), {Value((num(big3_89432) * 0.8)), Value(2.4)})}; invoke(t223727, NM(3404), SITE(141585), t223728, uint32_t(4)); }); });
if ((won_89431 || looseEqual(margin_89420, null))) {
(void)({ const Value t223729 = self; ({ const Value t223730[] = {Value(0.2), Value(2.0), TX(13532), made(SHAPE(2132), {Value((2.6 + (1.6 * num(({ const Value t223731 = self; invoke(t223731, NM(1250), SITE(141586), nullptr, uint32_t(0)); })))))})}; invoke(t223729, NM(3404), SITE(141587), t223730, uint32_t(4)); }); });
} else {
(void)({ const Value t223732 = self; ({ const Value t223733[] = {Value((close3_89430 ? 0.4 : 0.15)), Value(2.0), TX(13529), made(SHAPE(2132), {Value((2.6 + (1.4 * num(({ const Value t223734 = self; invoke(t223734, NM(1250), SITE(141588), nullptr, uint32_t(0)); })))))})}; invoke(t223732, NM(3404), SITE(141589), t223733, uint32_t(4)); }); });
}
(void)({ const Value t223735 = self; ({ const Value t223736[] = {Value((num(W8_89428) * 0.4)), Value(2.0), listed({TX(1210), TX(13520), TX(309)}), made(SHAPE(2132), {Value((1.0 + (num(({ const Value t223737 = self; invoke(t223737, NM(1250), SITE(141590), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t223735, NM(3404), SITE(141591), t223736, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t223738 = get(self, NM(3407), SITE(141592)); !truthy(t223738) ? t223738 : Value(less(I2_89429, Value(0.2), 1)); }))) {
{
(void)({ const Value t223739 = self; ({ const Value t223740[] = {Value(2.0), listed({TX(721), TX(781), TX(964)}), made(SHAPE(2130), {Value(0.4)})}; invoke(t223739, NM(2613), SITE(141593), t223740, uint32_t(3)); }); });
(void)({ const Value t223741 = self; ({ const Value t223742[] = {Value(0.4), Value(2.0), TX(964), made(SHAPE(2135), {Value(0.2), Value(2.0)})}; invoke(t223741, NM(3404), SITE(141594), t223742, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_89420, null) && less(margin_89420, Value((-0.8)), 0))) {
{
(void)({ const Value t223743 = self; ({ const Value t223744[] = {Value(0.6), Value(1.0), listed({TX(964), TX(13526), TX(964)}), made(SHAPE(2130), {Value(0.15)})}; invoke(t223743, NM(3404), SITE(141595), t223744, uint32_t(4)); }); });
(void)({ const Value t223745 = self; ({ const Value t223746[] = {Value(0.12), Value(1.0), TX(13529), made(SHAPE(2132), {Value(1.2)})}; invoke(t223745, NM(3404), SITE(141596), t223746, uint32_t(4)); }); });
}
} else {
if (won_89431) {
(void)({ const Value t223747 = self; ({ const Value t223748[] = {Value(2.0), listed({TX(964), TX(964), TX(781)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t223747, NM(2613), SITE(141597), t223748, uint32_t(3)); }); });
} else {
(void)({ const Value t223749 = self; ({ const Value t223750[] = {Value(0.7), Value(1.0), listed({TX(964), TX(964), TX(781)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t223749, NM(3404), SITE(141598), t223750, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// moods 136411
Value w15419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89489 = c[0]; Value dt_89490 = c[1]; Value ph_89491 = c[2]; 

(void)({ const Value t224111 = ({ Value t224109 = get(self, NM(3390), SITE(141963)); double t224110 = (0.15 + (0.15 * num(get(self, NM(3402), SITE(141964))))); f15420(t224109, t224110, (equal(ph_89491, Value(G.RUN3_4124)) ? 14.0 : 7.0), dt_89490); }); set(self, NM(3390), t224111, SITE(141965)); t224111; });
if (truthy(({ const Value t224113 = ({ const Value t224112 = get(self, NM(3391), SITE(141966)); !truthy(t224112) ? t224112 : Value(!equal(ph_89491, Value(G.TREE3_4123))); }); !truthy(t224113) ? t224113 : Value(!equal(ph_89491, Value(G.READY_4122))); }))) {
(void)({ const double t224114 = 0.0; set(self, NM(3391), Value(t224114), SITE(141967)); t224114; });
}
if (truthy(({ const Value t224118 = ({ const Value t224115 = get(self, NM(3391), SITE(141968)); !truthy(t224115) ? t224115 : Value(equal(ph_89491, Value(G.READY_4122))); }); !truthy(t224118) ? t224118 : Value((({ Value t224117 = get(self, NM(104), SITE(141969)); (num(t224117) - num(({ const Value t224116 = get(self, NM(3403), SITE(141970)); truthy(t224116) ? t224116 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t224119 = 0.0; set(self, NM(3391), Value(t224119), SITE(141971)); t224119; });
}
if (truthy(get(self, NM(2035), SITE(141972)))) {
{
(void)({ const Value t224121 = add(({ const Value t224120 = get(self, NM(3392), SITE(141973)); truthy(t224120) ? t224120 : Value(0.0); }), dt_89490); set(self, NM(3392), t224121, SITE(141974)); t224121; });
(void)({ const Value t224122 = self; const Value t224124 = get(t224122, NM(1426), SITE(141975)); const double t224125 = (num(t224124) - num(dt_89490)); set(t224122, NM(1426), Value(t224125), SITE(141976)); t224125; });
if (less(get(self, NM(1426), SITE(141977)), Value(0.0), 2)) {
(void)({ const double t224127 = Jmax(0.0, ({ Value t224126 = get(self, NM(2035), SITE(141978)); (num(t224126) - (num(dt_89490) / 5.0)); })); set(self, NM(2035), Value(t224127), SITE(141979)); t224127; });
}
}
}
return undefined;
}
// function 136955
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value e_89808 = c[0]; 
return Value(({ double t225558 = ({ double t225555 = ({ Value t225553 = ({ const Value t225551[] = {e_89808, TX(13569), TX(1887), TX(7508), TX(13570), TX(13576)}; call(G.at11_4146, undefined, t225551, uint32_t(6)); }); (num(t225553) * (truthy(({ const Value t225552 = get(e_89808, NM(1309), SITE(143053)); truthy(t225552) ? t225552 : Value(less(get(e_89808, NM(83), SITE(143054)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t225555 * num(({ Value t225554 = get(e_89808, NM(300), SITE(143055)); add(t225554, Value((0.9 * num(get(e_89808, NM(3473), SITE(143056)))))); }))); }); (t225558 * num((equal(get(e_89808, NM(355), SITE(143058)), TX(13570)) ? Value(1.0) : ({ const Value t225556 = e_89808; ({ const Value t225557[] = {Value(270.0), Value(95.0)}; invoke(t225556, NM(374), SITE(143057), t225557, uint32_t(2)); }); })))); }));
}
// function 136964
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value e_89816 = c[0]; 
return Value((({ Value t225604 = ({ Value t225601 = ({ const Value t225598 = e_89816; ({ const Value t225599[] = {TX(7673)}; invoke(t225598, NM(6), SITE(143080), t225599, uint32_t(1)); }); }); add(t225601, Value((0.5 * num(({ const Value t225600[] = {e_89816, TX(1969), TX(7725)}; call(G.at11_4146, undefined, t225600, uint32_t(3)); }))))); }); (num(t225604) * num(({ const Value t225602 = e_89816; ({ const Value t225603[] = {Value((-4.0)), Value(1.0)}; invoke(t225602, NM(357), SITE(143081), t225603, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136965
Value w15587(const Call& c) { (void)c;     Value e_89817 = c[0]; 
return Value((({ Value t225612 = ({ Value t225609 = ({ const Value t225605 = e_89817; ({ const Value t225606[] = {TX(175), TX(40)}; invoke(t225605, NM(6), SITE(143082), t225606, uint32_t(2)); }); }); add(t225609, Value((0.5 * num(({ const Value t225607 = e_89817; ({ const Value t225608[] = {Value(500.0)}; invoke(t225607, NM(183), SITE(143083), t225608, uint32_t(1)); }); }))))); }); (num(t225612) * num(({ Value t225611 = ({ Value t225610 = get(e_89817, NM(300), SITE(143084)); add(t225610, get(e_89817, NM(3473), SITE(143085))); }); add(t225611, Value((0.1 * num(get(e_89817, NM(231), SITE(143086)))))); }))); }) * 1.1));
}
// function 136993
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value e_89843 = c[0]; 
return Value((({ double t225794 = ({ Value t225791 = ({ const Value t225788[] = {e_89843, TX(13586), TX(168), TX(13584), TX(2006), TX(13585)}; call(G.at11_4146, undefined, t225788, uint32_t(6)); }); (num(t225791) * num(({ const Value t225789 = e_89843; ({ const Value t225790[] = {Value((-2.0)), Value(3.0)}; invoke(t225789, NM(357), SITE(143170), t225790, uint32_t(2)); }); }))); }); (t225794 * num(({ const Value t225792 = e_89843; ({ const Value t225793[] = {Value(112.0), Value(206.0)}; invoke(t225792, NM(374), SITE(143171), t225793, uint32_t(2)); }); }))); }) * 1.1));
}
// function 137079
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value e_89925 = c[0]; 
return Value(({ Value t226329 = ({ const Value t226327[] = {e_89925}; call(G.eve5_4162, undefined, t226327, uint32_t(1)); }); (num(t226329) * num(({ const Value t226328[] = {e_89925}; call(G.dry5_4160, undefined, t226328, uint32_t(1)); }))); }));
}
// function 137223
Value w15778(const Call& c) { (void)c;     Value e_90016 = c[0]; 
return Value((({ Value t226840 = ({ Value t226836 = ({ Value t226835 = get(e_90016, NM(300), SITE(143671)); add(t226835, Value((0.9 * num(get(e_90016, NM(3473), SITE(143672)))))); }); add(t226836, Value((0.5 * num(get(e_90016, NM(3472), SITE(143673)))))); }); (num(t226840) * num(({ const Value t226839 = ({ const Value t226837 = e_90016; ({ const Value t226838[] = {TX(79), TX(1728), TX(7512), TX(192)}; invoke(t226837, NM(6), SITE(143674), t226838, uint32_t(4)); }); }); truthy(t226839) ? t226839 : Value(0.2); }))); }) * 1.2));
}
// function 137539
Value w15888(const Call& c) { (void)c;     Value k_90210 = c[0]; 
return ({ const Value t227882 = k_90210; ({ const Value t227883[] = {regex(TX(13613), ""), TX(26)}; invoke(t227882, NM(1515), SITE(144427), t227883, uint32_t(2)); }); });
}
// function 137581
Value w15894(const Call& c) { (void)c;   const Value r_90214 = c.fn->held_()[0]; const Value m3_90217 = c.fn->held_()[1];  Value q2_90230 = c[0]; 
return Value((({ Value t228011 = get(q2_90230, NM(150), SITE(144569)); equal(t228011, get(r_90214, NM(150), SITE(144570))); }) && !truthy(get(m3_90217, NM(3498), SITE(144571)))));
}
// D9 138577
Value f16016(Value s2_90670, Value c2_90657) { 
Value d_90671 = ({ const Value t229626 = c2_90657; ({ const Value t229627[] = {Value(0.4)}; invoke(t229626, NM(3449), SITE(146137), t229627, uint32_t(1)); }); });
(void)({ const Value t229628 = s2_90670; set(get(d_90671, NM(3450), SITE(146138)), NM(475), t229628, SITE(146139)); t229628; });
return d_90671;
}
// has 139421
Value w16103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91067 = c[0]; 
return ({ const Value t230755 = ({ const Value t230753 = global(NM(2), SITE(147173)); ({ const Value t230754[] = {get(self, NM(150), SITE(147174))}; invoke(t230753, NM(1277), SITE(147175), t230754, uint32_t(1)); }); }); ({ const Value t230756[] = {Value(function(w16104, "", 1, {g_91067}, 2))}; invoke(t230755, NM(8), SITE(147176), t230756, uint32_t(1)); }); });
}
// function 139452
Value w16116(const Call& c) { (void)c;     Value c2_91094 = c[0]; 
return Value(!equal(Value(kindOf(c2_91094)), TX(1736)));
}
// PY 141139
double f16267(Value y_91939, Value d_91940, Value foot7_91897, double lift6_91911, Value m3_91899) { Globals& G = *now_; 
return ({ double t233272 = (num(foot7_91897) - ({ double t233271 = (lift6_91911 * num(d_91940)); (t233271 / num(add(Value(G.Z02_4251), d_91940))); })); (t233272 - (num(y_91939) * f16265(d_91940, m3_91899))); });
}
// outside 142053
Value w16358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_92315 = ({ const Value t234292 = get(self, NM(101), SITE(150440)); !truthy(t234292) ? t234292 : get(({ const Value t234291[] = {get(self, NM(101), SITE(150441))}; call(G.liveOf_1580, undefined, t234291, uint32_t(1)); }), NM(560), SITE(150442)); });
return ({ const bool t234295 = !!truthy(T4_92315); !t234295 ? Value(t234295) : ({ const Value t234294 = ({ const Value t234293 = get(T4_92315, NM(37), SITE(150443)); truthy(t234293) ? t234293 : Value(less(get(T4_92315, NM(898), SITE(150444)), Value(0.0), 1)); }); truthy(t234294) ? t234294 : get(T4_92315, NM(1696), SITE(150445)); }); });
}
// resting 142074
Value w16361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t234307; t234307 = ({ const Value t234308 = get(self, NM(420), SITE(150468)); if (t234308.none()) goto L234306; get(t234308, NM(499), SITE(150469)); }); L234306: t234307; }), TX(18)));
}
// walk 142082
Value w16363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_92323 = c[0]; 
if (truthy(({ const bool t234313 = !truthy(get(self, NM(2277), SITE(150472))); t234313 ? Value(t234313) : get(self, NM(904), SITE(150473)); }))) {
return Value(false);
}
return ({ const Value t234314 = get(self, NM(852), SITE(150474)); ({ const Value t234315[] = {kind3_92323}; invoke(t234314, NM(3194), SITE(150475), t234315, uint32_t(1)); }); });
}
// mid6 142782
Value f16436(Value v2_92669) { Globals& G = *now_; 
return ({ const Value t235473[] = {Value(4.0), Value((-8.0)), v2_92669}; call(G.mix16_4299, undefined, t235473, uint32_t(3)); });
}
// canHave 143947
Value w16521(const Call& c) { Globals& G = *now_; (void)c;     Value i_92875 = c[0]; 
return ({ const Value t235996 = ({ const Value t235994 = global(NM(2), SITE(152236)); ({ const Value t235995[] = {G.FAULTS_4360}; invoke(t235994, NM(421), SITE(152237), t235995, uint32_t(1)); }); }); ({ const Value t235997[] = {Value(function(w16522, "", 1, {i_92875}, 2))}; invoke(t235996, NM(4), SITE(152238), t235997, uint32_t(1)); }); });
}
// function 144257
Value w16585(const Call& c) { (void)c;   const Value n3_93002 = c.fn->held_()[0];  Value h4_93003 = c[0]; 
return Value(equal(get(h4_93003, NM(97), SITE(152401)), n3_93002));
}
// ofWorth 144278
Value w16598(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93017 = c[0]; Value k_93018 = c[1]; 
return ({ const Value t236252[] = {Value((f4664(car3_93017) * num(k_93018)))}; call(G.round52_4334, undefined, t236252, uint32_t(1)); });
}
// ok 144675
Value w16672(const Call& c) { (void)c;     Value s2_93104 = c[0]; 
return ({ const Value t236426 = get(s2_93104, NM(1375), SITE(152562)); ({ const Value t236427[] = {Value(function(w16673, "", 1, {s2_93104}, 2))}; invoke(t236426, NM(8), SITE(152563), t236427, uint32_t(1)); }); });
}
// ok 144677
Value w16680(const Call& c) { (void)c;     Value s2_93108 = c[0]; 
return Value((less(get(s2_93108, NM(1826), SITE(152567)), Value(3.0), 1) && looseEqual(get(get(s2_93108, NM(1852), SITE(152568)), NM(1980), SITE(152569)), null)));
}
// title 144681
Value w16698(const Call& c) { (void)c;      
return TX(13961);
}
// function 144939
Value w16743(const Call& c) { (void)c;   const Value c2_93207 = c.fn->held_()[0];  Value g_93210 = c[0]; 
return Value(({ Value t236733 = get(g_93210, NM(910), SITE(152802)); !equal(t236733, get(c2_93207, NM(1), SITE(152803))); }));
}
// foeOf 145663
Value w16824(const Call& c) { Globals& G = *now_; (void)c;     Value x_93438 = c[0]; 
Value l_93439 = ({ const Value t237693 = G.GROUPC_4516; ({ const Value t237694[] = {Value(function(w16825, "", 1, {}, 2))}; invoke(t237693, NM(4), SITE(153542), t237694, uint32_t(1)); }); }); Value n3_93440 = ({ const Value t237695 = l_93439; ({ const Value t237696[] = {x_93438}; invoke(t237695, NM(334), SITE(153543), t237696, uint32_t(1)); }); });
return ((less(n3_93440, Value(0.0), 3) && less(lengthOf(l_93439, SITE(153545)), Value(1.0), 1)) ? element(l_93439, ({ Value t237697 = add(n3_93440, Value(1.0)); Jmod(num(t237697), num(lengthOf(l_93439, SITE(153544)))); })) : element(G.SHOWPAIR_4515, x_93438));
}
// RANK 146574
Value w16853(const Call& c) { (void)c;     Value q2_93505 = c[0]; 
return (truthy(get(q2_93505, NM(1430), SITE(153666))) ? Value(3.0) : (equal(get(q2_93505, NM(179), SITE(153665)), TX(3011)) ? Value(12.0) : (truthy(get(q2_93505, NM(201), SITE(153664))) ? Value(9.0) : ({ const Value t237816 = ({ Value t237815 = made(SHAPE(2325), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t237815, get(q2_93505, NM(9), SITE(153663))); }); !t237816.none() ? t237816 : Value(0.0); }))));
}
// function 146646
Value w16869(const Call& c) { (void)c;     Value c2_93537 = c[0]; 
return get(c2_93537, NM(1), SITE(153861));
}
// function 146657
Value w16883(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93529 = c.fn->held_()[0];  Value c2_93558 = c[0]; 
return ({ const bool t238004 = less(get(c2_93558, NM(1479), SITE(153914)), Value(800.0), 0); !t238004 ? Value(t238004) : ({ const Value t238003[] = {s2_93529, c2_93558}; call(G.ready6_4427, undefined, t238003, uint32_t(2)); }); });
}
// constructor 146840
Value w17004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_93790 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_93791 = c[0]; 
(void)({ const Value t239071 = app_93791; set(self, NM(3339), t239071, SITE(154995)); t239071; });
(void)({ const Value t239072 = self; set(_Runs_93790->v, NM(919), t239072, SITE(154996)); t239072; });
(void)({ const Value t239073[] = {Value(function(w17005, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2231), SITE(154997)), undefined, t239073, uint32_t(2)); });
return self;
}
// leave 146929
Value w17019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t239197 = get(self, NM(3339), SITE(155161)); needObject(t239197); Value S37_93830 = get(t239197, NM(575), SITE(155162)); Value host4_93831 = get(t239197, NM(2086), SITE(155163)); Value r_93832 = get(S37_93830, NM(2191), SITE(155164)); Value t_93833 = get(host4_93831, NM(919), SITE(155165));
if (truthy(({ const bool t239198 = !truthy(r_93832); t239198 ? Value(t239198) : get(r_93832, NM(904), SITE(155166)); }))) {
return undefined;
}
if (truthy(get(r_93832, NM(391), SITE(155167)))) {
{
(void)({ const Value t239199 = self; ({ const Value t239200[] = {r_93832, t_93833}; invoke(t239199, NM(2180), SITE(155168), t239200, uint32_t(2)); }); });
Value km_93834 = ({ const Value t239201 = self; ({ const Value t239202[] = {r_93832}; invoke(t239201, NM(312), SITE(155169), t239202, uint32_t(1)); }); });
if (truthy(({ const bool t239209 = ((less(km_93834, Value(0.3), 1) || less(get(r_93832, NM(1971), SITE(155170)), Value(0.2), 1)) || (({ Value t239203 = get(r_93832, NM(3707), SITE(155171)); !equal(t239203, ({ 0.0; undefined; })); }) && ({ Value t239204 = get(t_93833, NM(1817), SITE(155172)); less(t239204, Value((num(get(get(r_93832, NM(910), SITE(155173)), NM(1817), SITE(155174))) - 1.0)), 0); }))); t239209 ? Value(t239209) : ({ const Value t239208 = ({ const Value t239207 = ({ const Value t239205[] = {get(get(r_93832, NM(910), SITE(155175)), NM(92), SITE(155176))}; call(G.doomOf_166, undefined, t239205, uint32_t(1)); }); !truthy(t239207) ? t239207 : ({ const Value t239206[] = {get(get(self, NM(3339), SITE(155177)), NM(575), SITE(155178)), r_93832}; call(G.settled_4565, undefined, t239206, uint32_t(2)); }); }); !truthy(t239208) ? t239208 : Value(less(get(t_93833, NM(1837), SITE(155179)), Value(0.0), 2)); }); }))) {
(void)({ const Value t239210 = self; ({ const Value t239211[] = {r_93832, made(SHAPE(2393), {km_93834, get(r_93832, NM(1971), SITE(155180)), get(r_93832, NM(1972), SITE(155181)), get(r_93832, NM(3707), SITE(155182)), Value((truthy(get(r_93832, NM(97), SITE(155185))) ? ({ Value t239212 = get(r_93832, NM(1288), SITE(155183)); (num(t239212) / num(get(r_93832, NM(97), SITE(155184)))); }) : 0.0)), get(t_93833, NM(1817), SITE(155186)), get(t_93833, NM(1837), SITE(155187)), get(t_93833, NM(1664), SITE(155188)), Value((less(get(t_93833, NM(1847), SITE(155189)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_93833, NM(1974), SITE(155190)), Value(0.0), 1)), ({ Arr* t239213 = array(1); spread(t239213, get(r_93832, NM(1828), SITE(155191))); Value{t239213}; }), get(self, NM(63), SITE(155192))})}; invoke(t239210, NM(396), SITE(155193), t239211, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t239217 = !truthy(get(r_93832, NM(2234), SITE(155194))); !t239217 ? Value(t239217) : ({ const bool t239216 = less(get(t_93833, NM(1717), SITE(155195)), Value(1.0), 3); t239216 ? Value(t239216) : ({ const Value t239214 = self; ({ const Value t239215[] = {r_93832, t_93833}; invoke(t239214, NM(459), SITE(155196), t239215, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t239218 = self; ({ const Value t239219[] = {r_93832, ({ const Value t239220 = self; ({ const Value t239221[] = {t_93833}; invoke(t239220, NM(2243), SITE(155197), t239221, uint32_t(1)); }); })}; invoke(t239218, NM(396), SITE(155198), t239219, uint32_t(2)); }); });
}
}
(void)({ const bool t239222 = true; set(r_93832, NM(904), Value(t239222), SITE(155199)); t239222; });
(void)({ const Value t239223 = self; invoke(t239223, NM(61), SITE(155200), nullptr, uint32_t(0)); });
return undefined;
}
// function 148196
Value w17142(const Call& c) { (void)c;     Value c2_94174 = c[0]; 
return ({ const Value t240144 = c2_94174; ({ const Value t240145[] = {TX(3530), Value(function(w17143, "", 1, {c2_94174}, 2))}; invoke(t240144, NM(2107), SITE(156247), t240145, uint32_t(2)); }); });
}
// function 148259
Value w17162(const Call& c) { (void)c;     Value c2_94214 = c[0]; 
return ({ const Value t240235 = get(c2_94214, NM(1471), SITE(156378)); ({ const Value t240236[] = {get(c2_94214, NM(0), SITE(156379))}; invoke(t240235, NM(3577), SITE(156380), t240236, uint32_t(1)); }); });
}
// swing2 148331
Value w17172(const Call& c) { (void)c;     Value t_94234 = c[0]; Value from3_94235 = c[1]; 
return Value((-std::cos(((num(t_94234) - num(from3_94235)) * 9.0))));
}
// do 148358
Value w17181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_94260 = c[0]; Value s2_94261 = c[1]; Value t240319 = c[2]; if (t240319.undef()) t240319 = Value(object()); Value o_94262 = t240319; 
(void)({ const Value t240320 = get(self, NM(117), SITE(156450)); ({ const Value t240321[] = {listed({get(self, NM(104), SITE(156451)), get(self, NM(0), SITE(156452)), pose3_94260, ({ Obj* t240322 = object(2); t240322->put(NM(96), get(self, NM(96), SITE(156453))); copyInto(t240322, o_94262); Value{t240322}; })})}; invoke(t240320, NM(5), SITE(156454), t240321, uint32_t(1)); }); });
(void)({ const Value t240323 = self; const Value t240325 = get(t240323, NM(104), SITE(156455)); const Value t240326 = add(t240325, s2_94261); set(t240323, NM(104), t240326, SITE(156456)); t240326; });
return self;
}
// LOW 148403
Value w17196(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4640);
}
// act 148407
Value w17200(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6332;
}
// face3 148764
Value w17257(const Call& c) { Globals& G = *now_; (void)c;     Value p_94377 = c[0]; Value t_94378 = c[1]; Value f3_94379 = c[2]; Value d_94380 = c[3]; Value up6_94381 = c[4]; Value ear_94382 = c[5]; 
(void)({ const Value t240637 = p_94377; ({ const Value t240638[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_94382)}), listed({Value((-0.015)), Value(0.06)})}), f3_94379}; invoke(t240637, NM(584), SITE(156636), t240638, uint32_t(2)); }); });
(void)({ const Value t240639 = p_94377; ({ const Value t240640[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_94379}; invoke(t240639, NM(584), SITE(156637), t240640, uint32_t(2)); }); });
(void)({ const Value t240641 = p_94377; ({ const Value t240642[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_94379}; invoke(t240641, NM(599), SITE(156638), t240642, uint32_t(5)); }); });
(void)({ const Value t240643 = p_94377; ({ const Value t240644[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(14748), Value(0.0)}; invoke(t240643, NM(599), SITE(156639), t240644, uint32_t(6)); }); });
(void)({ const Value t240645 = p_94377; ({ const Value t240646[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(14754), Value(0.0)}; invoke(t240645, NM(584), SITE(156640), t240646, uint32_t(3)); }); });
for (Walk t240647(listed({Value((-0.03)), Value(0.03)})); t240647.next();) { Value a2_94383 = t240647.now();
if (truthy(({ const Value t240648 = up6_94381; !truthy(t240648) ? t240648 : Value((Jmod(num(t_94378), 4.7) > 0.14)); }))) { (void)({ const Value t240649 = p_94377; ({ const Value t240650[] = {a2_94383, Value(0.018), Value(0.011), Value(0.012), TX(14755), G.INK11_4634, Value(0.004)}; invoke(t240649, NM(599), SITE(156641), t240650, uint32_t(7)); }); });
 } else { (void)({ const Value t240651 = p_94377; ({ const Value t240652[] = {listed({listed({Value((num(a2_94383) - 0.012)), Value(0.017)}), listed({a2_94383, Value(0.013)}), listed({add(a2_94383, Value(0.012)), Value(0.017)})}), d_94380, Value(0.006)}; invoke(t240651, NM(168), SITE(156642), t240652, uint32_t(3)); }); });
 }
}
(void)({ const Value t240653 = p_94377; ({ const Value t240654[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_94380, Value(0.008)}; invoke(t240653, NM(168), SITE(156643), t240654, uint32_t(3)); }); });
return undefined;
}
// function 149200
Value w17295(const Call& c) { (void)c;     Value c2_94485 = c[0]; 
Value q2_94486 = get(get(get(c2_94485, NM(614), SITE(156829)), NM(6), SITE(156830)), NM(3733), SITE(156831));
if (less(({ const Value t240924 = get(get(c2_94485, NM(64), SITE(156832)), NM(2974), SITE(156833)); !t240924.none() ? t240924 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t240925 = get(c2_94485, NM(584), SITE(156834)); ({ const Value t240926[] = {({ const Value t240927 = c2_94485; ({ const Value t240928[] = {Value((num(get(q2_94486, NM(0), SITE(156835))) - 0.01))}; invoke(t240927, NM(90), SITE(156836), t240928, uint32_t(1)); }); }), Value(({ Value t240929 = get(get(c2_94485, NM(2101), SITE(156837)), NM(67), SITE(156838)); (num(t240929) - (0.735 * num(get(get(c2_94485, NM(2101), SITE(156839)), NM(117), SITE(156840))))); })), Value(function(w17296, "", 1, {c2_94485}, 2))}; invoke(t240925, NM(6), SITE(156841), t240926, uint32_t(3)); }); });
return undefined;
}
// function 149490
Value w17345(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94638 = c[0]; 
(void)({ const Value t241218 = p2_94638; ({ const Value t241219[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4647}; invoke(t241218, NM(94), SITE(157083), t241219, uint32_t(4)); }); });
(void)({ const Value t241220 = p2_94638; ({ const Value t241221[] = {Value(0.0), Value(0.0), Value(0.02), TX(4008), Value(0.0)}; invoke(t241220, NM(94), SITE(157084), t241221, uint32_t(5)); }); });
(void)({ const Value t241222 = p2_94638; ({ const Value t241223[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4647, Value(0.005)}; invoke(t241222, NM(168), SITE(157085), t241223, uint32_t(3)); }); });
return undefined;
}
// function 149507
Value w17350(const Call& c) { (void)c;   const Value P14_94644 = c.fn->held_()[0];  Value p_94648 = c[0]; 
return ({ const Value t241270 = p_94648; ({ const Value t241271[] = {Value((num(get(P14_94644, NM(426), SITE(157116))) - 0.3)), Value(1.2), Value(function(w17351, "", 1, {}, 2))}; invoke(t241270, NM(410), SITE(157117), t241271, uint32_t(3)); }); });
}
// function 149529
Value w17357(const Call& c) { (void)c;     Value q2_94661 = c[0]; 
return Value(!equal(get(q2_94661, NM(1826), SITE(157145)), Value(0.0)));
}
// still 149639
Value w17411(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6336;
}
// light3 149710
Value w17437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94732 = c[0]; 
Value d_94733 = ({ const Value t241521[] = {({ const Value t241522 = get(s2_94732, NM(82), SITE(157298)); !t241522.none() ? t241522 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t241521, uint32_t(1)); }); Value dusk4_94734 = ({ const Value t241523[] = {Value((1.0 - (std::fabs((num(d_94733) - 0.45)) * 2.6)))}; call(G.clamp36_4700, undefined, t241523, uint32_t(1)); }); double grey_94735 = (truthy(get(s2_94732, NM(468), SITE(157299))) ? 0.7 : 0.0);
return made(SHAPE(2430), {d_94733, dusk4_94734, Value(function(w17438, "dim", 1, {d_94733, dusk4_94734}, 2)), ({ const Value t241524[] = {({ const Value t241525[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_94733}; call(G.mixc13_4708, undefined, t241525, uint32_t(3)); }), ({ const Value t241526 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t241527[] = {Value(function(w17440, "", 1, {d_94733}, 2))}; invoke(t241526, NM(41), SITE(157300), t241527, uint32_t(1)); }); }), Value(grey_94735)}; call(G.mixc13_4708, undefined, t241524, uint32_t(3)); }), ({ const Value t241528[] = {({ const Value t241529[] = {({ const Value t241530[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_94733}; call(G.mixc13_4708, undefined, t241530, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_94734) * (1.0 - grey_94735)))}; call(G.mixc13_4708, undefined, t241529, uint32_t(3)); }), ({ const Value t241531 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t241532[] = {Value(function(w17441, "", 1, {d_94733}, 2))}; invoke(t241531, NM(41), SITE(157301), t241532, uint32_t(1)); }); }), Value(grey_94735)}; call(G.mixc13_4708, undefined, t241528, uint32_t(3)); })});
}
// function 151115
Value w17593(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95143 = c[0]; 
const Value t242750 = c2_95143; needObject(t242750); Value P14_95144 = get(t242750, NM(614), SITE(158217)); double x_95145 = (num(get(P14_95144, NM(426), SITE(158218))) - 0.82); Value g_95146 = ({ const Value t242751[] = {TX(4084), ({ const Value t242752[] = {P14_95144}; call(G.door3_4764, undefined, t242752, uint32_t(1)); })}; construct(G.Way2_4614, t242751, uint32_t(2)); }); Value h4_95147 = ({ const Value t242753[] = {TX(2726), get(P14_95144, NM(426), SITE(158219))}; construct(G.Way2_4614, t242753, uint32_t(2)); });
(void)({ const Value t242756 = ({ const Value t242754 = g_95146; ({ const Value t242755[] = {Value(x_95145), Value(0.8)}; invoke(t242754, NM(898), SITE(158220), t242755, uint32_t(2)); }); }); ({ const Value t242757[] = {Value(1.0)}; invoke(t242756, NM(625), SITE(158221), t242757, uint32_t(1)); }); });
Value t0_95148 = get(g_95146, NM(104), SITE(158222));
(void)({ const Value t242765 = ({ const Value t242762 = ({ const Value t242760 = ({ const Value t242758 = g_95146; ({ const Value t242759[] = {TX(931), Value(3.2)}; invoke(t242758, NM(902), SITE(158223), t242759, uint32_t(2)); }); }); ({ const Value t242761[] = {TX(48), Value(2.6)}; invoke(t242760, NM(902), SITE(158224), t242761, uint32_t(2)); }); }); ({ const Value t242763[] = {({ const Value t242764[] = {P14_95144}; call(G.door3_4764, undefined, t242764, uint32_t(1)); }), Value(0.9)}; invoke(t242762, NM(898), SITE(158225), t242763, uint32_t(2)); }); }); ({ const Value t242766[] = {Value(1.0)}; invoke(t242765, NM(65), SITE(158226), t242766, uint32_t(1)); }); });
(void)({ const Value t242777 = ({ const Value t242775 = ({ const Value t242773 = ({ const Value t242771 = ({ const Value t242769 = ({ const Value t242767 = h4_95147; ({ const Value t242768[] = {Value(1.0)}; invoke(t242767, NM(625), SITE(158227), t242768, uint32_t(1)); }); }); ({ const Value t242770[] = {TX(4109), add(t0_95148, Value(0.4))}; invoke(t242769, NM(902), SITE(158228), t242770, uint32_t(2)); }); }); ({ const Value t242772[] = {Value((-1.0))}; invoke(t242771, NM(625), SITE(158229), t242772, uint32_t(1)); }); }); ({ const Value t242774[] = {TX(916), Value(1.2)}; invoke(t242773, NM(902), SITE(158230), t242774, uint32_t(2)); }); }); ({ const Value t242776[] = {TX(51), Value(3.0)}; invoke(t242775, NM(902), SITE(158231), t242776, uint32_t(2)); }); }); invoke(t242777, NM(65), SITE(158232), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t242778[] = {g_95146, h4_95147}; call(G.longest_4615, undefined, t242778, uint32_t(2)); }), listed({listed({add(t0_95148, Value(1.0)), TX(4084), (truthy(Jmod(num(get(c2_95143, NM(97), SITE(158233))), 2.0)) ? TX(14991) : TX(14992))})}), Value(array()), Value(function(w17594, "at", 1, {h4_95147, g_95146}, 2))});
}
// lying4 151781
Value w17710(const Call& c) { Globals& G = *now_; (void)c;     Value d_95444 = c[0]; 
return (equal(get(d_95444, NM(117), SITE(158694)), TX(1275)) ? made(SHAPE(2448), {Value(G.CHIN_4794), Value(true)}) : (equal(get(d_95444, NM(117), SITE(158693)), TX(4139)) ? made(SHAPE(2449), {Value(G.UP_4797)}) : ({ const Value t243578[] = {d_95444}; call(G.low7_4795, undefined, t243578, uint32_t(1)); })));
}
// dropped 151794
Value w17717(const Call& c) { Globals& G = *now_; (void)c;     Value p_95462 = c[0]; Value x_95463 = c[1]; Value t243600 = c[2]; if (t243600.undef()) t243600 = Value(object()); Value o_95464 = t243600; Value t243601 = c[3]; if (t243601.undef()) t243601 = Value(0.0); Value y_95465 = t243601; 
(void)({ const Value t243602 = p_95462; ({ const Value t243603[] = {add(x_95463, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t243602, NM(289), SITE(158714), t243603, uint32_t(3)); }); });
(void)({ const Value t243604 = p_95462; ({ const Value t243605[] = {glue({TX(1625), add(x_95463, Value(0.3)), TX(15102), add(x_95463, Value(0.6)), TX(14945), add(x_95463, Value(0.95)), TX(15103), add(x_95463, Value(0.7)), TX(4180), add(x_95463, Value(0.3)), TX(15104)}), TX(4145), Value(0.0)}; invoke(t243604, NM(766), SITE(158715), t243605, uint32_t(3)); }); });
(void)({ const Value t243606 = p_95462; ({ const Value t243607[] = {x_95463, add(Value((-0.03)), y_95465), Value(function(w17718, "", 1, {o_95464}, 2)), Value(0.035)}; invoke(t243606, NM(410), SITE(158716), t243607, uint32_t(4)); }); });
(void)({ const Value t243608 = p_95462; ({ const Value t243609[] = {listed({listed({add(x_95463, Value(1.05)), Value(0.0)}), listed({add(x_95463, Value(1.2)), Value(0.01)}), listed({add(x_95463, Value(1.17)), Value(0.09)}), listed({add(x_95463, Value(1.08)), Value(0.06)})}), TX(1614), G.INK14_4772, Value(0.006)}; invoke(t243608, NM(584), SITE(158717), t243609, uint32_t(4)); }); });
(void)({ const Value t243610 = p_95462; ({ const Value t243611[] = {listed({listed({add(x_95463, Value(0.72)), Value(0.0)}), listed({add(x_95463, Value(0.8)), Value(0.0)}), listed({add(x_95463, Value(0.77)), Value(0.05)})}), TX(1614), G.INK14_4772, Value(0.005)}; invoke(t243610, NM(584), SITE(158718), t243611, uint32_t(4)); }); });
return undefined;
}
// function 153259
Value w17804(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95696 = c[0]; 
const Value t243987 = c2_95696; needObject(t243987); Value P14_95697 = get(t243987, NM(614), SITE(158971)); Value x02_95698 = add(get(P14_95697, NM(108), SITE(158972)), Value(0.72)); Value x12_95699 = add(get(P14_95697, NM(108), SITE(158973)), Value(1.12)); Value w_95700 = ({ const Value t243988[] = {TX(2730), get(P14_95697, NM(426), SITE(158974))}; construct(G.Way2_4614, t243988, uint32_t(2)); });
(void)({ const Value t243999 = ({ const Value t243997 = ({ const Value t243995 = ({ const Value t243993 = ({ const Value t243991 = ({ const Value t243989 = w_95700; ({ const Value t243990[] = {TX(51), Value(3.0)}; invoke(t243989, NM(902), SITE(158975), t243990, uint32_t(2)); }); }); ({ const Value t243992[] = {add(get(P14_95697, NM(108), SITE(158976)), Value(0.1))}; invoke(t243991, NM(898), SITE(158977), t243992, uint32_t(1)); }); }); ({ const Value t243994[] = {Value(1.0)}; invoke(t243993, NM(625), SITE(158978), t243994, uint32_t(1)); }); }); ({ const Value t243996[] = {TX(752), Value(2.6)}; invoke(t243995, NM(902), SITE(158979), t243996, uint32_t(2)); }); }); ({ const Value t243998[] = {get(P14_95697, NM(426), SITE(158980))}; invoke(t243997, NM(898), SITE(158981), t243998, uint32_t(1)); }); }); invoke(t243999, NM(65), SITE(158982), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {add(get(w_95700, NM(104), SITE(158983)), Value(0.5)), listed({listed({Value(4.2), TX(2730), TX(502)})}), listed({listed({Value(5.2), TX(1136), Value(0.0), Value(0.85)})}), Value(function(w17805, "at", 1, {w_95700, x02_95698, x12_95699}, 0))});
}
// function 153270
Value w17808(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95708 = c[0]; 
const Value t244010 = c2_95708; needObject(t244010); Value P14_95709 = get(t244010, NM(614), SITE(158989)); Value near13_95710 = add(get(P14_95709, NM(426), SITE(158990)), Value(1.0)); Value w_95711 = ({ const Value t244011[] = {get(c2_95708, NM(890), SITE(158991)), Value((num(get(P14_95709, NM(37), SITE(158992))) - 0.4))}; construct(G.Way2_4614, t244011, uint32_t(2)); }); Value h4_95712 = ({ const Value t244012[] = {TX(2730), get(P14_95709, NM(426), SITE(158993))}; construct(G.Way2_4614, t244012, uint32_t(2)); });
(void)({ const Value t244015 = ({ const Value t244013 = w_95711; ({ const Value t244014[] = {Value((num(get(P14_95709, NM(426), SITE(158994))) - 0.78)), Value(1.3)}; invoke(t244013, NM(898), SITE(158995), t244014, uint32_t(2)); }); }); ({ const Value t244016[] = {Value(1.0)}; invoke(t244015, NM(625), SITE(158996), t244016, uint32_t(1)); }); });
Value t_95713 = get(w_95711, NM(104), SITE(158997));
(void)({ const Value t244025 = ({ const Value t244023 = ({ const Value t244021 = ({ const Value t244019 = ({ const Value t244017 = w_95711; ({ const Value t244018[] = {TX(48), Value(3.2)}; invoke(t244017, NM(902), SITE(158998), t244018, uint32_t(2)); }); }); ({ const Value t244020[] = {TX(737), Value(3.0)}; invoke(t244019, NM(902), SITE(158999), t244020, uint32_t(2)); }); }); ({ const Value t244022[] = {TX(782), Value(1.6)}; invoke(t244021, NM(902), SITE(159000), t244022, uint32_t(2)); }); }); ({ const Value t244024[] = {Value((num(get(P14_95709, NM(37), SITE(159001))) - 0.5)), Value(1.3)}; invoke(t244023, NM(898), SITE(159002), t244024, uint32_t(2)); }); }); ({ const Value t244026[] = {Value(1.0)}; invoke(t244025, NM(65), SITE(159003), t244026, uint32_t(1)); }); });
(void)({ const Value t244035 = ({ const Value t244033 = ({ const Value t244031 = ({ const Value t244029 = ({ const Value t244027 = h4_95712; ({ const Value t244028[] = {Value((num(t_95713) - 0.4))}; invoke(t244027, NM(915), SITE(159004), t244028, uint32_t(1)); }); }); ({ const Value t244030[] = {Value((-1.0))}; invoke(t244029, NM(625), SITE(159005), t244030, uint32_t(1)); }); }); ({ const Value t244032[] = {TX(931), Value(6.0)}; invoke(t244031, NM(902), SITE(159006), t244032, uint32_t(2)); }); }); ({ const Value t244034[] = {TX(978), Value(2.0)}; invoke(t244033, NM(902), SITE(159007), t244034, uint32_t(2)); }); }); invoke(t244035, NM(65), SITE(159008), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {add(({ const Value t244036[] = {w_95711, h4_95712}; call(G.long_4861, undefined, t244036, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_95713, Value(0.2)), TX(3092), TX(15132)}), listed({add(t_95713, Value(4.2)), TX(2730), TX(15132)})}), Value(array()), Value(function(w17809, "at", 1, {h4_95712, w_95711}, 2))});
}
// function 153522
Value w17881(const Call& c) { (void)c;     Value c2_95932 = c[0]; 
return ({ const Value t244596 = get(get(c2_95932, NM(404), SITE(159463)), NM(910), SITE(159464)); !truthy(t244596) ? t244596 : Value(equal(get(get(c2_95932, NM(404), SITE(159465)), NM(9), SITE(159466)), TX(2441))); });
}
// function 154069
Value w17963(const Call& c) { (void)c;   Box* top2_96105 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_96113 = c[0]; 
return Value(less(s2_96113, Value((num(top2_96105->v) * 0.0251)), 1));
}
// function 154543
Value w18025(const Call& c) { (void)c;   const Value V3_96270 = c.fn->held_()[0];  Value q2_96278 = c[0]; 
return Value(((less(({ Value t245891 = get(q2_96278, NM(0), SITE(160715)); add(t245891, get(q2_96278, NM(30), SITE(160716))); }), Value(0.0), 1) && ({ Value t245892 = get(q2_96278, NM(0), SITE(160717)); less(t245892, get(V3_96270, NM(30), SITE(160718)), 0); })) && less(({ Value t245893 = get(q2_96278, NM(33), SITE(160719)); add(t245893, get(q2_96278, NM(167), SITE(160720))); }), Value(0.0), 1)));
}
// function 154901
Value w18086(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96492 = c.fn->held_()[0];  Value p2_96513 = c[0]; 
return ({ const Value t246627[] = {p2_96513, get(s2_96492, NM(3762), SITE(161456))}; call(G.drawing_4602, undefined, t246627, uint32_t(2)); });
}
// function 155194
Value w18145(const Call& c) { (void)c;   const Value p2_96643 = c.fn->held_()[0];  Value s2_96644 = c[0]; Value n3_96645 = c[1]; 
return ({ const Value t247037 = p2_96643; ({ const Value t247038[] = {s2_96644, Value(0.0), Value((0.19 - (num(n3_96645) * 0.11))), Value(0.085), TX(15241), TX(34), Value(600.0)}; invoke(t247037, NM(104), SITE(161854), t247038, uint32_t(7)); }); });
}
// function 155723
Value w18232(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_96842 = c.fn->held_()[0];  Value id_96849 = c[0]; 
(void)({ Value t247446 = get(self, NM(1991), SITE(162157)); ({ const Value t247445 = ({ const Value t247444 = ({ Value t247442; t247442 = ({ const Value t247443 = element(G.BY_4852, id_96849); if (t247443.none()) goto L247441; element(t247443, 3.0); }); L247441: t247442; }); truthy(t247444) ? t247444 : TX(26); }); set(t247446, NM(2205), t247445, SITE(162158)); t247445; }); });
(void)({ Value t247448; t247448 = ({ const Value t247449 = app_96842; const Value t247450 = get(t247449, NM(2225), SITE(162159)); if (t247450.none()) goto L247447; ({ const Value t247451[] = {get(self, NM(489), SITE(162160)), id_96849}; call(t247450, t247449, t247451, uint32_t(2)); }); }); L247447: t247448; });
return undefined;
}
// bale 156107
Value f18285(double a2_97063, double y_97064, Value p_97041, Value R3_97043) { 
(void)({ const Value t248011 = p_97041; ({ const Value t248012[] = {Value(a2_97063), Value(y_97064), Value(0.92), Value(0.46), ({ const Value t248013 = p_97041; ({ const Value t248014[] = {Value(0.0), Value((y_97064 + 0.46)), Value(0.0), Value(y_97064), listed({Value(0.0), TX(15382)}), listed({Value(1.0), TX(15383)})}; invoke(t248013, NM(201), SITE(162467), t248014, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t248011, NM(108), SITE(162468), t248012, uint32_t(7)); }); });
{ double i_97065 = 0.0;
for (; (i_97065 < 26.0); (i_97065 = (i_97065 + 1.0))) {
{
double u_97066 = ((a2_97063 + 0.05) + (num(call(R3_97043, undefined, nullptr, uint32_t(0))) * 0.74)); double v_97067 = ((y_97064 + 0.05) + (num(call(R3_97043, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t248016 = p_97041; ({ const Value t248017[] = {listed({listed({Value(u_97066), Value(v_97067)}), listed({Value((u_97066 + 0.1)), Value((v_97067 + (0.03 * (num(call(R3_97043, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(15384), Value(0.008)}; invoke(t248016, NM(168), SITE(162469), t248017, uint32_t(3)); }); });
}
} }
for (Walk t248018(listed({Value(0.26), Value(0.66)})); t248018.next();) { Value q2_97068 = t248018.now();
(void)({ const Value t248019 = p_97041; ({ const Value t248020[] = {listed({listed({add(Value(a2_97063), q2_97068), Value(y_97064)}), listed({add(Value(a2_97063), q2_97068), Value((y_97064 + 0.46))})}), TX(3813), Value(0.012)}; invoke(t248019, NM(168), SITE(162470), t248020, uint32_t(3)); }); });
}
return undefined;
}
// function 156332
Value w18324(const Call& c) { (void)c;   const double o_97242 = num(c.fn->held_()[0]);  Value h4_97244 = c[0]; 
return ({ const Value t248373 = add(TX(33), ({ const Value t248371 = Value(double(i32((num(({ const Value t248370[] = {h4_97244, Value(16.0)}; call(global(NM(1087), SITE(162672)), undefined, t248370, uint32_t(2)); })) * o_97242)) | i32(0.0))); ({ const Value t248372[] = {Value(16.0)}; invoke(t248371, NM(966), SITE(162673), t248372, uint32_t(1)); }); })); ({ const Value t248374[] = {Value((-2.0))}; invoke(t248373, NM(197), SITE(162674), t248374, uint32_t(1)); }); });
}
// way 156492
Value w18334(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97289 = c[0]; 
Value t_97290 = get(c2_97289, NM(104), SITE(162802)); Value A3_97291 = ({ Value t248593 = G.ART_1167; element(t248593, get(get(get(c2_97289, NM(766), SITE(162803)), NM(1887), SITE(162804)), NM(92), SITE(162805))); }); double wb_97292 = ({ Value t248594 = get(element(get(A3_97291, NM(557), SITE(162806)), 1.0), NM(0), SITE(162807)); (num(t248594) - num(get(element(get(A3_97291, NM(557), SITE(162808)), 0.0), NM(0), SITE(162809)))); }); double X12_97293 = ({ Value t248597 = ({ Value t248595 = add(get(G.TRUCK2_5015, NM(979), SITE(162810)), Value(wb_97292)); add(t248595, get(element(get(A3_97291, NM(557), SITE(162811)), 0.0), NM(0), SITE(162812))); }); (num(t248597) - (num(({ Value t248596 = get(A3_97291, NM(514), SITE(162813)); add(t248596, get(A3_97291, NM(512), SITE(162814))); })) / 2.0)); }); double X02_97294 = ((X12_97293 - (num(get(c2_97289, NM(150), SITE(162815))) / 2.0)) - 9.0); Value u_97295 = ({ const Value t248598[] = {Value(({ double t248600 = (num(t_97290) - G.COME_5010); (t248600 / ({ double t248599 = G.STOP2_5011; (t248599 - G.COME_5010); })); }))}; call(G.clamp46_4968, undefined, t248598, uint32_t(1)); }); Value v_97296 = ({ const Value t248601[] = {Value(({ double t248603 = (num(t_97290) - G.GO4_5013); (t248603 / ({ double t248602 = G.OFF2_5014; (t248602 - G.GO4_5013); })); }))}; call(G.clamp46_4968, undefined, t248601, uint32_t(1)); }); Value X_97297 = (less(t_97290, Value(G.GO4_5013), 0) ? ({ const Value t248604[] = {Value(X02_97294), Value(X12_97293), Value((1.0 - Jpow((1.0 - num(u_97295)), 2.3)))}; call(G.mix34_4969, undefined, t248604, uint32_t(3)); }) : Value((X12_97293 + ({ double t248605 = ((num(get(c2_97289, NM(150), SITE(162816))) / 2.0) + 6.0); (t248605 * Jpow(num(v_97296), 2.1)); })))); double lift6_97298 = ((0.34 * (1.0 - num(({ const Value t248606[] = {t_97290, Value((G.STOP2_5011 + 0.35)), Value(G.DOWN2_5012)}; call(G.st_4971, undefined, t248606, uint32_t(3)); })))) + 0.09); double arm3_97299 = ({ double t248608 = (lift6_97298 * (less(t_97290, Value(G.DOWN2_5012), 0) ? 1.0 : 1.0)); (t248608 + (0.12 * num(({ const Value t248607[] = {t_97290, Value((G.GO4_5013 - 0.5)), Value((G.GO4_5013 + 0.3))}; call(G.st_4971, undefined, t248607, uint32_t(3)); })))); });
return made(SHAPE(2541), {A3_97291, Value(wb_97292), X_97297, Value(X12_97293), Value(X02_97294), Value(arm3_97299), Value(Jmax(0.0, (lift6_97298 - 0.09))), Value(less(t_97290, Value(G.DOWN2_5012), 1)), Value((less(t_97290, Value(G.COME_5010), 1) && less(t_97290, Value((G.OFF2_5014 + 0.2)), 0)))});
}
// function 157212
Value w18410(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_97642 = c.fn->held_()[0];  Value p2_97646 = c[0]; 
(void)({ const Value t249657 = p2_97646; ({ const Value t249658[] = {Value(0.0), Value(0.0), Value(1.0), TX(15544)}; invoke(t249657, NM(94), SITE(163843), t249658, uint32_t(4)); }); });
(void)({ const Value t249659 = p2_97646; ({ const Value t249660[] = {Value(0.0), Value(0.0), Value(0.86), TX(3784), G.INK18_5023, Value(0.02)}; invoke(t249659, NM(94), SITE(163844), t249660, uint32_t(6)); }); });
{ double n3_97651 = 0.0;
for (; (n3_97651 < 12.0); (n3_97651 = (n3_97651 + 1.0))) {
{
double a2_97652 = (({ double t249662 = n3_97651; (t249662 * num(G.TAU81_5022)); }) / 12.0); double l_97653 = (truthy(Jmod(n3_97651, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t249663 = p2_97646; ({ const Value t249664[] = {listed({listed({Value((std::sin(a2_97652) * 0.8)), Value((std::cos(a2_97652) * 0.8))}), listed({Value((std::sin(a2_97652) * (0.8 - l_97653))), Value((std::cos(a2_97652) * (0.8 - l_97653)))})}), TX(15545), Value((truthy(Jmod(n3_97651, 3.0)) ? 0.04 : 0.07))}; invoke(t249663, NM(168), SITE(163845), t249664, uint32_t(3)); }); });
}
} }
double sec6_97647 = std::floor(num(T4_97642)); double f3_97648 = (num(T4_97642) - sec6_97647); double m3_97649 = (47.0 + (sec6_97647 / 60.0));
(void)f18411(((9.0 + (m3_97649 / 60.0)) / 12.0), 0.46, 0.1, TX(15546), MISSING, p2_97646);
(void)f18411((m3_97649 / 60.0), 0.7, 0.07, TX(15546), MISSING, p2_97646);
(void)f18411(((sec6_97647 + ((f3_97648 < 0.12) ? ((f3_97648 / 0.12) + (0.25 * std::sin(((f3_97648 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(3885), 0.16, p2_97646);
(void)({ const Value t249665 = p2_97646; ({ const Value t249666[] = {Value(0.0), Value(0.0), Value(0.055), TX(15546), Value(0.0)}; invoke(t249665, NM(94), SITE(163846), t249666, uint32_t(5)); }); });
return undefined;
}
// spot 157303
Value w18420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97709 = c[0]; Value u_97710 = c[1]; Value v_97711 = c[2]; Value z_97712 = c[3]; 
const Value t249806 = self; needObject(t249806); Value L2_97713 = get(t249806, NM(154), SITE(163950)); Value k_97714 = get(L2_97713, NM(117), SITE(163951)); Value cx_97715 = element(get(L2_97713, NM(1039), SITE(163952)), n3_97709); double sh3_97716 = ({ double t249810 = ({ double t249809 = ({ double t249807 = G.F5_5028; (t249807 * ((num(get(self, NM(30), SITE(163953))) / 2.0) - num(cx_97715))); }); (t249809 / Jmax(60.0, ({ Value t249808 = get(L2_97713, NM(1038), SITE(163954)); (num(t249808) - num(get(L2_97713, NM(2440), SITE(163955)))); }))); }); (t249810 * num(get(L2_97713, NM(620), SITE(163956)))); });
return listed({add(cx_97715, Value((num(k_97714) * num(add(u_97710, Value((sh3_97716 * num(v_97711)))))))), Value(({ double t249813 = ({ Value t249811 = get(L2_97713, NM(1038), SITE(163957)); (num(t249811) - ((num(k_97714) * G.F5_5028) * num(v_97711))); }); (t249813 - ({ double t249812 = (num(z_97712) * num(k_97714)); (t249812 * G.UP2_5029); })); }))});
}
// grip 157948
Value w18530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98077 = c[0]; Value a2_98078 = c[1]; 
if (((({ double t250705 = (num(get(a2_98078, NM(33), SITE(164568))) - 0.156); (t250705 > G.TOP11_5058); }) || ({ Value t250706 = get(a2_98078, NM(0), SITE(164569)); less(t250706, Value((G.TIN5_5057 - 0.1)), 0); })) || ({ Value t250707 = get(a2_98078, NM(0), SITE(164570)); less(t250707, Value((G.TIN5_5057 + 0.1)), 1); }))) {
(void)({ const Value t250708 = self; ({ const Value t250709[] = {p_98077, a2_98078}; invoke(t250708, NM(1426), SITE(164571), t250709, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_98078, NM(479), SITE(164572)))), TX(1736))) {
{
(void)({ const Value t250710 = get(p_98077, NM(0), SITE(164573)); invoke(t250710, NM(54), SITE(164574), nullptr, uint32_t(0)); });
(void)({ const Value t250711 = get(p_98077, NM(0), SITE(164575)); invoke(t250711, NM(141), SITE(164576), nullptr, uint32_t(0)); });
(void)({ const Value t250712 = get(p_98077, NM(0), SITE(164577)); ({ const Value t250713[] = {Value((-1.0)), Value((G.TOP11_5058 + 0.004)), Value(4.0), Value(1.0)}; invoke(t250712, NM(235), SITE(164578), t250713, uint32_t(4)); }); });
(void)({ const Value t250714 = get(p_98077, NM(0), SITE(164579)); invoke(t250714, NM(262), SITE(164580), nullptr, uint32_t(0)); });
(void)({ const Value t250715 = self; ({ const Value t250716[] = {p_98077, a2_98078}; invoke(t250715, NM(1426), SITE(164581), t250716, uint32_t(2)); }); });
(void)({ const Value t250717 = get(p_98077, NM(0), SITE(164582)); invoke(t250717, NM(61), SITE(164583), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 158249
Value w18565(const Call& c) { Globals& G = *now_; (void)c;   const double l_98268 = num(c.fn->held_()[0]); const Value c2_98267 = c.fn->held_()[1];  Value p3_98269 = c[0]; 
(void)({ const Value t251121 = get(p3_98269, NM(0), SITE(164810)); invoke(t251121, NM(141), SITE(164811), nullptr, uint32_t(0)); });
(void)({ const Value t251122 = get(p3_98269, NM(0), SITE(164812)); ({ const Value t251123[] = {Value(0.0), Value(((-l_98268) / 2.0)), Value(0.017), Value((l_98268 / 2.0)), Value(0.0), Value(0.0), G.TAU83_5072}; invoke(t251122, NM(142), SITE(164813), t251123, uint32_t(7)); }); });
(void)({ Value t251125 = get(p3_98269, NM(0), SITE(164814)); ({ const Value t251124 = G.INK20_5073; set(t251125, NM(140), t251124, SITE(164815)); t251124; }); });
(void)({ const double t251126 = 0.0125; set(get(p3_98269, NM(0), SITE(164816)), NM(144), Value(t251126), SITE(164817)); t251126; });
(void)({ const Value t251127 = get(p3_98269, NM(0), SITE(164818)); invoke(t251127, NM(145), SITE(164819), nullptr, uint32_t(0)); });
(void)({ const Value t251128 = c2_98267; set(get(p3_98269, NM(0), SITE(164820)), NM(140), t251128, SITE(164821)); t251128; });
(void)({ const double t251129 = 0.0092; set(get(p3_98269, NM(0), SITE(164822)), NM(144), Value(t251129), SITE(164823)); t251129; });
(void)({ const Value t251130 = get(p3_98269, NM(0), SITE(164824)); invoke(t251130, NM(145), SITE(164825), nullptr, uint32_t(0)); });
(void)({ const Value t251131 = p3_98269; ({ const Value t251132[] = {Value((-0.006)), Value(((-l_98268) - 0.003)), Value(0.012), Value(0.008), TX(4250), Value(0.0)}; invoke(t251131, NM(108), SITE(164826), t251132, uint32_t(6)); }); });
return undefined;
}
// function 159032
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98678 = c[0]; 
(void)({ const Value t252103 = p3_98678; ({ const Value t252104[] = {TX(15842), TX(4884)}; invoke(t252103, NM(766), SITE(165262), t252104, uint32_t(2)); }); });
(void)({ const Value t252105 = p3_98678; ({ const Value t252106[] = {Value(0.0), Value(0.0), Value(0.2), TX(3789)}; invoke(t252105, NM(94), SITE(165263), t252106, uint32_t(4)); }); });
(void)({ const Value t252107 = p3_98678; ({ const Value t252108[] = {Value(0.0), Value(0.0), Value(0.05), TX(1618)}; invoke(t252107, NM(94), SITE(165264), t252108, uint32_t(4)); }); });
{ double i_98679 = 0.0;
for (; (i_98679 < 5.0); (i_98679 = (i_98679 + 1.0))) {
(void)({ const Value t252110 = p3_98678; ({ const Value t252111[] = {Value(0.0), Value(0.0), Value(function(w18685, "", 1, {}, 2)), Value((({ double t252112 = i_98679; (t252112 * num(G.TAU84_5094)); }) / 5.0))}; invoke(t252110, NM(410), SITE(165265), t252111, uint32_t(4)); }); });
} }
(void)({ const Value t252113 = p3_98678; ({ const Value t252114[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(15843), Value(0.022)}; invoke(t252113, NM(168), SITE(165266), t252114, uint32_t(3)); }); });
(void)({ const Value t252115 = p3_98678; ({ const Value t252116[] = {Value(0.175), Value(0.365), Value(0.018), TX(15843), G.INK21_5095, Value(0.006)}; invoke(t252115, NM(94), SITE(165267), t252116, uint32_t(6)); }); });
return undefined;
}
// function 159353
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98815 = c[0]; 
return ({ const Value t252549[] = {p3_98815, Value(object())}; call(G.gearbox_1356, undefined, t252549, uint32_t(2)); });
}
// function 159765
Value w18820(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160122
Value w18863(const Call& c) { (void)c;   const Value s2_99074 = c.fn->held_()[0];  Value __99075 = c[0]; Value k_99076 = c[1]; 
return glue({TX(16026), (less(k_99076, get(s2_99074, NM(1885), SITE(166303)), 0) ? TX(2376) : TX(26)), TX(13388)});
}
// feel 160276
Value w18942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99257 = c[0]; 
Value n3_99258 = ({ const Value t254099[] = {made(SHAPE(736), {get(f3_99257, NM(150), SITE(166813))})}; call(G.feelAt_4447, undefined, t254099, uint32_t(1)); }); Value l_99259 = element(G.FEEL_4446, n3_99258); Value x_99260 = ({ Value t254100 = G.FEEL_4446; element(t254100, add(n3_99258, Value(1.0))); }); double up6_99261 = (looseEqual(get(f3_99257, NM(1181), SITE(166816)), null) ? 0.0 : ({ double t254101 = std::floor(num(get(f3_99257, NM(150), SITE(166814)))); (t254101 - std::floor(num(get(f3_99257, NM(1181), SITE(166815))))); }));
return glue({TX(16154), ((up6_99261 > 0.0) ? glue({TX(16155), Value(up6_99261), TX(16013)}) : TX(26)), TX(16156), Value(std::floor(num(get(f3_99257, NM(150), SITE(166817))))), TX(16157), ({ const Value t254102[] = {get(l_99259, NM(376), SITE(166818))}; call(G.h3_5140, undefined, t254102, uint32_t(1)); }), TX(16158), (looseEqual(get(f3_99257, NM(1181), SITE(166819)), null) ? TX(26) : TX(2692)), TX(16159), get(f3_99257, NM(150), SITE(166820)), TX(16160), (looseEqual(get(f3_99257, NM(1181), SITE(166822)), null) ? TX(26) : glue({TX(16161), get(f3_99257, NM(1181), SITE(166821)), TX(16160)})), ({ const Value t254107 = ({ const Value t254105 = ({ const Value t254103 = G.FEEL_4446; ({ const Value t254104[] = {Value(1.0)}; invoke(t254103, NM(197), SITE(166823), t254104, uint32_t(1)); }); }); ({ const Value t254106[] = {Value(function(w18943, "", 1, {}, 2))}; invoke(t254105, NM(41), SITE(166824), t254106, uint32_t(1)); }); }); ({ const Value t254108[] = {TX(26)}; invoke(t254107, NM(42), SITE(166825), t254108, uint32_t(1)); }); }), TX(16162), ({ const Value t254109[] = {get(l_99259, NM(1909), SITE(166826))}; call(G.h3_5140, undefined, t254109, uint32_t(1)); }), TX(4474), (truthy(x_99260) ? glue({TX(16163), get(x_99260, NM(6), SITE(166827)), TX(16164), ({ const Value t254110[] = {({ Value t254114 = ({ const Value t254111 = element(get(x_99260, NM(1909), SITE(166828)), 0.0); invoke(t254111, NM(1908), SITE(166829), nullptr, uint32_t(0)); }); add(t254114, ({ const Value t254112 = get(x_99260, NM(1909), SITE(166830)); ({ const Value t254113[] = {Value(1.0)}; invoke(t254112, NM(197), SITE(166831), t254113, uint32_t(1)); }); })); })}; call(G.h3_5140, undefined, t254110, uint32_t(1)); }), TX(4474)}) : TX(26)), TX(4426)});
}
// function 160331
Value w18975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_99319 = c.fn->held_()[0];  Value c2_99322 = c[0]; 
bool sure3_99323 = ({ Value t254363 = get(self, NM(273), SITE(167111)); equal(t254363, ({ const Value t254361 = global(NM(2348), SITE(167112)); ({ const Value t254362[] = {get(c2_99322, NM(902), SITE(167113))}; invoke(t254361, NM(2349), SITE(167114), t254362, uint32_t(1)); }); })); });
return glue({TX(16091), Value((num(({ const Value t254364 = get(self, NM(73), SITE(167115)); ({ const Value t254365[] = {c2_99322}; invoke(t254364, NM(5), SITE(167116), t254365, uint32_t(1)); }); })) - 1.0)), TX(4476), (sure3_99323 ? TX(16037) : TX(26)), TX(190), (equal(get(c2_99322, NM(833), SITE(167117)), TX(13983)) ? TX(4593) : TX(26)), TX(13474), (truthy(get(c2_99322, NM(833), SITE(167118))) ? TX(13475) : TX(26)), TX(13481), ({ const Value t254366[] = {made(SHAPE(2516), {get(g_99319, NM(3699), SITE(167119)), get(c2_99322, NM(1002), SITE(167120))})}; call(G.pic_5133, undefined, t254366, uint32_t(1)); }), TX(13408), (sure3_99323 ? TX(16227) : ({ const Value t254367[] = {get(c2_99322, NM(1880), SITE(167121))}; call(G.h3_5140, undefined, t254367, uint32_t(1)); })), TX(15492), (truthy(get(c2_99322, NM(833), SITE(167123))) ? ({ const Value t254368[] = {get(c2_99322, NM(833), SITE(167122))}; call(G.h3_5140, undefined, t254368, uint32_t(1)); }) : ({ const Value t254369[] = {c2_99322}; call(G.sum4_5143, undefined, t254369, uint32_t(1)); })), TX(16083)});
}
// handDown 161167
Value w19048(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5187) {
return undefined;
}
(void)(G.handSelf_5236 = false);
(void)(G.handOff_5235 = G.handOn_5233);
(void)({ const Value t254865[] = {Value(!truthy(G.handOn_5233))}; call(G.hand4_5237, undefined, t254865, uint32_t(1)); });
(void)(G.handAt_5234 = ({ const Value t254866 = global(NM(1009), SITE(167571)); invoke(t254866, NM(919), SITE(167572), nullptr, uint32_t(0)); }));
return undefined;
}
// togLights 161207
Value w19060(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5246, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t254898 = G.lamps2_5245; ({ const bool t254897 = !truthy(get(G.lamps2_5245, NM(429), SITE(167589))); set(t254898, NM(2202), Value(t254897), SITE(167590)); t254897; }); });
(void)({ Value t254900 = G.lamps2_5245; ({ const double t254899 = num(get(G.lamps2_5245, NM(2202), SITE(167591))); set(t254900, NM(429), Value(t254899), SITE(167592)); t254899; }); });
(void)({ Value t254903 = G.lamps2_5245; ({ const bool t254902 = ({ Value t254901 = get(G.lamps2_5245, NM(2202), SITE(167593)); equal(t254901, get(G.lamps2_5245, NM(189), SITE(167594))); }); set(t254903, NM(1355), Value(t254902), SITE(167595)); t254902; }); });
(void)({ const Value t254904[] = {Value(15.0)}; call(G.buzz_5207, undefined, t254904, uint32_t(1)); });
(void)({ const Value t254905[] = {(truthy(get(G.lamps2_5245, NM(2202), SITE(167596))) ? TX(16308) : TX(16309)), TX(26), Value(1200.0)}; call(G.say3_6436, undefined, t254905, uint32_t(3)); });
return undefined;
}
// function 161711
Value w19187(const Call& c) { (void)c;     const Value t255533 = listOf(c[0]); Value w2_99566 = element(t255533, 0.0); Value q2_99567 = element(t255533, 1.0); 
return glue({w2_99566, TX(190), element(({ const Value t255534 = q2_99567; ({ const Value t255535[] = {regex(TX(16566), "")}; invoke(t255534, NM(45), SITE(168240), t255535, uint32_t(1)); }); }), 0.0)});
}
// function 162353
Value w19315(const Call& c) { (void)c;   const Value l_99686 = c.fn->held_()[0];  Value b_99687 = c[0]; 
return ({ const Value t256153 = get(b_99687, NM(43), SITE(168748)); ({ const Value t256154[] = {TX(4589), ({ const Value t256155 = l_99686; ({ const Value t256156[] = {({ const Value t256157 = get(get(b_99687, NM(2256), SITE(168749)), NM(150), SITE(168750)); ({ const Value t256158[] = {Value(1.0)}; invoke(t256157, NM(197), SITE(168751), t256158, uint32_t(1)); }); })}; invoke(t256155, NM(249), SITE(168752), t256156, uint32_t(1)); }); })}; invoke(t256153, NM(44), SITE(168753), t256154, uint32_t(2)); }); });
}
// function 162369
Value w19320(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256168 = G.tour_5348; ({ const Value t256169[] = {Value(1.0)}; invoke(t256168, NM(2281), SITE(168759), t256169, uint32_t(1)); }); });
}
// function 162376
Value w19331(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t256172 = true; set(G.S36_5175, NM(1685), Value(t256172), SITE(168760)); t256172; });
(void)({ const Value t256173 = G.host3_5156; ({ const Value t256174[] = {TX(4568), made(SHAPE(58), {Value(0.0)})}; invoke(t256173, NM(2207), SITE(168761), t256174, uint32_t(2)); }); });
return undefined;
}
// function 163076
Value w19376(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99739 = c.fn->held_()[0];   
(void)f5697(get(get(b_99739, NM(2256), SITE(168966)), NM(1180), SITE(168967)));
(void)call(G.begin3_6468, undefined, nullptr, uint32_t(0));
return undefined;
}
// say4 163118
Value w19382(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99744 = restArgs(c, 0); 
(void)({ const Value t256373 = G.buf_5399; ({ const Value t256374[] = {q2_99744}; invoke(t256373, NM(5), SITE(168981), t256374, uint32_t(1)); }); });
for (Walk t256375(q2_99744); t256375.next();) { Value d_99745 = t256375.now();
if (truthy(({ Value t256377; t256377 = ({ const Value t256378 = d_99745; if (t256378.none()) goto L256376; get(t256378, NM(1643), SITE(168982)); }); L256376: t256377; }))) {
{
(void)({ const Value t256379 = G.move2_5400; ({ const Value t256380[] = {get(d_99745, NM(1643), SITE(168983))}; invoke(t256379, NM(5), SITE(168984), t256380, uint32_t(1)); }); });
(void)(G.open9_5397 = ({ Value t256381 = G.open9_5397; add(t256381, get(d_99745, NM(2941), SITE(168985))); }));
}
}
}
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w97, "germanykit.js:9 path"},
{(const void*)w116, "germanykit.js:31 lamps"},
{(const void*)w277, "road.js:73 function"},
{(const void*)f392, "road.js:194 pressure"},
{(const void*)w415, "road.js:250 fuelStop"},
{(const void*)f453, "roadcars.js:135 under"},
{(const void*)f475, "massif.js:22 y"},
{(const void*)f489, "figure.js:148 hand5"},
{(const void*)w636, "fauna.js:195 function"},
{(const void*)f715, "roadyard.js:43 set7"},
{(const void*)w721, "stationroom.js:15 function"},
{(const void*)f779, "roadstop.js:48 shopFront"},
{(const void*)f791, "roadstop.js:188 filler"},
{(const void*)w792, "roadstop.js:189 function"},
{(const void*)g856, "stationlocal.js:53 function"}, {(const void*)w856, "stationlocal.js:53 function"},
{(const void*)w936, "stationlocal.js:104 n"},
{(const void*)w958, "stationlocal.js:120 function"},
{(const void*)g1211, "stationrest.js:49 function"}, {(const void*)w1211, "stationrest.js:49 function"},
{(const void*)g1340, "stationplays.js:42 rider2"}, {(const void*)w1340, "stationplays.js:42 rider2"},
{(const void*)w1527, "carart.js:1188 function"},
{(const void*)f1580, "carart.js:1300 of2"},
{(const void*)f1609, "carart.js:1372 hollow"},
{(const void*)f1611, "carart.js:1377 shine3"},
{(const void*)f1623, "carart.js:1411 through"},
{(const void*)f1674, "clouds.js:100 small9"},
{(const void*)w1715, "weatherview.js:22 function"},
{(const void*)f1750, "roadcut.js:21 shape11"},
{(const void*)f1868, "roadpaint.js:85 go4"},
{(const void*)f2082, "roadview.js:585 z"},
{(const void*)f2100, "roadview.js:599 base9"},
{(const void*)f2108, "roadview.js:624 on13"},
{(const void*)f2199, "roadview.js:254 signAt"},
{(const void*)f2231, "roadview.js:530 RZ"},
{(const void*)f2247, "roadview.js:609 hot3"}, {(const void*)w2247, "roadview.js:609 hot3"},
{(const void*)w2289, "alpsvillage.js:34 function"},
{(const void*)w2346, "nevadaview.js:119 function"},
{(const void*)f2356, "nevadaview.js:130 flush2"},
{(const void*)f2366, "nevadaview.js:314 r"},
{(const void*)w2389, "nevadaland.js:50 function"},
{(const void*)f2461, "nevadacanyon.js:37 top2"},
{(const void*)f2536, "africalittles.js:104 weaver"},
{(const void*)f2622, "asiaview.js:85 at14"},
{(const void*)w2670, "asiaview.js:155 function"},
{(const void*)w2730, "asiaplaces.js:104 function"},
{(const void*)f2762, "africaplaces.js:52 barerows"},
{(const void*)w2846, "floridaview.js:329 function"},
{(const void*)w2853, "floridaview.js:343 function"},
{(const void*)f2904, "floridacity.js:38 r"},
{(const void*)f2919, "moonlock.js:49 soon2"},
{(const void*)f2971, "mooncity.js:52 tube5"},
{(const void*)f2986, "mooncity.js:70 r"}, {(const void*)w2986, "mooncity.js:70 r"},
{(const void*)f3105, "mooncity.js:202 apron"}, {(const void*)w3105, "mooncity.js:202 apron"},
{(const void*)w3312, "japankit.js:168 function"},
{(const void*)f3366, "japantokyo.js:134 r"},
{(const void*)w3452, "japantowns.js:20 function"},
{(const void*)f3529, "japanroad.js:14 farwall"},
{(const void*)w3564, "mould.js:18 rect"},
{(const void*)f3600, "coarse.js:52 h4"},
{(const void*)w3601, "coarse.js:52 function"},
{(const void*)f3646, "portal.js:53 p0"},
{(const void*)f3665, "bridges.js:31 A3"},
{(const void*)w3850, "form3.js:114 function"},
{(const void*)w3901, "houses.js:16 function"},
{(const void*)w4150, "solid.js:19 inside"},
{(const void*)f4188, "solid.js:55 card3"},
{(const void*)w4241, "solid.js:76 function"},
{(const void*)f4252, "solid.js:86 tex3"}, {(const void*)w4252, "solid.js:86 tex3"},
{(const void*)f4277, "solid.js:120 e"},
{(const void*)w4312, "traffic.js:43 plate4"},
{(const void*)f4335, "traffic.js:347 wallfront"},
{(const void*)w4463, "crash.js:143 function"},
{(const void*)w4474, "order.js:12 function"},
{(const void*)w4523, "realnames.js:20 real2"},
{(const void*)f4663, "career.js:187 q2"},
{(const void*)w4912, "shoprudy.js:31 function"},
{(const void*)w4931, "shoprudy.js:39 function"},
{(const void*)w4939, "shoprudy.js:40 function"},
{(const void*)w5019, "shopollie.js:20 function"},
{(const void*)w5072, "shopollie.js:131 function"},
{(const void*)w5150, "shophome.js:52 function"},
{(const void*)w5165, "shophome.js:57 function"},
{(const void*)w5200, "shophome.js:109 function"},
{(const void*)w5489, "shopacts.js:111 at"},
{(const void*)w5497, "shopacts.js:133 fx"},
{(const void*)w5510, "shopacts.js:162 function"},
{(const void*)w5511, "shopacts.js:162 function"},
{(const void*)w5723, "game:2 __export"},
{(const void*)w5775, "report.js:47 function"},
{(const void*)w5777, "report.js:47 function"},
{(const void*)f5851, "motion.js:125 thing2"},
{(const void*)f5896, "draw.js:105 c2"},
{(const void*)w5942, "draw.js:188 clear"},
{(const void*)f5957, "draw.js:224 k"}, {(const void*)w5957, "draw.js:224 k"},
{(const void*)w5997, "dials2.js:41 live"},
{(const void*)w6085, "dials2.js:281 function"},
{(const void*)w6118, "dials2.js:357 function"},
{(const void*)w6258, "dials.js:235 top"},
{(const void*)w6294, "dials.js:313 live"},
{(const void*)w6299, "dials.js:323 live"},
{(const void*)w6317, "dials.js:345 back"},
{(const void*)w6390, "dials.js:430 function"},
{(const void*)w6491, "water.js:46 cell"},
{(const void*)f6537, "germanyview.js:77 wAt"},
{(const void*)w6596, "germanchurches.js:62 function"},
{(const void*)w6613, "germanydom.js:36 oldfront"},
{(const void*)f6622, "germanydom.js:44 q2"}, {(const void*)w6622, "germanydom.js:44 q2"},
{(const void*)f6663, "alpsview.js:33 X"},
{(const void*)w6701, "alpsview.js:76 sawmill"},
{(const void*)w6786, "germanysights.js:49 storehouses"},
{(const void*)w6818, "germanysights.js:104 needle"},
{(const void*)w6846, "germanysights.js:160 function"},
{(const void*)w6855, "germanyland.js:6 port"},
{(const void*)w6896, "germanyland.js:59 quay"},
{(const void*)w6995, "germanylittles.js:67 function"},
{(const void*)w7034, "europe.js:17 valley"},
{(const void*)w7361, "figure.js:6 mid2"},
{(const void*)w7374, "figure.js:22 eat"},
{(const void*)w7482, "figure.js:132 offer"},
{(const void*)w7509, "fauna.js:118 function"},
{(const void*)w7555, "roadside.js:25 much"},
{(const void*)w7628, "stationroom.js:7 hash2"},
{(const void*)f7651, "stationroom.js:46 most"},
{(const void*)w7661, "roadstop.js:11 hx3"},
{(const void*)w7792, "stationrest.js:37 ends"},
{(const void*)g7840, "stationplays.js:96 function"}, {(const void*)w7840, "stationplays.js:96 function"},
{(const void*)g7882, "stationplays.js:120 function"}, {(const void*)w7882, "stationplays.js:120 function"},
{(const void*)w7971, "stationlife.js:124 constructor"},
{(const void*)w8022, "stationlife.js:182 function"},
{(const void*)w8095, "stationlife.js:255 parasol"},
{(const void*)w8109, "stationlife.js:256 glass"},
{(const void*)w8136, "stationlife.js:260 tent"},
{(const void*)w8200, "carlines.js:69 lineTo"},
{(const void*)w8246, "carvents.js:37 function"},
{(const void*)w8262, "carart.js:1265 kitOf2"},
{(const void*)w8453, "roadage.js:129 function"},
{(const void*)w8456, "roadage.js:136 bite"},
{(const void*)w8462, "roadage.js:143 function"},
{(const void*)w8510, "cloudpaint.js:139 function"},
{(const void*)w8523, "cloudpaint.js:165 ac"},
{(const void*)w8556, "clouds.js:115 function"},
{(const void*)w8734, "weatherview.js:105 pieces"},
{(const void*)w8812, "shopthings.js:96 vice"},
{(const void*)w8909, "shopwrecks.js:107 key"},
{(const void*)w9176, "alpsvillage.js:67 coaster"},
{(const void*)w9194, "alpsland.js:5 swisslake"},
{(const void*)w9246, "alpsregions.js:7 between2"},
{(const void*)w9340, "alps.js:65 dwarf"},
{(const void*)w9391, "nevadaview.js:41 yucca"},
{(const void*)w9510, "nevadaview.js:343 roof"},
{(const void*)w9594, "nevadaregions.js:7 regions5"},
{(const void*)w9600, "nevadaregions.js:22 species"},
{(const void*)w9697, "nevadasights.js:73 stripmall"},
{(const void*)w9934, "nevadacity.js:5 kit4"},
{(const void*)f10048, "africaplants.js:28 h4"},
{(const void*)w10089, "africahouses.js:40 panes3"},
{(const void*)w10290, "africaview.js:156 function"},
{(const void*)w10297, "africaview.js:161 function"},
{(const void*)w10359, "africamarket.js:28 function"},
{(const void*)w10394, "africamarket.js:82 loading"},
{(const void*)w10406, "asiaview.js:13 lines"},
{(const void*)w10436, "asiaview.js:52 mid3"},
{(const void*)w10441, "asiaview.js:53 bamboo"},
{(const void*)w10449, "asiaview.js:68 function"},
{(const void*)w10486, "asiaview.js:265 bay"},
{(const void*)w10525, "asiaview.js:325 buffalo"},
{(const void*)w10590, "asiaplaces.js:142 function"},
{(const void*)w10605, "asiaplaces.js:170 hallgate"},
{(const void*)w10645, "asiaplaces.js:210 villagemosque"},
{(const void*)w10671, "asiaplaces.js:245 scooterpark"},
{(const void*)w10743, "africaplaces.js:158 squarefire"},
{(const void*)w10836, "africa.js:60 species"},
{(const void*)w10982, "asia.js:106 species"},
{(const void*)w11000, "floridaview.js:17 swim"},
{(const void*)w11027, "floridaview.js:63 either"},
{(const void*)w11042, "floridaview.js:147 capelight"},
{(const void*)w11222, "floridaplaces.js:149 regatta"},
{(const void*)w11409, "florida.js:16 glades"},
{(const void*)w11513, "moonstamp.js:13 ink"},
{(const void*)f11538, "moonstamp.js:60 L2"},
{(const void*)w11553, "moonstamp.js:75 pipes"},
{(const void*)w11561, "moontown.js:9 function"},
{(const void*)w11587, "moontown.js:45 campus"},
{(const void*)w11666, "mooncity.js:15 function"},
{(const void*)w11716, "mooncity.js:239 place32"},
{(const void*)w11727, "mooncity.js:242 may"},
{(const void*)w11739, "moonlockview.js:9 lit3"},
{(const void*)w11931, "dream.js:14 polar"},
{(const void*)w11955, "japankit.js:16 susuki"},
{(const void*)w12159, "japanplaces.js:68 waterwheel"},
{(const void*)w12204, "japanlittles.js:19 hex5"},
{(const void*)f12263, "japanlittles.js:89 one7"}, {(const void*)w12263, "japanlittles.js:89 one7"},
{(const void*)w12267, "japanlittles.js:91 function"},
{(const void*)w12275, "japanlittles.js:101 yatai"},
{(const void*)w12281, "japanlittles.js:107 jogger"},
{(const void*)w12320, "japanlittles.js:146 snowpoles"},
{(const void*)w12326, "japanlittles.js:152 stopsign"},
{(const void*)w12355, "japan.js:4 eve4"},
{(const void*)w12422, "stamps.js:17 tools"},
{(const void*)w12475, "rails.js:19 function"},
{(const void*)w12618, "backs.js:6 nevada"},
{(const void*)w13062, "scene.js:25 constructor"},
{(const void*)w13373, "pen.js:35 plate"},
{(const void*)w13385, "solid.js:5 line4"},
{(const void*)w13405, "traffic.js:15 shell2"},
{(const void*)w13409, "traffic.js:17 dim7"},
{(const void*)w13467, "traffic.js:172 function"},
{(const void*)w13528, "traffic.js:278 lid"},
{(const void*)w13626, "traffic.js:458 bare3"},
{(const void*)w13730, "traffic.js:629 moontail"},
{(const void*)w13757, "traffic.js:658 back"},
{(const void*)w13933, "young.js:457 front"},
{(const void*)f13953, "young.js:633 c2"},
{(const void*)w14107, "icons.js:565 dash"},
{(const void*)w14117, "icons.js:686 front"},
{(const void*)w14199, "cars2.js:191 dash"},
{(const void*)w14285, "hoods.js:67 draw"},
{(const void*)w14360, "out.js:43 function"},
{(const void*)w14404, "maker.js:39 skyJob"},
{(const void*)w14542, "others.js:31 place"},
{(const void*)w14722, "clocks.js:212 under6"},
{(const void*)f14953, "glass.js:19 all6"},
{(const void*)w14968, "heat.js:4 grain"},
{(const void*)w15014, "scene.js:146 can"},
{(const void*)w15030, "scene.js:178 hold"},
{(const void*)w15151, "scene.js:647 sparks"},
{(const void*)w15235, "ride.js:61 function"},
{(const void*)w15353, "garage.js:65 function"},
{(const void*)w15400, "crowd.js:111 verdict"},
{(const void*)w15419, "crowd.js:202 moods"},
{(const void*)w15578, "surroundlife.js:101 function"},
{(const void*)w15586, "surroundlife.js:110 function"},
{(const void*)w15587, "surroundlife.js:111 function"},
{(const void*)w15613, "surroundlife.js:138 function"},
{(const void*)w15692, "surroundlife.js:209 function"},
{(const void*)w15778, "surround.js:101 function"},
{(const void*)w15888, "surround.js:222 function"},
{(const void*)w15894, "surround.js:229 function"},
{(const void*)f16016, "station.js:162 D9"},
{(const void*)w16103, "announcer.js:53 has"},
{(const void*)w16116, "announcer.js:65 function"},
{(const void*)f16267, "venue.js:92 PY"},
{(const void*)w16358, "tour.js:57 outside"},
{(const void*)w16361, "tour.js:65 resting"},
{(const void*)w16363, "tour.js:67 walk"},
{(const void*)f16436, "hello.js:30 mid6"},
{(const void*)w16521, "career.js:108 canHave"},
{(const void*)w16585, "career.js:282 function"},
{(const void*)w16598, "career.js:298 ofWorth"},
{(const void*)w16672, "career.js:461 ok"},
{(const void*)w16680, "career.js:463 ok"},
{(const void*)w16698, "career.js:467 title"},
{(const void*)w16743, "career.js:527 function"},
{(const void*)w16824, "career.js:642 foeOf"},
{(const void*)w16853, "career.js:854 RANK"},
{(const void*)w16869, "career.js:891 function"},
{(const void*)w16883, "career.js:895 function"},
{(const void*)w17004, "careerrun.js:18 constructor"},
{(const void*)w17019, "careerrun.js:43 leave"},
{(const void*)w17142, "shopmarta.js:32 function"},
{(const void*)w17162, "shopmarta.js:42 function"},
{(const void*)w17172, "shopway.js:11 swing2"},
{(const void*)w17181, "shopway.js:22 do"},
{(const void*)w17196, "shopollie.js:1 LOW"},
{(const void*)w17200, "shopollie.js:1 act"},
{(const void*)w17257, "shopollie.js:45 face3"},
{(const void*)w17295, "shopollie.js:107 function"},
{(const void*)w17345, "shopollie.js:178 function"},
{(const void*)w17350, "shopollie.js:180 function"},
{(const void*)w17357, "shopollie.js:181 function"},
{(const void*)w17411, "shophome.js:1 still"},
{(const void*)w17437, "shopdrive.js:26 light3"},
{(const void*)w17593, "shophome.js:140 function"},
{(const void*)w17710, "shopshed.js:150 lying4"},
{(const void*)w17717, "shopshed.js:160 dropped"},
{(const void*)w17804, "shoplife.js:25 function"},
{(const void*)w17808, "shoplife.js:26 function"},
{(const void*)w17881, "shoplife.js:48 function"},
{(const void*)w17963, "shopsound.js:36 function"},
{(const void*)w18025, "shop.js:57 function"},
{(const void*)w18086, "shop.js:116 function"},
{(const void*)w18145, "shopdeal.js:38 function"},
{(const void*)w18232, "shopfilm.js:37 function"},
{(const void*)f18285, "firstplaces.js:69 bale"},
{(const void*)w18324, "firstplaces.js:124 function"},
{(const void*)w18334, "firstplaces.js:154 way"},
{(const void*)w18410, "firstevening.js:143 function"},
{(const void*)w18420, "firstevening.js:160 spot"},
{(const void*)w18530, "tin.js:115 grip"},
{(const void*)w18565, "lastweek.js:79 function"},
{(const void*)w18684, "weekcard.js:124 function"},
{(const void*)w18738, "weekcard.js:163 function"},
{(const void*)w18820, "careerview.js:68 function"},
{(const void*)w18863, "careerview.js:135 function"},
{(const void*)w18942, "careerview.js:220 feel"},
{(const void*)w18975, "careerview.js:248 function"},
{(const void*)w19048, "main.js:222 handDown"},
{(const void*)w19060, "main.js:227 togLights"},
{(const void*)w19187, "main.js:333 function"},
{(const void*)w19315, "main.js:441 function"},
{(const void*)w19320, "main.js:442 function"},
{(const void*)w19331, "main.js:442 function"},
{(const void*)w19376, "main.js:587 function"},
{(const void*)w19382, "makerwork.js:3 say4"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
