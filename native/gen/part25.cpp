#include "game.hpp"
// h4 7474
Value f28(double e_6675, Value w_6643, Value side7_6647, double f3_6645, double j_6646) { Globals& G = *now_; 
return ({ const Value t288[] = {get(w_6643, NM(86), SITE(238)), Value(((5210.0 + e_6675) + (less(side7_6647, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_6645), Value(j_6646)}; call(G.hash_29, undefined, t288, uint32_t(4)); });
}
// q2 11155
Value f201(Value l_8135, Value f3_8136, Value s2_8137, Value c2_8102, Value x_8098, Value m3_8100, Value y_8099) { if (missing(s2_8137)) s2_8137 = Value(true); 
(void)({ const Value t2799 = c2_8102; invoke(t2799, NM(141), SITE(1816), nullptr, uint32_t(0)); });
(void)({ const Value t2800 = l_8135; ({ const Value t2801[] = {Value(function(w202, "", 2, {c2_8102, x_8098, m3_8100, y_8099}, 2))}; invoke(t2800, NM(12), SITE(1817), t2801, uint32_t(1)); }); });
(void)({ const Value t2802 = c2_8102; invoke(t2802, NM(146), SITE(1818), nullptr, uint32_t(0)); });
(void)({ const Value t2803 = f3_8136; set(c2_8102, NM(49), t2803, SITE(1819)); t2803; });
(void)({ const Value t2804 = c2_8102; invoke(t2804, NM(143), SITE(1820), nullptr, uint32_t(0)); });
if (truthy(s2_8137)) {
(void)({ const Value t2805 = c2_8102; invoke(t2805, NM(145), SITE(1821), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 13048
Value w232(const Call& c) { (void)c;   const double up6_8435 = num(c.fn->held_()[0]);  Value v_8438 = c[0]; 
return Value((num(v_8438) * up6_8435));
}
// code 16927
Value f353(Value t_9111) { 
return ({ const Value t4828 = ({ Arr* t4827 = array(1); spread(t4827, t_9111); Value{t4827}; }); ({ const Value t4829[] = {Value(function(w354, "", 2, {}, 2)), Value(7.0)}; invoke(t4828, NM(478), SITE(3071), t4829, uint32_t(2)); }); });
}
// list4 17480
Value f398(Value a2_9251, Value b_9252, Value kind4_9253, Box* land_8660, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value out8_9254 = Value(array());
(void)({ double t5017 = Jmax((num(a2_9251) - 3000.0), (-1000000000000.0)); Value t5018 = (truthy(get(land_8660->v, NM(72), SITE(3241))) ? add(b_9252, element(G.PAVED_208, 0.0)) : b_9252); f397(t5017, t5018, Value(function(w399, "", 1, {b_9252, a2_9251, kind4_9253, out8_9254}, 2)), find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); });
return ({ const Value t5019 = out8_9254; ({ const Value t5020[] = {Value(function(w400, "", 2, {}, 2))}; invoke(t5019, NM(21), SITE(3242), t5020, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f398(c[0], c[1], c[2], land_8660, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// sky 17508
Value w410(const Call& c) { (void)c;   const Value year_8667 = c.fn->held_()[0]; Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_8665 = num(c.fn->held_()[2]);  Value t_9286 = c[0]; 
return f411(year_8667, day0_8666->v, t_9286, lat2_8665, MISSING, MISSING);
}
// disc 17622
Value f420(Value R3_9394, Value col_9395, Value c2_9377, Value x_9380, Value r_9381) { Globals& G = *now_; 
(void)({ const Value t5222 = col_9395; set(c2_9377, NM(49), t5222, SITE(3365)); t5222; });
(void)({ const Value t5223 = c2_9377; invoke(t5223, NM(141), SITE(3366), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = c2_9377; ({ const Value t5225[] = {x_9380, r_9381, R3_9394, Value(0.0), Value(G.TAU11_560)}; invoke(t5224, NM(158), SITE(3367), t5225, uint32_t(5)); }); });
(void)({ const Value t5226 = c2_9377; invoke(t5226, NM(143), SITE(3368), nullptr, uint32_t(0)); });
return undefined;
}
// massif 21941
Value f474(Value K_9845, double n3_9846, Value z_9847, Value row7_9848, double i0_9849, double N8_9850, Value x02_9851, double SP_9852, Value Y_9853, Value bot_9854) { Globals& G = *now_; 
const Value t6350 = K_9845; needObject(t6350); Value c2_9855 = get(t6350, NM(110), SITE(4320)); Value css11_9856 = get(t6350, NM(198), SITE(4321)); Value mixc14_9857 = get(t6350, NM(199), SITE(4322)); Value L2_9858 = get(t6350, NM(154), SITE(4323)); Value world_9859 = get(t6350, NM(101), SITE(4324)); Value M7_9860 = get(get(world_9859, NM(63), SITE(4325)), NM(585), SITE(4326)); Value R3_9861 = get(row7_9848, NM(69), SITE(4327)); double g_9862 = ({ double t6352 = ({ Value t6351 = get(R3_9861, NM(201), SITE(4328)); (num(t6351) * num(get(K_9845, NM(166), SITE(4329)))); }); (t6352 / num(add(z_9847, get(K_9845, NM(257), SITE(4330))))); }); Value sd_9863 = get(world_9859, NM(86), SITE(4331)); Value air_9866 = ({ const Value t6353[] = {Value(({ double t6361 = (num(({ const Value t6354 = K_9845; ({ const Value t6355[] = {Value(({ double t6358 = (num(z_9847) * num(({ const Value t6356 = get(M7_9860, NM(161), SITE(4332)); truthy(t6356) ? t6356 : Value(0.5); }))); (t6358 * (1.0 - (0.55 * num(({ const Value t6357[] = {get(get(K_9845, NM(102), SITE(4333)), NM(344), SITE(4334)), Value(1100.0), Value(2100.0)}; call(G.ease_28, undefined, t6357, uint32_t(3)); }))))); }))}; invoke(t6354, NM(264), SITE(4335), t6355, uint32_t(1)); }); })) * 0.9); (t6361 + ({ double t6360 = (0.08 + (0.1 * num(get(L2_9858, NM(231), SITE(4336))))); (t6360 * num(({ const Value t6359[] = {z_9847, Value(1000.0), Value(20000.0)}; call(G.ease_28, undefined, t6359, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t6353, uint32_t(1)); });
Value snow2_9869 = get(K_9845, NM(209), SITE(4337)); double cap3_9870 = Jmin(num(snow2_9869), num(({ const Value t6362 = get(get(world_9859, NM(63), SITE(4338)), NM(589), SITE(4339)); truthy(t6362) ? t6362 : Value(9000000000.0); }))); Value rockc_9871 = (truthy(get(M7_9860, NM(315), SITE(4342))) ? ({ const Value t6363 = M7_9860; ({ const Value t6364[] = {({ const Value t6365[] = {sd_9863, Value(1300.0), Value(std::floor((num(get(K_9845, NM(64), SITE(4340))) / 30000.0)))}; call(G.hash_29, undefined, t6365, uint32_t(3)); })}; invoke(t6363, NM(315), SITE(4341), t6364, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_9872 = ({ const Value t6366[] = {({ const Value t6367[] = {get(L2_9858, NM(63), SITE(4343)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6368 = (0.22 + (0.16 * num(get(L2_9858, NM(299), SITE(4344))))); (t6368 + (0.62 * num(get(L2_9858, NM(231), SITE(4345))))); }))}; call(mixc14_9857, undefined, t6367, uint32_t(3)); }), get(L2_9858, NM(312), SITE(4346)), Value((num(air_9866) * 0.8))}; call(mixc14_9857, undefined, t6366, uint32_t(3)); }); double low9_9873 = (num(get(get(get(K_9845, NM(295), SITE(4347)), NM(230), SITE(4348)), NM(298), SITE(4349))) / 0.01745); double glow3_9874 = ({ Value t6378 = get(L2_9858, NM(590), SITE(4350)); (num(t6378) * num(({ const Value t6369[] = {Value(0.64), Value(1.0), ({ const Value t6370[] = {Value(std::fabs(({ double t6377 = std::sin((({ Value t6373 = get(get(get(K_9845, NM(295), SITE(4351)), NM(230), SITE(4352)), NM(301), SITE(4353)); (num(t6373) - num(({ const Value t6371 = world_9859; ({ const Value t6372[] = {get(K_9845, NM(64), SITE(4354))}; invoke(t6371, NM(390), SITE(4355), t6372, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6377, std::cos((({ Value t6376 = get(get(get(K_9845, NM(295), SITE(4356)), NM(230), SITE(4357)), NM(301), SITE(4358)); (num(t6376) - num(({ const Value t6374 = world_9859; ({ const Value t6375[] = {get(K_9845, NM(64), SITE(4359))}; invoke(t6374, NM(390), SITE(4360), t6375, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_28, undefined, t6370, uint32_t(3)); })}; call(G.mix_26, undefined, t6369, uint32_t(3)); }))); }); double rimG_9875 = (num(get(L2_9858, NM(590), SITE(4361))) - glow3_9874); Value fire4_9876 = get(L2_9858, NM(591), SITE(4362)); Value line8_9877 = ({ const Value t6379[] = {Value((num(get(M7_9860, NM(229), SITE(4363))) - 900.0)), add(get(R3_9861, NM(407), SITE(4364)), Value(250.0)), ({ const Value t6380[] = {Value((-low9_9873)), Value((-4.5)), Value(4.4)}; call(G.ease_28, undefined, t6380, uint32_t(3)); })}; call(G.mix_26, undefined, t6379, uint32_t(3)); });
(void)f478(c2_9855, Y_9853, N8_9850, bot_9854, x02_9851, SP_9852);
(void)({ const Value t6382 = ({ const Value t6381[] = {f477(rockc_9871, mixc14_9857, L2_9858, air_9866)}; call(css11_9856, undefined, t6381, uint32_t(1)); }); set(c2_9855, NM(49), t6382, SITE(4365)); t6382; });
(void)({ const Value t6383 = c2_9855; invoke(t6383, NM(143), SITE(4366), nullptr, uint32_t(0)); });

if (less(snow2_9869, Value(900.0), 1)) {
{
if (!equal(get(M7_9860, NM(592), SITE(4367)), Value(false))) {
(void)({ Value t6384 = add(get(M7_9860, NM(229), SITE(4368)), Value(420.0)); f480(t6384, 190.0, 1320.0, f477(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc14_9857, L2_9858, air_9866), MISSING, bot_9854, K_9845, c2_9855, N8_9850, i0_9849, sd_9863, n3_9846, Y_9853, SP_9852, css11_9856, g_9862, x02_9851); });
}
(void)({ Value t6386 = add(get(M7_9860, NM(229), SITE(4369)), Value(190.0)); f480(t6386, 170.0, 1350.0, f477(({ const Value t6385 = get(M7_9860, NM(593), SITE(4370)); truthy(t6385) ? t6385 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc14_9857, L2_9858, air_9866), MISSING, bot_9854, K_9845, c2_9855, N8_9850, i0_9849, sd_9863, n3_9846, Y_9853, SP_9852, css11_9856, g_9862, x02_9851); });
}
}
if (less(get(R3_9861, NM(407), SITE(4371)), Value((cap3_9870 - 200.0)), 1)) {
{
(void)({ const Value t6387 = c2_9855; invoke(t6387, NM(141), SITE(4372), nullptr, uint32_t(0)); });
(void)({ const Value t6388 = c2_9855; ({ const Value t6389[] = {f476(0.0, x02_9851, SP_9852), element(Y_9853, 0.0)}; invoke(t6388, NM(148), SITE(4373), t6389, uint32_t(2)); }); });
{ double i_9915 = 1.0;
for (; (i_9915 < N8_9850); (i_9915 = (i_9915 + 1.0))) {
(void)({ const Value t6391 = c2_9855; ({ const Value t6392[] = {f476(i_9915, x02_9851, SP_9852), element(Y_9853, i_9915)}; invoke(t6391, NM(147), SITE(4374), t6392, uint32_t(2)); }); });
} }
bool deep4_9914 = less(snow2_9869, Value(1700.0), 0);
{ double i_9916 = (N8_9850 - 1.0);
for (; (i_9916 >= 0.0); (i_9916 = (i_9916 - 1.0))) {
{
double j_9917 = (i0_9849 + i_9916); double l_9918 = f475(Value(({ double t6396 = (cap3_9870 + (170.0 * num(({ const Value t6394[] = {sd_9863, Value((1380.0 + n3_9846)), Value((j_9917 / 5.1))}; call(G.noise_30, undefined, t6394, uint32_t(3)); })))); (t6396 + ((num(({ const Value t6395[] = {sd_9863, Value((1400.0 + n3_9846)), Value(j_9917)}; call(G.hash_29, undefined, t6395, uint32_t(3)); })) - 0.55) * (deep4_9914 ? 160.0 : 420.0))); })), K_9845, g_9862);
(void)({ const Value t6397 = c2_9855; ({ const Value t6398[] = {f476(i_9916, x02_9851, SP_9852), Value(({ Value t6399 = element(Y_9853, i_9916); Jmax(num(t6399), (deep4_9914 ? l_9918 : Jmin(l_9918, num(add(element(Y_9853, i_9916), Value(30.0)))))); }))}; invoke(t6397, NM(147), SITE(4375), t6398, uint32_t(2)); }); });
}
} }
(void)({ const Value t6400 = c2_9855; invoke(t6400, NM(146), SITE(4376), nullptr, uint32_t(0)); });
(void)({ const Value t6407 = ({ const Value t6401[] = {({ const Value t6402[] = {({ const Value t6403[] = {white2_9872, ({ const Value t6404[] = {({ const Value t6405 = L2_9858; ({ const Value t6406[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6405, NM(289), SITE(4377), t6406, uint32_t(1)); }); }), get(L2_9858, NM(312), SITE(4378)), air_9866}; call(mixc14_9857, undefined, t6404, uint32_t(3)); }), Value((0.5 * num(get(L2_9858, NM(594), SITE(4379)))))}; call(mixc14_9857, undefined, t6403, uint32_t(3)); }), get(L2_9858, NM(246), SITE(4380)), Value((0.2 * num(get(L2_9858, NM(594), SITE(4381)))))}; call(mixc14_9857, undefined, t6402, uint32_t(3)); }), Value(0.96)}; call(css11_9856, undefined, t6401, uint32_t(2)); }); set(c2_9855, NM(49), t6407, SITE(4382)); t6407; });
(void)({ const Value t6408 = c2_9855; invoke(t6408, NM(143), SITE(4383), nullptr, uint32_t(0)); });
if ((glow3_9874 > 0.002)) {
{
(void)({ const Value t6409 = f479(((0.8 * glow3_9874) * (1.0 - (0.45 * num(air_9866)))), undefined, fire4_9876, line8_9877, c2_9855, css11_9856, K_9845, g_9862); set(c2_9855, NM(49), t6409, SITE(4384)); t6409; });
(void)({ const Value t6410 = c2_9855; invoke(t6410, NM(143), SITE(4385), nullptr, uint32_t(0)); });
}
}
if ((rimG_9875 > 0.01)) {
{
Value q2_9919 = ({ const Value t6411 = c2_9855; ({ const Value t6412[] = {get(get(K_9845, NM(212), SITE(4386)), NM(0), SITE(4387)), Value(0.0), get(K_9845, NM(272), SITE(4388)), Value(0.0)}; invoke(t6411, NM(233), SITE(4389), t6412, uint32_t(4)); }); }); Value col_9920 = ({ const Value t6413[] = {({ const Value t6414 = L2_9858; ({ const Value t6415[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6414, NM(289), SITE(4390), t6415, uint32_t(1)); }); }), get(L2_9858, NM(312), SITE(4391)), Value((0.25 + (0.5 * num(air_9866))))}; call(mixc14_9857, undefined, t6413, uint32_t(3)); });
{ double i_9921 = 0.0;
for (; (i_9921 <= 8.0); (i_9921 = (i_9921 + 1.0))) {
{
double d2_9922 = (({ double t6420 = ({ Value t6418 = ({ const Value t6417[] = {get(get(K_9845, NM(212), SITE(4392)), NM(0), SITE(4393)), get(K_9845, NM(272), SITE(4394)), Value((i_9921 / 8.0))}; call(G.mix_26, undefined, t6417, uint32_t(3)); }); (num(t6418) - num(get(K_9845, NM(595), SITE(4395)))); }); (t6420 / ({ Value t6419 = get(K_9845, NM(272), SITE(4396)); (num(t6419) - num(get(get(K_9845, NM(212), SITE(4397)), NM(0), SITE(4398)))); })); }) / 0.26);
(void)({ const Value t6421 = q2_9919; ({ const Value t6422[] = {Value((i_9921 / 8.0)), ({ const Value t6423[] = {col_9920, Value((Jmin(0.62, (1.9 * rimG_9875)) * std::exp(((-d2_9922) * d2_9922))))}; call(css11_9856, undefined, t6423, uint32_t(2)); })}; invoke(t6421, NM(234), SITE(4399), t6422, uint32_t(2)); }); });
}
} }
(void)({ const Value t6424 = q2_9919; set(c2_9855, NM(49), t6424, SITE(4400)); t6424; });
(void)({ const Value t6425 = c2_9855; invoke(t6425, NM(143), SITE(4401), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_9874 > 0.002)) {
{
(void)f478(c2_9855, Y_9853, N8_9850, bot_9854, x02_9851, SP_9852);
(void)({ const Value t6426 = f479(((glow3_9874 * 0.27) * (1.0 - (0.5 * num(air_9866)))), undefined, fire4_9876, line8_9877, c2_9855, css11_9856, K_9845, g_9862); set(c2_9855, NM(49), t6426, SITE(4402)); t6426; });
(void)({ const Value t6427 = c2_9855; invoke(t6427, NM(143), SITE(4403), nullptr, uint32_t(0)); });
}
}
double d_9880 = ({ Value t6430 = get(get(get(K_9845, NM(295), SITE(4404)), NM(230), SITE(4405)), NM(301), SITE(4406)); (num(t6430) - (num(({ const Value t6428 = world_9859; ({ const Value t6429[] = {get(K_9845, NM(64), SITE(4407))}; invoke(t6428, NM(390), SITE(4408), t6429, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_9881 = ((std::sin(d_9880) >= 0.0) ? (-1.0) : 1.0); double hard_9882 = ({ double t6432 = ({ double t6431 = (0.22 + ((0.78 * num(get(L2_9858, NM(230), SITE(4409)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_9880)))))); (t6431 * (0.25 + (0.75 * num(get(L2_9858, NM(231), SITE(4410)))))); }); Jmax(t6432, (0.95 * num(get(L2_9858, NM(590), SITE(4411))))); }); Value dark4_9883 = ({ const Value t6433[] = {({ const Value t6434[] = {get(L2_9858, NM(63), SITE(4412)), get(L2_9858, NM(38), SITE(4413)), Value(0.35)}; call(mixc14_9857, undefined, t6434, uint32_t(3)); }), get(L2_9858, NM(312), SITE(4414)), air_9866}; call(mixc14_9857, undefined, t6433, uint32_t(3)); }); Value S110_9884 = Value(array()); Value G15_9885 = get(R3_9861, NM(275), SITE(4415)); double a2_9886 = (std::floor(((i0_9849 * num(get(row7_9848, NM(202), SITE(4416)))) / num(G15_9885))) - 1.0); double b_9887 = (std::ceil((((i0_9849 + N8_9850) * num(get(row7_9848, NM(202), SITE(4417)))) / num(G15_9885))) + 1.0);
(void)({ const Value t6435 = c2_9855; invoke(t6435, NM(141), SITE(4418), nullptr, uint32_t(0)); });
{ double e_9923 = a2_9886;
for (; (e_9923 <= b_9887); (e_9923 = (e_9923 + 1.0))) {
{
Value p_9924 = ({ const Value t6437 = row7_9848; ({ const Value t6438[] = {Value(e_9923)}; invoke(t6437, NM(399), SITE(4419), t6438, uint32_t(1)); }); }); double j_9925 = (Jround(({ Value t6439 = get(p_9924, NM(90), SITE(4420)); (num(t6439) / num(get(row7_9848, NM(202), SITE(4421)))); })) - i0_9849);
if (((j_9925 < 1.0) || (j_9925 > (N8_9850 - 2.0)))) {
{
if (((j_9925 < (-14.0)) || (j_9925 > (N8_9850 + 14.0)))) {
continue;
}
}
}
Value px3_9926 = f476(j_9925, x02_9851, SP_9852); double py2_9927 = ({ Value t6443 = get(K_9845, NM(587), SITE(4422)); (num(t6443) - (({ Value t6442 = ({ const Value t6440 = row7_9848; ({ const Value t6441[] = {Value((i0_9849 + j_9925))}; invoke(t6440, NM(6), SITE(4423), t6441, uint32_t(1)); }); }); (num(t6442) - num(get(K_9845, NM(588), SITE(4424)))); }) * g_9862)); }); double len_9928 = Jmax(9.0, ({ double t6445 = ((({ Value t6444 = get(p_9924, NM(167), SITE(4425)); (num(t6444) - num(get(R3_9861, NM(173), SITE(4426)))); }) * g_9862) * 0.8); Jmin(t6445, (num(bot_9854) - py2_9927)); })); double w_9929 = (({ Value t6446 = ((side7_9881 < 0.0) ? get(p_9924, NM(168), SITE(4427)) : get(p_9924, NM(108), SITE(4428))); (num(t6446) / num(get(row7_9848, NM(202), SITE(4429)))); }) * SP_9852);
double end_9930 = 1.0;
double reach6_9931 = Jmax(2.0, Jround(((w_9929 * 0.62) / SP_9852)));
(void)({ const Value t6447 = c2_9855; ({ const Value t6448[] = {px3_9926, Value(py2_9927)}; invoke(t6447, NM(148), SITE(4430), t6448, uint32_t(2)); }); });
while (((end_9930 < reach6_9931) && ({ double t6449 = f481((end_9930 + 1.0), K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862); (t6449 >= (f481(end_9930, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862) - 1.2)); }))) {
{
(void)({ const Value t6450 = c2_9855; ({ const Value t6451[] = {add(px3_9926, Value(((side7_9881 * end_9930) * SP_9852))), Value(f481(end_9930, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862))}; invoke(t6450, NM(147), SITE(4431), t6451, uint32_t(2)); }); });
(end_9930 = (end_9930 + 1.0));
}
}
(void)({ const Value t6452 = c2_9855; ({ const Value t6453[] = {add(px3_9926, Value(((side7_9881 * end_9930) * SP_9852))), Value(f481(end_9930, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862))}; invoke(t6452, NM(147), SITE(4432), t6453, uint32_t(2)); }); });
(void)({ const Value t6454 = c2_9855; ({ const Value t6455[] = {add(px3_9926, Value((((side7_9881 * end_9930) * SP_9852) * 0.86))), Value((f481(end_9930, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862) + (len_9928 * 0.34)))}; invoke(t6454, NM(147), SITE(4433), t6455, uint32_t(2)); }); });
double lean5_9933 = (((num(({ const Value t6456[] = {sd_9863, Value((1420.0 + n3_9846)), Value(e_9923)}; call(G.hash_29, undefined, t6456, uint32_t(3)); })) - 0.5) * w_9929) * 0.34);
{ double q2_9935 = 5.0;
for (; (q2_9935 >= 1.0); (q2_9935 = (q2_9935 - 1.0))) {
{
double u_9936 = (q2_9935 / 5.0);
(void)({ const Value t6458 = c2_9855; ({ const Value t6459[] = {add(({ Value t6460 = add(px3_9926, Value((lean5_9933 * u_9936))); add(t6460, Value((((side7_9881 * (truthy(double(i32(q2_9935) & i32(1.0))) ? 0.05 : (-0.03))) * w_9929) * (1.2 - u_9936)))); }), Value((((side7_9881 * w_9929) * 0.1) * u_9936))), Value((py2_9927 + ((len_9928 * u_9936) * (0.93 + (0.1 * num(({ const Value t6461[] = {sd_9863, Value((1430.0 + q2_9935)), Value(e_9923)}; call(G.hash_29, undefined, t6461, uint32_t(3)); })))))))}; invoke(t6458, NM(147), SITE(4434), t6459, uint32_t(2)); }); });
}
} }
(void)({ const Value t6462 = c2_9855; invoke(t6462, NM(146), SITE(4435), nullptr, uint32_t(0)); });
(void)({ const Value t6463 = S110_9884; ({ const Value t6464[] = {px3_9926, Value(py2_9927), Value(len_9928), Value(w_9929), Value(lean5_9933), Value(e_9923), Value(f481(2.0, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862))}; invoke(t6463, NM(5), SITE(4436), t6464, uint32_t(7)); }); });
}
} }
(void)({ const Value t6466 = ({ const Value t6465[] = {dark4_9883, Value((0.62 * hard_9882))}; call(css11_9856, undefined, t6465, uint32_t(2)); }); set(c2_9855, NM(49), t6466, SITE(4437)); t6466; });
(void)({ const Value t6467 = c2_9855; invoke(t6467, NM(143), SITE(4438), nullptr, uint32_t(0)); });
if (less(z_9847, Value(20000.0), 0)) {
{
(void)({ const Value t6468 = c2_9855; invoke(t6468, NM(141), SITE(4439), nullptr, uint32_t(0)); });
{ double i_9937 = 0.0;
for (; ({ double t6470 = i_9937; less(Value(t6470), lengthOf(S110_9884, SITE(4440)), 0); }); (void)(i_9937 = (i_9937 + 7.0))) {
{
const Value t6473 = listOf(({ const Value t6471 = S110_9884; ({ const Value t6472[] = {Value(i_9937), Value((i_9937 + 7.0))}; invoke(t6471, NM(197), SITE(4441), t6472, uint32_t(2)); }); })); Value px3_9938 = element(t6473, 0.0); Value py2_9939 = element(t6473, 1.0); Value len_9940 = element(t6473, 2.0); Value w_9941 = element(t6473, 3.0); Value lean5_9942 = element(t6473, 4.0); Value e_9943 = element(t6473, 5.0);
{ double q2_9944 = 0.0;
for (; (q2_9944 < 5.0); (q2_9944 = (q2_9944 + 1.0))) {
{
Value r_9945 = ({ const Value t6475[] = {sd_9863, Value((1440.0 + q2_9944)), e_9943, Value(n3_9846)}; call(G.hash_29, undefined, t6475, uint32_t(4)); }); double o_9946 = ({ double t6476 = (((q2_9944 - 2.0) * num(w_9941)) * 0.17); (t6476 + (((num(r_9945) - 0.5) * num(w_9941)) * 0.08)); }); double k_9947 = Jround(((num(add(px3_9938, Value(o_9946))) - num(x02_9851)) / SP_9852));
if ((((k_9947 < 1.0) || (k_9947 > (N8_9850 - 2.0))) || !truthy(q2_9944))) {
continue;
}
double Y02_9948 = ({ double t6477 = (Jmax(num(element(Y_9853, k_9947)), num(py2_9939)) + 1.0); (t6477 + (3.0 * num(r_9945))); }); double l_9949 = (num(len_9940) * (0.22 + (0.3 * num(r_9945)))); double s1_9950 = ((Jsign((o_9946 + 0.01)) * 0.16) * l_9949);
(void)({ const Value t6478 = c2_9855; ({ const Value t6479[] = {add(px3_9938, Value(o_9946)), Value(Y02_9948)}; invoke(t6478, NM(148), SITE(4442), t6479, uint32_t(2)); }); });
(void)({ const Value t6480 = c2_9855; ({ const Value t6481[] = {add(add(add(px3_9938, Value(o_9946)), Value(s1_9950)), Value(((l_9949 * 0.1) * side7_9881))), Value((Y02_9948 + (l_9949 * 0.55)))}; invoke(t6480, NM(147), SITE(4443), t6481, uint32_t(2)); }); });
(void)({ const Value t6482 = c2_9855; ({ const Value t6483[] = {add(add(px3_9938, Value(o_9946)), Value((s1_9950 * 1.6))), Value((Y02_9948 + l_9949))}; invoke(t6482, NM(147), SITE(4444), t6483, uint32_t(2)); }); });
(void)({ const Value t6484 = c2_9855; ({ const Value t6485[] = {add(add(add(px3_9938, Value(o_9946)), Value((s1_9950 * 1.1))), Value(((side7_9881 * l_9949) * 0.3))), Value((Y02_9948 + (l_9949 * 0.62)))}; invoke(t6484, NM(147), SITE(4445), t6485, uint32_t(2)); }); });
(void)({ const Value t6486 = c2_9855; invoke(t6486, NM(146), SITE(4446), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6488 = ({ const Value t6487[] = {dark4_9883, Value((0.42 * hard_9882))}; call(css11_9856, undefined, t6487, uint32_t(2)); }); set(c2_9855, NM(49), t6488, SITE(4447)); t6488; });
(void)({ const Value t6489 = c2_9855; invoke(t6489, NM(143), SITE(4448), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_9869, Value(2400.0), 0) && less(z_9847, Value(20000.0), 0))) {
{
(void)({ const Value t6490 = c2_9855; invoke(t6490, NM(141), SITE(4449), nullptr, uint32_t(0)); });
{ double i_9951 = 0.0;
for (; ({ double t6492 = i_9951; less(Value(t6492), lengthOf(S110_9884, SITE(4450)), 0); }); (void)(i_9951 = (i_9951 + 7.0))) {
{
const Value t6495 = listOf(({ const Value t6493 = S110_9884; ({ const Value t6494[] = {Value(i_9951), Value((i_9951 + 7.0))}; invoke(t6493, NM(197), SITE(4451), t6494, uint32_t(2)); }); })); Value px3_9952 = element(t6495, 0.0); Value py2_9953 = element(t6495, 1.0); Value len_9954 = element(t6495, 2.0); Value w_9955 = element(t6495, 3.0); Value e_9956 = element(t6495, 5.0);
{ double q2_9957 = 0.0;
for (; (q2_9957 < 7.0); (q2_9957 = (q2_9957 + 1.0))) {
{
Value r_9958 = ({ const Value t6497[] = {sd_9863, Value((1460.0 + q2_9957)), e_9956, Value(n3_9846)}; call(G.hash_29, undefined, t6497, uint32_t(4)); }); double o_9959 = ({ double t6498 = ((((num(r_9958) - 0.42) * num(w_9955)) * 0.5) * side7_9881); (t6498 + (((q2_9957 - 3.0) * num(w_9955)) * 0.1)); }); double k_9960 = Jround(((num(add(px3_9952, Value(o_9959))) - num(x02_9851)) / SP_9852));
if (((k_9960 < 1.0) || (k_9960 > (N8_9850 - 2.0)))) {
continue;
}
Value h22_9961 = ({ const Value t6499[] = {sd_9863, Value((1470.0 + q2_9957)), e_9956, Value(n3_9846)}; call(G.hash_29, undefined, t6499, uint32_t(4)); }); double Y02_9962 = ({ double t6500 = Jmax(num(element(Y_9853, k_9960)), num(py2_9953)); (t6500 + (num(len_9954) * (0.05 + (0.3 * num(h22_9961))))); }); double l_9963 = (num(len_9954) * (0.16 + (0.26 * num(r_9958)))); double a3_9964 = (Jsign((o_9959 + 0.01)) * (0.25 + (0.5 * num(h22_9961)))); double b2_9965 = (0.8 + (1.5 * num(({ const Value t6501[] = {sd_9863, Value((1475.0 + q2_9957)), e_9956, Value(n3_9846)}; call(G.hash_29, undefined, t6501, uint32_t(4)); })))); Value x_9966 = add(px3_9952, Value(o_9959));
(void)({ const Value t6502 = c2_9855; ({ const Value t6503[] = {x_9966, Value(Y02_9962)}; invoke(t6502, NM(148), SITE(4452), t6503, uint32_t(2)); }); });
(void)({ const Value t6504 = c2_9855; ({ const Value t6505[] = {add(add(x_9966, Value(((a3_9964 * l_9963) * 0.45))), Value(b2_9965)), Value((Y02_9962 + (l_9963 * 0.4)))}; invoke(t6504, NM(147), SITE(4453), t6505, uint32_t(2)); }); });
(void)({ const Value t6506 = c2_9855; ({ const Value t6507[] = {add(add(x_9966, Value(((a3_9964 * l_9963) * 0.5))), Value((b2_9965 * 0.3))), Value((Y02_9962 + (l_9963 * 0.62)))}; invoke(t6506, NM(147), SITE(4454), t6507, uint32_t(2)); }); });
(void)({ const Value t6508 = c2_9855; ({ const Value t6509[] = {add(add(x_9966, Value(((a3_9964 * l_9963) * 0.95))), Value((b2_9965 * 0.6))), Value((Y02_9962 + l_9963))}; invoke(t6508, NM(147), SITE(4455), t6509, uint32_t(2)); }); });
(void)({ const Value t6510 = c2_9855; ({ const Value t6511[] = {Value((num(add(x_9966, Value(((a3_9964 * l_9963) * 0.42)))) - (b2_9965 * 0.5))), Value((Y02_9962 + (l_9963 * 0.72)))}; invoke(t6510, NM(147), SITE(4456), t6511, uint32_t(2)); }); });
(void)({ const Value t6512 = c2_9855; ({ const Value t6513[] = {Value((num(add(x_9966, Value(((a3_9964 * l_9963) * 0.2)))) - (b2_9965 * 0.4))), Value((Y02_9962 + (l_9963 * 0.35)))}; invoke(t6512, NM(147), SITE(4457), t6513, uint32_t(2)); }); });
(void)({ const Value t6514 = c2_9855; invoke(t6514, NM(146), SITE(4458), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6516 = ({ const Value t6515[] = {f477(rockc_9871, mixc14_9857, L2_9858, air_9866), Value(0.8)}; call(css11_9856, undefined, t6515, uint32_t(2)); }); set(c2_9855, NM(49), t6516, SITE(4459)); t6516; });
(void)({ const Value t6517 = c2_9855; invoke(t6517, NM(143), SITE(4460), nullptr, uint32_t(0)); });
}
}
if (less(z_9847, Value(12000.0), 0)) {
{
Value w_9967 = ({ const Value t6518 = get(M7_9860, NM(596), SITE(4461)); truthy(t6518) ? t6518 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6520 = get(M7_9860, NM(229), SITE(4462)); f480(t6520, 150.0, 1500.0, f477((less(snow2_9869, Value(1500.0), 0) ? ({ const Value t6519[] = {w_9967, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc14_9857, undefined, t6519, uint32_t(3)); }) : w_9967), mixc14_9857, L2_9858, air_9866), 0.42, bot_9854, K_9845, c2_9855, N8_9850, i0_9849, sd_9863, n3_9846, Y_9853, SP_9852, css11_9856, g_9862, x02_9851); });
}
}
(void)({ const Value t6521 = c2_9855; invoke(t6521, NM(141), SITE(4463), nullptr, uint32_t(0)); });
(void)({ const Value t6522 = c2_9855; ({ const Value t6523[] = {f476(0.0, x02_9851, SP_9852), element(Y_9853, 0.0)}; invoke(t6522, NM(148), SITE(4464), t6523, uint32_t(2)); }); });
{ double i_9968 = 1.0;
for (; (i_9968 < N8_9850); (i_9968 = (i_9968 + 1.0))) {
(void)({ const Value t6525 = c2_9855; ({ const Value t6526[] = {f476(i_9968, x02_9851, SP_9852), element(Y_9853, i_9968)}; invoke(t6525, NM(147), SITE(4465), t6526, uint32_t(2)); }); });
} }
(void)({ const Value t6529 = ({ const Value t6527[] = {({ const Value t6528[] = {get(K_9845, NM(204), SITE(4466)), get(L2_9858, NM(312), SITE(4467)), Value(Jmin(0.9, num(add(air_9866, Value(0.08)))))}; call(mixc14_9857, undefined, t6528, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L2_9858, NM(189), SITE(4468))))))}; call(css11_9856, undefined, t6527, uint32_t(2)); }); set(c2_9855, NM(140), t6529, SITE(4469)); t6529; });
(void)({ const double t6530 = 0.8; set(c2_9855, NM(144), Value(t6530), SITE(4470)); t6530; });
(void)({ const Value t6531 = c2_9855; invoke(t6531, NM(145), SITE(4471), nullptr, uint32_t(0)); });
if (((rimG_9875 > 0.01) && less(get(R3_9861, NM(407), SITE(4472)), Value((cap3_9870 - 200.0)), 1))) {
{
Value q2_9969 = ({ const Value t6532 = c2_9855; ({ const Value t6533[] = {get(get(K_9845, NM(212), SITE(4473)), NM(0), SITE(4474)), Value(0.0), get(K_9845, NM(272), SITE(4475)), Value(0.0)}; invoke(t6532, NM(233), SITE(4476), t6533, uint32_t(4)); }); });
{ double i_9970 = 0.0;
for (; (i_9970 <= 6.0); (i_9970 = (i_9970 + 1.0))) {
{
double d2_9971 = (({ double t6538 = ({ Value t6536 = ({ const Value t6535[] = {get(get(K_9845, NM(212), SITE(4477)), NM(0), SITE(4478)), get(K_9845, NM(272), SITE(4479)), Value((i_9970 / 6.0))}; call(G.mix_26, undefined, t6535, uint32_t(3)); }); (num(t6536) - num(get(K_9845, NM(595), SITE(4480)))); }); (t6538 / ({ Value t6537 = get(K_9845, NM(272), SITE(4481)); (num(t6537) - num(get(get(K_9845, NM(212), SITE(4482)), NM(0), SITE(4483)))); })); }) / 0.38);
(void)({ const Value t6539 = q2_9969; ({ const Value t6540[] = {Value((i_9970 / 6.0)), ({ const Value t6541[] = {({ const Value t6542[] = {fire4_9876, get(L2_9858, NM(215), SITE(4484)), Value(0.6)}; call(mixc14_9857, undefined, t6542, uint32_t(3)); }), Value((((2.0 * rimG_9875) * (1.0 - (0.4 * num(air_9866)))) * (0.12 + (0.88 * std::exp(((-d2_9971) * d2_9971))))))}; call(css11_9856, undefined, t6541, uint32_t(2)); })}; invoke(t6539, NM(234), SITE(4485), t6540, uint32_t(2)); }); });
}
} }
(void)({ const Value t6543 = q2_9969; set(c2_9855, NM(140), t6543, SITE(4486)); t6543; });
(void)({ const double t6544 = 1.2; set(c2_9855, NM(144), Value(t6544), SITE(4487)); t6544; });
(void)({ const Value t6545 = c2_9855; invoke(t6545, NM(145), SITE(4488), nullptr, uint32_t(0)); });
}
}
{
double y02_9972 = Jmin(num(bot_9854), ({ double t6546 = f475(Value((num(get(M7_9860, NM(229), SITE(4489))) - 300.0)), K_9845, g_9862); Jmax(t6546, (num(get(K_9845, NM(587), SITE(4490))) - 14.0)); })); double y12_9973 = Jmax((y02_9972 + 10.0), num(add(get(K_9845, NM(587), SITE(4491)), Value(6.0)))); Value q2_9974 = ({ const Value t6547 = c2_9855; ({ const Value t6548[] = {Value(0.0), Value(y02_9972), Value(0.0), Value(y12_9973)}; invoke(t6547, NM(233), SITE(4492), t6548, uint32_t(4)); }); }); double a3_9975 = ({ Value t6551 = ({ const Value t6549[] = {Value(({ double t6550 = (0.1 + (0.5 * num(air_9866))); (t6550 + (0.4 * num(get(get(K_9845, NM(102), SITE(4493)), NM(343), SITE(4494))))); }))}; call(G.clamp_25, undefined, t6549, uint32_t(1)); }); (num(t6551) * (less(z_9847, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6552 = q2_9974; ({ const Value t6553[] = {Value(0.0), ({ const Value t6554[] = {get(L2_9858, NM(312), SITE(4495)), Value(0.0)}; call(css11_9856, undefined, t6554, uint32_t(2)); })}; invoke(t6552, NM(234), SITE(4496), t6553, uint32_t(2)); }); });
(void)({ const Value t6555 = q2_9974; ({ const Value t6556[] = {Value(1.0), ({ const Value t6557[] = {get(L2_9858, NM(312), SITE(4497)), Value(a3_9975)}; call(css11_9856, undefined, t6557, uint32_t(2)); })}; invoke(t6555, NM(234), SITE(4498), t6556, uint32_t(2)); }); });
(void)f478(c2_9855, Y_9853, N8_9850, bot_9854, x02_9851, SP_9852);
(void)({ const Value t6558 = q2_9974; set(c2_9855, NM(49), t6558, SITE(4499)); t6558; });
(void)({ const Value t6559 = c2_9855; invoke(t6559, NM(143), SITE(4500), nullptr, uint32_t(0)); });
}
double day17_9888 = std::floor(num(({ Value t6560 = get(world_9859, NM(327), SITE(4501)); add(t6560, Value((num(get(get(K_9845, NM(103), SITE(4502)), NM(104), SITE(4503))) / 24.0))); }))); bool calm2_9889 = (({ Value t6562 = ({ const Value t6561[] = {sd_9863, Value(1520.0), Value(day17_9888)}; call(G.hash_29, undefined, t6561, uint32_t(3)); }); less(t6562, Value((less(snow2_9869, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_9845, NM(102), SITE(4504)), NM(171), SITE(4505)), Value(0.55), 0));
if (((calm2_9889 && less(get(get(K_9845, NM(102), SITE(4506)), NM(344), SITE(4507)), Value(1500.0), 1)) && less(z_9847, Value(20000.0), 0))) {
{
double l_9976 = f475(Value(1180.0), K_9845, g_9862); Value f3_9977 = ({ const Value t6563[] = {get(get(K_9845, NM(102), SITE(4508)), NM(344), SITE(4509)), Value(1500.0), Value(1720.0)}; call(G.ease_28, undefined, t6563, uint32_t(3)); });
if (less(Value(l_9976), bot_9854, 0)) {
{
(void)({ const Value t6564 = c2_9855; invoke(t6564, NM(141), SITE(4510), nullptr, uint32_t(0)); });
(void)({ const Value t6565 = c2_9855; ({ const Value t6566[] = {f476(0.0, x02_9851, SP_9852), bot_9854}; invoke(t6565, NM(148), SITE(4511), t6566, uint32_t(2)); }); });
{ double i_9978 = 0.0;
for (; (i_9978 < N8_9850); (i_9978 = (i_9978 + 1.0))) {
{
double j_9979 = (i0_9849 + i_9978);
(void)({ const Value t6568 = c2_9855; ({ const Value t6569[] = {f476(i_9978, x02_9851, SP_9852), Value(({ double t6572 = (l_9976 - (1.6 * num(({ const Value t6570[] = {sd_9863, Value((1530.0 + n3_9846)), Value((j_9979 / 3.7))}; call(G.noise_30, undefined, t6570, uint32_t(3)); })))); (t6572 - (2.4 * num(({ const Value t6571[] = {sd_9863, Value((1534.0 + n3_9846)), Value((j_9979 / 13.0))}; call(G.noise_30, undefined, t6571, uint32_t(3)); })))); }))}; invoke(t6568, NM(147), SITE(4512), t6569, uint32_t(2)); }); });
}
} }
(void)({ const Value t6573 = c2_9855; ({ const Value t6574[] = {f476((N8_9850 - 1.0), x02_9851, SP_9852), bot_9854}; invoke(t6573, NM(147), SITE(4513), t6574, uint32_t(2)); }); });
(void)({ const Value t6575 = c2_9855; invoke(t6575, NM(146), SITE(4514), nullptr, uint32_t(0)); });
(void)({ const Value t6579 = ({ const Value t6576[] = {({ const Value t6577[] = {get(L2_9858, NM(312), SITE(4515)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6578 = (0.18 + (0.5 * num(get(L2_9858, NM(231), SITE(4516))))); (t6578 + (0.1 * num(get(L2_9858, NM(299), SITE(4517))))); }))}; call(mixc14_9857, undefined, t6577, uint32_t(3)); }), Value((0.8 * num(f3_9977)))}; call(css11_9856, undefined, t6576, uint32_t(2)); }); set(c2_9855, NM(49), t6579, SITE(4518)); t6579; });
(void)({ const Value t6580 = c2_9855; invoke(t6580, NM(143), SITE(4519), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L2_9858, NM(328), SITE(4520)), Value(1.0), 0) && less(z_9847, Value(12000.0), 0))) {
{
{ double e_9980 = a2_9886;
for (; (e_9980 <= b_9887); (e_9980 = (e_9980 + 1.0))) {
if (less(({ const Value t6582[] = {sd_9863, Value((1540.0 + n3_9846)), Value(e_9980)}; call(G.hash_29, undefined, t6582, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_9981 = (std::floor(({ double t6586 = ({ double t6584 = (num(({ const Value t6583[] = {sd_9863, Value((1541.0 + n3_9846)), Value(e_9980)}; call(G.hash_29, undefined, t6583, uint32_t(3)); })) * num(G15_9885)); (t6584 / num(get(row7_9848, NM(202), SITE(4521)))); }); (t6586 + ({ double t6585 = (e_9980 * num(G15_9885)); (t6585 / num(get(row7_9848, NM(202), SITE(4522)))); })); })) - i0_9849);
if (((j_9981 < 1.0) || (j_9981 > (N8_9850 - 2.0)))) {
continue;
}
Value q2_9982 = ({ Value t6588 = add(element(Y_9853, j_9981), Value(4.0)); add(t6588, Value((9.0 * num(({ const Value t6587[] = {sd_9863, Value((1542.0 + n3_9846)), Value(e_9980)}; call(G.hash_29, undefined, t6587, uint32_t(3)); }))))); });
if (less(q2_9982, add(get(K_9845, NM(587), SITE(4523)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6593 = ({ const Value t6589[] = {get(K_9845, NM(597), SITE(4524)), Value((0.8 * num(({ const Value t6590 = L2_9858; ({ const Value t6591[] = {({ const Value t6592[] = {sd_9863, Value((1545.0 + n3_9846)), Value(e_9980)}; call(G.hash_29, undefined, t6592, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6590, NM(81), SITE(4525), t6591, uint32_t(4)); }); }))))}; call(css11_9856, undefined, t6589, uint32_t(2)); }); set(c2_9855, NM(49), t6593, SITE(4526)); t6593; });
(void)({ const Value t6594 = c2_9855; ({ const Value t6595[] = {f476(j_9981, x02_9851, SP_9852), q2_9982, Value(1.3), Value(1.3)}; invoke(t6594, NM(243), SITE(4527), t6595, uint32_t(4)); }); });
if ((less(snow2_9869, Value(1500.0), 0) && less(({ const Value t6596[] = {sd_9863, Value(1543.0), Value(e_9980), Value(n3_9846)}; call(G.hash_29, undefined, t6596, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_9983 = Jmod(num(({ double t6598 = (num(get(K_9845, NM(105), SITE(4528))) * 0.012); add(Value(t6598), ({ const Value t6597[] = {sd_9863, Value(1544.0), Value(e_9980)}; call(G.hash_29, undefined, t6597, uint32_t(3)); })); })), 1.0); double v_9984 = ((u_9983 < 0.5) ? (u_9983 * 2.0) : (2.0 - (u_9983 * 2.0)));
(void)({ const Value t6600 = ({ const Value t6599[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L2_9858, NM(300), SITE(4529)))))}; call(css11_9856, undefined, t6599, uint32_t(2)); }); set(c2_9855, NM(49), t6600, SITE(4530)); t6600; });
(void)({ const Value t6601 = c2_9855; ({ const Value t6602[] = {add(add(f476(j_9981, x02_9851, SP_9852), Value(12.0)), Value((16.0 * v_9984))), Value((num(add(q2_9982, Value(8.0))) - (9.0 * v_9984))), Value(1.8), Value(1.3)}; invoke(t6601, NM(243), SITE(4531), t6602, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 22601
Value w507(const Call& c) { (void)c;     Value q2_10161 = c[0]; 
return element(q2_10161, 0.0);
}
// gun 23116
Value w586(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6]; const Value area5_10200 = c.fn->held_()[7];   
(void)({ Value t7626 = listed({listed({Value((num(x_10205) - 0.01)), Value((num(y_10206) - 0.1))}), listed({add(x_10205, Value(0.02)), add(y_10206, Value(0.01))})}); f516(t7626, 0.045, ({ const Value t7625[] = {TX(65)}; call(tint4_10197, undefined, t7625, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)f515(Value((num(x_10205) - 0.04)), y_10206, 0.17, 0.085, it_10207, undefined, area5_10200);
(void)({ Value t7628 = listed({listed({add(x_10205, Value(0.13)), add(y_10206, Value(0.042))}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.042))})}); f516(t7628, 0.03, ({ const Value t7627[] = {TX(383)}; call(tint4_10197, undefined, t7627, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// locks2 23839
Value f627(Value l_10501, double len_10502, double gap3_10503, Box* c2_10279) { Globals& G = *now_; 
double n3_10504 = 0.0;
{ double i_10505 = 0.0;
for (; ({ double t8535 = (i_10505 + 1.0); less(Value(t8535), lengthOf(l_10501, SITE(5534)), 0); }); (i_10505 = (i_10505 + 1.0))) {
{
const Value t8536 = listOf(listed({element(l_10501, i_10505), element(l_10501, (i_10505 + 1.0))})); Value a2_10506 = element(t8536, 0.0); Value b_10507 = element(t8536, 1.0); Value k2_10508 = ({ const Value t8537[] = {Value(1.0), Value(Jround((num(({ const Value t8538[] = {Value(({ Value t8539 = element(b_10507, 0.0); (num(t8539) - num(element(a2_10506, 0.0))); })), Value(({ Value t8540 = element(b_10507, 1.0); (num(t8540) - num(element(a2_10506, 1.0))); }))}; call(G.hypot3_735, undefined, t8538, uint32_t(2)); })) / gap3_10503)))}; call(G.max3_731, undefined, t8537, uint32_t(2)); });
{ double e_10509 = 0.0;
for (; less(Value(e_10509), k2_10508, 0); (e_10509 = (e_10509 + 1.0))) {
{
Value x02_10510 = ({ const Value t8542[] = {element(a2_10506, 0.0), element(b_10507, 0.0), Value((e_10509 / num(k2_10508)))}; call(G.mix_26, undefined, t8542, uint32_t(3)); }); Value y02_10511 = ({ const Value t8543[] = {element(a2_10506, 1.0), element(b_10507, 1.0), Value((e_10509 / num(k2_10508)))}; call(G.mix_26, undefined, t8543, uint32_t(3)); }); Value x12_10512 = ({ const Value t8544[] = {element(a2_10506, 0.0), element(b_10507, 0.0), Value(((e_10509 + 1.0) / num(k2_10508)))}; call(G.mix_26, undefined, t8544, uint32_t(3)); }); Value y12_10513 = ({ const Value t8545[] = {element(a2_10506, 1.0), element(b_10507, 1.0), Value(((e_10509 + 1.0) / num(k2_10508)))}; call(G.mix_26, undefined, t8545, uint32_t(3)); }); double h4_10514 = (len_10502 * (0.65 + (0.7 * num(({ const Value t8546[] = {Value(({ const double t8547 = n3_10504; n3_10504 = (t8547 + 1.0); t8547; })), Value(95.0)}; call(G.hash_29, undefined, t8546, uint32_t(2)); }))))); double X_10515 = ((num(add(x02_10510, x12_10512)) / 2.0) - (h4_10514 * 0.25)); Value Y_10516 = ({ const Value t8548[] = {Value(0.015), Value(((num(add(y02_10511, y12_10513)) / 2.0) - h4_10514))}; call(G.max3_731, undefined, t8548, uint32_t(2)); });
(void)({ const Value t8549 = c2_10279->v; ({ const Value t8550[] = {add(x02_10510, Value(((X_10515 - num(x02_10510)) * 0.2))), add(y02_10511, Value(((num(Y_10516) - num(y02_10511)) * 0.6))), Value(X_10515), Y_10516}; invoke(t8549, NM(329), SITE(5535), t8550, uint32_t(4)); }); });
(void)({ const Value t8551 = c2_10279->v; ({ const Value t8552[] = {add(x12_10512, Value(((X_10515 - num(x12_10512)) * 0.6))), add(y12_10513, Value(((num(Y_10516) - num(y12_10513)) * 0.4))), x12_10512, y12_10513}; invoke(t8551, NM(329), SITE(5536), t8552, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// bird 26213
Value f698(Value c2_11156, Value x_11157, Value y_11158, Value r_11159, Value f3_11160, Value up6_11161, Value bank6_11162, Value kind3_11163, Value way2_11164, Value neck_11165) { if (missing(up6_11161)) up6_11161 = Value(1.0); if (missing(bank6_11162)) bank6_11162 = Value(0.0); if (missing(kind3_11163)) kind3_11163 = Value(0.0); if (missing(way2_11164)) way2_11164 = Value(0.0); if (missing(neck_11165)) neck_11165 = Value(0.42); 
if (truthy(({ const Value t11267 = way2_11164; !truthy(t11267) ? t11267 : Value(less(r_11159, Value(1.6), 1)); }))) {
{
double q2_11168 = std::fabs(num(way2_11164)); double g_11169 = Jsign(num(way2_11164)); double d_11170 = ((g_11169 * num(r_11159)) * (0.35 + (0.65 * q2_11168))); double a3_11171 = (({ double t11268 = ((std::sin(num(f3_11160)) * 0.8) * num(up6_11161)); (t11268 - (0.26 * (1.0 - num(up6_11161)))); }) * num(r_11159)); double t2_11172 = ((num(bank6_11162) * num(r_11159)) * 0.3); double open10_11173 = (num(r_11159) * (0.95 - (0.75 * q2_11168))); double root_11174 = (num(r_11159) * 0.17); double bow4_11175 = ((-num(r_11159)) * 0.16);
for (Walk t11269(listed({Value((-1.0)), Value(1.0)})); t11269.next();) { Value e_11179 = t11269.now();
{
double k2_11180 = (less(e_11179, Value(0.0), 1) ? 0.86 : 1.0); double tx_11181 = ({ double t11271 = ({ Value t11270 = add(x_11157, Value((num(e_11179) * open10_11173))); (num(t11270) - (((g_11169 * num(r_11159)) * 0.3) * q2_11168)); }); (t11271 + (less(e_11179, Value(0.0), 1) ? (((g_11169 * num(r_11159)) * 0.26) * q2_11168) : 0.0)); }); Value ty_11182 = ({ Value t11272 = add(y_11158, Value((a3_11171 * k2_11180))); add(t11272, Value((num(e_11179) * (-t2_11172)))); });
(void)({ const Value t11273 = c2_11156; ({ const Value t11274[] = {add(x_11157, Value(((g_11169 * root_11174) * 1.2))), y_11158}; invoke(t11273, NM(148), SITE(7236), t11274, uint32_t(2)); }); });
(void)({ const Value t11275 = c2_11156; ({ const Value t11276[] = {Value(({ double t11277 = (num(add(add(x_11157, Value((g_11169 * root_11174))), Value(tx_11181))) / 2.0); (t11277 + ((g_11169 * num(r_11159)) * 0.1)); })), Value(((num(add(y_11158, ty_11182)) / 2.0) + bow4_11175)), Value(tx_11181), ty_11182}; invoke(t11275, NM(329), SITE(7237), t11276, uint32_t(4)); }); });
if (less(r_11159, Value(3.0), 1)) {
(void)({ const Value t11278 = c2_11156; ({ const Value t11279[] = {Value(({ double t11280 = (((num(x_11157) - (g_11169 * root_11174)) + tx_11181) / 2.0); (t11280 - ((g_11169 * num(r_11159)) * 0.04)); })), Value(((num(add(y_11158, ty_11182)) / 2.0) + (bow4_11175 * 0.3))), Value((num(x_11157) - ((g_11169 * root_11174) * 1.3))), y_11158}; invoke(t11278, NM(329), SITE(7238), t11279, uint32_t(4)); }); });
}
}
}
double n3_11176 = (d_11170 * num(neck_11165)); double l_11177 = (d_11170 * 0.5); double k_11178 = (num(r_11159) * 0.1);
(void)({ const Value t11281 = c2_11156; ({ const Value t11282[] = {Value((num(x_11157) - l_11177)), add(y_11158, Value((num(r_11159) * 0.04)))}; invoke(t11281, NM(148), SITE(7239), t11282, uint32_t(2)); }); });
(void)({ const Value t11283 = c2_11156; ({ const Value t11284[] = {x_11157, Value((num(y_11158) - (k_11178 * 0.6))), add(x_11157, Value(n3_11176)), Value((num(y_11158) - (num(r_11159) * 0.05)))}; invoke(t11283, NM(329), SITE(7240), t11284, uint32_t(4)); }); });
if (less(r_11159, Value(3.0), 1)) {
(void)({ const Value t11285 = c2_11156; ({ const Value t11286[] = {add(x_11157, Value((d_11170 * 0.05))), add(y_11158, Value((k_11178 * 1.5))), Value((num(x_11157) - l_11177)), add(y_11158, Value((num(r_11159) * 0.04)))}; invoke(t11285, NM(329), SITE(7241), t11286, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_11166 = ({ double t11288 = (((std::sin(num(f3_11160)) * num(r_11159)) * 0.6) * num(up6_11161)); (t11288 - ({ double t11287 = (num(r_11159) * (equal(kind3_11163, Value(2.0)) ? 0.16 : 0.22)); (t11287 * (1.0 - num(up6_11161))); })); }); double t_11167 = ((num(bank6_11162) * num(r_11159)) * 0.3);
(void)({ const Value t11289 = c2_11156; ({ const Value t11290[] = {Value((num(x_11157) - num(r_11159))), add(add(y_11158, Value(a2_11166)), Value(t_11167))}; invoke(t11289, NM(148), SITE(7242), t11290, uint32_t(2)); }); });
(void)({ const Value t11291 = c2_11156; ({ const Value t11292[] = {Value((num(x_11157) - (num(r_11159) * 0.45))), Value((({ double t11293 = (num(y_11158) - (num(r_11159) * 0.3)); (t11293 - (truthy(up6_11161) ? ((std::sin(num(f3_11160)) * num(r_11159)) * 0.12) : 0.0)); }) + (t_11167 * 0.4))), x_11157, y_11158}; invoke(t11291, NM(329), SITE(7243), t11292, uint32_t(4)); }); });
(void)({ const Value t11294 = c2_11156; ({ const Value t11295[] = {add(x_11157, Value((num(r_11159) * 0.45))), Value((({ double t11296 = (num(y_11158) - (num(r_11159) * 0.3)); (t11296 - (truthy(up6_11161) ? ((std::sin(num(f3_11160)) * num(r_11159)) * 0.12) : 0.0)); }) - (t_11167 * 0.4))), add(x_11157, r_11159), Value((num(add(y_11158, Value(a2_11166))) - t_11167))}; invoke(t11294, NM(329), SITE(7244), t11295, uint32_t(4)); }); });
if ((equal(kind3_11163, Value(2.0)) && less(r_11159, Value(4.0), 1))) {
{
(void)({ const Value t11297 = c2_11156; ({ const Value t11298[] = {x_11157, Value((num(y_11158) - (num(r_11159) * 0.05)))}; invoke(t11297, NM(148), SITE(7245), t11298, uint32_t(2)); }); });
(void)({ const Value t11299 = c2_11156; ({ const Value t11300[] = {add(x_11157, Value((num(r_11159) * 0.02))), add(y_11158, Value((num(r_11159) * 0.2)))}; invoke(t11299, NM(147), SITE(7246), t11300, uint32_t(2)); }); });
(void)({ const Value t11301 = c2_11156; ({ const Value t11302[] = {Value((num(x_11157) - num(r_11159))), add(add(y_11158, Value(a2_11166)), Value(t_11167))}; invoke(t11301, NM(148), SITE(7247), t11302, uint32_t(2)); }); });
(void)({ const Value t11303 = c2_11156; ({ const Value t11304[] = {Value((num(x_11157) - (num(r_11159) * 1.08))), Value(({ Value t11305 = add(add(y_11158, Value(a2_11166)), Value(t_11167)); (num(t11305) - (num(r_11159) * 0.1)); }))}; invoke(t11303, NM(147), SITE(7248), t11304, uint32_t(2)); }); });
(void)({ const Value t11306 = c2_11156; ({ const Value t11307[] = {add(x_11157, r_11159), Value((num(add(y_11158, Value(a2_11166))) - t_11167))}; invoke(t11306, NM(148), SITE(7249), t11307, uint32_t(2)); }); });
(void)({ const Value t11308 = c2_11156; ({ const Value t11309[] = {add(x_11157, Value((num(r_11159) * 1.08))), Value(({ double t11310 = (num(add(y_11158, Value(a2_11166))) - t_11167); (t11310 - (num(r_11159) * 0.1)); }))}; invoke(t11308, NM(147), SITE(7250), t11309, uint32_t(2)); }); });
}
}
return undefined;
}
Value w698(const Call& c) { (void)c;  return Value(f698(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// set7 26621
Value f715(Value q2_11296, Value me_11298, Value mid6_11289) { Globals& G = *now_; 
(void)({ const Value t11552 = get(q2_11296, NM(64), SITE(7410)); set(me_11298, NM(0), t11552, SITE(7411)); t11552; });
(void)({ const Value t11554 = ({ const Value t11553[] = {Value((num(get(q2_11296, NM(64), SITE(7412))) - num(mid6_11289))), get(q2_11296, NM(832), SITE(7413))}; call(G.lat_867, undefined, t11553, uint32_t(2)); }); set(me_11298, NM(33), t11554, SITE(7414)); t11554; });
Value a2_11305 = ({ Value t11558 = get(q2_11296, NM(576), SITE(7415)); add(t11558, (({ Value t11557 = ({ const Value t11556[] = {Value((num(get(q2_11296, NM(64), SITE(7418))) - num(mid6_11289)))}; call(G.abs4_854, undefined, t11556, uint32_t(1)); }); less(t11557, Value((num(get(G.STOP_553, NM(484), SITE(7419))) - 2.0)), 1); }) ? ({ const Value t11555[] = {Value((num(get(q2_11296, NM(64), SITE(7416))) - num(mid6_11289))), get(q2_11296, NM(832), SITE(7417))}; call(G.slope_871, undefined, t11555, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t11560 = ({ const Value t11559[] = {a2_11305}; call(G.cos5_856, undefined, t11559, uint32_t(1)); }); set(me_11298, NM(110), t11560, SITE(7420)); t11560; });
(void)({ const Value t11562 = ({ const Value t11561[] = {a2_11305}; call(G.sin5_855, undefined, t11561, uint32_t(1)); }); set(me_11298, NM(64), t11562, SITE(7421)); t11562; });
return undefined;
}
// function 28209
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11838 = c.fn->held_()[0];  Value B12_11883 = c[0]; 
for (Walk t12894(listed({listed({Value((G.BIN_946 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_946 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t12894.next();) { const Value t12895 = listOf(t12894.now()); Value x_11884 = element(t12895, 0.0); Value col_11885 = element(t12895, 1.0);
{
(void)({ const Value t12896 = B12_11883; ({ const Value t12897[] = {x_11884, Value(0.0), Value(0.42), Value(0.84), ({ const Value t12898[] = {col_11885}; call(P14_11838, undefined, t12898, uint32_t(1)); })}; invoke(t12896, NM(235), SITE(8280), t12897, uint32_t(5)); }); });
(void)({ const Value t12899 = B12_11883; ({ const Value t12900[] = {listed({listed({Value((num(x_11884) - 0.04)), Value(0.84)}), listed({add(x_11884, Value(0.04)), Value(1.0)}), listed({add(x_11884, Value(0.38)), Value(1.0)}), listed({add(x_11884, Value(0.46)), Value(0.84)})}), ({ const Value t12901[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_11838, undefined, t12901, uint32_t(1)); })}; invoke(t12899, NM(250), SITE(8281), t12900, uint32_t(2)); }); });
}
}
return undefined;
}
// function 28871
static Sleeper g885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12124 = c[0]; 
Value o_12125 = ({ const Value t13910 = S37_12124; ({ const Value t13911[] = {TX(662), ({ const Value t13912 = S37_12124; ({ const Value t13913[] = {TX(35), TX(32)}; invoke(t13912, NM(899), SITE(8827), t13913, uint32_t(2)); }); })}; invoke(t13910, NM(900), SITE(8828), t13911, uint32_t(2)); }); }); Value d_12126 = ({ const Value t13914 = S37_12124; ({ const Value t13915[] = {TX(946), o_12125, made(SHAPE(187), {TX(675), TX(947), Value(1.45)})}; invoke(t13914, NM(901), SITE(8829), t13915, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13916 = o_12125; ({ const Value t13917[] = {get(S37_12124, NM(0), SITE(8830)), get(S37_12124, NM(88), SITE(8831))}; invoke(t13916, NM(898), SITE(8832), t13917, uint32_t(2)); }); })});
(void)({ const Value t13918[] = {S37_12124, d_12126, Value((-14.0))}; call(G.bark_990, undefined, t13918, uint32_t(3)); });
(void)({ const bool t13919 = true; set(d_12126, NM(903), Value(t13919), SITE(8833)); t13919; });
(void)({ const bool t13920 = true; set(d_12126, NM(741), Value(t13920), SITE(8834)); t13920; });
Value k_12127 = ({ const Value t13921[] = {S37_12124, listed({TX(934), TX(711)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_968, undefined, t13921, uint32_t(5)); });
(void)(co_await Each{({ const Value t13922 = S37_12124; ({ Arr* t13923 = array(1); spread(t13923, ({ const Value t13924 = k_12127; ({ const Value t13925[] = {Value(function(w886, "", 2, {d_12126, S37_12124}, 2))}; invoke(t13924, NM(41), SITE(8835), t13925, uint32_t(1)); }); })); const Value t13923r = invoke(t13922, NM(240), SITE(8836), t13923->a, uint32_t(t13923->n)); keep(t13923); t13923r; }); })});
(void)({ const Value t13926 = k_12127; ({ const Value t13927[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13926, NM(12), SITE(8837), t13927, uint32_t(1)); }); });
(void)({ const Value t13928 = S37_12124; ({ const Value t13929[] = {TX(948), Value((-18.0)), element(k_12127, 0.0)}; invoke(t13928, NM(882), SITE(8838), t13929, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13930 = S37_12124; ({ Arr* t13931 = array(1); spread(t13931, ({ const Value t13932 = k_12127; ({ const Value t13933[] = {Value(function(w888, "", 1, {S37_12124}, 2))}; invoke(t13932, NM(41), SITE(8839), t13933, uint32_t(1)); }); })); const Value t13931r = invoke(t13930, NM(240), SITE(8840), t13931->a, uint32_t(t13931->n)); keep(t13931); t13931r; }); })});
(void)({ const bool t13934 = false; set(d_12126, NM(741), Value(t13934), SITE(8841)); t13934; });
(void)({ const bool t13935 = false; set(d_12126, NM(903), Value(t13935), SITE(8842)); t13935; });
(void)(co_await Each{({ const Value t13936 = S37_12124; ({ Arr* t13937 = array(1); spread(t13937, ({ const Value t13938 = k_12127; ({ const Value t13939[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13938, NM(41), SITE(8843), t13939, uint32_t(1)); }); })); const Value t13937r = invoke(t13936, NM(240), SITE(8844), t13937->a, uint32_t(t13937->n)); keep(t13937); t13937r; }); })});
(void)({ const Value t13940 = S37_12124; ({ const Value t13941[] = {({ const Value t13942 = element(k_12127, 0.0); ({ const Value t13943[] = {Value(1.0)}; invoke(t13942, NM(904), SITE(8845), t13943, uint32_t(1)); }); })}; invoke(t13940, NM(291), SITE(8846), t13941, uint32_t(1)); }); });
(void)({ const Value t13944 = S37_12124; ({ const Value t13945[] = {({ const Value t13946 = element(k_12127, 1.0); ({ const Value t13947[] = {Value(1.0)}; invoke(t13946, NM(904), SITE(8847), t13947, uint32_t(1)); }); })}; invoke(t13944, NM(291), SITE(8848), t13945, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13948 = o_12125; ({ const Value t13949[] = {Value((-1.0))}; invoke(t13948, NM(904), SITE(8849), t13949, uint32_t(1)); }); })});
co_return undefined;
}
Value w885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29457
Value w988(const Call& c) { (void)c;     Value S37_12332 = c[0]; 
return ({ Obj* t15158 = object(3); copyInto(t15158, ({ const Value t15159 = S37_12332; ({ const Value t15160[] = {TX(708)}; invoke(t15159, NM(889), SITE(9694), t15160, uint32_t(1)); }); })); t15158->put(NM(125), Value(4.0)); t15158->put(NM(126), ({ const Value t15161 = S37_12332; ({ const Value t15162[] = {TX(828), TX(930), TX(827)}; invoke(t15161, NM(899), SITE(9695), t15162, uint32_t(3)); }); })); Value{t15158}; });
}
// function 30879
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12724 = c[0]; 
Value L2_12725 = get(get(S37_12724, NM(919), SITE(11822)), NM(63), SITE(11823)); Value b_12726 = ({ const Value t18284 = S37_12724; ({ const Value t18285[] = {(equal(L2_12725, TX(11)) ? TX(1145) : (equal(L2_12725, TX(41)) ? TX(1146) : TX(440))), null, made(SHAPE(237), {Value((num(element(get(S37_12724, NM(296), SITE(11824)), 0.0)) - 3.0)), get(S37_12724, NM(88), SITE(11825)), Value(3.0), ({ const Value t18286 = S37_12724; ({ const Value t18287[] = {TX(1147), TX(1148), TX(970)}; invoke(t18286, NM(899), SITE(11826), t18287, uint32_t(3)); }); })})}; invoke(t18284, NM(901), SITE(11827), t18285, uint32_t(3)); }); }); Value l_12727 = ({ const Value t18288[] = {S37_12724, TX(674), Value(3.0), TX(32)}; call(G.group2_971, undefined, t18288, uint32_t(4)); });
(void)({ const Value t18289 = S37_12724; ({ const Value t18290[] = {TX(440), Value((-6.0)), b_12726}; invoke(t18289, NM(882), SITE(11828), t18290, uint32_t(3)); }); });
(void)({ const Value t18291 = S37_12724; ({ const Value t18292[] = {({ const Value t18293 = S37_12724; ({ Arr* t18294 = array(1); spread(t18294, ({ const Value t18295 = l_12727; ({ const Value t18296[] = {Value(function(w1169, "", 2, {S37_12724}, 2))}; invoke(t18295, NM(41), SITE(11829), t18296, uint32_t(1)); }); })); const Value t18294r = invoke(t18293, NM(240), SITE(11830), t18294->a, uint32_t(t18294->n)); keep(t18294); t18294r; }); })}; invoke(t18291, NM(291), SITE(11831), t18292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18297 = b_12726; ({ const Value t18298[] = {get(S37_12724, NM(0), SITE(11832)), get(S37_12724, NM(88), SITE(11833)), made(SHAPE(175), {Value(3.0)})}; invoke(t18297, NM(898), SITE(11834), t18298, uint32_t(3)); }); })});
(void)({ const Value t18299 = S37_12724; ({ const Value t18300[] = {TX(976), Value((-8.0)), element(l_12727, 0.0)}; invoke(t18299, NM(882), SITE(11835), t18300, uint32_t(3)); }); });
(void)({ const Value t18301 = S37_12724; ({ const Value t18302[] = {({ const Value t18303 = S37_12724; ({ Arr* t18304 = array(1); spread(t18304, ({ const Value t18305 = l_12727; ({ const Value t18306[] = {Value(function(w1170, "", 1, {}, 2))}; invoke(t18305, NM(41), SITE(11836), t18306, uint32_t(1)); }); })); const Value t18304r = invoke(t18303, NM(240), SITE(11837), t18304->a, uint32_t(t18304->n)); keep(t18304); t18304r; }); })}; invoke(t18301, NM(291), SITE(11838), t18302, uint32_t(1)); }); });
(void)({ const double t18307 = 1.0; set(b_12726, NM(738), Value(t18307), SITE(11839)); t18307; });
(void)(co_await Each{({ const Value t18308 = S37_12724; ({ const Value t18309[] = {Value(4.0)}; invoke(t18308, NM(835), SITE(11840), t18309, uint32_t(1)); }); })});
(void)({ const double t18310 = 0.0; set(b_12726, NM(738), Value(t18310), SITE(11841)); t18310; });
Value m3_12728 = ({ const Value t18311 = S37_12724; ({ const Value t18312[] = {(equal(L2_12725, TX(11)) ? TX(749) : TX(16)), TX(35)}; invoke(t18311, NM(900), SITE(11842), t18312, uint32_t(2)); }); });
(void)({ const Value t18313 = (equal(L2_12725, TX(11)) ? TX(670) : TX(924)); set(m3_12728, NM(10), t18313, SITE(11843)); t18313; });
(void)(co_await Each{({ const Value t18314 = m3_12728; ({ const Value t18315[] = {Value((num(get(S37_12724, NM(0), SITE(11844))) - 3.0)), get(S37_12724, NM(88), SITE(11845)), made(SHAPE(185), {Value(true)})}; invoke(t18314, NM(898), SITE(11846), t18315, uint32_t(3)); }); })});
(void)({ const Value t18316 = S37_12724; ({ const Value t18317[] = {TX(727), Value((-10.0)), m3_12728}; invoke(t18316, NM(882), SITE(11847), t18317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18318 = m3_12728; ({ const Value t18319[] = {TX(780), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18318, NM(902), SITE(11848), t18319, uint32_t(3)); }); })});
{ double i_12732 = 0.0;
for (; (i_12732 < 2.0); (i_12732 = (i_12732 + 1.0))) {
{
(void)(co_await Each{({ const Value t18321 = b_12726; ({ const Value t18322[] = {add(get(S37_12724, NM(0), SITE(11849)), Value(3.6)), get(S37_12724, NM(88), SITE(11850)), made(SHAPE(175), {Value(2.6)})}; invoke(t18321, NM(898), SITE(11851), t18322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18323 = m3_12728; ({ const Value t18324[] = {Value((num(get(b_12726, NM(0), SITE(11852))) - 1.7)), get(S37_12724, NM(88), SITE(11853)), made(SHAPE(185), {Value(true)})}; invoke(t18323, NM(898), SITE(11854), t18324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18325 = b_12726; ({ const Value t18326[] = {Value((num(get(S37_12724, NM(0), SITE(11855))) - 1.0)), get(S37_12724, NM(88), SITE(11856)), made(SHAPE(175), {Value(2.0)})}; invoke(t18325, NM(898), SITE(11857), t18326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18327 = m3_12728; ({ const Value t18328[] = {TX(916), Value(1.4)}; invoke(t18327, NM(902), SITE(11858), t18328, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18329 = m3_12728; ({ const Value t18330[] = {TX(925), Value(1.2), made(SHAPE(177), {Value(1.0)})}; invoke(t18329, NM(902), SITE(11859), t18330, uint32_t(3)); }); })});
(void)({ const Value t18331 = ({ 0.0; undefined; }); set(m3_12728, NM(10), t18331, SITE(11860)); t18331; });
(void)({ const Value t18332 = m3_12728; set(b_12726, NM(936), t18332, SITE(11861)); t18332; });
(void)({ const bool t18333 = true; set(b_12726, NM(906), Value(t18333), SITE(11862)); t18333; });
(void)({ const double t18334 = 1.9; set(b_12726, NM(918), Value(t18334), SITE(11863)); t18334; });
(void)({ const double t18335 = 1.0; set(b_12726, NM(937), Value(t18335), SITE(11864)); t18335; });
(void)(co_await Each{({ const Value t18336 = m3_12728; ({ const Value t18337[] = {TX(672), Value(2.4)}; invoke(t18336, NM(902), SITE(11865), t18337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18338 = m3_12728; ({ const Value t18339[] = {Value((-1.0)), made(SHAPE(175), {Value(1.0)})}; invoke(t18338, NM(904), SITE(11866), t18339, uint32_t(2)); }); })});
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 31178
Value f1201(Value P14_12802) { Globals& G = *now_; 
Value R3_12803 = made(SHAPE(242), {TX(18)}); Value HOT3_12804 = listed({TX(11), TX(10), TX(41), TX(60)}); Value EU_12805 = listed({TX(12), TX(19)});
(void)({ const Value t18740[] = {TX(1158), Value(0.0), ({ Obj* t18741 = object(3); copyInto(t18741, R3_12803); t18741->put(NM(881), TX(653)); t18741->put(NM(84), Value(5.0)); Value{t18741}; }), ({ const Value t18742[] = {made(SHAPE(243), {listed({TX(662), TX(876), TX(934), TX(711), TX(708)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_976, undefined, t18742, uint32_t(1)); })}; call(P14_12802, undefined, t18740, uint32_t(4)); });
(void)({ const Value t18743[] = {TX(1159), Value(0.0), ({ Obj* t18744 = object(3); copyInto(t18744, R3_12803); t18744->put(NM(881), TX(653)); t18744->put(NM(84), Value(3.0)); Value{t18744}; }), ({ const Value t18745[] = {made(SHAPE(244), {listed({TX(16), TX(661), TX(662), TX(876)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_976, undefined, t18745, uint32_t(1)); })}; call(P14_12802, undefined, t18743, uint32_t(4)); });
(void)({ const Value t18746[] = {TX(1160), Value(0.0), ({ Obj* t18747 = object(3); copyInto(t18747, R3_12803); t18747->put(NM(881), TX(653)); t18747->put(NM(84), Value(0.0)); Value{t18747}; }), ({ const Value t18748[] = {made(SHAPE(245), {listed({TX(679), TX(669)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(32)})}; call(G.meal_976, undefined, t18748, uint32_t(1)); })}; call(P14_12802, undefined, t18746, uint32_t(4)); });
(void)({ const Value t18749[] = {TX(1161), Value(0.0), ({ Obj* t18750 = object(3); copyInto(t18750, R3_12803); t18750->put(NM(881), TX(653)); t18750->put(NM(84), Value(0.0)); Value{t18750}; }), ({ const Value t18751[] = {made(SHAPE(244), {listed({TX(669), TX(977)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_976, undefined, t18751, uint32_t(1)); })}; call(P14_12802, undefined, t18749, uint32_t(4)); });
(void)({ const Value t18752[] = {TX(1162), Value(0.0), ({ Obj* t18753 = object(3); copyInto(t18753, R3_12803); t18753->put(NM(881), TX(653)); t18753->put(NM(84), Value(12.0)); Value{t18753}; }), ({ const Value t18754[] = {made(SHAPE(246), {listed({TX(933)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(999), TX(684)}), listed({TX(999), TX(613)}), listed({TX(1156), TX(666), TX(1157)})})})}; call(G.meal_976, undefined, t18754, uint32_t(1)); })}; call(P14_12802, undefined, t18752, uint32_t(4)); });
(void)({ const Value t18755[] = {TX(1163), Value(0.0), ({ Obj* t18756 = object(3); copyInto(t18756, R3_12803); t18756->put(NM(881), TX(653)); t18756->put(NM(84), Value(10.0)); Value{t18756}; }), ({ const Value t18757[] = {made(SHAPE(246), {listed({TX(708)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1156), TX(666), TX(1157)}), listed({TX(999), TX(684)}), listed({TX(856), TX(49)})})})}; call(G.meal_976, undefined, t18757, uint32_t(1)); })}; call(P14_12802, undefined, t18755, uint32_t(4)); });
(void)({ const Value t18758[] = {TX(1164), Value(1.0), ({ Obj* t18759 = object(3); copyInto(t18759, R3_12803); t18759->put(NM(881), TX(653)); t18759->put(NM(84), Value(10.0)); Value{t18759}; }), ({ const Value t18760[] = {made(SHAPE(247), {listed({TX(16), TX(661), TX(662)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1000), TX(683)}), listed({TX(856), TX(683)}), listed({TX(856), ({ 0.0; undefined; })})}), Value(function(w1202, "each", 2, {}, 0))})}; call(G.meal_976, undefined, t18760, uint32_t(1)); })}; call(P14_12802, undefined, t18758, uint32_t(4)); });
(void)({ const Value t18761[] = {TX(1165), Value(0.0), ({ Obj* t18762 = object(3); copyInto(t18762, R3_12803); t18762->put(NM(881), TX(653)); t18762->put(NM(84), Value(4.0)); Value{t18762}; }), ({ const Value t18763[] = {made(SHAPE(248), {listed({Value(1.0), Value(2.0)}), Value(function(w1203, "each", 3, {}, 0))})}; call(G.meal_976, undefined, t18763, uint32_t(1)); })}; call(P14_12802, undefined, t18761, uint32_t(4)); });
(void)({ const Value t18764[] = {TX(1166), Value(0.0), ({ Obj* t18765 = object(4); copyInto(t18765, R3_12803); t18765->put(NM(881), TX(652)); t18765->put(NM(884), Value(1.0)); t18765->put(NM(468), Value(true)); Value{t18765}; }), Value(function(w1207, "", 1, {}, 0))}; call(P14_12802, undefined, t18764, uint32_t(4)); });
(void)({ const Value t18766[] = {TX(1167), Value(0.0), ({ Obj* t18767 = object(5); copyInto(t18767, R3_12803); t18767->put(NM(881), TX(689)); t18767->put(NM(884), Value(1.0)); t18767->put(NM(468), Value(true)); t18767->put(NM(887), Value(function(w1208, "when", 2, {}, 2))); Value{t18767}; }), Value(function(w1209, "", 1, {}, 0))}; call(P14_12802, undefined, t18766, uint32_t(4)); });
(void)({ const Value t18768[] = {TX(1168), Value(0.0), ({ Obj* t18769 = object(4); copyInto(t18769, R3_12803); t18769->put(NM(881), TX(689)); t18769->put(NM(30), Value(3.0)); t18769->put(NM(84), Value(9.0)); Value{t18769}; }), Value(function(w1210, "", 1, {}, 0))}; call(P14_12802, undefined, t18768, uint32_t(4)); });
(void)({ const Value t18770[] = {TX(1169), Value(0.0), ({ Obj* t18771 = object(4); copyInto(t18771, R3_12803); t18771->put(NM(945), get(G.WC_944, NM(76), SITE(12147))); t18771->put(NM(881), TX(52)); t18771->put(NM(884), Value(1.0)); Value{t18771}; }), Value(function(w1212, "", 1, {}, 0))}; call(P14_12802, undefined, t18770, uint32_t(4)); });
(void)({ const Value t18772[] = {TX(1170), Value(0.0), ({ Obj* t18773 = object(5); copyInto(t18773, R3_12803); t18773->put(NM(945), Value((num(get(G.WC_944, NM(839), SITE(12148))) - 2.0))); t18773->put(NM(881), TX(52)); t18773->put(NM(884), Value(1.0)); t18773->put(NM(468), Value(true)); Value{t18773}; }), Value(function(w1213, "", 1, {}, 0))}; call(P14_12802, undefined, t18772, uint32_t(4)); });
(void)({ const Value t18774[] = {TX(1171), Value(0.0), ({ Obj* t18775 = object(5); copyInto(t18775, R3_12803); t18775->put(NM(945), get(G.WC_944, NM(839), SITE(12149))); t18775->put(NM(881), TX(52)); t18775->put(NM(884), Value(1.0)); t18775->put(NM(468), Value(true)); Value{t18775}; }), Value(function(w1218, "", 1, {}, 0))}; call(P14_12802, undefined, t18774, uint32_t(4)); });
(void)({ const Value t18776[] = {TX(1172), Value(2.0), ({ Obj* t18777 = object(5); copyInto(t18777, R3_12803); t18777->put(NM(945), get(G.WC_944, NM(839), SITE(12150))); t18777->put(NM(881), TX(52)); t18777->put(NM(884), Value(1.0)); t18777->put(NM(468), Value(true)); Value{t18777}; }), Value(function(w1219, "", 1, {}, 0))}; call(P14_12802, undefined, t18776, uint32_t(4)); });
(void)({ const Value t18778[] = {TX(1173), Value(0.0), ({ Obj* t18779 = object(5); copyInto(t18779, R3_12803); t18779->put(NM(945), Value(G.BOARD_947)); t18779->put(NM(881), TX(52)); t18779->put(NM(884), Value(1.0)); t18779->put(NM(468), Value(true)); Value{t18779}; }), Value(function(w1220, "", 1, {}, 0))}; call(P14_12802, undefined, t18778, uint32_t(4)); });
(void)({ const Value t18780[] = {TX(1174), Value(0.0), ({ Obj* t18781 = object(5); copyInto(t18781, R3_12803); t18781->put(NM(945), Value(G.SCOPE_948)); t18781->put(NM(881), TX(652)); t18781->put(NM(884), Value(1.0)); t18781->put(NM(929), listed({TX(43)})); Value{t18781}; }), Value(function(w1226, "", 1, {}, 0))}; call(P14_12802, undefined, t18780, uint32_t(4)); });
(void)({ const Value t18782[] = {TX(1175), Value(0.0), ({ Obj* t18783 = object(3); copyInto(t18783, R3_12803); t18783->put(NM(881), TX(652)); t18783->put(NM(30), Value(3.0)); Value{t18783}; }), Value(function(w1227, "", 1, {}, 0))}; call(P14_12802, undefined, t18782, uint32_t(4)); });
(void)({ const Value t18784[] = {TX(1176), Value(0.0), ({ Obj* t18785 = object(4); copyInto(t18785, R3_12803); t18785->put(NM(881), listed({TX(652), TX(659)})); t18785->put(NM(30), Value(3.4)); t18785->put(NM(84), Value(15.0)); Value{t18785}; }), Value(function(w1229, "", 1, {}, 0))}; call(P14_12802, undefined, t18784, uint32_t(4)); });
(void)({ const Value t18786[] = {TX(1177), Value(0.0), ({ Obj* t18787 = object(4); copyInto(t18787, R3_12803); t18787->put(NM(881), TX(652)); t18787->put(NM(30), Value(4.4)); t18787->put(NM(84), Value(7.0)); Value{t18787}; }), Value(function(w1230, "", 1, {}, 0))}; call(P14_12802, undefined, t18786, uint32_t(4)); });
(void)({ const Value t18788[] = {TX(1178), Value(0.0), ({ Obj* t18789 = object(4); copyInto(t18789, R3_12803); t18789->put(NM(881), TX(652)); t18789->put(NM(30), Value(7.0)); t18789->put(NM(84), Value(8.0)); Value{t18789}; }), Value(function(w1236, "", 1, {}, 0))}; call(P14_12802, undefined, t18788, uint32_t(4)); });
(void)({ const Value t18790[] = {TX(1179), Value(0.0), ({ Obj* t18791 = object(4); copyInto(t18791, R3_12803); t18791->put(NM(881), TX(652)); t18791->put(NM(30), Value(8.0)); t18791->put(NM(84), Value(12.0)); Value{t18791}; }), Value(function(w1239, "", 1, {}, 0))}; call(P14_12802, undefined, t18790, uint32_t(4)); });
(void)({ const Value t18792[] = {TX(1180), Value(0.0), ({ Obj* t18793 = object(3); copyInto(t18793, R3_12803); t18793->put(NM(881), TX(652)); t18793->put(NM(30), Value(7.0)); Value{t18793}; }), Value(function(w1240, "", 1, {}, 0))}; call(P14_12802, undefined, t18792, uint32_t(4)); });
(void)({ const Value t18794[] = {TX(1181), Value(0.0), ({ Obj* t18795 = object(4); copyInto(t18795, R3_12803); t18795->put(NM(881), TX(52)); t18795->put(NM(30), Value(3.0)); t18795->put(NM(84), Value(4.0)); Value{t18795}; }), Value(function(w1241, "", 1, {}, 0))}; call(P14_12802, undefined, t18794, uint32_t(4)); });
(void)({ const Value t18796[] = {TX(1182), Value(0.0), ({ Obj* t18797 = object(4); copyInto(t18797, R3_12803); t18797->put(NM(881), TX(659)); t18797->put(NM(30), Value(4.0)); t18797->put(NM(84), Value(9.0)); Value{t18797}; }), Value(function(w1243, "", 1, {}, 0))}; call(P14_12802, undefined, t18796, uint32_t(4)); });
(void)({ const Value t18798[] = {TX(1183), Value(1.0), ({ Obj* t18799 = object(4); copyInto(t18799, R3_12803); t18799->put(NM(881), listed({TX(659), TX(652)})); t18799->put(NM(30), Value(4.0)); t18799->put(NM(84), Value(7.0)); Value{t18799}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_12802, undefined, t18798, uint32_t(4)); });
(void)({ const Value t18800[] = {TX(1184), Value(1.0), ({ Obj* t18801 = object(4); t18801->put(NM(885), TX(734)); copyInto(t18801, R3_12803); t18801->put(NM(881), TX(653)); t18801->put(NM(84), Value(12.0)); Value{t18801}; }), Value(function(w1254, "", 1, {}, 0))}; call(P14_12802, undefined, t18800, uint32_t(4)); });
(void)({ const Value t18802[] = {TX(1185), Value(1.0), ({ Obj* t18803 = object(5); copyInto(t18803, R3_12803); t18803->put(NM(881), TX(652)); t18803->put(NM(30), Value(3.0)); t18803->put(NM(84), Value(12.0)); t18803->put(NM(189), Value(false)); Value{t18803}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_12802, undefined, t18802, uint32_t(4)); });
(void)({ const Value t18804[] = {TX(1186), Value(1.0), ({ Obj* t18805 = object(4); copyInto(t18805, R3_12803); t18805->put(NM(881), TX(652)); t18805->put(NM(30), Value(2.6)); t18805->put(NM(189), Value(false)); Value{t18805}; }), Value(function(w1257, "", 1, {}, 0))}; call(P14_12802, undefined, t18804, uint32_t(4)); });
(void)({ const Value t18806[] = {TX(1187), Value(2.0), ({ Obj* t18807 = object(5); copyInto(t18807, R3_12803); t18807->put(NM(881), TX(652)); t18807->put(NM(30), Value(3.0)); t18807->put(NM(84), Value(23.0)); t18807->put(NM(880), HOT3_12804); Value{t18807}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_12802, undefined, t18806, uint32_t(4)); });
(void)({ const Value t18808[] = {TX(1188), Value(2.0), ({ Obj* t18809 = object(5); copyInto(t18809, R3_12803); t18809->put(NM(881), listed({TX(52), TX(659)})); t18809->put(NM(30), Value(3.0)); t18809->put(NM(84), Value(13.0)); t18809->put(NM(189), Value(false)); Value{t18809}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_12802, undefined, t18808, uint32_t(4)); });
(void)({ const Value t18810[] = {TX(1189), Value(2.0), ({ Obj* t18811 = object(3); copyInto(t18811, R3_12803); t18811->put(NM(881), TX(653)); t18811->put(NM(84), Value(3.0)); Value{t18811}; }), Value(function(w1260, "", 1, {}, 0))}; call(P14_12802, undefined, t18810, uint32_t(4)); });
(void)({ const Value t18812[] = {TX(1190), Value(2.0), ({ Obj* t18813 = object(6); t18813->put(NM(885), TX(734)); copyInto(t18813, R3_12803); t18813->put(NM(880), listed({TX(12), TX(19), TX(11), TX(10)})); t18813->put(NM(881), TX(652)); t18813->put(NM(30), Value(6.0)); t18813->put(NM(84), Value(6.0)); Value{t18813}; }), Value(function(w1261, "", 1, {}, 0))}; call(P14_12802, undefined, t18812, uint32_t(4)); });
(void)({ const Value t18814[] = {TX(1191), Value(2.0), ({ Obj* t18815 = object(5); copyInto(t18815, R3_12803); t18815->put(NM(881), TX(653)); t18815->put(NM(84), Value(2.0)); t18815->put(NM(189), Value(false)); t18815->put(NM(880), ({ Arr* t18816 = array(3); spread(t18816, EU_12805); t18816->push(TX(41)); t18816->push(TX(11)); Value{t18816}; })); Value{t18815}; }), Value(function(w1268, "", 1, {}, 0))}; call(P14_12802, undefined, t18814, uint32_t(4)); });
(void)({ const Value t18817[] = {TX(1192), Value(2.0), ({ Obj* t18818 = object(5); copyInto(t18818, R3_12803); t18818->put(NM(881), TX(652)); t18818->put(NM(30), Value(6.0)); t18818->put(NM(880), ({ Arr* t18819 = array(2); spread(t18819, EU_12805); t18819->push(TX(41)); Value{t18819}; })); t18818->put(NM(189), Value(false)); Value{t18818}; }), Value(function(w1271, "", 1, {}, 0))}; call(P14_12802, undefined, t18817, uint32_t(4)); });
(void)({ const Value t18820[] = {TX(1193), Value(0.0), ({ Obj* t18821 = object(3); copyInto(t18821, R3_12803); t18821->put(NM(881), TX(659)); t18821->put(NM(30), Value(2.6)); Value{t18821}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_12802, undefined, t18820, uint32_t(4)); });
return undefined;
}
// function 33850
Value w1386(const Call& c) { (void)c;     Value a2_13385 = c[0]; 
(void)({ const Value t22426 = ({ 0.0; undefined; }); set(a2_13385, NM(10), t22426, SITE(14485)); t22426; });
(void)({ const Value t22427 = a2_13385; const Value t22429 = get(t22427, NM(0), SITE(14486)); const double t22430 = (num(t22429) - 1.0); set(t22427, NM(0), Value(t22430), SITE(14487)); t22430; });
return undefined;
}
// function 33958
Value w1415(const Call& c) { (void)c;     Value a2_13441 = c[0]; 
return ({ const Value t22678 = a2_13441; ({ const Value t22679[] = {Value(0.0)}; invoke(t22678, NM(904), SITE(14645), t22679, uint32_t(1)); }); });
}
// tail3 36603
Value f1458(double T4_13759, Value q2_13687, Value c2_13681, double swing3_13708, Value run9_13695, bool moving_13694, Value o_13686) { 
if (truthy(get(q2_13687, NM(982), SITE(15260)))) {
{
const Value t23385 = listOf(get(q2_13687, NM(982), SITE(15261))); Value a2_13765 = element(t23385, 0.0); Value b_13766 = element(t23385, 1.0);
(void)({ const Value t23386 = c2_13681; invoke(t23386, NM(141), SITE(15262), nullptr, uint32_t(0)); });
(void)({ const Value t23387 = c2_13681; ({ const Value t23388[] = {a2_13765, b_13766}; invoke(t23387, NM(148), SITE(15263), t23388, uint32_t(2)); }); });
(void)({ const Value t23389 = c2_13681; ({ const Value t23390[] = {Value((num(a2_13765) - 0.1)), add(b_13766, Value(0.22)), Value((num(a2_13765) - 0.24)), add(b_13766, Value(0.1))}; invoke(t23389, NM(329), SITE(15264), t23390, uint32_t(4)); }); });
(void)({ const Value t23391 = c2_13681; ({ const Value t23392[] = {Value(((num(a2_13765) - 0.32) - (0.02 * swing3_13708))), Value((num(b_13766) - 0.32))}; invoke(t23391, NM(147), SITE(15265), t23392, uint32_t(2)); }); });
(void)({ const double t23393 = (0.045 + T4_13759); set(c2_13681, NM(144), Value(t23393), SITE(15266)); t23393; });
(void)({ const Value t23394 = c2_13681; invoke(t23394, NM(145), SITE(15267), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_13687, NM(104), SITE(15268)))) {
return undefined;
}
const Value t23395 = listOf(get(q2_13687, NM(104), SITE(15269))); Value X_13760 = element(t23395, 0.0); Value Y_13761 = element(t23395, 1.0); Value dx_13762 = element(t23395, 2.0); Value dy_13763 = element(t23395, 3.0); Value t_13764 = element(t23395, 4.0);
(void)({ const Value t23396 = c2_13681; invoke(t23396, NM(141), SITE(15270), nullptr, uint32_t(0)); });
(void)({ const Value t23397 = c2_13681; ({ const Value t23398[] = {X_13760, Y_13761}; invoke(t23397, NM(148), SITE(15271), t23398, uint32_t(2)); }); });
if (truthy(({ const Value t23400 = get(q2_13687, NM(616), SITE(15272)); !truthy(t23400) ? t23400 : ({ const Value t23399 = run9_13695; truthy(t23399) ? t23399 : Value((moving_13694 && !equal(get(o_13686, NM(983), SITE(15273)), Value(false)))); }); }))) {
{
(void)({ const Value t23401 = c2_13681; ({ const Value t23402[] = {add(X_13760, Value((num(element(get(q2_13687, NM(616), SITE(15274)), 0.0)) * 0.6))), add(Y_13761, Value((num(element(get(q2_13687, NM(616), SITE(15275)), 1.0)) * 0.8)))}; invoke(t23401, NM(147), SITE(15276), t23402, uint32_t(2)); }); });
(void)({ const Value t23403 = c2_13681; ({ const Value t23404[] = {add(X_13760, element(get(q2_13687, NM(616), SITE(15277)), 0.0)), add(Y_13761, element(get(q2_13687, NM(616), SITE(15278)), 1.0))}; invoke(t23403, NM(147), SITE(15279), t23404, uint32_t(2)); }); });
}
} else {
if (truthy(run9_13695)) {
(void)({ const Value t23405 = c2_13681; ({ const Value t23406[] = {Value((num(X_13760) - (0.2 * num(get(q2_13687, NM(407), SITE(15280)))))), add(Y_13761, Value(0.06)), Value((num(X_13760) - (0.42 * num(get(q2_13687, NM(407), SITE(15281)))))), Value((num(Y_13761) - (0.14 * num(get(q2_13687, NM(407), SITE(15282))))))}; invoke(t23405, NM(329), SITE(15283), t23406, uint32_t(4)); }); });
} else {
(void)({ const Value t23407 = c2_13681; ({ const Value t23408[] = {add(X_13760, Value((num(dx_13762) * 1.2))), add(Y_13761, Value((num(dy_13763) * 0.4))), add(add(X_13760, dx_13762), Value(((swing3_13708 * 0.16) * std::fabs(num(dy_13763))))), add(Y_13761, dy_13763)}; invoke(t23407, NM(329), SITE(15284), t23408, uint32_t(4)); }); });
}
}
(void)({ const Value t23409 = add(t_13764, Value(T4_13759)); set(c2_13681, NM(144), t23409, SITE(15285)); t23409; });
(void)({ const Value t23410 = c2_13681; invoke(t23410, NM(145), SITE(15286), nullptr, uint32_t(0)); });
return undefined;
}
// startAt 46114
Value w1706(const Call& c) { Globals& G = *now_; (void)c;     Value world_16115 = c[0]; Value kind3_16116 = c[1]; Value t28547 = c[2]; if (t28547.undef()) t28547 = Value(object()); const Value t28548 = t28547; needObject(t28548); Value t28549 = get(t28548, NM(1250), SITE(18670)); if (t28549.undef()) t28549 = get(global(NM(39), SITE(18671)), NM(1251), SITE(18672)); Value rnd5_16117 = t28549; Value t28550 = get(t28548, NM(919), SITE(18673)); if (t28550.undef()) t28550 = null; Value now3_16118 = t28550; 
const Value t28551 = listOf(f1703(world_16115, 0.0, 0.0)); Value up6_16119 = element(t28551, 0.0); Value down5_16120 = element(t28551, 1.0); Value a2_16121 = ({ const Value t28552 = up6_16119; !t28552.none() ? t28552 : Value(6.5); }); Value b_16122 = ({ const Value t28553 = down5_16120; !t28553.none() ? t28553 : Value(18.5); });
if (equal(kind3_16116, Value(7.0))) {
(void)(kind3_16116 = Value((1.0 + std::floor((num(call(rnd5_16117, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16116, Value(1.0)) ? Value((num(a2_16121) - 0.35)) : (equal(kind3_16116, Value(2.0)) ? ({ const Value t28554[] = {a2_16121, Value(12.0), Value(0.42)}; call(G.mix_26, undefined, t28554, uint32_t(3)); }) : (equal(kind3_16116, Value(3.0)) ? Value(12.4) : (equal(kind3_16116, Value(4.0)) ? ({ const Value t28555[] = {Value(12.4), b_16122, Value(0.6)}; call(G.mix_26, undefined, t28555, uint32_t(3)); }) : (equal(kind3_16116, Value(5.0)) ? Value((num(b_16122) - 0.15)) : (equal(kind3_16116, Value(6.0)) ? Value(23.2) : ({ const Value t28558 = now3_16118; !t28558.none() ? t28558 : ({ const Value t28556 = Value(function(w1707, "", 1, {}, 2)); ({ const Value t28557[] = {construct(global(NM(491), SITE(18674)), nullptr, uint32_t(0))}; call(t28556, undefined, t28557, uint32_t(1)); }); }); })))))));
}
// pt 49332
Value f1749(Value X_16347, Value v_16348, Value PX_16295, Value z_16301, Value m3_16302, Value PY_16296, Value world_16297) { 
return listed({({ const Value t29370[] = {X_16347, z_16301}; call(PX_16295, undefined, t29370, uint32_t(2)); }), Value(({ Value t29371 = f1740(X_16347, PY_16296, world_16297, z_16301); (num(t29371) - (num(v_16348) * num(m3_16302))); }))});
}
// lay2 49519
Value f1767(Value run10_16503, Value c2_16291) { 
if (less(lengthOf(run10_16503, SITE(19080)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t29479 = run10_16503; ({ const Value t29480[] = {Value(function(w1768, "", 2, {c2_16291}, 2))}; invoke(t29479, NM(12), SITE(19081), t29480, uint32_t(1)); }); });
{ Value i_16508 = lengthOf(run10_16503, SITE(19082));
for (; truthy(({ const double t29482 = num(i_16508); i_16508 = Value((t29482 - 1.0)); t29482; })); ) {
(void)({ const Value t29483 = c2_16291; ({ const Value t29484[] = {element(element(run10_16503, i_16508), 0.0), ({ Value t29485 = element(element(run10_16503, i_16508), 1.0); add(t29485, Value((0.25 * num(element(element(run10_16503, i_16508), 2.0))))); })}; invoke(t29483, NM(147), SITE(19083), t29484, uint32_t(2)); }); });
} }
(void)({ const Value t29486 = c2_16291; invoke(t29486, NM(146), SITE(19084), nullptr, uint32_t(0)); });
return undefined;
}
// midOf 50134
Value f1829(Value q2_16951, Value S37_16896) { Globals& G = *now_; 
return (truthy(({ const Value t30202 = get(S37_16896, NM(1285), SITE(19621)); !truthy(t30202) ? t30202 : ({ const Value t30200 = G.TOWN2_1457; ({ const Value t30201[] = {get(q2_16951, NM(1), SITE(19622))}; invoke(t30200, NM(10), SITE(19623), t30201, uint32_t(1)); }); }); })) ? get(S37_16896, NM(1285), SITE(19619)) : get(S37_16896, NM(528), SITE(19620)));
}
// function 50180
Value w1849(const Call& c) { (void)c;   const Value mid6_16915 = c.fn->held_()[0]; const Value Q_16889 = c.fn->held_()[1]; const Value e_17002 = c.fn->held_()[2];  Value i_17003 = c[0]; 
return Value(({ double t30254 = f1844(element(Q_16889, i_17003)); (t30254 + (num(e_17002) * 0.17)); }));
}
// function 50223
Value w1866(const Call& c) { (void)c;     Value q2_17044 = c[0]; 
return Value((f1855(q2_17044) - 0.5));
}
// mul 50804
Value f1896(Value k_17414, double s2_17415, double b__17288, Value bare6_17287) { 
return listed({Value(({ double t31049 = ((b__17288 * s2_17415) * num(element(bare6_17287, 0.0))); (t31049 * num(element(k_17414, 0.0))); })), Value(({ double t31050 = ((b__17288 * s2_17415) * num(element(bare6_17287, 1.0))); (t31050 * num(element(k_17414, 1.0))); })), Value(({ double t31051 = ((b__17288 * s2_17415) * num(element(bare6_17287, 2.0))); (t31051 * num(element(k_17414, 2.0))); }))});
}
// nearAt 52429
Value f2198(Value X_19901, Value world_17716) { Globals& G = *now_; 
return ({ const Value t37946[] = {({ const Value t37947 = world_17716; ({ const Value t37948[] = {X_19901}; invoke(t37947, NM(98), SITE(24195), t37948, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t37946, uint32_t(1)); });
}
// function 52734
Value w2230(const Call& c) { Globals& G = *now_; (void)c;   const Value z_19957 = c.fn->held_()[0]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17716 = c.fn->held_()[3];  Value X_20029 = c[0]; 
return (less(z_19957, Value(80.0), 1) ? ({ const Value t38038 = land_17732->v; ({ const Value t38039[] = {X_20029, ({ Value t38040 = G.Z3_1537; element(t38040, add(n3_19956->v, Value(1.0))); })}; invoke(t38038, NM(6), SITE(24282), t38039, uint32_t(2)); }); }) : ({ const Value t38041[] = {({ const Value t38042 = land_17732->v; ({ const Value t38043[] = {X_20029, Value(53.0)}; invoke(t38042, NM(6), SITE(24283), t38043, uint32_t(2)); }); }), ({ const Value t38044 = world_17716; ({ const Value t38045[] = {X_20029}; invoke(t38044, NM(344), SITE(24284), t38045, uint32_t(1)); }); }), Value(0.5)}; call(G.mix_26, undefined, t38041, uint32_t(3)); }));
}
// rough 59006
Value f2327(Value a2_20563, Value i_20564, Value o_20535) { Globals& G = *now_; 
return add(a2_20563, Value((0.016 * (num(({ const Value t39119[] = {get(o_20535, NM(86), SITE(25091)), add(Value(20.0), i_20564)}; call(G.hash_29, undefined, t39119, uint32_t(2)); })) - 0.5))));
}
// function 59107
Value w2333(const Call& c) { (void)c;     Value q2_20619 = c[0]; 
return ({ const Value t39161 = get(q2_20619, NM(1493), SITE(25115)); truthy(t39161) ? t39161 : Value(0.0); });
}
// at14 60707
Value f2385(double e_20997, double j_20998, Value z_20999, Value sd_20990, Value zs_20991) { Globals& G = *now_; 
double G15_21000 = (5.6 + (num(z_20999) * 0.034));
return listed({Value((((j_20998 + (0.5 * double(i32(e_20997) & i32(1.0)))) + (0.5 * (num(({ const Value t39991[] = {sd_20990, Value(1790.0), Value(e_20997), Value(j_20998)}; call(G.hash_29, undefined, t39991, uint32_t(4)); })) - 0.5))) * G15_21000)), add(z_20999, Value(({ double t39993 = ((num(element(zs_20991, Jmin(13.0, (e_20997 + 1.0)))) - num(z_20999)) * 0.4); (t39993 * (num(({ const Value t39992[] = {sd_20990, Value(1791.0), Value(e_20997), Value(j_20998)}; call(G.hash_29, undefined, t39992, uint32_t(4)); })) - 0.5)); })))});
}
// wall4 61955
bool f2467(double i_21563, Value i0_21475, Value dx_21478, Value Y_21480, Value K_21472, Value on13_21490, bool rim4_21492, Value z_21474, Value sd_21488) { Globals& G = *now_; 
double X_21564 = (num(add(i0_21475, Value(i_21563))) * num(dx_21478));
return (((({ Value t41099 = element(Y_21480, i_21563); less(t41099, add(get(K_21472, NM(266), SITE(26237)), Value(30.0)), 0); }) && less(({ const Value t41100[] = {Value(X_21564)}; call(on13_21490, undefined, t41100, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_21492 && less(z_21474, Value(300.0), 0)) && less(z_21474, ({ const Value t41101[] = {sd_21488, Value(X_21564)}; call(G.edge3_1858, undefined, t41101, uint32_t(2)); }), 0))) && !truthy(({ const Value t41106 = ({ const bool t41102 = !rim4_21492; !t41102 ? Value(t41102) : get(K_21472, NM(588), SITE(26238)); }); !truthy(t41106) ? t41106 : Value(({ Value t41105 = element(Y_21480, i_21563); less(t41105, ({ const Value t41103 = K_21472; ({ const Value t41104[] = {Value((G.RIVER_1852 + 0.6)), z_21474}; invoke(t41103, NM(269), SITE(26239), t41104, uint32_t(2)); }); }), 1); })); })));
}
// function 65951
Value w2509(const Call& c) { (void)c;   const Value K_21801 = c.fn->held_()[0];  Value X_21828 = c[0]; 
return listed({Value((num(X_21828) - num(get(K_21801, NM(64), SITE(26696))))), Value(({ double t41754 = f2507(X_21828, K_21801); (t41754 + f2505(X_21828, K_21801)); }))});
}
// function 72698
Value w2748(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23830 = c.fn->held_()[0]; Box* i_23828 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G15_23821 = num(c.fn->held_()[2]); const double X_23829 = num(c.fn->held_()[3]);  Value K2_23836 = c[0]; Value P14_23837 = c[1]; 
(void)({ const double t45989 = 0.9; set(get(K2_23836, NM(110), SITE(29175)), NM(144), Value(t45989), SITE(29176)); t45989; });
(void)({ Value t45991 = ({ const Value t45990[] = {K2_23836}; call(G.near6_2075, undefined, t45990, uint32_t(1)); }); f2731(K2_23836, P14_23837, r_23830, t45991, num(i_23828->v), G15_23821, X_23829); });
return undefined;
}
// function 80842
Value w2887(const Call& c) { (void)c;   const Value w_25145 = c.fn->held_()[0];  Value __25171 = c[0]; Value e_25172 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_25172) * (num(w_25145) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_25172) * (num(w_25145) - 0.8)) / 9.0))), Value(2.35)})});
}
// since 83878
double f2920(Value o_25455, Value W8_25411, Value now3_25412) { 
return (truthy(({ const Value t49713 = W8_25411; ({ const Value t49714[] = {o_25455}; invoke(t49713, NM(10), SITE(31285), t49714, uint32_t(1)); }); })) ? (num(now3_25412) - num(({ const Value t49711 = W8_25411; ({ const Value t49712[] = {o_25455}; invoke(t49711, NM(159), SITE(31284), t49712, uint32_t(1)); }); }))) : 0.0);
}
// function 83913
Value w2924(const Call& c) { (void)c;   Box* S37_25394 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_25472 = c[0]; Value __25473 = c[1]; Value k_25474 = c[2]; 
return add(a2_25472, Value((f2922(k_25474, S37_25394) ? 1.0 : 0.0)));
}
// x 85600
Value f2967(double i_25786, Value PX_25769, double i0_25774, double dx_25773, Value z_25763) { 
return ({ const Value t50256[] = {Value(((i0_25774 + i_25786) * dx_25773)), z_25763}; call(PX_25769, undefined, t50256, uint32_t(2)); });
}
// function 86111
Value w3024(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1];   
return f2946(K_25996, Q_25997, 46.3);
}
// boats 86650
Value f3080(Value K_26472, Value Q_26473) { Globals& G = *now_; 
if (truthy(get(K_26472, NM(1574), SITE(32681)))) {
return undefined;
}
for (Walk t51997(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t51997.next();) { const Value t51998 = listOf(t51997.now()); Value z_26474 = element(t51998, 0.0); Value v_26475 = element(t51998, 1.0); Value G15_26476 = element(t51998, 2.0);
{
const Value t52000 = listOf(({ const Value t51999[] = {K_26472, z_26474, Value(20.0)}; call(G.span3_2576, undefined, t51999, uint32_t(3)); })); Value x02_26477 = element(t52000, 0.0); Value x12_26478 = element(t52000, 1.0); double off3_26479 = (num(v_26475) * num(get(K_26472, NM(105), SITE(32682))));
{ Box* i_26480 = box(Value(std::floor(((num(x02_26477) - off3_26479) / num(G15_26476)))));
for (bool t52001 = false;; t52001 = true) { if (t52001) { i_26480 = box(i_26480->v); (i_26480->v = Value((num(i_26480->v) + 1.0)));
 } if (!({ Value t52002 = i_26480->v; less(t52002, Value(std::ceil(((num(x12_26478) - off3_26479) / num(G15_26476)))), 2); })) break;
{

if (less(f3081(0.0, Q_26473, z_26474, i_26480), Value(0.7), 1)) {
continue;
}
double X_26482 = ((num(({ Value t52003 = i_26480->v; add(t52003, f3081(1.0, Q_26473, z_26474, i_26480)); })) * num(G15_26476)) + off3_26479);
if ((less(Value(X_26482), add(({ const Value t52004 = Q_26473; ({ const Value t52005[] = {z_26474}; invoke(t52004, NM(75), SITE(32683), t52005, uint32_t(1)); }); }), Value(14.0)), 0) || (X_26482 > (num(({ const Value t52006 = Q_26473; ({ const Value t52007[] = {z_26474}; invoke(t52006, NM(76), SITE(32684), t52007, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_26483 = ({ Value t52008 = get(K_26472, NM(166), SITE(32685)); (num(t52008) / num(add(z_26474, get(K_26472, NM(257), SITE(32686))))); }); Value P14_26484 = ({ const Value t52009[] = {K_26472, ({ const Value t52010 = K_26472; ({ const Value t52011[] = {Value(X_26482), z_26474}; invoke(t52010, NM(268), SITE(32687), t52011, uint32_t(2)); }); }), ({ const Value t52012 = K_26472; ({ const Value t52013[] = {Value(({ double t52018 = ({ Value t52016 = ({ const Value t52014 = Q_26473; ({ const Value t52015[] = {Value(X_26482)}; invoke(t52014, NM(342), SITE(32688), t52015, uint32_t(1)); }); }); (num(t52016) - G.DEEP_2612); }); (t52018 + (0.06 * std::sin(num(({ double t52017 = (num(get(K_26472, NM(105), SITE(32689))) * 0.9); add(Value(t52017), i_26480->v); }))))); })), z_26474}; invoke(t52012, NM(269), SITE(32690), t52013, uint32_t(2)); }); }), Value(m3_26483), ({ const Value t52019 = K_26472; ({ const Value t52020[] = {get(K_26472, NM(204), SITE(32691)), Value(0.7)}; invoke(t52019, NM(198), SITE(32692), t52020, uint32_t(2)); }); }), Value(Jsign(num(v_26475)))}; call(G.pen5_2078, undefined, t52009, uint32_t(6)); }); bool big3_26486 = less(f3081(2.0, Q_26473, z_26474, i_26480), Value(0.4), 0);
(void)({ const double t52021 = 0.8; set(get(K_26472, NM(110), SITE(32693)), NM(144), Value(t52021), SITE(32694)); t52021; });
if (big3_26486) {
{
(void)({ const Value t52022 = P14_26484; ({ const Value t52023[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3082(listed({Value(206.0), Value(208.0), Value(204.0)}), K_26472)}; invoke(t52022, NM(461), SITE(32695), t52023, uint32_t(2)); }); });
(void)({ const Value t52024 = P14_26484; ({ const Value t52025[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t52026 = K_26472; ({ const Value t52027[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_26472, NM(154), SITE(32696)), NM(189), SITE(32697))))))}; invoke(t52026, NM(198), SITE(32698), t52027, uint32_t(2)); }); })}; invoke(t52024, NM(461), SITE(32699), t52025, uint32_t(2)); }); });
(void)({ const Value t52028 = P14_26484; ({ const Value t52029[] = {({ const Value t52030 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t52031[] = {Value(function(w3083, "", 1, {}, 2))}; invoke(t52030, NM(41), SITE(32700), t52031, uint32_t(1)); }); })}; invoke(t52028, NM(213), SITE(32701), t52029, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t52032 = P14_26484; ({ const Value t52033[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3082(({ const Value t52035 = ({ Value t52034 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t52034, double(i32(Jmod(num(i_26480->v), 3.0)) & i32(3.0))); }); truthy(t52035) ? t52035 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_26472)}; invoke(t52032, NM(461), SITE(32702), t52033, uint32_t(2)); }); });
(void)({ const Value t52036 = P14_26484; ({ const Value t52037[] = {Value((-0.6)), Value(1.5), Value(0.24), f3082(listed({Value(180.0), Value(140.0), Value(110.0)}), K_26472)}; invoke(t52036, NM(215), SITE(32703), t52037, uint32_t(4)); }); });
(void)({ const Value t52038 = P14_26484; ({ const Value t52039[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3082(listed({Value(70.0), Value(90.0), Value(120.0)}), K_26472), Value(Jmax(1.4, (0.4 * m3_26483)))}; invoke(t52038, NM(213), SITE(32704), t52039, uint32_t(3)); }); });
}
}
(void)({ Value t52043 = get(K_26472, NM(110), SITE(32706)); ({ const Value t52042 = ({ const Value t52040 = K_26472; ({ const Value t52041[] = {G.WARM17_2519, Value(0.28)}; invoke(t52040, NM(198), SITE(32705), t52041, uint32_t(2)); }); }); set(t52043, NM(49), t52042, SITE(32707)); t52042; }); });
{ double e_26490 = 0.0;
for (; (e_26490 < 4.0); (e_26490 = (e_26490 + 1.0))) {
(void)({ const Value t52045 = get(K_26472, NM(110), SITE(32708)); ({ const Value t52046[] = {Value(({ Value t52049 = ({ const Value t52047 = P14_26484; ({ const Value t52048[] = {Value(0.0)}; invoke(t52047, NM(90), SITE(32709), t52048, uint32_t(1)); }); }); (num(t52049) - (((4.0 - e_26490) * m3_26483) * 0.6)); })), ({ const Value t52050 = P14_26484; ({ const Value t52051[] = {Value(((-0.5) - (e_26490 * 0.7)))}; invoke(t52050, NM(207), SITE(32710), t52051, uint32_t(1)); }); }), Value((((4.0 - e_26490) * m3_26483) * 1.2)), Value(1.0)}; invoke(t52045, NM(243), SITE(32711), t52046, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// at14 86895
Value f3107(Value X_26657, double z_26658, Value c2_26647, Value PX_26648, Value PY_26649, Value world_26650) { 
return ({ const Value t52554 = c2_26647; ({ const Value t52555[] = {({ const Value t52556[] = {X_26657, Value(z_26658)}; call(PX_26648, undefined, t52556, uint32_t(2)); }), ({ const Value t52557[] = {add(({ const Value t52558 = world_26650; ({ const Value t52559[] = {X_26657}; invoke(t52558, NM(344), SITE(33050), t52559, uint32_t(1)); }); }), Value(((z_26658 > 28.0) ? 0.06 : 0.0))), Value(z_26658)}; call(PY_26649, undefined, t52557, uint32_t(2)); })}; invoke(t52554, NM(147), SITE(33051), t52555, uint32_t(2)); }); });
}
// function 86960
Value w3109(const Call& c) { Globals& G = *now_; (void)c;   const Value d_26681 = c.fn->held_()[0];   
Value l_26700 = Value(array());
{ double i_26701 = 0.0;
for (; ({ double t52677 = i_26701; (t52677 <= G.NU_2616); }); (i_26701 = (i_26701 + 1.0))) {
{
double u_26702 = ({ double t52679 = ({ double t52678 = i_26701; (t52678 / G.NU_2616); }); (t52679 * G.TAU46_2572); }); Value row7_26703 = Value(array());
{ double j_26704 = 0.0;
for (; ({ double t52681 = j_26704; (t52681 <= G.NV2_2617); }); (j_26704 = (j_26704 + 1.0))) {
{
double e_26705 = ((Jpow(({ double t52682 = j_26704; (t52682 / G.NV2_2617); }), 0.86) * M_PI) / 2.0); double r_26706 = std::cos(e_26705);
(void)({ const Value t52683 = row7_26703; ({ const Value t52684[] = {listed({({ Value t52685 = get(d_26681, NM(1039), SITE(33124)); add(t52685, Value(((num(get(d_26681, NM(69), SITE(33125))) * r_26706) * std::cos(u_26702)))); }), ({ Value t52686 = get(d_26681, NM(1601), SITE(33126)); add(t52686, Value(((num(get(d_26681, NM(69), SITE(33127))) * r_26706) * std::sin(u_26702)))); }), Value((num(get(d_26681, NM(407), SITE(33128))) * std::sin(e_26705))), Value(((r_26706 * std::cos(u_26702)) / num(get(d_26681, NM(69), SITE(33129))))), Value(((r_26706 * std::sin(u_26702)) / num(get(d_26681, NM(69), SITE(33130))))), Value((std::sin(e_26705) / num(get(d_26681, NM(407), SITE(33131)))))})}; invoke(t52683, NM(5), SITE(33132), t52684, uint32_t(1)); }); });
}
} }
(void)({ const Value t52687 = l_26700; ({ const Value t52688[] = {row7_26703}; invoke(t52687, NM(5), SITE(33133), t52688, uint32_t(1)); }); });
}
} }
return l_26700;
}
// function 88743
Value w3220(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_27485 = c.fn->held_()[0]; const Value K_27480 = c.fn->held_()[1]; const Value o_27481 = c.fn->held_()[2]; const Value seats2_27488 = c.fn->held_()[3];  Value cc_27495 = c[0]; Value dim10_27496 = c[1]; 
if (less(get(L2_27485, NM(189), SITE(34075)), Value(0.05), 1)) {
{
(void)({ const Value t54208 = ({ const Value t54206 = K_27480; ({ const Value t54207[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L2_27485, NM(189), SITE(34076)))))}; invoke(t54206, NM(198), SITE(34077), t54207, uint32_t(2)); }); }); set(cc_27495, NM(49), t54208, SITE(34078)); t54208; });
if (equal(get(o_27481, NM(117), SITE(34079)), TX(2180))) {
(void)({ const Value t54209 = cc_27495; ({ const Value t54210[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t54209, NM(243), SITE(34080), t54210, uint32_t(4)); }); });
} else {
if (equal(get(o_27481, NM(117), SITE(34081)), TX(2181))) {
for (Walk t54211(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t54211.next();) { Value x_27498 = t54211.now();
(void)({ const Value t54212 = cc_27495; ({ const Value t54213[] = {x_27498, Value(1.9), Value(1.4), Value(0.9)}; invoke(t54212, NM(243), SITE(34082), t54213, uint32_t(4)); }); });
}
} else {
(void)({ const Value t54214 = cc_27495; ({ const Value t54215[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t54214, NM(243), SITE(34083), t54215, uint32_t(4)); }); });
}
}
}
}
Value w_27497 = get(cc_27495, NM(144), SITE(34084));
{ Box* i_27499 = box(Value(0.0));
for (bool t54216 = false;; t54216 = true) { if (t54216) { i_27499 = box(i_27499->v); (i_27499->v = Value((num(i_27499->v) + 1.0)));
 } if (!({ Value t54217 = i_27499->v; less(t54217, lengthOf(seats2_27488, SITE(34085)), 0); })) break;
{

if (({ Value t54218 = f3221(0.0, o_27481, i_27499); less(t54218, Value((equal(get(o_27481, NM(117), SITE(34086)), TX(2180)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_27501 = element(seats2_27488, i_27499->v); double up6_27502 = (equal(get(o_27481, NM(117), SITE(34088)), TX(2180)) ? (((std::fabs(num(add(x_27501, Value(2.6)))) < 0.1) || (std::fabs((num(x_27501) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_27481, NM(117), SITE(34087)), TX(2181)) ? 0.52 : (-0.5))); double foot7_27503 = (equal(get(o_27481, NM(117), SITE(34089)), TX(2181)) ? 1.92 : (1.2 + ((up6_27502 < 0.0) ? (up6_27502 + 0.3) : 0.0))); double y_27504 = (1.62 + up6_27502);
(void)({ const Value t54221 = ({ const Value t54219[] = {({ Value t54220 = G.COATS5_2690; element(t54220, double(i32((num(f3221(1.0, o_27481, i_27499)) * 5.0)) | i32(0.0))); })}; call(dim10_27496, undefined, t54219, uint32_t(1)); }); set(cc_27495, NM(49), t54221, SITE(34090)); t54221; });
(void)({ const Value t54222 = cc_27495; invoke(t54222, NM(141), SITE(34091), nullptr, uint32_t(0)); });
(void)({ const Value t54223 = cc_27495; ({ const Value t54224[] = {Value((num(x_27501) - 0.24)), Value(foot7_27503)}; invoke(t54223, NM(148), SITE(34092), t54224, uint32_t(2)); }); });
(void)({ const Value t54225 = cc_27495; ({ const Value t54226[] = {Value((num(x_27501) - 0.24)), Value((y_27504 + 0.1)), x_27501, Value((y_27504 + 0.12))}; invoke(t54225, NM(329), SITE(34093), t54226, uint32_t(4)); }); });
(void)({ const Value t54227 = cc_27495; ({ const Value t54228[] = {add(x_27501, Value(0.24)), Value((y_27504 + 0.1)), add(x_27501, Value(0.24)), Value(foot7_27503)}; invoke(t54227, NM(329), SITE(34094), t54228, uint32_t(4)); }); });
(void)({ const Value t54229 = cc_27495; invoke(t54229, NM(143), SITE(34095), nullptr, uint32_t(0)); });
(void)({ const Value t54230 = cc_27495; invoke(t54230, NM(141), SITE(34096), nullptr, uint32_t(0)); });
(void)({ const Value t54231 = cc_27495; ({ const Value t54232[] = {add(x_27501, Value(0.02)), Value((y_27504 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU49_2687)}; invoke(t54231, NM(158), SITE(34097), t54232, uint32_t(5)); }); });
(void)({ const Value t54235 = ({ const Value t54233[] = {({ Value t54234 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t54234, double(i32((num(f3221(2.0, o_27481, i_27499)) * 3.0)) | i32(0.0))); })}; call(dim10_27496, undefined, t54233, uint32_t(1)); }); set(cc_27495, NM(49), t54235, SITE(34098)); t54235; });
(void)({ const Value t54236 = cc_27495; invoke(t54236, NM(143), SITE(34099), nullptr, uint32_t(0)); });
(void)({ const Value t54237 = cc_27495; invoke(t54237, NM(141), SITE(34100), nullptr, uint32_t(0)); });
(void)({ const Value t54238 = cc_27495; ({ const Value t54239[] = {Value((num(x_27501) - 0.02)), Value((y_27504 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t54238, NM(158), SITE(34101), t54239, uint32_t(5)); }); });
(void)({ const Value t54241 = ({ Value t54240 = G.HEADS_2689; element(t54240, double(i32((num(f3221(3.0, o_27481, i_27499)) * 5.0)) | i32(0.0))); }); set(cc_27495, NM(49), t54241, SITE(34102)); t54241; });
(void)({ const Value t54242 = cc_27495; const Value t54244 = get(t54242, NM(163), SITE(34103)); const double t54245 = (num(t54244) * (1.0 - (0.5 * num(get(L2_27485, NM(189), SITE(34104)))))); set(t54242, NM(163), Value(t54245), SITE(34105)); t54245; });
(void)({ const Value t54246 = cc_27495; invoke(t54246, NM(143), SITE(34106), nullptr, uint32_t(0)); });
(void)({ const Value t54247 = cc_27495; const Value t54249 = get(t54247, NM(163), SITE(34107)); const double t54250 = (num(t54249) / (1.0 - (0.5 * num(get(L2_27485, NM(189), SITE(34108)))))); set(t54247, NM(163), Value(t54250), SITE(34109)); t54250; });
}
} }
(void)({ const Value t54251 = w_27497; set(cc_27495, NM(144), t54251, SITE(34110)); t54251; });
return undefined;
}
// dress3 89487
Value f3254(Value K_27783, Value o_27784, Value z_27785, Value H6_27786) { 
(void)f3217(K_27783, o_27784, z_27785, H6_27786);
if ((equal(get(o_27784, NM(117), SITE(34496)), TX(2184)) && !truthy(get(o_27784, NM(519), SITE(34497))))) {
{
double id2_27790 = ((std::fabs(num(({ const Value t54845 = get(o_27784, NM(1), SITE(34498)); truthy(t54845) ? t54845 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t54850 = ({ Value t54847 = get(o_27784, NM(64), SITE(34499)); (num(t54847) - (0.52 * num(({ const Value t54846 = get(o_27784, NM(96), SITE(34500)); truthy(t54846) ? t54846 : Value(1.0); })))); }); f2979(K_27783, Value(t54850), z_27785, ({ Obj* t54848 = object(8); copyInto(t54848, f2976(Value(id2_27790))); t54848->put(NM(117), Value(0.97)); t54848->put(NM(95), TX(2185)); t54848->put(NM(96), ({ const Value t54849 = get(o_27784, NM(96), SITE(34501)); truthy(t54849) ? t54849 : Value(1.0); })); t54848->put(NM(127), Value(0.0)); t54848->put(NM(129), Value(0.0)); t54848->put(NM(120), Value(0.0)); t54848->put(NM(1), Value(Jmod(id2_27790, 97.0))); Value{t54848}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_27784, NM(117), SITE(34502)), TX(2186))) {
return undefined;
}
double id_27787 = Jmod(std::fabs(num(({ const Value t54851 = get(o_27784, NM(1), SITE(34503)); truthy(t54851) ? t54851 : Value(0.0); }))), 97.0);
Value d_27788 = ({ const Value t54852 = get(o_27784, NM(96), SITE(34504)); truthy(t54852) ? t54852 : Value(1.0); }); double m3_27789 = ({ Value t54853 = get(K_27783, NM(166), SITE(34505)); (num(t54853) / num(add(z_27785, get(K_27783, NM(257), SITE(34506))))); });
if (!truthy(get(o_27784, NM(519), SITE(34507)))) {
for (Walk t54854(listed({Value((-0.42)), Value(0.4)})); t54854.next();) { Value x_27791 = t54854.now();
{
if ((less(x_27791, Value(0.0), 1) && (Jmod(id_27787, 3.0) == 0.0))) {
continue;
}
Value X_27792 = ({ Value t54855 = get(o_27784, NM(64), SITE(34508)); add(t54855, Value((num(d_27788) * (num(x_27791) - 0.1)))); });
(void)({ Value t54863 = ({ const Value t54856 = K_27783; ({ const Value t54857[] = {X_27792, z_27785}; invoke(t54856, NM(268), SITE(34509), t54857, uint32_t(2)); }); }); Value t54864 = ({ const Value t54858 = K_27783; ({ const Value t54859[] = {({ const Value t54860[] = {X_27792}; call(H6_27786, undefined, t54860, uint32_t(1)); }), z_27785}; invoke(t54858, NM(269), SITE(34510), t54859, uint32_t(2)); }); }); f3232(K_27783, t54863, t54864, m3_27789, made(SHAPE(513), {Value(({ double t54862 = (num(({ const Value t54861 = get(o_27784, NM(1), SITE(34511)); truthy(t54861) ? t54861 : Value(0.0); })) * 3.0); (t54862 + (less(x_27791, Value(0.0), 1) ? 1.0 : 0.0)); })), d_27788, TX(2185), Value(0.5)})); });
}
}
}
(void)f2319(K_27783, o_27784, z_27785, H6_27786, 0.0, Value(function(w3255, "", 2, {K_27783, o_27784}, 2)));
return undefined;
}
Value w3254(const Call& c) { (void)c;  return Value(f3254(c[0], c[1], c[2], c[3])); }
// at14 91067
Value f3296(double a2_28084, double v_28085, Value l1_28069, Value r12_28070, Value l2_28071, Value r22_28072, Value ya_28073, Value yb_28074, Value yc_28075, Value yd_28076) { Globals& G = *now_; 
return listed({({ const Value t55520[] = {({ const Value t55521[] = {l1_28069, r12_28070, Value(a2_28084)}; call(G.mix_26, undefined, t55521, uint32_t(3)); }), ({ const Value t55522[] = {l2_28071, r22_28072, Value(a2_28084)}; call(G.mix_26, undefined, t55522, uint32_t(3)); }), Value(v_28085)}; call(G.mix_26, undefined, t55520, uint32_t(3)); }), ({ const Value t55523[] = {({ const Value t55524[] = {ya_28073, yb_28074, Value(a2_28084)}; call(G.mix_26, undefined, t55524, uint32_t(3)); }), ({ const Value t55525[] = {yc_28075, yd_28076, Value(a2_28084)}; call(G.mix_26, undefined, t55525, uint32_t(3)); }), Value(v_28085)}; call(G.mix_26, undefined, t55523, uint32_t(3)); })});
}
// vend 91805
Value f3357(Value K_28614, Value P14_28615, Value a2_28616, Value s2_28617, double w_28618) { Globals& G = *now_; if (missing(w_28618)) w_28618 = 1.02; 
const Value t56668 = K_28614; needObject(t56668); Value L2_28619 = get(t56668, NM(154), SITE(35576)); Value f3_28620 = ({ const Value t56669[] = {K_28614}; call(G.near6_2075, undefined, t56669, uint32_t(1)); }); Value q2_28621 = ({ Value t56671 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t56671, ({ const Value t56670[] = {s2_28617, Value(5.0)}; call(G.mod2_2855, undefined, t56670, uint32_t(2)); })); }); Value n3_28622 = ({ const Value t56672[] = {K_28614}; call(G.eve3_2801, undefined, t56672, uint32_t(1)); });
if (less(n3_28622, Value(0.03), 1)) {
{
(void)({ const Value t56673[] = {K_28614, ({ const Value t56674 = P14_28615; ({ const Value t56675[] = {add(a2_28616, Value((w_28618 / 2.0)))}; invoke(t56674, NM(90), SITE(35577), t56675, uint32_t(1)); }); }), ({ const Value t56676 = P14_28615; ({ const Value t56677[] = {Value(1.1)}; invoke(t56676, NM(207), SITE(35578), t56677, uint32_t(1)); }); }), Value((2.2 * num(get(P14_28615, NM(200), SITE(35579))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_28622)))}; call(G.glow2_2079, undefined, t56673, uint32_t(6)); });
}
}
(void)({ const Value t56678 = P14_28615; ({ const Value t56679[] = {a2_28616, Value(0.06), Value(w_28618), Value(1.78), ({ const Value t56680[] = {q2_28621}; call(f3_28620, undefined, t56680, uint32_t(1)); })}; invoke(t56678, NM(212), SITE(35580), t56679, uint32_t(5)); }); });
(void)({ const Value t56681 = P14_28615; ({ const Value t56682[] = {add(a2_28616, Value(0.07)), Value(0.84), Value((w_28618 - 0.14)), Value(0.9), ({ const Value t56683 = K_28614; ({ const Value t56684[] = {({ const Value t56685 = K_28614; ({ const Value t56686[] = {({ const Value t56687 = L2_28619; ({ const Value t56688[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t56687, NM(237), SITE(35581), t56688, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_28622}; invoke(t56685, NM(199), SITE(35582), t56686, uint32_t(3)); }); })}; invoke(t56683, NM(198), SITE(35583), t56684, uint32_t(1)); }); })}; invoke(t56681, NM(212), SITE(35584), t56682, uint32_t(5)); }); });
if (less(get(P14_28615, NM(200), SITE(35585)), Value(5.0), 1)) {
{
{ double j_28623 = 0.0;
for (; (j_28623 < 3.0); (j_28623 = (j_28623 + 1.0))) {
{ double e_28624 = 0.0;
for (; (e_28624 < 7.0); (e_28624 = (e_28624 + 1.0))) {
(void)({ const Value t56691 = P14_28615; ({ const Value t56692[] = {({ Value t56693 = add(a2_28616, Value(0.1)); add(t56693, Value(((e_28624 * (w_28618 - 0.2)) / 7.0))); }), Value((0.9 + (j_28623 * 0.28))), Value((((w_28618 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t56694[] = {({ Value t56696 = G.BAND_2788; element(t56696, Jmod(double(i32(num(add(Value(({ double t56695 = (e_28624 * 3.0); (t56695 + (j_28623 * 5.0)); })), s2_28617))) & i32(255.0)), 9.0)); })}; call(f3_28620, undefined, t56694, uint32_t(1)); }), Value(false)}; invoke(t56691, NM(212), SITE(35586), t56692, uint32_t(6)); }); });
} }
} }
(void)({ const Value t56697 = P14_28615; ({ const Value t56698[] = {listed({listed({listed({add(a2_28616, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_28616, Value(w_28618))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_28616, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_28616, Value(w_28618))) - 0.07)), Value(1.44)})})}), ({ const Value t56699 = K_28614; ({ const Value t56700[] = {G.BLACK20_2784, Value(0.3)}; invoke(t56699, NM(198), SITE(35587), t56700, uint32_t(2)); }); }), Value(0.6)}; invoke(t56697, NM(213), SITE(35588), t56698, uint32_t(3)); }); });
(void)({ const Value t56701 = P14_28615; ({ const Value t56702[] = {add(a2_28616, Value(0.14)), Value(0.2), Value((w_28618 * 0.56)), Value(0.24), ({ const Value t56703[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_28620, undefined, t56703, uint32_t(1)); }), Value(false)}; invoke(t56701, NM(212), SITE(35589), t56702, uint32_t(6)); }); });
(void)({ const Value t56704 = P14_28615; ({ const Value t56705[] = {add(a2_28616, Value((w_28618 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t56706[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_28620, undefined, t56706, uint32_t(1)); }), Value(false)}; invoke(t56704, NM(212), SITE(35590), t56705, uint32_t(6)); }); });
}
}
return undefined;
}
// r 92225
Value f3413(double n3_28961, double s2_28955) { Globals& G = *now_; 
return ({ const Value t57637[] = {Value(s2_28955), Value(n3_28961), Value(71.0)}; call(G.hash_29, undefined, t57637, uint32_t(3)); });
}
// function 92674
Value w3456(const Call& c) { (void)c;   const double x_29225 = num(c.fn->held_()[0]); const double w_29226 = num(c.fn->held_()[1]); const double y_29234 = num(c.fn->held_()[2]);  Value __29239 = c[0]; Value e_29240 = c[1]; 
return listed({listed({Value(((x_29225 - (w_29226 * 0.43)) + ((num(e_29240) * w_29226) * 0.172))), Value(y_29234)}), listed({Value(((x_29225 - (w_29226 * 0.43)) + ((num(e_29240) * w_29226) * 0.172))), Value((y_29234 + (w_29226 * 0.13)))})});
}
// hut7 93507
Value f3515(Value K_29769, Value x_29770, Value y_29771, Value m3_29772, Value o_29773) { Globals& G = *now_; 
double s2_29774 = std::fabs(({ double t59921 = (num(get(o_29773, NM(92), SITE(37079))) * 7.0); (t59921 + (num(get(o_29773, NM(97), SITE(37080))) * 3.0)); })); Value P14_29776 = ({ const Value t59922[] = {K_29769, x_29770, y_29771, m3_29772, ({ const Value t59923 = K_29769; ({ const Value t59924[] = {get(K_29769, NM(204), SITE(37081)), Value(0.5)}; invoke(t59923, NM(198), SITE(37082), t59924, uint32_t(2)); }); })}; call(G.pen6_2792, undefined, t59922, uint32_t(5)); }); bool snow2_29778 = (equal(get(({ const Value t59925 = get(K_29769, NM(101), SITE(37083)); ({ const Value t59926[] = {get(o_29773, NM(90), SITE(37084))}; invoke(t59925, NM(6), SITE(37085), t59926, uint32_t(1)); }); }), NM(355), SITE(37086)), TX(2339)) && less(f3516(1.0, s2_29774), Value(0.6), 0)); double w_29779 = (11.0 + (4.0 * num(f3516(2.0, s2_29774)))); bool white2_29780 = less(get(K_29769, NM(307), SITE(37087)), Value(0.3), 1);
(void)({ const double t59927 = 0.7; set(get(K_29769, NM(110), SITE(37088)), NM(144), Value(t59927), SITE(37089)); t59927; });
(void)({ const Value t59928 = P14_29776; ({ const Value t59929[] = {Value(((-w_29779) / 2.0)), Value(0.0), Value(w_29779), Value(3.2), f3517(G.PLASTER3_2896, K_29769, o_29773)}; invoke(t59928, NM(212), SITE(37090), t59929, uint32_t(5)); }); });
(void)({ const Value t59930 = P14_29776; ({ const Value t59931[] = {Value(((-w_29779) / 2.0)), Value(0.0), Value(w_29779), Value(1.1), f3517(element(G.WOOD4_2895, Jmod(s2_29774, 3.0)), K_29769, o_29773)}; invoke(t59930, NM(212), SITE(37091), t59931, uint32_t(5)); }); });
Value col_29781 = f3517((white2_29780 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_29778 ? G.THATCH2_2921 : ({ Value t59932 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t59932, double(i32((num(f3516(3.0, s2_29774)) * 4.0)) | i32(0.0))); }))), K_29769, o_29773);
if (snow2_29778) {
(void)({ const Value t59933 = P14_29776; ({ const Value t59934[] = {listed({listed({Value((((-w_29779) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_29779) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_29779 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_29779 / 2.0) + 0.8)), Value(2.8)})}), col_29781}; invoke(t59933, NM(211), SITE(37092), t59934, uint32_t(2)); }); });
} else {
(void)({ const Value t59935[] = {K_29769, P14_29776, Value(0.0), Value(w_29779), Value(3.1), Value(3.2), col_29781, made(SHAPE(539), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2810, undefined, t59935, uint32_t(8)); });
}
if (truthy(get(o_29773, NM(356), SITE(37093)))) {
{
(void)({ const Value t59936 = P14_29776; ({ const Value t59937[] = {Value(((w_29779 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3517(listed({Value(232.0), Value(230.0), Value(222.0)}), K_29769, o_29773)}; invoke(t59936, NM(212), SITE(37094), t59937, uint32_t(5)); }); });
(void)({ const Value t59938 = P14_29776; ({ const Value t59939[] = {listed({listed({Value(((w_29779 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_29779 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_29779 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_29779 / 2.0) + 7.4)), Value(4.1)})}), f3517((white2_29780 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_29769, o_29773)}; invoke(t59938, NM(211), SITE(37095), t59939, uint32_t(2)); }); });
(void)({ const Value t59940 = P14_29776; ({ const Value t59941[] = {Value((((-w_29779) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3517(listed({Value(130.0), Value(120.0), Value(108.0)}), K_29769, o_29773)}; invoke(t59940, NM(212), SITE(37096), t59941, uint32_t(5)); }); });
}
}
if (less(get(o_29773, NM(190), SITE(37097)), Value(0.02), 1)) {
{
(void)({ Value t59945 = get(K_29769, NM(110), SITE(37100)); ({ const Value t59944 = ({ const Value t59942 = K_29769; ({ const Value t59943[] = {G.WARM21_2782, get(o_29773, NM(190), SITE(37098))}; invoke(t59942, NM(198), SITE(37099), t59943, uint32_t(2)); }); }); set(t59945, NM(49), t59944, SITE(37101)); t59944; }); });
(void)({ const Value t59946 = get(K_29769, NM(110), SITE(37102)); ({ const Value t59947[] = {({ const Value t59948 = P14_29776; ({ const Value t59949[] = {Value(((-w_29779) * 0.3))}; invoke(t59948, NM(90), SITE(37103), t59949, uint32_t(1)); }); }), ({ const Value t59950 = P14_29776; ({ const Value t59951[] = {Value(2.4)}; invoke(t59950, NM(207), SITE(37104), t59951, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_29772)))), Value(Jmax(1.2, (1.1 * num(m3_29772))))}; invoke(t59946, NM(243), SITE(37105), t59947, uint32_t(4)); }); });
(void)({ const Value t59952 = get(K_29769, NM(110), SITE(37106)); ({ const Value t59953[] = {({ const Value t59954 = P14_29776; ({ const Value t59955[] = {Value((w_29779 * 0.1))}; invoke(t59954, NM(90), SITE(37107), t59955, uint32_t(1)); }); }), ({ const Value t59956 = P14_29776; ({ const Value t59957[] = {Value(2.4)}; invoke(t59956, NM(207), SITE(37108), t59957, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_29772)))), Value(Jmax(1.2, (1.1 * num(m3_29772))))}; invoke(t59952, NM(243), SITE(37109), t59953, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4])); }
// at14 97728
Value f3612(Value a2_30488, double b_30489, Value y_30490, Value q2_30465, double v_30478, Value side7_30456, Value y02_30467, Value out8_30442) { 
return listed({({ Value t61127 = ({ Value t61126 = get(q2_30465, NM(0), SITE(37725)); add(t61126, Value(({ Value t61125 = get(q2_30465, NM(110), SITE(37726)); (num(t61125) * (v_30478 + (num(side7_30456) * b_30489))); }))); }); add(t61127, Value((num(get(q2_30465, NM(97), SITE(37727))) * num(a2_30488)))); }), add(Value((num(y02_30467) - num(get(out8_30442, NM(33), SITE(37728))))), y_30490), Value(({ Value t61130 = ({ Value t61129 = get(q2_30465, NM(88), SITE(37729)); add(t61129, Value(({ Value t61128 = get(q2_30465, NM(97), SITE(37730)); (num(t61128) * (v_30478 + (num(side7_30456) * b_30489))); }))); }); (num(t61130) - (num(get(q2_30465, NM(110), SITE(37731))) * num(a2_30488))); }))});
}
// hill 98355
Value f3630(Value w_30588, Value X_30589, Value d_30590, Value h4_30591, Value side7_30592) { Globals& G = *now_; 
for (Walk t61286(({ const Value t61287[] = {w_30588, X_30589}; call(G.near9_3094, undefined, t61287, uint32_t(2)); })); t61286.next();) { Value t_30593 = t61286.now();
{
double e0_30594 = ({ double t61288 = (num(X_30589) - num(get(t_30593, NM(64), SITE(37795)))); Jmin(t61288, (num(get(t_30593, NM(65), SITE(37796))) - num(X_30589))); });
if (((((e0_30594 < (-G.REACH5_3088)) || less(d_30590, Value(300.0), 1)) || (less(d_30590, Value(0.0), 0) && (e0_30594 < 0.0))) || ((e0_30594 < 0.0) && less(d_30590, Value((num(({ const Value t61289[] = {Value(e0_30594)}; call(G.wing_3095, undefined, t61289, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_30595 = ({ const Value t61290 = w_30588; ({ const Value t61291[] = {X_30589}; invoke(t61290, NM(344), SITE(37797), t61291, uint32_t(1)); }); }); Value far6_30596 = ({ const Value t61292[] = {Value(std::fabs(num(d_30590))), Value(7.0), Value(46.0)}; call(G.ease_28, undefined, t61292, uint32_t(3)); }); double n3_30597 = (({ double t61293 = (num(X_30589) - num(get(t_30593, NM(64), SITE(37798)))); (t61293 < (num(get(t_30593, NM(65), SITE(37799))) - num(X_30589))); }) ? 0.0 : 5.0); double e_30598 = (e0_30594 + (num(far6_30596) * ({ double t61296 = (9.0 * num(({ const Value t61294[] = {get(w_30588, NM(86), SITE(37800)), add(Value((1180.0 + n3_30597)), side7_30592), Value((num(d_30590) / 34.0))}; call(G.noise_30, undefined, t61294, uint32_t(3)); }))); (t61296 + (3.0 * num(({ const Value t61295[] = {get(w_30588, NM(86), SITE(37801)), add(Value((1190.0 + n3_30597)), side7_30592), Value((num(d_30590) / 9.0))}; call(G.noise_30, undefined, t61295, uint32_t(3)); })))); }))); double most_30599 = Jmin(64.0, (14.0 + (0.16 * ({ Value t61297 = get(t_30593, NM(65), SITE(37802)); (num(t61297) - num(get(t_30593, NM(64), SITE(37803)))); }))));
double y_30600 = ((e_30598 >= 0.0) ? ({ double t61305 = (G.TOP5_3087 + (most_30599 * (1.0 - std::exp((((-e_30598) * 0.72) / most_30599))))); (t61305 + ({ Value t61304 = ({ const Value t61298[] = {Value(e_30598), Value(4.0), Value(40.0)}; call(G.ease_28, undefined, t61298, uint32_t(3)); }); (num(t61304) * ({ double t61303 = (4.0 * num(({ const Value t61299[] = {get(w_30588, NM(86), SITE(37804)), add(Value(1200.0), side7_30592), Value(({ double t61300 = (num(X_30589) / 47.0); (t61300 + (num(d_30590) / 60.0)); }))}; call(G.noise_30, undefined, t61299, uint32_t(3)); }))); (t61303 + (1.3 * num(({ const Value t61301[] = {get(w_30588, NM(86), SITE(37805)), Value(1203.0), Value(({ double t61302 = (num(X_30589) / 15.0); (t61302 + (num(d_30590) / 11.0)); }))}; call(G.noise_30, undefined, t61301, uint32_t(3)); })))); })); })); }) : ({ double t61306 = G.TOP5_3087; (t61306 * Jpow(Jmax(0.0, (1.0 + (e_30598 / G.RUN2_3086))), 1.12)); }));
if ((y_30600 <= 0.0)) {
continue;
}
Value up6_30601 = ({ const Value t61307[] = {add(H6_30595, Value(y_30600)), Value(({ Value t61308 = h4_30591; Jmin(num(t61308), num(add(H6_30595, Value(y_30600)))); })), ({ const Value t61309[] = {Value(std::fabs(num(d_30590))), Value(60.0), Value(250.0)}; call(G.ease_28, undefined, t61309, uint32_t(3)); })}; call(G.mix_26, undefined, t61307, uint32_t(3)); });
(void)(h4_30591 = Value((((e_30598 >= 0.0) && (e0_30594 >= 0.0)) ? Jmax(num(up6_30601), num(({ const Value t61310[] = {up6_30601, h4_30591, ({ const Value t61311[] = {Value(std::fabs(num(d_30590))), Value(60.0), Value(250.0)}; call(G.ease_28, undefined, t61311, uint32_t(3)); })}; call(G.mix_26, undefined, t61310, uint32_t(3)); }))) : ({ Value t61314 = h4_30591; Jmax(num(t61314), num(({ const Value t61312[] = {h4_30591, up6_30601, ({ const Value t61313[] = {Value(y_30600), Value(0.0), Value(2.4)}; call(G.ease_28, undefined, t61313, uint32_t(3)); })}; call(G.mix_26, undefined, t61312, uint32_t(3)); }))); }))));
}
}
return h4_30591;
}
// function 102618
Value w3891(const Call& c) { (void)c;   const double nx_32186 = num(c.fn->held_()[0]); Box* y12_32207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_32206 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_32203 = c.fn->held_()[3];   
double a2_32241 = nx_32186; double b2_32242 = 0.0; double u_32243 = nx_32186; double v_32244 = 0.0;
double h5_32245 = ({ Value t64219 = y12_32207->v; (num(t64219) - num(y02_32206->v)); });
for (Walk t64220(l_32203); t64220.next();) { Value e_32246 = t64220.now();
{
double x_32247 = Jmod(num(e_32246), nx_32186); double y_32248 = double(i32((num(e_32246) / nx_32186)) | i32(0.0));
if (less(Value(y_32248), add(y02_32206->v, Value((h5_32245 * 0.68))), 1)) {
{
(void)(a2_32241 = Jmin(a2_32241, x_32247));
(void)(b2_32242 = Jmax(b2_32242, (x_32247 + 1.0)));
}
}
if (less(Value(y_32248), add(y02_32206->v, Value((h5_32245 * 0.4))), 0)) {
{
(void)(u_32243 = Jmin(u_32243, x_32247));
(void)(v_32244 = Jmax(v_32244, (x_32247 + 1.0)));
}
}
}
}
return Value(({ double t64223 = ({ double t64221 = b2_32242; (t64221 - a2_32241); }); (t64223 < (0.42 * ({ double t64222 = v_32244; (t64222 - u_32243); }))); }));
}
// at14 102798
Value f3911(Value x_32384, Value y_32385, Value b_32386, Value ex_32381, Value eb_32382) { 
return listed({Value(({ double t64397 = (num(element(ex_32381, 0.0)) * num(x_32384)); (t64397 + (num(element(eb_32382, 0.0)) * num(b_32386))); })), y_32385, Value(({ double t64398 = (num(element(ex_32381, 1.0)) * num(x_32384)); (t64398 + (num(element(eb_32382, 1.0)) * num(b_32386))); }))});
}
Value w3911(const Call& c) { (void)c; const Value ex_32381 = c.fn->held_()[0]; const Value eb_32382 = c.fn->held_()[1]; return Value(f3911(c[0], c[1], c[2], ex_32381, eb_32382)); }
// function 102849
Value w3926(const Call& c) { (void)c;   const double n3_32442 = num(c.fn->held_()[0]); const double more7_32454 = num(c.fn->held_()[1]); const double cx_32443 = num(c.fn->held_()[2]); const Value at14_32439 = c.fn->held_()[3]; const Value f3_32438 = c.fn->held_()[4]; const double y_32455 = num(c.fn->held_()[5]); const double cb_32444 = num(c.fn->held_()[6]);  Value __32456 = c[0]; Value e_32457 = c[1]; 
double a2_32458 = (((num(e_32457) / n3_32442) * M_PI) * 2.0); double c2_32459 = std::cos(a2_32458); double s2_32460 = std::sin(a2_32458); double w_32461 = ((more7_32454 + (2.6 * std::sin(((a2_32458 * 3.0) + cx_32443)))) + (1.5 * std::sin(((a2_32458 * 7.0) + 1.0))));
return ({ const Value t64458[] = {Value((cx_32443 + ((Jsign(c2_32459) * Jpow(std::fabs(c2_32459), 0.6)) * ((({ Value t64459 = get(f3_32438, NM(610), SITE(40096)); (num(t64459) - num(get(f3_32438, NM(304), SITE(40097)))); }) / 2.0) + w_32461)))), Value(y_32455), Value((cb_32444 + ((Jsign(s2_32460) * Jpow(std::fabs(s2_32460), 0.6)) * ((({ Value t64460 = get(f3_32438, NM(1680), SITE(40098)); (num(t64460) - num(get(f3_32438, NM(1679), SITE(40099)))); }) / 2.0) + w_32461))))}; call(at14_32439, undefined, t64458, uint32_t(3)); });
}
// F6 104038
double f4023(Value p_33102) { Globals& G = *now_; 
return ({ double t65642 = (-num(get(p_33102, NM(1646), SITE(40826)))); (t65642 - G.ARCH_3329); });
}
Value w4023(const Call& c) { (void)c;  return Value(f4023(c[0])); }
// function 104210
Value w4050(const Call& c) { (void)c;   const double z_33259 = num(c.fn->held_()[0]);  Value d_33264 = c[0]; 
return Value(less(add(d_33264, Value(60.0)), Value(z_33259), 1));
}
// soft9 106787
double f4173(Value t_33915) { Globals& G = *now_; 
return ({ (t_33915 = ({ const Value t67198[] = {t_33915}; call(G.clamp_25, undefined, t67198, uint32_t(1)); })); (({ double t67200 = ({ Value t67199 = t_33915; (num(t67199) * num(t_33915)); }); (t67200 * (3.0 - (2.0 * num(t_33915)))); })); });
}
// function 109604
Value w4338(const Call& c) { (void)c;     Value v_34776 = c[0]; 
return Value((num(v_34776) * 0.7));
}
// function 143779
Value w4564(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_36130 = c.fn->held_()[1]; Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_36133 = c.fn->held_()[3]; Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_36135 = c.fn->held_()[5];  Value e_36140 = c[0]; 
return ({ const Value t70973[] = {(truthy(({ Value t70978; t70978 = ({ const Value t70979 = get(e_36140, NM(1077), SITE(43919)); if (t70979.none()) goto L70977; get(t70979, NM(240), SITE(43920)); }); L70977: t70978; })) ? TX(2697) : (truthy(({ Value t70975; t70975 = lengthOf(({ const Value t70976 = get(e_36140, NM(1077), SITE(43916)); if (t70976.none()) goto L70974; get(t70976, NM(838), SITE(43917)); }), SITE(43918)); L70974: t70975; })) ? TX(2698) : TX(2699))), listed({TX(2700), get(c2_36130, NM(1), SITE(43921)), get(e_36140, NM(1), SITE(43922))}), made(SHAPE(680), {Value((truthy(({ Value t70981; t70981 = ({ const Value t70982 = get(e_36140, NM(1077), SITE(43923)); if (t70982.none()) goto L70980; get(t70982, NM(240), SITE(43924)); }); L70980: t70981; })) ? G.GASKETS_4322 : 0.0)), Value((truthy(({ Value t70984; t70984 = ({ const Value t70985 = get(e_36140, NM(1077), SITE(43925)); if (t70985.none()) goto L70983; get(t70985, NM(240), SITE(43926)); }); L70983: t70984; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t70986[] = {get(q2_36133, NM(122), SITE(43927))}; call(cap3_35960->v, undefined, t70986, uint32_t(1)); }), TX(2701), (truthy(get(e_36140, NM(382), SITE(43929))) ? TX(2702) : ({ const Value t70987[] = {get(e_36140, NM(1843), SITE(43928))}; call(cond2_35951->v, undefined, t70987, uint32_t(1)); })), TX(2645)}), ({ const Value t70988 = off3_36135; truthy(t70988) ? t70988 : (truthy(get(c2_36130, NM(1888), SITE(43930))) ? TX(2703) : TX(26)); })})}; call(ch2_35949->v, undefined, t70973, uint32_t(3)); });
}
// sellengine 143585
Value w4619(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; const Value need3_35939 = c.fn->held_()[1]; Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_36286 = c[0]; Value eid_36287 = c[1]; 
(void)({ const Value t71399[] = {s2_36286}; call(free4_35968, undefined, t71399, uint32_t(1)); });
Value e_36288 = ({ const Value t71400 = f4573(s2_36286); ({ const Value t71401[] = {Value(function(w4620, "", 1, {eid_36287}, 2))}; invoke(t71400, NM(332), SITE(44340), t71401, uint32_t(1)); }); });
(void)({ const Value t71402[] = {e_36288, TX(2772)}; call(need3_35939, undefined, t71402, uint32_t(2)); });
Value v_36289 = f4592(e_36288, round53_35963);
(void)({ const Value t71403[] = {s2_36286, v_36289, TX(2767)}; call(pay2_35936->v, undefined, t71403, uint32_t(3)); });
(void)({ Value t71407 = get(s2_36286, NM(1066), SITE(44342)); ({ const Value t71406 = ({ const Value t71404 = f4573(s2_36286); ({ const Value t71405[] = {Value(function(w4621, "", 1, {e_36288}, 2))}; invoke(t71404, NM(4), SITE(44341), t71405, uint32_t(1)); }); }); set(t71407, NM(1897), t71406, SITE(44343)); t71406; }); });
(void)({ const Value t71408[] = {s2_36286, glue({TX(2786), get(({ Value t71409 = G.KITS_163; element(t71409, get(e_36288, NM(117), SITE(44344))); }), NM(122), SITE(44345)), TX(2787), ({ const Value t71410[] = {v_36289}; call(money2_35962->v, undefined, t71410, uint32_t(1)); }), TX(2788)})}; call(note2_35935->v, undefined, t71408, uint32_t(2)); });
return undefined;
}
// pay 144049
Value f4660(Value s2_36379, Value v_36380, Value what_36381) { 
(void)(v_36380 = Value(Jround(num(v_36380))));
(void)({ const Value t71648 = s2_36379; const Value t71650 = get(t71648, NM(864), SITE(44566)); const Value t71651 = add(t71650, v_36380); set(t71648, NM(864), t71651, SITE(44567)); t71651; });
(void)({ Value t71655 = get(s2_36379, NM(1875), SITE(44569)); ({ const Value t71654 = ({ Value t71653 = ({ const Value t71652 = element(get(s2_36379, NM(1875), SITE(44568)), what_36381); truthy(t71652) ? t71652 : Value(0.0); }); add(t71653, v_36380); }); put(t71655, what_36381, t71654); t71654; }); });
if (truthy(v_36380)) {
{
(void)({ const Value t71658 = ({ const Value t71657 = s2_36379; Value t71656 = get(t71657, NM(1949), SITE(44570)); if (!truthy(t71656)) { t71656 = Value(array()); set(t71657, NM(1949), t71656, SITE(44571)); } t71656; }); ({ const Value t71659[] = {listed({what_36381, v_36380})}; invoke(t71658, NM(5), SITE(44572), t71659, uint32_t(1)); }); });
if (truthy(get(s2_36379, NM(1934), SITE(44573)))) {
(void)({ const Value t71662 = ({ const Value t71661 = get(s2_36379, NM(1934), SITE(44576)); Value t71660 = get(t71661, NM(1949), SITE(44574)); if (!truthy(t71660)) { t71660 = Value(array()); set(t71661, NM(1949), t71660, SITE(44575)); } t71660; }); ({ const Value t71663[] = {listed({what_36381, v_36380})}; invoke(t71662, NM(5), SITE(44577), t71663, uint32_t(1)); }); });
}
}
}
return v_36380;
}
Value w4660(const Call& c) { (void)c;  return Value(f4660(c[0], c[1], c[2])); }
// pcar 144384
Value w4698(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36503 = c.fn->held_()[0];   
return glue({({ const Value t72076[] = {({ const Value t72077[] = {get(get(get(q2_36503, NM(168), SITE(44897)), NM(910), SITE(44898)), NM(92), SITE(44899))}; call(G.a_4357, undefined, t72077, uint32_t(1)); })}; call(G.cap2_4397, undefined, t72076, uint32_t(1)); }), TX(2701), get(({ Value t72078 = G.CARS4_4344; element(t72078, get(get(get(q2_36503, NM(168), SITE(44900)), NM(910), SITE(44901)), NM(92), SITE(44902))); }), NM(374), SITE(44903)), TX(2881), ({ const Value t72079[] = {get(get(q2_36503, NM(168), SITE(44904)), NM(497), SITE(44905))}; call(G.money_4333, undefined, t72079, uint32_t(1)); }), TX(2882)});
}
// callBefore 145897
Value f4786(Value s2_36829) { Globals& G = *now_; 
Value e_36830 = get(s2_36829, NM(1934), SITE(45986));
if ((!truthy(e_36830) || !equal(get(e_36830, NM(1717), SITE(45987)), TX(501)))) {
return null;
}
Value race_36831 = ({ const bool t73233 = equal(get(e_36830, NM(1000), SITE(45988)), TX(2819)); !t73233 ? Value(t73233) : get(e_36830, NM(2002), SITE(45989)); });
if (!truthy(get(get(s2_36829, NM(1839), SITE(45990)), NM(1432), SITE(45991)))) {
return TX(3102);
}
if (!truthy(race_36831)) {
return null;
}
if ((less(get(e_36830, NM(942), SITE(45992)), Value(1.0), 1) && ({ Value t73234 = get(e_36830, NM(40), SITE(45993)); equal(t73234, get(e_36830, NM(942), SITE(45994))); }))) {
return TX(3103);
}
Value m3_36832 = ({ Value t73235 = get(s2_36829, NM(1877), SITE(45995)); element(t73235, get(e_36830, NM(2002), SITE(45996))); });
if (truthy(({ const bool t73238 = equal(get(e_36830, NM(9), SITE(45997)), TX(3013)); t73238 ? Value(t73238) : ({ const Value t73237 = m3_36832; !truthy(t73237) ? t73237 : Value(less(({ Value t73236 = get(m3_36832, NM(30), SITE(45998)); add(t73236, get(m3_36832, NM(168), SITE(45999))); }), Value(1.0), 1)); }); }))) {
return TX(3104);
}
if (((equal(get(e_36830, NM(9), SITE(46000)), TX(518)) && equal(get(e_36830, NM(40), SITE(46001)), Value(1.0))) && !truthy(get(e_36830, NM(2021), SITE(46002))))) {
{
Value l_36833 = ({ const Value t73239 = global(NM(2), SITE(46003)); ({ const Value t73240[] = {G.CLASSES_4370}; invoke(t73239, NM(421), SITE(46004), t73240, uint32_t(1)); }); }); Value k_36834 = ({ const Value t73241 = l_36833; ({ const Value t73242[] = {get(e_36830, NM(1960), SITE(46005))}; invoke(t73241, NM(334), SITE(46006), t73242, uint32_t(1)); }); }); Value was_36835 = ({ const Value t73243 = l_36833; ({ const Value t73244[] = {({ const Value t73245 = get(get(s2_36829, NM(1852), SITE(46007)), NM(2022), SITE(46008)); !t73245.none() ? t73245 : get(e_36830, NM(1960), SITE(46009)); })}; invoke(t73243, NM(334), SITE(46010), t73244, uint32_t(1)); }); });
if (less(k_36834, ({ const Value t73246 = get(get(s2_36829, NM(1852), SITE(46011)), NM(2023), SITE(46012)); !t73246.none() ? t73246 : k_36834; }), 1)) {
return TX(613);
}
if (less(k_36834, was_36835, 0)) {
return TX(3105);
}
}
}
return null;
}
// function 146426
Value w4822(const Call& c) { (void)c;     Value x_37006 = c[0]; 
return get(x_37006, NM(1961), SITE(46957));
}
// function 146592
Value w4849(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_37048 = c.fn->held_()[0]; const Value s2_37047 = c.fn->held_()[1];  Value q2_37068 = c[0]; 
Value m3_37069 = (truthy(get(q2_37068, NM(890), SITE(47208))) ? listed({made(SHAPE(746), {TX(26)})}) : ({ const Value t74392 = refs_37048; ({ const Value t74393[] = {Value(function(w4850, "", 1, {s2_37047, q2_37068}, 2))}; invoke(t74392, NM(41), SITE(47207), t74393, uint32_t(1)); }); })); Value good_37070 = ({ const Value t74398 = ({ const Value t74394 = m3_37069; ({ const Value t74395[] = {Value(function(w4851, "", 1, {}, 2))}; invoke(t74394, NM(332), SITE(47209), t74395, uint32_t(1)); }); }); truthy(t74398) ? t74398 : ({ const Value t74396 = m3_37069; ({ const Value t74397[] = {Value(function(w4852, "", 1, {}, 2))}; invoke(t74396, NM(332), SITE(47210), t74397, uint32_t(1)); }); }); }); double fast_37071 = (truthy(({ const Value t74407 = get(q2_37068, NM(1995), SITE(47216)); !truthy(t74407) ? t74407 : ({ Value t74405; t74405 = ({ const Value t74406 = good_37070; if (t74406.none()) goto L74404; get(t74406, NM(910), SITE(47217)); }); L74404: t74405; }); })) ? ({ double t74403 = f4665(get(good_37070, NM(910), SITE(47211)), undefined, undefined); (t74403 / num(({ const Value t74399 = global(NM(39), SITE(47212)); ({ Arr* t74400 = array(1); spread(t74400, ({ const Value t74401 = get(q2_37068, NM(1375), SITE(47213)); ({ const Value t74402[] = {Value(function(w4853, "", 1, {}, 2))}; invoke(t74401, NM(41), SITE(47214), t74402, uint32_t(1)); }); })); const Value t74400r = invoke(t74399, NM(259), SITE(47215), t74400->a, uint32_t(t74400->n)); keep(t74400); t74400r; }); }))); }) : 1.0);
return made(SHAPE(783), {q2_37068, (truthy(good_37070) ? TX(26) : ({ const Value t74412 = element(({ const Value t74410 = ({ const Value t74408 = m3_37069; ({ const Value t74409[] = {Value(function(w4854, "", 1, {}, 2))}; invoke(t74408, NM(41), SITE(47218), t74409, uint32_t(1)); }); }); ({ const Value t74411[] = {Value(function(w4855, "", 2, {}, 2))}; invoke(t74410, NM(21), SITE(47219), t74411, uint32_t(1)); }); }), 0.0); truthy(t74412) ? t74412 : TX(3401); })), (truthy(good_37070) ? ({ const Value t74413 = get(good_37070, NM(1998), SITE(47220)); !t74413.none() ? t74413 : Value(0.0); }) : ({ Value t74415 = get(q2_37068, NM(1917), SITE(47221)); add(t74415, ({ const Value t74414 = get(q2_37068, NM(1996), SITE(47222)); truthy(t74414) ? t74414 : Value(0.0); })); })), Value(({ double t74427 = ({ double t74426 = ({ Value t74422 = ({ Value t74421 = ({ Value t74418 = ({ const Value t74416[] = {q2_37068}; call(G.RANK_4543, undefined, t74416, uint32_t(1)); }); add(t74418, Value((truthy(({ const Value t74417 = get(q2_37068, NM(1995), SITE(47223)); !truthy(t74417) ? t74417 : Value(less(get(get(s2_37047, NM(1839), SITE(47224)), NM(942), SITE(47225)), Value(2.0), 1)); })) ? ((fast_37071 < 1.015) ? 5.0 : ((fast_37071 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t74421, Value((truthy(({ const Value t74420 = get(q2_37068, NM(1960), SITE(47226)); !truthy(t74420) ? t74420 : get(({ Value t74419 = get(s2_37047, NM(1930), SITE(47227)); element(t74419, get(q2_37068, NM(1960), SITE(47228))); }), NM(1961), SITE(47229)); })) ? 0.5 : 0.0))); }); (num(t74422) - (equal(get(q2_37068, NM(179), SITE(47230)), TX(3057)) ? 1.0 : 0.0)); }); (t74426 + (truthy(({ const Value t74425 = get(q2_37068, NM(1430), SITE(47231)); !truthy(t74425) ? t74425 : ({ const Value t74423 = refs_37048; ({ const Value t74424[] = {Value(function(w4856, "", 1, {s2_37047, q2_37068}, 2))}; invoke(t74423, NM(8), SITE(47232), t74424, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t74427 - (((equal(get(q2_37068, NM(9), SITE(47233)), TX(3036)) && !truthy(get(q2_37068, NM(1430), SITE(47234)))) && less(get(s2_37047, NM(18), SITE(47235)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 147440
Value w4898(const Call& c) { (void)c;     Value __37252 = c[0]; Value q2_37253 = c[1]; 
return q2_37253;
}
// function 147566
Value w4908(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37316 = c[0]; 
return f4943(p2_37316);
}
// plan4 148125
Value f4961(Value i_37451, Value V3_37452, Value stage2_37453) { Globals& G = *now_; 
Value A3_37454 = element(G.ART_1167, i_37451); double left_37455 = ({ double t75281 = (-num(get(V3_37452, NM(1039), SITE(47807)))); (t75281 / num(get(V3_37452, NM(117), SITE(47808)))); }); Value n3_37457 = get(A3_37454, NM(512), SITE(47809)); Value W8_37458 = Value(array()); double cx_37460 = ({ double t75283 = ({ Value t75282 = element(get(stage2_37453, NM(2075), SITE(47810)), 0.0); (num(t75282) - num(get(V3_37452, NM(1039), SITE(47811)))); }); (t75283 / num(get(V3_37452, NM(117), SITE(47812)))); }); Value S37_37461 = made(SHAPE(802), {TX(2152)});
(void)f4963(TX(3645), Value(cx_37460), 0.0, TX(3523), ({ Obj* t75284 = object(2); t75284->put(NM(160), listed({Value(0.98), Value(1.6)})); copyInto(t75284, S37_37461); Value{t75284}; }), W8_37458);
(void)f4963(TX(630), Value((cx_37460 + 0.05)), 1.6, TX(3645), ({ Obj* t75285 = object(2); t75285->put(NM(160), listed({Value(0.29), Value(0.34)})); copyInto(t75285, S37_37461); Value{t75285}; }), W8_37458);
(void)f4963(TX(3646), Value((cx_37460 + 0.385)), 1.6, TX(3645), ({ Obj* t75286 = object(2); t75286->put(NM(160), listed({Value(0.29), Value(0.095)})); copyInto(t75286, S37_37461); Value{t75286}; }), W8_37458);
(void)f4963(TX(3526), Value((cx_37460 + 0.69)), 1.6, TX(3645), ({ Obj* t75287 = object(2); t75287->put(NM(160), listed({Value(0.27), Value(0.17)})); copyInto(t75287, S37_37461); Value{t75287}; }), W8_37458);
(void)f4963(TX(51), Value((cx_37460 + 1.1)), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.98), Value(1.2)})}), W8_37458);
double wl_37462 = ({ double t75289 = ({ Value t75288 = element(get(stage2_37453, NM(317), SITE(47813)), 0.0); (num(t75288) - num(get(V3_37452, NM(1039), SITE(47814)))); }); (t75289 / num(get(V3_37452, NM(117), SITE(47815)))); }); double wr_37463 = ({ double t75292 = ({ Value t75291 = ({ Value t75290 = element(get(stage2_37453, NM(317), SITE(47816)), 0.0); add(t75290, element(get(stage2_37453, NM(317), SITE(47817)), 2.0)); }); (num(t75291) - num(get(V3_37452, NM(1039), SITE(47818)))); }); (t75292 / num(get(V3_37452, NM(117), SITE(47819)))); }); double wx_37464 = (cx_37460 + 1.12); double room7_37465 = Jmax(0.42, Jmin(1.5, ((wl_37462 - 0.12) - wx_37464)));
(void)f4963(TX(3530), Value(wx_37464), 1.92, TX(1068), made(SHAPE(190), {listed({Value(room7_37465), Value(0.92)})}), W8_37458);
(void)f4963(TX(3647), Value(wx_37464), 1.87, TX(1068), made(SHAPE(190), {listed({Value(room7_37465), Value(0.05)})}), W8_37458);
(void)f4963(TX(900), Value(((wx_37464 + (room7_37465 * 0.5)) - 0.18)), 1.92, TX(3647), made(SHAPE(190), {listed({Value(0.36), Value(0.32)})}), W8_37458);
(void)({ double t75299 = ({ double t75295 = ({ double t75294 = ({ Value t75293 = get(V3_37452, NM(67), SITE(47820)); (num(t75293) - num(element(get(stage2_37453, NM(317), SITE(47821)), 1.0))); }); (t75294 - num(element(get(stage2_37453, NM(317), SITE(47822)), 3.0))); }); (t75295 / num(get(V3_37452, NM(117), SITE(47823)))); }); f4963(TX(1509), Value(wl_37462), t75299, TX(1068), ({ Obj* t75296 = object(2); t75296->put(NM(160), listed({Value(({ Value t75297 = element(get(stage2_37453, NM(317), SITE(47824)), 2.0); (num(t75297) / num(get(V3_37452, NM(117), SITE(47825)))); })), Value(({ Value t75298 = element(get(stage2_37453, NM(317), SITE(47826)), 3.0); (num(t75298) / num(get(V3_37452, NM(117), SITE(47827)))); }))})); copyInto(t75296, S37_37461); Value{t75296}; }), W8_37458); });
(void)({ double t75300 = Jmax((wr_37463 + 0.1), num(add(n3_37457, Value(0.28)))); f4963(TX(3648), Value(t75300), 2.3, TX(1068), made(SHAPE(190), {listed({Value(0.62), Value(0.42)})}), W8_37458); });
(void)({ double t75301 = (Jmax((wr_37463 + 0.1), num(add(n3_37457, Value(0.28)))) + 0.1); f4963(TX(3649), Value(t75301), 1.86, TX(1068), made(SHAPE(190), {listed({Value(0.3), Value(0.32)})}), W8_37458); });
(void)({ Value t75302 = add(n3_37457, Value(0.3)); f4963(TX(3650), t75302, 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.34), Value(0.8)})}), W8_37458); });
(void)({ Value t75304 = add(n3_37457, Value(0.7)); f4963(TX(787), t75304, 0.0, TX(3523), ({ Obj* t75303 = object(3); t75303->put(NM(160), listed({Value(0.62), Value(1.13)})); t75303->put(NM(1363), Value(1.0)); copyInto(t75303, S37_37461); Value{t75303}; }), W8_37458); });
(void)({ Value t75306 = add(n3_37457, Value(1.52)); f4963(TX(1219), t75306, 1.64, TX(1068), ({ Obj* t75305 = object(2); t75305->put(NM(160), listed({Value(0.34), Value(0.34)})); copyInto(t75305, S37_37461); Value{t75305}; }), W8_37458); });
(void)({ Value t75308 = add(n3_37457, Value(1.62)); f4963(TX(3651), t75308, 0.0, TX(3523), ({ Obj* t75307 = object(3); t75307->put(NM(160), listed({Value(0.64), Value(1.4)})); t75307->put(NM(1363), Value(1.0)); copyInto(t75307, S37_37461); Value{t75307}; }), W8_37458); });
(void)({ Value t75309 = add(n3_37457, Value(1.98)); f4963(TX(3652), t75309, 1.72, TX(1068), made(SHAPE(190), {listed({Value(0.42), Value(0.3)})}), W8_37458); });
(void)({ Value t75311 = add(n3_37457, Value(2.86)); f4963(TX(3544), t75311, 0.7, TX(1068), ({ Obj* t75310 = object(1); copyInto(t75310, S37_37461); Value{t75310}; }), W8_37458); });
(void)f4963(TX(139), Value((cx_37460 + 1.2)), 1.0, TX(196), made(SHAPE(190), {listed({Value(0.0), Value(0.0)})}), W8_37458);
return made(SHAPE(803), {({ const Value t75312 = W8_37458; ({ const Value t75313[] = {Value(function(w4964, "", 1, {}, 2))}; invoke(t75312, NM(4), SITE(47828), t75313, uint32_t(1)); }); }), ({ const Value t75314 = global(NM(2), SITE(47829)); ({ const Value t75315[] = {({ const Value t75316 = W8_37458; ({ const Value t75317[] = {Value(function(w4965, "", 1, {}, 2))}; invoke(t75316, NM(41), SITE(47830), t75317, uint32_t(1)); }); })}; invoke(t75314, NM(1065), SITE(47831), t75315, uint32_t(1)); }); }), Value((num(get(A3_37454, NM(514), SITE(47832))) - 0.3)), add(n3_37457, Value(0.3)), Value((num(({ Value t75318 = get(A3_37454, NM(514), SITE(47833)); add(t75318, get(A3_37454, NM(512), SITE(47834))); })) / 2.0)), Value(left_37455), Value((left_37455 + ({ Value t75319 = get(V3_37452, NM(30), SITE(47835)); (num(t75319) / num(get(V3_37452, NM(117), SITE(47836)))); }))), add(n3_37457, Value(2.64)), Value(cx_37460)});
}
Value w4961(const Call& c) { (void)c;  return Value(f4961(c[0], c[1], c[2])); }
// function 148174
Value w4972(const Call& c) { (void)c;   const Value s2_37479 = c.fn->held_()[0];  Value p2_37496 = c[0]; 
(void)({ const Value t75367 = p2_37496; ({ const Value t75368[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3654), Value(1.0), Value(0.015)}; invoke(t75367, NM(108), SITE(47878), t75368, uint32_t(7)); }); });
(void)({ const Value t75369 = p2_37496; ({ const Value t75370[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3657)}; invoke(t75369, NM(108), SITE(47879), t75370, uint32_t(5)); }); });
if (!equal(get(s2_37479, NM(2079), SITE(47880)), Value(1.0))) {
(void)({ const Value t75371 = p2_37496; ({ const Value t75372[] = {Value(0.09), Value(0.13), Value(function(w4973, "", 1, {}, 2)), Value((-0.75))}; invoke(t75371, NM(410), SITE(47881), t75372, uint32_t(4)); }); });
}
(void)({ const Value t75373 = p2_37496; ({ const Value t75374[] = {TX(3658), Value(0.15), Value(0.025), Value(0.05), TX(259)}; invoke(t75373, NM(104), SITE(47882), t75374, uint32_t(5)); }); });
return undefined;
}
// function 149765
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const double W8_37975 = num(c.fn->held_()[0]); const Value dim10_37963 = c.fn->held_()[1]; const Value D9_37961 = c.fn->held_()[2]; const Value R3_37960 = c.fn->held_()[3]; const bool sn_37967 = truthy(c.fn->held_()[4]); const Value d_37962 = c.fn->held_()[5];  Value p2_37998 = c[0]; 
double E2_37999 = 2.62; double top2_38000 = (E2_37999 + (W8_37975 * 0.36));
(void)({ const Value t76493 = p2_37998; ({ const Value t76494[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_37975), Value(0.0)}), listed({Value(W8_37975), Value(E2_37999)}), listed({Value((W8_37975 / 2.0)), Value(top2_38000)}), listed({Value(0.0), Value(E2_37999)})}), ({ const Value t76495[] = {get(D9_37961, NM(317), SITE(48493))}; call(dim10_37963, undefined, t76495, uint32_t(1)); })}; invoke(t76493, NM(584), SITE(48494), t76494, uint32_t(2)); }); });
(void)({ const Value t76496 = get(p2_37998, NM(0), SITE(48495)); invoke(t76496, NM(54), SITE(48496), nullptr, uint32_t(0)); });
(void)({ const Value t76497 = get(p2_37998, NM(0), SITE(48497)); invoke(t76497, NM(141), SITE(48498), nullptr, uint32_t(0)); });
(void)({ const Value t76498 = get(p2_37998, NM(0), SITE(48499)); ({ const Value t76499[] = {Value(0.0), Value(0.0)}; invoke(t76498, NM(148), SITE(48500), t76499, uint32_t(2)); }); });
(void)({ const Value t76500 = get(p2_37998, NM(0), SITE(48501)); ({ const Value t76501[] = {Value(W8_37975), Value(0.0)}; invoke(t76500, NM(147), SITE(48502), t76501, uint32_t(2)); }); });
(void)({ const Value t76502 = get(p2_37998, NM(0), SITE(48503)); ({ const Value t76503[] = {Value(W8_37975), Value(E2_37999)}; invoke(t76502, NM(147), SITE(48504), t76503, uint32_t(2)); }); });
(void)({ const Value t76504 = get(p2_37998, NM(0), SITE(48505)); ({ const Value t76505[] = {Value((W8_37975 / 2.0)), Value(top2_38000)}; invoke(t76504, NM(147), SITE(48506), t76505, uint32_t(2)); }); });
(void)({ const Value t76506 = get(p2_37998, NM(0), SITE(48507)); ({ const Value t76507[] = {Value(0.0), Value(E2_37999)}; invoke(t76506, NM(147), SITE(48508), t76507, uint32_t(2)); }); });
(void)({ const Value t76508 = get(p2_37998, NM(0), SITE(48509)); invoke(t76508, NM(146), SITE(48510), nullptr, uint32_t(0)); });
(void)({ const Value t76509 = get(p2_37998, NM(0), SITE(48511)); invoke(t76509, NM(262), SITE(48512), nullptr, uint32_t(0)); });
if (truthy(get(D9_37961, NM(2114), SITE(48513)))) {
{
{ double r_38004 = 0.0;
for (; (r_38004 < 58.0); (r_38004 = (r_38004 + 1.0))) {
{ double c2_38005 = (-1.0);
for (; (c2_38005 < (W8_37975 / 0.22)); (c2_38005 = (c2_38005 + 1.0))) {
if (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_38006 = ({ double t76512 = (c2_38005 * 0.22); (t76512 + (truthy(double(i32(r_38004) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_38007 = ({ const Value t76513[] = {Value(q2_38006), Value(0.0), Value(W8_37975)}; call(G.clamp36_4700, undefined, t76513, uint32_t(3)); }); Value e_38008 = ({ const Value t76514[] = {Value((q2_38006 + 0.21)), Value(0.0), Value(W8_37975)}; call(G.clamp36_4700, undefined, t76514, uint32_t(3)); });
if (less(e_38008, l_38007, 1)) {
(void)({ const Value t76515 = p2_37998; ({ const Value t76516[] = {l_38007, Value((r_38004 * 0.075)), Value((num(e_38008) - num(l_38007))), Value(0.068), ({ const Value t76517[] = {({ const Value t76518[] = {({ const Value t76519[] = {get(D9_37961, NM(317), SITE(48514))}; call(G.hex11_4710, undefined, t76519, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc13_4708, undefined, t76518, uint32_t(3)); })}; call(dim10_37963, undefined, t76517, uint32_t(1)); }), Value(0.0)}; invoke(t76515, NM(108), SITE(48515), t76516, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_38009 = 0.0;
for (; (n3_38009 < (W8_37975 * 300.0)); (n3_38009 = (n3_38009 + 1.0))) {
(void)({ const Value t76521 = p2_37998; ({ const Value t76522[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * W8_37975)), Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t76523[] = {({ const Value t76524[] = {({ const Value t76525[] = {get(D9_37961, NM(317), SITE(48516))}; call(G.hex11_4710, undefined, t76525, uint32_t(1)); }), (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc13_4708, undefined, t76524, uint32_t(3)); }), Value(0.6)}; call(dim10_37963, undefined, t76523, uint32_t(2)); }), Value(0.0)}; invoke(t76521, NM(108), SITE(48517), t76522, uint32_t(6)); }); });
} }
}
(void)({ const Value t76526 = p2_37998; ({ const Value t76527[] = {Value(0.0), Value(0.0), Value(W8_37975), Value(0.26), ({ const Value t76528[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim10_37963, undefined, t76528, uint32_t(1)); })}; invoke(t76526, NM(108), SITE(48518), t76527, uint32_t(5)); }); });
(void)({ const Value t76529 = get(p2_37998, NM(0), SITE(48519)); invoke(t76529, NM(61), SITE(48520), nullptr, uint32_t(0)); });
(void)({ const Value t76530 = p2_37998; ({ const Value t76531[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_37999), ({ const Value t76532[] = {get(D9_37961, NM(1037), SITE(48521))}; call(dim10_37963, undefined, t76532, uint32_t(1)); }), Value(0.0)}; invoke(t76530, NM(108), SITE(48522), t76531, uint32_t(6)); }); });
(void)({ const Value t76533 = p2_37998; ({ const Value t76534[] = {Value((W8_37975 - 0.05)), Value(0.0), Value(0.08), Value(E2_37999), ({ const Value t76535[] = {get(D9_37961, NM(1037), SITE(48523))}; call(dim10_37963, undefined, t76535, uint32_t(1)); }), Value(0.0)}; invoke(t76533, NM(108), SITE(48524), t76534, uint32_t(6)); }); });
for (Walk t76536(listed({Value(0.0), Value(1.0)})); t76536.next();) { Value u_38010 = t76536.now();
{

(void)({ const Value t76537 = p2_37998; ({ const Value t76538[] = {listed({listed({Value(f5108((-0.32), u_38010, W8_37975)), Value((E2_37999 - 0.26))}), listed({Value(f5108((W8_37975 / 2.0), u_38010, W8_37975)), Value((top2_38000 + 0.06))}), listed({Value(f5108((W8_37975 / 2.0), u_38010, W8_37975)), Value((top2_38000 + 0.3))}), listed({Value(f5108((-0.32), u_38010, W8_37975)), Value((E2_37999 - 0.02))})}), ({ const Value t76539[] = {get(D9_37961, NM(1037), SITE(48525))}; call(dim10_37963, undefined, t76539, uint32_t(1)); })}; invoke(t76537, NM(584), SITE(48526), t76538, uint32_t(2)); }); });
(void)({ const Value t76540 = p2_37998; ({ const Value t76541[] = {listed({listed({Value(f5108((-0.36), u_38010, W8_37975)), Value((E2_37999 - 0.03))}), listed({Value(f5108((W8_37975 / 2.0), u_38010, W8_37975)), Value((top2_38000 + 0.29))}), listed({Value(f5108((W8_37975 / 2.0), u_38010, W8_37975)), Value((top2_38000 + 0.4))}), listed({Value(f5108((-0.4), u_38010, W8_37975)), Value((E2_37999 + 0.05))})}), ({ const Value t76542[] = {(sn_37967 ? TX(3816) : ({ const Value t76543 = get(D9_37961, NM(217), SITE(48527)); truthy(t76543) ? t76543 : TX(3851); }))}; call(dim10_37963, undefined, t76542, uint32_t(1)); })}; invoke(t76540, NM(584), SITE(48528), t76541, uint32_t(2)); }); });
}
}
(void)({ const Value t76544 = p2_37998; ({ const Value t76545[] = {listed({listed({Value((W8_37975 - 0.26)), Value(0.1)}), listed({Value((W8_37975 - 0.26)), Value((E2_37999 - 0.1))}), listed({Value((W8_37975 + 0.16)), Value((E2_37999 - 0.02))})}), ({ const Value t76546[] = {TX(3852)}; call(dim10_37963, undefined, t76546, uint32_t(1)); }), Value(0.07)}; invoke(t76544, NM(223), SITE(48529), t76545, uint32_t(3)); }); });
(void)({ const Value t76547 = p2_37998; ({ const Value t76548[] = {listed({listed({Value((W8_37975 - 0.26)), Value(0.12)}), listed({Value((W8_37975 - 0.1)), Value(0.04)})}), ({ const Value t76549[] = {TX(3852)}; call(dim10_37963, undefined, t76549, uint32_t(1)); }), Value(0.07)}; invoke(t76547, NM(223), SITE(48530), t76548, uint32_t(3)); }); });
for (Walk t76550(listed({Value(0.8), Value(2.0)})); t76550.next();) { Value y_38013 = t76550.now();
(void)({ const Value t76551 = p2_37998; ({ const Value t76552[] = {Value((W8_37975 - 0.31)), y_38013, Value(0.1), Value(0.04), ({ const Value t76553[] = {TX(3853)}; call(dim10_37963, undefined, t76553, uint32_t(1)); }), Value(0.0)}; invoke(t76551, NM(108), SITE(48531), t76552, uint32_t(6)); }); });
}
(void)({ const Value t76554 = p2_37998; ({ const Value t76555[] = {Value((W8_37975 / 2.0)), Value(3.05), Value(function(w5109, "", 1, {dim10_37963, D9_37961, d_37962}, 2))}; invoke(t76554, NM(410), SITE(48532), t76555, uint32_t(3)); }); });
return undefined;
}
// function 149883
Value w5122(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38047 = c[0]; 
(void)({ const Value t76713 = p2_38047; ({ const Value t76714[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t76713, NM(289), SITE(48596), t76714, uint32_t(3)); }); });
(void)({ const Value t76715 = p2_38047; ({ const Value t76716[] = {Value(0.08), Value(0.0), Value(function(w5123, "", 1, {dim10_37963}, 2)), Value((-0.14))}; invoke(t76715, NM(410), SITE(48597), t76716, uint32_t(4)); }); });
return undefined;
}
// function 149955
Value w5131(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p3_38070 = c[0]; 
(void)({ const Value t76858 = p3_38070; ({ const Value t76859[] = {Value(0.0), Value(0.0), Value(0.31), TX(1692)}; invoke(t76858, NM(94), SITE(48646), t76859, uint32_t(4)); }); });
(void)({ const Value t76860 = p3_38070; ({ const Value t76861[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t76862[] = {TX(1679)}; call(dim10_37963, undefined, t76862, uint32_t(1)); })}; invoke(t76860, NM(94), SITE(48647), t76861, uint32_t(4)); }); });
return undefined;
}
// function 150707
Value w5188(const Call& c) { (void)c;     Value p3_38218 = c[0]; 
(void)({ const Value t77418 = p3_38218; ({ const Value t77419[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(3820), Value(0.005)}; invoke(t77418, NM(168), SITE(48952), t77419, uint32_t(3)); }); });
(void)({ const Value t77420 = p3_38218; ({ const Value t77421[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3743)}; invoke(t77420, NM(108), SITE(48953), t77421, uint32_t(5)); }); });
(void)({ const Value t77422 = p3_38218; ({ const Value t77423[] = {TX(4043), Value(0.005), Value(0.01), Value(0.035), TX(4044)}; invoke(t77422, NM(104), SITE(48954), t77423, uint32_t(5)); }); });
(void)({ const Value t77424 = p3_38218; ({ const Value t77425[] = {TX(4045), Value(0.005), Value((-0.032)), Value(0.035), TX(3813)}; invoke(t77424, NM(104), SITE(48955), t77425, uint32_t(5)); }); });
return undefined;
}
// diesel 151219
Value f5218(Value p_38301, Value s2_38302) { Globals& G = *now_; if (missing(s2_38302)) s2_38302 = Value(object()); 
(void)({ const Value t77634 = p_38301; ({ const Value t77635[] = {Value(0.0), Value(0.0), Value(function(w5219, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t77634, NM(410), SITE(49078), t77635, uint32_t(6)); }); });
double a2_38303 = (-0.66);
{ double n3_38306 = 0.0;
for (; (n3_38306 < 9.0); (n3_38306 = (n3_38306 + 1.0))) {
(void)({ const Value t77637 = p_38301; ({ const Value t77638[] = {Value(((a2_38303 + 0.06) + (n3_38306 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4098), Value(0.0)}; invoke(t77637, NM(108), SITE(49079), t77638, uint32_t(6)); }); });
} }
Value R3_38304 = ({ const Value t77639[] = {Value(9.0)}; call(G.rng6_4775, undefined, t77639, uint32_t(1)); });
if (!equal(get(s2_38302, NM(953), SITE(49080)), Value(0.0))) {
{ double n3_38307 = 0.0;
for (; (n3_38307 < 4.0); (n3_38307 = (n3_38307 + 1.0))) {
{
double x_38308 = (((a2_38303 + 0.19) + (n3_38307 * 0.135)) + 0.02);
(void)({ const Value t77641 = p_38301; ({ const Value t77642[] = {Value((x_38308 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_38304, undefined, nullptr, uint32_t(0)))))), TX(4087), Value(0.0)}; invoke(t77641, NM(108), SITE(49081), t77642, uint32_t(6)); }); });
{ double e_38309 = 0.0;
for (; (e_38309 < 7.0); (e_38309 = (e_38309 + 1.0))) {
{
double q2_38310 = ((x_38308 - 0.012) + (e_38309 * 0.008)); double h4_38311 = (0.06 + (0.11 * num(call(R3_38304, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t77644 = p_38301; ({ const Value t77645[] = {glue({TX(1625), Value(q2_38310), TX(4099), Value((q2_38310 + 0.01)), TX(190), Value((0.3 + (h4_38311 * 0.6))), TX(190), Value((q2_38310 + ((num(call(R3_38304, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(190), Value((0.3 + h4_38311))}), Value(0.0), (truthy(double(i32(e_38309) & i32(1.0))) ? TX(4100) : TX(4101)), Value(0.007)}; invoke(t77644, NM(766), SITE(49082), t77645, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t77646 = p_38301; ({ const Value t77647[] = {Value((a2_38303 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1647), Value(0.0), Value(0.01)}; invoke(t77646, NM(108), SITE(49083), t77647, uint32_t(7)); }); });
(void)({ const Value t77648 = p_38301; ({ const Value t77649[] = {glue({TX(1625), Value((a2_38303 + 1.05)), TX(4102), Value((a2_38303 + 1.17)), TX(4103)}), Value(0.0), TX(1647), Value(0.009)}; invoke(t77648, NM(766), SITE(49084), t77649, uint32_t(4)); }); });
(void)({ const Value t77650 = p_38301; ({ const Value t77651[] = {Value((a2_38303 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1658), Value(0.0)}; invoke(t77650, NM(108), SITE(49085), t77651, uint32_t(6)); }); });
{ double n3_38312 = 0.0;
for (; (n3_38312 < 12.0); (n3_38312 = (n3_38312 + 1.0))) {
{
double x_38313 = ((a2_38303 + 0.1) + (num(call(R3_38304, undefined, nullptr, uint32_t(0))) * 1.1)); double y_38314 = (0.675 + (num(call(R3_38304, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t77653 = p_38301; ({ const Value t77654[] = {listed({listed({Value(x_38313), Value(y_38314)}), listed({Value(((x_38313 + 0.03) + (num(call(R3_38304, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_38314 + ((num(call(R3_38304, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1646), Value(0.004)}; invoke(t77653, NM(168), SITE(49086), t77654, uint32_t(3)); }); });
}
} }
for (Walk t77655(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t77655.next();) { const Value t77656 = listOf(t77655.now()); Value n3_38315 = element(t77656, 0.0); Value x_38316 = element(t77656, 1.0);
(void)({ const Value t77657 = p_38301; ({ const Value t77658[] = {add(Value(a2_38303), x_38316), Value(0.71), Value(function(w5220, "", 1, {n3_38315}, 2))}; invoke(t77657, NM(410), SITE(49087), t77658, uint32_t(3)); }); });
}
return undefined;
}
// fx 151986
Value w5293(const Call& c) { Globals& G = *now_; (void)c;   const Value d_38522 = c.fn->held_()[0]; const Value G15_38524 = c.fn->held_()[1]; const Value t_38530 = c.fn->held_()[2];  Value x_38533 = c[0]; Value V3_38534 = c[1]; 
if (equal(get(d_38522, NM(117), SITE(49391)), TX(2500))) {
(void)({ const Value t78173[] = {x_38533, V3_38534, G15_38524, t_38530, Value(0.5)}; call(G.fumes2_4806, undefined, t78173, uint32_t(5)); });
}
return undefined;
}
// function 152254
Value w5387(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38803 = c[0]; 
(void)({ const Value t78641[] = {p2_38803, Value(0.52)}; call(G.half3_4779, undefined, t78641, uint32_t(2)); });
(void)({ const Value t78642 = p2_38803; ({ const Value t78643[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4199), Value(0.0)}; invoke(t78642, NM(584), SITE(49717), t78643, uint32_t(3)); }); });
(void)({ const Value t78644 = p2_38803; ({ const Value t78645[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4198), Value(0.05)}; invoke(t78644, NM(168), SITE(49718), t78645, uint32_t(3)); }); });
return undefined;
}
// function 152502
Value w5420(const Call& c) { Globals& G = *now_; (void)c;   const double from3_38989 = num(c.fn->held_()[0]);  Value n4_38994 = c[0]; 
return listed({Value(((from3_38989 + 0.02) + (num(n4_38994) * G.NUT2_4834))), (less(n4_38994, Value(4.0), 0) ? TX(4246) : TX(4244))});
}
// function 152690
Value w5472(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39165 = c.fn->held_()[0];  Value p2_39174 = c[0]; 
return ({ const Value t79314[] = {p2_39174, made(SHAPE(930), {Value(less(t_39165, Value(2.18), 1)), Value((less(t_39165, Value(2.1), 0) ? (num(t_39165) * 9.0) : (num(t_39165) * 3.0)))})}; call(G.turbo_1358, undefined, t79314, uint32_t(2)); });
}
// fx 155469
Value w5591(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39671 = c.fn->held_()[0]; const Value e_39665 = c.fn->held_()[1];  Value x_39674 = c[0]; Value V3_39675 = c[1]; 
{ double n3_39676 = 0.0;
for (; (n3_39676 < 8.0); (n3_39676 = (n3_39676 + 1.0))) {
{
Value f3_39677 = f47(t_39671, 0.9, n3_39676, Value(8.0), undefined);
(void)({ const Value t80221[] = {x_39674, Value(({ Value t80225 = ({ const Value t80222 = V3_39675; ({ const Value t80223[] = {get(e_39665, NM(0), SITE(50772))}; invoke(t80222, NM(90), SITE(50773), t80223, uint32_t(1)); }); }); (num(t80225) - ({ double t80224 = (num(f3_39677) * 0.9); (t80224 * num(get(V3_39675, NM(117), SITE(50774)))); })); })), Value(({ Value t80228 = get(V3_39675, NM(33), SITE(50775)); (num(t80228) - ({ Value t80227 = ({ Value t80226 = get(e_39665, NM(33), SITE(50776)); add(t80226, Value((num(f3_39677) * 0.35))); }); (num(t80227) * num(get(V3_39675, NM(117), SITE(50777)))); })); })), Value(({ double t80229 = (0.05 + (num(f3_39677) * 0.2)); (t80229 * num(get(V3_39675, NM(117), SITE(50778)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_39677))))}; call(G.puff2_4945, undefined, t80221, uint32_t(6)); });
}
} }
return undefined;
}
// view 155485
Value w5594(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39681 = c.fn->held_()[0]; const Value a2_39683 = c.fn->held_()[1];  Value t_39690 = c[0]; 
return listed({Value((num(add(add(get(G15_39681, NM(514), SITE(50784)), a2_39683), Value(1.4))) / 2.0)), ({ const Value t80234[] = {Value(1.5), Value(1.2), ({ const Value t80235[] = {t_39690, Value(2.0), Value(5.0)}; call(G.S35_4943, undefined, t80235, uint32_t(3)); })}; call(G.mix31_4940, undefined, t80234, uint32_t(3)); }), Value(1.12)});
}
// function 155588
Value w5623(const Call& c) { (void)c;     Value p2_39801 = c[0]; 
(void)({ const Value t80363 = p2_39801; ({ const Value t80364[] = {TX(4363), TX(4364)}; invoke(t80363, NM(766), SITE(50855), t80364, uint32_t(2)); }); });
(void)({ const Value t80365 = p2_39801; ({ const Value t80366[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4364), Value(0.026)}; invoke(t80365, NM(168), SITE(50856), t80366, uint32_t(3)); }); });
(void)({ const Value t80367 = p2_39801; ({ const Value t80368[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(204), Value(0.014)}; invoke(t80367, NM(158), SITE(50857), t80368, uint32_t(7)); }); });
return undefined;
}
// function 160379
Value w5644(const Call& c) { (void)c;   const Value list4_39890 = c.fn->held_()[0];  Value f3_39895 = c[0]; 
return ({ const Value t80593 = list4_39890; ({ const Value t80594[] = {f3_39895}; invoke(t80593, NM(332), SITE(51050), t80594, uint32_t(1)); }); });
}
// fuelOn 162157
Value f5698() { Globals& G = *now_; 
if ((less(get(get(G.host3_5156, NM(919), SITE(51932)), NM(2275), SITE(51933)), Value(0.0), 2) && less(get(get(G.host3_5156, NM(919), SITE(51934)), NM(1777), SITE(51935)), Value(2.0), 0))) {
return ({ const Value t81373 = G.host3_5156; ({ const Value t81374[] = {TX(17), made(SHAPE(1009), {Value(Jmin(10.0, num(get(get(get(G.S36_5175, NM(910), SITE(51936)), NM(1973), SITE(51937)), NM(260), SITE(51938)))))})}; invoke(t81373, NM(2207), SITE(51939), t81374, uint32_t(2)); }); });
}
(void)({ Value t81377 = G.tour_5348; ({ const bool t81376 = ({ const bool t81375 = true; set(G.tour_5348, NM(2276), Value(t81375), SITE(51940)); t81375; }); set(t81377, NM(497), Value(t81376), SITE(51941)); t81376; }); });
(void)({ const Value t81378[] = {Value(15.0)}; call(G.buzz_5207, undefined, t81378, uint32_t(1)); });
return undefined;
}
// el2 10
Value f5725(Value no_40161) { 
return made(SHAPE(1014), {Value(object()), made(SHAPE(1015), {Value(function(w5726, "contains", 0, {}, 2)), no_40161, no_40161}), Value(object()), no_40161, no_40161, no_40161, Value(function(w5727, "getContext", 0, {}, 2))});
}
Value w5725(const Call& c) { (void)c; const Value no_40161 = c.fn->held_()[0]; return Value(f5725(no_40161)); }
// blend 456
Value w5804(const Call& c) { Globals& G = *now_; (void)c;     Value a2_40333 = c[0]; Value b_40334 = c[1]; Value t_40335 = c[2]; 
if ((equal(a2_40333, b_40334) || less(t_40335, Value(0.0), 2))) {
return a2_40333;
}
if (less(t_40335, Value(1.0), 3)) {
return b_40334;
}
Value o_40336 = made(SHAPE(1031), {(less(t_40335, Value(0.5), 0) ? get(a2_40333, NM(1), SITE(53384)) : get(b_40334, NM(1), SITE(53385))), get(a2_40333, NM(1), SITE(53386)), get(b_40334, NM(1), SITE(53387)), t_40335});
for (Walk t82723(G.FIELDS_37); t82723.next();) { Value k_40337 = t82723.now();
(void)({ const Value t82725 = ({ const Value t82724[] = {element(a2_40333, k_40337), element(b_40334, k_40337), t_40335}; call(G.mix_26, undefined, t82724, uint32_t(3)); }); put(o_40336, k_40337, t82725); t82725; });
}
return o_40336;
}
// dec 1152
Value w5860(const Call& c) { (void)c; Value self = c.self;    Value kind3_40771 = c[0]; Value t83565 = c[1]; if (t83565.undef()) t83565 = Value(0.0); Value d_40772 = t83565; 
return Value(Jmax(0.0, num(add(d_40772, ({ const Value t83566 = element(element(get(self, NM(529), SITE(54079)), kind3_40771), 3.0); truthy(t83566) ? t83566 : Value(0.0); })))));
}
// constructor 1938
Value w5955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41153 = c[0]; 
(void)({ const Value t84528 = ({ const Value t84527[] = {el2_41153}; construct(G.Surface_130, t84527, uint32_t(1)); }); set(self, NM(64), t84528, SITE(54961)); t84528; });
return self;
}
// function 2333
Value w6008(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41417 = c.fn->held_()[0];  Value n3_41422 = c[0]; Value i_41423 = c[1]; 
return ({ const Value t85113 = p_41417; ({ Arr* t85114 = array(5); spread(t85114, element(get(self, NM(186), SITE(55364)), i_41423)); t85114->push(Value(18.6)); t85114->push(Value((-125.0))); t85114->push(Value(125.0)); t85114->push(made(SHAPE(1069), {Value(4.0), n3_41422, TX(1692), Value(1.6), TX(4947), Value(7.2), Value(0.56), ((equal(i_41423, Value(0.0)) || equal(i_41423, Value(3.0))) ? TX(4946) : null)})); const Value t85114r = invoke(t85113, NM(1114), SITE(55365), t85114->a, uint32_t(t85114->n)); keep(t85114); t85114r; }); });
}
// function 3736
Value w6118(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42243 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42248 = c.fn->held_()[3]; const Value hub2_42249 = c.fn->held_()[4];  Value f3_42250 = c[0]; Value i_42251 = c[1]; 
const Value t87234 = listOf(element(get(self, NM(1135), SITE(56582)), i_42251)); Value X_42252 = element(t87234, 0.0); Value y_42253 = element(t87234, 1.0);
(void)({ const Value t87235 = p_42243; ({ const Value t87236[] = {X_42252, y_42253, ({ const Value t87237[] = {Value(((-120.0) + (240.0 * num(({ const Value t87238[] = {f3_42250, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87238, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87237, uint32_t(1)); }), TX(4837), Value(22.0), Value(2.0), N8_42248, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87235, NM(527), SITE(56583), t87236, uint32_t(9)); }); });
(void)({ const Value t87239 = p_42243; ({ const Value t87240[] = {X_42252, y_42253, Value(5.0), hub2_42249}; invoke(t87239, NM(215), SITE(56584), t87240, uint32_t(4)); }); });
(void)({ const Value t87241 = p_42243; ({ const Value t87242[] = {X_42252, y_42253, Value(5.0), Value(0.7), TX(5256)}; invoke(t87241, NM(313), SITE(56585), t87242, uint32_t(5)); }); });
return undefined;
}
// arc2 3984
Value f6145(Value f3_42408, Value t_42409, Value c2_42410, Value p_42398, Value S37_42399) { 
{ Value r_42411 = f3_42408;
for (; ({ Value t87632 = r_42411; less(t87632, Value((num(t_42409) - 1.0)), 0); }); (void)(r_42411 = add(r_42411, Value(500.0)))) {
(void)({ const Value t87633 = p_42398; ({ const Value t87634[] = {S37_42399, add(r_42411, Value(25.0)), Value(Jmin(num(add(r_42411, Value(475.0))), num(t_42409))), Value(60.5), Value(3.6), c2_42410}; invoke(t87633, NM(881), SITE(56810), t87634, uint32_t(6)); }); });
} }
return undefined;
}
// back 4094
Value w6155(const Call& c) { (void)c;   const Value figured_41270 = c.fn->held_()[0]; const Value SOFT7_41259 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2]; const double PI42_41266 = num(c.fn->held_()[3]);  Value p_42500 = c[0]; Value S37_42501 = c[1]; Value D9_42502 = c[2]; 
Value W8_42503 = TX(4781); Value x_42504 = get(p_42500, NM(0), SITE(56884));
(void)({ const Value t87753 = p_42500; ({ const Value t87754[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t87755 = p_42500; ({ const Value t87756[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5404), TX(5377), TX(1673)}; invoke(t87755, NM(1043), SITE(56885), t87756, uint32_t(7)); }); }), TX(5097), Value(1.4)}; invoke(t87753, NM(250), SITE(56886), t87754, uint32_t(5)); }); });
(void)({ const Value t87757 = p_42500; ({ const Value t87758[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t87759 = p_42500; ({ const Value t87760[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5405), TX(5406), TX(5407)}; invoke(t87759, NM(1043), SITE(56887), t87760, uint32_t(7)); }); }), TX(5408), Value(1.2)}; invoke(t87757, NM(250), SITE(56888), t87758, uint32_t(5)); }); });
(void)({ const Value t87761 = p_42500; ({ const Value t87762[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(3856)}; invoke(t87761, NM(235), SITE(56889), t87762, uint32_t(5)); }); });
(void)({ const Value t87763 = p_42500; ({ const Value t87764[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t87765 = p_42500; ({ const Value t87766[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5409), TX(5410), TX(5411)}; invoke(t87765, NM(1043), SITE(56890), t87766, uint32_t(7)); }); })}; invoke(t87763, NM(215), SITE(56891), t87764, uint32_t(4)); }); });
(void)({ const Value t87767 = p_42500; ({ const Value t87768[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5408)}; invoke(t87767, NM(313), SITE(56892), t87768, uint32_t(5)); }); });
(void)({ const Value t87769 = p_42500; ({ const Value t87770[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(4844)}; invoke(t87769, NM(215), SITE(56893), t87770, uint32_t(4)); }); });
(void)({ const Value t87771 = p_42500; ({ const Value t87772[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1520), TX(5089)}; invoke(t87771, NM(661), SITE(56894), t87772, uint32_t(5)); }); });
(void)({ const Value t87773 = p_42500; ({ const Value t87774[] = {Value(72.0), Value(8.0), Value(61.0), TX(4844)}; invoke(t87773, NM(215), SITE(56895), t87774, uint32_t(4)); }); });
(void)({ const Value t87775 = p_42500; ({ const Value t87776[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t87777 = p_42500; ({ const Value t87778[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t87777, NM(1028), SITE(56896), t87778, uint32_t(3)); }); })}; invoke(t87775, NM(313), SITE(56897), t87776, uint32_t(5)); }); });
(void)({ const Value t87779 = p_42500; ({ const Value t87780[] = {Value(72.0), Value(8.0), Value(58.0), TX(1520), TX(5089)}; invoke(t87779, NM(661), SITE(56898), t87780, uint32_t(5)); }); });
double km_42505 = f5981(D9_42502);
(void)({ const Value t87781[] = {p_42500, Value((-64.0)), Value(8.0), Value(61.0), Value(km_42505), made(SHAPE(1104), {Value((-132.0)), Value(132.0), Value(11.5), SOFT7_41259, Value(((km_42505 > 160.0) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_41270, undefined, t87781, uint32_t(6)); });
(void)({ const Value t87782 = p_42500; ({ const Value t87783[] = {get(U2_41253, NM(97), SITE(56899)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_42503}; invoke(t87782, NM(570), SITE(56900), t87783, uint32_t(5)); }); });
(void)({ const Value t87784 = p_42500; ({ const Value t87785[] = {S37_42501, Value(54.0), made(SHAPE(1070), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_42503, W8_42503, W8_42503})})}; invoke(t87784, NM(2465), SITE(56901), t87785, uint32_t(3)); }); });
(void)({ const Value t87786 = p_42500; ({ const Value t87787[] = {S37_42501, get(S37_42501, NM(1079), SITE(56902)), get(S37_42501, NM(260), SITE(56903)), Value(47.0), Value(2.6), TX(5363)}; invoke(t87786, NM(881), SITE(56904), t87787, uint32_t(6)); }); });
(void)({ const Value t87788 = p_42500; ({ const Value t87789[] = {S37_42501, Value(36.0), Value(11.5), W8_42503, made(SHAPE(1081), {SOFT7_41259})}; invoke(t87788, NM(2466), SITE(56905), t87789, uint32_t(5)); }); });
(void)({ const Value t87790 = p_42500; ({ const Value t87791[] = {TX(5241), Value(72.0), Value((-10.0)), Value(7.2), W8_42503}; invoke(t87790, NM(570), SITE(56906), t87791, uint32_t(5)); }); });
(void)({ const Value t87792 = p_42500; ({ const Value t87793[] = {add(TX(4834), get(S37_42501, NM(2467), SITE(56907))), Value(72.0), Value(30.0), Value(7.0), TX(5412)}; invoke(t87792, NM(570), SITE(56908), t87793, uint32_t(5)); }); });
(void)({ const Value t87794 = x_42504; invoke(t87794, NM(54), SITE(56909), nullptr, uint32_t(0)); });
(void)({ const Value t87795 = x_42504; ({ const Value t87796[] = {Value((-64.0)), Value(63.0)}; invoke(t87795, NM(165), SITE(56910), t87796, uint32_t(2)); }); });
(void)({ const Value t87797 = x_42504; ({ const Value t87798[] = {Value(PI42_41266)}; invoke(t87797, NM(531), SITE(56911), t87798, uint32_t(1)); }); });
(void)({ const Value t87799 = p_42500; ({ const Value t87800[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_42503}; invoke(t87799, NM(212), SITE(56912), t87800, uint32_t(6)); }); });
(void)({ const Value t87801 = x_42504; invoke(t87801, NM(61), SITE(56913), nullptr, uint32_t(0)); });
(void)({ const Value t87802 = p_42500; ({ const Value t87803[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(4827), TX(4990)}; invoke(t87802, NM(212), SITE(56914), t87803, uint32_t(7)); }); });
(void)({ const Value t87804 = p_42500; ({ const Value t87805[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(4990)}; invoke(t87804, NM(212), SITE(56915), t87805, uint32_t(6)); }); });
{ double i_42506 = 1.0;
for (; (i_42506 < 5.0); (i_42506 = (i_42506 + 1.0))) {
(void)({ const Value t87807 = p_42500; ({ const Value t87808[] = {TX(5413), Value(1.0), Value(137.0), Value((70.0 - (i_42506 * 17.0))), Value(142.0), Value((70.0 - (i_42506 * 17.0)))}; invoke(t87807, NM(204), SITE(56916), t87808, uint32_t(6)); }); });
} }
for (Walk t87809(listed({Value((-146.0))})); t87809.next();) { Value X_42507 = t87809.now();
{
(void)({ const Value t87810 = p_42500; ({ const Value t87811[] = {X_42507, Value(52.0), Value(9.6), TX(4827)}; invoke(t87810, NM(215), SITE(56917), t87811, uint32_t(4)); }); });
(void)({ const Value t87812 = p_42500; ({ const Value t87813[] = {X_42507, Value(52.0), Value(8.6), ({ const Value t87814 = p_42500; ({ const Value t87815[] = {X_42507, Value(43.0), X_42507, Value(61.0), TX(5414), TX(5415)}; invoke(t87814, NM(1043), SITE(56918), t87815, uint32_t(6)); }); })}; invoke(t87812, NM(215), SITE(56919), t87813, uint32_t(4)); }); });
(void)({ const Value t87816 = p_42500; ({ const Value t87817[] = {X_42507, Value(52.0), Value(4.6), TX(5416)}; invoke(t87816, NM(215), SITE(56920), t87817, uint32_t(4)); }); });
}
}
return undefined;
}
// arc 6370
Value w6298(const Call& c) { (void)c;     Value p_43364 = c[0]; Value S37_43365 = c[1]; Value col_43366 = c[2]; 
{ double i_43367 = 0.0;
for (; (i_43367 < 50.0); (i_43367 = (i_43367 + 1.0))) {
{
Value c2_43368 = ({ const Value t90174[] = {Value(({ double t90175 = ((i_43367 + 0.5) / 50.0); (t90175 * num(get(S37_43365, NM(260), SITE(58412)))); }))}; call(col_43366, undefined, t90174, uint32_t(1)); });
if (truthy(c2_43368)) {
(void)({ const Value t90176 = p_43364; ({ const Value t90177[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_43368, add(({ const Value t90178 = p_43364; ({ const Value t90179[] = {S37_43365, Value(({ double t90180 = (i_43367 / 50.0); (t90180 * num(get(S37_43365, NM(260), SITE(58413)))); }))}; invoke(t90178, NM(1369), SITE(58414), t90179, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t90181 = p_43364; ({ const Value t90182[] = {S37_43365, Value(({ double t90183 = ((i_43367 + 1.0) / 50.0); (t90183 * num(get(S37_43365, NM(260), SITE(58415)))); }))}; invoke(t90181, NM(1369), SITE(58416), t90182, uint32_t(2)); }); })) - 0.012))}; invoke(t90176, NM(313), SITE(58417), t90177, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// pos 6956
Value w6374(const Call& c) { Globals& G = *now_; (void)c;     Value S37_43652 = c[0]; Value r_43653 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t91017[] = {Value((num(r_43653) / num(get(S37_43652, NM(260), SITE(58987)))))}; call(G.clamp3_169, undefined, t91017, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// moveTo 8846
Value w6463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44071 = c[0]; Value y_44072 = c[1]; 
(void)({ const Value t91886[] = {x_44071, y_44072}; call(G.see_300, undefined, t91886, uint32_t(2)); });
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = true);
(void)(G.ax_304 = x_44071);
(void)(G.ay_305 = y_44072);
(void)({ const Value t91887 = get(G.P_287, NM(148), SITE(59708)); ({ const Value t91888[] = {self, x_44071, y_44072}; invoke(t91887, NM(280), SITE(59709), t91888, uint32_t(3)); }); });
return undefined;
}
// function 9202
Value w6503(const Call& c) { (void)c;     Value p_44213 = c[0]; Value q2_44214 = c[1]; 
return Value(({ bool t92110 = equal(get(q2_44214, NM(9), SITE(59915)), TX(2069)); (double(t92110) - double(equal(get(p_44213, NM(9), SITE(59916)), TX(2069)))); }));
}
// far2 10039
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value w_44620 = c[0]; Value X_44621 = c[1]; 
const Value t93114 = listOf(({ const Value t93112 = w_44620; ({ const Value t93113[] = {X_44621}; invoke(t93112, NM(379), SITE(60607), t93113, uint32_t(1)); }); })); Value a2_44622 = element(t93114, 0.0); Value b_44623 = element(t93114, 1.0); Value t_44624 = element(t93114, 2.0); double A3_44625 = (truthy(get(element(get(get(w_44620, NM(63), SITE(60608)), NM(371), SITE(60609)), a2_44622), NM(400), SITE(60610))) ? (1.0 - num(t_44624)) : 0.0); Value B12_44626 = (truthy(get(element(get(get(w_44620, NM(63), SITE(60611)), NM(371), SITE(60612)), b_44623), NM(400), SITE(60613))) ? t_44624 : Value(0.0));
Value o_44627 = (truthy(get(element(get(get(w_44620, NM(63), SITE(60618)), NM(371), SITE(60619)), a2_44622), NM(400), SITE(60620))) ? element(get(get(w_44620, NM(63), SITE(60614)), NM(371), SITE(60615)), a2_44622) : element(get(get(w_44620, NM(63), SITE(60616)), NM(371), SITE(60617)), b_44623));
return ({ const Value t93115[] = {Value(60.0), (truthy(get(o_44627, NM(316), SITE(60624))) ? ({ const Value t93116 = o_44627; ({ const Value t93117[] = {get(w_44620, NM(86), SITE(60621)), X_44621}; invoke(t93116, NM(316), SITE(60622), t93117, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t93118[] = {get(w_44620, NM(86), SITE(60623)), Value(1420.0), Value((num(X_44621) / 2600.0))}; call(G.noise_30, undefined, t93118, uint32_t(3)); })))))), ({ const Value t93119[] = {add(Value(A3_44625), B12_44626), Value(0.72), Value(0.96)}; call(G.ease_28, undefined, t93119, uint32_t(3)); })}; call(G.mix_26, undefined, t93115, uint32_t(3)); });
}
// oldmarket 10976
Value w6649(const Call& c) { Globals& G = *now_; (void)c;     Value K_45135 = c[0]; Value i_45136 = c[1]; Value T4_45137 = c[2]; 
Value P14_45138 = f92(K_45135, T4_45137, undefined); Value doy_45139 = ({ const Value t94427[] = {K_45135}; call(G.doyOf_283, undefined, t94427, uint32_t(1)); });
double a2_45140 = (-31.0);
{ double e_45144 = 0.0;
for (; (e_45144 < 8.0); (e_45144 = (e_45144 + 1.0))) {
{
double w_45145 = (6.6 + (2.0 * num(({ const Value t94429[] = {get(i_45136, NM(86), SITE(61387)), Value(e_45144), Value(1.0)}; call(G.hash_29, undefined, t94429, uint32_t(3)); }))));
(void)({ double t94434 = a2_45140; double t94435 = (14.0 + (4.5 * num(({ const Value t94430[] = {get(i_45136, NM(86), SITE(61388)), Value(e_45144), Value(2.0)}; call(G.hash_29, undefined, t94430, uint32_t(3)); })))); Value t94436 = ({ Value t94432 = G.TINTS_402; element(t94432, Jmod(num(({ double t94431 = (e_45144 * 4.0); add(Value(t94431), get(i_45136, NM(86), SITE(61389))); })), 9.0)); }); double t94437 = double(i32(num(({ Value t94433 = get(i_45136, NM(86), SITE(61390)); add(t94433, Value((e_45144 * 5.0))); }))) & i32(4095.0)); f190(P14_45138, t94434, w_45145, t94435, t94436, t94437, get(P14_45138, NM(200), SITE(61391))); });
(void)({ const Value t94438 = P14_45138; ({ const Value t94439[] = {Value((a2_45140 + 0.5)), Value(0.1), Value((w_45145 - 1.0)), Value(2.7), ({ const Value t94440 = K_45135; ({ const Value t94441[] = {({ const Value t94442 = K_45135; ({ const Value t94443[] = {({ const Value t94444 = get(K_45135, NM(154), SITE(61392)); ({ const Value t94445[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t94444, NM(237), SITE(61393), t94445, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t94446 = get(K_45135, NM(154), SITE(61394)); ({ const Value t94447[] = {Value((0.3 + (0.05 * e_45144))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t94446, NM(81), SITE(61395), t94447, uint32_t(4)); }); }))))}; invoke(t94442, NM(199), SITE(61396), t94443, uint32_t(3)); }); })}; invoke(t94440, NM(198), SITE(61397), t94441, uint32_t(1)); }); })}; invoke(t94438, NM(212), SITE(61398), t94439, uint32_t(5)); }); });
(void)({ const Value t94448 = P14_45138; ({ const Value t94449[] = {Value((a2_45140 + 0.2)), Value(2.7), Value((w_45145 - 0.4)), Value(1.15), ({ Value t94450 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t94450, Jmod(e_45144, 4.0)); })}; invoke(t94448, NM(212), SITE(61399), t94449, uint32_t(5)); }); });
(void)({ const Value t94451 = P14_45138; ({ const Value t94452[] = {({ Value t94454 = listed({TX(6018), TX(6019), TX(640), TX(6020), TX(135), TX(6021), TX(6022), TX(6023)}); element(t94454, Jmod(num(({ double t94453 = e_45144; add(Value(t94453), get(i_45136, NM(86), SITE(61400))); })), 8.0)); }), Value((a2_45140 + (w_45145 / 2.0))), Value(2.88), Value(1.06)}; invoke(t94451, NM(60), SITE(61401), t94452, uint32_t(4)); }); });
(void)(a2_45140 = (a2_45140 + w_45145));
}
} }
double fz_45141 = (num(get(i_45136, NM(88), SITE(61402))) - 4.0); Value F6_45142 = f92(K_45135, ({ Obj* t94455 = object(4); copyInto(t94455, T4_45137); t94455->put(NM(90), ({ const Value t94456 = K_45135; ({ const Value t94457[] = {add(get(i_45136, NM(64), SITE(61403)), Value(2.0)), Value(fz_45141)}; invoke(t94456, NM(268), SITE(61404), t94457, uint32_t(2)); }); })); t94455->put(NM(33), add(({ const Value t94458 = K_45135; ({ const Value t94459[] = {({ const Value t94460 = get(K_45135, NM(101), SITE(61405)); ({ const Value t94461[] = {get(i_45136, NM(64), SITE(61406))}; invoke(t94460, NM(344), SITE(61407), t94461, uint32_t(1)); }); }), Value(fz_45141)}; invoke(t94458, NM(269), SITE(61408), t94459, uint32_t(2)); }); }), Value(1.0))); t94455->put(NM(200), Value(({ Value t94462 = get(K_45135, NM(166), SITE(61409)); (num(t94462) / num(add(Value(fz_45141), get(K_45135, NM(257), SITE(61410))))); }))); Value{t94455}; }), undefined);
(void)({ const Value t94463 = F6_45142; ({ const Value t94464[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t94463, NM(212), SITE(61411), t94464, uint32_t(5)); }); });
(void)({ const Value t94465 = F6_45142; ({ const Value t94466[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t94465, NM(223), SITE(61412), t94466, uint32_t(5)); }); });
(void)({ const Value t94467 = F6_45142; ({ const Value t94468[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t94467, NM(215), SITE(61413), t94468, uint32_t(4)); }); });
if (less(get(get(K_45135, NM(102), SITE(61414)), NM(84), SITE(61415)), Value(2.0), 1)) {
for (Walk t94469(listed({Value((-1.0)), Value(1.0)})); t94469.next();) { Value d_45146 = t94469.now();
{
(void)({ const Value t94470 = get(F6_45142, NM(110), SITE(61416)); invoke(t94470, NM(141), SITE(61417), nullptr, uint32_t(0)); });
(void)({ const Value t94471 = get(F6_45142, NM(110), SITE(61418)); ({ const Value t94472[] = {({ const Value t94473 = F6_45142; ({ const Value t94474[] = {Value((num(d_45146) * 0.4))}; invoke(t94473, NM(90), SITE(61419), t94474, uint32_t(1)); }); }), ({ const Value t94475 = F6_45142; ({ const Value t94476[] = {Value(3.4)}; invoke(t94475, NM(207), SITE(61420), t94476, uint32_t(1)); }); })}; invoke(t94471, NM(148), SITE(61421), t94472, uint32_t(2)); }); });
(void)({ const Value t94477 = get(F6_45142, NM(110), SITE(61422)); ({ const Value t94478[] = {({ const Value t94479 = F6_45142; ({ const Value t94480[] = {Value((num(d_45146) * 1.6))}; invoke(t94479, NM(90), SITE(61423), t94480, uint32_t(1)); }); }), ({ const Value t94481 = F6_45142; ({ const Value t94482[] = {Value(3.8)}; invoke(t94481, NM(207), SITE(61424), t94482, uint32_t(1)); }); }), ({ const Value t94483 = F6_45142; ({ const Value t94484[] = {Value((num(d_45146) * 1.9))}; invoke(t94483, NM(90), SITE(61425), t94484, uint32_t(1)); }); }), ({ const Value t94485 = F6_45142; ({ const Value t94486[] = {Value(0.9)}; invoke(t94485, NM(207), SITE(61426), t94486, uint32_t(1)); }); })}; invoke(t94477, NM(329), SITE(61427), t94478, uint32_t(4)); }); });
(void)({ Value t94492 = get(F6_45142, NM(110), SITE(61432)); ({ const Value t94491 = ({ const Value t94487 = K_45135; ({ const Value t94488[] = {({ const Value t94489 = K_45135; ({ const Value t94490[] = {get(get(K_45135, NM(154), SITE(61428)), NM(246), SITE(61429)), G.WHITE2_274, Value(0.5)}; invoke(t94489, NM(199), SITE(61430), t94490, uint32_t(3)); }); }), Value(0.7)}; invoke(t94487, NM(198), SITE(61431), t94488, uint32_t(2)); }); }); set(t94492, NM(140), t94491, SITE(61433)); t94491; }); });
(void)({ const double t94493 = 1.1; set(get(F6_45142, NM(110), SITE(61434)), NM(144), Value(t94493), SITE(61435)); t94493; });
(void)({ const Value t94494 = get(F6_45142, NM(110), SITE(61436)); invoke(t94494, NM(145), SITE(61437), nullptr, uint32_t(0)); });
}
}
}
bool mad_45143 = (less(doy_45139, Value(38.0), 1) && less(doy_45139, Value(62.0), 0));
if (mad_45143) {
{ double e_45147 = 0.0;
for (; (e_45147 < 18.0); (e_45147 = (e_45147 + 1.0))) {
{
double u_45148 = ({ double t94496 = (num(get(K_45135, NM(105), SITE(61438))) * 0.8); (t94496 + e_45147); });
(void)({ const Value t94497 = K_45135; ({ const Value t94498[] = {Value(({ double t94499 = (num(get(i_45136, NM(64), SITE(61439))) - 24.0); (t94499 + (e_45147 * 2.8)); })), Value((fz_45141 - (0.6 * Jmod(e_45147, 2.0)))), made(SHAPE(1163), {({ Value t94500 = listed({TX(6024), TX(6025), TX(6026), TX(6027), TX(6028), TX(6029)}); element(t94500, Jmod(e_45147, 6.0)); }), ({ Value t94501 = listed({TX(6026), TX(6024), TX(6025)}); element(t94501, Jmod(e_45147, 3.0)); }), TX(6030), Value((((Jmod(e_45147, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_45147, 3.0) + 1.0))), ({ Value t94502 = listed({TX(6025), TX(6026), TX(6024)}); element(t94502, Jmod((e_45147 + 1.0), 3.0)); }), ((std::sin(u_45148) > 0.0) ? TX(949) : TX(51)), Value((truthy(double(i32(e_45147) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t94497, NM(107), SITE(61440), t94498, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_45135, NM(102), SITE(61441)), NM(84), SITE(61442)), Value(9.0), 1) && less(get(get(K_45135, NM(102), SITE(61443)), NM(83), SITE(61444)), Value(0.2), 0)) && less(get(get(K_45135, NM(154), SITE(61445)), NM(328), SITE(61446)), Value((-14.0)), 1))) {
{ double e_45149 = 0.0;
for (; (e_45149 < 5.0); (e_45149 = (e_45149 + 1.0))) {
{
Value x_45150 = ({ Value t94504 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t94504, e_45149); }); Value U2_45151 = F6_45142;
(void)({ const Value t94505 = U2_45151; ({ const Value t94506[] = {listed({listed({listed({Value((num(x_45150) - 2.0)), Value(0.0)}), listed({Value((num(x_45150) - 2.0)), Value(2.5)})})}), get(P14_45138, NM(205), SITE(61447)), Value(1.1)}; invoke(t94505, NM(213), SITE(61448), t94506, uint32_t(3)); }); });
(void)({ const Value t94507 = U2_45151; ({ const Value t94508[] = {listed({listed({Value((num(x_45150) - 3.6)), Value(2.2)}), listed({Value((num(x_45150) - 2.0)), Value(3.0)}), listed({Value((num(x_45150) - 0.4)), Value(2.2)})}), ({ Value t94509 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t94509, Jmod(e_45149, 3.0)); })}; invoke(t94507, NM(211), SITE(61449), t94508, uint32_t(2)); }); });
(void)({ const Value t94510 = U2_45151; ({ const Value t94511[] = {Value((num(x_45150) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t94510, NM(212), SITE(61450), t94511, uint32_t(5)); }); });
(void)({ const Value t94512[] = {K_45135, ({ Obj* t94513 = object(2); copyInto(t94513, i_45136); t94513->put(NM(64), add(add(get(i_45136, NM(64), SITE(61451)), Value(2.0)), x_45150)); Value{t94513}; }), Value((fz_45141 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1164), {TX(856), TX(1034), Value(1.0), TX(613)})}), listed({Value((-1.0)), made(SHAPE(1165), {TX(856), TX(1034), Value((-1.0))}), Value(7.0)})})}; call(G.people_408, undefined, t94512, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t94514[] = {K_45135, i_45136, Value(fz_45141), listed({listed({Value((-12.0)), made(SHAPE(1162), {Value(1.0), Value((num(get(K_45135, NM(105), SITE(61452))) * 5.0))})}), listed({Value(8.0), made(SHAPE(547), {TX(51)})}), listed({Value(14.0), made(SHAPE(547), {TX(49)})})})}; call(G.people_408, undefined, t94514, uint32_t(4)); });
}
}
(void)({ const Value t94515 = P14_45138; ({ const Value t94516[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_275, Value(0.28)}; invoke(t94515, NM(227), SITE(61453), t94516, uint32_t(5)); }); });
(void)({ const Value t94517 = P14_45138; ({ const Value t94518[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_275, Value(0.28)}; invoke(t94517, NM(227), SITE(61454), t94518, uint32_t(5)); }); });
return undefined;
}
// bees 12214
Value w6733(const Call& c) { (void)c;     Value K_45639 = c[0]; Value q2_45640 = c[1]; Value T4_45641 = c[2]; 
const Value t95804 = K_45639; needObject(t95804); Value c2_45642 = get(t95804, NM(110), SITE(62411)); const Value t95805 = T4_45641; needObject(t95805); Value x_45643 = get(t95805, NM(0), SITE(62412)); Value y_45644 = get(t95805, NM(33), SITE(62413)); Value m3_45645 = get(t95805, NM(200), SITE(62414));
(void)({ const Value t95806 = T4_45641; ({ const Value t95807[] = {x_45643, y_45644, Value(2.0)}; invoke(t95806, NM(289), SITE(62415), t95807, uint32_t(3)); }); });
(void)({ const Value t95810 = ({ const Value t95808 = T4_45641; ({ const Value t95809[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t95808, NM(143), SITE(62416), t95809, uint32_t(1)); }); }); set(c2_45642, NM(49), t95810, SITE(62417)); t95810; });
(void)({ const Value t95811 = c2_45642; ({ const Value t95812[] = {Value((num(x_45643) - (2.0 * num(m3_45645)))), Value((num(y_45644) - (1.62 * num(m3_45645)))), Value((3.9 * num(m3_45645))), Value((1.3 * num(m3_45645)))}; invoke(t95811, NM(243), SITE(62418), t95812, uint32_t(4)); }); });
for (Walk t95813(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t95813.next();) { Value a2_45646 = t95813.now();
(void)({ const Value t95814 = c2_45642; ({ const Value t95815[] = {add(x_45643, Value((num(a2_45646) * num(m3_45645)))), Value((num(y_45644) - (0.4 * num(m3_45645)))), Value((0.13 * num(m3_45645))), Value((0.4 * num(m3_45645)))}; invoke(t95814, NM(243), SITE(62419), t95815, uint32_t(4)); }); });
}
{ double b_45647 = 0.0;
for (; (b_45647 < 2.0); (b_45647 = (b_45647 + 1.0))) {
{ double e_45648 = 0.0;
for (; (e_45648 < 6.0); (e_45648 = (e_45648 + 1.0))) {
{
(void)({ const Value t95826 = ({ const Value t95818 = T4_45641; ({ const Value t95819[] = {({ Value t95825 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t95825, ({ double t95824 = Jmod(num(({ double t95821 = ({ double t95820 = (e_45648 * 3.0); (t95820 + (b_45647 * 2.0)); }); add(Value(t95821), get(q2_45640, NM(92), SITE(62420))); })), 5.0); (t95824 + ((Jmod(num(({ double t95823 = ({ double t95822 = (e_45648 * 3.0); (t95822 + (b_45647 * 2.0)); }); add(Value(t95823), get(q2_45640, NM(92), SITE(62421))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t95818, NM(143), SITE(62422), t95819, uint32_t(1)); }); }); set(c2_45642, NM(49), t95826, SITE(62423)); t95826; });
(void)({ const Value t95827 = get(T4_45641, NM(205), SITE(62424)); set(c2_45642, NM(140), t95827, SITE(62425)); t95827; });
(void)({ const double t95828 = 0.7; set(c2_45642, NM(144), Value(t95828), SITE(62426)); t95828; });
(void)({ const Value t95829 = c2_45642; invoke(t95829, NM(141), SITE(62427), nullptr, uint32_t(0)); });
(void)({ const Value t95830 = c2_45642; ({ const Value t95831[] = {add(x_45643, Value((((e_45648 - 3.0) * 0.62) * num(m3_45645)))), Value((num(y_45644) - ((0.95 + (b_45647 * 0.62)) * num(m3_45645)))), Value((0.58 * num(m3_45645))), Value((0.56 * num(m3_45645)))}; invoke(t95830, NM(235), SITE(62428), t95831, uint32_t(4)); }); });
(void)({ const Value t95832 = c2_45642; invoke(t95832, NM(143), SITE(62429), nullptr, uint32_t(0)); });
(void)({ const Value t95833 = c2_45642; invoke(t95833, NM(145), SITE(62430), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t95836 = ({ const Value t95834 = T4_45641; ({ const Value t95835[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t95834, NM(143), SITE(62431), t95835, uint32_t(1)); }); }); set(c2_45642, NM(49), t95836, SITE(62432)); t95836; });
(void)({ const Value t95837 = c2_45642; invoke(t95837, NM(141), SITE(62433), nullptr, uint32_t(0)); });
(void)({ const Value t95838 = c2_45642; ({ const Value t95839[] = {Value((num(x_45643) - (2.25 * num(m3_45645)))), Value((num(y_45644) - (1.56 * num(m3_45645))))}; invoke(t95838, NM(148), SITE(62434), t95839, uint32_t(2)); }); });
(void)({ const Value t95840 = c2_45642; ({ const Value t95841[] = {add(x_45643, Value((2.15 * num(m3_45645)))), Value((num(y_45644) - (1.56 * num(m3_45645))))}; invoke(t95840, NM(147), SITE(62435), t95841, uint32_t(2)); }); });
(void)({ const Value t95842 = c2_45642; ({ const Value t95843[] = {add(x_45643, Value((1.95 * num(m3_45645)))), Value((num(y_45644) - (1.86 * num(m3_45645))))}; invoke(t95842, NM(147), SITE(62436), t95843, uint32_t(2)); }); });
(void)({ const Value t95844 = c2_45642; ({ const Value t95845[] = {Value((num(x_45643) - (2.05 * num(m3_45645)))), Value((num(y_45644) - (1.86 * num(m3_45645))))}; invoke(t95844, NM(147), SITE(62437), t95845, uint32_t(2)); }); });
(void)({ const Value t95846 = c2_45642; invoke(t95846, NM(146), SITE(62438), nullptr, uint32_t(0)); });
(void)({ const Value t95847 = c2_45642; invoke(t95847, NM(143), SITE(62439), nullptr, uint32_t(0)); });
(void)({ const Value t95848 = c2_45642; invoke(t95848, NM(145), SITE(62440), nullptr, uint32_t(0)); });
(void)({ const Value t95849 = K_45639; ({ const Value t95850[] = {add(get(q2_45640, NM(64), SITE(62441)), Value(2.9)), get(q2_45640, NM(88), SITE(62442)), made(SHAPE(1176), {TX(6073), TX(6073), Value(2.0), TX(6073), TX(615), Value((-1.0))})}; invoke(t95849, NM(107), SITE(62443), t95850, uint32_t(3)); }); });
return undefined;
}
// tourers 12705
Value w6759(const Call& c) { Globals& G = *now_; (void)c;     Value K_45870 = c[0]; Value q2_45871 = c[1]; Value T4_45872 = c[2]; 
const Value t96705 = K_45870; needObject(t96705); Value c2_45873 = get(t96705, NM(110), SITE(63099));
{ double j_45874 = 0.0;
for (; (j_45874 < 4.0); (j_45874 = (j_45874 + 1.0))) {
{
Value a2_45875 = ({ const Value t96707[] = {K_45870, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t96708 = T4_45872; ({ const Value t96709[] = {Value(1.0)}; invoke(t96708, NM(108), SITE(63100), t96709, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96707, uint32_t(5)); }); double X_45876 = ({ Value t96712 = ({ Value t96710 = get(q2_45871, NM(64), SITE(63101)); add(t96710, get(a2_45875, NM(0), SITE(63102))); }); (num(t96712) - (({ Value t96711 = get(a2_45875, NM(96), SITE(63103)); (num(t96711) * j_45874); }) * 3.4)); }); const Value t96715 = listOf(({ const Value t96713 = T4_45872; ({ const Value t96714[] = {Value(X_45876)}; invoke(t96713, NM(6), SITE(63104), t96714, uint32_t(1)); }); })); Value x_45877 = element(t96715, 0.0); Value y_45878 = element(t96715, 1.0);
(void)({ const Value t96716 = K_45870; ({ const Value t96717[] = {Value(X_45876), get(q2_45871, NM(88), SITE(63105)), ({ Obj* t96718 = object(7); copyInto(t96718, ({ const Value t96719 = K_45870; ({ const Value t96720[] = {({ Value t96721 = get(q2_45871, NM(92), SITE(63106)); add(t96721, Value(j_45874)); })}; invoke(t96719, NM(330), SITE(63107), t96720, uint32_t(1)); }); })); t96718->put(NM(93), Value(({ double t96722 = (num(get(a2_45875, NM(1180), SITE(63108))) * 4.0); (t96722 + j_45874); }))); t96718->put(NM(96), get(a2_45875, NM(96), SITE(63109))); t96718->put(NM(10), TX(609)); t96718->put(NM(125), Value(3.0)); t96718->put(NM(126), ({ Value t96723 = G.HATS_437; element(t96723, j_45874); })); t96718->put(NM(129), TX(370)); Value{t96718}; })}; invoke(t96716, NM(107), SITE(63110), t96717, uint32_t(3)); }); });
(void)({ const Value t96726 = ({ const Value t96724 = T4_45872; ({ const Value t96725[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t96724, NM(143), SITE(63111), t96725, uint32_t(1)); }); }); set(c2_45873, NM(140), t96726, SITE(63112)); t96726; });
(void)({ const double t96727 = 1.0; set(c2_45873, NM(144), Value(t96727), SITE(63113)); t96727; });
(void)({ const Value t96728 = c2_45873; invoke(t96728, NM(141), SITE(63114), nullptr, uint32_t(0)); });
(void)({ const Value t96729 = c2_45873; ({ const Value t96730[] = {Value((num(x_45877) - (0.85 * num(get(T4_45872, NM(200), SITE(63115)))))), add(y_45878, Value(0.4))}; invoke(t96729, NM(148), SITE(63116), t96730, uint32_t(2)); }); });
(void)({ const Value t96731 = c2_45873; ({ const Value t96732[] = {add(x_45877, Value((0.85 * num(get(T4_45872, NM(200), SITE(63117)))))), add(y_45878, Value(0.4))}; invoke(t96731, NM(147), SITE(63118), t96732, uint32_t(2)); }); });
(void)({ const Value t96733 = c2_45873; invoke(t96733, NM(145), SITE(63119), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// race 12748
Value w6762(const Call& c) { (void)c;     Value K_45899 = c[0]; Value q2_45900 = c[1]; Value T4_45901 = c[2]; 
{ double j_45902 = 0.0;
for (; (j_45902 < 9.0); (j_45902 = (j_45902 + 1.0))) {
(void)({ const Value t96790 = K_45899; ({ const Value t96791[] = {({ Value t96792 = get(q2_45900, NM(64), SITE(63168)); add(t96792, Value(((j_45902 - 4.0) * 1.5))); }), get(q2_45900, NM(88), SITE(63169)), ({ Obj* t96793 = object(4); copyInto(t96793, ({ const Value t96794 = K_45899; ({ const Value t96795[] = {({ Value t96796 = get(q2_45900, NM(92), SITE(63170)); add(t96796, Value(j_45902)); })}; invoke(t96794, NM(330), SITE(63171), t96795, uint32_t(1)); }); })); t96793->put(NM(95), ((Jmod(({ double t96802 = ({ Value t96799 = get(K_45899, NM(105), SITE(63172)); (num(t96799) * (1.0 + (0.6 * num(({ const Value t96797 = T4_45901; ({ const Value t96798[] = {Value((40.0 + j_45902))}; invoke(t96797, NM(108), SITE(63173), t96798, uint32_t(1)); }); }))))); }); (t96802 + (9.0 * num(({ const Value t96800 = T4_45901; ({ const Value t96801[] = {Value((50.0 + j_45902))}; invoke(t96800, NM(108), SITE(63174), t96801, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(949) : TX(51))); t96793->put(NM(96), Value((truthy(double(i32(j_45902) & i32(1.0))) ? 1.0 : (-1.0)))); t96793->put(NM(117), Value(((Jmod(j_45902, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t96793}; })}; invoke(t96790, NM(107), SITE(63175), t96791, uint32_t(3)); }); });
} }
(void)({ Value t96804 = ({ Value t96803 = get(T4_45901, NM(0), SITE(63176)); add(t96803, Value((7.0 * num(get(T4_45901, NM(200), SITE(63177)))))); }); Value t96805 = get(T4_45901, NM(33), SITE(63178)); f196(K_45899, t96804, t96805, get(T4_45901, NM(200), SITE(63179)), 3.0, Value(1.0)); });
(void)({ double t96807 = ({ Value t96806 = get(T4_45901, NM(0), SITE(63180)); (num(t96806) - (8.0 * num(get(T4_45901, NM(200), SITE(63181))))); }); Value t96808 = get(T4_45901, NM(33), SITE(63182)); f196(K_45899, Value(t96807), t96808, get(T4_45901, NM(200), SITE(63183)), 3.0, Value(2.0)); });
return undefined;
}
// digger 13716
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value K_46327 = c[0]; Value i_46328 = c[1]; Value T4_46329 = c[2]; 
Value P14_46330 = f92(K_46327, T4_46329, made(SHAPE(177), {Value((less(({ const Value t98072 = T4_46329; ({ const Value t98073[] = {Value(1.0)}; invoke(t98072, NM(108), SITE(63950), t98073, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_46331 = ({ Value t98076 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t98076, double(i32((num(({ const Value t98074 = T4_46329; ({ const Value t98075[] = {Value(2.0)}; invoke(t98074, NM(108), SITE(63951), t98075, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_46332 = Jmax(1.7, (3.0 * num(get(T4_46329, NM(200), SITE(63952))))); double sw_46333 = (5.0 * std::sin(num(({ double t98077 = (num(get(K_46327, NM(105), SITE(63953))) * 0.03); add(Value(t98077), get(i_46328, NM(86), SITE(63954))); })))); double t_46334 = (num(get(K_46327, NM(105), SITE(63955))) * 0.3);
for (Walk t98078(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t98078.next();) { Value a3_46338 = t98078.now();
(void)({ const Value t98079 = P14_46330; ({ const Value t98080[] = {a3_46338, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t98079, NM(212), SITE(63956), t98080, uint32_t(5)); }); });
}
(void)({ const Value t98081 = P14_46330; ({ const Value t98082[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_46331}; invoke(t98081, NM(212), SITE(63957), t98082, uint32_t(5)); }); });
(void)({ const Value t98083 = P14_46330; ({ const Value t98084[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_46331}; invoke(t98083, NM(212), SITE(63958), t98084, uint32_t(5)); }); });
(void)({ const Value t98085 = P14_46330; ({ const Value t98086[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_46328, NM(86), SITE(63959)), made(SHAPE(423), {Value(1.0)})}; invoke(t98085, NM(222), SITE(63960), t98086, uint32_t(10)); }); });
(void)({ const Value t98087 = P14_46330; ({ const Value t98088[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_46333))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_46333 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_46331, Value(Jmax(1.0, (1.1 * num(get(T4_46329, NM(200), SITE(63961))))))}; invoke(t98087, NM(213), SITE(63962), t98088, uint32_t(3)); }); });
(void)({ const Value t98089 = P14_46330; ({ const Value t98090[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_46333))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_46333))})}), Value(14.0), q2_46331, Value((w_46332 * 0.5))}; invoke(t98089, NM(224), SITE(63963), t98090, uint32_t(5)); }); });
(void)({ const Value t98091 = P14_46330; ({ const Value t98092[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_46333)), Value(2.6), q2_46331}; invoke(t98091, NM(214), SITE(63964), t98092, uint32_t(6)); }); });
(void)({ const Value t98093 = P14_46330; ({ const Value t98094[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_46331, Value((w_46332 * 0.5))}; invoke(t98093, NM(224), SITE(63965), t98094, uint32_t(5)); }); });
(void)({ const Value t98095 = P14_46330; ({ const Value t98096[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t98095, NM(212), SITE(63966), t98096, uint32_t(5)); }); });
(void)({ const Value t98097 = P14_46330; ({ const Value t98098[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_46331}; invoke(t98097, NM(214), SITE(63967), t98098, uint32_t(6)); }); });
(void)({ const Value t98099 = P14_46330; ({ const Value t98100[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_46331, Value((w_46332 * 0.4))}; invoke(t98099, NM(224), SITE(63968), t98100, uint32_t(5)); }); });
double a2_46335 = (-96.0); double b_46336 = (14.0 + sw_46333);
(void)({ const Value t98101 = P14_46330; ({ const Value t98102[] = {Value(a2_46335), Value(b_46336), Value(10.5), null}; invoke(t98101, NM(215), SITE(63969), t98102, uint32_t(4)); }); });
(void)({ const Value t98103 = P14_46330; ({ const Value t98104[] = {Value(a2_46335), Value(b_46336), Value(7.6), q2_46331}; invoke(t98103, NM(215), SITE(63970), t98104, uint32_t(4)); }); });
Value l_46337 = Value(array());
{ double e_46339 = 0.0;
for (; (e_46339 < 14.0); (e_46339 = (e_46339 + 1.0))) {
{
double u_46340 = (t_46334 + (({ double t98106 = e_46339; (t98106 * G.TAU6_273); }) / 14.0));
(void)({ const Value t98107 = l_46337; ({ const Value t98108[] = {listed({listed({Value((a2_46335 + (std::cos(u_46340) * 7.6))), Value((b_46336 + (std::sin(u_46340) * 7.6)))}), listed({Value((a2_46335 + (std::cos(u_46340) * 11.4))), Value((b_46336 + (std::sin(u_46340) * 11.4)))}), listed({Value((a2_46335 + (std::cos((u_46340 + 0.2)) * 11.2))), Value((b_46336 + (std::sin((u_46340 + 0.2)) * 11.2)))})})}; invoke(t98107, NM(5), SITE(63971), t98108, uint32_t(1)); }); });
}
} }
(void)({ const Value t98109 = P14_46330; ({ const Value t98110[] = {l_46337, q2_46331, Value(Jmax(1.0, (1.1 * num(get(T4_46329, NM(200), SITE(63972))))))}; invoke(t98109, NM(213), SITE(63973), t98110, uint32_t(3)); }); });
(void)({ const Value t98111 = P14_46330; ({ const Value t98112[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t98111, NM(225), SITE(63974), t98112, uint32_t(4)); }); });
for (Walk t98113(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t98113.next();) { const Value t98114 = listOf(t98113.now()); Value u_46341 = element(t98114, 0.0); Value v_46342 = element(t98114, 1.0);
(void)({ const Value t98115 = P14_46330; ({ const Value t98116[] = {u_46341, v_46342, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t98115, NM(225), SITE(63975), t98116, uint32_t(5)); }); });
}
(void)({ const Value t98117 = P14_46330; ({ const Value t98118[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t98117, NM(227), SITE(63976), t98118, uint32_t(5)); }); });
(void)({ const Value t98119 = P14_46330; ({ const Value t98120[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_46328, NM(86), SITE(63977)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t98119, NM(211), SITE(63978), t98120, uint32_t(2)); }); });
if (less(get(get(K_46327, NM(102), SITE(63979)), NM(468), SITE(63980)), Value(0.3), 0)) {
{ double e_46343 = 0.0;
for (; (e_46343 < 4.0); (e_46343 = (e_46343 + 1.0))) {
(void)({ const Value t98122 = P14_46330; ({ const Value t98123[] = {Value(((a2_46335 - 4.0) + (e_46343 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t98122, NM(228), SITE(63981), t98123, uint32_t(8)); }); });
} }
}
return undefined;
}
// function 14300
Value w6850(const Call& c) { (void)c;     Value a2_46666 = c[0]; 
return listed({listed({a2_46666, Value(0.0)}), listed({a2_46666, Value(7.0)})});
}
// tanks 14603
Value w6882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46903 = c[0]; Value r_46904 = c[1]; Value s2_46905 = c[2]; 
double n3_46906 = (3.0 + double(i32((num(({ const Value t99716[] = {Value(2.0)}; call(r_46904, undefined, t99716, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_46907 = 0.0;
for (; (e_46907 < n3_46906); (e_46907 = (e_46907 + 1.0))) {
{
double w_46908 = (15.0 + (7.0 * num(({ const Value t99718[] = {s2_46905, Value(e_46907)}; call(G.hash_29, undefined, t99718, uint32_t(2)); })))); double a2_46909 = ((e_46907 - (n3_46906 / 2.0)) * 23.0); double h4_46910 = (11.0 + (5.0 * num(({ const Value t99719[] = {s2_46905, Value(e_46907), Value(1.0)}; call(G.hash_29, undefined, t99719, uint32_t(3)); }))));
(void)({ const Value t99720 = P14_46903; ({ const Value t99721[] = {Value(a2_46909), Value((-1.0)), Value(w_46908), Value((h4_46910 + 1.0)), ({ Value t99723 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t99723, double(i32((num(({ const Value t99722[] = {s2_46905, Value(e_46907), Value(2.0)}; call(G.hash_29, undefined, t99722, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t99720, NM(223), SITE(64925), t99721, uint32_t(5)); }); });
(void)({ const Value t99724 = P14_46903; ({ const Value t99725[] = {listed({listed({listed({Value(a2_46909), Value(h4_46910)}), listed({Value((a2_46909 + w_46908)), Value(h4_46910)})}), listed({listed({Value((a2_46909 + (w_46908 * 0.2))), Value(0.0)}), listed({Value((a2_46909 + (w_46908 * 0.7))), Value(h4_46910)})})}), get(P14_46903, NM(205), SITE(64926)), Value(0.7)}; invoke(t99724, NM(213), SITE(64927), t99725, uint32_t(3)); }); });
}
} }
(void)({ const Value t99726 = P14_46903; ({ const Value t99727[] = {listed({listed({listed({Value(((-n3_46906) * 11.5)), Value(2.0)}), listed({Value((n3_46906 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t99726, NM(213), SITE(64928), t99727, uint32_t(3)); }); });
return undefined;
}
// slew 14631
Value w6885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46925 = c[0]; Value r_46926 = c[1]; Value s2_46927 = c[2]; 
for (Walk t99759(listed({Value((-30.0)), Value(6.0)})); t99759.next();) { Value a2_46928 = t99759.now();
{
double d_46929 = (less(({ const Value t99760[] = {s2_46927, a2_46928}; call(G.hash_29, undefined, t99760, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_46930 = ({ Value t99762 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t99762, double(i32((num(({ const Value t99761[] = {Value(2.0)}; call(r_46926, undefined, t99761, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_46931 = (0.9 + (0.25 * num(({ const Value t99763[] = {s2_46927, a2_46928, Value(1.0)}; call(G.hash_29, undefined, t99763, uint32_t(3)); }))));
(void)({ const Value t99764 = P14_46925; ({ const Value t99765[] = {listed({listed({listed({Value((num(a2_46928) - 4.0)), Value(0.0)}), listed({Value((num(a2_46928) - 2.0)), Value(14.0)})}), listed({listed({add(a2_46928, Value(4.0)), Value(0.0)}), listed({add(a2_46928, Value(2.0)), Value(14.0)})})}), q2_46930, Value(Jmax(1.2, (1.2 * num(get(P14_46925, NM(200), SITE(64940))))))}; invoke(t99764, NM(213), SITE(64941), t99765, uint32_t(3)); }); });
(void)({ const Value t99766 = P14_46925; ({ const Value t99767[] = {Value((num(a2_46928) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_46930}; invoke(t99766, NM(212), SITE(64942), t99767, uint32_t(5)); }); });
(void)({ const Value t99768 = P14_46925; ({ const Value t99769[] = {listed({listed({add(a2_46928, Value((d_46929 * 3.0))), Value(19.0)}), listed({add(a2_46928, Value((d_46929 * (3.0 + (30.0 * std::cos(u_46931)))))), Value((19.0 + (34.0 * std::sin(u_46931))))})}), listed({listed({add(a2_46928, Value((d_46929 * 5.0))), Value(17.0)}), listed({add(a2_46928, Value((d_46929 * (3.6 + (30.0 * std::cos(u_46931)))))), Value((18.0 + (34.0 * std::sin(u_46931))))})}), Value(7.0), q2_46930, Value(0.8)}; invoke(t99768, NM(224), SITE(64943), t99769, uint32_t(5)); }); });
(void)({ const Value t99770 = P14_46925; ({ const Value t99771[] = {listed({listed({listed({add(a2_46928, Value((d_46929 * (3.0 + (30.0 * std::cos(u_46931)))))), Value((19.0 + (34.0 * std::sin(u_46931))))}), listed({add(a2_46928, Value((d_46929 * (3.0 + (30.0 * std::cos(u_46931)))))), Value(11.0)})})}), get(P14_46925, NM(205), SITE(64944)), Value(0.8)}; invoke(t99770, NM(213), SITE(64945), t99771, uint32_t(3)); }); });
}
}
(void)({ const Value t99772 = P14_46925; ({ const Value t99773[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t99772, NM(133), SITE(64946), t99773, uint32_t(8)); }); });
(void)({ const Value t99774 = P14_46925; ({ const Value t99775[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_46927, made(SHAPE(428), {Value(0.5)})}; invoke(t99774, NM(222), SITE(64947), t99775, uint32_t(10)); }); });
return undefined;
}
// inPit 15146
Value w6925(const Call& c) { Globals& G = *now_; (void)c;     Value K_47110 = c[0]; Value i_47111 = c[1]; 
return Value(({ Value t100132 = ({ const Value t100129[] = {get(get(K_47110, NM(101), SITE(65188)), NM(86), SITE(65189)), get(i_47111, NM(64), SITE(65190))}; call(G.pit_469, undefined, t100129, uint32_t(2)); }); (num(t100132) * num(({ const Value t100130 = get(K_47110, NM(101), SITE(65191)); ({ const Value t100131[] = {get(i_47111, NM(64), SITE(65192)), Value(function(w6926, "", 1, {}, 2))}; invoke(t100130, NM(274), SITE(65193), t100131, uint32_t(2)); }); }))); }));
}
// snowless 15193
Value w6936(const Call& c) { (void)c;     Value e_47149 = c[0]; 
return Value(less(get(e_47149, NM(307), SITE(65244)), Value(0.3), 0));
}
// bordertower 16425
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value K_47640 = c[0]; Value q2_47641 = c[1]; Value T4_47642 = c[2]; 
Value P14_47643 = f92(K_47640, T4_47642, undefined);
(void)({ const Value t101522 = P14_47643; ({ const Value t101523[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t101522, NM(212), SITE(66098), t101523, uint32_t(5)); }); });
(void)({ const Value t101524 = P14_47643; ({ const Value t101525[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t101524, NM(212), SITE(66099), t101525, uint32_t(5)); }); });
(void)({ const Value t101526 = P14_47643; ({ const Value t101527[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_47641, NM(92), SITE(66100))}; invoke(t101526, NM(222), SITE(66101), t101527, uint32_t(9)); }); });
(void)({ const Value t101528 = P14_47643; ({ const Value t101529[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t101528, NM(212), SITE(66102), t101529, uint32_t(5)); }); });
(void)({ const Value t101530 = P14_47643; ({ const Value t101531[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_47641, NM(92), SITE(66103)), Value(1.0))}; invoke(t101530, NM(222), SITE(66104), t101531, uint32_t(9)); }); });
Value l_47644 = Value(array());
{ double e_47645 = 0.0;
for (; (e_47645 < 9.0); (e_47645 = (e_47645 + 1.0))) {
(void)({ const Value t101533 = l_47644; ({ const Value t101534[] = {listed({listed({Value((3.0 + (e_47645 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_47645 * 1.6))), Value(2.7)})})}; invoke(t101533, NM(5), SITE(66105), t101534, uint32_t(1)); }); });
} }
for (Walk t101535(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t101535.next();) { Value b_47646 = t101535.now();
(void)({ const Value t101536 = l_47644; ({ const Value t101537[] = {listed({listed({Value(3.0), b_47646}), listed({Value(15.8), b_47646})})}; invoke(t101536, NM(5), SITE(66106), t101537, uint32_t(1)); }); });
}
(void)({ const Value t101538 = P14_47643; ({ const Value t101539[] = {l_47644, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t101538, NM(213), SITE(66107), t101539, uint32_t(3)); }); });
if (truthy(({ const Value t101540[] = {K_47640}; call(G.out_521, undefined, t101540, uint32_t(1)); }))) {
{
(void)({ const Value t101541[] = {K_47640, q2_47641, Value((-3.0)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one2_523, undefined, t101541, uint32_t(4)); });
(void)({ const Value t101542[] = {K_47640, q2_47641, Value((-4.0)), made(SHAPE(177), {Value(1.0)}), Value(1.0)}; call(G.one2_523, undefined, t101542, uint32_t(5)); });
}
}
return undefined;
}
// function 16485
Value w7038(const Call& c) { (void)c;   const Value h4_47678 = c.fn->held_()[0];  Value s2_47679 = c[0]; 
Value l_47680 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_47681 = 17.0; Value L2_47682 = Value(array()); Value R3_47683 = Value(array());
{ double i_47684 = 0.0;
for (; (i_47684 <= n3_47681); (i_47684 = (i_47684 + 1.0))) {
{
double y_47685 = (0.2 + ((0.8 * i_47684) / n3_47681)); double w_47686 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_47684) / n3_47681)))), 0.8));
(void)({ const Value t101595 = L2_47682; ({ const Value t101596[] = {listed({Value(((-w_47686) * (0.8 + (0.3 * num(({ const Value t101597[] = {s2_47679, Value(i_47684)}; call(h4_47678, undefined, t101597, uint32_t(2)); })))))), Value((y_47685 - (0.02 * num(({ const Value t101598[] = {s2_47679, Value(i_47684), Value(5.0)}; call(h4_47678, undefined, t101598, uint32_t(3)); })))))})}; invoke(t101595, NM(5), SITE(66113), t101596, uint32_t(1)); }); });
(void)({ const Value t101599 = R3_47683; ({ const Value t101600[] = {listed({Value((w_47686 * (0.8 + (0.3 * num(({ const Value t101601[] = {s2_47679, Value(i_47684), Value(2.0)}; call(h4_47678, undefined, t101601, uint32_t(3)); })))))), Value((y_47685 - (0.03 * num(({ const Value t101602[] = {s2_47679, Value(i_47684), Value(6.0)}; call(h4_47678, undefined, t101602, uint32_t(3)); })))))})}; invoke(t101599, NM(954), SITE(66114), t101600, uint32_t(1)); }); });
}
} }
return ({ Arr* t101603 = array(5); spread(t101603, l_47680); spread(t101603, L2_47682); spread(t101603, R3_47683); t101603->push(listed({Value(0.01), Value(0.2)})); t101603->push(listed({Value(0.012), Value(0.0)})); Value{t101603}; });
}
// react 20805
Value w7306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48889 = c[0]; Value s2_48890 = c[1]; Value v_48891 = c[2]; Value N8_48892 = c[3]; 
Value T4_48893 = get(self, NM(809), SITE(69089)); Value me_48894 = ({ const Value t104562 = self; ({ const Value t104563[] = {get(T4_48893, NM(904), SITE(69090))}; invoke(t104562, NM(33), SITE(69091), t104563, uint32_t(1)); }); }); Value goal_48895 = ({ const Value t104564 = self; ({ const Value t104565[] = {get(self, NM(498), SITE(69092))}; invoke(t104564, NM(33), SITE(69093), t104565, uint32_t(1)); }); });
(void)({ const double t104566 = Jmax(0.0, (num(get(self, NM(2112), SITE(69094))) - num(dt_48889))); set(self, NM(2112), Value(t104566), SITE(69095)); t104566; });
for (Walk t104567(get(T4_48893, NM(168), SITE(69096))); t104567.next();) { Value o_48898 = t104567.now();
if (((less(get(o_48898, NM(2609), SITE(69097)), Value(0.0), 1) && less(get(o_48898, NM(96), SITE(69098)), Value(0.0), 1)) && !truthy(get(o_48898, NM(502), SITE(69099))))) {
{
for (Walk t104568(get(T4_48893, NM(168), SITE(69100))); t104568.next();) { Value q2_48899 = t104568.now();
if (((((((!equal(q2_48899, o_48898) && less(get(q2_48899, NM(96), SITE(69101)), Value(0.0), 1)) && !truthy(get(q2_48899, NM(502), SITE(69102)))) && ({ Value t104569 = get(q2_48899, NM(64), SITE(69103)); less(t104569, get(o_48898, NM(64), SITE(69104)), 1); })) && (std::fabs(({ Value t104570 = get(q2_48899, NM(6), SITE(69105)); (num(t104570) - num(get(o_48898, NM(6), SITE(69106)))); })) < 0.58)) && ({ double t104575 = ({ double t104573 = ({ Value t104571 = get(q2_48899, NM(64), SITE(69107)); (num(t104571) - num(get(o_48898, NM(64), SITE(69108)))); }); (t104573 - (num(({ Value t104572 = get(q2_48899, NM(11), SITE(69109)); add(t104572, get(o_48898, NM(11), SITE(69110))); })) / 2.0)); }); (t104575 < (5.0 + (Jmax(0.0, ({ Value t104574 = get(o_48898, NM(150), SITE(69111)); (num(t104574) - num(get(q2_48899, NM(150), SITE(69112)))); })) * 2.4))); })) && !less(get(q2_48899, NM(2609), SITE(69113)), Value(0.3), 1))) {
(void)({ const Value t104576 = add(get(o_48898, NM(2609), SITE(69114)), Value(0.4)); set(q2_48899, NM(2609), t104576, SITE(69115)); t104576; });
}
}
}
}
}
bool shut3_48896 = (equal(N8_48892, Value(1.0)) && !truthy(({ const Value t104577 = self; ({ const Value t104578[] = {add(s2_48890, Value((num(v_48891) * 1.5)))}; invoke(t104577, NM(59), SITE(69116), t104578, uint32_t(1)); }); })));
bool shoved_48897 = false;
for (Walk t104579(get(T4_48893, NM(168), SITE(69117))); t104579.next();) { Value o_48900 = t104579.now();
{
if (truthy(({ const Value t104581 = get(o_48900, NM(502), SITE(69118)); truthy(t104581) ? t104581 : ({ const Value t104580 = get(o_48900, NM(552), SITE(69119)); !truthy(t104580) ? t104580 : Value(less(get(o_48900, NM(96), SITE(69120)), Value(0.0), 1)); }); }))) {
continue;
}
double d_48901 = (num(get(o_48900, NM(64), SITE(69121))) - num(s2_48890)); double half5_48902 = (num(({ Value t104582 = get(o_48900, NM(11), SITE(69122)); add(t104582, get(T4_48893, NM(11), SITE(69123))); })) / 2.0); double g_48903 = (std::fabs(d_48901) - half5_48902);
if ((g_48903 > 700.0)) {
continue;
}
Value NEAR3_48904 = ({ const Value t104583 = self; ({ const Value t104584[] = {o_48900}; invoke(t104583, NM(183), SITE(69124), t104584, uint32_t(1)); }); });
if (less(get(o_48900, NM(96), SITE(69125)), Value(0.0), 1)) {
{
double lat2_48905 = std::fabs((num(get(o_48900, NM(6), SITE(69126))) - num(me_48894))); bool path4_48906 = less(Value(Jmin(lat2_48905, std::fabs((num(get(o_48900, NM(6), SITE(69127))) - num(goal_48895))))), NEAR3_48904, 0); double rel_48907 = (num(v_48891) - num(get(o_48900, NM(150), SITE(69128))));
if (!path4_48906) {
{
(void)({ const double t104585 = 0.0; set(o_48900, NM(2609), Value(t104585), SITE(69129)); t104585; });
if (({ Value t104586 = get(o_48900, NM(2603), SITE(69130)); !equal(t104586, ({ 0.0; undefined; })); })) {
{
(void)({ const double t104589 = ({ Value t104588 = get(o_48900, NM(2603), SITE(69131)); Jmax(num(t104588), ({ Value t104587 = get(o_48900, NM(150), SITE(69132)); (num(t104587) - (((d_48901 < 0.0) ? 22.0 : 10.0) * num(dt_48889))); })); }); set(o_48900, NM(150), Value(t104589), SITE(69133)); t104589; });
if (({ Value t104590 = get(o_48900, NM(150), SITE(69134)); less(t104590, get(o_48900, NM(2603), SITE(69135)), 2); })) {
(void)({ const Value t104591 = ({ 0.0; undefined; }); set(o_48900, NM(2603), t104591, SITE(69136)); t104591; });
}
}
}
}
}
if (((((({ Value t104592 = get(o_48900, NM(2577), SITE(69137)); !equal(t104592, ({ 0.0; undefined; })); }) && (d_48901 > 0.0)) && less(Value(lat2_48905), add(NEAR3_48904, Value(0.1)), 0)) && less(get(o_48900, NM(150), SITE(69138)), Value(9.0), 0)) && (rel_48907 > 3.0))) {
(void)({ const Value t104593 = o_48900; const Value t104595 = get(t104593, NM(150), SITE(69139)); const Value t104596 = add(t104595, Value(((((g_48903 > 14.0) || (lat2_48905 > 0.3)) ? 9.0 : 4.0) * num(dt_48889)))); set(t104593, NM(150), t104596, SITE(69140)); t104596; });
}
if (less(get(o_48900, NM(2609), SITE(69141)), Value(0.0), 1)) {
{
(void)({ const Value t104597 = o_48900; const Value t104599 = get(t104597, NM(2609), SITE(69142)); const double t104600 = (num(t104599) - num(dt_48889)); set(t104597, NM(2609), Value(t104600), SITE(69143)); t104600; });
if (({ Value t104601 = get(o_48900, NM(150), SITE(69144)); less(t104601, add(v_48891, Value(3.0)), 0); })) {
(void)({ const Value t104602 = o_48900; const Value t104604 = get(t104602, NM(150), SITE(69145)); const Value t104605 = add(t104604, Value(((shut3_48896 ? 11.0 : 6.5) * num(dt_48889)))); set(t104602, NM(150), t104605, SITE(69146)); t104605; });
}
}
}
double t_48908 = ((g_48903 < 0.0) ? 0.0 : ((rel_48907 > 0.3) ? (g_48903 / rel_48907) : 99.0)); double far6_48909 = Jmin(1.5, ((2.0 * half5_48902) / Jmax(1.0, rel_48907)));
if (((({ Value t104606 = get(o_48900, NM(2577), SITE(69147)); !equal(t104606, ({ 0.0; undefined; })); }) && (d_48901 > (-half5_48902))) && (t_48908 < 2.8))) {
{
Value B12_48910 = ({ const Value t104607 = self; ({ const Value t104608[] = {Value(t_48908), Value((t_48908 + far6_48909)), o_48900}; invoke(t104607, NM(1150), SITE(69148), t104608, uint32_t(3)); }); }); Value z_48911 = ({ const Value t104609 = get(T4_48893, NM(30), SITE(69149)); ({ const Value t104610[] = {get(o_48900, NM(64), SITE(69150)), get(o_48900, NM(2577), SITE(69151)), Value(1.0)}; invoke(t104609, NM(88), SITE(69152), t104610, uint32_t(3)); }); });
if (truthy(({ const Value t104614 = ({ const Value t104611 = self; ({ const Value t104612[] = {o_48900, B12_48910, z_48911, Value(0.05)}; invoke(t104611, NM(2621), SITE(69153), t104612, uint32_t(4)); }); }); !truthy(t104614) ? t104614 : Value(!({ Value t104613 = get(o_48900, NM(1616), SITE(69154)); less(t104613, get(T4_48893, NM(105), SITE(69155)), 1); })); }))) {
{
Value r_48912 = ({ const Value t104615 = self; ({ const Value t104616[] = {o_48900, Value(t_48908), B12_48910, Value(Jmin(9.0, ((t_48908 + far6_48909) + 1.5)))}; invoke(t104615, NM(1180), SITE(69156), t104616, uint32_t(4)); }); });
if (truthy(r_48912)) {
{
(void)({ const Value t104617 = add(get(T4_48893, NM(105), SITE(69157)), Value(0.25)); set(o_48900, NM(1616), t104617, SITE(69158)); t104617; });
(void)({ const Value t104618 = self; ({ const Value t104619[] = {o_48900, r_48912, Value(t_48908), (truthy(get(r_48912, NM(833), SITE(69159))) ? TX(6208) : TX(940))}; invoke(t104618, NM(2619), SITE(69160), t104619, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t104620 = get(o_48900, NM(2577), SITE(69161)); !equal(t104620, ({ 0.0; undefined; })); }) && ({ Value t104621 = get(o_48900, NM(2577), SITE(69162)); less(t104621, Value((num(get(get(T4_48893, NM(447), SITE(69163)), NM(97), SITE(69164))) - 0.7)), 1); }))) {
(void)({ const Value t104622 = self; ({ const Value t104623[] = {o_48900, me_48894}; invoke(t104622, NM(411), SITE(69165), t104623, uint32_t(2)); }); });
}
if (({ Value t104624 = get(o_48900, NM(2577), SITE(69166)); !equal(t104624, ({ 0.0; undefined; })); })) {
{
if (((((g_48903 > 1.0) && ({ Value t104625 = get(o_48900, NM(2578), SITE(69167)); less(t104625, get(T4_48893, NM(105), SITE(69168)), 1); })) && equal(({ Value t104627; t104627 = ({ const Value t104628 = get(get(T4_48893, NM(812), SITE(69169)), NM(2268), SITE(69170)); if (t104628.none()) goto L104626; get(t104628, NM(1283), SITE(69171)); }); L104626: t104627; }), o_48900)) && ({ Value t104629 = get(o_48900, NM(6), SITE(69172)); less(t104629, add(get(get(T4_48893, NM(447), SITE(69173)), NM(97), SITE(69174)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_48901 > ((-half5_48902) - 1.0)) && ((d_48901 < (half5_48902 + 5.0)) || ((rel_48907 > 0.0) && (t_48908 < 2.6)))) || (less(v_48891, Value((-0.3)), 0) && (d_48901 < (half5_48902 + 2.0))))) {
(void)({ const Value t104630 = get(T4_48893, NM(812), SITE(69175)); ({ const Value t104631[] = {o_48900, get(o_48900, NM(2577), SITE(69176)), Value(0.7), Value(true)}; invoke(t104630, NM(1935), SITE(69177), t104631, uint32_t(4)); }); });
} else {
(void)({ const Value t104632 = self; ({ const Value t104633[] = {o_48900}; invoke(t104632, NM(426), SITE(69178), t104633, uint32_t(1)); }); });
}
}
}
if (((((d_48901 < 0.0) && path4_48906) && less(v_48891, Value((-0.3)), 0)) && ({ Value t104634 = get(o_48900, NM(2577), SITE(69179)); equal(t104634, ({ 0.0; undefined; })); }))) {
{
double u_48913 = (num(get(o_48900, NM(150), SITE(69180))) - num(v_48891)); double tb_48914 = (g_48903 / Jmax(0.5, u_48913));
if (less(Value(tb_48914), add(Value(4.0), ({ const Value t104635[] = {o_48900}; call(G.tailOf_665, undefined, t104635, uint32_t(1)); })), 0)) {
(void)({ const Value t104636 = self; ({ const Value t104637[] = {o_48900, Value(tb_48914), ({ const Value t104638 = self; ({ const Value t104639[] = {Value(Jmin(tb_48914, 4.0)), Value((tb_48914 + ((2.0 * half5_48902) / Jmax(1.0, u_48913)))), o_48900}; invoke(t104638, NM(1150), SITE(69181), t104639, uint32_t(3)); }); }), Value(g_48903), Value(u_48913)}; invoke(t104636, NM(2622), SITE(69182), t104637, uint32_t(5)); }); });
}
}
}
if ((((d_48901 > 0.0) && path4_48906) && less(v_48891, Value(2.0), 1))) {
{
if ((t_48908 < 2.2)) {
(void)({ const bool t104640 = true; set(T4_48893, NM(928), Value(t104640), SITE(69183)); t104640; });
}
if ((((less(N8_48892, Value(1.0), 1) && less(get(o_48900, NM(498), SITE(69184)), Value(0.0), 1)) && less(Value(t_48908), ({ const Value t104641 = self; ({ const Value t104642[] = {o_48900}; invoke(t104641, NM(1624), SITE(69185), t104642, uint32_t(1)); }); }), 0)) && ({ Value t104643 = get(o_48900, NM(2623), SITE(69186)); equal(t104643, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t104645 = less(({ const Value t104644 = T4_48893; invoke(t104644, NM(1250), SITE(69187), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_48900, NM(2623), Value(t104645), SITE(69188)); t104645; });
if (truthy(get(o_48900, NM(2623), SITE(69189)))) {
{
(void)({ const double t104646 = 4.0; set(o_48900, NM(2545), Value(t104646), SITE(69190)); t104646; });
(void)({ const double t104647 = 0.0; set(o_48900, NM(2546), Value(t104647), SITE(69191)); t104647; });
}
}
}
}
if ((((less(Value(t_48908), ({ Value t104649 = add(Value(3.2), ({ const Value t104648[] = {o_48900}; call(G.tailOf_665, undefined, t104648, uint32_t(1)); })); add(t104649, Value((less(get(o_48900, NM(11), SITE(69192)), Value(7.0), 1) ? G.SOONER_681 : 0.0))); }), 0) || ((g_48903 < 1.6) && (rel_48907 > (-0.4)))) && ({ Value t104650 = get(o_48900, NM(2577), SITE(69193)); equal(t104650, ({ 0.0; undefined; })); })) && !(less(get(o_48900, NM(2609), SITE(69194)), Value(0.0), 1) && (rel_48907 < 9.0)))) {
{
Value B12_48915 = ({ const Value t104651 = self; ({ const Value t104652[] = {Value(Jmin(t_48908, 4.0)), Value((t_48908 + far6_48909)), o_48900}; invoke(t104651, NM(1150), SITE(69195), t104652, uint32_t(3)); }); });
if (truthy(({ const Value t104653 = self; ({ const Value t104654[] = {o_48900, B12_48915}; invoke(t104653, NM(2621), SITE(69196), t104654, uint32_t(2)); }); }))) {
(void)({ const Value t104655 = self; ({ const Value t104656[] = {o_48900, v_48891, N8_48892, Value(t_48908), B12_48915, Value(rel_48907)}; invoke(t104655, NM(2607), SITE(69197), t104656, uint32_t(6)); }); });
}
}
}
if (((lat2_48905 < (num(NEAR3_48904) - 0.06)) && (g_48903 < 0.9))) {
{
(void)({ const Value t104658 = o_48900; Value t104657 = get(t104658, NM(2603), SITE(69198)); if (t104657.none()) { t104657 = get(o_48900, NM(150), SITE(69200)); set(t104658, NM(2603), t104657, SITE(69199)); } t104657; });
(void)({ const double t104660 = ({ Value t104659 = get(o_48900, NM(150), SITE(69201)); Jmax(num(t104659), num(add(v_48891, Value(1.2)))); }); set(o_48900, NM(150), Value(t104660), SITE(69202)); t104660; });
(void)({ const double t104664 = ({ Value t104663 = get(o_48900, NM(64), SITE(69203)); Jmax(num(t104663), ({ Value t104662 = add(add(s2_48890, Value(half5_48902)), Value(0.9)); Jmin(num(t104662), num(({ Value t104661 = get(o_48900, NM(64), SITE(69204)); add(t104661, Value((9.0 * num(dt_48889)))); }))); })); }); set(o_48900, NM(64), Value(t104664), SITE(69205)); t104664; });
(void)(shoved_48897 = true);
}
}
}
} else {
if ((((((d_48901 < 0.0) && less(Value(lat2_48905), NEAR3_48904, 0)) && ({ Value t104665 = get(o_48900, NM(150), SITE(69206)); less(t104665, add(v_48891, Value(0.5)), 1); })) && ((g_48903 / (num(get(o_48900, NM(150), SITE(69207))) - num(v_48891))) < 1.5)) && !({ Value t104666 = get(o_48900, NM(447), SITE(69208)); less(t104666, get(T4_48893, NM(105), SITE(69209)), 1); }))) {
{
(void)({ const Value t104667 = add(get(T4_48893, NM(105), SITE(69210)), Value(5.0)); set(o_48900, NM(447), t104667, SITE(69211)); t104667; });
({ const Value t104668 = get(self, NM(2180), SITE(69212)); const Value t104670 = get(t104668, NM(77), SITE(69213)); const double t104671 = (num(t104670) + 1.0); set(t104668, NM(77), Value(t104671), SITE(69214)); t104671; });
(void)({ const Value t104672 = self; ({ const Value t104673[] = {o_48900, Value(((rel_48907 < (-8.0)) ? G.LONG_626 : G.DOUBLE_627)), TX(6210)}; invoke(t104672, NM(2015), SITE(69215), t104673, uint32_t(3)); }); });
}
}
}
if (((((((g_48903 < 0.6) && (lat2_48905 > 0.02)) && (lat2_48905 < 1.3)) && less(Value(std::fabs((num(goal_48895) - num(get(o_48900, NM(6), SITE(69216)))))), NEAR3_48904, 0)) && ({ double t104674 = Jsign((num(goal_48895) - num(me_48894))); (t104674 == Jsign((num(get(o_48900, NM(6), SITE(69217))) - num(me_48894)))); })) && !({ Value t104675 = get(o_48900, NM(2617), SITE(69218)); less(t104675, get(T4_48893, NM(105), SITE(69219)), 1); }))) {
{
(void)({ const Value t104676 = add(get(T4_48893, NM(105), SITE(69220)), Value(2.0)); set(o_48900, NM(2617), t104676, SITE(69221)); t104676; });
({ const Value t104677 = get(self, NM(2180), SITE(69222)); const Value t104679 = get(t104677, NM(2610), SITE(69223)); const double t104680 = (num(t104679) + 1.0); set(t104677, NM(2610), Value(t104680), SITE(69224)); t104680; });
(void)({ const double t104681 = 1.0; set(self, NM(2112), Value(t104681), SITE(69225)); t104681; });
(void)({ const Value t104682 = TX(737); set(self, NM(1252), t104682, SITE(69226)); t104682; });
(void)({ const Value t104683 = self; ({ const Value t104684[] = {o_48900, Value(G.LONG_626), TX(6205), Value(0.05)}; invoke(t104683, NM(2015), SITE(69227), t104684, uint32_t(4)); }); });
double up6_48916 = (less(goal_48895, me_48894, 1) ? 1.0 : (-1.0)); Value h4_48917 = ({ const Value t104685[] = {T4_48893}; call(G.halfOf_674, undefined, t104685, uint32_t(1)); }); double z0_48918 = ({ double t104686 = G.OURS_33; (t104686 + (G.LANE_32 * num(goal_48895))); }); Value r_48919 = ({ const Value t104687 = get(self, NM(575), SITE(69228)); ({ const Value t104688[] = {o_48900, Value(0.35), made(SHAPE(1263), {Value((z0_48918 - num(h4_48917))), add(Value(z0_48918), h4_48917)}), Value(2.5)}; invoke(t104687, NM(332), SITE(69229), t104688, uint32_t(4)); }); });
if (truthy(({ const Value t104692 = r_48919; !truthy(t104692) ? t104692 : Value(((({ Value t104691 = get(r_48919, NM(88), SITE(69230)); (num(t104691) - num(({ const Value t104689 = get(self, NM(575), SITE(69231)); ({ const Value t104690[] = {o_48900}; invoke(t104689, NM(88), SITE(69232), t104690, uint32_t(1)); }); }))); }) * up6_48916) > 0.0)); }))) {
(void)({ const Value t104693 = self; ({ const Value t104694[] = {o_48900, r_48919, Value(0.35), TX(940)}; invoke(t104693, NM(2619), SITE(69233), t104694, uint32_t(4)); }); });
} else {
(void)({ const double t104695 = ((d_48901 > 0.0) ? 1.0 : (-1.0)); set(o_48900, NM(2624), Value(t104695), SITE(69234)); t104695; });
}
}
}
if (truthy(get(o_48900, NM(2624), SITE(69235)))) {
{
if (((g_48903 > 1.6) || ((lat2_48905 > 1.3) && (std::fabs((num(goal_48895) - num(get(o_48900, NM(6), SITE(69236))))) > 1.0)))) {
(void)({ const double t104696 = 0.0; set(o_48900, NM(2624), Value(t104696), SITE(69237)); t104696; });
} else {
if (less(get(o_48900, NM(2624), SITE(69238)), Value(0.0), 1)) {
(void)({ const Value t104697 = o_48900; const Value t104699 = get(t104697, NM(150), SITE(69239)); const Value t104700 = add(t104699, Value((8.0 * num(dt_48889)))); set(t104697, NM(150), t104700, SITE(69240)); t104700; });
} else {
(void)({ const double t104702 = Jmax(0.0, ({ Value t104701 = get(o_48900, NM(150), SITE(69241)); (num(t104701) - (8.0 * num(dt_48889))); })); set(o_48900, NM(150), Value(t104702), SITE(69242)); t104702; });
}
}
}
}
}
} else {
(void)({ const Value t104703 = self; ({ const Value t104704[] = {o_48900, dt_48889, s2_48890, v_48891, Value(d_48901), Value(half5_48902)}; invoke(t104703, NM(2625), SITE(69243), t104704, uint32_t(6)); }); });
}
}
}
if (shoved_48897) {
{
Value l_48920 = ({ const Value t104707 = ({ const Value t104705 = get(T4_48893, NM(168), SITE(69244)); ({ const Value t104706[] = {Value(function(w7307, "", 1, {s2_48890, me_48894}, 2))}; invoke(t104705, NM(4), SITE(69245), t104706, uint32_t(1)); }); }); ({ const Value t104708[] = {Value(function(w7308, "", 2, {}, 2))}; invoke(t104707, NM(21), SITE(69246), t104708, uint32_t(1)); }); });
{ double i_48924 = 1.0;
for (; ({ double t104710 = i_48924; less(Value(t104710), lengthOf(l_48920, SITE(69247)), 0); }); (i_48924 = (i_48924 + 1.0))) {
{
Value p_48925 = element(l_48920, (i_48924 - 1.0)); Value q2_48926 = element(l_48920, i_48924); Value need3_48927 = add(({ Value t104712 = get(p_48925, NM(64), SITE(69248)); add(t104712, Value((num(({ Value t104711 = get(p_48925, NM(11), SITE(69249)); add(t104711, get(q2_48926, NM(11), SITE(69250))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_48926, NM(64), SITE(69251)), need3_48927, 0)) {
{
(void)({ const double t104714 = Jmin(num(need3_48927), num(({ Value t104713 = get(q2_48926, NM(64), SITE(69252)); add(t104713, Value((9.0 * num(dt_48889)))); }))); set(q2_48926, NM(64), Value(t104714), SITE(69253)); t104714; });
(void)({ const Value t104716 = q2_48926; Value t104715 = get(t104716, NM(2603), SITE(69254)); if (t104715.none()) { t104715 = get(q2_48926, NM(150), SITE(69256)); set(t104716, NM(2603), t104715, SITE(69255)); } t104715; });
(void)({ const double t104718 = ({ Value t104717 = get(q2_48926, NM(150), SITE(69257)); Jmax(num(t104717), num(get(p_48925, NM(150), SITE(69258)))); }); set(q2_48926, NM(150), Value(t104718), SITE(69259)); t104718; });
(void)({ const double t104720 = Jmax(num(({ const Value t104719 = get(q2_48926, NM(2609), SITE(69260)); truthy(t104719) ? t104719 : Value(0.0); })), 1.0); set(q2_48926, NM(2609), Value(t104720), SITE(69261)); t104720; });
}
}
}
} }
}
}
return undefined;
}
// hips 22216
Value w7365(const Call& c) { Globals& G = *now_; (void)c;     Value t_49356 = c[0]; 
return made(SHAPE(1281), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t106209[] = {t_49356}; call(G.sin2_708, undefined, t106209, uint32_t(1)); }))))});
}
// guitar 22314
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value t_49418 = c[0]; 
return made(SHAPE(1297), {listed({Value((0.1 + (0.02 * num(({ const Value t106315[] = {Value((num(t_49418) * 9.0))}; call(G.sin2_708, undefined, t106315, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t106316[] = {Value((num(t_49418) * 9.0))}; call(G.sin2_708, undefined, t106316, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t106317[] = {Value((num(t_49418) * 2.0))}; call(G.sin2_708, undefined, t106317, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t106318[] = {Value((num(t_49418) * 4.5))}; call(G.sin2_708, undefined, t106318, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// wipe 22352
Value w7434(const Call& c) { Globals& G = *now_; (void)c;     Value t_49444 = c[0]; 
return made(SHAPE(597), {listed({Value((0.44 + (0.08 * num(({ const Value t106367[] = {Value((num(t_49444) * 4.0))}; call(G.sin2_708, undefined, t106367, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t106368[] = {Value((num(t_49444) * 2.6))}; call(G.sin2_708, undefined, t106368, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// read 22361
Value w7443(const Call& c) { Globals& G = *now_; (void)c;     Value t_49452 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t106378[] = {Value((num(t_49452) * 0.7))}; call(G.sin2_708, undefined, t106378, uint32_t(1)); })))))});
}
// bend 23365
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_49562 = c[0]; Value ay2_49563 = c[1]; Value bx2_49564 = c[2]; Value by2_49565 = c[3]; Value la_49566 = c[4]; Value lb_49567 = c[5]; Value sg_49568 = c[6]; 
double dx_49569 = (num(bx2_49564) - num(ax2_49562)); double dy_49570 = (num(by2_49565) - num(ay2_49563)); Value d_49571 = ({ const Value t106580 = ({ const Value t106579[] = {Value(dx_49569), Value(dy_49570)}; call(G.hypot3_735, undefined, t106579, uint32_t(2)); }); truthy(t106580) ? t106580 : Value(0.000001); });
double m3_49572 = (num(add(la_49566, lb_49567)) * 0.9995);
if (less(d_49571, Value(m3_49572), 1)) {
(void)(d_49571 = Value(m3_49572));
}
Value a2_49573 = ({ const Value t106581[] = {Value(({ double t106585 = ({ double t106584 = ({ double t106582 = (num(la_49566) * num(la_49566)); (t106582 - (num(lb_49567) * num(lb_49567))); }); (t106584 + ({ Value t106583 = d_49571; (num(t106583) * num(d_49571)); })); }); (t106585 / (2.0 * num(d_49571))); })), Value((-num(la_49566))), la_49566}; call(G.clamp_25, undefined, t106581, uint32_t(3)); }); Value h4_49574 = ({ const Value t106586[] = {({ const Value t106587[] = {Value(0.0), Value(({ double t106588 = (num(la_49566) * num(la_49566)); (t106588 - (num(a2_49573) * num(a2_49573))); }))}; call(G.max3_731, undefined, t106587, uint32_t(2)); })}; call(G.sqrt3_733, undefined, t106586, uint32_t(1)); }); Value l_49575 = ({ const Value t106590 = ({ const Value t106589[] = {Value(dx_49569), Value(dy_49570)}; call(G.hypot3_735, undefined, t106589, uint32_t(2)); }); truthy(t106590) ? t106590 : Value(0.000001); });
(void)(dx_49569 = (dx_49569 / num(l_49575)));
(void)(dy_49570 = (dy_49570 / num(l_49575)));
return listed({Value(({ Value t106591 = add(ax2_49562, Value((dx_49569 * num(a2_49573)))); (num(t106591) - ((dy_49570 * num(h4_49574)) * num(sg_49568))); })), ({ Value t106592 = add(ay2_49563, Value((dy_49570 * num(a2_49573)))); add(t106592, Value(((dx_49569 * num(h4_49574)) * num(sg_49568)))); })});
}
// face 26782
Value w7625(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50073 = c.fn->held_()[0];  Value v_50076 = c[0]; 
return ({ const Value t107513 = K_50073; ({ const Value t107514[] = {({ const Value t107515 = K_50073; ({ const Value t107516[] = {({ const Value t107517 = K_50073; ({ const Value t107518[] = {({ const Value t107519 = get(K_50073, NM(154), SITE(71788)); ({ const Value t107520[] = {({ const Value t107521[] = {v_50076}; call(G.hx2_899, undefined, t107521, uint32_t(1)); })}; invoke(t107519, NM(237), SITE(71789), t107520, uint32_t(1)); }); }), get(get(K_50073, NM(154), SITE(71790)), NM(63), SITE(71791)), Value(0.1)}; invoke(t107517, NM(199), SITE(71792), t107518, uint32_t(3)); }); }), ({ const Value t107522 = K_50073; ({ const Value t107523[] = {({ const Value t107524[] = {v_50076}; call(G.hx2_899, undefined, t107524, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t107522, NM(199), SITE(71793), t107523, uint32_t(3)); }); }), get(get(K_50073, NM(154), SITE(71794)), NM(189), SITE(71795))}; invoke(t107515, NM(199), SITE(71796), t107516, uint32_t(3)); }); })}; invoke(t107513, NM(198), SITE(71797), t107514, uint32_t(1)); }); });
}
// function 28409
static Sleeper g7738(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_50484 = c.fn->held_()[0]; const Value o_50486 = c.fn->held_()[1]; const Value list4_50485 = c.fn->held_()[2]; Value S37_50487 = c[0]; 
Value a2_50488 = ({ const Value t109039 = S37_50487; ({ const Value t109040[] = {(equal(Value(kindOf(who4_50484)), TX(98)) ? ({ const Value t109041[] = {S37_50487}; call(who4_50484, undefined, t109041, uint32_t(1)); }) : (truthy(({ const Value t109044 = global(NM(136), SITE(73175)); ({ const Value t109045[] = {who4_50484}; invoke(t109044, NM(1445), SITE(73176), t109045, uint32_t(1)); }); })) ? ({ const Value t109042 = S37_50487; ({ const Value t109043[] = {who4_50484}; invoke(t109042, NM(899), SITE(73174), t109043, uint32_t(1)); }); }) : who4_50484)), get(o_50486, NM(80), SITE(73177))}; invoke(t109039, NM(900), SITE(73178), t109040, uint32_t(2)); }); });
if (truthy(get(o_50486, NM(10), SITE(73179)))) {
(void)({ const Value t109048 = (equal(Value(kindOf(get(o_50486, NM(10), SITE(73182)))), TX(98)) ? ({ const Value t109046 = o_50486; ({ const Value t109047[] = {S37_50487}; invoke(t109046, NM(10), SITE(73180), t109047, uint32_t(1)); }); }) : get(o_50486, NM(10), SITE(73181))); set(a2_50488, NM(10), t109048, SITE(73183)); t109048; });
}
Value t_50489 = ({ const Value t109056 = get(o_50486, NM(907), SITE(73184)); !truthy(t109056) ? t109056 : ({ const Value t109049 = S37_50487; ({ const Value t109050[] = {element(get(o_50486, NM(907), SITE(73185)), 0.0), ({ Value t109052 = get(S37_50487, NM(0), SITE(73186)); add(t109052, ({ const Value t109051 = element(get(o_50486, NM(907), SITE(73187)), 1.0); !t109051.none() ? t109051 : Value(0.8); })); }), ({ Value t109054 = get(S37_50487, NM(88), SITE(73188)); add(t109054, ({ const Value t109053 = element(get(o_50486, NM(907), SITE(73189)), 2.0); !t109053.none() ? t109053 : Value((-0.05)); })); }), ({ const Value t109055 = element(get(o_50486, NM(907), SITE(73190)), 3.0); truthy(t109055) ? t109055 : Value(object()); })}; invoke(t109049, NM(907), SITE(73191), t109050, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t109057 = a2_50488; ({ const Value t109058[] = {get(S37_50487, NM(0), SITE(73192)), get(S37_50487, NM(88), SITE(73193)), get(o_50486, NM(898), SITE(73194))}; invoke(t109057, NM(898), SITE(73195), t109058, uint32_t(3)); }); })});
for (Walk t109059(list4_50485); t109059.next();) { const Value t109060 = listOf(t109059.now()); Value pose3_50490 = element(t109060, 0.0); Value p_50491 = element(t109060, 1.0); Value q2_50492 = element(t109060, 2.0); Value t109061 = element(t109060, 3.0); if (t109061.undef()) t109061 = Value(object()); Value m3_50493 = t109061;
{
if (truthy(({ const Value t109064 = get(m3_50493, NM(896), SITE(73196)); !truthy(t109064) ? t109064 : Value(!truthy(({ const Value t109062 = S37_50487; ({ const Value t109063[] = {get(m3_50493, NM(896), SITE(73197))}; invoke(t109062, NM(584), SITE(73198), t109063, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t109065 = m3_50493; needObject(t109065); Value snd_50494 = get(t109065, NM(882), SITE(73199)); Value t109066 = get(t109065, NM(883), SITE(73200)); if (t109066.undef()) t109066 = Value((-20.0)); Value dB_50495 = t109066; Value chance_50496 = get(t109065, NM(896), SITE(73201)); Value rest5_50497 = restOf(t109065, {NM(882), NM(883), NM(896)});
if (truthy(snd_50494)) {
(void)({ const Value t109067 = S37_50487; ({ const Value t109068[] = {snd_50494, dB_50495, a2_50488, Value(0.3)}; invoke(t109067, NM(882), SITE(73202), t109068, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t109069 = a2_50488; ({ const Value t109070[] = {pose3_50490, ({ const Value t109071 = S37_50487; ({ const Value t109072[] = {p_50491, q2_50492}; invoke(t109071, NM(97), SITE(73203), t109072, uint32_t(2)); }); }), ({ Obj* t109073 = object(2); copyInto(t109073, ((isIn(TX(6254), rest5_50497) || !truthy(get(o_50486, NM(10), SITE(73205)))) ? Value(object()) : made(SHAPE(98), {get(a2_50488, NM(10), SITE(73204))}))); copyInto(t109073, rest5_50497); Value{t109073}; })}; invoke(t109069, NM(902), SITE(73206), t109070, uint32_t(3)); }); })});
}
}
if (truthy(t_50489)) {
(void)({ const bool t109074 = true; set(t_50489, NM(908), Value(t109074), SITE(73207)); t109074; });
}
if (truthy(get(o_50486, NM(893), SITE(73208)))) {
(void)({ const Value t109075 = ({ 0.0; undefined; }); set(a2_50488, NM(10), t109075, SITE(73209)); t109075; });
}
(void)(co_await Each{({ const Value t109076 = a2_50488; ({ const Value t109077[] = {({ const Value t109078 = get(o_50486, NM(484), SITE(73210)); truthy(t109078) ? t109078 : Value(0.0); }), get(o_50486, NM(898), SITE(73211))}; invoke(t109076, NM(904), SITE(73212), t109077, uint32_t(2)); }); })});
co_return undefined;
}
Value w7738(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7738(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34894
Value w7977(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51222 = c[0]; 
return Value(({ Value t112817 = get(a2_51222, NM(915), SITE(76054)); less(t112817, get(self, NM(104), SITE(76055)), 1); }));
}
// function 35210
Value w8046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51455 = c[0]; 
return ({ const Value t113375 = self; ({ const Value t113376[] = {a2_51455}; invoke(t113375, NM(831), SITE(76579), t113376, uint32_t(1)); }); });
}
// jet 36142
Value w8155(const Call& c) { (void)c;     Value c2_52137 = c[0]; Value x_52138 = c[1]; Value y_52139 = c[2]; Value m3_52140 = c[3]; Value d_52141 = c[4]; Value o_52142 = c[5]; 
double k_52143 = Jmax(num(m3_52140), 0.55);
(void)({ const Value t114776 = c2_52137; invoke(t114776, NM(54), SITE(77496), nullptr, uint32_t(0)); });
(void)({ const Value t114777 = c2_52137; ({ const Value t114778[] = {x_52138, y_52139}; invoke(t114777, NM(165), SITE(77497), t114778, uint32_t(2)); }); });
(void)({ const Value t114779 = c2_52137; ({ const Value t114780[] = {Value((num(d_52141) * k_52143)), Value(k_52143)}; invoke(t114779, NM(137), SITE(77498), t114780, uint32_t(2)); }); });
(void)({ const Value t114783 = ({ const Value t114781 = o_52142; ({ const Value t114782[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t114781, NM(156), SITE(77499), t114782, uint32_t(1)); }); }); set(c2_52137, NM(49), t114783, SITE(77500)); t114783; });
(void)({ const Value t114784 = c2_52137; invoke(t114784, NM(141), SITE(77501), nullptr, uint32_t(0)); });
(void)({ const Value t114785 = c2_52137; ({ const Value t114786[] = {Value(8.0), Value(0.0)}; invoke(t114785, NM(148), SITE(77502), t114786, uint32_t(2)); }); });
(void)({ const Value t114787 = c2_52137; ({ const Value t114788[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t114787, NM(329), SITE(77503), t114788, uint32_t(4)); }); });
(void)({ const Value t114789 = c2_52137; ({ const Value t114790[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t114789, NM(329), SITE(77504), t114790, uint32_t(4)); }); });
(void)({ const Value t114791 = c2_52137; ({ const Value t114792[] = {Value((-3.6)), Value((-0.8))}; invoke(t114791, NM(147), SITE(77505), t114792, uint32_t(2)); }); });
(void)({ const Value t114793 = c2_52137; ({ const Value t114794[] = {Value((-5.9)), Value((-3.1))}; invoke(t114793, NM(147), SITE(77506), t114794, uint32_t(2)); }); });
(void)({ const Value t114795 = c2_52137; ({ const Value t114796[] = {Value((-7.2)), Value((-3.1))}; invoke(t114795, NM(147), SITE(77507), t114796, uint32_t(2)); }); });
(void)({ const Value t114797 = c2_52137; ({ const Value t114798[] = {Value((-6.6)), Value((-0.6))}; invoke(t114797, NM(147), SITE(77508), t114798, uint32_t(2)); }); });
(void)({ const Value t114799 = c2_52137; ({ const Value t114800[] = {Value((-7.4)), Value((-0.5))}; invoke(t114799, NM(147), SITE(77509), t114800, uint32_t(2)); }); });
(void)({ const Value t114801 = c2_52137; ({ const Value t114802[] = {Value((-7.4)), Value(0.4)}; invoke(t114801, NM(147), SITE(77510), t114802, uint32_t(2)); }); });
(void)({ const Value t114803 = c2_52137; ({ const Value t114804[] = {Value((-1.0)), Value(0.9)}; invoke(t114803, NM(147), SITE(77511), t114804, uint32_t(2)); }); });
(void)({ const Value t114805 = c2_52137; ({ const Value t114806[] = {Value(2.6), Value(0.85)}; invoke(t114805, NM(147), SITE(77512), t114806, uint32_t(2)); }); });
(void)({ const Value t114807 = c2_52137; ({ const Value t114808[] = {Value(3.1), Value(0.4)}; invoke(t114807, NM(147), SITE(77513), t114808, uint32_t(2)); }); });
(void)({ const Value t114809 = c2_52137; invoke(t114809, NM(146), SITE(77514), nullptr, uint32_t(0)); });
(void)({ const Value t114810 = c2_52137; invoke(t114810, NM(143), SITE(77515), nullptr, uint32_t(0)); });
(void)({ const Value t114813 = ({ const Value t114811 = o_52142; ({ const Value t114812[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t114811, NM(156), SITE(77516), t114812, uint32_t(1)); }); }); set(c2_52137, NM(49), t114813, SITE(77517)); t114813; });
(void)({ const Value t114814 = c2_52137; invoke(t114814, NM(141), SITE(77518), nullptr, uint32_t(0)); });
(void)({ const Value t114815 = c2_52137; ({ const Value t114816[] = {Value(4.5), Value((-0.68))}; invoke(t114815, NM(148), SITE(77519), t114816, uint32_t(2)); }); });
(void)({ const Value t114817 = c2_52137; ({ const Value t114818[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t114817, NM(329), SITE(77520), t114818, uint32_t(4)); }); });
(void)({ const Value t114819 = c2_52137; invoke(t114819, NM(146), SITE(77521), nullptr, uint32_t(0)); });
(void)({ const Value t114820 = c2_52137; invoke(t114820, NM(143), SITE(77522), nullptr, uint32_t(0)); });
(void)({ const Value t114821 = c2_52137; invoke(t114821, NM(141), SITE(77523), nullptr, uint32_t(0)); });
(void)({ const Value t114822 = c2_52137; ({ const Value t114823[] = {Value(1.4), Value(0.1)}; invoke(t114822, NM(148), SITE(77524), t114823, uint32_t(2)); }); });
(void)({ const Value t114824 = c2_52137; ({ const Value t114825[] = {Value((-3.6)), Value(0.28)}; invoke(t114824, NM(147), SITE(77525), t114825, uint32_t(2)); }); });
(void)({ const Value t114826 = c2_52137; ({ const Value t114827[] = {Value((-3.8)), Value(0.1)}; invoke(t114826, NM(147), SITE(77526), t114827, uint32_t(2)); }); });
(void)({ const Value t114828 = c2_52137; invoke(t114828, NM(146), SITE(77527), nullptr, uint32_t(0)); });
(void)({ const Value t114829 = c2_52137; invoke(t114829, NM(143), SITE(77528), nullptr, uint32_t(0)); });
(void)({ const Value t114830 = c2_52137; invoke(t114830, NM(61), SITE(77529), nullptr, uint32_t(0)); });
return undefined;
}
// function 38488
Value w8216(const Call& c) { (void)c;     Value l_52428 = c[0]; 
return ({ const Value t115363 = l_52428; ({ const Value t115364[] = {Value(function(w8217, "", 1, {}, 2))}; invoke(t115363, NM(41), SITE(77987), t115364, uint32_t(1)); }); });
}
// function 38746
Value w8247(const Call& c) { (void)c;     Value q2_52587 = c[0]; 
return ({ const Value t115645 = q2_52587; invoke(t115645, NM(1037), SITE(78122), nullptr, uint32_t(0)); });
}
// function 38773
Value w8250(const Call& c) { (void)c;   const Value S37_52609 = c.fn->held_()[0];  Value q2_52610 = c[0]; Value n3_52611 = c[1]; 
return Value(!truthy(({ const Value t115708 = S37_52609; ({ const Value t115709[] = {n3_52611}; invoke(t115708, NM(10), SITE(78149), t115709, uint32_t(1)); }); })));
}
// function 41808
Value w8277(const Call& c) { (void)c;   const Value c2_52703 = c.fn->held_()[0];  const Value t115900 = listOf(c[0]); Value x_52713 = element(t115900, 0.0); Value y_52714 = element(t115900, 1.0); Value i_52715 = c[1]; 
return (truthy(i_52715) ? ({ const Value t115901 = c2_52703; ({ const Value t115902[] = {x_52713, y_52714}; invoke(t115901, NM(147), SITE(78232), t115902, uint32_t(2)); }); }) : ({ const Value t115903 = c2_52703; ({ const Value t115904[] = {x_52713, y_52714}; invoke(t115903, NM(148), SITE(78233), t115904, uint32_t(2)); }); }));
}
// things 43370
Value w8389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52806 = c[0]; 
Value k_52807 = ({ const Value t116129[] = {Value((num(s2_52806) / 1000.0))}; call(G.floor4_1185, undefined, t116129, uint32_t(1)); });
return ({ const Value t116130 = self; ({ const Value t116131[] = {get(self, NM(2462), SITE(78399)), k_52807, Value(function(w8390, "", 0, {k_52807, self}, 2)), Value(40.0)}; invoke(t116130, NM(619), SITE(78400), t116131, uint32_t(4)); }); });
}
// h4 43389
Value w8401(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_52820 = c.fn->held_()[0]; const Value i_52826 = c.fn->held_()[1];  Value e_52840 = c[0]; 
return ({ const Value t116206 = self; ({ const Value t116207[] = {add(e_52840, Value((less(side7_52820, Value(0.0), 0) ? 20.0 : 0.0))), i_52826}; invoke(t116206, NM(167), SITE(78447), t116207, uint32_t(2)); }); });
}
// function 43540
Value w8437(const Call& c) { Globals& G = *now_; (void)c;   const double S03_52913 = num(c.fn->held_()[0]); const Value someLane_52927 = c.fn->held_()[1]; const Value on13_52936 = c.fn->held_()[2]; const Value area5_52919 = c.fn->held_()[3]; const Value w_52911 = c.fn->held_()[4]; const Value free4_52921 = c.fn->held_()[5]; const Value N8_52914 = c.fn->held_()[6]; const Value out8_52910 = c.fn->held_()[7];  Value h4_52998 = c[0]; 
double X_52999 = (S03_52913 + (5.0 * num(({ const Value t116494[] = {Value((1.0 + (9.0 * num(({ const Value t116495[] = {Value(0.0)}; call(h4_52998, undefined, t116495, uint32_t(1)); })))))}; call(G.floor4_1185, undefined, t116494, uint32_t(1)); })))); double o_53000 = ({ double t116500 = f8433(Value(X_52999), ({ const Value t116496[] = {Value(1.0)}; call(h4_52998, undefined, t116496, uint32_t(1)); }), w_52911); (t116500 + ({ double t116499 = (less(({ const Value t116497[] = {Value(2.0)}; call(h4_52998, undefined, t116497, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t116499 * (1.25 + (0.3 * num(({ const Value t116498[] = {Value(3.0)}; call(h4_52998, undefined, t116498, uint32_t(1)); }))))); })); }); double a2_53001 = (0.3 + (0.4 * num(({ const Value t116501[] = {Value(4.0)}; call(h4_52998, undefined, t116501, uint32_t(1)); })))); double b_53002 = (0.25 + (0.3 * num(({ const Value t116502[] = {Value(5.0)}; call(h4_52998, undefined, t116502, uint32_t(1)); }))));
if (truthy(f8435(Value((X_52999 - 2.0)), Value((X_52999 + 2.0)), free4_52921, N8_52914))) {
(void)f8423(listed({listed({Value((X_52999 - a2_53001)), Value((o_53000 - b_53002))}), listed({Value((X_52999 + (a2_53001 * 0.8))), Value((o_53000 - (b_53002 * 0.9)))}), listed({Value((X_52999 + a2_53001)), Value((o_53000 + (b_53002 * 0.8)))}), listed({Value((X_52999 - (a2_53001 * 0.7))), Value((o_53000 + b_53002))})}), Value(0.66), undefined, out8_52910);
}
return undefined;
}
// function 43787
Value w8482(const Call& c) { (void)c;   const Value P14_53248 = c.fn->held_()[0]; const Value g_53250 = c.fn->held_()[1];  Value x_53252 = c[0]; Value y_53253 = c[1]; 
(void)(x_53252 = Value((num(x_53252) * num(P14_53248))));
(void)(y_53253 = Value((num(y_53253) * num(P14_53248))));
double i_53254 = std::floor(num(x_53252)); double j_53255 = std::floor(num(y_53253));
double m3_53256 = 9.0;
{ double b_53257 = (-1.0);
for (; (b_53257 < 2.0); (b_53257 = (b_53257 + 1.0))) {
{ double a2_53258 = (-1.0);
for (; (a2_53258 < 2.0); (a2_53258 = (a2_53258 + 1.0))) {
{
double o_53259 = (({ double t116959 = (Jmod(num(add(Value((j_53255 + b_53257)), P14_53248)), num(P14_53248)) * num(P14_53248)); (t116959 + Jmod(num(add(Value((i_53254 + a2_53258)), P14_53248)), num(P14_53248))); }) * 2.0); double dx_53260 = ({ Value t116961 = ({ double t116960 = (i_53254 + a2_53258); add(Value(t116960), element(g_53250, o_53259)); }); (num(t116961) - num(x_53252)); }); double dy_53261 = ({ Value t116963 = ({ double t116962 = (j_53255 + b_53257); add(Value(t116962), element(g_53250, (o_53259 + 1.0))); }); (num(t116963) - num(y_53253)); }); double d_53262 = ((dx_53260 * dx_53260) + (dy_53261 * dy_53261));
if ((d_53262 < m3_53256)) {
(void)(m3_53256 = d_53262);
}
}
} }
} }
return Value(m3_53256);
}
// when 46137
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54193 = c[0]; 
return ({ const Value t118996[] = {get(q2_54193, NM(103), SITE(80058)), Value(0.28), Value(0.8)}; call(G.ease_28, undefined, t118996, uint32_t(3)); });
}
// function 46856
Value w8670(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_54459 = c.fn->held_()[0]; const Value o_54466 = c.fn->held_()[1]; const Value z_54467 = c.fn->held_()[2];   
return ({ const Value t120082 = self; ({ const Value t120083[] = {K_54459, o_54466, z_54467}; invoke(t120082, NM(226), SITE(80876), t120083, uint32_t(3)); }); });
}
// function 46972
Value w8681(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54527 = c.fn->held_()[0]; const Value z_54534 = c.fn->held_()[1];  Value col_54537 = c[0]; Value a2_54538 = c[1]; 
return ({ const Value t120265 = self; ({ const Value t120266[] = {K_54527, z_54534, col_54537, a2_54538}; invoke(t120265, NM(237), SITE(81069), t120266, uint32_t(4)); }); });
}
// herd 47292
Value w8709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54735 = c[0]; 
return ({ const Value t120679 = get(self, NM(1022), SITE(81418)); ({ const Value t120680[] = {o_54735}; invoke(t120679, NM(1429), SITE(81419), t120680, uint32_t(1)); }); });
}
// function 47440
Value w8723(const Call& c) { (void)c;   const Value R3_54807 = c.fn->held_()[0];  Value i_54860 = c[0]; 
return Value((num(element(get(R3_54807, NM(1369), SITE(81669)), i_54860)) - 0.1));
}
// function 48266
Value w8793(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_55648 = c.fn->held_()[0]; const Value R3_55646 = c.fn->held_()[1]; const Value s2_55645 = c.fn->held_()[2];   
(void)({ const Value t122217 = p2_55648; ({ const Value t122218[] = {Value(0.0), Value(0.0), R3_55646, (truthy(get(s2_55645, NM(1254), SITE(82678))) ? ({ const Value t122219 = p2_55648; ({ const Value t122220[] = {Value((-num(R3_55646))), R3_55646, R3_55646, Value((-num(R3_55646))), listed({Value(0.0), TX(6497)}), listed({Value(0.45), TX(3789)}), listed({Value(1.0), TX(6498)})}; invoke(t122219, NM(201), SITE(82676), t122220, uint32_t(7)); }); }) : ({ const Value t122221 = p2_55648; ({ const Value t122222[] = {Value((-num(R3_55646))), R3_55646, R3_55646, Value((-num(R3_55646))), listed({Value(0.0), TX(6499)}), listed({Value(0.5), TX(6500)}), listed({Value(1.0), TX(6501)})}; invoke(t122221, NM(201), SITE(82677), t122222, uint32_t(7)); }); }))}; invoke(t122217, NM(94), SITE(82679), t122218, uint32_t(4)); }); });
(void)({ const Value t122223 = p2_55648; ({ const Value t122224[] = {Value(0.0), Value(0.0), Value((num(R3_55646) * 0.62)), TX(1618)}; invoke(t122223, NM(94), SITE(82680), t122224, uint32_t(4)); }); });
if (!truthy(get(s2_55645, NM(1254), SITE(82681)))) {
for (Walk t122225(listed({Value(0.72), Value(0.8), Value(0.9)})); t122225.next();) { Value q2_55649 = t122225.now();
(void)({ const Value t122226 = p2_55648; ({ const Value t122227[] = {Value(0.0), Value(0.0), Value((num(R3_55646) * num(q2_55649))), Value(0.0), Value(G.TAU27_1327), TX(6502), Value(0.003)}; invoke(t122226, NM(158), SITE(82682), t122227, uint32_t(7)); }); });
}
} else {
{ double n3_55650 = 0.0;
for (; (n3_55650 < 10.0); (n3_55650 = (n3_55650 + 1.0))) {
(void)({ const Value t122229 = p2_55648; ({ const Value t122230[] = {Value(((std::cos(((({ double t122231 = n3_55650; (t122231 * G.TAU27_1327); }) / 10.0) + 0.3)) * num(R3_55646)) * 0.82)), Value(((std::sin(((({ double t122232 = n3_55650; (t122232 * G.TAU27_1327); }) / 10.0) + 0.3)) * num(R3_55646)) * 0.82)), Value(0.006), TX(6503), Value(0.0)}; invoke(t122229, NM(94), SITE(82683), t122230, uint32_t(5)); }); });
} }
}
return undefined;
}
// drum 48597
Value w8823(const Call& c) { (void)c;     Value p_55749 = c[0]; Value t122587 = c[1]; if (t122587.undef()) t122587 = Value(object()); Value s2_55750 = t122587; 
(void)({ const Value t122588 = p_55749; ({ const Value t122589[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t122588, NM(289), SITE(82861), t122589, uint32_t(3)); }); });
Value C4_55751 = ({ const Value t122590 = get(s2_55750, NM(110), SITE(82862)); truthy(t122590) ? t122590 : TX(6552); });
(void)({ const Value t122591 = p_55749; ({ const Value t122592[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t122593 = p_55749; ({ const Value t122594[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(6553)}), listed({Value(0.3), C4_55751}), listed({Value(0.42), TX(3599)}), listed({Value(1.0), TX(6554)})}; invoke(t122593, NM(201), SITE(82863), t122594, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t122591, NM(108), SITE(82864), t122592, uint32_t(7)); }); });
for (Walk t122595(listed({Value(0.29), Value(0.59)})); t122595.next();) { Value y_55752 = t122595.now();
{
(void)({ const Value t122596 = p_55749; ({ const Value t122597[] = {listed({listed({Value(0.0), y_55752}), listed({Value(0.585), y_55752})}), TX(6555), Value(0.022)}; invoke(t122596, NM(168), SITE(82865), t122597, uint32_t(3)); }); });
(void)({ const Value t122598 = p_55749; ({ const Value t122599[] = {listed({listed({Value(0.01), add(y_55752, Value(0.012))}), listed({Value(0.575), add(y_55752, Value(0.012))})}), TX(6556), Value(0.008)}; invoke(t122598, NM(168), SITE(82866), t122599, uint32_t(3)); }); });
}
}
if (truthy(get(s2_55750, NM(1167), SITE(82867)))) {
{
(void)({ const Value t122600 = p_55749; ({ const Value t122601[] = {TX(6557), Value(0.29), Value(0.5), Value(0.05), TX(6558), TX(34), Value(600.0)}; invoke(t122600, NM(104), SITE(82868), t122601, uint32_t(7)); }); });
double l_55753 = (less(lengthOf(get(s2_55750, NM(1167), SITE(82869)), SITE(82870)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t122602 = p_55749; ({ const Value t122603[] = {get(s2_55750, NM(1167), SITE(82871)), Value(0.29), Value(0.42), Value(l_55753), TX(6558)}; invoke(t122602, NM(104), SITE(82872), t122603, uint32_t(5)); }); });
}
}
(void)({ const Value t122604 = p_55749; ({ const Value t122605[] = {TX(6559), TX(6560), Value(0.0)}; invoke(t122604, NM(766), SITE(82873), t122605, uint32_t(3)); }); });
return undefined;
}
// function 48702
Value w8833(const Call& c) { (void)c;   const Value p_55786 = c.fn->held_()[0]; const Value w_55789 = c.fn->held_()[1];  const Value t122762 = listOf(c[0]); Value t_55792 = element(t122762, 0.0); Value y_55793 = element(t122762, 1.0); Value z_55794 = element(t122762, 2.0); Value c2_55795 = element(t122762, 3.0); 
return ({ const Value t122763 = p_55786; ({ const Value t122764[] = {t_55792, Value((num(w_55789) / 2.0)), y_55793, z_55794, ({ const Value t122765 = c2_55795; truthy(t122765) ? t122765 : TX(6595); })}; invoke(t122763, NM(104), SITE(82959), t122764, uint32_t(5)); }); });
}
// function 48811
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55862 = c[0]; 
return ({ const Value t122959[] = {p2_55862, made(SHAPE(568), {TX(3654)})}; call(G.mug_1371, undefined, t122959, uint32_t(2)); });
}
// function 49025
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55903 = c[0]; 
return ({ const Value t123064[] = {p2_55903}; call(G.gearbox_1356, undefined, t123064, uint32_t(1)); });
}
// dustOf 49702
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value w_56060 = c[0]; 
Value d_56061 = ({ const Value t123382 = G.all_1441; ({ const Value t123383[] = {w_56060}; invoke(t123382, NM(159), SITE(83300), t123383, uint32_t(1)); }); });
if (!truthy(d_56061)) {
(void)({ const Value t123384 = G.all_1441; ({ const Value t123385[] = {w_56060, (d_56061 = construct(G.Dust_1445, nullptr, uint32_t(0)))}; invoke(t123384, NM(162), SITE(83301), t123385, uint32_t(2)); }); });
}
return d_56061;
}
// lab 50461
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56265 = c[0]; 
Value r_56266 = ({ const Value t123726[] = {element(c2_56265, 0.0)}; call(G.lin1_1475, undefined, t123726, uint32_t(1)); }); Value g_56267 = ({ const Value t123727[] = {element(c2_56265, 1.0)}; call(G.lin1_1475, undefined, t123727, uint32_t(1)); }); Value b_56268 = ({ const Value t123728[] = {element(c2_56265, 2.0)}; call(G.lin1_1475, undefined, t123728, uint32_t(1)); }); double l_56269 = Jcbrt(({ double t123730 = ({ double t123729 = (0.4122214708 * num(r_56266)); (t123729 + (0.5363325363 * num(g_56267))); }); (t123730 + (0.0514459929 * num(b_56268))); })); double m3_56270 = Jcbrt(({ double t123732 = ({ double t123731 = (0.2119034982 * num(r_56266)); (t123731 + (0.6806995451 * num(g_56267))); }); (t123732 + (0.1073969566 * num(b_56268))); })); double s2_56271 = Jcbrt(({ double t123734 = ({ double t123733 = (0.0883024619 * num(r_56266)); (t123733 + (0.2817188376 * num(g_56267))); }); (t123734 + (0.6299787005 * num(b_56268))); }));
return listed({Value((((0.2104542553 * l_56269) + (0.793617785 * m3_56270)) - (0.0040720468 * s2_56271))), Value((((1.9779984951 * l_56269) - (2.428592205 * m3_56270)) + (0.4505937099 * s2_56271))), Value((((0.0259040371 * l_56269) + (0.7827717662 * m3_56270)) - (0.808675766 * s2_56271)))});
}
// constructor 50875
Value w8984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t123898 = 0.0; set(self, NM(75), Value(t123898), SITE(83618)); t123898; });
(void)({ const double t123899 = 0.0; set(self, NM(64), Value(t123899), SITE(83619)); t123899; });
(void)({ const double t123900 = 0.0; set(self, NM(104), Value(t123900), SITE(83620)); t123900; });
return self;
}
// begin 51045
Value w8998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_56408 = c[0]; Value sig_56409 = c[1]; 
if (!equal(d_56408, get(self, NM(766), SITE(83704)))) {
(void)({ const Value t124012 = self; invoke(t124012, NM(161), SITE(83705), nullptr, uint32_t(0)); });
}
(void)({ const Value t124013 = d_56408; set(self, NM(766), t124013, SITE(83706)); t124013; });
(void)({ const Value t124014 = sig_56409; set(self, NM(2779), t124014, SITE(83707)); t124014; });
({ const Value t124015 = self; const Value t124017 = get(t124015, NM(97), SITE(83708)); const double t124018 = (num(t124017) + 1.0); set(t124015, NM(97), Value(t124018), SITE(83709)); t124018; });
(void)({ const double t124019 = 320000.0; set(self, NM(37), Value(t124019), SITE(83710)); t124019; });
(void)({ const double t124021 = ({ const double t124020 = 0.0; set(self, NM(303), Value(t124020), SITE(83711)); t124020; }); set(self, NM(20), Value(t124021), SITE(83712)); t124021; });
if ((Jmod(num(get(self, NM(97), SITE(83713))), 40.0) == 0.0)) {
{
for (Walk t124022(get(self, NM(200), SITE(83714))); t124022.next();) { const Value t124023 = listOf(t124022.now()); Value k_56410 = element(t124023, 0.0); Value e_56411 = element(t124023, 1.0);
if (({ double t124026 = ({ Value t124024 = get(self, NM(97), SITE(83715)); (num(t124024) - num(get(e_56411, NM(2704), SITE(83716)))); }); (t124026 > (({ Value t124025 = get(self, NM(2778), SITE(83717)); less(t124025, Value((G.MOST7_1524 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t124027 = self; ({ const Value t124028[] = {k_56410, e_56411}; invoke(t124027, NM(893), SITE(83718), t124028, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(1949), SITE(83719)), NM(160), SITE(83720)), Value(4000.0), 1)) {
(void)({ const Value t124029 = get(self, NM(1949), SITE(83721)); invoke(t124029, NM(161), SITE(83722), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// bell3 56062
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value P14_56914 = c[0]; Value a2_56915 = c[1]; Value b_56916 = c[2]; Value h4_56917 = c[3]; Value w_56918 = c[4]; Value s2_56919 = c[5]; Value t125018 = c[6]; if (t125018.undef()) t125018 = Value(0.0); Value kind3_56920 = t125018; Value t125019 = c[7]; if (t125019.undef()) t125019 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_56921 = t125019; 
(void)({ const Value t125020 = P14_56914; ({ const Value t125021[] = {a2_56915, b_56916, w_56918, h4_56917, q2_56921}; invoke(t125020, NM(212), SITE(84365), t125021, uint32_t(5)); }); });
(void)({ const Value t125022 = P14_56914; ({ const Value t125023[] = {listed({listed({listed({a2_56915, add(b_56916, Value((num(h4_56917) * 0.4)))}), listed({add(a2_56915, w_56918), add(b_56916, Value((num(h4_56917) * 0.4)))})}), listed({listed({a2_56915, add(b_56916, Value((num(h4_56917) * 0.7)))}), listed({add(a2_56915, w_56918), add(b_56916, Value((num(h4_56917) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t125022, NM(213), SITE(84366), t125023, uint32_t(3)); }); });
(void)({ const Value t125024 = P14_56914; ({ const Value t125025[] = {add(a2_56915, Value((num(w_56918) * 0.28))), add(b_56916, Value((num(h4_56917) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_56918) * 0.44)), Value((num(h4_56917) * 0.13)), s2_56919, made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t125024, NM(222), SITE(84367), t125025, uint32_t(10)); }); });
(void)({ const Value t125026 = P14_56914; ({ const Value t125027[] = {add(a2_56915, Value((num(w_56918) * 0.36))), add(b_56916, Value((num(h4_56917) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_56918) * 0.28)), Value((num(h4_56917) * 0.09)), add(s2_56919, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.0)})}; invoke(t125026, NM(222), SITE(84368), t125027, uint32_t(10)); }); });
if (equal(kind3_56920, Value(0.0))) {
(void)({ const Value t125028 = P14_56914; ({ const Value t125029[] = {listed({listed({Value((num(a2_56915) - 0.5)), add(b_56916, h4_56917)}), listed({add(a2_56915, Value((num(w_56918) / 2.0))), ({ Value t125030 = add(b_56916, h4_56917); add(t125030, Value((num(w_56918) * 0.55))); })}), listed({add(add(a2_56915, w_56918), Value(0.5)), add(b_56916, h4_56917)})}), ({ const Value t125031 = P14_56914; ({ const Value t125032[] = {G.TERRA_1605}; invoke(t125031, NM(217), SITE(84369), t125032, uint32_t(1)); }); })}; invoke(t125028, NM(211), SITE(84370), t125029, uint32_t(2)); }); });
} else {
if (equal(kind3_56920, Value(1.0))) {
{
(void)({ const Value t125033 = P14_56914; ({ const Value t125034[] = {add(a2_56915, Value((num(w_56918) * 0.12))), add(b_56916, h4_56917), Value((num(w_56918) * 0.76)), Value((num(w_56918) * 0.5)), q2_56921}; invoke(t125033, NM(212), SITE(84371), t125034, uint32_t(5)); }); });
(void)({ const Value t125035 = P14_56914; ({ const Value t125036[] = {listed({listed({a2_56915, ({ Value t125037 = add(b_56916, h4_56917); add(t125037, Value((num(w_56918) * 0.5))); })}), listed({add(a2_56915, Value((num(w_56918) * 0.1))), ({ Value t125038 = add(b_56916, h4_56917); add(t125038, Value((num(w_56918) * 0.95))); })}), listed({add(a2_56915, Value((num(w_56918) / 2.0))), ({ Value t125039 = add(b_56916, h4_56917); add(t125039, Value((num(w_56918) * 1.3))); })}), listed({add(a2_56915, Value((num(w_56918) * 0.9))), ({ Value t125040 = add(b_56916, h4_56917); add(t125040, Value((num(w_56918) * 0.95))); })}), listed({add(a2_56915, w_56918), ({ Value t125041 = add(b_56916, h4_56917); add(t125041, Value((num(w_56918) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t125035, NM(211), SITE(84372), t125036, uint32_t(2)); }); });
}
} else {
(void)({ const Value t125042 = P14_56914; ({ const Value t125043[] = {listed({listed({Value((num(a2_56915) - 0.3)), add(b_56916, h4_56917)}), listed({add(a2_56915, Value((num(w_56918) / 2.0))), ({ Value t125044 = add(b_56916, h4_56917); add(t125044, Value((num(h4_56917) * 0.55))); })}), listed({add(add(a2_56915, w_56918), Value(0.3)), add(b_56916, h4_56917)})}), ({ const Value t125045 = P14_56914; ({ const Value t125046[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t125045, NM(217), SITE(84373), t125046, uint32_t(1)); }); })}; invoke(t125042, NM(211), SITE(84374), t125043, uint32_t(2)); }); });
}
}
return undefined;
}
// watercastle 56253
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value K_57020 = c[0]; Value i_57021 = c[1]; Value T4_57022 = c[2]; 
Value R3_57023 = ({ const Value t125367[] = {K_57020}; call(G.river3_1603, undefined, t125367, uint32_t(1)); });
if (!truthy(R3_57023)) {
return undefined;
}
Value B12_57024 = ({ const Value t125368[] = {get(K_57020, NM(101), SITE(84551)), get(i_57021, NM(64), SITE(84552))}; call(G.far2_358, undefined, t125368, uint32_t(2)); }); Value z_57025 = ({ const Value t125369[] = {Value((150.0 + (230.0 * num(({ const Value t125370 = T4_57022; ({ const Value t125371[] = {Value(6.0)}; invoke(t125370, NM(108), SITE(84553), t125371, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_57024) - 60.0)))}; call(G.clamp_25, undefined, t125369, uint32_t(3)); });
if ((less(B12_57024, Value(200.0), 0) || ({ Value t125374 = ({ const Value t125372 = get(K_57020, NM(63), SITE(84554)); ({ const Value t125373[] = {get(i_57021, NM(64), SITE(84555)), z_57025}; invoke(t125372, NM(6), SITE(84556), t125373, uint32_t(2)); }); }); less(t125374, Value((num(get(R3_57023, NM(401), SITE(84557))) - 0.6)), 1); }))) {
return undefined;
}
double m3_57026 = ({ Value t125375 = get(K_57020, NM(166), SITE(84558)); (num(t125375) / num(add(z_57025, get(K_57020, NM(257), SITE(84559))))); }); Value P14_57027 = ({ Value t125383 = ({ Obj* t125376 = object(4); copyInto(t125376, T4_57022); t125376->put(NM(90), ({ const Value t125377 = K_57020; ({ const Value t125378[] = {get(i_57021, NM(64), SITE(84560)), z_57025}; invoke(t125377, NM(268), SITE(84561), t125378, uint32_t(2)); }); })); t125376->put(NM(33), ({ const Value t125379 = K_57020; ({ const Value t125380[] = {get(R3_57023, NM(401), SITE(84562)), z_57025}; invoke(t125379, NM(269), SITE(84563), t125380, uint32_t(2)); }); })); t125376->put(NM(200), Value(m3_57026)); Value{t125376}; }); f92(K_57020, t125383, made(SHAPE(177), {Value((less(({ const Value t125381 = T4_57022; ({ const Value t125382[] = {Value(1.0)}; invoke(t125381, NM(108), SITE(84564), t125382, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_57028 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_57029 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t125384 = P14_57027; ({ const Value t125385[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1606}; invoke(t125384, NM(211), SITE(84565), t125385, uint32_t(2)); }); });
(void)({ const Value t125386 = P14_57027; ({ const Value t125387[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_57028}; invoke(t125386, NM(212), SITE(84566), t125387, uint32_t(5)); }); });
(void)({ const Value t125388 = P14_57027; ({ const Value t125389[] = {listed({({ const Value t125390 = global(NM(136), SITE(84567)); ({ const Value t125391[] = {made(SHAPE(10), {Value(67.0)}), Value(function(w9096, "", 2, {}, 2))}; invoke(t125390, NM(80), SITE(84568), t125391, uint32_t(2)); }); })}), s2_57028, Value(Jmax(1.0, (0.7 * m3_57026)))}; invoke(t125388, NM(213), SITE(84569), t125389, uint32_t(3)); }); });
(void)({ const Value t125392 = P14_57027; ({ const Value t125393[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_57021, NM(86), SITE(84570)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t125392, NM(222), SITE(84571), t125393, uint32_t(10)); }); });
(void)({ const Value t125394 = P14_57027; ({ const Value t125395[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_57021, NM(86), SITE(84572)), Value(5.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t125394, NM(222), SITE(84573), t125395, uint32_t(10)); }); });
(void)({ const Value t125396 = P14_57027; ({ const Value t125397[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_57021, NM(86), SITE(84574)), Value(6.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t125396, NM(222), SITE(84575), t125397, uint32_t(10)); }); });
for (Walk t125398(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t125398.next();) { const Value t125399 = listOf(t125398.now()); Value a2_57032 = element(t125399, 0.0); Value w_57033 = element(t125399, 1.0); Value h4_57034 = element(t125399, 2.0);
{
(void)({ const Value t125400 = P14_57027; ({ const Value t125401[] = {a2_57032, Value(1.0), w_57033, h4_57034, s2_57028}; invoke(t125400, NM(223), SITE(84576), t125401, uint32_t(5)); }); });
(void)({ const Value t125402 = P14_57027; ({ const Value t125403[] = {listed({listed({Value((num(a2_57032) - 1.0)), add(h4_57034, Value(1.0))}), listed({add(a2_57032, Value((num(w_57033) / 2.0))), add(h4_57034, Value(9.0))}), listed({add(add(a2_57032, w_57033), Value(1.0)), add(h4_57034, Value(1.0))})}), ({ const Value t125404 = P14_57027; ({ const Value t125405[] = {tile_57029}; invoke(t125404, NM(217), SITE(84577), t125405, uint32_t(1)); }); })}; invoke(t125402, NM(211), SITE(84578), t125403, uint32_t(2)); }); });
}
}
(void)({ const Value t125406 = P14_57027; ({ const Value t125407[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_57028}; invoke(t125406, NM(212), SITE(84579), t125407, uint32_t(5)); }); });
(void)({ const Value t125408 = P14_57027; ({ const Value t125409[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t125410 = P14_57027; ({ const Value t125411[] = {tile_57029}; invoke(t125410, NM(217), SITE(84580), t125411, uint32_t(1)); }); })}; invoke(t125408, NM(211), SITE(84581), t125409, uint32_t(2)); }); });
(void)({ const Value t125412 = P14_57027; ({ const Value t125413[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_57028, tile_57029, Value(2.0), Value(0.6)}; invoke(t125412, NM(133), SITE(84582), t125413, uint32_t(9)); }); });
(void)({ const Value t125414 = P14_57027; ({ const Value t125415[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_57028, tile_57029, Value(1.0), Value(0.6)}; invoke(t125414, NM(133), SITE(84583), t125415, uint32_t(9)); }); });
for (Walk t125416(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t125416.next();) { const Value t125417 = listOf(t125416.now()); Value a2_57035 = element(t125417, 0.0); Value b_57036 = element(t125417, 1.0);
(void)({ const Value t125418 = P14_57027; ({ const Value t125419[] = {a2_57035, b_57036, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_57021, NM(86), SITE(84584)), a2_57035), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t125418, NM(222), SITE(84585), t125419, uint32_t(10)); }); });
}
(void)({ const Value t125420 = P14_57027; ({ const Value t125421[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_57021, NM(86), SITE(84586)), Value(2.0))}; invoke(t125420, NM(222), SITE(84587), t125421, uint32_t(9)); }); });
(void)({ const Value t125422 = P14_57027; ({ const Value t125423[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_57026)))}; invoke(t125422, NM(213), SITE(84588), t125423, uint32_t(3)); }); });
(void)({ const Value t125424 = P14_57027; ({ const Value t125425[] = {({ const Value t125426 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t125427[] = {Value(function(w9097, "", 1, {}, 2))}; invoke(t125426, NM(41), SITE(84589), t125427, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_57026)))}; invoke(t125424, NM(213), SITE(84590), t125425, uint32_t(3)); }); });
(void)({ const Value t125428 = P14_57027; ({ const Value t125429[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t125428, NM(211), SITE(84591), t125429, uint32_t(2)); }); });
(void)({ const Value t125430 = P14_57027; ({ const Value t125431[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t125430, NM(220), SITE(84592), t125431, uint32_t(3)); }); });
(void)({ const Value t125432 = P14_57027; ({ const Value t125433[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_57027, NM(205), SITE(84593)), Value(0.9)}; invoke(t125432, NM(213), SITE(84594), t125433, uint32_t(3)); }); });
(void)({ const Value t125434 = P14_57027; ({ const Value t125435[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t125434, NM(211), SITE(84595), t125435, uint32_t(3)); }); });
(void)({ const Value t125436[] = {K_57020, P14_57027, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_286, undefined, t125436, uint32_t(5)); });
return undefined;
}
// draw 56872
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57445 = c[0]; Value l_57446 = c[1]; Value T4_57447 = c[2]; 
Value q2_57448 = ({ const Value t126521 = l_57446; ({ const Value t126522[] = {Value(function(w9155, "", 1, {K2_57445}, 2))}; invoke(t126521, NM(4), SITE(85293), t126522, uint32_t(1)); }); });
if (truthy(lengthOf(q2_57448, SITE(85294)))) {
(void)({ const Value t126523[] = {K2_57445, q2_57448, T4_57447}; call(G.terrace2_1632, undefined, t126523, uint32_t(3)); });
}
return undefined;
}
// prickly 58955
Value w9390(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128654[] = {Value(6.0), G.prickly_1743}; call(G.set3_1735, undefined, t128654, uint32_t(2)); });
}
// headframe 59519
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value K_58567 = c[0]; Value i_58568 = c[1]; Value T4_58569 = c[2]; 
const Value t129010 = T4_58569; needObject(t129010); Value r_58570 = get(t129010, NM(108), SITE(86771)); Value P14_58571 = ({ const Value t129011[] = {K_58567, get(T4_58569, NM(90), SITE(86772)), add(get(T4_58569, NM(33), SITE(86773)), Value(1.0)), get(T4_58569, NM(200), SITE(86774)), get(T4_58569, NM(204), SITE(86775)), Value((less(({ const Value t129012[] = {Value(1.0)}; call(r_58570, undefined, t129012, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1730, undefined, t129011, uint32_t(6)); }); Value wood4_58572 = ({ const Value t129013 = T4_58569; ({ const Value t129014[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t129013, NM(206), SITE(86776), t129014, uint32_t(1)); }); }); Value rust2_58573 = ({ const Value t129015 = T4_58569; ({ const Value t129016[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t129015, NM(206), SITE(86777), t129016, uint32_t(1)); }); });
(void)({ const double t129017 = 0.9; set(get(K_58567, NM(110), SITE(86778)), NM(144), Value(t129017), SITE(86779)); t129017; });
for (Walk t129018(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t129018.next();) { const Value t129019 = listOf(t129018.now()); Value a2_58574 = element(t129019, 0.0); Value w_58575 = element(t129019, 1.0); Value h4_58576 = element(t129019, 2.0);
(void)({ const Value t129020 = P14_58571; ({ const Value t129021[] = {listed({listed({Value((num(a2_58574) - (num(w_58575) / 2.0))), Value((-1.0))}), listed({Value((num(a2_58574) - (num(w_58575) * 0.1))), h4_58576}), listed({add(a2_58574, Value((num(w_58575) * 0.12))), Value((num(h4_58576) * 0.96))}), listed({add(a2_58574, Value((num(w_58575) / 2.0))), Value((-1.0))})}), ({ const Value t129022 = T4_58569; ({ const Value t129023[] = {(less(({ const Value t129024[] = {Value(2.0)}; call(r_58570, undefined, t129024, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t129022, NM(206), SITE(86780), t129023, uint32_t(1)); }); })}; invoke(t129020, NM(211), SITE(86781), t129021, uint32_t(2)); }); });
}
(void)({ const Value t129025 = P14_58571; ({ const Value t129026[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t129027 = T4_58569; ({ const Value t129028[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t129027, NM(206), SITE(86782), t129028, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_58569, NM(200), SITE(86783))))))}; invoke(t129025, NM(213), SITE(86784), t129026, uint32_t(3)); }); });
(void)({ const Value t129029 = P14_58571; ({ const Value t129030[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t129029, NM(215), SITE(86785), t129030, uint32_t(5)); }); });
(void)({ const Value t129031 = P14_58571; ({ const Value t129032[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t129031, NM(213), SITE(86786), t129032, uint32_t(1)); }); });
(void)({ const Value t129033 = P14_58571; ({ const Value t129034[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_58572}; invoke(t129033, NM(212), SITE(86787), t129034, uint32_t(5)); }); });
(void)({ const Value t129035 = P14_58571; ({ const Value t129036[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_58573}; invoke(t129035, NM(211), SITE(86788), t129036, uint32_t(2)); }); });
(void)({ const Value t129037 = P14_58571; ({ const Value t129038[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t129037, NM(213), SITE(86789), t129038, uint32_t(1)); }); });
(void)({ const Value t129039 = P14_58571; ({ const Value t129040[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_58573}; invoke(t129039, NM(212), SITE(86790), t129040, uint32_t(5)); }); });
(void)({ const Value t129041 = P14_58571; ({ const Value t129042[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t129043 = T4_58569; ({ const Value t129044[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t129043, NM(206), SITE(86791), t129044, uint32_t(1)); }); })}; invoke(t129041, NM(211), SITE(86792), t129042, uint32_t(2)); }); });
(void)({ const Value t129045 = P14_58571; ({ const Value t129046[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t129047 = T4_58569; ({ const Value t129048[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t129047, NM(206), SITE(86793), t129048, uint32_t(1)); }); })}; invoke(t129045, NM(212), SITE(86794), t129046, uint32_t(5)); }); });
(void)({ const Value t129049 = T4_58569; ({ const Value t129050[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t129049, NM(1079), SITE(86795), t129050, uint32_t(3)); }); });
return undefined;
}
// runs 60663
Value w9549(const Call& c) { (void)c;     Value N8_59330 = c[0]; Value on13_59331 = c[1]; Value f3_59332 = c[2]; 
double a2_59333 = (-1.0);
{ double i_59334 = 0.0;
for (; less(Value(i_59334), N8_59330, 2); (i_59334 = (i_59334 + 1.0))) {
{
Value q2_59335 = ({ const bool t131162 = less(Value(i_59334), N8_59330, 0); !t131162 ? Value(t131162) : ({ const Value t131161[] = {Value(i_59334)}; call(on13_59331, undefined, t131161, uint32_t(1)); }); });
if (truthy(({ const Value t131163 = q2_59335; !truthy(t131163) ? t131163 : Value((a2_59333 < 0.0)); }))) {
(void)(a2_59333 = i_59334);
}
if (truthy(({ const Value t131164 = q2_59335; truthy(t131164) ? t131164 : Value((a2_59333 < 0.0)); }))) {
continue;
}
if ((({ double t131165 = i_59334; (t131165 - a2_59333); }) > 2.0)) {
(void)({ const Value t131166[] = {Value(a2_59333), Value((i_59334 - 1.0))}; call(f3_59332, undefined, t131166, uint32_t(2)); });
}
(void)(a2_59333 = (-1.0));
}
} }
return undefined;
}
// shorecamp 63079
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K_60084 = c[0]; Value i_60085 = c[1]; Value T4_60086 = c[2]; 
Value P14_60087 = ({ const Value t132858[] = {K_60084, T4_60086}; call(G.kit3_1879, undefined, t132858, uint32_t(2)); });
{ double e_60088 = 0.0;
for (; (e_60088 < 3.0); (e_60088 = (e_60088 + 1.0))) {
{
Value a2_60089 = ({ Value t132860 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t132860, e_60088); }); Value q2_60090 = ({ Value t132862 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t132862, Jmod(num(({ double t132861 = e_60088; add(Value(t132861), get(i_60085, NM(86), SITE(89166))); })), 3.0)); });
(void)({ const Value t132863 = P14_60087; ({ const Value t132864[] = {listed({listed({Value((num(a2_60089) - 2.2)), Value(0.0)}), listed({Value((num(a2_60089) - 0.6)), Value(1.7)}), listed({add(a2_60089, Value(0.8)), Value(1.8)}), listed({add(a2_60089, Value(2.4)), Value(0.0)})}), q2_60090}; invoke(t132863, NM(211), SITE(89167), t132864, uint32_t(2)); }); });
(void)({ const Value t132865 = P14_60087; ({ const Value t132866[] = {listed({listed({Value((num(a2_60089) - 0.5)), Value(0.0)}), listed({a2_60089, Value(1.4)}), listed({add(a2_60089, Value(0.7)), Value(0.0)})}), ({ const Value t132867 = q2_60090; ({ const Value t132868[] = {Value(function(w9713, "", 1, {}, 2))}; invoke(t132867, NM(41), SITE(89168), t132868, uint32_t(1)); }); }), Value(false)}; invoke(t132865, NM(211), SITE(89169), t132866, uint32_t(3)); }); });
(void)({ const Value t132869 = P14_60087; ({ const Value t132870[] = {a2_60089, Value(0.8), Value(2.0), G.WARM3_275, Value(0.4)}; invoke(t132869, NM(227), SITE(89170), t132870, uint32_t(5)); }); });
}
} }
(void)({ const Value t132871 = P14_60087; ({ const Value t132872[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_60087, NM(205), SITE(89171)), Value(1.0)}; invoke(t132871, NM(213), SITE(89172), t132872, uint32_t(3)); }); });
(void)({ const Value t132873 = P14_60087; ({ const Value t132874[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t132873, NM(211), SITE(89173), t132874, uint32_t(2)); }); });
(void)({ const Value t132875[] = {K_60084, i_60085, Value((num(get(i_60085, NM(88), SITE(89174))) - 1.0)), listed({listed({Value((-22.0)), TX(306), TX(7296), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1274), ({ Value t132876 = G.PAINT_1889; element(t132876, Jmod(num(get(i_60085, NM(86), SITE(89175))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_1886, undefined, t132875, uint32_t(4)); });
(void)({ const Value t132877[] = {K_60084, i_60085, Value((num(get(i_60085, NM(88), SITE(89176))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(3), {TX(856), Value(1.0)})}), listed({Value(7.2), made(SHAPE(3), {TX(856), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1552), {TX(949), Value(1.0), Value(0.7)})})})}; call(G.people3_1885, undefined, t132877, uint32_t(4)); });
return undefined;
}
// function 63311
Value w9733(const Call& c) { (void)c;     Value __60215 = c[0]; Value e_60216 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_60216) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_60216) * 3.0))), Value(1.4)})});
}
// roping 64896
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K_61243 = c[0]; Value q2_61244 = c[1]; Value T4_61245 = c[2]; 
Value g_61246 = ({ const Value t135837[] = {K_61243, Value(60.0), Value(5.4), Value((num(({ const Value t135838 = T4_61245; ({ const Value t135839[] = {Value(1.0)}; invoke(t135838, NM(108), SITE(91007), t135839, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135837, uint32_t(4)); }); Value d_61247 = ({ const Value t135840 = get(g_61246, NM(96), SITE(91008)); truthy(t135840) ? t135840 : Value(1.0); });
(void)({ const Value t135841 = K_61243; ({ const Value t135842[] = {TX(1808), ({ Value t135844 = ({ Value t135843 = get(q2_61244, NM(64), SITE(91009)); add(t135843, get(g_61246, NM(0), SITE(91010))); }); add(t135844, Value((num(d_61247) * 6.0))); }), get(q2_61244, NM(88), SITE(91011)), made(SHAPE(424), {d_61247, Value((num(get(K_61243, NM(105), SITE(91012))) * 9.0)), TX(7302), TX(6963)})}; invoke(t135841, NM(926), SITE(91013), t135842, uint32_t(4)); }); });
{ double e_61251 = 0.0;
for (; (e_61251 < 2.0); (e_61251 = (e_61251 + 1.0))) {
(void)({ double t135847 = ({ Value t135846 = get(g_61246, NM(0), SITE(91014)); (num(t135846) - ((num(d_61247) * e_61251) * 4.0)); }); f2475(K_61243, q2_61244, t135847, d_61247, 5.4, T4_61245, e_61251); });
} }
Value P14_61248 = f92(K_61243, T4_61245, made(SHAPE(177), {Value(1.0)})); Value a2_61249 = ({ Value t135848 = get(g_61246, NM(0), SITE(91015)); add(t135848, Value((0.42 * num(d_61247)))); }); double w_61250 = (num(get(K_61243, NM(105), SITE(91016))) * 7.0);
(void)({ const Value t135849 = P14_61248; ({ const Value t135850[] = {listed({listed({listed({({ Value t135851 = get(g_61246, NM(0), SITE(91017)); add(t135851, Value((0.02 * num(d_61247)))); }), Value(2.1)}), listed({({ Value t135852 = get(g_61246, NM(0), SITE(91018)); add(t135852, Value((0.3 * num(d_61247)))); }), Value(2.24)}), listed({a2_61249, Value(2.62)})})}), get(P14_61248, NM(205), SITE(91019)), Value(Jmax(2.0, (0.15 * num(get(T4_61245, NM(200), SITE(91020))))))}; invoke(t135849, NM(213), SITE(91021), t135850, uint32_t(3)); }); });
(void)({ const Value t135853 = P14_61248; ({ const Value t135854[] = {listed({listed({listed({({ Value t135855 = get(g_61246, NM(0), SITE(91022)); add(t135855, Value((0.02 * num(d_61247)))); }), Value(2.1)}), listed({({ Value t135856 = get(g_61246, NM(0), SITE(91023)); add(t135856, Value((0.3 * num(d_61247)))); }), Value(2.24)}), listed({a2_61249, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_61245, NM(200), SITE(91024))))))}; invoke(t135853, NM(213), SITE(91025), t135854, uint32_t(3)); }); });
(void)({ const Value t135857 = P14_61248; ({ const Value t135858[] = {listed({listed({listed({a2_61249, Value(2.62)}), listed({add(a2_61249, Value((0.4 * num(d_61247)))), Value(3.0)})}), ({ const Value t135859 = global(NM(136), SITE(91026)); ({ const Value t135860[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w9916, "", 2, {a2_61249, d_61247, Value(w_61250)}, 2))}; invoke(t135859, NM(80), SITE(91027), t135860, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t135857, NM(213), SITE(91028), t135858, uint32_t(3)); }); });
return undefined;
}
// cattleherd 64923
Value w9918(const Call& c) { (void)c;     Value K_61265 = c[0]; Value q2_61266 = c[1]; 
(void)({ const Value t135892 = K_61265; ({ const Value t135893[] = {q2_61266, TX(6060), made(SHAPE(1154), {Value(10.0), Value(26.0), listed({listed({TX(969)}), listed({TX(7395)}), listed({TX(7396), TX(6963)}), listed({TX(7348)})})})}; invoke(t135892, NM(1429), SITE(91042), t135893, uint32_t(3)); }); });
return undefined;
}
// balestack 64944
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K_61278 = c[0]; Value q2_61279 = c[1]; Value T4_61280 = c[2]; 
Value P14_61281 = f92(K_61278, T4_61280, undefined); double n3_61282 = 5.0;
(void)({ const Value t135919 = T4_61280; ({ const Value t135920[] = {get(T4_61280, NM(0), SITE(91062)), get(T4_61280, NM(33), SITE(91063)), Value(4.0)}; invoke(t135919, NM(289), SITE(91064), t135920, uint32_t(3)); }); });
{ double r_61283 = 0.0;
for (; (r_61283 < 3.0); (r_61283 = (r_61283 + 1.0))) {
{ double e_61284 = 0.0;
for (; ({ double t135923 = e_61284; (t135923 < (n3_61282 - r_61283)); }); (e_61284 = (e_61284 + 1.0))) {
(void)({ const Value t135924 = P14_61281; ({ const Value t135925[] = {Value(({ double t135926 = ((-4.0) + (e_61284 * 1.62)); (t135926 + (r_61283 * 0.8)); })), Value((r_61283 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t135927 = r_61283; (t135927 + e_61284); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t135924, NM(212), SITE(91065), t135925, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t135928[] = {K_61278}; call(G.snowy6_1903, undefined, t135928, uint32_t(1)); }))) {
(void)({ const Value t135929 = P14_61281; ({ const Value t135930[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t135931 = get(K_61278, NM(154), SITE(91066)); ({ const Value t135932[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t135931, NM(237), SITE(91067), t135932, uint32_t(1)); }); }), Value(false)}; invoke(t135929, NM(211), SITE(91068), t135930, uint32_t(3)); }); });
}
return undefined;
}
// canalpalace 65368
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K_61544 = c[0]; Value i_61545 = c[1]; Value T4_61546 = c[2]; 
Value P14_61547 = ({ const Value t136645[] = {K_61544, T4_61546}; call(G.kit4_1921, undefined, t136645, uint32_t(2)); }); Value d_61548 = get(get(K_61544, NM(154), SITE(91517)), NM(189), SITE(91518)); Value W8_61549 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_61550 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t136646 = P14_61547; ({ const Value t136647[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t136646, NM(212), SITE(91519), t136647, uint32_t(5)); }); });
(void)({ const Value t136648 = P14_61547; ({ const Value t136649[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_61545, NM(86), SITE(91520))}; invoke(t136648, NM(222), SITE(91521), t136649, uint32_t(9)); }); });
(void)({ const Value t136650 = P14_61547; ({ const Value t136651[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t136650, NM(212), SITE(91522), t136651, uint32_t(5)); }); });
(void)({ const Value t136652[] = {K_61544, P14_61547, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_1926, undefined, t136652, uint32_t(5)); });
(void)({ const Value t136653 = P14_61547; ({ const Value t136654[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_61550}; invoke(t136653, NM(212), SITE(91523), t136654, uint32_t(5)); }); });
(void)({ const Value t136655 = P14_61547; ({ const Value t136656[] = {({ const Value t136657 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t136658[] = {Value(function(w9964, "", 1, {}, 2))}; invoke(t136657, NM(41), SITE(91524), t136658, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t136655, NM(213), SITE(91525), t136656, uint32_t(3)); }); });
(void)({ const Value t136659 = P14_61547; ({ const Value t136660[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_61549}; invoke(t136659, NM(212), SITE(91526), t136660, uint32_t(5)); }); });
{ double e_61555 = 0.0;
for (; (e_61555 < 4.0); (e_61555 = (e_61555 + 1.0))) {
(void)({ const Value t136662 = P14_61547; ({ const Value t136663[] = {listed({listed({Value((37.0 + (e_61555 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_61555 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_61555 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_61555 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_61555 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t136662, NM(211), SITE(91527), t136663, uint32_t(3)); }); });
} }
(void)({ const Value t136664 = P14_61547; ({ const Value t136665[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_61549}; invoke(t136664, NM(212), SITE(91528), t136665, uint32_t(5)); }); });
(void)({ const Value t136666 = P14_61547; ({ const Value t136667[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t136668 = P14_61547; ({ const Value t136669[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t136668, NM(217), SITE(91529), t136669, uint32_t(1)); }); })}; invoke(t136666, NM(211), SITE(91530), t136667, uint32_t(2)); }); });
(void)({ const Value t136670[] = {K_61544, P14_61547, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_1926, undefined, t136670, uint32_t(5)); });
(void)({ const Value t136671 = P14_61547; ({ const Value t136672[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_61549}; invoke(t136671, NM(212), SITE(91531), t136672, uint32_t(5)); }); });
(void)({ const Value t136673 = P14_61547; ({ const Value t136674[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t136673, NM(212), SITE(91532), t136674, uint32_t(5)); }); });
{ double e_61556 = 0.0;
for (; (e_61556 < 13.0); (e_61556 = (e_61556 + 1.0))) {
{
double a2_61557 = ((-32.6) + (e_61556 * 4.7));
(void)({ const Value t136676 = P14_61547; ({ const Value t136677[] = {listed({listed({Value(a2_61557), Value(1.0)}), listed({Value(a2_61557), Value(5.4)}), listed({Value((a2_61557 + 1.7)), Value(7.6)}), listed({Value((a2_61557 + 3.4)), Value(5.4)}), listed({Value((a2_61557 + 3.4)), Value(1.0)})}), ({ const Value t136678 = K_61544; ({ const Value t136679[] = {({ const Value t136680 = K_61544; ({ const Value t136681[] = {({ const Value t136682 = get(K_61544, NM(154), SITE(91533)); ({ const Value t136683[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t136682, NM(237), SITE(91534), t136683, uint32_t(1)); }); }), G.WARM3_275, Value((0.74 * num(({ const Value t136684 = get(K_61544, NM(154), SITE(91535)); ({ const Value t136685[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t136684, NM(81), SITE(91536), t136685, uint32_t(4)); }); }))))}; invoke(t136680, NM(199), SITE(91537), t136681, uint32_t(3)); }); })}; invoke(t136678, NM(198), SITE(91538), t136679, uint32_t(1)); }); }), Value(false)}; invoke(t136676, NM(211), SITE(91539), t136677, uint32_t(3)); }); });
if (truthy(Jmod(e_61556, 2.0))) {
(void)({ const Value t136686 = P14_61547; ({ const Value t136687[] = {listed({listed({Value((a2_61557 + 0.4)), Value(11.0)}), listed({Value((a2_61557 + 0.4)), Value(14.4)}), listed({Value((a2_61557 + 1.7)), Value(16.4)}), listed({Value((a2_61557 + 3.0)), Value(14.4)}), listed({Value((a2_61557 + 3.0)), Value(11.0)})}), ({ const Value t136688 = K_61544; ({ const Value t136689[] = {({ const Value t136690 = K_61544; ({ const Value t136691[] = {({ const Value t136692 = get(K_61544, NM(154), SITE(91540)); ({ const Value t136693[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t136692, NM(237), SITE(91541), t136693, uint32_t(1)); }); }), G.WARM3_275, Value((0.6 * num(({ const Value t136694 = get(K_61544, NM(154), SITE(91542)); ({ const Value t136695[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t136694, NM(81), SITE(91543), t136695, uint32_t(4)); }); }))))}; invoke(t136690, NM(199), SITE(91544), t136691, uint32_t(3)); }); })}; invoke(t136688, NM(198), SITE(91545), t136689, uint32_t(1)); }); })}; invoke(t136686, NM(211), SITE(91546), t136687, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t136696 = P14_61547; ({ const Value t136697[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t136696, NM(213), SITE(91547), t136697, uint32_t(3)); }); });
{ double e_61558 = 0.0;
for (; (e_61558 < 21.0); (e_61558 = (e_61558 + 1.0))) {
(void)({ const Value t136699 = P14_61547; ({ const Value t136700[] = {listed({listed({Value(((-34.0) + (e_61558 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_61558 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_61558 * 3.0))), Value(19.0)})}), W8_61549, Value(false)}; invoke(t136699, NM(211), SITE(91548), t136700, uint32_t(3)); }); });
} }
(void)({ const Value t136701[] = {K_61544, P14_61547, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_1926, undefined, t136701, uint32_t(5)); });
(void)({ const Value t136702[] = {K_61544, P14_61547, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_1931, undefined, t136702, uint32_t(5)); });
(void)({ const Value t136703 = P14_61547; ({ const Value t136704[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_61549}; invoke(t136703, NM(211), SITE(91549), t136704, uint32_t(2)); }); });
(void)({ const Value t136705 = P14_61547; ({ const Value t136706[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_61549}; invoke(t136705, NM(212), SITE(91550), t136706, uint32_t(5)); }); });
{ double e_61559 = 0.0;
for (; (e_61559 < 3.0); (e_61559 = (e_61559 + 1.0))) {
(void)({ const Value t136708 = P14_61547; ({ const Value t136709[] = {listed({listed({Value((8.8 + (e_61559 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_61559 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_61559 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_61559 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_61559 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t136708, NM(211), SITE(91551), t136709, uint32_t(3)); }); });
} }
(void)({ const Value t136710 = P14_61547; ({ const Value t136711[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t136712 = P14_61547; ({ const Value t136713[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t136712, NM(217), SITE(91552), t136713, uint32_t(1)); }); })}; invoke(t136710, NM(211), SITE(91553), t136711, uint32_t(2)); }); });
{ double e_61560 = 0.0;
for (; (e_61560 < 8.0); (e_61560 = (e_61560 + 1.0))) {
(void)({ const Value t136715 = P14_61547; ({ const Value t136716[] = {listed({listed({listed({Value(((-46.0) + (e_61560 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_61560 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_61560) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t136715, NM(213), SITE(91554), t136716, uint32_t(3)); }); });
} }
Value g_61551 = ({ const Value t136717[] = {K_61544, Value(30.0), Value(0.8), Value((num(({ const Value t136718 = T4_61546; ({ const Value t136719[] = {Value(4.0)}; invoke(t136718, NM(108), SITE(91555), t136719, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t136717, uint32_t(4)); }); double x_61552 = ((-8.0) + (num(get(g_61551, NM(0), SITE(91556))) * 0.8)); Value s2_61553 = ({ const Value t136720 = get(g_61551, NM(96), SITE(91557)); truthy(t136720) ? t136720 : Value(1.0); });
(void)({ const Value t136721 = P14_61547; ({ const Value t136722[] = {listed({listed({Value((x_61552 - (5.6 * num(s2_61553)))), Value(2.0)}), listed({Value((x_61552 - (5.0 * num(s2_61553)))), Value(0.9)}), listed({Value((x_61552 + (4.6 * num(s2_61553)))), Value(0.9)}), listed({Value((x_61552 + (5.8 * num(s2_61553)))), Value(2.6)}), listed({Value((x_61552 + (5.2 * num(s2_61553)))), Value(1.5)}), listed({Value((x_61552 - (4.6 * num(s2_61553)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t136721, NM(211), SITE(91558), t136722, uint32_t(2)); }); });
if (truthy(({ const bool t136724 = less(get(P14_61547, NM(200), SITE(91559)), Value(1.6), 1); !t136724 ? Value(t136724) : ({ const Value t136723[] = {K_61544}; call(G.day8_1922, undefined, t136723, uint32_t(1)); }); }))) {
{
(void)({ const Value t136725 = K_61544; ({ const Value t136726[] = {({ Value t136728 = get(i_61545, NM(64), SITE(91560)); add(t136728, Value(({ double t136727 = (x_61552 - (4.2 * num(s2_61553))); (t136727 * num(get(P14_61547, NM(96), SITE(91561)))); }))); }), Value((num(get(i_61545, NM(88), SITE(91562))) - 1.0)), made(SHAPE(1572), {s2_61553, TX(7350), TX(7405), Value(2.0), TX(6154)})}; invoke(t136725, NM(107), SITE(91563), t136726, uint32_t(3)); }); });
}
}
(void)({ const Value t136729[] = {K_61544, i_61545, Value((num(get(i_61545, NM(88), SITE(91564))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-28.0)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(177), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1208), {Value(1.0), TX(949)})})})}; call(G.people4_1924, undefined, t136729, uint32_t(4)); });
for (Walk t136730(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t136730.next();) { Value a2_61561 = t136730.now();
(void)({ const Value t136731[] = {P14_61547, a2_61561, Value(0.0), Value(11.0), Value(double(i32(num(a2_61561)) & i32(15.0)))}; call(G.palm_1613, undefined, t136731, uint32_t(5)); });
}
return undefined;
}
// function 65478
Value w9970(const Call& c) { (void)c;   const Value K_61562 = c.fn->held_()[0]; const Value i_61563 = c.fn->held_()[1];  const Value t136898 = listOf(c[0]); Value a2_61622 = element(t136898, 0.0); Value o_61623 = element(t136898, 1.0); Value e_61624 = c[1]; 
return ({ const Value t136899 = K_61562; ({ const Value t136900[] = {add(get(i_61563, NM(64), SITE(91658)), a2_61622), Value(({ double t136901 = (num(get(i_61563, NM(88), SITE(91659))) - 1.5); (t136901 + (Jmod(num(e_61624), 3.0) * 0.7)); })), ({ Obj* t136902 = object(2); copyInto(t136902, ({ const Value t136903 = K_61562; ({ const Value t136904[] = {({ Value t136905 = get(i_61563, NM(86), SITE(91660)); add(t136905, Value((num(e_61624) * 5.0))); })}; invoke(t136903, NM(330), SITE(91661), t136904, uint32_t(1)); }); })); copyInto(t136902, o_61623); Value{t136902}; })}; invoke(t136899, NM(107), SITE(91662), t136900, uint32_t(3)); }); });
}
// protea 66597
Value w10078(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137707[] = {Value(5.0), G.protea_1977}; call(G.set5_1954, undefined, t137707, uint32_t(2)); });
}
// shops 67716
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value K_62826 = c[0]; Value i_62827 = c[1]; Value T4_62828 = c[2]; 
if (!truthy(({ const Value t139539[] = {K_62826, i_62827, Value((-24.0)), Value(26.0)}; call(G.wide2_2019, undefined, t139539, uint32_t(4)); }))) {
return undefined;
}
double x_62829 = (-20.0);
{ Box* e_62830 = box(Value(0.0));
for (bool t139540 = false;; t139540 = true) { if (t139540) { e_62830 = box(e_62830->v); (e_62830->v = Value((num(e_62830->v) + 1.0)));
 } if (!less(e_62830->v, Value(4.0), 0)) break;
{
Value P14_62831 = ({ const Value t139541[] = {K_62826, i_62827, T4_62828, Value(x_62829)}; call(G.at5_2018, undefined, t139541, uint32_t(4)); }); double w_62832 = ({ Value t139542 = Value(function(w10232, "", 1, {i_62827, Value(reinterpret_cast<uint64_t>(e_62830), 0)}, 2)); Value t139543 = get(T4_62828, NM(206), SITE(93197)); f2544(K_62826, P14_62831, t139542, t139543, num(add(Value(7.0), e_62830->v))); });
(void)(x_62829 = ({ double t139546 = x_62829; (t139546 + ((w_62832 + 1.4) + (2.0 * num(({ const Value t139544 = T4_62828; ({ const Value t139545[] = {add(e_62830->v, Value(5.0))}; invoke(t139544, NM(108), SITE(93198), t139545, uint32_t(1)); }); }))))); }));
}
} }
{ double j_62834 = 0.0;
for (; (j_62834 < 5.0); (j_62834 = (j_62834 + 1.0))) {
(void)({ const Value t139548 = K_62826; ({ const Value t139549[] = {Value(({ double t139553 = ({ double t139550 = (num(get(i_62827, NM(64), SITE(93199))) - 17.0); (t139550 + (j_62834 * 8.0)); }); (t139553 + (num(({ const Value t139551 = T4_62828; ({ const Value t139552[] = {Value((30.0 + j_62834))}; invoke(t139551, NM(108), SITE(93200), t139552, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_62827, NM(88), SITE(93201))) - 1.4)), ({ Obj* t139554 = object(3); copyInto(t139554, ({ const Value t139555 = K_62826; ({ const Value t139556[] = {Value(Jmod(num(({ Value t139557 = get(i_62827, NM(86), SITE(93202)); add(t139557, Value(j_62834)); })), 71.0))}; invoke(t139555, NM(330), SITE(93203), t139556, uint32_t(1)); }); })); t139554->put(NM(95), ({ Value t139558 = listed({TX(51), TX(856), TX(49), TX(51), TX(949)}); element(t139558, j_62834); })); t139554->put(NM(96), Value((truthy(double(i32(j_62834) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139554}; })}; invoke(t139548, NM(107), SITE(93204), t139549, uint32_t(3)); }); });
} }
(void)({ const Value t139559 = K_62826; ({ const Value t139560[] = {made(SHAPE(1655), {TX(1277), add(get(i_62827, NM(64), SITE(93205)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6103), Value(0.0), Value(1.0), Value(true), TX(7495)}), Value((num(get(i_62827, NM(88), SITE(93206))) - 2.5)), get(get(K_62826, NM(101), SITE(93207)), NM(344), SITE(93208))}; invoke(t139559, NM(1454), SITE(93209), t139560, uint32_t(3)); }); });
return undefined;
}
// mosque 68107
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value K_63060 = c[0]; Value i_63061 = c[1]; Value T4_63062 = c[2]; 
if (!truthy(({ const Value t140377[] = {K_63060, i_63061, Value((-16.0)), Value(16.0)}; call(G.wide2_2019, undefined, t140377, uint32_t(4)); }))) {
return undefined;
}
Value P14_63063 = ({ const Value t140378[] = {K_63060, i_63061, T4_63062}; call(G.at5_2018, undefined, t140378, uint32_t(3)); }); Value w_63064 = ({ const Value t140379 = T4_63062; ({ const Value t140380[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t140379, NM(206), SITE(93815), t140380, uint32_t(1)); }); }); Value g_63065 = ({ const Value t140381 = T4_63062; ({ const Value t140382[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t140381, NM(206), SITE(93816), t140382, uint32_t(1)); }); }); Value lit6_63066 = ({ const Value t140383 = get(K_63060, NM(154), SITE(93817)); ({ const Value t140384[] = {({ const Value t140385[] = {get(i_63061, NM(86), SITE(93818)), Value(772.0)}; call(G.hash_29, undefined, t140385, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t140383, NM(81), SITE(93819), t140384, uint32_t(4)); }); });
(void)({ const Value t140386 = P14_63063; ({ const Value t140387[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_63064}; invoke(t140386, NM(212), SITE(93820), t140387, uint32_t(5)); }); });
(void)({ const Value t140388 = P14_63063; ({ const Value t140389[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_63065}; invoke(t140388, NM(212), SITE(93821), t140389, uint32_t(5)); }); });
{ double e_63068 = 0.0;
for (; (e_63068 < 5.0); (e_63068 = (e_63068 + 1.0))) {
{
double x_63069 = ((-8.0) + (e_63068 * 2.6));
(void)({ const Value t140391 = P14_63063; ({ const Value t140392[] = {listed({listed({Value(x_63069), Value(0.0)}), listed({Value(x_63069), Value(2.4)}), listed({Value((x_63069 + 0.7)), Value(3.4)}), listed({Value((x_63069 + 1.4)), Value(2.4)}), listed({Value((x_63069 + 1.4)), Value(0.0)})}), ({ const Value t140393 = T4_63062; ({ const Value t140394[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t140393, NM(206), SITE(93822), t140394, uint32_t(1)); }); })}; invoke(t140391, NM(211), SITE(93823), t140392, uint32_t(2)); }); });
if (less(lit6_63066, Value(0.02), 1)) {
(void)({ const Value t140395 = P14_63063; ({ const Value t140396[] = {listed({listed({Value(x_63069), Value(0.0)}), listed({Value(x_63069), Value(2.4)}), listed({Value((x_63069 + 0.7)), Value(3.4)}), listed({Value((x_63069 + 1.4)), Value(2.4)}), listed({Value((x_63069 + 1.4)), Value(0.0)})}), ({ const Value t140397 = K_63060; ({ const Value t140398[] = {G.WARM9_1987, Value((0.7 * num(lit6_63066)))}; invoke(t140397, NM(198), SITE(93824), t140398, uint32_t(2)); }); }), Value(false)}; invoke(t140395, NM(211), SITE(93825), t140396, uint32_t(3)); }); });
}
}
} }

(void)f10268((-2.0), 5.4, 2.9, P14_63063, g_63065);
(void)({ const Value t140399 = P14_63063; ({ const Value t140400[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_63064}; invoke(t140399, NM(212), SITE(93826), t140400, uint32_t(5)); }); });
(void)({ const Value t140401 = P14_63063; ({ const Value t140402[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_63065}; invoke(t140401, NM(212), SITE(93827), t140402, uint32_t(5)); }); });
(void)({ const Value t140403 = P14_63063; ({ const Value t140404[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_63065}; invoke(t140403, NM(212), SITE(93828), t140404, uint32_t(5)); }); });
(void)f10268(7.1, 13.4, 1.1, P14_63063, g_63065);
if (less(lit6_63066, Value(0.2), 1)) {
(void)({ const Value t140405 = P14_63063; ({ const Value t140406[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t140407 = K_63060; ({ const Value t140408[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_63066}; invoke(t140407, NM(198), SITE(93829), t140408, uint32_t(2)); }); })}; invoke(t140405, NM(215), SITE(93830), t140406, uint32_t(4)); }); });
}
{ double j_63076 = 0.0;
for (; (j_63076 < 4.0); (j_63076 = (j_63076 + 1.0))) {
(void)({ const Value t140410 = K_63060; ({ const Value t140411[] = {Value(({ double t140412 = (num(get(i_63061, NM(64), SITE(93831))) - 11.0); (t140412 - (j_63076 * 1.4)); })), Value((num(get(i_63061, NM(88), SITE(93832))) - 1.0)), ({ Obj* t140413 = object(5); copyInto(t140413, ({ const Value t140414 = K_63060; ({ const Value t140415[] = {Value(Jmod(num(({ Value t140416 = get(i_63061, NM(86), SITE(93833)); add(t140416, Value(j_63076)); })), 47.0))}; invoke(t140414, NM(330), SITE(93834), t140415, uint32_t(1)); }); })); t140413->put(NM(112), TX(347)); t140413->put(NM(113), TX(347)); t140413->put(NM(125), Value(1.0)); t140413->put(NM(126), TX(330)); Value{t140413}; })}; invoke(t140410, NM(107), SITE(93835), t140411, uint32_t(3)); }); });
} }
(void)({ Value t140417 = add(get(i_63061, NM(64), SITE(93836)), Value(12.0)); Value t140418 = get(i_63061, NM(88), SITE(93837)); Value t140419 = get(i_63061, NM(86), SITE(93838)); f2526(K_63060, TX(7526), t140417, t140418, Value(9.0), t140419, get(T4_63062, NM(206), SITE(93839)), undefined, undefined); });
return undefined;
}
// lift6 68756
double f10305(Value X_63277, Value z_63278, Value K_63263, Value i_63264) { 
return (less(z_63278, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t141028 = ({ const Value t141020 = K_63263; ({ const Value t141021[] = {({ const Value t141022 = get(K_63263, NM(101), SITE(94224)); ({ const Value t141023[] = {get(i_63264, NM(64), SITE(94225))}; invoke(t141022, NM(344), SITE(94226), t141023, uint32_t(1)); }); }), z_63278}; invoke(t141020, NM(269), SITE(94227), t141021, uint32_t(2)); }); }); (num(t141028) - num(({ const Value t141024 = K_63263; ({ const Value t141025[] = {({ const Value t141026 = get(K_63263, NM(63), SITE(94228)); ({ const Value t141027[] = {X_63277, z_63278}; invoke(t141026, NM(6), SITE(94229), t141027, uint32_t(2)); }); }), z_63278}; invoke(t141024, NM(269), SITE(94230), t141025, uint32_t(2)); }); }))); })));
}
// fern 69685
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63764 = c[0]; 
Value m3_63765 = Value(array());
{ double i_63766 = 0.0;
for (; (i_63766 < 9.0); (i_63766 = (i_63766 + 1.0))) {
{
Value a2_63767 = ({ Value t142209 = ({ const Value t142207[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_63766 / 8.0))}; call(G.mix_26, undefined, t142207, uint32_t(3)); }); add(t142209, Value((0.1 * (num(({ const Value t142208[] = {s2_63764, Value(i_63766)}; call(G.hash_29, undefined, t142208, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t142210 = m3_63765; ({ const Value t142211[] = {({ const Value t142212[] = {Value(0.0), Value(0.04), a2_63767, Value((0.72 + (0.3 * num(({ const Value t142213[] = {s2_63764, Value(i_63766), Value(2.0)}; call(G.hash_29, undefined, t142213, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_63767)))) + 0.04)), Value(0.1)}; call(G.frond_2093, undefined, t142212, uint32_t(6)); })}; invoke(t142210, NM(5), SITE(94876), t142211, uint32_t(1)); }); });
}
} }
return ({ const Value t142214[] = {m3_63765}; call(G.many3_2088, undefined, t142214, uint32_t(1)); });
}
// silk 72369
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_64945 = c[0]; Value P14_64946 = c[1]; Value a2_64947 = c[2]; Value b_64948 = c[3]; Value q2_64949 = c[4]; Value t145545 = c[5]; if (t145545.undef()) t145545 = Value(0.3); Value s2_64950 = t145545; 
const Value t145546 = K_64945; needObject(t145546); Value c2_64951 = get(t145546, NM(110), SITE(97098)); Value x_64952 = ({ const Value t145547 = P14_64946; ({ const Value t145548[] = {a2_64947}; invoke(t145547, NM(90), SITE(97099), t145548, uint32_t(1)); }); }); Value y_64953 = ({ Value t145552 = ({ const Value t145549 = P14_64946; ({ const Value t145550[] = {b_64948}; invoke(t145549, NM(207), SITE(97100), t145550, uint32_t(1)); }); }); add(t145552, Value((0.5 * std::sin(({ double t145551 = (num(get(K_64945, NM(105), SITE(97101))) * 1.3); (t145551 + (num(a2_64947) * 2.0)); }))))); }); Value n3_64954 = get(get(K_64945, NM(154), SITE(97102)), NM(189), SITE(97103));
if (less(n3_64954, Value(0.02), 1)) {
(void)({ const Value t145553[] = {K_64945, x_64952, y_64953, Value((1.3 * num(get(P14_64946, NM(200), SITE(97104))))), q2_64949, Value((0.4 * num(n3_64954)))}; call(G.glow2_2079, undefined, t145553, uint32_t(6)); });
}
(void)({ const Value t145554 = c2_64951; invoke(t145554, NM(141), SITE(97105), nullptr, uint32_t(0)); });
(void)({ const Value t145555 = c2_64951; ({ const Value t145556[] = {x_64952, y_64953, Value(({ double t145557 = (num(s2_64950) * 0.82); (t145557 * num(get(P14_64946, NM(200), SITE(97106)))); })), Value((num(s2_64950) * num(get(P14_64946, NM(200), SITE(97107))))), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t145555, NM(142), SITE(97108), t145556, uint32_t(7)); }); });
(void)({ const Value t145566 = ({ const Value t145558 = K_64945; ({ const Value t145559[] = {({ const Value t145560 = K_64945; ({ const Value t145561[] = {({ const Value t145562 = get(K_64945, NM(154), SITE(97109)); ({ const Value t145563[] = {q2_64949}; invoke(t145562, NM(237), SITE(97110), t145563, uint32_t(1)); }); }), ({ const Value t145564 = K_64945; ({ const Value t145565[] = {q2_64949, G.WHITE13_2144, Value(0.25)}; invoke(t145564, NM(199), SITE(97111), t145565, uint32_t(3)); }); }), n3_64954}; invoke(t145560, NM(199), SITE(97112), t145561, uint32_t(3)); }); }), Value(0.96)}; invoke(t145558, NM(198), SITE(97113), t145559, uint32_t(2)); }); }); set(c2_64951, NM(49), t145566, SITE(97114)); t145566; });
(void)({ const Value t145567 = c2_64951; invoke(t145567, NM(143), SITE(97115), nullptr, uint32_t(0)); });
if (less(get(P14_64946, NM(200), SITE(97116)), Value(5.0), 1)) {
{
(void)({ const Value t145568 = get(P14_64946, NM(205), SITE(97117)); set(c2_64951, NM(140), t145568, SITE(97118)); t145568; });
(void)({ const Value t145569 = c2_64951; invoke(t145569, NM(145), SITE(97119), nullptr, uint32_t(0)); });
(void)({ const Value t145570 = P14_64946; ({ const Value t145571[] = {listed({listed({listed({a2_64947, Value((num(b_64948) - num(s2_64950)))}), listed({a2_64947, Value(((num(b_64948) - num(s2_64950)) - 0.28))})})}), ({ const Value t145572 = K_64945; ({ const Value t145573[] = {({ const Value t145574 = get(K_64945, NM(154), SITE(97120)); ({ const Value t145575[] = {q2_64949}; invoke(t145574, NM(237), SITE(97121), t145575, uint32_t(1)); }); })}; invoke(t145572, NM(198), SITE(97122), t145573, uint32_t(1)); }); }), Value(0.8)}; invoke(t145570, NM(213), SITE(97123), t145571, uint32_t(3)); }); });
}
}
return undefined;
}
// tukrank 73702
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_65694 = c[0]; Value q2_65695 = c[1]; Value T4_65696 = c[2]; 
double n3_65697 = (3.0 + double(i32((num(({ const Value t147898 = T4_65696; ({ const Value t147899[] = {Value(1.0)}; invoke(t147898, NM(108), SITE(98521), t147899, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_65698 = 0.0;
for (; (e_65698 < n3_65697); (e_65698 = (e_65698 + 1.0))) {
(void)({ const Value t147901 = K_65694; ({ const Value t147902[] = {made(SHAPE(472), {TX(1980), ({ Value t147903 = get(q2_65695, NM(92), SITE(98522)); add(t147903, Value(e_65698)); }), ({ Value t147904 = get(q2_65695, NM(64), SITE(98523)); add(t147904, Value(((e_65698 - (n3_65697 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t147906 = listed({TX(7559), TX(7571), TX(7572), TX(7570), TX(7619)}); element(t147906, Jmod(double(i32(num(({ Value t147905 = get(q2_65695, NM(92), SITE(98524)); add(t147905, Value(e_65698)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_65695, NM(88), SITE(98525)), ({ const Value t147907[] = {K_65694, q2_65695}; call(G.verge3_2174, undefined, t147907, uint32_t(2)); })}; invoke(t147901, NM(1454), SITE(98526), t147902, uint32_t(3)); }); });
} }
(void)({ const Value t147908 = K_65694; ({ const Value t147909[] = {Value(((num(get(q2_65695, NM(64), SITE(98527))) - (n3_65697 * 2.4)) - 1.0)), get(q2_65695, NM(88), SITE(98528)), ({ Obj* t147910 = object(4); copyInto(t147910, ({ const Value t147911 = K_65694; ({ const Value t147912[] = {get(q2_65695, NM(92), SITE(98529))}; invoke(t147911, NM(330), SITE(98530), t147912, uint32_t(1)); }); })); t147910->put(NM(95), TX(856)); t147910->put(NM(517), TX(1034)); t147910->put(NM(96), Value(1.0)); Value{t147910}; })}; invoke(t147908, NM(107), SITE(98531), t147909, uint32_t(3)); }); });
(void)({ const Value t147913 = K_65694; ({ const Value t147914[] = {Value(((num(get(q2_65695, NM(64), SITE(98532))) - (n3_65697 * 2.4)) - 2.6)), get(q2_65695, NM(88), SITE(98533)), ({ Obj* t147915 = object(3); copyInto(t147915, ({ const Value t147916 = K_65694; ({ const Value t147917[] = {add(get(q2_65695, NM(92), SITE(98534)), Value(1.0))}; invoke(t147916, NM(330), SITE(98535), t147917, uint32_t(1)); }); })); t147915->put(NM(95), TX(49)); t147915->put(NM(96), Value(1.0)); Value{t147915}; })}; invoke(t147913, NM(107), SITE(98536), t147914, uint32_t(3)); }); });
return undefined;
}
// function 74705
Value w10748(const Call& c) { (void)c;   const Value r_66203 = c.fn->held_()[0]; Box* e_66206 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_66208 = c[0]; 
return ({ const Value t149268[] = {add(a2_66208, Value((num(e_66206->v) * 7.0)))}; call(r_66203, undefined, t149268, uint32_t(1)); });
}
// function 74879
Value w10765(const Call& c) { (void)c;     Value __66329 = c[0]; Value e_66330 = c[1]; 
return listed({Value(((-21.8) + (num(e_66330) * 5.0))), Value(2.0)});
}
// pounding 75106
Value w10791(const Call& c) { Globals& G = *now_; (void)c;     Value K_66482 = c[0]; Value q2_66483 = c[1]; Value T4_66484 = c[2]; 
Value P14_66485 = ({ const Value t150121[] = {K_66482, get(T4_66484, NM(0), SITE(99831)), get(T4_66484, NM(33), SITE(99832)), get(T4_66484, NM(200), SITE(99833)), get(T4_66484, NM(205), SITE(99834))}; call(G.pen5_2078, undefined, t150121, uint32_t(5)); }); Value f3_66486 = get(T4_66484, NM(143), SITE(99835)); double w_66487 = (num(get(K_66482, NM(105), SITE(99836))) * 4.4);
(void)({ const Value t150122 = P14_66485; ({ const Value t150123[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t150124[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_66486, undefined, t150124, uint32_t(1)); })}; invoke(t150122, NM(211), SITE(99837), t150123, uint32_t(2)); }); });
for (Walk t150125(listed({Value((-1.0)), Value(1.0)})); t150125.next();) { Value d_66488 = t150125.now();
{
double u_66489 = ((std::sin((w_66487 + (less(d_66488, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t150126 = K_66482; ({ const Value t150127[] = {({ Value t150128 = get(q2_66483, NM(64), SITE(99838)); add(t150128, Value((num(d_66488) * 0.8))); }), get(q2_66483, NM(88), SITE(99839)), ({ Obj* t150129 = object(3); copyInto(t150129, ({ const Value t150130 = K_66482; ({ const Value t150131[] = {add(get(q2_66483, NM(92), SITE(99840)), d_66488)}; invoke(t150130, NM(330), SITE(99841), t150131, uint32_t(1)); }); })); t150129->put(NM(95), TX(615)); t150129->put(NM(96), Value((-num(d_66488)))); Value{t150129}; })}; invoke(t150126, NM(107), SITE(99842), t150127, uint32_t(3)); }); });
(void)({ const Value t150132 = P14_66485; ({ const Value t150133[] = {listed({listed({listed({Value((num(d_66488) * 0.1)), Value((0.5 + (0.5 * u_66489)))}), listed({Value((num(d_66488) * 0.26)), Value((1.9 + (0.5 * u_66489)))})})}), ({ const Value t150134[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_66486, undefined, t150134, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_66484, NM(200), SITE(99843))))))}; invoke(t150132, NM(213), SITE(99844), t150133, uint32_t(3)); }); });
Value c0_66490 = ({ const Value t150135[] = {({ Value t150136 = G.STRONG_1989; element(t150136, Jmod(double(i32(num(add(add(get(q2_66483, NM(92), SITE(99845)), d_66488), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_66486, undefined, t150135, uint32_t(1)); });
(void)({ const Value t150137 = P14_66485; ({ const Value t150138[] = {listed({listed({Value(((num(d_66488) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_66488) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_66488) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_66488) * 0.8) + 0.2)), Value(1.0)})}), c0_66490}; invoke(t150137, NM(211), SITE(99846), t150138, uint32_t(2)); }); });
}
}
(void)({ const Value t150139 = P14_66485; ({ const Value t150140[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t150141[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_66486, undefined, t150141, uint32_t(1)); })}; invoke(t150139, NM(211), SITE(99847), t150140, uint32_t(2)); }); });
{ double e_66491 = 0.0;
for (; (e_66491 < 3.0); (e_66491 = (e_66491 + 1.0))) {
(void)({ const Value t150143 = K_66482; ({ const Value t150144[] = {TX(1018), ({ Value t150145 = add(get(q2_66483, NM(64), SITE(99848)), Value(2.0)); add(t150145, Value((e_66491 * 0.7))); }), Value((num(get(q2_66483, NM(88), SITE(99849))) - 0.2)), made(SHAPE(1705), {Value((truthy(double(i32(e_66491) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t150146 = get(K_66482, NM(105), SITE(99850)); add(t150146, Value(e_66491)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t150147 = listed({TX(7638), TX(7639), TX(7490)}); element(t150147, e_66491); })})}; invoke(t150143, NM(926), SITE(99851), t150144, uint32_t(4)); }); });
} }
return undefined;
}
// function 75421
Value w10834(const Call& c) { (void)c;     Value q2_66706 = c[0]; 
return Value(!equal(element(q2_66706, 0.0), TX(7643)));
}
// soup 76578
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66777 = c[0]; 
const Value t150608 = S37_66777; needObject(t150608); Value P14_66778 = get(t150608, NM(614), SITE(100090)); Value mat5_66779 = get(t150608, NM(206), SITE(100091)); Value K_66780 = get(t150608, NM(968), SITE(100092));
(void)({ const Value t150609[] = {S37_66777, Value((-1.2)), ({ const Value t150610 = S37_66777; ({ const Value t150611[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t150610, NM(899), SITE(100093), t150611, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5763, undefined, t150609, uint32_t(4)); });
(void)({ const Value t150612[] = {S37_66777, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2257, undefined, t150612, uint32_t(4)); });
(void)({ const Value t150613 = P14_66778; ({ const Value t150614[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t150615 = K_66780; ({ const Value t150616[] = {({ const Value t150617 = K_66780; ({ const Value t150618[] = {({ const Value t150619 = get(K_66780, NM(154), SITE(100094)); ({ const Value t150620[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t150619, NM(237), SITE(100095), t150620, uint32_t(1)); }); }), G.WARM10_2037, Value(({ double t150621 = (0.7 * num(get(S37_66777, NM(190), SITE(100096)))); (t150621 * num(get(S37_66777, NM(904), SITE(100097)))); }))}; invoke(t150617, NM(199), SITE(100098), t150618, uint32_t(3)); }); }), Value(0.7)}; invoke(t150615, NM(198), SITE(100099), t150616, uint32_t(2)); }); })}; invoke(t150613, NM(212), SITE(100100), t150614, uint32_t(5)); }); });
(void)({ const Value t150622 = P14_66778; ({ const Value t150623[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t150624[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_66779, undefined, t150624, uint32_t(1)); })}; invoke(t150622, NM(211), SITE(100101), t150623, uint32_t(2)); }); });
(void)({ const Value t150625 = S37_66777; ({ const Value t150626[] = {Value(function(w10881, "", 0, {S37_66777}, 2))}; invoke(t150625, NM(1015), SITE(100102), t150626, uint32_t(1)); }); });
(void)f2593(S37_66777, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t150627 = S37_66777; ({ const Value t150628[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t150627, NM(1526), SITE(100103), t150628, uint32_t(3)); }); });
return undefined;
}
// function 77882
Value w10990(const Call& c) { (void)c;     Value p_67130 = c[0]; 
return ({ const Value t151447 = Value(((Jround((num(p_67130) * 250.0)) * 50.0) / 1000.0)); ({ const Value t151448[] = {Value(3.0)}; invoke(t151447, NM(157), SITE(100552), t151448, uint32_t(1)); }); });
}
// whitebirds 79726
Value w11145(const Call& c) { (void)c;     Value K_68224 = c[0]; Value q2_68225 = c[1]; Value T4_68226 = c[2]; 
double n3_68227 = (5.0 + double(i32((num(({ const Value t154692 = T4_68226; ({ const Value t154693[] = {Value(1.0)}; invoke(t154692, NM(108), SITE(102510), t154693, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_68228 = 0.0;
for (; (j_68228 < n3_68227); (j_68228 = (j_68228 + 1.0))) {
(void)({ const Value t154695 = K_68224; ({ const Value t154696[] = {(less(({ const Value t154697 = T4_68226; ({ const Value t154698[] = {Value((40.0 + j_68228))}; invoke(t154697, NM(108), SITE(102511), t154698, uint32_t(1)); }); }), Value(0.7), 0) ? TX(7577) : TX(553)), ({ Value t154701 = get(q2_68225, NM(64), SITE(102512)); add(t154701, Value(((num(({ const Value t154699 = T4_68226; ({ const Value t154700[] = {Value((3.0 + j_68228))}; invoke(t154699, NM(108), SITE(102513), t154700, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t154704 = get(q2_68225, NM(88), SITE(102514)); (num(t154704) - (3.0 * num(({ const Value t154702 = T4_68226; ({ const Value t154703[] = {Value((14.0 + j_68228))}; invoke(t154702, NM(108), SITE(102515), t154703, uint32_t(1)); }); })))); })), made(SHAPE(1529), {Value((less(({ const Value t154705 = T4_68226; ({ const Value t154706[] = {Value((24.0 + j_68228))}; invoke(t154705, NM(108), SITE(102516), t154706, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7832)})}; invoke(t154695, NM(926), SITE(102517), t154696, uint32_t(4)); }); });
} }
return undefined;
}
// wallart 81207
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_68790 = c[0]; Value i_68791 = c[1]; Value T4_68792 = c[2]; 
Value P14_68793 = ({ const Value t156224[] = {K_68790, i_68791, T4_68792}; call(G.PT3_2380, undefined, t156224, uint32_t(3)); }); Value mat5_68794 = ({ const Value t156225[] = {K_68790}; call(G.near6_2075, undefined, t156225, uint32_t(1)); }); double k_68795 = Jmod(num(get(i_68791, NM(86), SITE(103449))), 3.0); Value bg_68796 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_68795);
(void)({ const Value t156226 = P14_68793; ({ const Value t156227[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t156228[] = {bg_68796}; call(mat5_68794, undefined, t156228, uint32_t(1)); })}; invoke(t156226, NM(212), SITE(103450), t156227, uint32_t(5)); }); });
(void)({ const Value t156229 = P14_68793; ({ const Value t156230[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t156231[] = {G.CREAM3_2378}; call(mat5_68794, undefined, t156231, uint32_t(1)); })}; invoke(t156229, NM(212), SITE(103451), t156230, uint32_t(5)); }); });

(void)({ const Value t156232 = P14_68793; ({ Arr* t156233 = array(2); t156233->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t156233, f11243(({ const Value t156234 = K_68790; ({ const Value t156235[] = {bg_68796, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t156234, NM(199), SITE(103452), t156235, uint32_t(3)); }); }), false, mat5_68794)); const Value t156233r = invoke(t156232, NM(211), SITE(103453), t156233->a, uint32_t(t156233->n)); keep(t156233); t156233r; }); });
(void)({ const Value t156236 = P14_68793; ({ Arr* t156237 = array(4); t156237->push(Value(12.0)); t156237->push(Value(4.6)); t156237->push(Value(1.7)); spread(t156237, f11243(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_68794)); const Value t156237r = invoke(t156236, NM(215), SITE(103454), t156237->a, uint32_t(t156237->n)); keep(t156237); t156237r; }); });
for (Walk t156238(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t156238.next();) { const Value t156239 = listOf(t156238.now()); Value x_68800 = element(t156239, 0.0); Value h4_68801 = element(t156239, 1.0);
(void)({ double t156241 = double(i32(num(add(get(i_68791, NM(86), SITE(103455)), x_68800))) & i32(1023.0)); f2823(K_68790, P14_68793, x_68800, h4_68801, Value(t156241), ({ const Value t156240[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_68794, undefined, t156240, uint32_t(1)); }), undefined); });
}
(void)({ const Value t156242 = P14_68793; ({ Arr* t156243 = array(4); t156243->push(Value((-4.4))); t156243->push(Value(5.2)); t156243->push(Value(1.0)); spread(t156243, f11243(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_68794)); const Value t156243r = invoke(t156242, NM(215), SITE(103456), t156243->a, uint32_t(t156243->n)); keep(t156243); t156243r; }); });
(void)({ const Value t156244 = P14_68793; ({ Arr* t156245 = array(2); t156245->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t156245, f11243(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_68794)); const Value t156245r = invoke(t156244, NM(211), SITE(103457), t156245->a, uint32_t(t156245->n)); keep(t156245); t156245r; }); });
(void)({ const Value t156246 = P14_68793; ({ Arr* t156247 = array(2); t156247->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t156247, f11243(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_68794)); const Value t156247r = invoke(t156246, NM(211), SITE(103458), t156247->a, uint32_t(t156247->n)); keep(t156247); t156247r; }); });
(void)({ const Value t156248 = P14_68793; ({ Arr* t156249 = array(2); t156249->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t156249, f11243(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_68794)); const Value t156249r = invoke(t156248, NM(211), SITE(103459), t156249->a, uint32_t(t156249->n)); keep(t156249); t156249r; }); });
(void)({ const Value t156250 = P14_68793; ({ const Value t156251[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t156252[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_68794, undefined, t156252, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_68793, NM(200), SITE(103460))))))}; invoke(t156250, NM(213), SITE(103461), t156251, uint32_t(3)); }); });
{ double e_68802 = 0.0;
for (; (e_68802 < 3.0); (e_68802 = (e_68802 + 1.0))) {
{
double x_68803 = (5.0 + (e_68802 * 2.3)); double y_68804 = (1.2 + (double(i32(e_68802) & i32(1.0)) * 0.8));
(void)({ const Value t156254 = P14_68793; ({ Arr* t156255 = array(2); t156255->push(listed({listed({Value((x_68803 - 1.0)), Value(y_68804)}), listed({Value(x_68803), Value((y_68804 + 0.9)), Value((x_68803 + 1.0)), Value(y_68804)}), listed({Value(x_68803), Value((y_68804 - 0.7)), Value((x_68803 - 1.0)), Value(y_68804)})})); spread(t156255, f11243(({ Value t156256 = G.LOUD_2413; element(t156256, Jmod((e_68802 + k_68795), 8.0)); }), false, mat5_68794)); const Value t156255r = invoke(t156254, NM(461), SITE(103462), t156255->a, uint32_t(t156255->n)); keep(t156255); t156255r; }); });
(void)({ const Value t156257 = P14_68793; ({ Arr* t156258 = array(2); t156258->push(listed({listed({Value((x_68803 - 0.9)), Value(y_68804)}), listed({Value((x_68803 - 1.6)), Value((y_68804 + 0.5))}), listed({Value((x_68803 - 1.6)), Value((y_68804 - 0.4))})})); spread(t156258, f11243(({ Value t156259 = G.LOUD_2413; element(t156259, Jmod((e_68802 + k_68795), 8.0)); }), false, mat5_68794)); const Value t156258r = invoke(t156257, NM(211), SITE(103463), t156258->a, uint32_t(t156258->n)); keep(t156258); t156258r; }); });
}
} }
if (truthy(({ const Value t156260[] = {K_68790}; call(G.day13_2384, undefined, t156260, uint32_t(1)); }))) {
{
(void)({ const Value t156261 = P14_68793; ({ const Value t156262[] = {({ Arr* t156263 = array(3); t156263->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t156263->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t156263, ({ const Value t156264 = global(NM(136), SITE(103464)); ({ const Value t156265[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11244, "", 2, {}, 2))}; invoke(t156264, NM(80), SITE(103465), t156265, uint32_t(2)); }); })); Value{t156263}; }), ({ const Value t156266[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_68794, undefined, t156266, uint32_t(1)); }), Value(1.2)}; invoke(t156261, NM(213), SITE(103466), t156262, uint32_t(3)); }); });
(void)({ const Value t156267[] = {K_68790, P14_68793, Value(18.8), Value(3.2), ({ const Value t156268[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_68794, undefined, t156268, uint32_t(1)); }), ({ const Value t156269[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_68794, undefined, t156269, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t156267, uint32_t(7)); });
}
}
(void)({ const Value t156270 = P14_68793; ({ const Value t156271[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t156272[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_68794, undefined, t156272, uint32_t(1)); }), Value(false)}; invoke(t156270, NM(212), SITE(103467), t156271, uint32_t(6)); }); });
return undefined;
}
// function 82244
Value w11346(const Call& c) { Globals& G = *now_; (void)c;   const double cx_69539 = num(c.fn->held_()[0]); const double h4_69537 = num(c.fn->held_()[1]); const double r_69536 = num(c.fn->held_()[2]); const double d_69528 = num(c.fn->held_()[3]);  Value __69544 = c[0]; Value e_69545 = c[1]; 
double a2_69546 = ({ double t158661 = (num(e_69545) / 9.0); (t158661 * G.TAU42_2370); });
return listed({listed({Value(f11344(cx_69539, d_69528)), Value((h4_69537 + 0.3))}), listed({Value(f11344((cx_69539 + (std::cos(a2_69546) * r_69536)), d_69528)), Value((h4_69537 + ((std::sin(a2_69546) * r_69536) * 0.4)))})});
}
// species 82973
Value w11418(const Call& c) { (void)c;     Value r_69852 = c[0]; 
return (less(r_69852, Value(0.36), 0) ? listed({TX(2032), Value(6.0), Value(11.0)}) : (less(r_69852, Value(0.7), 0) ? listed({TX(7918), Value(3.0), Value(5.5)}) : (less(r_69852, Value(0.86), 0) ? listed({TX(2079), Value(2.0), Value(4.0)}) : listed({TX(2043), Value(5.0), Value(8.0)}))));
}
// function 82975
Value w11419(const Call& c) { (void)c;     Value e_69853 = c[0]; 
return Value(less(get(get(e_69853, NM(102), SITE(105168)), NM(83), SITE(105169)), Value(0.3), 0));
}
// fresh2 83789
Value w11476(const Call& c) { (void)c;     Value q2_69953 = c[0]; 
return made(SHAPE(1737), {q2_69953, ({ const Value t159531 = get(q2_69953, NM(1564), SITE(105282)); ({ const Value t159532[] = {Value(function(w11477, "", 0, {}, 2))}; invoke(t159531, NM(41), SITE(105283), t159532, uint32_t(1)); }); }), ({ const Value t159533 = get(q2_69953, NM(1564), SITE(105284)); ({ const Value t159534[] = {Value(function(w11478, "", 0, {}, 2))}; invoke(t159533, NM(41), SITE(105285), t159534, uint32_t(1)); }); }), ({ const Value t159535 = global(NM(136), SITE(105286)); ({ const Value t159536[] = {made(SHAPE(10), {get(q2_69953, NM(1565), SITE(105287))}), Value(function(w11479, "", 2, {q2_69953}, 2))}; invoke(t159535, NM(80), SITE(105288), t159536, uint32_t(2)); }); }), ({ const Value t159537[] = {get(q2_69953, NM(1565), SITE(105289))}; construct(global(NM(490), SITE(105290)), t159537, uint32_t(1)); }), ({ const Value t159538[] = {get(q2_69953, NM(1565), SITE(105291))}; construct(global(NM(1008), SITE(105292)), t159538, uint32_t(1)); }), ({ const Value t159539 = get(q2_69953, NM(1564), SITE(105293)); ({ const Value t159540[] = {Value(function(w11480, "", 0, {}, 2))}; invoke(t159539, NM(41), SITE(105294), t159540, uint32_t(1)); }); }), construct(global(NM(375), SITE(105295)), nullptr, uint32_t(0)), ({ const Value t159541[] = {lengthOf(get(q2_69953, NM(1564), SITE(105296)), SITE(105297))}; construct(global(NM(1118), SITE(105298)), t159541, uint32_t(1)); }), ({ const Value t159542[] = {lengthOf(get(q2_69953, NM(1564), SITE(105299)), SITE(105300))}; construct(global(NM(1118), SITE(105301)), t159542, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t159543[] = {get(q2_69953, NM(1565), SITE(105302))}; construct(global(NM(490), SITE(105303)), t159543, uint32_t(1)); }), Value(0.0)});
}
// hives 85046
Value w11618(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70669 = c[0]; 
(void)({ const Value t160949 = E2_70669; ({ const Value t160950[] = {TX(8001), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t160949, NM(427), SITE(105976), t160950, uint32_t(5)); }); });
(void)({ const Value t160951 = E2_70669; ({ const Value t160952[] = {Value(1.0), Value(2.7), made(SHAPE(1747), {TX(173), Value((-1.0)), Value(2.0), TX(8002), TX(8002), TX(8002), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t160951, NM(889), SITE(105977), t160952, uint32_t(3)); }); });
(void)({ Value t160956 = get(get(E2_70669, NM(968), SITE(105979)), NM(110), SITE(105980)); ({ const Value t160955 = ({ const Value t160953 = E2_70669; ({ const Value t160954[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t160953, NM(156), SITE(105978), t160954, uint32_t(1)); }); }); set(t160956, NM(49), t160955, SITE(105981)); t160955; }); });
{ double i_70670 = 0.0;
for (; (i_70670 < 9.0); (i_70670 = (i_70670 + 1.0))) {
{
double a2_70671 = ({ double t160960 = ({ Value t160959 = get(E2_70669, NM(104), SITE(105982)); (num(t160959) * num(add(Value(1.2), ({ const Value t160958[] = {Value(i_70670), Value(3.0)}; call(G.hash_29, undefined, t160958, uint32_t(2)); })))); }); (t160960 + (i_70670 * 2.0)); });
(void)({ const Value t160961 = get(get(E2_70669, NM(968), SITE(105983)), NM(110), SITE(105984)); ({ const Value t160962[] = {({ const Value t160963 = get(E2_70669, NM(614), SITE(105985)); ({ const Value t160964[] = {Value((std::sin(a2_70671) * num(add(Value(1.0), ({ const Value t160965[] = {Value(i_70670), Value(4.0)}; call(G.hash_29, undefined, t160965, uint32_t(2)); })))))}; invoke(t160963, NM(90), SITE(105986), t160964, uint32_t(1)); }); }), ({ const Value t160966 = get(E2_70669, NM(614), SITE(105987)); ({ const Value t160967[] = {Value((1.1 + (0.7 * std::sin(((a2_70671 * 1.7) + i_70670)))))}; invoke(t160966, NM(207), SITE(105988), t160967, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t160961, NM(243), SITE(105989), t160962, uint32_t(4)); }); });
}
} }
return undefined;
}
// sketch 85324
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70795 = c[0]; 
(void)({ const Value t161334 = E2_70795; ({ const Value t161335[] = {TX(8007), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t161334, NM(427), SITE(106266), t161335, uint32_t(5)); }); });
if (less(get(E2_70795, NM(903), SITE(106267)), Value(0.3), 1)) {
{
(void)({ const Value t161336 = get(E2_70795, NM(614), SITE(106268)); ({ const Value t161337[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t161338 = E2_70795; ({ const Value t161339[] = {G.POST_2559}; invoke(t161338, NM(156), SITE(106269), t161339, uint32_t(1)); }); }), Value(true)}; invoke(t161336, NM(212), SITE(106270), t161337, uint32_t(6)); }); });
(void)({ const Value t161340 = E2_70795; ({ const Value t161341[] = {Value(1.0), Value((-1.05)), made(SHAPE(1746), {TX(910), Value(1.0), Value(0.0)})}; invoke(t161340, NM(889), SITE(106271), t161341, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85491
Value w11668(const Call& c) { (void)c;   const double q2_70857 = num(c.fn->held_()[0]); const Value h4_70855 = c.fn->held_()[1];  Value z_70858 = c[0]; 
return (truthy(q2_70857) ? Value(({ double t161412 = (num(get(h4_70855, NM(76), SITE(106315))) - 5.0); (t161412 - (less(z_70858, Value(40.0), 1) ? (num(z_70858) * 0.02) : 0.0)); })) : ({ Value t161413 = add(get(h4_70855, NM(75), SITE(106316)), Value(5.0)); add(t161413, Value((less(z_70858, Value(40.0), 1) ? (num(z_70858) * 0.02) : 0.0))); }));
}
// height 86204
Value w11706(const Call& c) { (void)c;      
return Value(0.0);
}
// port 87689
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71080 = c[0]; Value w_71081 = c[1]; Value h4_71082 = c[2]; Value sd_71083 = c[3]; 
Value col_71084 = G.HULL2_2659;
(void)({ const Value t161817 = B12_71080; ({ const Value t161818[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2660, Value(0.3)}; invoke(t161817, NM(212), SITE(106599), t161818, uint32_t(6)); }); });
for (Walk t161819(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2644 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2644 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2644 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2644 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2644 - 4.75))})})); t161819.next();) { const Value t161820 = listOf(t161819.now()); Value x_71085 = element(t161820, 0.0); Value y_71086 = element(t161820, 1.0); Value W8_71087 = element(t161820, 2.0); Value h__71088 = element(t161820, 3.0);
(void)({ const Value t161821 = B12_71080; ({ const Value t161822[] = {x_71085, y_71086, W8_71087, h__71088, col_71084, Value(0.0)}; invoke(t161821, NM(212), SITE(106600), t161822, uint32_t(6)); }); });
}
for (Walk t161823(listed({Value((-5.1)), Value(0.5)})); t161823.next();) { Value x_71089 = t161823.now();
{
for (Walk t161824(listed({listed({x_71089, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_71089, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_71089, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_71089, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t161824.next();) { const Value t161825 = listOf(t161824.now()); Value px3_71090 = element(t161825, 0.0); Value py2_71091 = element(t161825, 1.0); Value sx_71092 = element(t161825, 2.0); Value sy_71093 = element(t161825, 3.0);
(void)({ const Value t161826 = B12_71080; ({ const Value t161827[] = {listed({listed({px3_71090, py2_71091}), listed({add(px3_71090, Value((num(sx_71092) * 0.7))), py2_71091}), listed({px3_71090, py2_71091, px3_71090, add(py2_71091, Value((num(sy_71093) * 0.7)))})}), col_71084, Value(0.0)}; invoke(t161826, NM(211), SITE(106601), t161827, uint32_t(3)); }); });
}
(void)({ const Value t161828 = B12_71080; ({ const Value t161829[] = {listed({listed({add(x_71089, Value(0.7)), Value(1.75)}), listed({add(x_71089, Value(3.9)), Value(1.75)}), listed({add(x_71089, Value(4.6)), Value(1.75), add(x_71089, Value(4.6)), Value(2.45)}), listed({add(x_71089, Value(4.6)), Value(4.05)}), listed({add(x_71089, Value(4.6)), Value(4.75), add(x_71089, Value(3.9)), Value(4.75)}), listed({add(x_71089, Value(0.7)), Value(4.75)}), listed({x_71089, Value(4.75), x_71089, Value(4.05)}), listed({x_71089, Value(2.45)}), listed({x_71089, Value(1.75), add(x_71089, Value(0.7)), Value(1.75)})}), TX(8033), Value(0.75)}; invoke(t161828, NM(211), SITE(106602), t161829, uint32_t(3)); }); });
(void)({ const Value t161830 = B12_71080; ({ const Value t161831[] = {listed({listed({add(x_71089, Value(0.5)), Value(2.2)}), listed({add(x_71089, Value(2.1)), Value(4.5)})}), G.WHITE19_2646, Value(0.1), Value(0.16)}; invoke(t161830, NM(204), SITE(106603), t161831, uint32_t(4)); }); });
(void)({ const Value t161832 = B12_71080; ({ const Value t161833[] = {listed({listed({add(x_71089, Value(1.0)), Value(2.1)}), listed({add(x_71089, Value(2.7)), Value(4.6)})}), G.WHITE19_2646, Value(0.22), Value(0.1)}; invoke(t161832, NM(204), SITE(106604), t161833, uint32_t(4)); }); });
{ double e_71094 = 0.0;
for (; (e_71094 < 9.0); (e_71094 = (e_71094 + 1.0))) {
{
(void)({ const Value t161835 = B12_71080; ({ const Value t161836[] = {({ Value t161837 = add(x_71089, Value(0.25)); add(t161837, Value((e_71094 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t161835, NM(215), SITE(106605), t161836, uint32_t(4)); }); });
(void)({ const Value t161838 = B12_71080; ({ const Value t161839[] = {({ Value t161840 = add(x_71089, Value(0.25)); add(t161840, Value((e_71094 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t161838, NM(215), SITE(106606), t161839, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t161841[] = {B12_71080, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2661, undefined, t161841, uint32_t(4)); });
(void)({ const Value t161842[] = {B12_71080, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161842, uint32_t(2)); });
(void)({ sd_71083; undefined; });
return undefined;
}
// function 88885
Value w11825(const Call& c) { (void)c;   const double v_71512 = num(c.fn->held_()[0]);  Value q2_71513 = c[0]; 
return Value((num(q2_71513) * v_71512));
}
// H6 88972
double f11830(Value u_71557) { 
return (5.1 + (0.7 * num(u_71557)));
}
Value w11830(const Call& c) { (void)c;  return Value(f11830(c[0])); }
// probe 90100
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value K_72076 = c[0]; Value q2_72077 = c[1]; Value T4_72078 = c[2]; 
Value P14_72079 = ({ const Value t164597[] = {K_72076, T4_72078}; call(G.small7_2737, undefined, t164597, uint32_t(2)); }); Value f3_72080 = get(T4_72078, NM(143), SITE(108245));
(void)({ const Value t164598 = T4_72078; ({ const Value t164599[] = {get(T4_72078, NM(0), SITE(108246)), get(T4_72078, NM(33), SITE(108247)), Value(1.3)}; invoke(t164598, NM(289), SITE(108248), t164599, uint32_t(3)); }); });
(void)({ const Value t164600 = P14_72079; ({ const Value t164601[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t164600, NM(213), SITE(108249), t164601, uint32_t(3)); }); });
(void)({ const Value t164602 = P14_72079; ({ const Value t164603[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t164604[] = {G.GOLD3_2734}; call(f3_72080, undefined, t164604, uint32_t(1)); })}; invoke(t164602, NM(211), SITE(108250), t164603, uint32_t(2)); }); });
(void)f3260(K_72076, P14_72079, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t164605[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_72080, undefined, t164605, uint32_t(1)); }), undefined);
(void)({ const Value t164606 = P14_72079; ({ const Value t164607[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t164606, NM(213), SITE(108251), t164607, uint32_t(3)); }); });
(void)({ const Value t164608[] = {K_72076, P14_72079, Value((-0.5)), Value(1.62), G.CYAN2_2728, Value(((Jmod(num(({ Value t164609 = get(K_72076, NM(105), SITE(108252)); add(t164609, get(q2_72077, NM(92), SITE(108253))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2755, undefined, t164608, uint32_t(6)); });
return undefined;
}
// lookAt2 91349
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value K_72626 = c[0]; Value X_72627 = c[1]; 
return ({ const Value t165534[] = {get(K_72626, NM(101), SITE(108635)), X_72627}; call(G.lookOf_211, undefined, t165534, uint32_t(2)); });
}
// W8 91466
Value f12049(double a2_72748, double b_72749, Value K_72726) { Globals& G = *now_; 
return ({ const Value t165701[] = {K_72726, Value(a2_72748), Value(b_72749)}; call(G.windows2_2802, undefined, t165701, uint32_t(3)); });
}
// higanbana 95008
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value K_74001 = c[0]; Value q2_74002 = c[1]; Value T4_74003 = c[2]; 
Value P14_74004 = ({ const Value t169012[] = {K_74001, T4_74003}; call(G.at7_2945, undefined, t169012, uint32_t(2)); }); Value f3_74005 = ({ const Value t169013[] = {K_74001}; call(G.near6_2075, undefined, t169013, uint32_t(1)); }); Value a2_74006 = ({ const Value t169014 = G.WHEN_2794; ({ const Value t169015[] = {({ const Value t169016[] = {K_74001}; call(G.dayOf2_2789, undefined, t169016, uint32_t(1)); })}; invoke(t169014, NM(2886), SITE(110445), t169015, uint32_t(1)); }); }); Value red_74007 = ({ const Value t169017[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_74005, undefined, t169017, uint32_t(1)); }); Value l_74008 = Value(array()); double n3_74009 = 46.0;
if (less(a2_74006, Value(0.05), 0)) {
return ({ const Value t169018 = P14_74004; ({ const Value t169019[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t169020[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_74005, undefined, t169020, uint32_t(1)); }), Value(1.0)}; invoke(t169018, NM(213), SITE(110446), t169019, uint32_t(3)); }); });
}
{ double e_74010 = 0.0;
for (; (e_74010 < n3_74009); (e_74010 = (e_74010 + 1.0))) {
(void)({ const Value t169022 = l_74008; ({ const Value t169023[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t169025 = e_74010; add(Value(t169025), ({ const Value t169024[] = {get(q2_74002, NM(92), SITE(110447)), Value(e_74010)}; call(G.hash_29, undefined, t169024, uint32_t(2)); })); }))) / n3_74009))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t169027 = e_74010; add(Value(t169027), ({ const Value t169026[] = {get(q2_74002, NM(92), SITE(110448)), Value(e_74010)}; call(G.hash_29, undefined, t169026, uint32_t(2)); })); }))) / n3_74009))), Value((0.4 + (0.12 * num(({ const Value t169028[] = {get(q2_74002, NM(92), SITE(110449)), Value(e_74010), Value(2.0)}; call(G.hash_29, undefined, t169028, uint32_t(3)); })))))})})}; invoke(t169022, NM(5), SITE(110450), t169023, uint32_t(1)); }); });
} }
(void)({ const Value t169029 = P14_74004; ({ const Value t169030[] = {l_74008, ({ const Value t169031[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_74005, undefined, t169031, uint32_t(1)); }), Value(1.0)}; invoke(t169029, NM(213), SITE(110451), t169030, uint32_t(3)); }); });
for (Walk t169032(l_74008); t169032.next();) { const Value t169033 = listOf(t169032.now()); const Value t169034 = listOf(element(t169033, 0.0)); Value x_74011 = element(t169034, 0.0); const Value t169035 = listOf(element(t169033, 1.0)); Value y_74012 = element(t169035, 1.0);
{
(void)({ const Value t169036 = P14_74004; ({ const Value t169037[] = {listed({listed({Value((num(x_74011) - 0.15)), add(y_74012, Value(0.04))}), listed({Value((num(x_74011) - 0.1)), add(y_74012, Value(0.15))}), listed({x_74011, add(y_74012, Value(0.11))}), listed({add(x_74011, Value(0.1)), add(y_74012, Value(0.15))}), listed({add(x_74011, Value(0.15)), add(y_74012, Value(0.04))}), listed({x_74011, Value((num(y_74012) - 0.02))})}), red_74007, Value(false)}; invoke(t169036, NM(211), SITE(110452), t169037, uint32_t(3)); }); });
}
}
return undefined;
}
// tanukis 95106
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value K_74084 = c[0]; Value q2_74085 = c[1]; Value T4_74086 = c[2]; 
double n3_74087 = (1.0 + double(i32((num(({ const Value t169234 = T4_74086; ({ const Value t169235[] = {Value(1.0)}; invoke(t169234, NM(108), SITE(110576), t169235, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t169236[] = {K_74084, get(q2_74085, NM(64), SITE(110577)), get(q2_74085, NM(88), SITE(110578)), get(q2_74085, NM(92), SITE(110579)), Value(24.0), Value(0.8), Value(object()), Value(function(w12255, "", 3, {Value(n3_74087), K_74084, q2_74085}, 2))}; call(G.goes_2910, undefined, t169236, uint32_t(8)); });
if (less(({ const Value t169237[] = {K_74084}; call(G.eve3_2801, undefined, t169237, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_74092 = ({ const Value t169238[] = {K_74084, T4_74086}; call(G.at7_2945, undefined, t169238, uint32_t(2)); });
(void)({ const Value t169239 = P14_74092; ({ const Value t169240[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t169242 = ({ const Value t169241[] = {K_74084}; call(G.near6_2075, undefined, t169241, uint32_t(1)); }); ({ const Value t169243[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t169242, undefined, t169243, uint32_t(1)); }); }), Value(1.0)}; invoke(t169239, NM(213), SITE(110580), t169240, uint32_t(3)); }); });
}
}
return undefined;
}
// fair4 96136
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value e_74665 = c[0]; 
return ({ const Value t170865 = ({ const Value t170864[] = {e_74665}; call(G.day16_2986, undefined, t170864, uint32_t(1)); }); !truthy(t170865) ? t170865 : Value(less(get(get(e_74665, NM(102), SITE(111505)), NM(83), SITE(111506)), Value(0.15), 0)); });
}
// function 96749
Value w12395(const Call& c) { Globals& G = *now_; (void)c;     Value e_74799 = c[0]; 
return ({ const Value t170991 = ({ const Value t170989[] = {e_74799}; call(G.fair4_2988, undefined, t170989, uint32_t(1)); }); !truthy(t170991) ? t170991 : Value(!truthy(({ const Value t170990[] = {e_74799}; call(G.white_2990, undefined, t170990, uint32_t(1)); }))); });
}
// grow 96902
Value w12403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74815 = c[0]; 
while (less(get(self, NM(97), SITE(111555)), n3_74815, 2)) {
{
if (({ Value t171030 = ({ Value t171029 = get(self, NM(94), SITE(111556)); add(t171029, get(self, NM(97), SITE(111557))); }); less(t171030, lengthOf(get(self, NM(90), SITE(111558)), SITE(111559)), 3); })) {
(void)({ const Value t171031 = self; ({ const Value t171032[] = {Value(0.0), Value((G.BLOCK2_3023 * 4.0))}; invoke(t171031, NM(398), SITE(111560), t171032, uint32_t(2)); }); });
}
Value i_74816 = ({ Value t171033 = get(self, NM(94), SITE(111561)); add(t171033, get(self, NM(97), SITE(111562))); }); Value s2_74817 = ({ Value t171035 = get(self, NM(78), SITE(111563)); add(t171035, Value(({ Value t171034 = get(self, NM(97), SITE(111564)); (num(t171034) * G.STEP9_3022); }))); }); Value a0_74818 = ({ Value t171036 = get(self, NM(1369), SITE(111565)); element(t171036, (num(i_74816) - 1.0)); }); Value want_74819 = ({ const Value t171037 = self; ({ const Value t171038[] = {s2_74817}; invoke(t171037, NM(2906), SITE(111566), t171038, uint32_t(1)); }); }); Value was_74820 = ({ const Value t171039 = self; ({ const Value t171040[] = {Value((num(s2_74817) - G.STEP9_3022))}; invoke(t171039, NM(2906), SITE(111567), t171040, uint32_t(1)); }); }); Value k_74821 = ({ const Value t171041[] = {({ double t171044 = ({ double t171042 = (num(want_74819) - num(was_74820)); (t171042 / G.STEP9_3022); }); add(Value(t171044), ({ const Value t171043[] = {Value(((num(want_74819) - num(a0_74818)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t171043, uint32_t(3)); })); }), Value((-G.BEND2_3024)), Value(G.BEND2_3024)}; call(G.clamp_25, undefined, t171041, uint32_t(3)); }); Value k1_74822 = ({ Value t171048 = ({ Value t171045 = get(self, NM(968), SITE(111568)); element(t171045, (num(i_74816) - 1.0)); }); add(t171048, ({ const Value t171046[] = {Value((num(k_74821) - num(({ Value t171047 = get(self, NM(968), SITE(111569)); element(t171047, (num(i_74816) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3022)), Value((0.000022 * G.STEP9_3022))}; call(G.clamp_25, undefined, t171046, uint32_t(3)); })); }); Value a2_74823 = add(a0_74818, Value((num(k1_74822) * G.STEP9_3022)));
(void)({ const Value t171049 = k1_74822; put(get(self, NM(968), SITE(111570)), i_74816, t171049); t171049; });
(void)({ const Value t171050 = a2_74823; put(get(self, NM(1369), SITE(111571)), i_74816, t171050); t171050; });
(void)({ Value t171055 = get(self, NM(90), SITE(111573)); ({ const Value t171054 = ({ Value t171053 = ({ Value t171051 = get(self, NM(90), SITE(111572)); element(t171051, (num(i_74816) - 1.0)); }); add(t171053, Value(({ double t171052 = std::sin((num(add(a2_74823, a0_74818)) / 2.0)); (t171052 * G.STEP9_3022); }))); }); put(t171055, i_74816, t171054); t171054; }); });
(void)({ Value t171060 = get(self, NM(598), SITE(111575)); ({ const double t171059 = ({ Value t171058 = ({ Value t171056 = get(self, NM(598), SITE(111574)); element(t171056, (num(i_74816) - 1.0)); }); (num(t171058) - ({ double t171057 = std::cos((num(add(a2_74823, a0_74818)) / 2.0)); (t171057 * G.STEP9_3022); })); }); put(t171060, i_74816, Value(t171059)); t171059; }); });
({ const Value t171061 = self; const Value t171063 = get(t171061, NM(97), SITE(111576)); const double t171064 = (num(t171063) + 1.0); set(t171061, NM(97), Value(t171064), SITE(111577)); t171064; });
}
}
return undefined;
}
// function 97242
Value w12428(const Call& c) { (void)c;   const Value draw4_74895 = c.fn->held_()[0]; const Value K_74943 = c.fn->held_()[1];   
return ({ const Value t171334[] = {K_74943}; call(draw4_74895, undefined, t171334, uint32_t(1)); });
}
// quad2 98039
Value f12487(Value o0_75175, Value h0_75176, Value k0_75177, Value o1_75178, Value h1_75179, Value k1_75180, Value col_75181, double k_75182, Value L2_75142, Value at14_75144, Value a2_75162, Value b_75163, Value o_75152) { if (missing(k_75182)) k_75182 = 3.0; 
return ({ const Value t171800 = L2_75142; ({ const Value t171801[] = {({ const Value t171802[] = {a2_75162, o0_75175, h0_75176}; call(at14_75144, undefined, t171802, uint32_t(3)); }), ({ const Value t171803[] = {b_75163, o1_75178, h1_75179}; call(at14_75144, undefined, t171803, uint32_t(3)); }), ({ const Value t171804[] = {b_75163, element(k1_75180, 0.0), element(k1_75180, 1.0)}; call(at14_75144, undefined, t171804, uint32_t(3)); }), ({ const Value t171805[] = {a2_75162, element(k0_75177, 0.0), element(k0_75177, 1.0)}; call(at14_75144, undefined, t171805, uint32_t(3)); }), col_75181, Value(k_75182), f12486(a2_75162, o_75152), f12486(b_75163, o_75152), f12486(b_75163, o_75152), f12486(a2_75162, o_75152)}; invoke(t171800, NM(1605), SITE(112161), t171801, uint32_t(10)); }); });
}
// curb 99194
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value K_75748 = c[0]; Value a2_75749 = c[1]; Value b_75750 = c[2]; 
(void)({ const Value t172565 = K_75748; ({ const Value t172566[] = {a2_75749, b_75750, Value(0.0), Value(0.14), Value(0.1), ({ const Value t172567[] = {get(G.C2_3128, NM(2926), SITE(112615)), Value(0.8)}; call(G.dim5_3127, undefined, t172567, uint32_t(2)); })}; invoke(t172565, NM(317), SITE(112616), t172566, uint32_t(6)); }); });
(void)({ const Value t172568 = K_75748; ({ const Value t172569[] = {a2_75749, b_75750, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3128, NM(2926), SITE(112617))}; invoke(t172568, NM(397), SITE(112618), t172569, uint32_t(7)); }); });
return undefined;
}
// paint 100044
Value w12608(const Call& c) { (void)c;   const Value K_75908 = c.fn->held_()[0]; const Value B12_75936 = c.fn->held_()[1]; const Value kind3_75925 = c.fn->held_()[2]; const Value v_75920 = c.fn->held_()[3]; const Value o_75928 = c.fn->held_()[4];   
(void)({ const double t173333 = 1.0; set(get(K_75908, NM(110), SITE(113061)), NM(163), Value(t173333), SITE(113062)); t173333; });
if (truthy(B12_75936)) { (void)({ const Value t173334 = K_75908; ({ const Value t173335[] = {kind3_75925, get(K_75908, NM(64), SITE(113063)), get(v_75920, NM(88), SITE(113064)), o_75928}; invoke(t173334, NM(926), SITE(113065), t173335, uint32_t(4)); }); });
 } else { (void)({ const Value t173336 = K_75908; ({ const Value t173337[] = {get(K_75908, NM(64), SITE(113066)), get(v_75920, NM(88), SITE(113067)), o_75928}; invoke(t173336, NM(107), SITE(113068), t173337, uint32_t(3)); }); });
 }
return undefined;
}
// function 100481
Value w12649(const Call& c) { (void)c;   const Value s2_76102 = c.fn->held_()[0];  Value i_76103 = c[0]; 
return Value((less(s2_76102, Value((num(get(i_76103, NM(64), SITE(113338))) - 6.0)), 1) && less(s2_76102, add(get(i_76103, NM(65), SITE(113339)), Value(6.0)), 0)));
}
// cross5 101036
Value f12780(Value p_76769, Value q2_76770) { 
return listed({Value(({ double t174703 = ({ Value t174701 = element(p_76769, 1.0); (num(t174701) * num(element(q2_76770, 2.0))); }); (t174703 - ({ Value t174702 = element(p_76769, 2.0); (num(t174702) * num(element(q2_76770, 1.0))); })); })), Value(({ double t174706 = ({ Value t174704 = element(p_76769, 2.0); (num(t174704) * num(element(q2_76770, 0.0))); }); (t174706 - ({ Value t174705 = element(p_76769, 0.0); (num(t174705) * num(element(q2_76770, 2.0))); })); })), Value(({ double t174709 = ({ Value t174707 = element(p_76769, 0.0); (num(t174707) * num(element(q2_76770, 1.0))); }); (t174709 - ({ Value t174708 = element(p_76769, 1.0); (num(t174708) * num(element(q2_76770, 0.0))); })); }))});
}
// function 101190
Value w12834(const Call& c) { (void)c;   const Value o_77003 = c.fn->held_()[0];  Value f3_77013 = c[0]; 
return add(({ const Value t174980[] = {f3_77013}; call(o_77003, undefined, t174980, uint32_t(1)); }), Value(0.7));
}
// function 101202
Value w12842(const Call& c) { (void)c;   const Value o_77028 = c.fn->held_()[0]; const Value e_77036 = c.fn->held_()[1];  Value f3_77037 = c[0]; 
return add(({ const Value t175010[] = {f3_77037}; call(o_77028, undefined, t175010, uint32_t(1)); }), e_77036);
}
// P14 101274
Value f12867(double e_77161, double r_77162, Value pt_77157, Value f3_77158, Value o_77159, Value wd_77151) { 
Value p_77163 = ({ const Value t175124[] = {f3_77158, add(o_77159, Value(((std::sin(e_77161) * r_77162) * 34.0))), Value((-0.18))}; call(pt_77157, undefined, t175124, uint32_t(3)); }); double d_77164 = (((std::cos(e_77161) * r_77162) * num(wd_77151)) * 0.8);
return listed({({ Value t175125 = element(p_77163, 0.0); add(t175125, Value((num(get(f3_77158, NM(97), SITE(114197))) * d_77164))); }), element(p_77163, 1.0), Value(({ Value t175126 = element(p_77163, 2.0); (num(t175126) - (num(get(f3_77158, NM(110), SITE(114198))) * d_77164)); }))});
}
// function 101618
Value w12908(const Call& c) { (void)c;     Value e_77378 = c[0]; 
return Value(({ Value t175566 = get(get(e_77378, NM(766), SITE(114657)), NM(0), SITE(114658)); !equal(t175566, ({ 0.0; undefined; })); }));
}
// sheet4 102663
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value w_77654 = c[0]; Value h4_77655 = c[1]; 
double W8_77656 = Jmax(64.0, (std::ceil((num(w_77654) / 64.0)) * 64.0)); double H6_77657 = Jmax(64.0, (std::ceil((num(h4_77655) / 64.0)) * 64.0)); double k_77658 = ((W8_77656 * 4096.0) + H6_77657);
Value c2_77659 = ({ const Value t175923 = G.scratch_3243; ({ const Value t175924[] = {Value(k_77658)}; invoke(t175923, NM(159), SITE(114919), t175924, uint32_t(1)); }); });
if (!truthy(c2_77659)) {
{
Value e_77660 = ({ const Value t175925 = global(NM(31), SITE(114920)); ({ const Value t175926[] = {TX(310)}; invoke(t175925, NM(604), SITE(114921), t175926, uint32_t(1)); }); });
(void)({ const double t175927 = W8_77656; set(e_77660, NM(51), Value(t175927), SITE(114922)); t175927; });
(void)({ const double t175928 = H6_77657; set(e_77660, NM(344), Value(t175928), SITE(114923)); t175928; });
(void)({ const Value t175929 = G.scratch_3243; ({ const Value t175930[] = {Value(k_77658), (c2_77659 = ({ const Value t175931 = e_77660; ({ const Value t175932[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t175931, NM(605), SITE(114924), t175932, uint32_t(2)); }); }))}; invoke(t175929, NM(162), SITE(114925), t175930, uint32_t(2)); }); });
}
}
return c2_77659;
}
// board 102911
Value w12982(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6128;
}
// k 103046
double f13002(double q2_77710, Value dt_77698) { 
return (1.0 - std::exp(((-num(dt_77698)) * q2_77710)));
}
// function 103048
Value w13003(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77704 = c.fn->held_()[0]; const Value Q_77703 = c.fn->held_()[1]; const Value dt_77698 = c.fn->held_()[2];  Value i_77711 = c[0]; 
return ({ const Value t176021[] = {element(get(P14_77704, NM(599), SITE(115003)), i_77711), element(get(Q_77703, NM(599), SITE(115004)), i_77711), Value(f13002(11.0, dt_77698))}; call(G.mix7_3251, undefined, t176021, uint32_t(3)); });
}
// free 103957
Value w13031(const Call& c) { (void)c;      
return undefined;
}
// function 104244
Value w13052(const Call& c) { (void)c;     Value q2_77903 = c[0]; 
return Value((truthy(get(q2_77903, NM(2858), SITE(115241))) ? 1.0 : 0.0));
}
// shell2 107374
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79747 = c[0]; 
Value d_79748 = ({ const Value t180260 = G.shells_3417; ({ const Value t180261[] = {s2_79747}; invoke(t180260, NM(159), SITE(118897), t180261, uint32_t(1)); }); });
if (!truthy(d_79748)) {
(void)({ const Value t180262 = G.shells_3417; ({ const Value t180263[] = {s2_79747, (d_79748 = add(add(TX(1625), ({ const Value t180272 = ({ const Value t180270 = ({ Arr* t180264 = array(2); spread(t180264, s2_79747); spread(t180264, ({ const Value t180268 = ({ const Value t180267 = ({ const Value t180265 = s2_79747; ({ const Value t180266[] = {Value(0.0), (truthy(element(element(s2_79747, (num(lengthOf(s2_79747, SITE(118898))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t180265, NM(197), SITE(118899), t180266, uint32_t(2)); }); }); invoke(t180267, NM(187), SITE(118900), nullptr, uint32_t(0)); }); ({ const Value t180269[] = {Value(function(w13406, "", 1, {}, 2))}; invoke(t180268, NM(41), SITE(118901), t180269, uint32_t(1)); }); })); Value{t180264}; }); ({ const Value t180271[] = {Value(function(w13407, "", 1, {}, 2))}; invoke(t180270, NM(41), SITE(118902), t180271, uint32_t(1)); }); }); ({ const Value t180273[] = {TX(2426)}; invoke(t180272, NM(42), SITE(118903), t180273, uint32_t(1)); }); })), TX(2427)))}; invoke(t180262, NM(162), SITE(118904), t180263, uint32_t(2)); }); });
}
return d_79748;
}
// lid 108069
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79871 = c[0]; 
(void)({ const Value t180774[] = {P14_79871, G.PATOKA_3453, ({ const Value t180775 = get(get(P14_79871, NM(94), SITE(119063)), NM(538), SITE(119064)); truthy(t180775) ? t180775 : TX(279); })}; call(G.livery_3446, undefined, t180774, uint32_t(3)); });
(void)({ const Value t180776 = P14_79871; ({ const Value t180777[] = {({ const Value t180778[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t180778, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t180776, NM(201), SITE(119065), t180777, uint32_t(4)); }); });
return undefined;
}
// lid 108546
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79976 = c[0]; 
(void)({ const Value t181295 = P14_79976; ({ const Value t181296[] = {({ const Value t181297[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3413, undefined, t181297, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t181295, NM(166), SITE(119204), t181296, uint32_t(3)); }); });
return undefined;
}
// back 108830
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80010 = c[0]; 
(void)({ const Value t181632[] = {P14_80010, ({ const Value t181633[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t181633, uint32_t(7)); }), Value(function(w13509, "", 0, {P14_80010}, 2))}; call(G.inside9_3420, undefined, t181632, uint32_t(3)); });
(void)({ const Value t181634[] = {P14_80010, TX(8409)}; call(G.line5_3436, undefined, t181634, uint32_t(2)); });
(void)({ const Value t181635[] = {P14_80010, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8410), Value(true), Value(2.0), TX(8325)}; call(G.lam_6156, undefined, t181635, uint32_t(6)); });
(void)({ const Value t181636 = P14_80010; ({ const Value t181637[] = {({ const Value t181638[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3413, undefined, t181638, uint32_t(5)); }), TX(1413)}; invoke(t181636, NM(166), SITE(119294), t181637, uint32_t(2)); }); });
(void)({ const Value t181639 = P14_80010; ({ const Value t181640[] = {TX(1411), ({ const Value t181641[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3413, undefined, t181641, uint32_t(5)); })}; invoke(t181639, NM(225), SITE(119295), t181640, uint32_t(2)); }); });
(void)({ const Value t181642 = P14_80010; ({ const Value t181643[] = {({ const Value t181644[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3413, undefined, t181644, uint32_t(5)); }), TX(8325)}; invoke(t181642, NM(76), SITE(119296), t181643, uint32_t(2)); }); });
return undefined;
}
// face 109026
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80048 = c[0]; 
(void)({ const Value t181866 = P14_80048; ({ const Value t181867[] = {({ const Value t181868[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3413, undefined, t181868, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181866, NM(166), SITE(119362), t181867, uint32_t(2)); }); });
return undefined;
}
// nose 109057
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80057 = c[0]; 
(void)({ const Value t181931 = P14_80057; ({ const Value t181932[] = {({ const Value t181933[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3413, undefined, t181933, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181931, NM(166), SITE(119380), t181932, uint32_t(2)); }); });
(void)({ const Value t181934 = P14_80057; ({ const Value t181935[] = {({ const Value t181936[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3413, undefined, t181936, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1436), Value(0.35)}), listed({Value(1.0), TX(1436), Value(0.35)})})}; invoke(t181934, NM(201), SITE(119381), t181935, uint32_t(4)); }); });
for (Walk t181937(listed({listed({TX(148), Value(88.0)}), listed({TX(1838), Value(64.0)})})); t181937.next();) { const Value t181938 = listOf(t181937.now()); Value k_80060 = element(t181938, 0.0); Value x_80061 = element(t181938, 1.0);
{
(void)({ const Value t181939 = P14_80057; ({ const Value t181940[] = {({ const Value t181941[] = {x_80061, Value(280.0), Value(11.6)}; call(G.ov_3414, undefined, t181941, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181939, NM(76), SITE(119382), t181940, uint32_t(2)); }); });
(void)({ const Value t181942 = P14_80057; ({ const Value t181943[] = {({ const Value t181944[] = {x_80061, Value(280.0), Value(9.0)}; call(G.ov_3414, undefined, t181944, uint32_t(3)); }), (equal(k_80060, TX(148)) ? TX(22) : TX(1416))}; invoke(t181942, NM(76), SITE(119383), t181943, uint32_t(2)); }); });
(void)({ const Value t181945 = P14_80057; ({ const Value t181946[] = {({ const Value t181947[] = {x_80061, Value(280.0), Value(9.0)}; call(G.ov_3414, undefined, t181947, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181945, NM(1754), SITE(119384), t181946, uint32_t(4)); }); });
}
}
(void)({ const Value t181948 = P14_80057; ({ const Value t181949[] = {({ const Value t181950[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t181950, uint32_t(7)); }), TX(1406), Value(0.35)}; invoke(t181948, NM(166), SITE(119385), t181949, uint32_t(3)); }); });
(void)({ Value t181951 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4330(P14_80057, t181951, TX(35), made(SHAPE(1930), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t181952 = P14_80057; ({ const Value t181953[] = {TX(8429), Value(3.0), TX(1414), Value(1.0)}; invoke(t181952, NM(168), SITE(119386), t181953, uint32_t(4)); }); });
Value m3_80058 = ({ const Value t181954[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3412, undefined, t181954, uint32_t(10)); });
(void)({ const Value t181955 = P14_80057; ({ const Value t181956[] = {m3_80058}; invoke(t181955, NM(166), SITE(119387), t181956, uint32_t(1)); }); });
(void)({ const Value t181957 = P14_80057; ({ const Value t181958[] = {m3_80058, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(0.35), G.SH_3421, Value(0.0)}), listed({Value(0.75), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t181957, NM(201), SITE(119388), t181958, uint32_t(4)); }); });
(void)({ const Value t181959 = P14_80057; ({ const Value t181960[] = {m3_80058, Value(0.7), TX(2429), Value(0.7)}; invoke(t181959, NM(168), SITE(119389), t181960, uint32_t(4)); }); });
(void)({ const Value t181961 = P14_80057; ({ const Value t181962[] = {TX(8430), Value(0.5), TX(2429), Value(0.6)}; invoke(t181961, NM(1753), SITE(119390), t181962, uint32_t(4)); }); });
Value g_80059 = ({ const Value t181963[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3413, undefined, t181963, uint32_t(5)); });
(void)({ const Value t181964[] = {P14_80057, g_80059, Value(88.0), Value(146.0)}; call(G.hole2_3438, undefined, t181964, uint32_t(4)); });
(void)({ const Value t181965[] = {P14_80057, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2448), Value(0.7), Value(1.6)}; call(G.slats_3437, undefined, t181965, uint32_t(9)); });
(void)({ const Value t181966 = P14_80057; ({ const Value t181967[] = {g_80059, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t181966, NM(168), SITE(119391), t181967, uint32_t(4)); }); });
(void)f4309(P14_80057, TX(173), Value(68.0), 114.0, 10.0, TX(2434), undefined);
(void)({ const Value t181968 = P14_80057; ({ const Value t181969[] = {TX(1838), ({ const Value t181970[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3413, undefined, t181970, uint32_t(5)); })}; invoke(t181968, NM(225), SITE(119392), t181969, uint32_t(2)); }); });
(void)({ const Value t181971 = P14_80057; ({ const Value t181972[] = {({ const Value t181973[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3413, undefined, t181973, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181971, NM(166), SITE(119393), t181972, uint32_t(2)); }); });
(void)({ const Value t181974 = P14_80057; ({ const Value t181975[] = {({ const Value t181976[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3413, undefined, t181976, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.8), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t181974, NM(201), SITE(119394), t181975, uint32_t(4)); }); });
(void)({ const Value t181977 = P14_80057; ({ const Value t181978[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t181977, NM(547), SITE(119395), t181978, uint32_t(4)); }); });
(void)({ const Value t181979 = P14_80057; ({ const Value t181980[] = {TX(8431), Value(2.0), TX(2434), Value(1.0)}; invoke(t181979, NM(1753), SITE(119396), t181980, uint32_t(4)); }); });
(void)({ const Value t181981 = P14_80057; ({ const Value t181982[] = {({ const Value t181983[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3414, undefined, t181983, uint32_t(4)); }), TX(2434)}; invoke(t181981, NM(76), SITE(119397), t181982, uint32_t(2)); }); });
return undefined;
}
// pair2 109894
Value w13592(const Call& c) { (void)c;     Value x02_80180 = c[0]; Value x12_80181 = c[1]; Value y02_80182 = c[2]; Value y12_80183 = c[3]; Value t182686 = c[4]; if (t182686.undef()) t182686 = Value(3.0); Value r_80184 = t182686; 
return Value(function(w13593, "", 1, {x02_80180, x12_80181, y02_80182, y12_80183, r_80184}, 2));
}
// nose 109985
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80198 = c[0]; 
(void)({ const Value t182783 = P14_80198; ({ const Value t182784[] = {({ const Value t182785[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3413, undefined, t182785, uint32_t(4)); }), TX(1414), Value(0.3)}; invoke(t182783, NM(166), SITE(119617), t182784, uint32_t(3)); }); });
(void)({ const Value t182786[] = {P14_80198, Value(100.0), Value(312.0), TX(1416)}; call(G.tops_3492, undefined, t182786, uint32_t(4)); });
(void)f4346(P14_80198, made(SHAPE(1937), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w13600, "lamps", 1, {}, 0))}));
(void)({ const Value t182787 = P14_80198; ({ const Value t182788[] = {({ const Value t182789[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3415, undefined, t182789, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t182787, NM(168), SITE(119618), t182788, uint32_t(4)); }); });
(void)({ const Value t182790 = P14_80198; ({ const Value t182791[] = {({ const Value t182792[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3413, undefined, t182792, uint32_t(5)); }), TX(1416), Value(0.9)}; invoke(t182790, NM(166), SITE(119619), t182791, uint32_t(3)); }); });
return undefined;
}
// lid 110556
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80322 = c[0]; 
(void)({ const Value t183369 = P14_80322; ({ const Value t183370[] = {({ const Value t183371[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3413, undefined, t183371, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t183369, NM(166), SITE(119805), t183370, uint32_t(2)); }); });
return undefined;
}
// nose 111558
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80525 = c[0]; 
(void)({ const Value t184730 = P14_80525; ({ const Value t184731[] = {({ const Value t184732[] = {({ const Value t184733[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3416, undefined, t184733, uint32_t(5)); })}; call(G.shell2_3418, undefined, t184732, uint32_t(1)); }), TX(1414), Value(0.34)}; invoke(t184730, NM(166), SITE(120270), t184731, uint32_t(3)); }); });
(void)({ const Value t184734 = P14_80525; ({ const Value t184735[] = {TX(8604), Value(3.6), TX(2466), Value(1.0)}; invoke(t184734, NM(1753), SITE(120271), t184735, uint32_t(4)); }); });
(void)({ const Value t184736[] = {P14_80525, Value(30.0), Value(12.0)}; call(G.tyre_3514, undefined, t184736, uint32_t(3)); });
Value f3_80526 = ({ const Value t184737[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3412, undefined, t184737, uint32_t(6)); });
(void)({ const Value t184738 = P14_80525; ({ const Value t184739[] = {f3_80526, TX(1436)}; invoke(t184738, NM(166), SITE(120272), t184739, uint32_t(2)); }); });
(void)({ const Value t184740 = P14_80525; ({ const Value t184741[] = {f3_80526, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184740, NM(201), SITE(120273), t184741, uint32_t(4)); }); });
(void)({ const Value t184742 = P14_80525; ({ const Value t184743[] = {f3_80526, Value(0.6), TX(2429), Value(0.7)}; invoke(t184742, NM(168), SITE(120274), t184743, uint32_t(4)); }); });
(void)({ const Value t184744 = P14_80525; ({ const Value t184745[] = {({ const Value t184746[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3414, undefined, t184746, uint32_t(4)); }), TX(1414)}; invoke(t184744, NM(166), SITE(120275), t184745, uint32_t(2)); }); });
(void)({ const Value t184747 = P14_80525; ({ const Value t184748[] = {TX(173), ({ const Value t184749[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3413, undefined, t184749, uint32_t(5)); })}; invoke(t184747, NM(225), SITE(120276), t184748, uint32_t(2)); }); });
(void)({ const Value t184750 = P14_80525; ({ const Value t184751[] = {TX(1838), ({ const Value t184752[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3414, undefined, t184752, uint32_t(4)); })}; invoke(t184750, NM(225), SITE(120277), t184751, uint32_t(2)); }); });
(void)({ const Value t184753 = P14_80525; ({ const Value t184754[] = {TX(8605), Value(3.0), TX(2434), Value(1.0)}; invoke(t184753, NM(168), SITE(120278), t184754, uint32_t(4)); }); });
if (!truthy(get(get(P14_80525, NM(94), SITE(120279)), NM(519), SITE(120280)))) {
{
(void)({ const Value t184755 = P14_80525; ({ const Value t184756[] = {TX(8606), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t184755, NM(1753), SITE(120281), t184756, uint32_t(4)); }); });
(void)({ const Value t184757 = P14_80525; ({ const Value t184758[] = {({ const Value t184759[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3414, undefined, t184759, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t184757, NM(76), SITE(120282), t184758, uint32_t(2)); }); });
}
}
return undefined;
}
// dust 111829
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80567 = c[0]; Value x02_80568 = c[1]; Value y02_80569 = c[2]; Value x12_80570 = c[3]; Value y12_80571 = c[4]; 
return ({ const Value t184985 = P14_80567; ({ const Value t184986[] = {({ const Value t184987[] = {x02_80568, y02_80569, x12_80570, y12_80571}; call(G.bx_3413, undefined, t184987, uint32_t(4)); }), y02_80569, y12_80571, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t184985, NM(201), SITE(120342), t184986, uint32_t(4)); }); });
}
// round10 112378
Value w13795(const Call& c) { (void)c;     Value P14_80693 = c[0]; Value d_80694 = c[1]; Value w_80695 = c[2]; Value top2_80696 = c[3]; Value t185558 = c[4]; if (t185558.undef()) t185558 = Value(14.0); Value low9_80697 = t185558; Value t185559 = c[5]; if (t185559.undef()) t185559 = Value(62.0); Value belt2_80698 = t185559; 
(void)({ const Value t185560 = P14_80693; ({ const Value t185561[] = {d_80694, low9_80697, belt2_80698, listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.45), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t185560, NM(201), SITE(120512), t185561, uint32_t(4)); }); });
(void)({ const Value t185562 = P14_80693; ({ const Value t185563[] = {d_80694, Value(((-num(w_80695)) / 2.0)), Value((num(w_80695) / 2.0)), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.05), TX(1748), Value(0.42)}), listed({Value(0.16), TX(1748), Value(0.0)}), listed({Value(0.84), TX(1748), Value(0.0)}), listed({Value(0.95), TX(1748), Value(0.42)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t185562, NM(1752), SITE(120513), t185563, uint32_t(4)); }); });
(void)({ const Value t185564 = P14_80693; ({ const Value t185565[] = {d_80694, belt2_80698, top2_80696, listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t185564, NM(201), SITE(120514), t185565, uint32_t(4)); }); });
return undefined;
}
// front 113441
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80947 = c[0]; 
(void)({ const Value t187807 = P14_80947; ({ const Value t187808[] = {({ const Value t187809[] = {TX(9155)}; call(G.s_3542, undefined, t187809, uint32_t(1)); }), TX(1406)}; invoke(t187807, NM(76), SITE(121279), t187808, uint32_t(2)); }); });
(void)({ const Value t187810 = P14_80947; ({ const Value t187811[] = {({ const Value t187812[] = {TX(9156)}; call(G.m_3543, undefined, t187812, uint32_t(1)); }), TX(1406)}; invoke(t187810, NM(166), SITE(121280), t187811, uint32_t(2)); }); });
Value B12_80948 = ({ const Value t187813[] = {G.S72_3553, TX(9157)}; call(G.hull4_3544, undefined, t187813, uint32_t(2)); });
(void)({ const Value t187814 = P14_80947; ({ const Value t187815[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t187814, NM(518), SITE(121281), t187815, uint32_t(3)); }); });
(void)({ const Value t187816 = P14_80947; ({ const Value t187817[] = {({ const Value t187818[] = {TX(9158)}; call(G.m_3543, undefined, t187818, uint32_t(1)); }), TX(1414)}; invoke(t187816, NM(166), SITE(121282), t187817, uint32_t(2)); }); });
(void)({ const Value t187819 = P14_80947; ({ const Value t187820[] = {B12_80948}; invoke(t187819, NM(166), SITE(121283), t187820, uint32_t(1)); }); });
(void)({ const Value t187821[] = {P14_80947, B12_80948, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3547, undefined, t187821, uint32_t(6)); });
(void)({ const Value t187822 = P14_80947; ({ const Value t187823[] = {({ const Value t187824[] = {TX(9159)}; call(G.m_3543, undefined, t187824, uint32_t(1)); }), TX(1414)}; invoke(t187822, NM(166), SITE(121284), t187823, uint32_t(2)); }); });
(void)({ const Value t187825 = P14_80947; ({ const Value t187826[] = {({ const Value t187827[] = {TX(9160)}; call(G.m_3543, undefined, t187827, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t187825, NM(201), SITE(121285), t187826, uint32_t(4)); }); });
(void)({ const Value t187828 = P14_80947; ({ const Value t187829[] = {({ const Value t187830[] = {TX(9161)}; call(G.s_3542, undefined, t187830, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t187828, NM(1753), SITE(121286), t187829, uint32_t(4)); }); });
(void)({ const Value t187831 = P14_80947; ({ const Value t187832[] = {({ const Value t187833[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3546, undefined, t187833, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t187831, NM(166), SITE(121287), t187832, uint32_t(3)); }); });
(void)({ const Value t187834 = P14_80947; ({ const Value t187835[] = {({ const Value t187836[] = {TX(9162)}; call(G.s_3542, undefined, t187836, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.85)}; invoke(t187834, NM(168), SITE(121288), t187835, uint32_t(4)); }); });
(void)({ const Value t187837 = P14_80947; ({ const Value t187838[] = {({ const Value t187839[] = {TX(9163)}; call(G.s_3542, undefined, t187839, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.85)}; invoke(t187837, NM(168), SITE(121289), t187838, uint32_t(4)); }); });
Value K_80949 = ({ const Value t187840[] = {TX(9164)}; call(G.m_3543, undefined, t187840, uint32_t(1)); });
(void)({ const Value t187841 = P14_80947; ({ const Value t187842[] = {K_80949, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.14)}), listed({Value(0.35), TX(1345), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t187841, NM(201), SITE(121290), t187842, uint32_t(4)); }); });
(void)({ const Value t187843 = P14_80947; ({ const Value t187844[] = {({ const Value t187845[] = {TX(9165)}; call(G.s_3542, undefined, t187845, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.5), TX(1406), Value(0.07)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t187843, NM(1754), SITE(121291), t187844, uint32_t(4)); }); });
(void)({ const Value t187846 = P14_80947; ({ const Value t187847[] = {({ const Value t187848[] = {TX(9166)}; call(G.s_3542, undefined, t187848, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t187846, NM(1753), SITE(121292), t187847, uint32_t(4)); }); });
(void)({ const Value t187849 = P14_80947; ({ const Value t187850[] = {TX(9167), Value(0.5), TX(2429), Value(0.85)}; invoke(t187849, NM(168), SITE(121293), t187850, uint32_t(4)); }); });
(void)({ const Value t187851 = P14_80947; ({ const Value t187852[] = {({ const Value t187853[] = {TX(9168)}; call(G.s_3542, undefined, t187853, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.52)})})}; invoke(t187851, NM(1754), SITE(121294), t187852, uint32_t(4)); }); });
Value L2_80950 = ({ const Value t187854[] = {TX(9169)}; call(G.s_3542, undefined, t187854, uint32_t(1)); });
(void)({ const Value t187855 = P14_80947; ({ const Value t187856[] = {L2_80950, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t187855, NM(76), SITE(121295), t187856, uint32_t(2)); }); });
(void)({ const Value t187857 = P14_80947; ({ const Value t187858[] = {L2_80950, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t187857, NM(1754), SITE(121296), t187858, uint32_t(4)); }); });
(void)({ const Value t187859 = P14_80947; ({ const Value t187860[] = {L2_80950, Value(0.8), TX(1414), Value(0.95)}; invoke(t187859, NM(1753), SITE(121297), t187860, uint32_t(4)); }); });
{ double x_80954 = 38.0;
for (; (x_80954 < 64.0); (void)(x_80954 = (x_80954 + 2.2))) {
(void)({ const Value t187862 = P14_80947; ({ const Value t187863[] = {glue({TX(1625), Value(x_80954), TX(9170), Value((x_80954 + 0.3)), TX(9171)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t187862, NM(1753), SITE(121298), t187863, uint32_t(4)); }); });
} }
(void)({ const Value t187864 = P14_80947; ({ const Value t187865[] = {({ const Value t187866[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3545, undefined, t187866, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t187864, NM(76), SITE(121299), t187865, uint32_t(2)); }); });
(void)({ const Value t187867 = P14_80947; ({ const Value t187868[] = {({ const Value t187869[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3545, undefined, t187869, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.6)}; invoke(t187867, NM(1753), SITE(121300), t187868, uint32_t(4)); }); });
(void)({ const Value t187870 = P14_80947; ({ const Value t187871[] = {TX(8301), ({ const Value t187872[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3545, undefined, t187872, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t187870, NM(225), SITE(121301), t187871, uint32_t(3)); }); });
{ double x_80955 = 38.0;
for (; (x_80955 < 49.0); (void)(x_80955 = (x_80955 + 1.6))) {
{
double h4_80956 = std::sqrt((46.0 - Jpow((x_80955 - 43.0), 2.0)));
(void)({ const Value t187874 = P14_80947; ({ const Value t187875[] = {glue({TX(1625), Value(x_80955), TX(25), Value((58.8 - h4_80956)), TX(9068), Value((58.8 + h4_80956))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t187874, NM(1753), SITE(121302), t187875, uint32_t(4)); }); });
}
} }
(void)({ const Value t187876 = P14_80947; ({ const Value t187877[] = {({ const Value t187878[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3545, undefined, t187878, uint32_t(3)); }), TX(1414)}; invoke(t187876, NM(76), SITE(121303), t187877, uint32_t(2)); }); });
(void)({ const Value t187879 = P14_80947; ({ const Value t187880[] = {TX(173), ({ const Value t187881[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3545, undefined, t187881, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t187879, NM(225), SITE(121304), t187880, uint32_t(3)); }); });
(void)({ const Value t187882 = P14_80947; ({ const Value t187883[] = {({ const Value t187884[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3545, undefined, t187884, uint32_t(3)); }), Value(0.5), TX(1413), Value(0.7)}; invoke(t187882, NM(1753), SITE(121305), t187883, uint32_t(4)); }); });
(void)({ const Value t187885 = P14_80947; ({ const Value t187886[] = {({ const Value t187887[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3545, undefined, t187887, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t187885, NM(76), SITE(121306), t187886, uint32_t(2)); }); });
(void)({ const Value t187888 = P14_80947; ({ const Value t187889[] = {({ const Value t187890[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3545, undefined, t187890, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.6)}; invoke(t187888, NM(1753), SITE(121307), t187889, uint32_t(4)); }); });
(void)({ const Value t187891 = P14_80947; ({ const Value t187892[] = {TX(173), ({ const Value t187893[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3545, undefined, t187893, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t187891, NM(225), SITE(121308), t187892, uint32_t(3)); }); });
(void)({ const Value t187894 = P14_80947; ({ const Value t187895[] = {({ const Value t187896[] = {TX(9172)}; call(G.s_3542, undefined, t187896, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.65)}; invoke(t187894, NM(1753), SITE(121309), t187895, uint32_t(4)); }); });
(void)({ const Value t187897[] = {P14_80947, B12_80948, Value(40.0), Value(51.0), TX(1345), Value(0.42)}; call(G.band3_3548, undefined, t187897, uint32_t(6)); });
Value U2_80951 = ({ const Value t187898[] = {TX(9173)}; call(G.s_3542, undefined, t187898, uint32_t(1)); });
(void)({ const Value t187899 = P14_80947; ({ const Value t187900[] = {U2_80951, TX(1414)}; invoke(t187899, NM(76), SITE(121310), t187900, uint32_t(2)); }); });
(void)({ const Value t187901 = P14_80947; ({ const Value t187902[] = {U2_80951, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1414), Value(0.0)})})}; invoke(t187901, NM(1754), SITE(121311), t187902, uint32_t(4)); }); });
(void)({ const Value t187903 = P14_80947; ({ const Value t187904[] = {U2_80951, Value(0.4), TX(2429), Value(0.7)}; invoke(t187903, NM(1753), SITE(121312), t187904, uint32_t(4)); }); });
(void)({ const Value t187905 = P14_80947; ({ const Value t187906[] = {({ const Value t187907[] = {TX(9174)}; call(G.s_3542, undefined, t187907, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t187905, NM(76), SITE(121313), t187906, uint32_t(2)); }); });
(void)({ const Value t187908 = P14_80947; ({ const Value t187909[] = {TX(1838), ({ const Value t187910[] = {TX(9175)}; call(G.s_3542, undefined, t187910, uint32_t(1)); })}; invoke(t187908, NM(225), SITE(121314), t187909, uint32_t(2)); }); });
{ double i_80957 = 0.0;
for (; (i_80957 < 5.0); (i_80957 = (i_80957 + 1.0))) {
(void)({ const Value t187912 = P14_80947; ({ const Value t187913[] = {glue({TX(1625), Value((62.4 + (i_80957 * 1.5))), TX(9176)}), Value(0.2), TX(1414), Value(0.3)}; invoke(t187912, NM(1753), SITE(121315), t187913, uint32_t(4)); }); });
} }
(void)({ const Value t187914 = P14_80947; ({ const Value t187915[] = {({ const Value t187916[] = {TX(9174)}; call(G.s_3542, undefined, t187916, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t187914, NM(1753), SITE(121316), t187915, uint32_t(4)); }); });
Value M7_80952 = ({ const Value t187917[] = {TX(9177)}; call(G.m_3543, undefined, t187917, uint32_t(1)); });
(void)({ const Value t187918 = P14_80947; ({ const Value t187919[] = {M7_80952, TX(1414)}; invoke(t187918, NM(166), SITE(121317), t187919, uint32_t(2)); }); });
(void)({ const Value t187920 = P14_80947; ({ const Value t187921[] = {({ const Value t187922[] = {TX(9178)}; call(G.s_3542, undefined, t187922, uint32_t(1)); })}; invoke(t187920, NM(76), SITE(121318), t187921, uint32_t(1)); }); });
(void)({ const Value t187923 = P14_80947; ({ const Value t187924[] = {({ const Value t187925[] = {TX(9178)}; call(G.s_3542, undefined, t187925, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t187923, NM(1754), SITE(121319), t187924, uint32_t(4)); }); });
(void)({ const Value t187926 = P14_80947; ({ const Value t187927[] = {({ const Value t187928[] = {TX(9179)}; call(G.m_3543, undefined, t187928, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t187926, NM(201), SITE(121320), t187927, uint32_t(4)); }); });
{ double y_80958 = 28.2;
for (; (y_80958 < 36.4); (void)(y_80958 = (y_80958 + 1.3))) {
(void)({ const Value t187930 = P14_80947; ({ const Value t187931[] = {glue({TX(9180), Value(y_80958), TX(9181)}), Value(0.25), TX(1414), Value(0.7)}; invoke(t187930, NM(168), SITE(121321), t187931, uint32_t(4)); }); });
} }
(void)({ const Value t187932 = P14_80947; ({ const Value t187933[] = {M7_80952, Value(0.4), TX(2429), Value(0.8)}; invoke(t187932, NM(168), SITE(121322), t187933, uint32_t(4)); }); });
(void)({ const Value t187934[] = {P14_80947, B12_80948, Value(19.0), Value(25.0), TX(1345), Value(0.34)}; call(G.band3_3548, undefined, t187934, uint32_t(6)); });
(void)({ const Value t187935 = P14_80947; ({ const Value t187936[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t187935, NM(547), SITE(121323), t187936, uint32_t(4)); }); });
Value E2_80953 = ({ const Value t187937[] = {TX(9182)}; call(G.m_3543, undefined, t187937, uint32_t(1)); });
(void)({ const Value t187938 = P14_80947; ({ const Value t187939[] = {E2_80953, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t187938, NM(166), SITE(121324), t187939, uint32_t(2)); }); });
(void)({ const Value t187940 = P14_80947; ({ const Value t187941[] = {E2_80953, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t187940, NM(201), SITE(121325), t187941, uint32_t(4)); }); });
(void)({ const Value t187942 = P14_80947; ({ const Value t187943[] = {({ const Value t187944[] = {TX(9183)}; call(G.s_3542, undefined, t187944, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t187942, NM(168), SITE(121326), t187943, uint32_t(4)); }); });
return undefined;
}
// redTurn 114681
Value w13895(const Call& c) { (void)c;     Value P14_81389 = c[0]; Value d_81390 = c[1]; 
Value t_81391 = (equal(get(get(P14_81389, NM(94), SITE(122137)), NM(190), SITE(122138)), TX(8302)) ? Value(1.0) : ({ const Value t190262 = ({ Value t190260; t190260 = ({ const Value t190261 = get(get(P14_81389, NM(94), SITE(122134)), NM(190), SITE(122135)); if (t190261.none()) goto L190259; get(t190261, NM(341), SITE(122136)); }); L190259: t190260; }); truthy(t190262) ? t190262 : Value(0.0); }));
if (less(t_81391, Value(0.01), 1)) {
(void)({ const Value t190263 = P14_81389; ({ const Value t190264[] = {d_81390, listed({Value(255.0), Value(72.0), Value(56.0)}), t_81391}; invoke(t190263, NM(76), SITE(122139), t190264, uint32_t(3)); }); });
}
return undefined;
}
// function 115840
Value w13934(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81595 = c.fn->held_()[0];   
(void)({ const Value t192772[] = {P14_81595, ({ const Value t192773[] = {G.U60f_3612}; call(G.half2_3567, undefined, t192773, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3574, undefined, t192772, uint32_t(6)); });
(void)({ const Value t192774[] = {P14_81595, ({ const Value t192775[] = {TX(10068)}; call(G.half2_3567, undefined, t192775, uint32_t(1)); }), ({ const Value t192776[] = {TX(10069)}; call(G.half2_3567, undefined, t192776, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3576, undefined, t192774, uint32_t(5)); });
(void)({ const Value t192777 = P14_81595; ({ const Value t192778[] = {({ const Value t192779[] = {TX(10070)}; call(G.shut_3569, undefined, t192779, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192777, NM(76), SITE(122969), t192778, uint32_t(3)); }); });
(void)({ const Value t192780 = P14_81595; ({ const Value t192781[] = {({ const Value t192782[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3572, undefined, t192782, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t192780, NM(166), SITE(122970), t192781, uint32_t(3)); }); });
(void)({ const Value t192783 = P14_81595; ({ const Value t192784[] = {({ const Value t192785[] = {TX(10071)}; call(G.run4_3570, undefined, t192785, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192783, NM(168), SITE(122971), t192784, uint32_t(4)); }); });
(void)({ const Value t192786 = P14_81595; ({ const Value t192787[] = {({ const Value t192788[] = {TX(10072)}; call(G.run4_3570, undefined, t192788, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192786, NM(168), SITE(122972), t192787, uint32_t(4)); }); });
(void)({ const Value t192789 = P14_81595; ({ const Value t192790[] = {({ const Value t192791[] = {TX(10073)}; call(G.half2_3567, undefined, t192791, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.46)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.08)})})}; invoke(t192789, NM(201), SITE(122973), t192790, uint32_t(4)); }); });
(void)({ const Value t192792 = P14_81595; ({ const Value t192793[] = {({ const Value t192794[] = {TX(10074)}; call(G.run4_3570, undefined, t192794, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t192792, NM(1753), SITE(122974), t192793, uint32_t(4)); }); });
(void)({ const Value t192795 = P14_81595; ({ const Value t192796[] = {({ const Value t192797[] = {TX(10075)}; call(G.run4_3570, undefined, t192797, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.42)}; invoke(t192795, NM(1753), SITE(122975), t192796, uint32_t(4)); }); });
(void)({ const Value t192798 = P14_81595; ({ const Value t192799[] = {({ const Value t192800[] = {TX(10076)}; call(G.shut_3569, undefined, t192800, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t192798, NM(1754), SITE(122976), t192799, uint32_t(4)); }); });
(void)({ const Value t192801 = P14_81595; ({ const Value t192802[] = {({ const Value t192803[] = {TX(10077)}; call(G.shut_3569, undefined, t192803, uint32_t(1)); }), TX(1414)}; invoke(t192801, NM(76), SITE(122977), t192802, uint32_t(2)); }); });
(void)({ const Value t192804 = P14_81595; ({ const Value t192805[] = {({ const Value t192806[] = {TX(10078)}; call(G.half2_3567, undefined, t192806, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t192804, NM(166), SITE(122978), t192805, uint32_t(2)); }); });
for (Walk t192807(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t192807.next();) { Value y_81596 = t192807.now();
(void)({ const Value t192808 = P14_81595; ({ const Value t192809[] = {glue({TX(10079), y_81596, TX(10080)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t192808, NM(168), SITE(122979), t192809, uint32_t(4)); }); });
}
(void)({ const Value t192810 = P14_81595; ({ const Value t192811[] = {TX(173), ({ const Value t192812[] = {TX(10081)}; call(G.shut_3569, undefined, t192812, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t192810, NM(225), SITE(122980), t192811, uint32_t(3)); }); });
(void)({ const Value t192813 = P14_81595; ({ const Value t192814[] = {TX(1838), ({ const Value t192815[] = {TX(10082)}; call(G.shut_3569, undefined, t192815, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t192813, NM(225), SITE(122981), t192814, uint32_t(3)); }); });
for (Walk t192816(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t192816.next();) { const Value t192817 = listOf(t192816.now()); Value x_81597 = element(t192817, 0.0); Value r_81598 = element(t192817, 1.0);
{
(void)({ const Value t192818 = P14_81595; ({ const Value t192819[] = {({ const Value t192820[] = {x_81597, Value(61.0), r_81598}; call(G.ov2_3571, undefined, t192820, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t192818, NM(76), SITE(122982), t192819, uint32_t(2)); }); });
(void)({ const Value t192821 = P14_81595; ({ const Value t192822[] = {({ const Value t192823[] = {x_81597, Value(61.0), Value((num(r_81598) * 0.6))}; call(G.ov2_3571, undefined, t192823, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t192821, NM(76), SITE(122983), t192822, uint32_t(3)); }); });
(void)({ const Value t192824 = P14_81595; ({ const Value t192825[] = {({ const Value t192826[] = {x_81597, Value(61.0), r_81598}; call(G.ov2_3571, undefined, t192826, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t192824, NM(1753), SITE(122984), t192825, uint32_t(4)); }); });
}
}
(void)({ const Value t192827 = P14_81595; ({ const Value t192828[] = {({ const Value t192829[] = {TX(10083)}; call(G.shut_3569, undefined, t192829, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t192827, NM(1754), SITE(122985), t192828, uint32_t(4)); }); });
(void)({ const Value t192830 = P14_81595; ({ const Value t192831[] = {({ const Value t192832[] = {TX(10084)}; call(G.half2_3567, undefined, t192832, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t192830, NM(201), SITE(122986), t192831, uint32_t(4)); }); });
(void)({ const Value t192833 = P14_81595; ({ const Value t192834[] = {({ const Value t192835[] = {TX(10085)}; call(G.arch2_3568, undefined, t192835, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t192833, NM(168), SITE(122987), t192834, uint32_t(4)); }); });
(void)({ const Value t192836 = P14_81595; ({ const Value t192837[] = {({ const Value t192838[] = {TX(10086)}; call(G.arch2_3568, undefined, t192838, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t192836, NM(168), SITE(122988), t192837, uint32_t(4)); }); });
return undefined;
}
// rear 116632
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81732 = c[0]; 
(void)({ const Value t194313[] = {P14_81732, ({ const Value t194314[] = {TX(10337)}; call(G.run4_3570, undefined, t194314, uint32_t(1)); }), Value(2.1), TX(2447)}; call(G.tube6_3593, undefined, t194313, uint32_t(4)); });
(void)({ const Value t194315[] = {P14_81732, TX(10338), Value(3.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194315, uint32_t(5)); });
(void)({ const Value t194316 = P14_81732; ({ const Value t194317[] = {({ const Value t194318[] = {TX(10339)}; call(G.run4_3570, undefined, t194318, uint32_t(1)); }), Value(0.9), TX(2447), Value(1.0)}; invoke(t194316, NM(1753), SITE(123478), t194317, uint32_t(4)); }); });
(void)({ const Value t194319 = P14_81732; ({ const Value t194320[] = {({ const Value t194321[] = {TX(10340)}; call(G.half2_3567, undefined, t194321, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t194319, NM(166), SITE(123479), t194320, uint32_t(2)); }); });
Value t_81733 = ({ const Value t194322[] = {TX(10341)}; call(G.half2_3567, undefined, t194322, uint32_t(1)); });
(void)({ const Value t194323 = P14_81732; ({ const Value t194324[] = {t_81733}; invoke(t194323, NM(166), SITE(123480), t194324, uint32_t(1)); }); });
(void)({ const Value t194325 = P14_81732; ({ const Value t194326[] = {t_81733, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t194325, NM(201), SITE(123481), t194326, uint32_t(4)); }); });
(void)({ const Value t194327 = P14_81732; ({ const Value t194328[] = {TX(10342), Value(2.0), TX(2447), Value(1.0)}; invoke(t194327, NM(1753), SITE(123482), t194328, uint32_t(4)); }); });
(void)({ const Value t194329[] = {P14_81732, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194329, uint32_t(3)); });
(void)({ const Value t194330[] = {P14_81732, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t194330, uint32_t(2)); });
(void)({ const Value t194331[] = {P14_81732, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3585, undefined, t194331, uint32_t(2)); });
(void)({ const Value t194332[] = {P14_81732, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194332, uint32_t(3)); });
(void)({ const Value t194333[] = {P14_81732, Value(154.0)}; call(G.hat2_3588, undefined, t194333, uint32_t(2)); });
(void)({ const Value t194334[] = {P14_81732, ({ const Value t194335[] = {TX(10343)}; call(G.half2_3567, undefined, t194335, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3586, undefined, t194334, uint32_t(4)); });
(void)({ const Value t194336 = P14_81732; ({ const Value t194337[] = {({ const Value t194338[] = {TX(10344)}; call(G.shut_3569, undefined, t194338, uint32_t(1)); }), TX(1557)}; invoke(t194336, NM(76), SITE(123483), t194337, uint32_t(2)); }); });
(void)({ const Value t194339 = P14_81732; ({ const Value t194340[] = {({ const Value t194341[] = {TX(10344)}; call(G.shut_3569, undefined, t194341, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t194339, NM(1754), SITE(123484), t194340, uint32_t(4)); }); });
(void)({ const Value t194342 = P14_81732; ({ const Value t194343[] = {({ const Value t194344[] = {TX(10344)}; call(G.shut_3569, undefined, t194344, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t194342, NM(1753), SITE(123485), t194343, uint32_t(4)); }); });
(void)({ const Value t194345 = P14_81732; ({ const Value t194346[] = {({ const Value t194347[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3571, undefined, t194347, uint32_t(3)); }), TX(2447)}; invoke(t194345, NM(166), SITE(123486), t194346, uint32_t(2)); }); });
(void)({ const Value t194348 = P14_81732; ({ const Value t194349[] = {({ const Value t194350[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3571, undefined, t194350, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t194348, NM(201), SITE(123487), t194349, uint32_t(4)); }); });
(void)({ const Value t194351 = P14_81732; ({ const Value t194352[] = {({ const Value t194353[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3571, undefined, t194353, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t194351, NM(168), SITE(123488), t194352, uint32_t(4)); }); });
(void)({ const Value t194354 = P14_81732; ({ const Value t194355[] = {({ const Value t194356[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3571, undefined, t194356, uint32_t(3)); }), TX(1414)}; invoke(t194354, NM(166), SITE(123489), t194355, uint32_t(2)); }); });
(void)({ const Value t194357 = P14_81732; ({ const Value t194358[] = {({ const Value t194359[] = {TX(10345)}; call(G.shut_3569, undefined, t194359, uint32_t(1)); }), TX(2466)}; invoke(t194357, NM(76), SITE(123490), t194358, uint32_t(2)); }); });
(void)({ const Value t194360 = P14_81732; ({ const Value t194361[] = {({ const Value t194362[] = {TX(10345)}; call(G.shut_3569, undefined, t194362, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t194360, NM(1754), SITE(123491), t194361, uint32_t(4)); }); });
(void)({ const Value t194363 = P14_81732; ({ const Value t194364[] = {({ const Value t194365[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3571, undefined, t194365, uint32_t(3)); }), TX(2447)}; invoke(t194363, NM(76), SITE(123492), t194364, uint32_t(2)); }); });
(void)({ const Value t194366 = P14_81732; ({ const Value t194367[] = {({ const Value t194368[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3572, undefined, t194368, uint32_t(5)); }), TX(2447)}; invoke(t194366, NM(166), SITE(123493), t194367, uint32_t(2)); }); });
(void)({ const Value t194369[] = {P14_81732, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3592, undefined, t194369, uint32_t(4)); });
(void)({ const Value t194370 = P14_81732; ({ const Value t194371[] = {({ const Value t194372[] = {TX(10346)}; call(G.half2_3567, undefined, t194372, uint32_t(1)); }), ({ const Value t194373[] = {P14_81732}; call(G.second_3594, undefined, t194373, uint32_t(1)); })}; invoke(t194370, NM(166), SITE(123494), t194371, uint32_t(2)); }); });
Value b_81734 = ({ const Value t194374[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3572, undefined, t194374, uint32_t(5)); });
(void)({ const Value t194375 = P14_81732; ({ const Value t194376[] = {b_81734, ({ const Value t194377[] = {P14_81732}; call(G.second_3594, undefined, t194377, uint32_t(1)); })}; invoke(t194375, NM(166), SITE(123495), t194376, uint32_t(2)); }); });
(void)({ const Value t194378 = P14_81732; ({ const Value t194379[] = {b_81734, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194378, NM(201), SITE(123496), t194379, uint32_t(4)); }); });
(void)({ const Value t194380 = P14_81732; ({ const Value t194381[] = {b_81734, Value(0.4), TX(1414), Value(0.6)}; invoke(t194380, NM(168), SITE(123497), t194381, uint32_t(4)); }); });
(void)({ const Value t194382 = P14_81732; ({ const Value t194383[] = {TX(10347), Value(0.35), TX(1414), Value(0.5)}; invoke(t194382, NM(168), SITE(123498), t194383, uint32_t(4)); }); });
Value g_81735 = ({ const Value t194384[] = {TX(10348)}; call(G.half2_3567, undefined, t194384, uint32_t(1)); });
(void)({ const Value t194385 = P14_81732; ({ const Value t194386[] = {g_81735}; invoke(t194385, NM(166), SITE(123499), t194386, uint32_t(1)); }); });
(void)({ const Value t194387 = P14_81732; ({ const Value t194388[] = {g_81735, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1748), Value(0.9)}), listed({Value(0.24), TX(1748), Value(0.5)}), listed({Value(0.3), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t194387, NM(201), SITE(123500), t194388, uint32_t(4)); }); });
(void)({ const Value t194389 = P14_81732; ({ const Value t194390[] = {g_81735, Value(0.4), TX(2429), Value(0.7)}; invoke(t194389, NM(168), SITE(123501), t194390, uint32_t(4)); }); });
(void)({ const Value t194391 = P14_81732; ({ const Value t194392[] = {TX(23), ({ const Value t194393[] = {TX(10349)}; call(G.shut_3569, undefined, t194393, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t194391, NM(225), SITE(123502), t194392, uint32_t(3)); }); });
return undefined;
}
// draw 117158
Value w13992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81900 = c[0]; 
Value o_81901 = ({ const Value t195191[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t195191, uint32_t(3)); });
(void)({ const Value t195192 = P14_81900; ({ const Value t195193[] = {o_81901, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t195192, NM(168), SITE(123787), t195193, uint32_t(4)); }); });
(void)({ const Value t195194 = P14_81900; ({ const Value t195195[] = {({ const Value t195196[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3620, undefined, t195196, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t195194, NM(168), SITE(123788), t195195, uint32_t(4)); }); });
(void)({ const Value t195197 = P14_81900; ({ const Value t195198[] = {({ const Value t195199[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3620, undefined, t195199, uint32_t(3)); }), Value(0.3), TX(22), Value(0.7)}; invoke(t195197, NM(168), SITE(123789), t195198, uint32_t(4)); }); });
(void)({ const Value t195200 = P14_81900; ({ const Value t195201[] = {TX(10490), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t195200, NM(76), SITE(123790), t195201, uint32_t(2)); }); });
(void)({ const Value t195202 = P14_81900; ({ const Value t195203[] = {TX(10491), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t195202, NM(166), SITE(123791), t195203, uint32_t(2)); }); });
Value H6_81902 = TX(10492);
(void)({ const Value t195204 = P14_81900; ({ const Value t195205[] = {H6_81902, TX(2434)}; invoke(t195204, NM(166), SITE(123792), t195205, uint32_t(2)); }); });
(void)({ const Value t195206 = P14_81900; ({ const Value t195207[] = {H6_81902, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t195206, NM(201), SITE(123793), t195207, uint32_t(4)); }); });
(void)({ const Value t195208 = P14_81900; ({ const Value t195209[] = {H6_81902, Value(0.4), TX(1414), Value(0.8)}; invoke(t195208, NM(168), SITE(123794), t195209, uint32_t(4)); }); });
(void)({ const Value t195210 = P14_81900; ({ const Value t195211[] = {({ const Value t195212[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3621, undefined, t195212, uint32_t(5)); }), TX(22)}; invoke(t195210, NM(166), SITE(123795), t195211, uint32_t(2)); }); });
return undefined;
}
// dash 117621
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81978 = c[0]; 
(void)({ const Value t195935 = P14_81978; ({ const Value t195936[] = {TX(10681), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t195935, NM(166), SITE(124098), t195936, uint32_t(2)); }); });
(void)({ const Value t195937 = P14_81978; ({ const Value t195938[] = {TX(10682), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t195937, NM(201), SITE(124099), t195938, uint32_t(4)); }); });
(void)({ const Value t195939 = P14_81978; ({ const Value t195940[] = {TX(10683), TX(1414)}; invoke(t195939, NM(166), SITE(124100), t195940, uint32_t(2)); }); });
(void)({ const Value t195941 = P14_81978; ({ const Value t195942[] = {TX(10684), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t195941, NM(168), SITE(124101), t195942, uint32_t(4)); }); });
(void)({ const Value t195943[] = {P14_81978, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2466)}; call(G.slats2_3647, undefined, t195943, uint32_t(7)); });
(void)({ const Value t195944 = P14_81978; ({ const Value t195945[] = {({ const Value t195946[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3621, undefined, t195946, uint32_t(5)); }), TX(1414)}; invoke(t195944, NM(166), SITE(124102), t195945, uint32_t(2)); }); });
(void)({ const Value t195947 = P14_81978; ({ const Value t195948[] = {({ const Value t195949[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3620, undefined, t195949, uint32_t(3)); }), TX(2434)}; invoke(t195947, NM(166), SITE(124103), t195948, uint32_t(2)); }); });
(void)({ const Value t195950 = P14_81978; ({ const Value t195951[] = {({ const Value t195952[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3620, undefined, t195952, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t195950, NM(168), SITE(124104), t195951, uint32_t(4)); }); });
(void)({ const Value t195953 = P14_81978; ({ const Value t195954[] = {TX(10685), Value(0.7), TX(2466), Value(0.9)}; invoke(t195953, NM(168), SITE(124105), t195954, uint32_t(4)); }); });
(void)({ const Value t195955 = P14_81978; ({ const Value t195956[] = {TX(10686), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t195955, NM(166), SITE(124106), t195956, uint32_t(2)); }); });
(void)({ const Value t195957[] = {P14_81978, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2466)}; call(G.slats2_3647, undefined, t195957, uint32_t(7)); });
(void)({ const Value t195958[] = {P14_81978, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2466)}; call(G.slats2_3647, undefined, t195958, uint32_t(7)); });
(void)({ const Value t195959 = P14_81978; ({ const Value t195960[] = {TX(10687), TX(22)}; invoke(t195959, NM(166), SITE(124107), t195960, uint32_t(2)); }); });
(void)({ const Value t195961 = P14_81978; ({ const Value t195962[] = {({ const Value t195963[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3621, undefined, t195963, uint32_t(5)); }), TX(1414)}; invoke(t195961, NM(166), SITE(124108), t195962, uint32_t(2)); }); });
(void)({ const Value t195964 = P14_81978; ({ const Value t195965[] = {({ const Value t195966[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3621, undefined, t195966, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t195964, NM(201), SITE(124109), t195965, uint32_t(4)); }); });
for (Walk t195967(listed({Value(28.6), Value(51.4)})); t195967.next();) { Value x_81979 = t195967.now();
(void)({ const Value t195968 = P14_81978; ({ const Value t195969[] = {({ const Value t195970[] = {x_81979, Value((-40.0)), Value(1.3)}; call(G.ell_3620, undefined, t195970, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t195968, NM(166), SITE(124110), t195969, uint32_t(3)); }); });
}
for (Walk t195971(listed({Value(30.6), Value(40.0), Value(49.4)})); t195971.next();) { Value x_81980 = t195971.now();
{
(void)({ const Value t195972 = P14_81978; ({ const Value t195973[] = {({ const Value t195974[] = {x_81980, Value((-47.4)), Value(2.8)}; call(G.ell_3620, undefined, t195974, uint32_t(3)); }), TX(1414)}; invoke(t195972, NM(166), SITE(124111), t195973, uint32_t(2)); }); });
(void)({ const Value t195975 = P14_81978; ({ const Value t195976[] = {({ const Value t195977[] = {x_81980, Value((-47.4)), Value(2.8)}; call(G.ell_3620, undefined, t195977, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t195975, NM(168), SITE(124112), t195976, uint32_t(4)); }); });
}
}
(void)({ const Value t195978 = P14_81978; ({ const Value t195979[] = {TX(10688), TX(1414)}; invoke(t195978, NM(166), SITE(124113), t195979, uint32_t(2)); }); });
(void)({ const Value t195980 = P14_81978; ({ const Value t195981[] = {TX(10689), Value(0.6), TX(2466), Value(0.7)}; invoke(t195980, NM(168), SITE(124114), t195981, uint32_t(4)); }); });
(void)({ const Value t195982[] = {P14_81978, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2466)}; call(G.slats2_3647, undefined, t195982, uint32_t(7)); });
(void)({ const Value t195983 = P14_81978; ({ const Value t195984[] = {TX(10690), Value(0.35), TX(1414), Value(0.7)}; invoke(t195983, NM(168), SITE(124115), t195984, uint32_t(4)); }); });
(void)({ const Value t195985[] = {P14_81978, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3626, undefined, t195985, uint32_t(5)); });
return undefined;
}
// dim10 118306
Value f14033(Value d_82120, double y02_82121, double y12_82122, Value s2_82123, Value P14_82114) { 
return ({ const Value t197215 = P14_82114; ({ const Value t197216[] = {d_82120, Value(y02_82121), Value(y12_82122), ({ const Value t197217 = s2_82123; ({ const Value t197218[] = {Value(function(w14034, "", 1, {}, 2))}; invoke(t197217, NM(41), SITE(124614), t197218, uint32_t(1)); }); })}; invoke(t197215, NM(201), SITE(124615), t197216, uint32_t(4)); }); });
}
// function 118306
Value w14034(const Call& c) { (void)c;     const Value t197219 = listOf(c[0]); Value q2_82124 = element(t197219, 0.0); Value a2_82125 = element(t197219, 1.0); 
return listed({q2_82124, (less(a2_82125, Value(0.0), 0) ? TX(1557) : TX(1414)), Value(std::fabs(num(a2_82125)))});
}
// rear 120980
Value w14151(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82874 = c[0]; 
Value D9_82875 = ({ const Value t201809[] = {G.B39_3686}; call(G.sym_3618, undefined, t201809, uint32_t(1)); });
(void)({ const Value t201810 = P14_82874; ({ const Value t201811[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t201810, NM(518), SITE(126392), t201811, uint32_t(3)); }); });
(void)({ const Value t201812[] = {P14_82874, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3624, undefined, t201812, uint32_t(4)); });
(void)({ const Value t201813 = P14_82874; ({ const Value t201814[] = {D9_82875}; invoke(t201813, NM(166), SITE(126393), t201814, uint32_t(1)); }); });
(void)({ const Value t201815[] = {P14_82874, D9_82875, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3622, undefined, t201815, uint32_t(5)); });
(void)({ const Value t201816[] = {P14_82874, D9_82875, Value(52.0), Value(60.0), Value(66.0), TX(1345), Value(0.5)}; call(G.band4_3623, undefined, t201816, uint32_t(7)); });
(void)({ const Value t201817[] = {P14_82874, D9_82875, Value(32.0), Value(38.0), Value(43.0), TX(1345), Value(0.22)}; call(G.band4_3623, undefined, t201817, uint32_t(7)); });
Value W8_82876 = TX(11849);
(void)({ const Value t201818[] = {P14_82874, W8_82876, TX(11850), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t201818, uint32_t(6)); });
{ double y_82881 = 109.0;
for (; (y_82881 < 133.0); (void)(y_82881 = (y_82881 + 2.0))) {
(void)({ const Value t201820 = P14_82874; ({ const Value t201821[] = {glue({TX(1625), Value((-(56.4 - ((y_82881 - 109.0) * 0.37)))), TX(25), Value(y_82881), TX(2444), Value((y_82881 - 1.4)), TX(190), Value((56.4 - ((y_82881 - 109.0) * 0.37))), TX(25), Value(y_82881)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t201820, NM(168), SITE(126394), t201821, uint32_t(4)); }); });
} }
(void)({ const Value t201822 = P14_82874; ({ const Value t201823[] = {TX(11851), Value(0.4), TX(2429), Value(0.35)}; invoke(t201822, NM(1753), SITE(126395), t201823, uint32_t(4)); }); });
(void)({ const Value t201824 = P14_82874; ({ const Value t201825[] = {TX(11852), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201824, NM(201), SITE(126396), t201825, uint32_t(4)); }); });
Value K_82877 = TX(11853);
(void)({ const Value t201826 = P14_82874; ({ const Value t201827[] = {TX(11854), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.06)})})}; invoke(t201826, NM(201), SITE(126397), t201827, uint32_t(4)); }); });
(void)({ const Value t201828 = P14_82874; ({ const Value t201829[] = {TX(11855), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(0.7), TX(1406), Value(0.16)}), listed({Value(1.0), TX(1748), Value(0.34)})})}; invoke(t201828, NM(201), SITE(126398), t201829, uint32_t(4)); }); });
(void)({ const Value t201830 = P14_82874; ({ const Value t201831[] = {K_82877, Value(0.55), TX(2429), Value(0.85)}; invoke(t201830, NM(1753), SITE(126399), t201831, uint32_t(4)); }); });
(void)({ const Value t201832 = P14_82874; ({ const Value t201833[] = {TX(11856), Value(0.35), TX(2429), Value(0.4)}; invoke(t201832, NM(168), SITE(126400), t201833, uint32_t(4)); }); });
(void)({ const Value t201834 = P14_82874; ({ const Value t201835[] = {({ const Value t201836[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3620, undefined, t201836, uint32_t(3)); }), TX(1406)}; invoke(t201834, NM(166), SITE(126401), t201835, uint32_t(2)); }); });
(void)({ const Value t201837 = P14_82874; ({ const Value t201838[] = {({ const Value t201839[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3620, undefined, t201839, uint32_t(3)); }), TX(2466)}; invoke(t201837, NM(166), SITE(126402), t201838, uint32_t(2)); }); });
(void)({ const Value t201840 = P14_82874; ({ const Value t201841[] = {({ const Value t201842[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3621, undefined, t201842, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t201840, NM(166), SITE(126403), t201841, uint32_t(3)); }); });
Value L2_82878 = TX(11857);
(void)({ const Value t201843 = P14_82874; ({ const Value t201844[] = {L2_82878, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t201843, NM(76), SITE(126404), t201844, uint32_t(2)); }); });
(void)({ const Value t201845 = P14_82874; ({ const Value t201846[] = {TX(23), TX(11858), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t201845, NM(225), SITE(126405), t201846, uint32_t(3)); }); });
(void)({ const Value t201847 = P14_82874; ({ const Value t201848[] = {TX(1838), TX(11859), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t201847, NM(225), SITE(126406), t201848, uint32_t(3)); }); });
(void)({ const Value t201849 = P14_82874; ({ const Value t201850[] = {TX(2459), TX(11860), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t201849, NM(225), SITE(126407), t201850, uint32_t(3)); }); });
{ double y_82882 = 75.0;
for (; (y_82882 < 84.0); (void)(y_82882 = (y_82882 + 1.4))) {
(void)({ const Value t201852 = P14_82874; ({ const Value t201853[] = {glue({TX(1625), Value((47.0 + ((y_82882 - 73.0) * 0.4))), TX(25), Value(y_82882), TX(11861), Value((y_82882 + 1.0))}), Value(0.2), TX(1414), Value(0.35)}; invoke(t201852, NM(1753), SITE(126408), t201853, uint32_t(4)); }); });
} }
(void)({ const Value t201854 = P14_82874; ({ const Value t201855[] = {L2_82878, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t201854, NM(1754), SITE(126409), t201855, uint32_t(4)); }); });
(void)({ const Value t201856 = P14_82874; ({ const Value t201857[] = {L2_82878, Value(0.5), TX(2429), Value(0.85)}; invoke(t201856, NM(1753), SITE(126410), t201857, uint32_t(4)); }); });
(void)({ const Value t201858 = P14_82874; ({ const Value t201859[] = {TX(11862), Value(0.5), TX(2429), Value(0.7)}; invoke(t201858, NM(1753), SITE(126411), t201859, uint32_t(4)); }); });
(void)({ const Value t201860 = P14_82874; ({ const Value t201861[] = {TX(11863), Value(0.4), TX(2429), Value(0.5)}; invoke(t201860, NM(1753), SITE(126412), t201861, uint32_t(4)); }); });
(void)({ const Value t201862 = P14_82874; ({ const Value t201863[] = {TX(11864), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t201862, NM(1754), SITE(126413), t201863, uint32_t(4)); }); });
Value N8_82879 = TX(11865);
(void)({ const Value t201864 = P14_82874; ({ const Value t201865[] = {N8_82879, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t201864, NM(201), SITE(126414), t201865, uint32_t(4)); }); });
(void)({ const Value t201866 = P14_82874; ({ const Value t201867[] = {TX(11866), Value(0.4), TX(2429), Value(0.6)}; invoke(t201866, NM(168), SITE(126415), t201867, uint32_t(4)); }); });
(void)({ const Value t201868 = P14_82874; ({ const Value t201869[] = {({ const Value t201870[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3621, undefined, t201870, uint32_t(5)); }), TX(1414)}; invoke(t201868, NM(166), SITE(126416), t201869, uint32_t(2)); }); });
for (Walk t201871(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t201871.next();) { Value x_82883 = t201871.now();
(void)({ const Value t201872 = P14_82874; ({ const Value t201873[] = {({ const Value t201874[] = {x_82883, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3621, undefined, t201874, uint32_t(4)); }), TX(1406)}; invoke(t201872, NM(166), SITE(126417), t201873, uint32_t(2)); }); });
}
(void)({ const Value t201875 = P14_82874; ({ const Value t201876[] = {TX(11867), Value(0.35), TX(2429), Value(0.45)}; invoke(t201875, NM(168), SITE(126418), t201876, uint32_t(4)); }); });
(void)({ const Value t201877 = P14_82874; ({ const Value t201878[] = {TX(11868), Value(0.4), TX(2429), Value(0.45)}; invoke(t201877, NM(1753), SITE(126419), t201878, uint32_t(4)); }); });
(void)({ const Value t201879 = P14_82874; ({ const Value t201880[] = {TX(11869), Value(0.5), TX(1748), Value(0.8)}; invoke(t201879, NM(168), SITE(126420), t201880, uint32_t(4)); }); });
(void)({ const Value t201881 = P14_82874; ({ const Value t201882[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t201881, NM(547), SITE(126421), t201882, uint32_t(4)); }); });
(void)({ const Value t201883 = P14_82874; ({ const Value t201884[] = {TX(11870), TX(1414)}; invoke(t201883, NM(166), SITE(126422), t201884, uint32_t(2)); }); });
(void)({ const Value t201885 = P14_82874; ({ const Value t201886[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t201885, NM(720), SITE(126423), t201886, uint32_t(5)); }); });
Value G15_82880 = TX(11871);
(void)({ const Value t201887 = P14_82874; ({ const Value t201888[] = {({ const Value t201889[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3621, undefined, t201889, uint32_t(4)); }), TX(1406)}; invoke(t201887, NM(166), SITE(126424), t201888, uint32_t(2)); }); });
(void)({ const Value t201890 = P14_82874; ({ const Value t201891[] = {G15_82880}; invoke(t201890, NM(166), SITE(126425), t201891, uint32_t(1)); }); });
(void)({ const Value t201892 = P14_82874; ({ const Value t201893[] = {G15_82880, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t201892, NM(201), SITE(126426), t201893, uint32_t(4)); }); });
(void)({ const Value t201894 = P14_82874; ({ const Value t201895[] = {G15_82880, Value(0.4), TX(2429), Value(0.65)}; invoke(t201894, NM(168), SITE(126427), t201895, uint32_t(4)); }); });
(void)({ const Value t201896 = P14_82874; ({ const Value t201897[] = {TX(1411), TX(11872)}; invoke(t201896, NM(225), SITE(126428), t201897, uint32_t(2)); }); });
if (!truthy(get(get(P14_82874, NM(94), SITE(126429)), NM(958), SITE(126430)))) {
{
Value U2_82884 = TX(11873); Value T4_82885 = TX(11874);
(void)({ const Value t201898 = P14_82874; ({ const Value t201899[] = {T4_82885}; invoke(t201898, NM(166), SITE(126431), t201899, uint32_t(1)); }); });
(void)({ const Value t201900 = P14_82874; ({ const Value t201901[] = {T4_82885, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t201900, NM(201), SITE(126432), t201901, uint32_t(4)); }); });
(void)({ const Value t201902 = P14_82874; ({ const Value t201903[] = {T4_82885, Value(0.35), TX(2429), Value(0.6)}; invoke(t201902, NM(168), SITE(126433), t201903, uint32_t(4)); }); });
(void)({ const Value t201904 = P14_82874; ({ const Value t201905[] = {U2_82884}; invoke(t201904, NM(76), SITE(126434), t201905, uint32_t(1)); }); });
(void)({ const Value t201906 = P14_82874; ({ const Value t201907[] = {U2_82884, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.35)})})}; invoke(t201906, NM(1754), SITE(126435), t201907, uint32_t(4)); }); });
(void)({ const Value t201908 = P14_82874; ({ const Value t201909[] = {TX(11875), Value(0.3), TX(2429), Value(0.35)}; invoke(t201908, NM(1753), SITE(126436), t201909, uint32_t(4)); }); });
(void)({ const Value t201910 = P14_82874; ({ const Value t201911[] = {U2_82884, Value(0.4), TX(2429), Value(0.65)}; invoke(t201910, NM(1753), SITE(126437), t201911, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 122972
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83342 = c[0]; 
(void)({ const Value t205577[] = {P14_83342, Value(2.0), Value(25.0)}; call(G.stalks_3581, undefined, t205577, uint32_t(3)); });
Value c2_83343 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t205578(listed({Value((-1.0)), Value(1.0)})); t205578.next();) { Value k_83345 = t205578.now();
{
(void)({ const Value t205579[] = {P14_83342, listed({listed({Value((num(k_83345) * 6.0)), Value(1.8)}), listed({Value((num(k_83345) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_83343}; call(G.spoke2_3579, undefined, t205579, uint32_t(5)); });
(void)({ const Value t205580 = P14_83342; ({ const Value t205581[] = {({ const Value t205582[] = {Value((num(k_83345) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3571, undefined, t205582, uint32_t(3)); }), TX(1414)}; invoke(t205580, NM(166), SITE(127752), t205581, uint32_t(2)); }); });
}
}
(void)({ const Value t205583[] = {P14_83342, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_83343}; call(G.spoke2_3579, undefined, t205583, uint32_t(5)); });
(void)({ const Value t205584 = P14_83342; ({ const Value t205585[] = {({ const Value t205586[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3571, undefined, t205586, uint32_t(3)); }), TX(1414)}; invoke(t205584, NM(166), SITE(127753), t205585, uint32_t(2)); }); });
(void)({ const Value t205587[] = {P14_83342, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3578, undefined, t205587, uint32_t(4)); });
Value h4_83344 = ({ const Value t205588[] = {TX(12572)}; call(G.shut_3569, undefined, t205588, uint32_t(1)); });
(void)({ const Value t205589 = P14_83342; ({ const Value t205590[] = {h4_83344, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t205589, NM(166), SITE(127754), t205590, uint32_t(2)); }); });
(void)({ const Value t205591 = P14_83342; ({ const Value t205592[] = {h4_83344, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t205591, NM(201), SITE(127755), t205592, uint32_t(4)); }); });
(void)({ const Value t205593 = P14_83342; ({ const Value t205594[] = {h4_83344, Value(0.4), TX(1414), Value(0.7)}; invoke(t205593, NM(168), SITE(127756), t205594, uint32_t(4)); }); });
(void)({ const Value t205595 = P14_83342; ({ const Value t205596[] = {({ const Value t205597[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3571, undefined, t205597, uint32_t(3)); }), TX(1414)}; invoke(t205595, NM(166), SITE(127757), t205596, uint32_t(2)); }); });
(void)({ const Value t205598 = P14_83342; ({ const Value t205599[] = {({ const Value t205600[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3571, undefined, t205600, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t205598, NM(168), SITE(127758), t205599, uint32_t(4)); }); });
return undefined;
}
// bonnet 123732
Value w14241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83533 = c[0]; 
for (Walk t206942(listed({Value(1.0), Value((-1.0))})); t206942.next();) { Value s2_83535 = t206942.now();
{
(void)({ const Value t206943[] = {P14_83533, Value((num(s2_83535) * 14.0)), Value((-15.0)), Value((num(s2_83535) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3726, undefined, t206943, uint32_t(6)); });
(void)({ const Value t206944[] = {P14_83533, Value((num(s2_83535) * 15.0)), Value((-21.0)), Value((num(s2_83535) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3726, undefined, t206944, uint32_t(6)); });
Value T4_83536 = ({ const Value t206945[] = {glue({Value((num(s2_83535) * 33.0)), TX(12832), Value((num(s2_83535) * 33.0)), TX(12833), Value((num(s2_83535) * 34.4)), TX(10159), Value((num(s2_83535) * 47.0)), TX(10159), Value((num(s2_83535) * 48.4)), TX(12833), Value((num(s2_83535) * 48.4)), TX(12834)})}; call(G.shut_3569, undefined, t206945, uint32_t(1)); });
(void)({ const Value t206946 = P14_83533; ({ const Value t206947[] = {T4_83536, TX(2468)}; invoke(t206946, NM(166), SITE(128244), t206947, uint32_t(2)); }); });
(void)({ const Value t206948 = P14_83533; ({ const Value t206949[] = {T4_83536, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t206948, NM(201), SITE(128245), t206949, uint32_t(4)); }); });
{ double y_83537 = (-42.0);
for (; (y_83537 < (-7.0)); (void)(y_83537 = (y_83537 + 2.6))) {
for (Walk t206951(listed({Value(35.4), Value(40.4)})); t206951.next();) { Value x_83538 = t206951.now();
(void)({ const Value t206952 = P14_83533; ({ const Value t206953[] = {glue({TX(1625), Value((num(s2_83535) * num(x_83538))), TX(25), Value(y_83537), TX(2430), Value((num(s2_83535) * 2.5)), TX(12835), Value((num(s2_83535) * 2.5))}), Value(0.5), TX(1414), Value(0.7)}; invoke(t206952, NM(168), SITE(128246), t206953, uint32_t(4)); }); });
}
} }
}
}
Value N8_83534 = ({ const Value t206954[] = {TX(12836)}; call(G.half2_3567, undefined, t206954, uint32_t(1)); });
(void)({ const Value t206955 = P14_83533; ({ const Value t206956[] = {N8_83534, TX(1436)}; invoke(t206955, NM(166), SITE(128247), t206956, uint32_t(2)); }); });
(void)({ const Value t206957 = P14_83533; ({ const Value t206958[] = {N8_83534, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t206957, NM(201), SITE(128248), t206958, uint32_t(4)); }); });
(void)({ const Value t206959 = P14_83533; ({ const Value t206960[] = {N8_83534, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.28), TX(1557), Value(0.1)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(0.72), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.45)})})}; invoke(t206959, NM(1752), SITE(128249), t206960, uint32_t(4)); }); });
(void)({ const Value t206961 = P14_83533; ({ const Value t206962[] = {({ const Value t206963[] = {TX(12837)}; call(G.half2_3567, undefined, t206963, uint32_t(1)); }), ({ const Value t206964[] = {P14_83533}; call(G.T44_3725, undefined, t206964, uint32_t(1)); })}; invoke(t206961, NM(166), SITE(128250), t206962, uint32_t(2)); }); });
(void)({ const Value t206965 = P14_83533; ({ const Value t206966[] = {({ const Value t206967[] = {TX(12837)}; call(G.half2_3567, undefined, t206967, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206965, NM(201), SITE(128251), t206966, uint32_t(4)); }); });
(void)({ const Value t206968 = P14_83533; ({ const Value t206969[] = {({ const Value t206970[] = {TX(12838)}; call(G.shut_3569, undefined, t206970, uint32_t(1)); }), TX(1414)}; invoke(t206968, NM(166), SITE(128252), t206969, uint32_t(2)); }); });
(void)({ const Value t206971 = P14_83533; ({ const Value t206972[] = {({ const Value t206973[] = {TX(12839)}; call(G.run4_3570, undefined, t206973, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.5)}; invoke(t206971, NM(168), SITE(128253), t206972, uint32_t(4)); }); });
return undefined;
}
// function 125219
Value w14434(const Call& c) { (void)c;     Value q2_84376 = c[0]; 
return element(q2_84376, 0.0);
}
// function 126814
Value w14584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_85364 = c[0]; 
return ({ const Value t211461 = get(self, NM(1740), SITE(131408)); ({ const Value t211462[] = {({ Obj* t211463 = object(2); copyInto(t211463, q2_85364); t211463->put(NM(103), ({ const Value t211464 = self; ({ const Value t211465[] = {get(q2_85364, NM(103), SITE(131409))}; invoke(t211464, NM(1052), SITE(131410), t211465, uint32_t(1)); }); })); Value{t211463}; })}; invoke(t211461, NM(3071), SITE(131411), t211462, uint32_t(1)); }); });
}
// under6 128104
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value i_86068 = c[0]; Value x_86069 = c[1]; Value r_86070 = c[2]; Value tilt2_86071 = c[3]; 
double y_86072 = INFINITY;
for (Walk t213300(({ const Value t213302[] = {i_86068}; call(G.large_3896, undefined, t213302, uint32_t(1)); })); t213300.next();) { const Value t213301 = listOf(t213300.now()); Value a2_86073 = element(t213301, 0.0); Value b_86074 = element(t213301, 1.0); Value q2_86075 = element(t213301, 2.0); Value a0_86076 = element(t213301, 3.0); Value a1_86077 = element(t213301, 4.0);
{ double j_86078 = 0.0;
for (; (j_86078 <= 16.0); (j_86078 = (j_86078 + 1.0))) {
{
Value g_86079 = ({ const Value t213304[] = {({ const Value t213305[] = {a0_86076, a1_86077, Value((j_86078 / 16.0))}; call(G.mix10_3864, undefined, t213305, uint32_t(3)); })}; call(G.rad_3865, undefined, t213304, uint32_t(1)); }); double X_86080 = (num(add(a2_86073, Value(((std::cos(num(g_86079)) * num(q2_86075)) * 0.8)))) - num(x_86069)); double Y_86081 = ((num(b_86074) - ((std::sin(num(g_86079)) * num(q2_86075)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_86080)), r_86070, 0)) {
(void)(y_86072 = ({ double t213306 = y_86072; Jmin(t213306, (Y_86081 - (num(tilt2_86071) * std::sqrt(((num(r_86070) * num(r_86070)) - (X_86080 * X_86080)))))); }));
}
}
} }
}
return Value(y_86072);
}
// paint 128212
Value w14738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86137 = c[0]; const Value t213435 = c[1]; needObject(t213435); Value tone3_86138 = get(t213435, NM(256), SITE(133187)); Value t213436 = get(t213435, NM(288), SITE(133188)); if (t213436.undef()) t213436 = Value(0.0); Value glow3_86139 = t213436; Value t213437 = get(t213435, NM(81), SITE(133189)); if (t213437.undef()) t213437 = Value(1.0); Value on13_86140 = t213437; Value kc_86141 = get(t213435, NM(3175), SITE(133190)); Value k_86142 = get(t213435, NM(117), SITE(133191)); Value hid_86143 = get(t213435, NM(1683), SITE(133192)); 
Value p_86144 = get(self, NM(584), SITE(133193));
(void)({ const Value t213438 = x_86137; set(p_86144, NM(0), t213438, SITE(133194)); t213438; });
(void)({ const Value t213439 = k_86142; set(p_86144, NM(117), t213439, SITE(133195)); t213439; });
(void)({ const Value t213440 = kc_86141; set(p_86144, NM(3175), t213440, SITE(133196)); t213440; });
(void)({ const Value t213441 = self; invoke(t213441, NM(843), SITE(133197), nullptr, uint32_t(0)); });
Value ink_86146 = Value(function(w14741, "ink", 3, {tone3_86138, glow3_86139}, 2));
(void)({ const Value t213442 = Value(array()); set(self, NM(1179), t213442, SITE(133198)); t213442; });
for (Walk t213443(get(self, NM(154), SITE(133199))); t213443.next();) { Value c2_86156 = t213443.now();
{
if (truthy(({ Value t213445; t213445 = ({ const Value t213446 = hid_86143; if (t213446.none()) goto L213444; ({ const Value t213447[] = {c2_86156}; call(t213446, undefined, t213447, uint32_t(1)); }); }); L213444: t213445; }))) {
continue;
}
if (truthy(get(c2_86156, NM(518), SITE(133200)))) {
{
(void)({ const Value t213451 = listed({f14741(({ const Value t213448 = get(c2_86156, NM(833), SITE(133201)); truthy(t213448) ? t213448 : TX(203); }), undefined, undefined, tone3_86138, glow3_86139), ({ Value t213450 = ({ const Value t213449 = get(c2_86156, NM(1485), SITE(133202)); truthy(t213449) ? t213449 : TX(203); }); f14741(t213450, get(c2_86156, NM(1485), SITE(133203)), undefined, tone3_86138, glow3_86139); })}); set(c2_86156, NM(1164), t213451, SITE(133204)); t213451; });
continue;
}
}
const Value t213452 = c2_86156; needObject(t213452); Value X_86157 = get(t213452, NM(0), SITE(133205)); Value Y_86158 = get(t213452, NM(207), SITE(133206)); Value r_86159 = get(t213452, NM(108), SITE(133207)); Value I2_86160 = ({ const Value t213454 = ({ Value t213453 = get(c2_86156, NM(205), SITE(133208)); f14741(t213453, get(c2_86156, NM(97), SITE(133209)), undefined, tone3_86138, glow3_86139); }); set(c2_86156, NM(2462), t213454, SITE(133210)); t213454; }); Value N8_86161 = ({ const Value t213455 = get(c2_86156, NM(97), SITE(133211)); truthy(t213455) ? t213455 : (truthy(get(c2_86156, NM(3178), SITE(133213))) ? null : get(c2_86156, NM(205), SITE(133212))); }); Value F6_86162 = get(c2_86156, NM(3178), SITE(133214));
(void)({ const Value t213459 = listed({({ Value t213457 = get(c2_86156, NM(3179), SITE(133215)); f14741(t213457, (truthy(glow3_86139) ? ({ const Value t213456 = get(c2_86156, NM(3180), SITE(133216)); truthy(t213456) ? t213456 : get(c2_86156, NM(3179), SITE(133217)); }) : null), undefined, tone3_86138, glow3_86139); }), f14741((truthy(({ const Value t213458 = get(c2_86156, NM(3178), SITE(133218)); truthy(t213458) ? t213458 : Value(equal(get(c2_86156, NM(3179), SITE(133219)), TX(5073))); })) ? TX(238) : TX(3866)), undefined, undefined, tone3_86138, glow3_86139), I2_86160}); set(c2_86156, NM(1164), t213459, SITE(133220)); t213459; });
Value face4_86163 = Value(function(w14742, "face4", 2, {x_86137, X_86157, Y_86158, r_86159, ink_86146, F6_86162, tone3_86138, glow3_86139}, 2));
if (equal(get(c2_86156, NM(117), SITE(133221)), TX(12987))) {
{
if (!equal(get(c2_86156, NM(1485), SITE(133222)), Value(0.0))) {
{
(void)({ const Value t213460 = p_86144; ({ const Value t213461[] = {Value((num(X_86157) - (num(get(c2_86156, NM(30), SITE(133223))) / 2.0))), Value((num(Y_86158) - (num(get(c2_86156, NM(167), SITE(133224))) / 2.0))), get(c2_86156, NM(30), SITE(133225)), get(c2_86156, NM(167), SITE(133226)), Value(0.5), (truthy(get(c2_86156, NM(1485), SITE(133231))) ? (truthy(on13_86140) ? ({ Value t213463 = get(c2_86156, NM(1485), SITE(133227)); f14741(t213463, ({ const Value t213462 = get(c2_86156, NM(3181), SITE(133228)); truthy(t213462) ? t213462 : get(c2_86156, NM(1485), SITE(133229)); }), undefined, tone3_86138, glow3_86139); }) : f14741(get(c2_86156, NM(833), SITE(133230)), undefined, undefined, tone3_86138, glow3_86139)) : f14741(TX(5506), undefined, undefined, tone3_86138, glow3_86139))}; invoke(t213460, NM(212), SITE(133232), t213461, uint32_t(6)); }); });
(void)({ Value t213465 = get(p_86144, NM(0), SITE(133233)); ({ const Value t213464 = f14741(TX(12989), undefined, undefined, tone3_86138, glow3_86139); set(t213465, NM(140), t213464, SITE(133234)); t213464; }); });
(void)({ const double t213466 = 0.15; set(get(p_86144, NM(0), SITE(133235)), NM(144), Value(t213466), SITE(133236)); t213466; });
(void)({ const Value t213467 = get(p_86144, NM(0), SITE(133237)); invoke(t213467, NM(145), SITE(133238), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_86156, NM(117), SITE(133239)), TX(12988))) {
{
(void)({ const Value t213468 = self; ({ const Value t213469[] = {p_86144, c2_86156, ink_86146, on13_86140}; invoke(t213468, NM(2496), SITE(133240), t213469, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_86156, NM(212), SITE(133241)))) {
{
(void)({ const Value t213470 = p_86144; ({ const Value t213471[] = {Value((num(X_86157) - (num(element(get(c2_86156, NM(212), SITE(133242)), 0.0)) / 2.0))), Value((num(Y_86158) - (num(element(get(c2_86156, NM(212), SITE(133243)), 1.0)) / 2.0))), element(get(c2_86156, NM(212), SITE(133244)), 0.0), element(get(c2_86156, NM(212), SITE(133245)), 1.0), Value(0.5), ({ Value t213475 = element(get(c2_86156, NM(110), SITE(133246)), 1.0); f14741(t213475, ({ Value t213473; t213473 = ({ const Value t213474 = F6_86162; if (t213474.none()) goto L213472; element(t213474, 1.0); }); L213472: t213473; }), undefined, tone3_86138, glow3_86139); })}; invoke(t213470, NM(212), SITE(133247), t213471, uint32_t(6)); }); });
(void)({ const Value t213476 = f14741(TX(5215), undefined, undefined, tone3_86138, glow3_86139); set(x_86137, NM(140), t213476, SITE(133248)); t213476; });
(void)({ const double t213477 = 0.15; set(x_86137, NM(144), Value(t213477), SITE(133249)); t213477; });
(void)({ const Value t213478 = x_86137; invoke(t213478, NM(145), SITE(133250), nullptr, uint32_t(0)); });
(void)({ const Value t213479 = x_86137; invoke(t213479, NM(54), SITE(133251), nullptr, uint32_t(0)); });
(void)({ const Value t213480 = p_86144; ({ const Value t213481[] = {listed({Value((num(X_86157) - (num(element(get(c2_86156, NM(212), SITE(133252)), 0.0)) / 2.0))), Value((num(Y_86158) - (num(element(get(c2_86156, NM(212), SITE(133253)), 1.0)) / 2.0))), add(X_86157, Value((num(element(get(c2_86156, NM(212), SITE(133254)), 0.0)) / 2.0))), Value((num(Y_86158) - (num(element(get(c2_86156, NM(212), SITE(133255)), 1.0)) / 2.0))), add(X_86157, Value((num(element(get(c2_86156, NM(212), SITE(133256)), 0.0)) / 2.0))), add(Y_86158, Value((num(element(get(c2_86156, NM(212), SITE(133257)), 1.0)) / 2.0))), Value((num(X_86157) - (num(element(get(c2_86156, NM(212), SITE(133258)), 0.0)) / 2.0))), add(Y_86158, Value((num(element(get(c2_86156, NM(212), SITE(133259)), 1.0)) / 2.0)))})}; invoke(t213480, NM(210), SITE(133260), t213481, uint32_t(1)); }); });
(void)({ const Value t213482 = x_86137; invoke(t213482, NM(262), SITE(133261), nullptr, uint32_t(0)); });
(void)({ const Value t213483 = self; ({ const Value t213484[] = {p_86144, c2_86156, ink_86146}; invoke(t213483, NM(137), SITE(133262), t213484, uint32_t(3)); }); });
(void)({ const Value t213485 = x_86137; invoke(t213485, NM(61), SITE(133263), nullptr, uint32_t(0)); });
if (((num(kc_86141) * num(element(get(c2_86156, NM(212), SITE(133264)), 1.0))) > 15.0)) {
(void)({ const Value t213486 = self; ({ const Value t213487[] = {p_86144, c2_86156, ink_86146}; invoke(t213486, NM(3182), SITE(133265), t213487, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_86156, NM(248), SITE(133266))) && !truthy(get(c2_86156, NM(1147), SITE(133267))))) {
{
if (equal(get(c2_86156, NM(192), SITE(133268)), TX(1413))) {
{
Value g_86167 = ({ const Value t213488 = x_86137; ({ const Value t213489[] = {Value((num(X_86157) - (num(r_86159) * 0.6))), Value((num(Y_86158) - num(r_86159))), add(X_86157, Value((num(r_86159) * 0.6))), add(Y_86158, r_86159)}; invoke(t213488, NM(233), SITE(133269), t213489, uint32_t(4)); }); });
(void)({ const Value t213490 = listed({listed({Value(0.0), TX(12990)}), listed({Value(0.24), TX(5157)}), listed({Value(0.45), TX(5224)}), listed({Value(0.6), TX(5629)}), listed({Value(0.8), TX(12991)}), listed({Value(1.0), TX(12992)})}); ({ const Value t213491[] = {Value(function(w14743, "", 1, {g_86167, ink_86146, tone3_86138, glow3_86139}, 2))}; invoke(t213490, NM(12), SITE(133270), t213491, uint32_t(1)); }); });
(void)({ const Value t213492 = p_86144; ({ const Value t213493[] = {X_86157, Y_86158, Value((num(r_86159) * 1.12)), g_86167}; invoke(t213492, NM(215), SITE(133271), t213493, uint32_t(4)); }); });
(void)({ const Value t213494 = p_86144; ({ const Value t213495[] = {X_86157, Y_86158, Value((num(r_86159) * 1.02)), f14741(TX(4844), undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213494, NM(215), SITE(133272), t213495, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_86156, NM(192), SITE(133273)), TX(2447)) || equal(get(c2_86156, NM(192), SITE(133274)), TX(7032)))) {
{
Value g_86170 = ({ const Value t213496 = x_86137; ({ const Value t213497[] = {X_86157, Value((num(Y_86158) - num(r_86159))), X_86157, add(Y_86158, r_86159)}; invoke(t213496, NM(233), SITE(133275), t213497, uint32_t(4)); }); });
(void)({ const Value t213498 = listed({listed({Value(0.0), TX(12993)}), listed({Value(0.5), TX(4824)}), listed({Value(1.0), TX(12994)})}); ({ const Value t213499[] = {Value(function(w14744, "", 1, {g_86170, ink_86146, tone3_86138, glow3_86139}, 2))}; invoke(t213498, NM(12), SITE(133276), t213499, uint32_t(1)); }); });
(void)({ const Value t213500 = p_86144; ({ const Value t213501[] = {X_86157, Y_86158, Value((num(r_86159) * (equal(get(c2_86156, NM(192), SITE(133277)), TX(7032)) ? 1.045 : 1.07))), g_86170}; invoke(t213500, NM(215), SITE(133278), t213501, uint32_t(4)); }); });
(void)({ const Value t213502 = p_86144; ({ const Value t213503[] = {X_86157, Y_86158, Value((num(r_86159) * 0.995)), f14741(TX(4827), undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213502, NM(215), SITE(133279), t213503, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_86156, NM(192), SITE(133280)), TX(1414))) {
{
(void)({ const Value t213504 = p_86144; ({ const Value t213505[] = {X_86157, Y_86158, Value((num(r_86159) * 1.06)), f14741(TX(4827), undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213504, NM(215), SITE(133281), t213505, uint32_t(4)); }); });
(void)({ const Value t213506 = p_86144; ({ const Value t213507[] = {X_86157, Y_86158, Value((num(r_86159) * 1.045)), Value((num(r_86159) * 0.025)), f14741(TX(5021), undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213506, NM(313), SITE(133282), t213507, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_86156, NM(192), SITE(133283)), TX(12995))) {
{
(void)({ const Value t213508 = p_86144; ({ const Value t213509[] = {X_86157, Y_86158, Value((num(r_86159) * 1.05)), f14741(TX(4827), undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213508, NM(215), SITE(133284), t213509, uint32_t(4)); }); });
(void)({ const Value t213510 = p_86144; ({ const Value t213511[] = {X_86157, Y_86158, Value((num(r_86159) * 1.03)), Value(({ double t213512 = (num(r_86159) * 0.03); Jmax(t213512, (0.8 / num(kc_86141))); })), f14741(TX(12996), undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213510, NM(313), SITE(133285), t213511, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t213513 = p_86144; ({ const Value t213514[] = {X_86157, Y_86158, r_86159, ({ Arr* t213515 = array(1); spread(t213515, get(c2_86156, NM(110), SITE(133286))); const Value t213515r = call(face4_86163, undefined, t213515->a, uint32_t(t213515->n)); keep(t213515); t213515r; })}; invoke(t213513, NM(215), SITE(133287), t213514, uint32_t(4)); }); });
if (equal(get(c2_86156, NM(192), SITE(133288)), TX(501))) {
(void)({ const Value t213516 = p_86144; ({ const Value t213517[] = {X_86157, Y_86158, r_86159, Value(Jmax(0.14, (0.7 / num(kc_86141)))), f14741(TX(12997), undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213516, NM(313), SITE(133289), t213517, uint32_t(5)); }); });
}
if (truthy(get(c2_86156, NM(321), SITE(133290)))) {
{
(void)({ const Value t213518 = x_86137; invoke(t213518, NM(54), SITE(133291), nullptr, uint32_t(0)); });
(void)({ const Value t213519 = x_86137; invoke(t213519, NM(141), SITE(133292), nullptr, uint32_t(0)); });
(void)({ const Value t213520 = x_86137; ({ const Value t213521[] = {X_86157, Y_86158, Value((num(r_86159) * 0.97)), Value(0.0), Value(G.TAU58_3862)}; invoke(t213520, NM(158), SITE(133293), t213521, uint32_t(5)); }); });
(void)({ const Value t213522 = x_86137; invoke(t213522, NM(262), SITE(133294), nullptr, uint32_t(0)); });
(void)({ const Value t213523 = p_86144; ({ const Value t213524[] = {Value((num(X_86157) - num(r_86159))), add(Y_86158, Value((num(r_86159) * 0.25))), Value((2.0 * num(r_86159))), r_86159, f14741(get(c2_86156, NM(321), SITE(133295)), undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213523, NM(235), SITE(133296), t213524, uint32_t(5)); }); });
(void)({ const Value t213525 = x_86137; invoke(t213525, NM(61), SITE(133297), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_86156, NM(117), SITE(133298)), TX(12951))) {
{
{ double i_86174 = 0.0;
for (; (i_86174 < 12.0); (i_86174 = (i_86174 + 1.0))) {
{
double a2_86175 = (({ double t213527 = i_86174; (t213527 * G.TAU58_3862); }) / 12.0); double C4_86176 = std::cos(a2_86175); double s2_86177 = std::sin(a2_86175); double w_86178 = ({ double t213528 = (num(r_86159) * (truthy(Jmod(i_86174, 3.0)) ? 0.035 : 0.06)); Jmax(t213528, (0.7 / num(kc_86141))); });
(void)({ const Value t213529 = p_86144; ({ const Value t213530[] = {I2_86160, Value(w_86178), add(X_86157, Value(((C4_86176 * num(r_86159)) * 0.92))), add(Y_86158, Value(((s2_86177 * num(r_86159)) * 0.92))), add(X_86157, Value(({ double t213531 = (C4_86176 * num(r_86159)); (t213531 * (truthy(Jmod(i_86174, 3.0)) ? 0.8 : 0.72)); }))), add(Y_86158, Value(({ double t213532 = (s2_86177 * num(r_86159)); (t213532 * (truthy(Jmod(i_86174, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t213529, NM(204), SITE(133299), t213530, uint32_t(6)); }); });
}
} }
double h4_86173 = (5.2 / num(kc_86141));
if ((h4_86173 < (num(r_86159) * 0.34))) {
for (Walk t213533(listed({listed({TX(12998), Value((-90.0))}), listed({TX(7298), Value(0.0)}), listed({TX(4811), Value(90.0)}), listed({TX(36), Value(180.0)})})); t213533.next();) { const Value t213534 = listOf(t213533.now()); Value s2_86179 = element(t213534, 0.0); Value a2_86180 = element(t213534, 1.0);
(void)({ const Value t213535 = self; ({ const Value t213536[] = {p_86144, s2_86179, add(X_86157, Value(({ double t213537 = std::cos(((num(a2_86180) * M_PI) / 180.0)); (t213537 * ((num(r_86159) * 0.7) - (h4_86173 * 0.55))); }))), add(Y_86158, Value(({ double t213538 = std::sin(((num(a2_86180) * M_PI) / 180.0)); (t213538 * ((num(r_86159) * 0.7) - (h4_86173 * 0.55))); }))), Value(h4_86173), I2_86160, get(c2_86156, NM(103), SITE(133300))}; invoke(t213535, NM(3183), SITE(133301), t213536, uint32_t(7)); }); });
}
}
(void)({ const Value t213539 = self; ({ const Value t213540[] = {x_86137, c2_86156}; invoke(t213539, NM(430), SITE(133302), t213540, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_86156, NM(117), SITE(133303)), TX(799))) {
continue;
}
if (truthy(get(c2_86156, NM(1889), SITE(133304)))) {
(void)({ const Value t213541 = self; ({ const Value t213542[] = {p_86144, c2_86156, ink_86146, on13_86140}; invoke(t213541, NM(1956), SITE(133305), t213542, uint32_t(4)); }); });
} else {
{
(void)({ const Value t213543 = self; ({ const Value t213544[] = {p_86144, c2_86156, ink_86146}; invoke(t213543, NM(137), SITE(133306), t213544, uint32_t(3)); }); });
(void)({ const Value t213545 = self; ({ const Value t213546[] = {p_86144, c2_86156, ink_86146}; invoke(t213545, NM(3182), SITE(133307), t213546, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_86156, NM(248), SITE(133308))) && !truthy(get(c2_86156, NM(1147), SITE(133309)))) && !equal(get(c2_86156, NM(192), SITE(133310)), TX(501)))) {
(void)({ const Value t213547 = self; ({ const Value t213548[] = {x_86137, c2_86156}; invoke(t213547, NM(430), SITE(133311), t213548, uint32_t(2)); }); });
}
}
}
return undefined;
}
// post 128784
Value w14814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_86606 = c[0]; Value u1_86607 = c[1]; Value v_86608 = c[2]; Value t214444 = c[3]; if (t214444.undef()) t214444 = Value(1.6); Value w_86609 = t214444; Value t214445 = c[4]; if (t214445.undef()) t214445 = TX(1414); Value col_86610 = t214445; 
Value a2_86611 = ({ const Value t214446 = self; ({ const Value t214447[] = {u0_86606}; invoke(t214446, NM(38), SITE(134014), t214447, uint32_t(1)); }); }); const Value t214448 = listOf(get(get(self, NM(529), SITE(134015)), NM(173), SITE(134016))); Value vf_86612 = element(t214448, 1.0); Value vt_86613 = element(get(get(self, NM(529), SITE(134017)), NM(38), SITE(134018)), 1.0); Value fr_86614 = (truthy(get(get(self, NM(529), SITE(134021)), NM(238), SITE(134022))) ? element(get(get(self, NM(529), SITE(134019)), NM(238), SITE(134020)), 0.0) : Value(0.0));
double o_86615 = ({ double t214449 = (num(w_86609) * 0.5); (t214449 / num(get(self, NM(64), SITE(134023)))); }); double W8_86616 = (std::fabs(o_86615) + 0.3);
Value u_86617 = u1_86607; Value y_86618 = v_86608;
{ double i_86621 = 1.0;
for (; (i_86621 <= 240.0); (i_86621 = (i_86621 + 1.0))) {
{
Value n3_86622 = ({ const Value t214451[] = {a2_86611, v_86608, Value((i_86621 / 40.0))}; call(G.mix11_3906, undefined, t214451, uint32_t(3)); }); Value x_86623 = ({ const Value t214452[] = {u0_86606, u1_86607, Value((i_86621 / 40.0))}; call(G.mix11_3906, undefined, t214452, uint32_t(3)); });
(void)(u_86617 = x_86623);
(void)(y_86618 = n3_86622);
if ((({ Value t214456 = add(element(({ const Value t214453 = self; ({ const Value t214454[] = {Value(({ double t214455 = (num(n3_86622) - num(vf_86612)); (t214455 / (num(vt_86613) - num(vf_86612))); })), Value(1.0)}; invoke(t214453, NM(837), SITE(134024), t214454, uint32_t(2)); }); }), 0.0), fr_86614); less(t214456, add(x_86623, Value(W8_86616)), 3); }) || less(n3_86622, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_86618) - num(a2_86611)) < 6.0)) {
return undefined;
}
Value b_86619 = add(({ const Value t214457 = self; ({ const Value t214458[] = {Value((num(u0_86606) - o_86615))}; invoke(t214457, NM(38), SITE(134025), t214458, uint32_t(1)); }); }), Value(0.1)); Value d_86620 = add(({ const Value t214459 = self; ({ const Value t214460[] = {add(u0_86606, Value(o_86615))}; invoke(t214459, NM(38), SITE(134026), t214460, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t214461 = get(self, NM(614), SITE(134027)); ({ const Value t214462[] = {({ const Value t214463 = self; ({ const Value t214464[] = {listed({listed({Value((num(u0_86606) - o_86615)), b_86619, Value(true)}), listed({Value((num(u_86617) - o_86615)), y_86618, Value(true)}), listed({add(u_86617, Value(o_86615)), y_86618, Value(true)}), listed({add(u0_86606, Value(o_86615)), d_86620, Value(true)})})}; invoke(t214463, NM(584), SITE(134028), t214464, uint32_t(1)); }); }), col_86610}; invoke(t214461, NM(166), SITE(134029), t214462, uint32_t(2)); }); });
(void)({ const Value t214465 = get(self, NM(614), SITE(134030)); ({ const Value t214466[] = {({ const Value t214467 = self; ({ const Value t214468[] = {listed({listed({Value((num(u0_86606) - (o_86615 * 0.5))), add(b_86619, Value(0.2))}), listed({Value((num(u_86617) - (o_86615 * 0.5))), y_86618})}), Value(false)}; invoke(t214467, NM(584), SITE(134031), t214468, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t214465, NM(168), SITE(134032), t214466, uint32_t(4)); }); });
return undefined;
}
// door 129165
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86715 = c[0]; 
(void)({ const Value t214931 = D9_86715; ({ const Value t214932[] = {TX(13076), Value(0.45), TX(1414), Value(0.7)}; invoke(t214931, NM(168), SITE(134262), t214932, uint32_t(4)); }); });
Value I2_86716 = TX(13077);
(void)({ const Value t214933 = D9_86715; ({ const Value t214934[] = {I2_86716, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t214933, NM(166), SITE(134263), t214934, uint32_t(2)); }); });
(void)({ const Value t214935 = D9_86715; ({ const Value t214936[] = {I2_86716, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.12)})})}; invoke(t214935, NM(201), SITE(134264), t214936, uint32_t(2)); }); });
for (Walk t214937(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t214937.next();) { Value h4_86717 = t214937.now();
(void)({ const Value t214938 = D9_86715; ({ const Value t214939[] = {listed({listed({Value(25.0), h4_86717}), listed({Value(70.0), h4_86717})}), Value(0.35), TX(1414), Value(0.45)}; invoke(t214938, NM(168), SITE(134265), t214939, uint32_t(4)); }); });
}
(void)({ const Value t214940 = D9_86715; ({ const Value t214941[] = {I2_86716, Value(0.4), TX(1414), Value(0.7)}; invoke(t214940, NM(313), SITE(134266), t214941, uint32_t(4)); }); });
(void)({ const Value t214942 = D9_86715; ({ const Value t214943[] = {({ const Value t214944 = D9_86715; ({ const Value t214945[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t214944, NM(212), SITE(134267), t214945, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214942, NM(166), SITE(134268), t214943, uint32_t(2)); }); });
(void)({ const Value t214946 = D9_86715; ({ const Value t214947[] = {({ const Value t214948 = D9_86715; ({ const Value t214949[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t214948, NM(212), SITE(134269), t214949, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t214946, NM(313), SITE(134270), t214947, uint32_t(4)); }); });
(void)({ const Value t214950 = D9_86715; ({ const Value t214951[] = {({ const Value t214952 = D9_86715; ({ const Value t214953[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t214952, NM(212), SITE(134271), t214953, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t214950, NM(166), SITE(134272), t214951, uint32_t(4)); }); });
(void)({ const Value t214954 = D9_86715; ({ const Value t214955[] = {TX(13078), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t214954, NM(166), SITE(134273), t214955, uint32_t(4)); }); });
(void)({ const Value t214956 = D9_86715; ({ const Value t214957[] = {TX(13079), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t214956, NM(168), SITE(134274), t214957, uint32_t(5)); }); });
(void)({ const Value t214958[] = {D9_86715, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_3915, undefined, t214958, uint32_t(4)); });
return undefined;
}
// stroll 131926
Value w15037(const Call& c) { (void)c;     Value by2_87481 = c[0]; 
return made(SHAPE(2055), {TX(52), by2_87481});
}
// call2 131930
Value w15041(const Call& c) { (void)c;     Value f3_87488 = c[0]; 
return made(SHAPE(2059), {TX(725), f3_87488});
}
// tyres 132554
Value w15098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87783 = c[0]; Value dt_87784 = c[1]; Value v_87785 = c[2]; Value w_87786 = c[3]; 
Value g_87787 = get(self, NM(2975), SITE(136835)); Value x_87788 = get(self, NM(304), SITE(136836)); double spin_87789 = Jmax(0.0, (num(w_87786) - num(v_87785))); bool slick_87790 = less(get(t_87783, NM(3288), SITE(136837)), Value(100.0), 0); Value warm14_87791 = ({ const Value t218792[] = {Value(((num(({ const Value t218793 = get(t_87783, NM(2292), SITE(136838)); !t218793.none() ? t218793 : Value(60.0); })) - (slick_87790 ? 28.0 : 45.0)) / (slick_87790 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_3983, undefined, t218792, uint32_t(3)); }); Value ax2_87792 = (equal(get(self, NM(1997), SITE(136841)), Value(1.0)) ? get(g_87787, NM(336), SITE(136839)) : get(g_87787, NM(530), SITE(136840))); Value lock2_87793 = ({ const Value t218794 = get(t_87783, NM(957), SITE(136842)); truthy(t218794) ? t218794 : Value(0.0); }); bool moving_87794 = (less(v_87785, Value(1.2), 1) && !truthy(get(self, NM(2039), SITE(136843)))); Value u_87795 = get(self, NM(573), SITE(136844));
(void)({ const double t218795 = ((less(lock2_87793, Value(0.3), 1) && moving_87794) ? 2.0 : (((spin_87789 > 1.2) && !equal(get(self, NM(1997), SITE(136845)), Value(1.0))) ? 1.0 : 0.0)); put(u_87795, Value(0.0), Value(t218795)); t218795; });
(void)({ const double t218796 = ((less(lock2_87793, Value(0.3), 1) && moving_87794) ? 2.0 : (((spin_87789 > 1.2) && less(get(self, NM(1997), SITE(136846)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_87795, Value(1.0), Value(t218796)); t218796; });
if (((spin_87789 > 1.2) && !truthy(get(self, NM(2039), SITE(136847))))) {
{
double p_87796 = (num(({ const Value t218797[] = {Value((spin_87789 / 14.0))}; call(G.clamp18_3983, undefined, t218797, uint32_t(1)); })) * num(warm14_87791));
{ Value n3_87797 = ({ const Value t218799 = self; ({ const Value t218800[] = {Value(1.0), Value((8.0 + (44.0 * p_87796))), dt_87784}; invoke(t218799, NM(2632), SITE(136848), t218800, uint32_t(3)); }); });
for (; truthy(({ const double t218801 = num(n3_87797); n3_87797 = Value((t218801 - 1.0)); t218801; })); ) {
{
Value f3_87798 = ((equal(get(self, NM(1997), SITE(136850)), Value(2.0)) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_87787, NM(336), SITE(136849)) : ax2_87792);
(void)({ const Value t218802 = self; ({ const Value t218803[] = {Value(0.0), Value(({ double t218804 = (num(add(x_87788, f3_87798)) - 0.15); (t218804 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_87785) - (spin_87789 * num(({ const Value t218805[] = {Value(0.05), Value(0.16)}; call(G.between3_3274, undefined, t218805, uint32_t(2)); }))))), ({ const Value t218806[] = {Value(0.1), Value(0.5)}; call(G.between3_3274, undefined, t218806, uint32_t(2)); }), ({ const Value t218807[] = {Value(1.0), Value((1.5 + (2.6 * p_87796)))}; call(G.between3_3274, undefined, t218807, uint32_t(2)); }), Value((0.55 + (0.75 * p_87796)))}; invoke(t218802, NM(773), SITE(136851), t218803, uint32_t(7)); }); });
}
} }
if (((less(v_87785, Value(1.0), 0) && !truthy(get(self, NM(13), SITE(136852)))) && less(get(t_87783, NM(2292), SITE(136853)), Value((slick_87790 ? 40.0 : 60.0)), 0))) {
{ Value n3_87799 = ({ const Value t218809 = self; ({ const Value t218810[] = {Value(2.0), Value(10.0), dt_87784}; invoke(t218809, NM(2632), SITE(136854), t218810, uint32_t(3)); }); });
for (; truthy(({ const double t218811 = num(n3_87799); n3_87799 = Value((t218811 - 1.0)); t218811; })); ) {
(void)({ const Value t218812 = self; ({ const Value t218813[] = {Value(7.0), Value((num(add(x_87788, ax2_87792)) - 0.3)), Value(0.05), Value(((-spin_87789) * 0.2)), ({ const Value t218814[] = {Value(0.5), Value(1.6)}; call(G.between3_3274, undefined, t218814, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t218812, NM(773), SITE(136855), t218813, uint32_t(7)); }); });
} }
}
(void)({ const Value t218818 = ({ const Value t218815 = self; ({ const Value t218816[] = {get(self, NM(3253), SITE(136856)), add(x_87788, ax2_87792), ({ const Value t218817[] = {Value((0.25 + (p_87796 * 0.8)))}; call(G.clamp18_3983, undefined, t218817, uint32_t(1)); }), Value(0.0)}; invoke(t218815, NM(734), SITE(136857), t218816, uint32_t(4)); }); }); set(self, NM(3253), t218818, SITE(136858)); t218818; });
}
} else {
if ((!moving_87794 || less(lock2_87793, Value(0.3), 0))) {
(void)({ const double t218819 = (-1.0); set(self, NM(3253), Value(t218819), SITE(136859)); t218819; });
}
}
if ((less(lock2_87793, Value(0.3), 1) && moving_87794)) {
{
double p_87800 = ({ Value t218822 = ({ const Value t218820[] = {Value((num(v_87785) / 30.0))}; call(G.clamp18_3983, undefined, t218820, uint32_t(1)); }); (num(t218822) * num(({ const Value t218821[] = {lock2_87793}; call(G.clamp18_3983, undefined, t218821, uint32_t(1)); }))); });
{ Value n3_87801 = ({ const Value t218824 = self; ({ const Value t218825[] = {Value(3.0), Value((14.0 + (46.0 * p_87800))), dt_87784}; invoke(t218824, NM(2632), SITE(136860), t218825, uint32_t(3)); }); });
for (; truthy(({ const double t218826 = num(n3_87801); n3_87801 = Value((t218826 - 1.0)); t218826; })); ) {
(void)({ const Value t218827 = self; ({ const Value t218828[] = {Value(0.0), Value((num(add(x_87788, (less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_87787, NM(336), SITE(136861)) : get(g_87787, NM(530), SITE(136862))))) - 0.1)), Value(0.05), Value((num(v_87785) * num(({ const Value t218829[] = {Value(0.25), Value(0.6)}; call(G.between3_3274, undefined, t218829, uint32_t(2)); })))), ({ const Value t218830[] = {Value(0.1), Value(0.5)}; call(G.between3_3274, undefined, t218830, uint32_t(2)); }), ({ const Value t218831[] = {Value(0.9), Value(2.3)}; call(G.between3_3274, undefined, t218831, uint32_t(2)); }), Value((0.5 + (0.55 * p_87800)))}; invoke(t218827, NM(773), SITE(136863), t218828, uint32_t(7)); }); });
} }
(void)({ const Value t218835 = ({ const Value t218832 = self; ({ const Value t218833[] = {get(self, NM(3252), SITE(136864)), add(x_87788, get(g_87787, NM(336), SITE(136865))), ({ const Value t218834[] = {Value((0.3 + (0.6 * p_87800)))}; call(G.clamp18_3983, undefined, t218834, uint32_t(1)); }), Value(0.0)}; invoke(t218832, NM(734), SITE(136866), t218833, uint32_t(4)); }); }); set(self, NM(3252), t218835, SITE(136867)); t218835; });
(void)({ const Value t218839 = ({ const Value t218836 = self; ({ const Value t218837[] = {get(self, NM(3253), SITE(136868)), add(x_87788, get(g_87787, NM(530), SITE(136869))), ({ const Value t218838[] = {Value((0.2 + (0.5 * p_87800)))}; call(G.clamp18_3983, undefined, t218838, uint32_t(1)); }), Value(0.0)}; invoke(t218836, NM(734), SITE(136870), t218837, uint32_t(4)); }); }); set(self, NM(3253), t218839, SITE(136871)); t218839; });
}
} else {
(void)({ const double t218840 = (-1.0); set(self, NM(3252), Value(t218840), SITE(136872)); t218840; });
}
if (truthy(({ const Value t218842 = ({ const Value t218841 = get(self, NM(13), SITE(136873)); !truthy(t218841) ? t218841 : Value(less(v_87785, Value(4.0), 1)); }); !truthy(t218842) ? t218842 : Value(!truthy(get(self, NM(2039), SITE(136874)))); }))) {
{ Value n3_87802 = ({ const Value t218844 = self; ({ const Value t218845[] = {Value(4.0), Value((10.0 + (26.0 * num(({ const Value t218846[] = {Value((num(v_87785) / 45.0))}; call(G.clamp18_3983, undefined, t218846, uint32_t(1)); }))))), dt_87784}; invoke(t218844, NM(2632), SITE(136875), t218845, uint32_t(3)); }); });
for (; truthy(({ const double t218847 = num(n3_87802); n3_87802 = Value((t218847 - 1.0)); t218847; })); ) {
(void)({ const Value t218848 = self; ({ const Value t218849[] = {Value(5.0), Value((num(add(x_87788, (less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_87787, NM(336), SITE(136876)) : get(g_87787, NM(530), SITE(136877))))) - 0.3)), Value(0.05), Value((num(v_87785) * num(({ const Value t218850[] = {Value(0.15), Value(0.4)}; call(G.between3_3274, undefined, t218850, uint32_t(2)); })))), ({ const Value t218851[] = {Value(0.2), Value(1.0)}; call(G.between3_3274, undefined, t218851, uint32_t(2)); }), ({ const Value t218852[] = {Value(0.9), Value(1.9)}; call(G.between3_3274, undefined, t218852, uint32_t(2)); }), ({ const Value t218853[] = {Value(0.6), Value(1.3)}; call(G.between3_3274, undefined, t218853, uint32_t(2)); })}; invoke(t218848, NM(773), SITE(136878), t218849, uint32_t(7)); }); });
} }
} else {
if ((less(v_87785, Value(22.0), 1) && !truthy(get(self, NM(3289), SITE(136879))))) {
{ Value n3_87803 = ({ const Value t218855 = self; ({ const Value t218856[] = {Value(4.0), Value(({ Value t218858 = ({ const Value t218857[] = {Value(((num(v_87785) - 22.0) / 50.0))}; call(G.clamp18_3983, undefined, t218857, uint32_t(1)); }); (num(t218858) * (equal(get(self, NM(9), SITE(136880)), TX(1275)) ? 9.0 : 4.0)); })), dt_87784}; invoke(t218855, NM(2632), SITE(136881), t218856, uint32_t(3)); }); });
for (; truthy(({ const double t218859 = num(n3_87803); n3_87803 = Value((t218859 - 1.0)); t218859; })); ) {
(void)({ const Value t218860 = self; ({ const Value t218861[] = {Value(5.0), Value((num(add(x_87788, get(g_87787, NM(530), SITE(136882)))) - 0.3)), Value(0.04), Value((num(v_87785) * 0.45)), Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t218862[] = {Value(0.5), Value(0.9)}; call(G.between3_3274, undefined, t218862, uint32_t(2)); }), Value(0.55)}; invoke(t218860, NM(773), SITE(136883), t218861, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 133371
Value w15136(const Call& c) { (void)c;   const Value n3_88192 = c.fn->held_()[0]; const Value x_88176 = c.fn->held_()[1]; const Value ox_88177 = c.fn->held_()[2]; const Value k_88179 = c.fn->held_()[3]; const Value y_88178 = c.fn->held_()[4];  Value p_88206 = c[0]; Value i_88207 = c[1]; 
return ({ const Value t220045 = ({ const Value t220042 = i_88207; !truthy(t220042) ? t220042 : Value(less(i_88207, Value((num(n3_88192) - 1.0)), 0)); }); !truthy(t220045) ? t220045 : ({ const Value t220043 = x_88176; ({ const Value t220044[] = {add(ox_88177, Value((num(element(p_88206, 0.0)) * num(k_88179)))), Value((num(y_88178) - ((num(element(p_88206, 1.0)) - 0.012) * num(k_88179))))}; invoke(t220043, NM(147), SITE(137997), t220044, uint32_t(2)); }); }); });
}
// side7 135070
Value f15269(Value n3_89108) { 
return ({ Value t222588; t222588 = ({ const Value t222591 = ({ const Value t222589 = global(NM(31), SITE(140456)); ({ const Value t222590[] = {n3_89108}; invoke(t222589, NM(2264), SITE(140457), t222590, uint32_t(1)); }); }); if (t222591.none()) goto L222587; invoke(t222591, NM(36), SITE(140458), nullptr, uint32_t(0)); }); L222587: t222588; });
}
// function 135138
Value w15282(const Call& c) { (void)c;     Value c2_89157 = c[0]; 
return Value(equal(get(get(c2_89157, NM(1150), SITE(140543)), NM(3346), SITE(140544)), Value(8.0)));
}
// stalled 136098
Value w15399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_89419 = get(self, NM(3012), SITE(141525)); Value W8_89420 = get(self, NM(1022), SITE(141526)); Value n3_89421 = get(self, NM(919), SITE(141527));
({ const Value t223663 = p_89419; const Value t223665 = get(t223663, NM(1529), SITE(141528)); const double t223666 = (num(t223665) + 1.0); set(t223663, NM(1529), Value(t223666), SITE(141529)); t223666; });
(void)({ const double t223667 = 0.0; set(self, NM(3391), Value(t223667), SITE(141530)); t223667; });
Value c2_89422 = get(p_89419, NM(1529), SITE(141531));
if (less(c2_89422, Value(1.0), 1)) {
(void)({ const Value t223668 = self; ({ const Value t223669[] = {Value(0.15), Value(1.0), TX(13529), made(SHAPE(2132), {Value(1.2)})}; invoke(t223668, NM(3404), SITE(141532), t223669, uint32_t(4)); }); });
}
if (equal(c2_89422, Value(1.0))) {
(void)({ const Value t223670 = self; ({ const Value t223671[] = {Value(0.55), Value(1.0), listed({TX(13521), TX(13525), TX(13526)}), made(SHAPE(2130), {Value(0.15)})}; invoke(t223670, NM(3404), SITE(141533), t223671, uint32_t(4)); }); });
} else {
if (equal(c2_89422, Value(2.0))) {
(void)({ const Value t223672 = self; ({ const Value t223673[] = {Value(0.85), Value(1.0), TX(721), made(SHAPE(2130), {Value(0.3)})}; invoke(t223672, NM(3404), SITE(141534), t223673, uint32_t(4)); }); });
} else {
if ((equal(c2_89422, Value(3.0)) || (Jmod(num(c2_89422), 4.0) == 3.0))) {
{
(void)({ const Value t223674 = self; ({ const Value t223675[] = {Value(2.0), TX(721), made(SHAPE(2130), {Value(0.8)})}; invoke(t223674, NM(2613), SITE(141535), t223675, uint32_t(3)); }); });
(void)({ const Value t223676 = self; ({ const Value t223677[] = {W8_89420, Value(1.0), listed({TX(13520), TX(309), TX(1210)}), made(SHAPE(2132), {Value(1.8)})}; invoke(t223676, NM(3404), SITE(141536), t223677, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_89422), 4.0) == 0.0)) {
(void)({ const Value t223678 = self; ({ const Value t223679[] = {Value(0.8), Value(1.0), (less(W8_89420, Value(0.5), 1) ? listed({TX(13531), TX(964)}) : TX(964)), made(SHAPE(2135), {Value(0.4), Value(0.6)})}; invoke(t223678, NM(3404), SITE(141537), t223679, uint32_t(4)); }); });
} else {
(void)({ const Value t223680 = self; ({ const Value t223681[] = {Value(0.5), Value(1.0), (less(W8_89420, Value(0.6), 1) ? listed({TX(13527), TX(721), TX(13525)}) : listed({TX(13525), TX(721)})), made(SHAPE(2130), {Value(0.3)})}; invoke(t223680, NM(3404), SITE(141538), t223681, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t223682 = get(self, NM(104), SITE(141539)); set(n3_89421, NM(3399), t223682, SITE(141540)); t223682; });
return undefined;
}
// function 136615
Value w15462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t224569 = false; set(self, NM(3440), Value(t224569), SITE(142394)); t224569; });
return undefined;
}
// function 136978
Value w15596(const Call& c) { (void)c;     Value e_89829 = c[0]; 
return Value(({ Value t225672 = ({ const Value t225668 = e_89829; ({ const Value t225669[] = {TX(7673)}; invoke(t225668, NM(6), SITE(143114), t225669, uint32_t(1)); }); }); (num(t225672) * ({ double t225671 = ({ double t225670 = (num(get(e_89829, NM(3472), SITE(143115))) * 1.6); (t225670 + (0.2 * num(get(e_89829, NM(231), SITE(143116))))); }); (t225671 + (0.4 * num(get(e_89829, NM(3473), SITE(143117))))); })); }));
}
// function 137036
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value e_89883 = c[0]; 
return Value((({ Value t226143 = ({ const Value t226140[] = {e_89883, TX(7946), TX(6870)}; call(G.at11_4146, undefined, t226140, uint32_t(3)); }); (num(t226143) * num(({ const Value t226141 = e_89883; ({ const Value t226142[] = {Value(6.0), Value(14.0)}; invoke(t226141, NM(357), SITE(143315), t226142, uint32_t(2)); }); }))); }) * 0.4));
}
// function 137042
Value w15655(const Call& c) { (void)c;     Value e_89888 = c[0]; 
return Value(({ double t226166 = ({ double t226165 = ({ Value t226162 = ({ const Value t226160 = e_89888; ({ const Value t226161[] = {TX(1835), TX(1781), TX(198)}; invoke(t226160, NM(6), SITE(143326), t226161, uint32_t(3)); }); }); (num(t226162) * num(get(e_89888, NM(300), SITE(143327)))); }); (t226165 * num(({ const Value t226163 = e_89888; ({ const Value t226164[] = {Value(345.0), Value(55.0)}; invoke(t226163, NM(374), SITE(143328), t226164, uint32_t(2)); }); }))); }); (t226166 * double(less(get(e_89888, NM(167), SITE(143329)), Value(1800.0), 0))); }));
}
// function 137047
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value e_89893 = c[0]; 
return Value(({ double t226217 = ({ Value t226214 = ({ const Value t226211 = e_89893; ({ const Value t226212[] = {TX(175), TX(3111)}; invoke(t226211, NM(6), SITE(143353), t226212, uint32_t(2)); }); }); (num(t226214) * num(({ const Value t226213[] = {e_89893, Value(18.6), Value(21.0)}; call(G.hours_4147, undefined, t226213, uint32_t(3)); }))); }); (t226217 * num(({ const Value t226215 = e_89893; ({ const Value t226216[] = {Value(186.0), Value(236.0)}; invoke(t226215, NM(374), SITE(143354), t226216, uint32_t(2)); }); }))); }));
}
// function 137178
Value w15732(const Call& c) { (void)c;     Value e_89973 = c[0]; 
return Value((({ double t226522 = ({ double t226521 = ({ Value t226518 = ({ const Value t226516 = e_89973; ({ const Value t226517[] = {TX(1835), TX(1781), TX(13547)}; invoke(t226516, NM(6), SITE(143498), t226517, uint32_t(3)); }); }); (num(t226518) * num(get(e_89973, NM(300), SITE(143499)))); }); (t226521 * num(add(Value(0.5), ({ const Value t226519 = e_89973; ({ const Value t226520[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t226519, NM(374), SITE(143500), t226520, uint32_t(3)); }); })))); }); (t226522 * double(less(get(e_89973, NM(167), SITE(143501)), Value(1500.0), 0))); }) * 1.4));
}
// function 137210
Value w15763(const Call& c) { (void)c;     Value e_90004 = c[0]; 
return Value(({ double t226762 = ({ double t226759 = ({ double t226756 = (truthy(({ const Value t226754 = get(e_90004, NM(1309), SITE(143631)); truthy(t226754) ? t226754 : Value(less(get(e_90004, NM(83), SITE(143632)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t226756 * num(({ Value t226755 = get(e_90004, NM(300), SITE(143633)); add(t226755, Value((0.8 * num(get(e_90004, NM(3473), SITE(143634)))))); }))); }); (t226759 * num(({ const Value t226757 = e_90004; ({ const Value t226758[] = {Value(180.0), Value(265.0)}; invoke(t226757, NM(374), SITE(143635), t226758, uint32_t(2)); }); }))); }); (t226762 * num(({ const Value t226760 = e_90004; ({ const Value t226761[] = {TX(13554), TX(184), TX(1811)}; invoke(t226760, NM(6), SITE(143636), t226761, uint32_t(3)); }); }))); }));
}
// function 137219
Value w15770(const Call& c) { (void)c;     Value e_90011 = c[0]; 
return Value(({ Value t226811 = ({ Value t226808 = ({ const Value t226804 = e_90011; ({ const Value t226805[] = {TX(175), TX(40), TX(7512), TX(1781)}; invoke(t226804, NM(6), SITE(143658), t226805, uint32_t(4)); }); }); add(t226808, Value((0.5 * num(({ const Value t226806 = e_90011; ({ const Value t226807[] = {TX(79), TX(1728), TX(192)}; invoke(t226806, NM(6), SITE(143659), t226807, uint32_t(3)); }); }))))); }); (num(t226811) * num(({ const Value t226809 = e_90011; ({ const Value t226810[] = {Value((-1.0)), Value(4.0)}; invoke(t226809, NM(357), SITE(143660), t226810, uint32_t(2)); }); }))); }));
}
// function 138284
Value w15974(const Call& c) { (void)c;     Value p_90557 = c[0]; 
return Value((!equal(get(p_90557, NM(1995), SITE(145632)), TX(197)) || equal(get(p_90557, NM(117), SITE(145633)), TX(13661))));
}
// pick 138387
Value w15979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_90581 = ({ const Value t229270 = self; Value t229269 = get(t229270, NM(1821), SITE(145744)); if (!truthy(t229269)) { t229269 = Value(object()); set(t229270, NM(1821), t229269, SITE(145745)); } t229269; }); Value L2_90582 = ({ const Value t229273 = ({ const Value t229271 = global(NM(2), SITE(145746)); ({ const Value t229272[] = {get(self, NM(3517), SITE(145747))}; invoke(t229271, NM(421), SITE(145748), t229272, uint32_t(1)); }); }); ({ const Value t229274[] = {Value(function(w15980, "", 1, {self}, 2))}; invoke(t229273, NM(4), SITE(145749), t229274, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_90582, SITE(145750)))) {
return null;
}
Value old3_90583 = ({ const Value t229275 = L2_90582; ({ const Value t229276[] = {Value(function(w15981, "", 1, {H6_90581}, 2))}; invoke(t229275, NM(4), SITE(145751), t229276, uint32_t(1)); }); }); double base9_90584 = num((truthy(lengthOf(old3_90583, SITE(145755))) ? ({ const Value t229277 = global(NM(39), SITE(145752)); ({ Arr* t229278 = array(1); spread(t229278, ({ const Value t229279 = old3_90583; ({ const Value t229280[] = {Value(function(w15982, "", 1, {H6_90581}, 2))}; invoke(t229279, NM(41), SITE(145753), t229280, uint32_t(1)); }); })); const Value t229278r = invoke(t229277, NM(259), SITE(145754), t229278->a, uint32_t(t229278->n)); keep(t229278); t229278r; }); }) : Value(0.0)));
for (Walk t229281(L2_90582); t229281.next();) { Value k2_90595 = t229281.now();
(void)({ const Value t229283 = H6_90581; const Value t229284 = k2_90595; Value t229282 = element(t229283, t229284); if (!truthy(t229282)) { t229282 = listed({Value(base9_90584), Value(0.0)}); put(t229283, t229284, t229282); } t229282; });
}
double few_90585 = num(({ const Value t229285 = global(NM(39), SITE(145756)); ({ Arr* t229286 = array(1); spread(t229286, ({ const Value t229287 = L2_90582; ({ const Value t229288[] = {Value(function(w15983, "", 1, {H6_90581}, 2))}; invoke(t229287, NM(41), SITE(145757), t229288, uint32_t(1)); }); })); const Value t229286r = invoke(t229285, NM(259), SITE(145758), t229286->a, uint32_t(t229286->n)); keep(t229286); t229286r; }); })); Value late_90586 = ({ const Value t229294 = ({ const Value t229292 = ({ const Value t229290 = ({ Arr* t229289 = array(1); spread(t229289, L2_90582); Value{t229289}; }); ({ const Value t229291[] = {Value(function(w15984, "", 1, {H6_90581}, 2))}; invoke(t229290, NM(4), SITE(145759), t229291, uint32_t(1)); }); }); ({ const Value t229293[] = {Value(function(w15985, "", 2, {H6_90581}, 2))}; invoke(t229292, NM(21), SITE(145760), t229293, uint32_t(1)); }); }); ({ const Value t229295[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L2_90582, SITE(145761))) / 3.0)) | i32(0.0))))}; invoke(t229294, NM(197), SITE(145762), t229295, uint32_t(2)); }); }); Value F6_90587 = ({ const Value t229296 = L2_90582; ({ const Value t229297[] = {Value(function(w15986, "", 1, {H6_90581, Value(few_90585)}, 2))}; invoke(t229296, NM(4), SITE(145763), t229297, uint32_t(1)); }); }); Value G15_90588 = ({ const Value t229298 = F6_90587; ({ const Value t229299[] = {Value(function(w15987, "", 1, {late_90586}, 2))}; invoke(t229298, NM(4), SITE(145764), t229299, uint32_t(1)); }); }); Value N8_90589 = ({ const Value t229300 = F6_90587; ({ const Value t229301[] = {Value(function(w15988, "", 1, {late_90586}, 2))}; invoke(t229300, NM(4), SITE(145765), t229301, uint32_t(1)); }); });
Value from3_90590 = (truthy(lengthOf(G15_90588, SITE(145767))) ? G15_90588 : (truthy(lengthOf(N8_90589, SITE(145766))) ? N8_90589 : F6_90587)); Value k_90591 = element(from3_90590, double(i32(({ Value t229303 = ({ const Value t229302 = self; invoke(t229302, NM(1250), SITE(145768), nullptr, uint32_t(0)); }); (num(t229303) * num(lengthOf(from3_90590, SITE(145769)))); })) | i32(0.0)));
(void)({ const Value t229306 = listed({Value((few_90585 + 1.0)), ({ const Value t229305 = add(({ const Value t229304 = get(H6_90581, NM(6), SITE(145770)); truthy(t229304) ? t229304 : Value(0.0); }), Value(1.0)); set(H6_90581, NM(6), t229305, SITE(145771)); t229305; })}); put(H6_90581, k_90591, t229306); t229306; });
(void)({ Value t229308; t229308 = ({ const Value t229309 = self; const Value t229310 = get(t229309, NM(2680), SITE(145772)); if (t229310.none()) goto L229307; ({ const Value t229311[] = {H6_90581}; call(t229310, t229309, t229311, uint32_t(1)); }); }); L229307: t229308; });
return k_90591;
}
// function 138545
Value w16008(const Call& c) { (void)c;   const Value c2_90655 = c.fn->held_()[0];  Value b_90656 = c[0]; 
return ({ const Value t229524 = b_90656; !truthy(t229524) ? t229524 : ({ const Value t229523[] = {Value(function(w16009, "", 2, {c2_90655, b_90656}, 2))}; construct(global(NM(2773), SITE(145999)), t229523, uint32_t(1)); }); });
}
// n3 138939
Value f16039(double k_90827, double p_90828, Value t_90818) { Globals& G = *now_; 
return ({ const Value t230139[] = {Value(83.0), Value(k_90827), Value((num(t_90818) / p_90828))}; call(G.noise_30, undefined, t230139, uint32_t(3)); });
}
// function 139462
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value w_91100 = c[0]; 
return element(G.DUO_4214, w_91100);
}
// function 141136
Value w16263(const Call& c) { (void)c;     Value a2_91898 = c[0]; Value b_91899 = c[1]; 
return Value(({ Value t233172 = element(b_91899, 1.0); (num(t233172) - num(element(a2_91898, 1.0))); }));
}
// X 141226
Value f16281(Value q2_92025, Value box10_92010, Value K_92008, Value s2_92012, Value k_92013) { 
return ({ Value t233390 = ({ Value t233389 = get(box10_92010, NM(0), SITE(149432)); add(t233389, Value(({ Value t233388 = get(box10_92010, NM(30), SITE(149433)); (num(t233388) * num(get(K_92008, NM(6), SITE(149434)))); }))); }); add(t233390, Value(((num(q2_92025) - num(s2_92012)) * num(k_92013)))); });
}
// word 141316
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_92082 = get(self, NM(102), SITE(149481));
if (truthy(({ const bool t233454 = !truthy(h4_92082); t233454 ? Value(t233454) : get(self, NM(326), SITE(149482)); }))) {
return null;
}
return (less(get(h4_92082, NM(2727), SITE(149488)), Value(0.15), 1) ? TX(13740) : (less(get(h4_92082, NM(2707), SITE(149487)), Value(0.1), 1) ? TX(13741) : (less(get(h4_92082, NM(468), SITE(149486)), Value(0.3), 1) ? TX(13742) : (less(get(h4_92082, NM(1162), SITE(149485)), Value(0.1), 1) ? TX(13743) : (less(get(h4_92082, NM(1236), SITE(149484)), Value(0.02), 1) ? TX(13744) : (less(get(h4_92082, NM(245), SITE(149483)), Value((-4.0)), 0) ? TX(13745) : TX(13746)))))));
}
// function 142571
Value w16418(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92478 = c.fn->held_()[0]; const double n3_92595 = num(c.fn->held_()[1]); const Value range3_92523 = c.fn->held_()[2]; const double e_92502 = num(c.fn->held_()[3]); const double y2_92590 = num(c.fn->held_()[4]); Box* X_92597 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_92514 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_92515 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_92517 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value L2_92591 = c.fn->held_()[9]; const double gap3_92596 = num(c.fn->held_()[10]);  const Value t235221 = listOf(c[0]); Value s2_92606 = element(t235221, 0.0); Value c2_92607 = element(t235221, 3.0); Value sign4_92608 = element(t235221, 4.0); Value k_92609 = c[1]; 
(void)({ const Value t235223 = ({ const Value t235222 = c2_92607; truthy(t235222) ? t235222 : get(G.C_113, NM(59), SITE(151619)); }); set(x_92478, NM(49), t235223, SITE(151620)); t235223; });
if (truthy(({ const bool t235225 = equal(k_92609, Value(n3_92595)); !t235225 ? Value(t235225) : ({ const double t235224 = n3_92595; truthy(t235224) ? Value(t235224) : Value(equal(s2_92606, range3_92523)); }); }))) {
{
(void)({ const Value t235226 = TX(32); set(x_92478, NM(52), t235226, SITE(151621)); t235226; });
(void)({ const Value t235227 = x_92478; ({ const Value t235228[] = {s2_92606, Value(e_92502), Value(y2_92590)}; invoke(t235227, NM(53), SITE(151622), t235228, uint32_t(3)); }); });
(void)({ const Value t235229 = TX(35); set(x_92478, NM(52), t235229, SITE(151623)); t235229; });
}
} else {
{
if (truthy(({ const Value t235230 = sign4_92608; !truthy(t235230) ? t235230 : s2_92606; }))) {
(void)({ const Value t235231[] = {X_92597->v, Value(y2_92590)}; call(sign4_92608, undefined, t235231, uint32_t(2)); });
}
if (truthy(({ const Value t235232 = pour_92514->v; !truthy(t235232) ? t235232 : Value(equal(s2_92606, fuel2_92515->v)); }))) {
{
(void)({ const Value t235233[] = {X_92597->v, Value(y2_92590)}; call(level2_92517->v, undefined, t235233, uint32_t(2)); });
(void)({ const Value t235234 = TX(13833); set(x_92478, NM(49), t235234, SITE(151624)); t235234; });
}
}
(void)({ const Value t235235 = x_92478; ({ const Value t235236[] = {s2_92606, ({ Value t235237 = X_92597->v; add(t235237, Value((truthy(sign4_92608) ? 16.0 : 0.0))); }), Value(y2_92590)}; invoke(t235235, NM(53), SITE(151625), t235236, uint32_t(3)); }); });
}
}
(void)(X_92597->v = ({ Value t235238 = X_92597->v; add(t235238, add(f16413(element(L2_92591, k_92609), x_92478), Value(gap3_92596))); }));
return undefined;
}
// mid6 144161
Value f16563(Value l2_92962) { 
return ({ Value t236183 = ({ const Value t236181 = ({ Arr* t236180 = array(1); spread(t236180, l2_92962); Value{t236180}; }); ({ const Value t236182[] = {Value(function(w16564, "", 2, {}, 2))}; invoke(t236181, NM(21), SITE(152378), t236182, uint32_t(1)); }); }); element(t236183, std::floor(((num(lengthOf(l2_92962, SITE(152379))) - 1.0) / 2.0))); });
}
// plain10 144293
Value w16599(const Call& c) { (void)c;     Value car3_93024 = c[0]; Value x_93025 = c[1]; 
return Value(({ Value t236289 = ({ const Value t236287 = get(x_93025, NM(201), SITE(152445)); !t236287.none() ? t236287 : Value(1.0); }); less(t236289, Value((0.35 - ((0.3 * num(({ const Value t236288 = get(car3_93024, NM(1900), SITE(152446)); truthy(t236288) ? t236288 : Value(0.0); }))) / 100.0))), 3); }));
}
// southern 146459
Value w16845(const Call& c) { (void)c;     Value s2_93492 = c[0]; 
return made(SHAPE(2323), {Value(Jpow(({ Value t237814 = add(get(get(s2_93492, NM(1839), SITE(153643)), NM(1940), SITE(153644)), Value(2.0)); (num(t237814) / num(add(get(get(s2_93492, NM(1839), SITE(153645)), NM(942), SITE(153646)), Value(5.0)))); }), 1.5)), ({ Value t237816 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t237816, ({ const Value t237815 = get(get(s2_93492, NM(1852), SITE(153647)), NM(2023), SITE(153648)); truthy(t237815) ? t237815 : Value(0.0); })); })});
}
// engine 146794
Value w16960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93719 = c[0]; Value arg_93720 = c[1]; 
return ({ const Value t238846 = ({ const Value t238842 = G.W7_4557; ({ const Value t238843[] = {s2_93719, arg_93720}; invoke(t238842, NM(1830), SITE(154731), t238843, uint32_t(2)); }); }); truthy(t238846) ? t238846 : ({ const Value t238844 = G.V2_4556; ({ const Value t238845[] = {s2_93719}; invoke(t238844, NM(2113), SITE(154732), t238845, uint32_t(1)); }); }); });
}
// pumping 147828
Value w17111(const Call& c) { (void)c;     Value t_94048 = c[0]; Value s2_94049 = c[1]; 
return (({ Value t239801 = get(s2_94049, NM(859), SITE(155951)); !equal(t239801, ({ 0.0; undefined; })); }) ? get(s2_94049, NM(859), SITE(155950)) : Value((Jmod(num(t_94048), 53.0) > 43.0)));
}
// constructor 148115
Value w17140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t240172[] = {null}; superCall(self, c.fn, t240172, uint32_t(1), fresh); });
(void)({ const double t240173 = 1.0; set(get(self, NM(1638), SITE(156260)), NM(2443), Value(t240173), SITE(156261)); t240173; });
return self;
}
// function 148210
Value w17144(const Call& c) { (void)c;     Value c2_94181 = c[0]; 
Value w_94182 = get(get(c2_94181, NM(1471), SITE(156277)), NM(317), SITE(156278));
(void)({ const Value t240183 = get(c2_94181, NM(1471), SITE(156279)); ({ Arr* t240184 = array(3); t240184->push(get(c2_94181, NM(0), SITE(156280))); t240184->push(made(SHAPE(2405), {({ const Value t240185 = get(get(c2_94181, NM(64), SITE(156281)), NM(28), SITE(156282)); truthy(t240185) ? t240185 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_94181, NM(64), SITE(156283)), NM(311), SITE(156284))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t240184, w_94182); const Value t240184r = invoke(t240183, NM(1881), SITE(156285), t240184->a, uint32_t(t240184->n)); keep(t240184); t240184r; }); });
const Value t240186 = listOf(w_94182); Value a2_94183 = element(t240186, 0.0); Value b_94184 = element(t240186, 1.0); Value W8_94185 = element(t240186, 2.0); Value H6_94186 = element(t240186, 3.0); double u_94187 = (Jmod(num(get(c2_94181, NM(104), SITE(156286))), 9.0) / 7.0);
if (truthy(get(get(c2_94181, NM(64), SITE(156287)), NM(3726), SITE(156288)))) {
{
(void)({ const Value t240187 = TX(14684); set(get(c2_94181, NM(0), SITE(156289)), NM(49), t240187, SITE(156290)); t240187; });
(void)({ const Value t240188 = get(c2_94181, NM(0), SITE(156291)); ({ const Value t240189[] = {add(a2_94183, Value(3.0)), add(b_94184, Value(3.0)), Value((num(W8_94185) - 6.0)), Value(17.0)}; invoke(t240188, NM(243), SITE(156292), t240189, uint32_t(4)); }); });
(void)({ const Value t240190 = get(c2_94181, NM(584), SITE(156293)); ({ const Value t240191[] = {add(a2_94183, Value((num(W8_94185) / 2.0))), add(b_94184, Value(15.0)), Value(function(w17145, "", 1, {c2_94181}, 2))}; invoke(t240190, NM(6), SITE(156294), t240191, uint32_t(3)); }); });
}
}
if ((u_94187 < 1.0)) {
{
(void)({ const Value t240192 = TX(14685); set(get(c2_94181, NM(0), SITE(156295)), NM(49), t240192, SITE(156296)); t240192; });
(void)({ const Value t240193 = get(c2_94181, NM(0), SITE(156297)); ({ const Value t240194[] = {({ Value t240195 = add(a2_94183, Value(6.0)); add(t240195, Value(((num(W8_94185) - 12.0) * u_94187))); }), add(b_94184, Value(22.0)), Value(1.4), Value((num(H6_94186) - 36.0))}; invoke(t240193, NM(243), SITE(156298), t240194, uint32_t(4)); }); });
}
}
return undefined;
}
// run8 148609
Value w17241(const Call& c) { (void)c;     Value G15_94323 = c[0]; 
return Value(({ double t240428 = (truthy(({ const Value t240423 = get(G15_94323, NM(2062), SITE(156530)); !truthy(t240423) ? t240423 : get(G15_94323, NM(530), SITE(156531)); })) ? (({ double t240422 = ({ Value t240421 = get(G15_94323, NM(110), SITE(156527)); (num(t240421) - num(get(G15_94323, NM(1842), SITE(156528)))); }); (t240422 + (num(get(G15_94323, NM(747), SITE(156529))) / 2.0)); }) + 0.1) : 0.0); double t240429 = ({ Value t240425 = ({ Value t240424 = get(get(G15_94323, NM(336), SITE(156532)), NM(0), SITE(156533)); add(t240424, Value((num(get(get(G15_94323, NM(336), SITE(156534)), NM(108), SITE(156535))) * 0.6))); }); (num(t240425) - num(get(G15_94323, NM(110), SITE(156536)))); }); Jmax(Jmax(Jmax(1.95, t240428), t240429), ({ double t240427 = ({ Value t240426 = get(G15_94323, NM(110), SITE(156537)); (num(t240426) - num(get(get(G15_94323, NM(513), SITE(156538)), NM(0), SITE(156539)))); }); (t240427 + (num(get(get(G15_94323, NM(513), SITE(156540)), NM(108), SITE(156541))) * 0.6)); })); }));
}
// function 149208
Value w17290(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94484 = c.fn->held_()[0];  Value p_94485 = c[0]; 
return ({ const Value t240951[] = {p_94485, get(c2_94484, NM(104), SITE(156836)), get(c2_94484, NM(64), SITE(156837))}; call(G.stove_4656, undefined, t240951, uint32_t(3)); });
}
// function 149227
Value w17299(const Call& c) { Globals& G = *now_; (void)c;   const double a2_94497 = num(c.fn->held_()[0]); const double R3_94498 = num(c.fn->held_()[1]);  Value p_94500 = c[0]; 
(void)({ const Value t240978 = p_94500; ({ const Value t240979[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3725)}; invoke(t240978, NM(108), SITE(156877), t240979, uint32_t(5)); }); });
Value l_94502 = ({ const Value t240980 = listed({Value(0.0), Value(M_PI)}); ({ const Value t240981[] = {Value(function(w17301, "", 2, {Value(a2_94497)}, 2))}; invoke(t240980, NM(21), SITE(156878), t240981, uint32_t(1)); }); });
(void)f17300(element(l_94502, 0.0), a2_94497, R3_94498, p_94500);
(void)({ const Value t240982 = p_94500; ({ const Value t240983[] = {Value(0.0), Value(0.0), Value(0.075), TX(14797)}; invoke(t240982, NM(94), SITE(156879), t240983, uint32_t(4)); }); });
(void)({ const Value t240984 = p_94500; ({ const Value t240985[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4647}; invoke(t240984, NM(94), SITE(156880), t240985, uint32_t(4)); }); });
(void)f17300(element(l_94502, 1.0), a2_94497, R3_94498, p_94500);
return undefined;
}
// function 149612
Value w17380(const Call& c) { (void)c;     Value c2_94722 = c[0]; 
return ({ const Value t241542 = get(c2_94722, NM(957), SITE(157300)); truthy(t241542) ? t241542 : get(get(c2_94722, NM(404), SITE(157301)), NM(1114), SITE(157302)); });
}
// function 149620
Value w17385(const Call& c) { (void)c;      
return Value(1.0);
}
// LIVE 149635
Value w17394(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_4756;
}
// key 149668
Value w17422(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_4712;
}
// function 150039
Value w17442(const Call& c) { (void)c;     Value c2_94747 = c[0]; 
double u_94748 = (Jmod(num(get(c2_94747, NM(104), SITE(157322))), 27.0) / 5.0); const Value t241573 = c2_94747; needObject(t241573); Value P14_94749 = get(t241573, NM(614), SITE(157323)); Value V3_94750 = get(t241573, NM(2101), SITE(157324)); Value X_94751 = get(t241573, NM(90), SITE(157325));
if (((u_94748 < 1.0) && !truthy(({ const Value t241574 = listed({TX(1950), TX(3093)}); ({ const Value t241575[] = {get(P14_94749, NM(909), SITE(157326))}; invoke(t241574, NM(249), SITE(157327), t241575, uint32_t(1)); }); })))) {
{
double L2_94752 = ({ Value t241576 = get(P14_94749, NM(272), SITE(157328)); (num(t241576) - num(get(P14_94749, NM(37), SITE(157329)))); });
(void)({ const Value t241577 = get(c2_94747, NM(0), SITE(157330)); invoke(t241577, NM(54), SITE(157331), nullptr, uint32_t(0)); });
(void)({ const Value t241578 = get(c2_94747, NM(0), SITE(157332)); invoke(t241578, NM(141), SITE(157333), nullptr, uint32_t(0)); });
Value z0_94753 = ({ const Value t241579[] = {Value(({ Value t241580 = element(get(P14_94749, NM(423), SITE(157334)), 0.0); (num(t241580) - (equal(get(P14_94749, NM(909), SITE(157335)), TX(1781)) ? 0.6 : 0.4)); }))}; call(X_94751, undefined, t241579, uint32_t(1)); }); Value bin_94754 = ({ const Value t241582 = get(get(P14_94749, NM(6), SITE(157336)), NM(3057), SITE(157337)); !truthy(t241582) ? t241582 : Value(Jmin(num(z0_94753), num(({ const Value t241581[] = {Value((num(get(get(get(P14_94749, NM(6), SITE(157338)), NM(3057), SITE(157339)), NM(0), SITE(157340))) - 0.04))}; call(X_94751, undefined, t241581, uint32_t(1)); })))); });
(void)({ const Value t241583 = get(c2_94747, NM(0), SITE(157341)); ({ const Value t241584[] = {Value(0.0), Value(0.0), ({ const Value t241585 = bin_94754; !t241585.none() ? t241585 : z0_94753; }), get(V3_94750, NM(67), SITE(157342))}; invoke(t241583, NM(235), SITE(157343), t241584, uint32_t(4)); }); });
if (truthy(({ const Value t241586 = bin_94754; !truthy(t241586) ? t241586 : Value(less(z0_94753, bin_94754, 1)); }))) {
(void)({ const Value t241587 = get(c2_94747, NM(0), SITE(157344)); ({ const Value t241588[] = {bin_94754, Value(0.0), Value((num(z0_94753) - num(bin_94754))), Value(({ Value t241589 = get(V3_94750, NM(67), SITE(157345)); (num(t241589) - (1.1 * num(get(V3_94750, NM(117), SITE(157346))))); }))}; invoke(t241587, NM(235), SITE(157347), t241588, uint32_t(4)); }); });
}
if (truthy(({ const Value t241590 = get(P14_94749, NM(2113), SITE(157348)); !truthy(t241590) ? t241590 : Value(!equal(get(P14_94749, NM(909), SITE(157349)), TX(1781))); }))) {
(void)({ const Value t241591 = get(c2_94747, NM(0), SITE(157350)); ({ const Value t241592[] = {({ const Value t241593[] = {add(element(get(P14_94749, NM(423), SITE(157351)), 1.0), Value(0.4))}; call(X_94751, undefined, t241593, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t241596 = ({ const Value t241594[] = {Value((num(get(P14_94749, NM(2113), SITE(157352))) - 0.12))}; call(X_94751, undefined, t241594, uint32_t(1)); }); (num(t241596) - num(({ const Value t241595[] = {add(element(get(P14_94749, NM(423), SITE(157353)), 1.0), Value(0.4))}; call(X_94751, undefined, t241595, uint32_t(1)); }))); }))), get(V3_94750, NM(67), SITE(157354))}; invoke(t241591, NM(235), SITE(157355), t241592, uint32_t(4)); }); });
}
(void)({ const Value t241597 = get(c2_94747, NM(0), SITE(157356)); invoke(t241597, NM(262), SITE(157357), nullptr, uint32_t(0)); });
(void)({ const Value t241598 = get(c2_94747, NM(584), SITE(157358)); ({ const Value t241599[] = {({ const Value t241600[] = {Value(0.0)}; call(X_94751, undefined, t241600, uint32_t(1)); }), Value(({ Value t241601 = get(V3_94750, NM(67), SITE(157359)); (num(t241601) - (0.55 * num(get(V3_94750, NM(117), SITE(157360))))); })), Value(function(w17443, "", 1, {c2_94747, P14_94749, Value(L2_94752), Value(u_94748)}, 2))}; invoke(t241598, NM(6), SITE(157361), t241599, uint32_t(3)); }); });
(void)({ const Value t241602 = TX(1433); set(get(c2_94747, NM(0), SITE(157362)), NM(49), t241602, SITE(157363)); t241602; });
(void)({ const Value t241603 = get(c2_94747, NM(0), SITE(157364)); invoke(t241603, NM(61), SITE(157365), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 150090
Value w17450(const Call& c) { (void)c;     Value c2_94771 = c[0]; 
if (!equal(get(get(c2_94771, NM(614), SITE(157424)), NM(909), SITE(157425)), TX(3093))) {
return undefined;
}
const Value t241671 = get(c2_94771, NM(2101), SITE(157426)); needObject(t241671); Value k_94772 = get(t241671, NM(117), SITE(157427)); Value B12_94773 = get(t241671, NM(67), SITE(157428)); Value w_94774 = get(t241671, NM(30), SITE(157429)); double L2_94775 = (num(w_94774) / num(k_94772)); double S03_94776 = (L2_94775 * 0.1); double T03_94777 = (L2_94775 * 0.56); Value u_94778 = ({ const Value t241672 = get(get(c2_94771, NM(64), SITE(157430)), NM(2182), SITE(157431)); truthy(t241672) ? t241672 : Value(0.0); });
if (truthy(u_94778)) {
(void)({ const Value t241673 = get(c2_94771, NM(584), SITE(157432)); ({ const Value t241674[] = {Value(0.0), B12_94773, Value(function(w17451, "", 1, {Value(S03_94776), u_94778, c2_94771}, 2))}; invoke(t241673, NM(6), SITE(157433), t241674, uint32_t(3)); }); });
}
if (({ Value t241675 = get(get(c2_94771, NM(64), SITE(157434)), NM(1676), SITE(157435)); !equal(t241675, ({ 0.0; undefined; })); })) {
(void)({ const Value t241676 = get(c2_94771, NM(584), SITE(157436)); ({ const Value t241677[] = {Value(((T03_94777 + 0.1) * num(k_94772))), Value((num(B12_94773) - (2.4 * num(k_94772)))), Value(function(w17452, "", 1, {c2_94771}, 2))}; invoke(t241676, NM(6), SITE(157437), t241677, uint32_t(3)); }); });
}
return undefined;
}
// trestle 150317
Value w17489(const Call& c) { (void)c;     Value p_94884 = c[0]; 
(void)({ const Value t241968 = p_94884; ({ const Value t241969[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t241968, NM(289), SITE(157664), t241969, uint32_t(3)); }); });
for (Walk t241970(listed({Value(0.16), Value(1.2)})); t241970.next();) { Value a2_94885 = t241970.now();
{
(void)({ const Value t241971 = p_94884; ({ const Value t241972[] = {listed({listed({Value((num(a2_94885) - 0.1)), Value(0.0)}), listed({a2_94885, Value(0.74)})}), TX(3798), Value(0.04)}; invoke(t241971, NM(168), SITE(157665), t241972, uint32_t(3)); }); });
(void)({ const Value t241973 = p_94884; ({ const Value t241974[] = {listed({listed({add(a2_94885, Value(0.14)), Value(0.0)}), listed({add(a2_94885, Value(0.04)), Value(0.74)})}), TX(3798), Value(0.04)}; invoke(t241973, NM(168), SITE(157666), t241974, uint32_t(3)); }); });
(void)({ const Value t241975 = p_94884; ({ const Value t241976[] = {listed({listed({Value((num(a2_94885) - 0.06)), Value(0.3)}), listed({add(a2_94885, Value(0.1)), Value(0.3)})}), TX(3733), Value(0.03)}; invoke(t241975, NM(168), SITE(157667), t241976, uint32_t(3)); }); });
}
}
(void)({ const Value t241977 = p_94884; ({ const Value t241978[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t241979 = p_94884; ({ const Value t241980[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(14899)}), listed({Value(1.0), TX(14900)})}; invoke(t241979, NM(201), SITE(157668), t241980, uint32_t(6)); }); })}; invoke(t241977, NM(108), SITE(157669), t241978, uint32_t(5)); }); });
(void)({ const Value t241981 = p_94884; ({ const Value t241982[] = {Value(1.3), Value(0.77), Value(0.02), TX(3596)}; invoke(t241981, NM(94), SITE(157670), t241982, uint32_t(4)); }); });
(void)({ const Value t241983 = p_94884; ({ const Value t241984[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(14901), Value(0.0)}; invoke(t241983, NM(108), SITE(157671), t241984, uint32_t(6)); }); });
(void)({ const Value t241985 = listed({listed({Value(0.44), TX(3813), TX(14902)}), listed({Value(0.66), TX(14903), TX(14904)}), listed({Value(0.88), TX(3918), TX(14905)})}); ({ const Value t241986[] = {Value(function(w17490, "", 2, {p_94884}, 2))}; invoke(t241985, NM(12), SITE(157672), t241986, uint32_t(1)); }); });
return undefined;
}
// shell4 150358
Value w17496(const Call& c) { (void)c;     Value p_94903 = c[0]; 
(void)({ const Value t242038 = p_94903; ({ const Value t242039[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3775)}; invoke(t242038, NM(108), SITE(157696), t242039, uint32_t(5)); }); });
(void)({ const Value t242040 = p_94903; ({ const Value t242041[] = {Value(0.1), Value(0.09), Value(function(w17497, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t242040, NM(410), SITE(157697), t242041, uint32_t(6)); }); });
(void)({ const Value t242042 = p_94903; ({ const Value t242043[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3975), Value(0.006)}; invoke(t242042, NM(168), SITE(157698), t242043, uint32_t(3)); }); });
(void)({ const Value t242044 = p_94903; ({ const Value t242045[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3975), Value(0.006)}; invoke(t242044, NM(168), SITE(157699), t242045, uint32_t(3)); }); });
(void)({ const Value t242046 = p_94903; ({ const Value t242047[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(3973), Value(1.0), Value(0.004)}; invoke(t242046, NM(108), SITE(157700), t242047, uint32_t(7)); }); });
(void)({ const Value t242048 = p_94903; ({ const Value t242049[] = {TX(3988), Value(0.255), Value(0.063), Value(0.03), TX(4056)}; invoke(t242048, NM(104), SITE(157701), t242049, uint32_t(5)); }); });
(void)({ const Value t242050 = p_94903; ({ const Value t242051[] = {TX(14919), Value(0.255), Value(0.034), Value(0.024), TX(4056)}; invoke(t242050, NM(104), SITE(157702), t242051, uint32_t(5)); }); });
return undefined;
}
// function 150810
Value w17522(const Call& c) { (void)c;   const double o_94974 = num(c.fn->held_()[0]); const Value t_94972 = c.fn->held_()[1]; const Value s2_94971 = c.fn->held_()[2];  Value p_94977 = c[0]; 
return ({ const Value t242275 = p_94977; ({ const Value t242276[] = {Value(0.0), Value(0.0), Value(function(w17523, "", 1, {Value(o_94974)}, 2)), Value(({ double t242279 = (0.02 * std::sin((num(t_94972) * 0.8))); (t242279 + ({ double t242278 = (num(({ const Value t242277 = get(s2_94971, NM(2088), SITE(157834)); truthy(t242277) ? t242277 : Value(0.0); })) * 0.2); (t242278 * std::sin((num(t_94972) * 5.0))); })); }))}; invoke(t242275, NM(410), SITE(157835), t242276, uint32_t(4)); }); });
}
// at 151096
Value w17581(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_95118 = c.fn->held_()[0]; const Value w_95116 = c.fn->held_()[1]; const Value P14_95115 = c.fn->held_()[2];  Value t_95119 = c[0]; 
Value u_95120 = ({ const Value t242683[] = {Value(((num(t_95119) - num(t0_95118)) / 1.6))}; call(G.clamp37_4720, undefined, t242683, uint32_t(1)); }); double v_95121 = (num(t_95119) - num(t0_95118));
return made(SHAPE(2425), {({ const Value t242684 = w_95116; ({ const Value t242685[] = {t_95119}; invoke(t242684, NM(6), SITE(158171), t242685, uint32_t(1)); }); }), (truthy(({ const Value t242686[] = {t_95119, t0_95118, add(t0_95118, Value(2.2))}; call(G.on5_4726, undefined, t242686, uint32_t(3)); })) ? listed({Value(function(w17582, "", 1, {P14_95115, u_95120, Value(v_95121)}, 2))}) : Value(array()))});
}
// function 151105
Value w17585(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95126 = c[0]; 
const Value t242697 = c2_95126; needObject(t242697); Value P14_95127 = get(t242697, NM(614), SITE(158179)); Value x_95128 = add(get(get(get(P14_95127, NM(6), SITE(158180)), NM(849), SITE(158181)), NM(0), SITE(158182)), Value(0.9)); Value w_95129 = ({ const Value t242698[] = {TX(2726), get(P14_95127, NM(426), SITE(158183)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t242698, uint32_t(3)); });
(void)({ const Value t242701 = ({ const Value t242699 = w_95129; ({ const Value t242700[] = {x_95128, Value(1.0)}; invoke(t242699, NM(898), SITE(158184), t242700, uint32_t(2)); }); }); ({ const Value t242702[] = {Value(1.0)}; invoke(t242701, NM(625), SITE(158185), t242702, uint32_t(1)); }); });
Value t0_95130 = get(w_95129, NM(104), SITE(158186));
(void)({ const Value t242711 = ({ const Value t242709 = ({ const Value t242707 = ({ const Value t242705 = ({ const Value t242703 = w_95129; ({ const Value t242704[] = {TX(780), Value(3.2), made(SHAPE(2441), {TX(771), made(SHAPE(889), {listed({Value(0.12), Value(0.34)})})})}; invoke(t242703, NM(902), SITE(158187), t242704, uint32_t(3)); }); }); ({ const Value t242706[] = {TX(51), Value(0.8)}; invoke(t242705, NM(902), SITE(158188), t242706, uint32_t(2)); }); }); ({ const Value t242708[] = {TX(752), Value(1.8), made(SHAPE(840), {made(SHAPE(864), {Value((-0.3))})})}; invoke(t242707, NM(902), SITE(158189), t242708, uint32_t(3)); }); }); ({ const Value t242710[] = {get(P14_95127, NM(426), SITE(158190)), Value(1.0)}; invoke(t242709, NM(898), SITE(158191), t242710, uint32_t(2)); }); }); invoke(t242711, NM(65), SITE(158192), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95129, NM(104), SITE(158193)), Value(array()), Value(array()), Value(function(w17586, "at", 1, {w_95129}, 2))});
}
// play 151710
Value w17703(const Call& c) { (void)c;   const Value d_95439 = c.fn->held_()[0];  Value c2_95442 = c[0]; 
return f5291(c2_95442, d_95439);
}
// function 152863
Value w17760(const Call& c) { Globals& G = *now_; (void)c;     Value t_95613 = c[0]; 
return Value(less(t_95613, Value(G.HALF7_4846), 1));
}
// up6 153533
double f17879(Value t_95935, double b_95928, double UP3_95929, Value t3_95932, double DOWN4_95933) { Globals& G = *now_; 
return ({ double t244627 = (0.62 * num(({ const Value t244625[] = {Value(((num(t_95935) - b_95928) / UP3_95929))}; call(G.clamp41_4854, undefined, t244625, uint32_t(1)); }))); (t244627 * (1.0 - num(({ const Value t244626[] = {t_95935, add(t3_95932, Value(0.05)), add(t3_95932, Value(DOWN4_95933))}; call(G.S23_4858, undefined, t244626, uint32_t(3)); })))); });
}
// function 153553
Value w17890(const Call& c) { (void)c;     Value c2_95953 = c[0]; 
return Value((less(get(c2_95953, NM(82), SITE(159509)), Value(1.0), 3) && less(get(c2_95953, NM(82), SITE(159510)), Value(4.0), 0)));
}
// duck 154010
Value w17946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_4879, NM(81), SITE(159831)), NM(160), SITE(159832))) ? ({ const Value t245011[] = {Value(G.UNDER2_4888)}; call(G.db4_4884, undefined, t245011, uint32_t(1)); }) : Value(1.0));
}
// tune 154072
Value w17962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96105 = c[0]; Value b_96106 = c[1]; 
return undefined;
Value f3_96107 = ({ const Value t245121 = b_96106; ({ const Value t245122[] = {Value(0.0)}; invoke(t245121, NM(3557), SITE(159920), t245122, uint32_t(1)); }); }); double n3_96108 = double(i32((num(get(b_96106, NM(3555), SITE(159921))) * 0.003)) | i32(0.0)); Value e_96109 = Value(array());
Box* top2_96110 = box(Value(0.0));
{ double i_96115 = 0.0;
for (; ({ double t245124 = (i_96115 + n3_96108); less(Value(t245124), lengthOf(f3_96107, SITE(159922)), 2); }); (void)(i_96115 = (i_96115 + n3_96108))) {
{
double s2_96116 = 0.0;
{ double j_96117 = i_96115;
for (; ({ double t245126 = j_96117; (t245126 < (i_96115 + n3_96108)); }); (j_96117 = (j_96117 + 1.0))) {
(void)(s2_96116 = ({ double t245128 = s2_96116; (t245128 + ({ Value t245127 = element(f3_96107, j_96117); (num(t245127) * num(element(f3_96107, j_96117))); })); }));
} }
(void)({ const Value t245129 = e_96109; ({ const Value t245130[] = {Value(s2_96116)}; invoke(t245129, NM(5), SITE(159923), t245130, uint32_t(1)); }); });
if (({ double t245131 = s2_96116; less(Value(t245131), top2_96110->v, 1); })) {
(void)(top2_96110->v = Value(s2_96116));
}
}
} }
double at14_96111 = (num(({ const Value t245132 = e_96109; ({ const Value t245133[] = {Value(function(w17963, "", 1, {Value(reinterpret_cast<uint64_t>(top2_96110), 0)}, 2))}; invoke(t245132, NM(480), SITE(159924), t245133, uint32_t(1)); }); })) * 0.003); Value d_96112 = ({ double t245136 = (at14_96111 - num(get(({ const Value t245134 = self; ({ const Value t245135[] = {k_96105}; invoke(t245134, NM(3772), SITE(159925), t245135, uint32_t(1)); }); }), NM(167), SITE(159926)))); add(Value(t245136), get(self, NM(906), SITE(159927))); });
if ((std::fabs(num(d_96112)) < 0.1)) {
(void)({ const Value t245137 = get(self, NM(1923), SITE(159928)); ({ const Value t245138[] = {d_96112}; invoke(t245137, NM(5), SITE(159929), t245138, uint32_t(1)); }); });
}
Value l_96113 = ({ const Value t245140 = ({ Arr* t245139 = array(1); spread(t245139, get(self, NM(1923), SITE(159930))); Value{t245139}; }); ({ const Value t245141[] = {Value(function(w17964, "", 2, {}, 2))}; invoke(t245140, NM(21), SITE(159931), t245141, uint32_t(1)); }); }); Value m3_96114 = ({ const Value t245142 = element(l_96113, double(i32(num(lengthOf(l_96113, SITE(159932)))) >> (u32(1.0) & 31))); truthy(t245142) ? t245142 : Value(0.0); });
(void)({ const Value t245143 = ((std::fabs(num(m3_96114)) > 0.006) ? m3_96114 : Value(0.0)); set(self, NM(906), t245143, SITE(159933)); t245143; });
}
// function 154272
Value w17979(const Call& c) { (void)c;      
return Value(0.22);
}
// function 154958
Value w18100(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t246724 = get(self, NM(337), SITE(161519)); ({ const Value t246723 = Value(object()); set(t246724, NM(3777), t246723, SITE(161520)); t246723; }); });
return undefined;
}
// function 155228
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96667 = c[0]; 
(void)({ const Value t247097 = p2_96667; ({ const Value t247098[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t247097, NM(289), SITE(161888), t247098, uint32_t(3)); }); });
(void)({ const Value t247099 = p2_96667; ({ const Value t247100[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(3885)}; invoke(t247099, NM(584), SITE(161889), t247100, uint32_t(2)); }); });
(void)({ const Value t247101 = p2_96667; ({ const Value t247102[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(204), Value(0.012)}; invoke(t247101, NM(158), SITE(161890), t247102, uint32_t(7)); }); });
(void)({ const Value t247103 = p2_96667; ({ const Value t247104[] = {TX(15245), TX(15246), G.INK15_4916, Value(0.008)}; invoke(t247103, NM(766), SITE(161891), t247104, uint32_t(4)); }); });
return undefined;
}
// smoke4 155866
Value w18257(const Call& c) { Globals& G = *now_; (void)c;     Value p_96900 = c[0]; Value a2_96901 = c[1]; Value b_96902 = c[2]; Value r_96903 = c[3]; Value col_96904 = c[4]; Value al_96905 = c[5]; Value n3_96906 = c[6]; 
return ({ const Value t247663[] = {p_96900, a2_96901, b_96902, Value(function(w18258, "", 2, {r_96903, col_96904, al_96905, n3_96906}, 2))}; call(G.px2_4978, undefined, t247663, uint32_t(4)); });
}
// on 156309
Value w18314(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97209 = c[0]; Value n3_97210 = c[1]; 
return Value(({ Value t248317 = ({ const Value t248315[] = {get(c2_97209, NM(104), SITE(162642)), element(G.LOTS3_5005, n3_97210), add(element(G.LOTS3_5005, n3_97210), Value(0.16))}; call(G.st_4971, undefined, t248315, uint32_t(3)); }); (num(t248317) * (0.8 + (0.2 * num(({ const Value t248316[] = {get(c2_97209, NM(104), SITE(162643)), add(element(G.LOTS3_5005, n3_97210), Value(0.1)), add(element(G.LOTS3_5005, n3_97210), Value(1.3))}; call(G.st_4971, undefined, t248316, uint32_t(3)); }))))); }));
}
// show 156710
Value w18369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97388 = c[0]; 
Value s2_97389 = get(self, NM(1106), SITE(163040));
if (equal(get(s2_97389, NM(909), SITE(163041)), p_97388)) {
return undefined;
}
(void)({ const Value t248897 = (less(get(s2_97389, NM(562), SITE(163044)), Value(0.5), 1) ? get(s2_97389, NM(909), SITE(163042)) : get(s2_97389, NM(365), SITE(163043))); set(s2_97389, NM(365), t248897, SITE(163045)); t248897; });
(void)({ const Value t248898 = get(self, NM(3810), SITE(163046)); set(s2_97389, NM(3811), t248898, SITE(163047)); t248898; });
(void)({ const Value t248899 = p_97388; set(s2_97389, NM(909), t248899, SITE(163048)); t248899; });
(void)({ const double t248900 = (truthy(get(self, NM(502), SITE(163049))) ? 1.0 : 0.0); set(s2_97389, NM(562), Value(t248900), SITE(163050)); t248900; });
(void)({ const Value t248901 = null; set(self, NM(3810), t248901, SITE(163051)); t248901; });
return undefined;
}
// function 157959
Value w18529(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_98080 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_98081 = c[0]; 
return ({ const Value t250737 = self; ({ const Value t250738[] = {p2_98081, i_98080->v}; invoke(t250737, NM(797), SITE(164586), t250738, uint32_t(2)); }); });
}
// put 158046
Value w18535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98097 = c[0]; 
(void)({ const Value t250768 = get(self, NM(212), SITE(164611)); ({ const Value t250769[] = {TX(4460), get(d_98097, NM(60), SITE(164612))}; invoke(t250768, NM(2249), SITE(164613), t250769, uint32_t(2)); }); });
if (({ Value t250773 = ({ Value t250771; t250771 = ({ const Value t250772 = get(self, NM(766), SITE(164614)); if (t250772.none()) goto L250770; get(t250772, NM(179), SITE(164615)); }); L250770: t250771; }); equal(t250773, get(d_98097, NM(179), SITE(164616))); })) {
{
(void)({ const Value t250774 = d_98097; set(self, NM(766), t250774, SITE(164617)); t250774; });
return undefined;
}
}
(void)({ const Value t250775 = self; ({ const Value t250776[] = {d_98097, ({ Value t250777 = lengthOf(get(d_98097, NM(2178), SITE(164618)), SITE(164619)); f5640(t250777, get(d_98097, NM(2974), SITE(164620))); }), Value(true)}; invoke(t250775, NM(1169), SITE(164621), t250776, uint32_t(3)); }); });
return undefined;
}
// function 158686
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98527 = c[0]; 
(void)({ const Value t251778 = p3_98527; ({ const Value t251779[] = {Value(0.0), Value(0.07), Value(0.065), TX(15268), G.INK21_5095}; invoke(t251778, NM(94), SITE(165119), t251779, uint32_t(5)); }); });
(void)({ const Value t251780 = p3_98527; ({ const Value t251781[] = {Value(0.0), Value(0.07), Value(0.05), TX(4140), Value(0.0)}; invoke(t251780, NM(94), SITE(165120), t251781, uint32_t(5)); }); });
(void)({ const Value t251782 = p3_98527; ({ const Value t251783[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(15810)}; invoke(t251782, NM(108), SITE(165121), t251783, uint32_t(5)); }); });
(void)({ const Value t251784 = p3_98527; ({ const Value t251785[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5095, Value(0.008)}; invoke(t251784, NM(168), SITE(165122), t251785, uint32_t(3)); }); });
return undefined;
}
// back 159135
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value p_98717 = c[0]; Value w_98718 = c[1]; Value h4_98719 = c[2]; 
(void)({ const Value t252227[] = {p_98717, Value((-0.1)), add(w_98718, Value(0.2)), h4_98719, TX(15849), TX(3494)}; call(G.block5_5117, undefined, t252227, uint32_t(6)); });
(void)({ const Value t252228[] = {p_98717, Value(0.7), Value(2.6), Value(1.6), TX(15850)}; call(G.planks3_5124, undefined, t252228, uint32_t(5)); });
for (Walk t252229(listed({Value(0.12), Value(1.02)})); t252229.next();) { Value y_98720 = t252229.now();
(void)({ const Value t252230 = p_98717; ({ const Value t252231[] = {Value(0.72), y_98720, Value(2.56), Value(0.1), TX(15851), G.INK21_5095}; invoke(t252230, NM(108), SITE(165312), t252231, uint32_t(6)); }); });
}
for (Walk t252232(listed({Value(0.13), Value(1.03)})); t252232.next();) { Value y_98721 = t252232.now();
{
(void)({ const Value t252233 = p_98717; ({ const Value t252234[] = {Value(0.6), y_98721, Value(0.5), Value(0.07), TX(5232), G.INK21_5095, Value(0.02)}; invoke(t252233, NM(108), SITE(165313), t252234, uint32_t(7)); }); });
(void)({ const Value t252235 = p_98717; ({ const Value t252236[] = {Value(1.02), add(y_98721, Value(0.035)), Value(0.014), TX(1679), Value(0.0)}; invoke(t252235, NM(94), SITE(165314), t252236, uint32_t(5)); }); });
}
}
(void)({ const Value t252237 = p_98717; ({ const Value t252238[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(3908), G.INK21_5095, Value(0.015)}; invoke(t252237, NM(108), SITE(165315), t252238, uint32_t(7)); }); });
(void)({ const Value t252239 = p_98717; ({ const Value t252240[] = {Value(1.96), Value(0.9), Value(0.035), TX(3596), G.INK21_5095, Value(0.006)}; invoke(t252239, NM(94), SITE(165316), t252240, uint32_t(6)); }); });
(void)({ const Value t252241 = p_98717; ({ const Value t252242[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1692), Value(0.0)}; invoke(t252241, NM(108), SITE(165317), t252242, uint32_t(6)); }); });
(void)({ const Value t252243 = p_98717; ({ const Value t252244[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1618), G.INK21_5095, Value(0.02)}; invoke(t252243, NM(108), SITE(165318), t252244, uint32_t(7)); }); });
{ double i_98722 = 0.0;
for (; (i_98722 < 17.0); (i_98722 = (i_98722 + 1.0))) {
{
double a2_98723 = (1.82 + (0.28 * num(({ const Value t252246[] = {Value(1.0), Value(i_98722)}; call(G.hash_29, undefined, t252246, uint32_t(2)); })))); double y_98724 = (0.72 + (0.28 * num(({ const Value t252247[] = {Value(2.0), Value(i_98722)}; call(G.hash_29, undefined, t252247, uint32_t(2)); })))); double r_98725 = (0.06 + (0.13 * num(({ const Value t252248[] = {Value(3.0), Value(i_98722)}; call(G.hash_29, undefined, t252248, uint32_t(2)); }))));
(void)({ const Value t252249 = p_98717; ({ const Value t252250[] = {listed({listed({Value(a2_98723), Value(y_98724)}), listed({Value((a2_98723 + (r_98725 * (num(({ const Value t252251[] = {Value(4.0), Value(i_98722)}; call(G.hash_29, undefined, t252251, uint32_t(2)); })) - 0.35)))), Value((y_98724 - (r_98725 * 0.6)))})}), (truthy(Jmod(i_98722, 3.0)) ? TX(1678) : TX(15852)), Value(0.007)}; invoke(t252249, NM(168), SITE(165319), t252250, uint32_t(3)); }); });
}
} }
(void)({ const Value t252252 = p_98717; ({ const Value t252253[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(15853), G.INK21_5095, Value(0.004)}; invoke(t252252, NM(584), SITE(165320), t252253, uint32_t(4)); }); });
(void)({ const Value t252254[] = {p_98717, w_98718, TX(15854), Value(0.06)}; call(G.tarmac2_5116, undefined, t252254, uint32_t(4)); });
{ double i_98726 = 0.0;
for (; (i_98726 < 12.0); (i_98726 = (i_98726 + 1.0))) {
(void)({ const Value t252256 = p_98717; ({ const Value t252257[] = {listed({listed({Value((num(({ const Value t252258[] = {Value(5.0), Value(i_98726)}; call(G.hash_29, undefined, t252258, uint32_t(2)); })) * num(w_98718))), Value(0.06)}), listed({Value(((num(({ const Value t252259[] = {Value(5.0), Value(i_98726)}; call(G.hash_29, undefined, t252259, uint32_t(2)); })) * num(w_98718)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t252260[] = {Value(6.0), Value(i_98726)}; call(G.hash_29, undefined, t252260, uint32_t(2)); })))))})}), TX(15837), Value(0.008)}; invoke(t252256, NM(168), SITE(165321), t252257, uint32_t(3)); }); });
} }
(void)({ const Value t252261 = p_98717; ({ const Value t252262[] = {Value(2.65), Value((-0.07)), Value(function(w18700, "", 1, {}, 2))}; invoke(t252261, NM(410), SITE(165322), t252262, uint32_t(3)); }); });
(void)({ const Value t252263 = p_98717; ({ const Value t252264[] = {Value(3.72), Value((-0.06)), Value(function(w18701, "", 1, {}, 2))}; invoke(t252263, NM(410), SITE(165323), t252264, uint32_t(3)); }); });
return undefined;
}
// function 159202
Value w18709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98750 = c[0]; 
(void)({ const Value t252335 = p2_98750; ({ const Value t252336[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t252335, NM(289), SITE(165349), t252336, uint32_t(3)); }); });
(void)({ const Value t252337[] = {p2_98750, Value(1.0)}; call(G.lying_1344, undefined, t252337, uint32_t(2)); });
return undefined;
}
// lampStep 161231
Value w19061(const Call& c) { Globals& G = *now_; (void)c;     Value t_99430 = c[0]; Value dark4_99431 = c[1]; 
bool p_99432 = less(get(t_99430, NM(1378), SITE(167616)), Value(0.0), 1);
(void)({ Value t254941 = G.lamps2_5245; ({ const bool t254940 = !!truthy(dark4_99431); set(t254941, NM(189), Value(t254940), SITE(167617)); t254940; }); });
if (!p_99432) {
{
(void)({ const bool t254942 = true; set(G.lamps2_5245, NM(1355), Value(t254942), SITE(167618)); t254942; });
(void)call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t254945 = G.lamps2_5245; ({ const double t254944 = (truthy(({ const bool t254943 = p_99432; !t254943 ? Value(t254943) : (truthy(get(G.lamps2_5245, NM(1355), SITE(167620))) ? dark4_99431 : get(G.lamps2_5245, NM(2202), SITE(167619))); })) ? 1.0 : 0.0); set(t254945, NM(429), Value(t254944), SITE(167621)); t254944; }); });
(void)({ Value t254947 = G.lamps2_5245; ({ const double t254946 = (p_99432 ? Jmax((less(get(t_99430, NM(515), SITE(167623)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_99430, NM(515), SITE(167622))))) : 0.0), 0.0) : 0.0); set(t254947, NM(515), Value(t254946), SITE(167624)); t254946; }); });
(void)({ Value t254949 = G.LAMP6_5250; ({ const bool t254948 = (!!truthy(get(get(G.S36_5175, NM(910), SITE(167625)), NM(907), SITE(167626))) && !truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))); set(t254949, NM(931), Value(t254948), SITE(167627)); t254948; }); });
Value b_99433 = G.LIGHTS2_5251;
if (({ Value t254952 = ({ const Value t254950 = get(b_99433, NM(43), SITE(167628)); ({ const Value t254951[] = {TX(2376)}; invoke(t254950, NM(2240), SITE(167629), t254951, uint32_t(1)); }); }); !equal(t254952, Value(less(get(G.lamps2_5245, NM(429), SITE(167630)), Value(0.0), 1))); })) {
{
(void)({ const Value t254953 = get(b_99433, NM(43), SITE(167631)); ({ const Value t254954[] = {TX(2376), Value(less(get(G.lamps2_5245, NM(429), SITE(167632)), Value(0.0), 1))}; invoke(t254953, NM(44), SITE(167633), t254954, uint32_t(2)); }); });
(void)({ const Value t254955 = b_99433; ({ const Value t254956[] = {TX(4490), Value(less(get(G.lamps2_5245, NM(429), SITE(167634)), Value(0.0), 1))}; invoke(t254955, NM(2249), SITE(167635), t254956, uint32_t(2)); }); });
}
}
return undefined;
}
// function 161403
Value w19101(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255069[] = {Value(1.0)}; call(G.next2_5275, undefined, t255069, uint32_t(1)); });
}
// function 161656
Value w19138(const Call& c) { (void)c;     Value n3_99495 = c[0]; Value v_99496 = c[1]; 
return (truthy(({ const Value t255237 = global(NM(136), SITE(167914)); ({ const Value t255238[] = {n3_99495}; invoke(t255237, NM(1445), SITE(167915), t255238, uint32_t(1)); }); })) ? n3_99495 : listed({v_99496, n3_99495}));
}
// sky 161787
Value w19204(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t255644(G.SKYSET_5337); t255644.next();) { Value k_99595 = t255644.now();
(void)({ const Value t255645 = G.tour_5348; ({ const Value t255646[] = {k_99595, element(G.TOUR_4279, k_99595)}; invoke(t255645, NM(427), SITE(168301), t255646, uint32_t(2)); }); });
}
(void)({ const Value t255647 = G.tour_5348; invoke(t255647, NM(350), SITE(168302), nullptr, uint32_t(0)); });
return undefined;
}
// set 162153
Value w19252(const Call& c) { Globals& G = *now_; (void)c;     Value k_99641 = c[0]; Value v_99642 = c[1]; 
return ({ const Value t255980 = ({ const Value t255977 = get(G.S36_5175, NM(2191), SITE(168606)); !truthy(t255977) ? t255977 : Value(((equal(k_99641, TX(13750)) || equal(k_99641, TX(13751))) || equal(k_99641, TX(13756)))); }); truthy(t255980) ? t255980 : ({ const Value t255978 = G.store4_4106; ({ const Value t255979[] = {k_99641, v_99642}; invoke(t255978, NM(162), SITE(168607), t255979, uint32_t(2)); }); }); });
}
// newDriver 162248
Value w19292(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5654();
(void)({ const Value t256065 = G.drivers_4108; ({ const Value t256066[] = {TX(26)}; invoke(t256065, NM(437), SITE(168687), t256066, uint32_t(1)); }); });
(void)({ const Value t256067 = G.store4_4106; ({ const Value t256068[] = {TX(16715), Value(1.0)}; invoke(t256067, NM(162), SITE(168688), t256068, uint32_t(2)); }); });
(void)({ const Value t256069 = global(NM(2331), SITE(168689)); invoke(t256069, NM(3842), SITE(168690), nullptr, uint32_t(0)); });
return undefined;
}
// function 162387
Value w19328(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5247, undefined, nullptr, uint32_t(0));
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f28, "townfolk.js:29 h4"},
{(const void*)f201, "alpsview.js:14 q2"},
{(const void*)w232, "window.js:20 function"},
{(const void*)f353, "road.js:48 code"},
{(const void*)f398, "road.js:208 list4"}, {(const void*)w398, "road.js:208 list4"},
{(const void*)w410, "road.js:211 sky"},
{(const void*)f420, "roadfine.js:19 disc"},
{(const void*)f474, "massif.js:21 massif"},
{(const void*)w507, "figure.js:163 function"},
{(const void*)w586, "figure.js:199 gun"},
{(const void*)f627, "fauna.js:185 locks2"},
{(const void*)f698, "roadbeasts.js:70 bird"}, {(const void*)w698, "roadbeasts.js:70 bird"},
{(const void*)f715, "roadyard.js:43 set7"},
{(const void*)w821, "restplace.js:43 function"},
{(const void*)g885, "stationlocal.js:69 function"}, {(const void*)w885, "stationlocal.js:69 function"},
{(const void*)w988, "stationlocal.js:130 function"},
{(const void*)g1168, "stationwild.js:60 function"}, {(const void*)w1168, "stationwild.js:60 function"},
{(const void*)f1201, "stationrest.js:39 resting"},
{(const void*)w1386, "stationmoon.js:30 function"},
{(const void*)w1415, "stationmoon.js:35 function"},
{(const void*)f1458, "africabeasts.js:99 tail3"},
{(const void*)w1706, "weather.js:184 startAt"},
{(const void*)f1749, "roadcut.js:21 pt"},
{(const void*)f1767, "roadcut.js:48 lay2"},
{(const void*)f1829, "roadpaint.js:62 midOf"},
{(const void*)w1849, "roadpaint.js:74 function"},
{(const void*)w1866, "roadpaint.js:83 function"},
{(const void*)f1896, "light.js:119 mul"},
{(const void*)f2198, "roadview.js:254 nearAt"},
{(const void*)w2230, "roadview.js:303 function"},
{(const void*)f2327, "nevadaview.js:76 rough"},
{(const void*)w2333, "nevadaview.js:94 function"},
{(const void*)f2385, "nevadaland.js:47 at14"},
{(const void*)f2467, "nevadacanyon.js:34 wall4"},
{(const void*)w2509, "nevadacity.js:161 function"},
{(const void*)w2748, "asiaplaces.js:139 function"},
{(const void*)w2887, "floridaplaces.js:116 function"},
{(const void*)f2920, "moonlock.js:51 since"},
{(const void*)w2924, "moonlock.js:58 function"},
{(const void*)f2967, "mooncity.js:45 x"},
{(const void*)w3024, "mooncity.js:112 function"},
{(const void*)f3080, "mooncity.js:180 boats"},
{(const void*)f3107, "mooncity.js:205 at14"},
{(const void*)w3109, "mooncity.js:211 function"},
{(const void*)w3220, "mooncars.js:31 function"},
{(const void*)f3254, "dreamview.js:74 dress3"}, {(const void*)w3254, "dreamview.js:74 dress3"},
{(const void*)f3296, "japankit.js:144 at14"},
{(const void*)f3357, "japantokyo.js:112 vend"},
{(const void*)f3413, "japantokyo.js:190 r"},
{(const void*)w3456, "japantowns.js:24 function"},
{(const void*)f3515, "japanplaces.js:6 hut7"}, {(const void*)w3515, "japanplaces.js:6 hut7"},
{(const void*)f3612, "coarse.js:80 at14"},
{(const void*)f3630, "portal.js:11 hill"},
{(const void*)w3891, "form3.js:180 function"},
{(const void*)f3911, "houses.js:27 at14"}, {(const void*)w3911, "houses.js:27 at14"},
{(const void*)w3926, "houses.js:38 function"},
{(const void*)f4023, "tokyo.js:17 F6"}, {(const void*)w4023, "tokyo.js:17 F6"},
{(const void*)w4050, "cliffs.js:8 function"},
{(const void*)f4173, "solid.js:43 soft9"},
{(const void*)w4338, "traffic.js:350 function"},
{(const void*)w4564, "builder.js:118 function"},
{(const void*)w4619, "builder.js:54 sellengine"},
{(const void*)f4660, "career.js:179 pay"}, {(const void*)w4660, "career.js:179 pay"},
{(const void*)w4698, "career.js:343 pcar"},
{(const void*)f4786, "career.js:702 callBefore"},
{(const void*)w4822, "career.js:821 function"},
{(const void*)w4849, "career.js:860 function"},
{(const void*)w4898, "shopyard.js:29 function"},
{(const void*)w4908, "shoprudy.js:31 function"},
{(const void*)f4961, "shopmarta.js:9 plan4"}, {(const void*)w4961, "shopmarta.js:9 plan4"},
{(const void*)w4972, "shopmarta.js:21 function"},
{(const void*)w5106, "shopdrive.js:35 function"},
{(const void*)w5122, "shopdrive.js:41 function"},
{(const void*)w5131, "shopdrive.js:47 function"},
{(const void*)w5188, "shophome.js:67 function"},
{(const void*)f5218, "shopshed.js:22 diesel"},
{(const void*)w5293, "shopshed.js:208 fx"},
{(const void*)w5387, "shopshed.js:296 function"},
{(const void*)w5420, "shopacts.js:18 function"},
{(const void*)w5472, "shopacts.js:84 function"},
{(const void*)w5591, "shopbig.js:17 fx"},
{(const void*)w5594, "shopbig.js:24 view"},
{(const void*)w5623, "shopbig.js:54 function"},
{(const void*)w5644, "main.js:19 function"},
{(const void*)f5698, "main.js:407 fuelOn"},
{(const void*)f5725, "shim.js:2 el2"}, {(const void*)w5725, "shim.js:2 el2"},
{(const void*)w5804, "roadshape.js:16 blend"},
{(const void*)w5860, "units.js:21 dec"},
{(const void*)w5955, "draw.js:223 constructor"},
{(const void*)w6008, "dials2.js:64 function"},
{(const void*)w6118, "dials2.js:357 function"},
{(const void*)f6145, "dials2.js:414 arc2"},
{(const void*)w6155, "dials2.js:436 back"},
{(const void*)w6298, "dials.js:322 arc"},
{(const void*)w6374, "dials.js:404 pos"},
{(const void*)w6463, "form.js:38 moveTo"},
{(const void*)w6503, "water.js:64 function"},
{(const void*)w6564, "germanyview.js:116 far2"},
{(const void*)w6649, "germanydom.js:93 oldmarket"},
{(const void*)w6733, "alpsview.js:133 bees"},
{(const void*)w6759, "alpsview.js:159 tourers"},
{(const void*)w6762, "alpsview.js:162 race"},
{(const void*)w6809, "germanysights.js:95 digger"},
{(const void*)w6850, "germanysights.js:172 function"},
{(const void*)w6882, "germanyland.js:44 tanks"},
{(const void*)w6885, "germanyland.js:47 slew"},
{(const void*)w6925, "germanyland.js:161 inPit"},
{(const void*)w6936, "germanyregions.js:7 snowless"},
{(const void*)w7029, "germanylittles.js:122 bordertower"},
{(const void*)w7038, "europe.js:23 function"},
{(const void*)w7306, "roadhand.js:97 react"},
{(const void*)w7365, "figure.js:13 hips"},
{(const void*)w7408, "figure.js:57 guitar"},
{(const void*)w7434, "figure.js:83 wipe"},
{(const void*)w7443, "figure.js:92 read"},
{(const void*)w7499, "fauna.js:99 bend"},
{(const void*)w7625, "moonsuit.js:20 face"},
{(const void*)g7738, "stationlocal.js:5 function"}, {(const void*)w7738, "stationlocal.js:5 function"},
{(const void*)w7977, "stationlife.js:133 function"},
{(const void*)w8046, "stationlife.js:210 function"},
{(const void*)w8155, "roadsky.js:77 jet"},
{(const void*)w8216, "paint.js:69 function"},
{(const void*)w8247, "carvents.js:37 function"},
{(const void*)w8250, "carvents.js:42 function"},
{(const void*)w8277, "carart.js:1293 function"},
{(const void*)w8389, "roadage.js:53 things"},
{(const void*)w8401, "roadage.js:59 h4"},
{(const void*)w8437, "roadage.js:104 function"},
{(const void*)w8482, "cloudpaint.js:11 function"},
{(const void*)w8608, "wild.js:12 when"},
{(const void*)w8670, "wild.js:120 function"},
{(const void*)w8681, "wild.js:139 function"},
{(const void*)w8709, "weatherview.js:58 herd"},
{(const void*)w8723, "weatherview.js:83 function"},
{(const void*)w8793, "shopthings.js:54 function"},
{(const void*)w8823, "shopthings.js:107 drum"},
{(const void*)w8833, "shopthings.js:117 function"},
{(const void*)w8852, "shopthings.js:133 function"},
{(const void*)w8877, "shopwrecks.js:62 function"},
{(const void*)w8932, "roaddust.js:7 dustOf"},
{(const void*)w8960, "light.js:17 lab"},
{(const void*)w8984, "light.js:154 constructor"},
{(const void*)w8998, "stills.js:16 begin"},
{(const void*)w9083, "alpssights.js:22 bell3"},
{(const void*)w9095, "alpssights.js:42 watercastle"},
{(const void*)w9154, "alpsvillage.js:16 draw"},
{(const void*)w9390, "nevadaview.js:41 prickly"},
{(const void*)w9414, "nevadaview.js:183 headframe"},
{(const void*)w9549, "nevadaland.js:38 runs"},
{(const void*)w9712, "nevadasights.js:90 shorecamp"},
{(const void*)w9733, "nevadasights.js:114 function"},
{(const void*)w9915, "nevadalittles.js:166 roping"},
{(const void*)w9918, "nevadalittles.js:169 cattleherd"},
{(const void*)w9921, "nevadalittles.js:173 balestack"},
{(const void*)w9963, "nevadacity.js:56 canalpalace"},
{(const void*)w9970, "nevadacity.js:72 function"},
{(const void*)w10078, "africaplants.js:32 protea"},
{(const void*)w10231, "africaview.js:33 shops"},
{(const void*)w10267, "africaview.js:66 mosque"},
{(const void*)f10305, "stalls.js:16 lift6"},
{(const void*)w10433, "asiaview.js:49 fern"},
{(const void*)w10587, "asiaplaces.js:84 silk"},
{(const void*)w10674, "asiaplaces.js:248 tukrank"},
{(const void*)w10748, "africaplaces.js:162 function"},
{(const void*)w10765, "africaplaces.js:180 function"},
{(const void*)w10791, "africaplaces.js:217 pounding"},
{(const void*)w10834, "africa.js:56 function"},
{(const void*)w10880, "asiabazaar.js:14 soup"},
{(const void*)w10990, "asia.js:150 function"},
{(const void*)w11145, "floridaview.js:264 whitebirds"},
{(const void*)w11242, "floridaplaces.js:167 wallart"},
{(const void*)w11346, "floridaplaces.js:272 function"},
{(const void*)w11418, "florida.js:40 species"},
{(const void*)w11419, "florida.js:41 function"},
{(const void*)w11476, "moonlock.js:28 fresh2"},
{(const void*)w11618, "moontown.js:79 hives"},
{(const void*)w11649, "moontown.js:117 sketch"},
{(const void*)w11668, "mooncity.js:15 function"},
{(const void*)w11706, "mooncity.js:127 height"},
{(const void*)w11753, "moonlockview.js:23 port"},
{(const void*)w11825, "moonstation.js:37 function"},
{(const void*)f11830, "moonstation.js:62 H6"}, {(const void*)w11830, "moonstation.js:62 H6"},
{(const void*)w11918, "dreamview.js:162 probe"},
{(const void*)w12033, "japantokyo.js:10 lookAt2"},
{(const void*)f12049, "japantokyo.js:35 W8"},
{(const void*)w12244, "japanlittles.js:71 higanbana"},
{(const void*)w12254, "japanlittles.js:81 tanukis"},
{(const void*)w12354, "japan.js:4 fair4"},
{(const void*)w12395, "japan.js:91 function"},
{(const void*)w12403, "track.js:10 grow"},
{(const void*)w12428, "stamps.js:24 function"},
{(const void*)f12487, "rails.js:30 quad2"},
{(const void*)w12575, "sites.js:72 curb"},
{(const void*)w12608, "alive.js:16 paint"},
{(const void*)w12649, "close.js:23 function"},
{(const void*)f12780, "moon.js:118 cross5"},
{(const void*)w12834, "moon.js:145 function"},
{(const void*)w12842, "moon.js:146 function"},
{(const void*)f12867, "moon.js:154 P14"},
{(const void*)w12908, "moon.js:209 function"},
{(const void*)w12968, "houses.js:3 sheet4"},
{(const void*)w12982, "meet.js:1 board"},
{(const void*)f13002, "lineup.js:35 k"},
{(const void*)w13003, "lineup.js:35 function"},
{(const void*)w13031, "lines.js:14 free"},
{(const void*)w13052, "wetland.js:6 function"},
{(const void*)w13405, "traffic.js:15 shell2"},
{(const void*)w13456, "traffic.js:141 lid"},
{(const void*)w13489, "traffic.js:221 lid"},
{(const void*)w13508, "traffic.js:253 back"},
{(const void*)w13525, "traffic.js:273 face"},
{(const void*)w13527, "traffic.js:275 nose"},
{(const void*)w13592, "traffic.js:391 pair2"},
{(const void*)w13599, "traffic.js:406 nose"},
{(const void*)w13645, "traffic.js:474 lid"},
{(const void*)w13708, "traffic.js:597 nose"},
{(const void*)w13732, "traffic.js:631 dust"},
{(const void*)w13795, "eight.js:19 round10"},
{(const void*)w13829, "eight.js:406 front"},
{(const void*)w13895, "young.js:40 redTurn"},
{(const void*)w13934, "young.js:459 function"},
{(const void*)w13962, "young.js:691 rear"},
{(const void*)w13992, "street.js:102 draw"},
{(const void*)w14006, "street.js:247 dash"},
{(const void*)f14033, "street.js:485 dim10"},
{(const void*)w14034, "street.js:485 function"},
{(const void*)w14151, "cars3.js:222 rear"},
{(const void*)w14215, "cars2.js:386 draw"},
{(const void*)w14241, "groupc.js:184 bonnet"},
{(const void*)w14434, "rules.js:38 function"},
{(const void*)w14584, "view.js:7 function"},
{(const void*)w14722, "clocks.js:212 under6"},
{(const void*)w14738, "clocks.js:236 paint"},
{(const void*)w14814, "room.js:62 post"},
{(const void*)w14839, "street.js:23 door"},
{(const void*)w15037, "scene.js:250 stroll"},
{(const void*)w15041, "scene.js:250 call2"},
{(const void*)w15098, "scene.js:436 tyres"},
{(const void*)w15136, "scene.js:601 function"},
{(const void*)f15269, "strip.js:75 side7"},
{(const void*)w15282, "order.js:4 function"},
{(const void*)w15399, "crowd.js:104 stalled"},
{(const void*)w15462, "crowd.js:264 function"},
{(const void*)w15596, "surroundlife.js:120 function"},
{(const void*)w15650, "surroundlife.js:177 function"},
{(const void*)w15655, "surroundlife.js:183 function"},
{(const void*)w15660, "surroundlife.js:188 function"},
{(const void*)w15732, "surround.js:53 function"},
{(const void*)w15763, "surround.js:85 function"},
{(const void*)w15770, "surround.js:93 function"},
{(const void*)w15974, "station.js:100 function"},
{(const void*)w15979, "station.js:125 pick"},
{(const void*)w16008, "station.js:155 function"},
{(const void*)f16039, "station.js:218 n3"},
{(const void*)w16117, "announcer.js:66 function"},
{(const void*)w16263, "venue.js:90 function"},
{(const void*)f16281, "venue.js:111 X"},
{(const void*)w16295, "venue.js:124 word"},
{(const void*)w16418, "tour.js:195 function"},
{(const void*)f16563, "career.js:228 mid6"},
{(const void*)w16599, "career.js:301 plain10"},
{(const void*)w16845, "career.js:831 southern"},
{(const void*)w16960, "career.js:954 engine"},
{(const void*)w17111, "shoprudy.js:76 pumping"},
{(const void*)w17140, "shopmarta.js:5 constructor"},
{(const void*)w17144, "shopmarta.js:33 function"},
{(const void*)w17241, "shopollie.js:14 run8"},
{(const void*)w17290, "shopollie.js:104 function"},
{(const void*)w17299, "shopollie.js:108 function"},
{(const void*)w17380, "shopollie.js:188 function"},
{(const void*)w17385, "shopollie.js:191 function"},
{(const void*)w17394, "shophome.js:1 LIVE"},
{(const void*)w17422, "shopdrive.js:1 key"},
{(const void*)w17442, "shopdrive.js:58 function"},
{(const void*)w17450, "shopdrive.js:61 function"},
{(const void*)w17489, "shophome.js:29 trestle"},
{(const void*)w17496, "shophome.js:33 shell4"},
{(const void*)w17522, "shophome.js:89 function"},
{(const void*)w17581, "shophome.js:136 at"},
{(const void*)w17585, "shophome.js:137 function"},
{(const void*)w17703, "shopshed.js:114 play"},
{(const void*)w17760, "shopacts.js:169 function"},
{(const void*)f17879, "shoplife.js:48 up6"},
{(const void*)w17890, "shoplife.js:55 function"},
{(const void*)w17946, "shopsound.js:23 duck"},
{(const void*)w17962, "shopsound.js:36 tune"},
{(const void*)w17979, "shopsound.js:66 function"},
{(const void*)w18100, "shopview.js:18 function"},
{(const void*)w18152, "shopdeal.js:43 function"},
{(const void*)w18257, "firstplaces.js:13 smoke4"},
{(const void*)w18314, "firstplaces.js:118 on"},
{(const void*)w18369, "firstevening.js:50 show"},
{(const void*)w18529, "tin.js:114 function"},
{(const void*)w18535, "lastweek.js:25 put"},
{(const void*)w18620, "weekcard.js:81 function"},
{(const void*)w18699, "weekcard.js:135 back"},
{(const void*)w18709, "weekcard.js:140 function"},
{(const void*)w19061, "main.js:229 lampStep"},
{(const void*)w19101, "main.js:248 function"},
{(const void*)w19138, "main.js:296 function"},
{(const void*)w19204, "main.js:350 sky"},
{(const void*)w19252, "main.js:406 set"},
{(const void*)w19292, "main.js:420 newDriver"},
{(const void*)w19328, "main.js:442 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
