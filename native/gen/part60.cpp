#include "game.hpp"
// function 19264
Value w325(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value high4_9525 = c.fn->held_()[1]; const Value taken_9537 = c.fn->held_()[2]; const Value R3_9495 = c.fn->held_()[3]; const Value put6_9539 = c.fn->held_()[4]; const Value r_9496 = c.fn->held_()[5]; const Value c2_9494 = c.fn->held_()[6]; const Value out10_9501 = c.fn->held_()[7]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_9536 = c.fn->held_()[9]; const Value humps_9523 = c.fn->held_()[10]; const double m3_9514 = num(c.fn->held_()[11]); const Value X_9512 = c.fn->held_()[12]; const Value E2_9520 = c.fn->held_()[13]; const Value H6_9518 = c.fn->held_()[14]; const Value G16_9519 = c.fn->held_()[15];  Value x02_9675 = c[0]; Value i_9676 = c[1]; 
Value x2_9677 = x02_9675; double low9_9678 = 9.0;
{ double q2_9680 = (-8.0);
for (; (q2_9680 <= 8.0); (q2_9680 = (q2_9680 + 1.0))) {
{
Value a2_9681 = ({ const Value t4869[] = {add(x02_9675, Value((q2_9680 * 220.0))), Value(1200.0), Value((num(L3_9498) - 700.0))}; call(G.clamp4_222, undefined, t4869, uint32_t(3)); }); double v_9682 = num(({ Value t4874 = ({ const Value t4870 = global(NM(14), SITE(3033)); ({ Arr* t4871 = array(1); spread(t4871, ({ const Value t4872 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4873[] = {Value(function(w326, "", 1, {high4_9525, a2_9681, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4872, NM(16), SITE(3034), t4873, uint32_t(1)); }); })); const Value t4871r = invoke(t4870, NM(288), SITE(3035), t4871->a, uint32_t(t4871->n)); keep(t4871); t4871r; }); }); add(t4874, Value((std::fabs(q2_9680) * 0.0004))); }));
if ((v_9682 < low9_9678)) {
{
(void)(low9_9678 = v_9682);
(void)(x2_9677 = a2_9681);
}
}
}
} }
if ((low9_9678 > 0.055)) {
{ Box* a2_9684 = box(Value(1200.0));
for (bool t4875 = false;; t4875 = true) { if (t4875) { a2_9684 = box(a2_9684->v); (void)(a2_9684->v = add(a2_9684->v, Value(160.0)));
 } if (!({ Value t4876 = a2_9684->v; less(t4876, Value((num(L3_9498) - 700.0)), 0); })) break;
{
double v_9685 = num(({ Value t4881 = ({ const Value t4877 = global(NM(14), SITE(3036)); ({ Arr* t4878 = array(1); spread(t4878, ({ const Value t4879 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4880[] = {Value(function(w327, "", 1, {high4_9525, Value(reinterpret_cast<uint64_t>(a2_9684), 0), humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4879, NM(16), SITE(3037), t4880, uint32_t(1)); }); })); const Value t4878r = invoke(t4877, NM(288), SITE(3038), t4878->a, uint32_t(t4878->n)); keep(t4878); t4878r; }); }); add(t4881, Value((std::fabs((num(a2_9684->v) - num(x02_9675))) * 0.000002))); }));
if (((v_9685 < low9_9678) && !truthy(({ const Value t4882 = taken_9537; ({ const Value t4883[] = {Value(function(w328, "", 1, {Value(reinterpret_cast<uint64_t>(a2_9684), 0)}, 2))}; invoke(t4882, NM(55), SITE(3039), t4883, uint32_t(1)); }); })))) {
{
(void)(low9_9678 = v_9685);
(void)(x2_9677 = a2_9684->v);
}
}
}
} }
}
Value near14_9679 = (truthy(({ const Value t4885 = get(R3_9495, NM(417), SITE(3040)); !truthy(t4885) ? t4885 : Value(({ Value t4884 = x2_9677; less(t4884, Value((num(L3_9498) / 2.0)), 0); })); })) ? TX(189) : TX(2));
(void)({ const Value t4886 = taken_9537; ({ const Value t4887[] = {listed({Value((num(x2_9677) - 1100.0)), add(x2_9677, Value(350.0))})}; invoke(t4886, NM(2), SITE(3041), t4887, uint32_t(1)); }); });
(void)({ Value t4896 = x2_9677; f323(TX(40), t4896, made(SHAPE(58), {f367(r_9496, get(c2_9494, NM(89), SITE(3042)), NAMES13_9431), (equal(get(out10_9501, NM(413), SITE(3046)), TX(174)) ? TX(190) : (truthy(get(R3_9495, NM(478), SITE(3045))) ? TX(191) : (truthy(({ const Value t4890 = get(R3_9495, NM(417), SITE(3043)); truthy(t4890) ? t4890 : ({ const Value t4888 = r_9496; ({ const Value t4889[] = {Value(0.5)}; invoke(t4888, NM(430), SITE(3044), t4889, uint32_t(1)); }); }); })) ? TX(192) : TX(193)))), Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_9679, Value((Jround((num(({ double t4895 = ({ double t4892 = (1.68 + (equal(get(out10_9501, NM(413), SITE(3047)), TX(174)) ? 0.22 : 0.0)); (t4892 + (truthy(({ const Value t4891 = get(R3_9495, NM(478), SITE(3048)); truthy(t4891) ? t4891 : get(R3_9495, NM(417), SITE(3049)); })) ? 0.12 : 0.0)); }); add(Value(t4895), ({ const Value t4893 = r_9496; ({ const Value t4894[] = {Value((-0.05)), Value(0.05)}; invoke(t4893, NM(431), SITE(3050), t4894, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_9494, items_9536); });
return undefined;
}
// function 19072
Value w394(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9884 = c.fn->held_()[1];  Value c2_9885 = c[0]; 
return ({ const Value t5118 = ({ const Value t5117 = get(element(REG_9429->v, get(c2_9885, NM(89), SITE(3233))), NM(455), SITE(3234)); truthy(t5117) ? t5117 : Value(array()); }); ({ const Value t5119[] = {Value(function(w395, "", 1, {key7_9884}, 2))}; invoke(t5118, NM(55), SITE(3235), t5119, uint32_t(1)); }); });
}
// at14 20033
Value f466(double e_10252, Value R3_10233, double turn5_10236) { Globals& G = *now_; 
return (truthy(get(R3_10233, NM(547), SITE(3736))) ? listed({({ Value t5795 = element(get(R3_10233, NM(547), SITE(3731)), 0.0); add(t5795, Value(({ Value t5794 = ({ const Value t5793[] = {Value((turn5_10236 + e_10252))}; call(G.cos_691, undefined, t5793, uint32_t(1)); }); (num(t5794) * num(element(get(R3_10233, NM(547), SITE(3732)), 2.0))); }))); }), ({ Value t5798 = element(get(R3_10233, NM(547), SITE(3733)), 1.0); add(t5798, Value(({ Value t5797 = ({ const Value t5796[] = {Value((turn5_10236 + e_10252))}; call(G.sin_690, undefined, t5796, uint32_t(1)); }); (num(t5797) * num(element(get(R3_10233, NM(547), SITE(3734)), 2.0))); }))); })}) : get(R3_10233, NM(188), SITE(3735)));
}
// over4 20622
Value f492(Value c2_10456, Value o_10457, Value x_10458, double y_10459, double m3_10460, double a2_10461, Value dark5_10462, Value time_10463, Value art2_10464, Value line8_10465, Value tone3_10466) { Globals& G = *now_; 
if (!truthy(({ const Value t6213 = ({ const Value t6212 = ({ const Value t6211 = ({ const Value t6210 = ({ const Value t6209 = ({ const Value t6208 = get(o_10457, NM(579), SITE(4123)); truthy(t6208) ? t6208 : get(o_10457, NM(580), SITE(4124)); }); truthy(t6209) ? t6209 : get(o_10457, NM(581), SITE(4125)); }); truthy(t6210) ? t6210 : get(o_10457, NM(578), SITE(4126)); }); truthy(t6211) ? t6211 : get(o_10457, NM(582), SITE(4127)); }); truthy(t6212) ? t6212 : Value(less(get(o_10457, NM(551), SITE(4128)), Value(0.0), 1)); }); truthy(t6213) ? t6213 : get(o_10457, NM(36), SITE(4129)); }))) {
return undefined;
}
Value q2_10467 = (truthy(art2_10464) ? null : get(({ Value t6214 = get(o_10457, NM(135), SITE(4130)); f470(t6214, get(o_10457, NM(555), SITE(4131))); }), NM(359), SITE(4132))); double mid5_10468 = (truthy(art2_10464) ? (num(({ Value t6215 = get(art2_10464, NM(532), SITE(4133)); add(t6215, get(art2_10464, NM(534), SITE(4134))); })) / 2.0) : 0.0); double w_10469 = (1.0 / m3_10460);
(void)({ const Value t6216 = c2_10456; invoke(t6216, NM(31), SITE(4135), nullptr, uint32_t(0)); });
(void)({ const Value t6217 = c2_10456; ({ const Value t6218[] = {x_10458, Value(y_10459)}; invoke(t6217, NM(180), SITE(4136), t6218, uint32_t(2)); }); });
(void)({ const Value t6219 = c2_10456; ({ const Value t6220[] = {Value((-a2_10461))}; invoke(t6219, NM(556), SITE(4137), t6220, uint32_t(1)); }); });
(void)({ const Value t6221 = c2_10456; ({ const Value t6222[] = {Value((num(get(o_10457, NM(114), SITE(4138))) * m3_10460)), Value((-m3_10460))}; invoke(t6221, NM(155), SITE(4139), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = c2_10456; ({ const Value t6224[] = {Value((-mid5_10468)), Value(0.0)}; invoke(t6223, NM(180), SITE(4140), t6224, uint32_t(2)); }); });
(void)({ const Value t6226 = ({ const Value t6225 = TX(82); set(c2_10456, NM(157), t6225, SITE(4141)); t6225; }); set(c2_10456, NM(156), t6226, SITE(4142)); t6226; });
if (truthy(({ const Value t6228 = art2_10464; !truthy(t6228) ? t6228 : ({ const Value t6227 = get(o_10457, NM(579), SITE(4143)); truthy(t6227) ? t6227 : get(o_10457, NM(580), SITE(4144)); }); }))) {
{
Value x02_10471 = add(({ Value t6229 = get(element(get(art2_10464, NM(583), SITE(4145)), 0.0), NM(7), SITE(4146)); add(t6229, get(element(get(art2_10464, NM(583), SITE(4147)), 0.0), NM(126), SITE(4148))); }), Value(0.16)); double x12_10472 = (({ Value t6231 = get(({ Value t6230 = get(art2_10464, NM(583), SITE(4149)); element(t6230, (num(lengthOf(get(art2_10464, NM(583), SITE(4150)), SITE(4151))) - 1.0)); }), NM(7), SITE(4152)); (num(t6231) - num(get(element(get(art2_10464, NM(583), SITE(4153)), 0.0), NM(126), SITE(4154)))); }) - 0.16); double L3_10473 = (x12_10472 - num(x02_10471)); double h4_10474 = Jmin(0.62, (num(get(art2_10464, NM(40), SITE(4155))) * 0.47)); bool light4_10475 = less(({ const Value t6233 = ({ const Value t6232[] = {get(o_10457, NM(267), SITE(4156))}; call(G.hexOf_738, undefined, t6232, uint32_t(1)); }); ({ const Value t6234[] = {Value(function(w493, "", 2, {}, 2))}; invoke(t6233, NM(498), SITE(4157), t6234, uint32_t(1)); }); }), Value(400.0), 1); Value col_10476 = ({ const Value t6235 = get(o_10457, NM(577), SITE(4158)); truthy(t6235) ? t6235 : (light4_10475 ? TX(297) : TX(298)); });
(void)({ const Value t6237 = ({ const Value t6236[] = {col_10476}; call(tone3_10466, undefined, t6236, uint32_t(1)); }); set(c2_10456, NM(25), t6237, SITE(4159)); t6237; });
(void)({ const double t6238 = 0.92; set(c2_10456, NM(45), Value(t6238), SITE(4160)); t6238; });
(void)({ const Value t6239 = c2_10456; invoke(t6239, NM(159), SITE(4161), nullptr, uint32_t(0)); });
if (truthy(get(o_10457, NM(580), SITE(4162)))) {
{
(void)({ const Value t6240 = c2_10456; ({ const Value t6241[] = {Value((num(x02_10471) - 0.1)), Value((h4_10474 + 0.02))}; invoke(t6240, NM(166), SITE(4163), t6241, uint32_t(2)); }); });
(void)({ const Value t6242 = c2_10456; ({ const Value t6243[] = {Value((x12_10472 + 0.1)), Value((h4_10474 + 0.05))}; invoke(t6242, NM(165), SITE(4164), t6243, uint32_t(2)); }); });
(void)({ const Value t6244 = c2_10456; ({ const Value t6245[] = {Value((x12_10472 + 0.1)), Value((h4_10474 + 0.13))}; invoke(t6244, NM(165), SITE(4165), t6245, uint32_t(2)); }); });
(void)({ const Value t6246 = c2_10456; ({ const Value t6247[] = {add(x02_10471, Value(0.1)), Value((h4_10474 + 0.14))}; invoke(t6246, NM(165), SITE(4166), t6247, uint32_t(2)); }); });
(void)({ const Value t6248 = c2_10456; ({ const Value t6249[] = {Value((num(x02_10471) - 0.1)), Value((h4_10474 + 0.24))}; invoke(t6248, NM(165), SITE(4167), t6249, uint32_t(2)); }); });
(void)({ const Value t6250 = c2_10456; invoke(t6250, NM(164), SITE(4168), nullptr, uint32_t(0)); });
(void)({ const Value t6251 = c2_10456; ({ const Value t6252[] = {add(x02_10471, Value(0.06)), Value(0.27), Value((L3_10473 - 0.12)), Value(0.1)}; invoke(t6251, NM(214), SITE(4169), t6252, uint32_t(4)); }); });
}
} else {
if (equal(get(o_10457, NM(579), SITE(4170)), Value(1.0))) {
{
(void)({ const Value t6253 = c2_10456; ({ const Value t6254[] = {x02_10471, Value((h4_10474 - 0.2))}; invoke(t6253, NM(166), SITE(4171), t6254, uint32_t(2)); }); });
(void)({ const Value t6255 = c2_10456; ({ const Value t6256[] = {add(x02_10471, Value((L3_10473 * 0.46))), Value((h4_10474 - 0.06))}; invoke(t6255, NM(165), SITE(4172), t6256, uint32_t(2)); }); });
(void)({ const Value t6257 = c2_10456; ({ const Value t6258[] = {add(x02_10471, Value((L3_10473 * 0.4))), Value((h4_10474 + 0.05))}; invoke(t6257, NM(165), SITE(4173), t6258, uint32_t(2)); }); });
(void)({ const Value t6259 = c2_10456; ({ const Value t6260[] = {Value(x12_10472), Value((h4_10474 + 0.02))}; invoke(t6259, NM(165), SITE(4174), t6260, uint32_t(2)); }); });
(void)({ const Value t6261 = c2_10456; ({ const Value t6262[] = {add(x02_10471, Value((L3_10473 * 0.56))), Value((h4_10474 - 0.1))}; invoke(t6261, NM(165), SITE(4175), t6262, uint32_t(2)); }); });
(void)({ const Value t6263 = c2_10456; ({ const Value t6264[] = {add(x02_10471, Value((L3_10473 * 0.62))), Value((h4_10474 - 0.17))}; invoke(t6263, NM(165), SITE(4176), t6264, uint32_t(2)); }); });
(void)({ const Value t6265 = c2_10456; invoke(t6265, NM(164), SITE(4177), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_10457, NM(579), SITE(4178)), Value(2.0))) {
{ double i_10479 = 0.0;
for (; (i_10479 < 4.0); (i_10479 = (i_10479 + 1.0))) {
{
Value X_10480 = ({ Value t6267 = add(x02_10471, Value(0.05)); add(t6267, Value((i_10479 * 0.2))); });
(void)({ const Value t6268 = c2_10456; ({ const Value t6269[] = {X_10480, Value((h4_10474 - 0.24))}; invoke(t6268, NM(166), SITE(4179), t6269, uint32_t(2)); }); });
(void)({ const Value t6270 = c2_10456; ({ const Value t6271[] = {add(X_10480, Value(0.1)), Value((h4_10474 - 0.24))}; invoke(t6270, NM(165), SITE(4180), t6271, uint32_t(2)); }); });
(void)({ const Value t6272 = c2_10456; ({ const Value t6273[] = {add(X_10480, Value(0.3)), Value((h4_10474 + 0.06))}; invoke(t6272, NM(165), SITE(4181), t6273, uint32_t(2)); }); });
(void)({ const Value t6274 = c2_10456; ({ const Value t6275[] = {add(X_10480, Value(0.2)), Value((h4_10474 + 0.06))}; invoke(t6274, NM(165), SITE(4182), t6275, uint32_t(2)); }); });
(void)({ const Value t6276 = c2_10456; invoke(t6276, NM(164), SITE(4183), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6277 = c2_10456; ({ const Value t6278[] = {Value((x12_10472 + 0.1)), Value((h4_10474 - 0.08))}; invoke(t6277, NM(166), SITE(4184), t6278, uint32_t(2)); }); });
(void)({ const Value t6279 = c2_10456; ({ const Value t6280[] = {add(x02_10471, Value((L3_10473 * 0.6))), Value((h4_10474 + 0.16)), add(x02_10471, Value((L3_10473 * 0.34))), Value((h4_10474 - 0.02))}; invoke(t6279, NM(212), SITE(4185), t6280, uint32_t(4)); }); });
(void)({ const Value t6281 = c2_10456; ({ const Value t6282[] = {add(x02_10471, Value((L3_10473 * 0.18))), Value((h4_10474 - 0.12)), x02_10471, Value((h4_10474 + 0.08))}; invoke(t6281, NM(212), SITE(4186), t6282, uint32_t(4)); }); });
(void)({ const Value t6283 = c2_10456; ({ const Value t6284[] = {add(x02_10471, Value((L3_10473 * 0.2))), Value((h4_10474 - 0.24)), add(x02_10471, Value((L3_10473 * 0.42))), Value((h4_10474 - 0.14))}; invoke(t6283, NM(212), SITE(4187), t6284, uint32_t(4)); }); });
(void)({ const Value t6285 = c2_10456; ({ const Value t6286[] = {add(x02_10471, Value((L3_10473 * 0.66))), Value((h4_10474 - 0.02)), Value((x12_10472 + 0.1)), Value((h4_10474 - 0.08))}; invoke(t6285, NM(212), SITE(4188), t6286, uint32_t(4)); }); });
(void)({ const Value t6287 = c2_10456; invoke(t6287, NM(164), SITE(4189), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6288 = c2_10456; invoke(t6288, NM(161), SITE(4190), nullptr, uint32_t(0)); });
(void)({ const double t6289 = 1.0; set(c2_10456, NM(45), Value(t6289), SITE(4191)); t6289; });
}
}
if (truthy(({ const Value t6290 = get(o_10457, NM(581), SITE(4192)); !truthy(t6290) ? t6290 : art2_10464; }))) {
{
Value X_10481 = get(art2_10464, NM(534), SITE(4193)); Value h4_10482 = add(get(get(art2_10464, NM(584), SITE(4194)), NM(8), SITE(4195)), Value(0.17));
(void)({ const Value t6291 = line8_10465; set(c2_10456, NM(158), t6291, SITE(4196)); t6291; });
(void)({ const Value t6293 = ({ const Value t6292[] = {get(o_10457, NM(267), SITE(4197))}; call(tone3_10466, undefined, t6292, uint32_t(1)); }); set(c2_10456, NM(25), t6293, SITE(4198)); t6293; });
(void)({ const double t6294 = (1.1 * w_10469); set(c2_10456, NM(162), Value(t6294), SITE(4199)); t6294; });
(void)({ const Value t6295 = c2_10456; invoke(t6295, NM(159), SITE(4200), nullptr, uint32_t(0)); });
(void)({ const Value t6296 = c2_10456; ({ const Value t6297[] = {add(X_10481, Value(0.3)), h4_10482}; invoke(t6296, NM(166), SITE(4201), t6297, uint32_t(2)); }); });
(void)({ const Value t6298 = c2_10456; ({ const Value t6299[] = {add(X_10481, Value(0.22)), add(h4_10482, Value(0.3))}; invoke(t6298, NM(165), SITE(4202), t6299, uint32_t(2)); }); });
(void)({ const Value t6300 = c2_10456; ({ const Value t6301[] = {add(X_10481, Value(0.4)), h4_10482}; invoke(t6300, NM(166), SITE(4203), t6301, uint32_t(2)); }); });
(void)({ const Value t6302 = c2_10456; ({ const Value t6303[] = {add(X_10481, Value(0.34)), add(h4_10482, Value(0.3))}; invoke(t6302, NM(165), SITE(4204), t6303, uint32_t(2)); }); });
(void)({ const Value t6304 = c2_10456; invoke(t6304, NM(163), SITE(4205), nullptr, uint32_t(0)); });
(void)({ const Value t6305 = c2_10456; invoke(t6305, NM(159), SITE(4206), nullptr, uint32_t(0)); });
(void)({ const Value t6306 = c2_10456; ({ const Value t6307[] = {Value((num(X_10481) - 0.02)), add(h4_10482, Value(0.36))}; invoke(t6306, NM(166), SITE(4207), t6307, uint32_t(2)); }); });
(void)({ const Value t6308 = c2_10456; ({ const Value t6309[] = {add(X_10481, Value(0.46)), add(h4_10482, Value(0.28))}; invoke(t6308, NM(165), SITE(4208), t6309, uint32_t(2)); }); });
(void)({ const Value t6310 = c2_10456; ({ const Value t6311[] = {add(X_10481, Value(0.44)), add(h4_10482, Value(0.35))}; invoke(t6310, NM(165), SITE(4209), t6311, uint32_t(2)); }); });
(void)({ const Value t6312 = c2_10456; ({ const Value t6313[] = {X_10481, add(h4_10482, Value(0.43))}; invoke(t6312, NM(165), SITE(4210), t6313, uint32_t(2)); }); });
(void)({ const Value t6314 = c2_10456; invoke(t6314, NM(164), SITE(4211), nullptr, uint32_t(0)); });
(void)({ const Value t6315 = c2_10456; invoke(t6315, NM(161), SITE(4212), nullptr, uint32_t(0)); });
(void)({ const Value t6316 = c2_10456; invoke(t6316, NM(163), SITE(4213), nullptr, uint32_t(0)); });
}
}
Value seat3_10470 = (truthy(art2_10464) ? get(art2_10464, NM(538), SITE(4214)) : made(SHAPE(79), {({ const Value t6320 = ({ Value t6318; t6318 = ({ const Value t6319 = get(q2_10467, NM(538), SITE(4215)); if (t6319.none()) goto L6317; element(t6319, 0.0); }); L6317: t6318; }); !t6320.none() ? t6320 : Value(0.0); }), ({ const Value t6324 = ({ Value t6322; t6322 = ({ const Value t6323 = get(q2_10467, NM(538), SITE(4216)); if (t6323.none()) goto L6321; element(t6323, 1.0); }); L6321: t6322; }); !t6324.none() ? t6324 : Value(1.0); })}));
if ((less(get(o_10457, NM(551), SITE(4217)), Value(0.0), 1) && !({ Value t6325 = get(o_10457, NM(135), SITE(4218)); isIn(t6325, G.RIDER_709); }))) {
{
(void)({ const Value t6326 = line8_10465; set(c2_10456, NM(158), t6326, SITE(4219)); t6326; });
(void)({ const double t6327 = 0.075; set(c2_10456, NM(162), Value(t6327), SITE(4220)); t6327; });
(void)({ const Value t6328 = c2_10456; invoke(t6328, NM(159), SITE(4221), nullptr, uint32_t(0)); });
(void)({ const Value t6329 = c2_10456; ({ const Value t6330[] = {add(get(seat3_10470, NM(7), SITE(4222)), Value(0.16)), Value((num(get(seat3_10470, NM(8), SITE(4223))) - 0.02))}; invoke(t6329, NM(166), SITE(4224), t6330, uint32_t(2)); }); });
(void)({ const Value t6331 = c2_10456; ({ const Value t6332[] = {add(get(seat3_10470, NM(7), SITE(4225)), Value(0.34)), add(get(seat3_10470, NM(8), SITE(4226)), Value(0.2))}; invoke(t6331, NM(165), SITE(4227), t6332, uint32_t(2)); }); });
(void)({ const Value t6333 = c2_10456; ({ const Value t6334[] = {({ Value t6335 = add(get(seat3_10470, NM(7), SITE(4228)), Value(0.36)); add(t6335, Value((0.09 * std::sin((num(time_10463) * 9.0))))); }), add(get(seat3_10470, NM(8), SITE(4229)), Value(0.5))}; invoke(t6333, NM(165), SITE(4230), t6334, uint32_t(2)); }); });
(void)({ const Value t6336 = c2_10456; invoke(t6336, NM(163), SITE(4231), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6341 = ({ const Value t6337 = get(o_10457, NM(578), SITE(4232)); !truthy(t6337) ? t6337 : get(o_10457, NM(72), SITE(4233)); }); !truthy(t6341) ? t6341 : ({ Value t6339; t6339 = ({ const Value t6340 = q2_10467; if (t6340.none()) goto L6338; get(t6340, NM(576), SITE(4234)); }); L6338: t6339; }); }))) {
{
const Value t6342 = listOf(get(q2_10467, NM(576), SITE(4235))); Value x02_10483 = element(t6342, 0.0); Value x12_10484 = element(t6342, 1.0); Value h4_10485 = element(t6342, 2.0); Value b_10486 = ({ Value t6343 = get(o_10457, NM(72), SITE(4236)); f488(t6343, time_10463, get(o_10457, NM(49), SITE(4237))); }); Value C22_10487 = ({ Value t6344 = G.COLS_736; element(t6344, get(o_10457, NM(72), SITE(4238))); }); double l_10488 = ((num(x12_10484) - num(x02_10483)) / 2.0); double k_10489 = Jmax(1.0, (1.4 / (l_10488 * m3_10460)));
{ double i_10490 = 0.0;
for (; (i_10490 < 2.0); (i_10490 = (i_10490 + 1.0))) {
{
Value X_10491 = add(add(x02_10483, Value((i_10490 * l_10488))), Value((l_10488 / 2.0)));
(void)({ const Value t6347 = ({ const Value t6346[] = {element(C22_10487, i_10490), Value((0.3 + (0.7 * num(element(b_10486, i_10490)))))}; call(G.rgba_737, undefined, t6346, uint32_t(2)); }); set(c2_10456, NM(25), t6347, SITE(4239)); t6347; });
(void)({ const Value t6348 = c2_10456; ({ const Value t6349[] = {Value((num(X_10491) - ((l_10488 * 0.46) * k_10489))), Value((num(h4_10485) - 0.02)), Value(((l_10488 * 0.92) * k_10489)), Value(0.11)}; invoke(t6348, NM(44), SITE(4240), t6349, uint32_t(4)); }); });
if (less(element(b_10486, i_10490), Value(0.05), 1)) {
{
(void)({ const Value t6351 = ({ const Value t6350[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_10486, i_10490))))}; call(G.rgba_737, undefined, t6350, uint32_t(2)); }); set(c2_10456, NM(25), t6351, SITE(4241)); t6351; });
(void)({ const Value t6352 = c2_10456; ({ const Value t6353[] = {Value((num(X_10491) - (l_10488 * 0.25))), add(h4_10485, Value(0.01)), Value((l_10488 * 0.5)), Value(0.05)}; invoke(t6352, NM(44), SITE(4242), t6353, uint32_t(4)); }); });
double R3_10492 = ({ double t6354 = (0.5 + (1.1 * num(dark5_10462))); (t6354 * (0.6 + (0.4 * num(element(b_10486, i_10490))))); }); Value g_10493 = ({ const Value t6355 = c2_10456; ({ const Value t6356[] = {X_10491, add(h4_10485, Value(0.04)), Value(0.0), X_10491, add(h4_10485, Value(0.04)), Value(R3_10492)}; invoke(t6355, NM(42), SITE(4243), t6356, uint32_t(6)); }); });
(void)({ const Value t6357 = g_10493; ({ const Value t6358[] = {Value(0.0), ({ const Value t6359[] = {element(C22_10487, i_10490), Value(({ double t6360 = (0.35 + (0.35 * num(dark5_10462))); (t6360 * num(element(b_10486, i_10490))); }))}; call(G.rgba_737, undefined, t6359, uint32_t(2)); })}; invoke(t6357, NM(43), SITE(4244), t6358, uint32_t(2)); }); });
(void)({ const Value t6361 = g_10493; ({ const Value t6362[] = {Value(1.0), ({ const Value t6363[] = {element(C22_10487, i_10490), Value(0.0)}; call(G.rgba_737, undefined, t6363, uint32_t(2)); })}; invoke(t6361, NM(43), SITE(4245), t6362, uint32_t(2)); }); });
(void)({ const Value t6364 = g_10493; set(c2_10456, NM(25), t6364, SITE(4246)); t6364; });
(void)({ const Value t6365 = c2_10456; ({ const Value t6366[] = {Value((num(X_10491) - R3_10492)), Value((num(h4_10485) - R3_10492)), Value((R3_10492 * 2.0)), Value((R3_10492 * 2.0))}; invoke(t6365, NM(44), SITE(4247), t6366, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6368 = ({ const bool t6367 = (equal(get(o_10457, NM(72), SITE(4248)), TX(295)) && !truthy(get(o_10457, NM(523), SITE(4249)))); !t6367 ? Value(t6367) : get(q2_10467, NM(257), SITE(4250)); }); !truthy(t6368) ? t6368 : Value(less(element(b_10486, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6369 = TX(265); set(c2_10456, NM(25), t6369, SITE(4251)); t6369; });
(void)({ const Value t6370 = c2_10456; ({ const Value t6371[] = {Value((num(element(get(q2_10467, NM(257), SITE(4252)), 0.0)) - (2.0 * w_10469))), Value((num(element(get(q2_10467, NM(257), SITE(4253)), 1.0)) - (2.0 * w_10469))), Value((4.0 * w_10469)), Value((4.0 * w_10469))}; invoke(t6370, NM(44), SITE(4254), t6371, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6372 = get(o_10457, NM(36), SITE(4255)); !truthy(t6372) ? t6372 : Value((Jmod(num(time_10463), 0.8) < 0.4)); }))) {
{
const Value t6373 = listOf((truthy(art2_10464) ? listed({listed({get(art2_10464, NM(534), SITE(4256)), get(get(art2_10464, NM(584), SITE(4257)), NM(8), SITE(4258))}), listed({Value((num(get(art2_10464, NM(532), SITE(4259))) - 0.06)), get(get(art2_10464, NM(585), SITE(4260)), NM(8), SITE(4261))})}) : listed({get(q2_10467, NM(534), SITE(4262)), get(q2_10467, NM(257), SITE(4263))}))); Value e0_10494 = element(t6373, 0.0); Value e1_10495 = element(t6373, 1.0);
(void)({ const Value t6374 = TX(299); set(c2_10456, NM(25), t6374, SITE(4264)); t6374; });
for (Walk t6375(listed({e0_10494, e1_10495})); t6375.next();) { const Value t6376 = listOf(t6375.now()); Value X_10496 = element(t6376, 0.0); Value Y_10497 = element(t6376, 1.0);
(void)({ const Value t6377 = c2_10456; ({ const Value t6378[] = {Value((num(X_10496) - (1.4 * w_10469))), Value(((num(Y_10497) - (1.4 * w_10469)) - 0.06)), Value((2.8 * w_10469)), Value((2.8 * w_10469))}; invoke(t6377, NM(44), SITE(4265), t6378, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_10457, NM(582), SITE(4266)))) {
(void)({ Value t6379 = add(get(seat3_10470, NM(7), SITE(4267)), Value(0.62)); Value t6380 = get(seat3_10470, NM(8), SITE(4268)); f494(c2_10456, t6379, t6380, w_10469, line8_10465, tone3_10466, get(o_10457, NM(582), SITE(4269)), time_10463); });
}
(void)({ const Value t6381 = c2_10456; invoke(t6381, NM(38), SITE(4270), nullptr, uint32_t(0)); });
return undefined;
}
// bodies 22154
Value f503(Value T4_10564, Value o_10565, Value out10_10566) { Globals& G = *now_; if (missing(out10_10566)) out10_10566 = Value(array()); 
(void)({ const double t6577 = 0.0; set(out10_10566, NM(54), Value(t6577), SITE(4412)); t6577; });
Value g_10567 = get(o_10565, NM(608), SITE(4413)); Value p_10568 = ({ const Value t6578[] = {o_10565}; call(G.partsOf_789, undefined, t6578, uint32_t(1)); }); double y_10569 = (-(num(({ const Value t6579 = get(T4_10564, NM(4), SITE(4414)); ({ const Value t6580[] = {get(o_10565, NM(77), SITE(4415)), get(o_10565, NM(53), SITE(4416)), get(o_10565, NM(114), SITE(4417))}; invoke(t6579, NM(108), SITE(4418), t6580, uint32_t(3)); }); })) - 30.0)); Value w_10570 = ({ const Value t6581[] = {o_10565}; call(G.halfOf_800, undefined, t6581, uint32_t(1)); });
if (!truthy(p_10568)) {
{
(void)({ const Value t6582 = out10_10566; ({ const Value t6583[] = {made(SHAPE(81), {get(o_10565, NM(77), SITE(4419)), Value(y_10569), (truthy(g_10567) ? get(g_10567, NM(602), SITE(4420)) : Value(0.0)), Value((num(get(o_10565, NM(58), SITE(4421))) / 2.0)), w_10570})}; invoke(t6582, NM(2), SITE(4422), t6583, uint32_t(1)); }); });
return out10_10566;
}
}
Value mid5_10571 = (less(lengthOf(p_10568, SITE(4428)), Value(1.0), 1) ? Value((({ Value t6586 = ({ Value t6585 = ({ Value t6584 = get(element(p_10568, 0.0), NM(53), SITE(4423)); add(t6584, Value((num(get(element(p_10568, 0.0), NM(58), SITE(4424))) / 2.0))); }); add(t6585, get(element(p_10568, 1.0), NM(53), SITE(4425))); }); (num(t6586) - (num(get(element(p_10568, 1.0), NM(58), SITE(4426))) / 2.0)); }) / 2.0)) : get(element(p_10568, 0.0), NM(53), SITE(4427)));
(void)({ const Value t6587 = p_10568; ({ const Value t6588[] = {Value(function(w504, "", 2, {out10_10566, o_10565, mid5_10571, Value(y_10569), g_10567, w_10570}, 2))}; invoke(t6587, NM(21), SITE(4429), t6588, uint32_t(1)); }); });
return out10_10566;
}
// straw 25592
Value f558(Value a2_11009, Value b_11010, Value S37_10988, Value tint4_10983, Value c2_10980, Value w_10981, Value line8_10984) { Globals& G = *now_; 
Value p_11011 = listed({add(element(S37_10988, 0.0), Value(0.13)), add(element(S37_10988, 1.0), Value(0.1))}); Value d_11012 = ({ const Value t7738[] = {Value((num(element(p_11011, 0.0)) - num(a2_11009))), Value((num(element(p_11011, 1.0)) - num(b_11010)))}; call(G.hypot2_852, undefined, t7738, uint32_t(2)); });
if (less(d_11012, Value(0.36), 1)) {
{
(void)({ Value t7740 = listed({listed({a2_11009, b_11010}), listed({add(a2_11009, Value(0.02)), add(b_11010, Value(0.1))})}); f556(t7740, 0.014, ({ const Value t7739[] = {TX(339)}; call(tint4_10983, undefined, t7739, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
}
(void)({ const Value t7742 = ({ const Value t7741[] = {TX(339)}; call(tint4_10983, undefined, t7741, uint32_t(1)); }); set(c2_10980, NM(158), t7742, SITE(5291)); t7742; });
(void)({ const Value t7744 = ({ const Value t7743[] = {Value(0.014), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7743, uint32_t(2)); }); set(c2_10980, NM(162), t7744, SITE(5292)); t7744; });
(void)({ const Value t7745 = c2_10980; invoke(t7745, NM(159), SITE(5293), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_10980; ({ const Value t7747[] = {a2_11009, b_11010}; invoke(t7746, NM(166), SITE(5294), t7747, uint32_t(2)); }); });
(void)({ const Value t7748 = c2_10980; ({ const Value t7749[] = {add(a2_11009, Value(0.01)), add(b_11010, Value(0.09)), element(p_11011, 0.0), element(p_11011, 1.0)}; invoke(t7748, NM(212), SITE(5295), t7749, uint32_t(4)); }); });
(void)({ const Value t7750 = c2_10980; invoke(t7750, NM(163), SITE(5296), nullptr, uint32_t(0)); });
return undefined;
}
// corn 25684
Value w574(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7846 = (num(x_10991) - 0.02); double t7847 = (num(y_10992) - 0.02); f555(Value(t7846), Value(t7847), 0.05, 0.2, ({ const Value t7845[] = {TX(357)}; call(tint4_10983, undefined, t7845, uint32_t(1)); }), undefined, area5_10986); });
}
// phone 25695
Value w576(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7861 = (num(x_10991) - 0.02); double t7862 = (num(y_10992) - 0.01); f555(Value(t7861), Value(t7862), 0.045, 0.1, ({ const Value t7860[] = {TX(360)}; call(tint4_10983, undefined, t7860, uint32_t(1)); }), undefined, area5_10986); });
}
// stick 25779
Value w600(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t7950 = listed({listed({Value((num(x_10991) - 0.02)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.1)), Value(0.02)})}); f556(t7950, 0.028, ({ const Value t7949[] = {TX(382)}; call(tint4_10983, undefined, t7949, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// balls 25975
Value w651(const Call& c) { (void)c;   const Value time_10990 = c.fn->held_()[0]; const Value disc_10987 = c.fn->held_()[1]; const Value S37_10988 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
{ double i_11053 = 0.0;
for (; (i_11053 < 3.0); (i_11053 = (i_11053 + 1.0))) {
{
double u_11054 = Jmod(({ double t8198 = (num(time_10990) * 1.25); (t8198 + (i_11053 / 3.0)); }), 1.0);
(void)({ const Value t8199[] = {add(add(element(S37_10988, 0.0), Value(0.14)), Value((0.2 * u_11054))), Value(((num(element(S37_10988, 1.0)) - 0.1) + (((4.0 * u_11054) * (1.0 - u_11054)) * 0.75))), Value(0.045), ({ const Value t8200[] = {({ Value t8201 = listed({TX(388), TX(389), TX(440)}); element(t8201, i_11053); })}; call(tint4_10983, undefined, t8200, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8199, uint32_t(5)); });
}
} }
return undefined;
}
// ear 26369
Value f660(Value e_11213, bool far7_11214, Value sg_11215, Value base11_11216, Value hcol_11098, double flick22_11108, double flick3_11107, Value face4_11146, Value ha_11140, bool step4_11086, double ph_11112, Value eat_11111, Box* c2_11072, bool near13_11088, Value al_11110, Value line8_11091, double lw_11090, double hs_11137) { Globals& G = *now_; if (missing(sg_11215)) sg_11215 = Value(1.0); if (missing(base11_11216)) base11_11216 = hcol_11098; 
const Value t8697 = listOf(e_11213); Value X_11217 = element(t8697, 0.0); Value Y_11218 = element(t8697, 1.0); Value l_11219 = element(t8697, 2.0); Value w_11220 = element(t8697, 3.0); Value a2_11221 = element(t8697, 4.0); Value t_11222 = element(t8697, 5.0);
(void)(a2_11221 = ({ Value t8702 = a2_11221; add(t8702, Value(({ double t8701 = ({ double t8700 = (((far7_11214 ? (-0.22) : 0.0) + ((far7_11214 ? flick22_11108 : flick3_11107) * 0.5)) - (((!equal(t_11222, TX(468)) && !equal(t_11222, TX(469))) && !truthy(face4_11146)) ? (num(ha_11140) * 0.8) : 0.0)); (t8700 + ((equal(t_11222, TX(468)) && !truthy(face4_11146)) ? ({ double t8699 = (-num(ha_11140)); (t8699 + (step4_11086 ? (0.22 * num(({ const Value t8698[] = {Value(((ph_11112 * G.TAU16_867) * 2.0))}; call(G.sin3_868, undefined, t8698, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8701 + (truthy(eat_11111) ? 0.0 : 0.0)); }))); }));
double dx_11223 = (num(({ const Value t8703[] = {a2_11221}; call(G.cos3_869, undefined, t8703, uint32_t(1)); })) * num(sg_11215)); Value dy_11224 = ({ const Value t8704[] = {a2_11221}; call(G.sin3_868, undefined, t8704, uint32_t(1)); }); double nx_11225 = ((-num(dy_11224)) * num(w_11220)); double ny_11226 = (dx_11223 * num(w_11220));
(void)(X_11217 = ({ Value t8705 = X_11217; add(t8705, Value(((far7_11214 && !truthy(face4_11146)) ? 0.035 : 0.0))); }));
(void)({ const Value t8706 = c2_11072->v; invoke(t8706, NM(159), SITE(5639), nullptr, uint32_t(0)); });
if (equal(t_11222, TX(469))) {
{
(void)({ const Value t8707 = c2_11072->v; ({ const Value t8708[] = {({ Value t8709 = X_11217; add(t8709, Value(((dx_11223 * num(l_11219)) * 0.5))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))), w_11220, Value((num(l_11219) * 0.62)), Value((std::atan2(num(dy_11224), dx_11223) - (num(G.PI4_877) / 2.0))), Value(0.0), Value(G.TAU16_867)}; invoke(t8707, NM(160), SITE(5640), t8708, uint32_t(7)); }); });
}
} else {
if (equal(t_11222, TX(82))) {
(void)({ const Value t8710 = c2_11072->v; ({ const Value t8711[] = {({ Value t8712 = X_11217; add(t8712, Value(((dx_11223 * num(l_11219)) * 0.35))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.35))), Value((num(l_11219) * 0.62)), Value(0.0), Value(G.TAU16_867)}; invoke(t8710, NM(175), SITE(5641), t8711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8713 = c2_11072->v; ({ const Value t8714[] = {Value((num(X_11217) - (nx_11225 * 0.7))), Value((num(Y_11218) - (ny_11226 * 0.7)))}; invoke(t8713, NM(166), SITE(5642), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_11072->v; ({ const Value t8716[] = {Value(({ Value t8718 = ({ Value t8717 = X_11217; add(t8717, Value(((dx_11223 * num(l_11219)) * 0.5))); }); (num(t8718) - (nx_11225 * (equal(t_11222, TX(470)) ? 0.9 : 1.25))); })), Value(({ Value t8719 = add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))); (num(t8719) - (ny_11226 * (equal(t_11222, TX(470)) ? 0.9 : 1.25))); })), ({ Value t8720 = X_11217; add(t8720, Value((dx_11223 * num(l_11219)))); }), add(Y_11218, Value((num(dy_11224) * num(l_11219))))}; invoke(t8715, NM(212), SITE(5643), t8716, uint32_t(4)); }); });
(void)({ const Value t8721 = c2_11072->v; ({ const Value t8722[] = {({ Value t8724 = ({ Value t8723 = X_11217; add(t8723, Value(((dx_11223 * num(l_11219)) * 0.5))); }); add(t8724, Value((nx_11225 * (equal(t_11222, TX(470)) ? 0.9 : 1.25)))); }), ({ Value t8725 = add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))); add(t8725, Value((ny_11226 * (equal(t_11222, TX(470)) ? 0.9 : 1.25)))); }), add(X_11217, Value((nx_11225 * 0.7))), add(Y_11218, Value((ny_11226 * 0.7)))}; invoke(t8721, NM(212), SITE(5644), t8722, uint32_t(4)); }); });
(void)({ const Value t8726 = c2_11072->v; invoke(t8726, NM(164), SITE(5645), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8729 = c2_11072->v; ({ const Value t8728 = (far7_11214 ? ({ const Value t8727[] = {base11_11216, TX(471), Value(0.28)}; call(G.blend3_882, undefined, t8727, uint32_t(3)); }) : base11_11216); set(t8729, NM(25), t8728, SITE(5646)); t8728; }); });
(void)({ const Value t8730 = c2_11072->v; invoke(t8730, NM(161), SITE(5647), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ Value t8732 = c2_11072->v; ({ const double t8731 = (num(al_11110) * 0.5); set(t8732, NM(45), Value(t8731), SITE(5648)); t8731; }); });
(void)({ const Value t8733 = line8_11091; set(c2_11072->v, NM(158), t8733, SITE(5649)); t8733; });
(void)({ const double t8734 = (lw_11090 / hs_11137); set(c2_11072->v, NM(162), Value(t8734), SITE(5650)); t8734; });
(void)({ const Value t8735 = c2_11072->v; invoke(t8735, NM(163), SITE(5651), nullptr, uint32_t(0)); });
(void)({ const Value t8736 = al_11110; set(c2_11072->v, NM(45), t8736, SITE(5652)); t8736; });
}
}
if (((near13_11088 && !far7_11214) && (equal(t_11222, TX(90)) || equal(t_11222, TX(470))))) {
{
(void)({ const Value t8737 = c2_11072->v; invoke(t8737, NM(159), SITE(5653), nullptr, uint32_t(0)); });
(void)({ const Value t8738 = c2_11072->v; ({ const Value t8739[] = {({ Value t8740 = X_11217; add(t8740, Value(((dx_11223 * num(l_11219)) * 0.18))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.18)))}; invoke(t8738, NM(166), SITE(5654), t8739, uint32_t(2)); }); });
(void)({ const Value t8741 = c2_11072->v; ({ const Value t8742[] = {add(({ Value t8743 = X_11217; add(t8743, Value(((dx_11223 * num(l_11219)) * 0.5))); }), Value((nx_11225 * 0.55))), add(add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))), Value((ny_11226 * 0.55))), ({ Value t8744 = X_11217; add(t8744, Value(((dx_11223 * num(l_11219)) * 0.84))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.84)))}; invoke(t8741, NM(212), SITE(5655), t8742, uint32_t(4)); }); });
(void)({ const Value t8745 = c2_11072->v; ({ const Value t8746[] = {Value((num(({ Value t8747 = X_11217; add(t8747, Value(((dx_11223 * num(l_11219)) * 0.5))); })) - (nx_11225 * 0.4))), Value((num(add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5)))) - (ny_11226 * 0.4))), ({ Value t8748 = X_11217; add(t8748, Value(((dx_11223 * num(l_11219)) * 0.18))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.18)))}; invoke(t8745, NM(212), SITE(5656), t8746, uint32_t(4)); }); });
(void)({ Value t8751 = c2_11072->v; ({ const Value t8750 = ({ const Value t8749[] = {base11_11216, TX(472), Value(0.45)}; call(G.blend3_882, undefined, t8749, uint32_t(3)); }); set(t8751, NM(25), t8750, SITE(5657)); t8750; }); });
(void)({ const Value t8752 = c2_11072->v; invoke(t8752, NM(161), SITE(5658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lower2 26554
Value f665(Value L3_11281, Value col_11282, Box* c2_11072) { Globals& G = *now_; 
(void)({ const Value t8933 = c2_11072->v; invoke(t8933, NM(159), SITE(5788), nullptr, uint32_t(0)); });
for (Walk t8934(L3_11281); t8934.next();) { Value l_11283 = t8934.now();
(void)({ Value t8937 = c2_11072->v; Value t8938 = listed({listed({({ const Value t8935[] = {element(element(get(l_11283, NM(221), SITE(5789)), 1.0), 0.0), element(element(get(l_11283, NM(221), SITE(5790)), 2.0), 0.0), Value(0.6)}; call(G.mix3_223, undefined, t8935, uint32_t(3)); }), ({ const Value t8936[] = {element(element(get(l_11283, NM(221), SITE(5791)), 1.0), 1.0), element(element(get(l_11283, NM(221), SITE(5792)), 2.0), 1.0), Value(0.6)}; call(G.mix3_223, undefined, t8936, uint32_t(3)); })}), element(get(l_11283, NM(221), SITE(5793)), 2.0), element(get(l_11283, NM(221), SITE(5794)), 3.0), element(get(l_11283, NM(221), SITE(5795)), 4.0)}); f652(t8937, t8938, listed({Value((num(element(get(l_11283, NM(4), SITE(5796)), 2.0)) * 0.96)), Value((num(element(get(l_11283, NM(4), SITE(5797)), 2.0)) * 1.02)), Value((num(element(get(l_11283, NM(4), SITE(5798)), 3.0)) * 1.03)), Value((num(element(get(l_11283, NM(4), SITE(5799)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8939 = col_11282; set(c2_11072->v, NM(25), t8939, SITE(5800)); t8939; });
(void)({ const Value t8940 = c2_11072->v; invoke(t8940, NM(161), SITE(5801), nullptr, uint32_t(0)); });
return undefined;
}
// wear2 29535
Value f760(Value id_12111, Value o_12112) { Globals& G = *now_; if (missing(o_12112)) o_12112 = Value(object()); 
bool kid3_12113 = less(({ const Value t12026 = get(o_12112, NM(135), SITE(7730)); truthy(t12026) ? t12026 : Value(1.0); }), Value(0.8), 0); double cut3_12114 = std::floor((num(({ const Value t12027[] = {id_12111, Value(8101.0)}; call(G.hash_226, undefined, t12027, uint32_t(2)); })) * 6.0)); Value top2_12115 = (equal(get(o_12112, NM(56), SITE(7732)), TX(633)) ? TX(632) : ({ const Value t12029 = get(o_12112, NM(13), SITE(7731)); truthy(t12029) ? t12029 : ({ const Value t12028[] = {(kid3_12113 ? G.KIDS_1032 : G.TOPS_1030), id_12111, Value(8102.0)}; call(G.q_1035, undefined, t12028, uint32_t(3)); }); })); Value legs_12116 = ((kid3_12113 && less(({ const Value t12031[] = {id_12111, Value(8103.0)}; call(G.hash_226, undefined, t12031, uint32_t(2)); }), Value(0.5), 0)) ? top2_12115 : ((cut3_12114 == 0.0) ? top2_12115 : ({ const Value t12030[] = {G.LEGS4_1031, id_12111, Value(8104.0)}; call(G.q_1035, undefined, t12030, uint32_t(3)); })));
return made(SHAPE(93), {top2_12115, legs_12116, ({ const Value t12032[] = {G.BOOTS_1033, id_12111, Value(8105.0)}; call(G.q_1035, undefined, t12032, uint32_t(3)); }), ({ const Value t12033[] = {G.PACKS_1034, id_12111, Value(8106.0)}; call(G.q_1035, undefined, t12033, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12034 = get(o_12112, NM(655), SITE(7733)); truthy(t12034) ? t12034 : ((cut3_12114 == 1.0) ? TX(634) : Value(0.0)); }), ({ const Value t12035 = get(o_12112, NM(657), SITE(7734)); truthy(t12035) ? t12035 : Value(0.0); }), get(o_12112, NM(146), SITE(7735)), Value((truthy(({ const Value t12038 = get(o_12112, NM(136), SITE(7736)); !truthy(t12038) ? t12038 : Value(less(({ const Value t12037[] = {id_12111, Value(8107.0)}; call(G.hash_226, undefined, t12037, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12036[] = {id_12111, Value(8108.0)}; call(G.hash_226, undefined, t12036, uint32_t(2)); })))) : 0.0)), ({ const Value t12039[] = {(kid3_12113 ? G.KIDS_1032 : G.TOPS_1030), id_12111, Value(8109.0)}; call(G.q_1035, undefined, t12039, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12041 = ({ const Value t12040 = get(o_12112, NM(153), SITE(7737)); truthy(t12040) ? t12040 : get(o_12112, NM(534), SITE(7738)); }); truthy(t12041) ? t12041 : Value(0.0); }), ({ const Value t12042 = get(o_12112, NM(151), SITE(7739)); truthy(t12042) ? t12042 : Value(0.0); }), made(SHAPE(94), {(less(({ const Value t12044[] = {id_12111, Value(8110.0)}; call(G.hash_226, undefined, t12044, uint32_t(2)); }), Value(0.5), 0) ? legs_12116 : ({ const Value t12043[] = {G.BOOTS_1033, id_12111, Value(8111.0)}; call(G.q_1035, undefined, t12043, uint32_t(3)); })), (((cut3_12114 == 2.0) || kid3_12113) ? ({ const Value t12045[] = {listed({TX(635), TX(636), TX(362), TX(637)}), id_12111, Value(8112.0)}; call(G.q_1035, undefined, t12045, uint32_t(3)); }) : Value(0.0)), ((cut3_12114 == 3.0) ? ({ const Value t12046[] = {G.TOPS_1030, id_12111, Value(8113.0)}; call(G.q_1035, undefined, t12046, uint32_t(3)); }) : Value(0.0)), Value((((cut3_12114 == 1.0) || (cut3_12114 == 4.0)) || (cut3_12114 == 5.0))), Value((cut3_12114 == 4.0))})});
}
// function 29913
Value w783(const Call& c) { (void)c;   const Value c2_12163 = c.fn->held_()[0]; const Value G16_12176 = c.fn->held_()[1]; const double light4_12244 = num(c.fn->held_()[2]); const Value css12_12164 = c.fn->held_()[3]; const Value I2_12179 = c.fn->held_()[4]; const Value T4_12157 = c.fn->held_()[5]; const Value n3_12169 = c.fn->held_()[6];  Value l_12245 = c[0]; Value k_12246 = c[1]; 
if (!truthy(lengthOf(l_12245, SITE(8053)))) {
return undefined;
}
(void)({ const Value t12585 = c2_12163; invoke(t12585, NM(159), SITE(8054), nullptr, uint32_t(0)); });
for (Walk t12586(l_12245); t12586.next();) { Value e_12247 = t12586.now();
(void)({ const Value t12587 = c2_12163; ({ Arr* t12588 = array(1); spread(t12588, e_12247); const Value t12588r = invoke(t12587, NM(214), SITE(8055), t12588->a, uint32_t(t12588->n)); keep(t12588); t12588r; }); });
}
(void)({ const Value t12591 = f772(({ const Value t12589 = element(G16_12176, k_12246); ({ const Value t12590[] = {Value(function(w784, "", 1, {Value(light4_12244)}, 2))}; invoke(t12589, NM(16), SITE(8056), t12590, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(25), t12591, SITE(8057)); t12591; });
(void)({ const Value t12592 = c2_12163; invoke(t12592, NM(161), SITE(8058), nullptr, uint32_t(0)); });
(void)({ const double t12593 = 0.0; set(l_12245, NM(54), Value(t12593), SITE(8059)); t12593; });
return undefined;
}
// function 30238
Value w817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12414 = c.fn->held_()[0];  const Value t12838 = listOf(c[0]); Value x_12451 = element(t12838, 0.0); Value y_12452 = element(t12838, 1.0); Value q2_12453 = c[1]; 
return ({ const Value t12839 = c2_12414; const Value t12840 = element(t12839, (truthy(q2_12453) ? TX(102) : TX(103))); ({ const Value t12841[] = {({ const Value t12842 = self; ({ const Value t12843[] = {x_12451}; invoke(t12842, NM(83), SITE(8224), t12843, uint32_t(1)); }); }), ({ const Value t12844 = self; ({ const Value t12845[] = {y_12452}; invoke(t12844, NM(241), SITE(8225), t12845, uint32_t(1)); }); })}; call(t12840, t12839, t12841, uint32_t(2)); }); });
}
// go4 30264
Value f822(Value K_12465, Value B12_12481, Value T4_12480, Value R3_12482, Value i_12466, Value box10_12477) { Globals& G = *now_; 
return ({ const Value t12897[] = {K_12465, B12_12481, T4_12480, R3_12482, made(SHAPE(98), {({ const Value t12898 = get(i_12466, NM(106), SITE(8260)); truthy(t12898) ? t12898 : Value(1.0); }), Value(array()), box10_12477})}; call(G.drawRoom_6042, undefined, t12897, uint32_t(5)); });
}
Value w822(const Call& c) { (void)c; const Value K_12465 = c.fn->held_()[0]; const Value B12_12481 = c.fn->held_()[1]; const Value T4_12480 = c.fn->held_()[2]; const Value R3_12482 = c.fn->held_()[3]; const Value i_12466 = c.fn->held_()[4]; const Value box10_12477 = c.fn->held_()[5]; return Value(f822(K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477)); }
// function 31538
static Sleeper g907(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12885 = c[0]; 
Value v_12886 = (co_await Each{({ const Value t14103 = S37_12885; ({ const Value t14104[] = {made(SHAPE(188), {TX(932), TX(312), Value((num(({ const Value t14105 = get(get(S37_12885, NM(929), SITE(8954)), NM(861), SITE(8955)); !t14105.none() ? t14105 : Value(0.0); })) - 5.0))})}; invoke(t14103, NM(930), SITE(8956), t14104, uint32_t(1)); }); })});
if (!truthy(v_12886)) {
co_return undefined;
}
Value a2_12887 = ({ const Value t14106 = v_12886; ({ const Value t14107[] = {TX(672)}; invoke(t14106, NM(924), SITE(8957), t14107, uint32_t(1)); }); }); Value b_12888 = ({ const Value t14108 = v_12886; ({ const Value t14109[] = {TX(886), Value(0.8)}; invoke(t14108, NM(924), SITE(8958), t14109, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14110 = S37_12885; ({ const Value t14111[] = {({ const Value t14112 = a2_12887; ({ const Value t14113[] = {Value((num(get(v_12886, NM(533), SITE(8959))) - 0.7)), get(v_12886, NM(84), SITE(8960))}; invoke(t14112, NM(918), SITE(8961), t14113, uint32_t(2)); }); }), ({ const Value t14114 = b_12888; ({ const Value t14115[] = {add(get(v_12886, NM(359), SITE(8962)), Value(0.8)), get(v_12886, NM(84), SITE(8963))}; invoke(t14114, NM(918), SITE(8964), t14115, uint32_t(2)); }); })}; invoke(t14110, NM(270), SITE(8965), t14111, uint32_t(2)); }); })});
(void)({ const double t14116 = 1.0; set(a2_12887, NM(114), Value(t14116), SITE(8966)); t14116; });
(void)({ const double t14117 = (-1.0); set(b_12888, NM(114), Value(t14117), SITE(8967)); t14117; });
(void)(co_await Each{({ const Value t14118 = S37_12885; ({ const Value t14119[] = {({ const Value t14120 = a2_12887; ({ const Value t14121[] = {TX(789), Value(6.0)}; invoke(t14120, NM(922), SITE(8968), t14121, uint32_t(2)); }); }), ({ const Value t14122 = b_12888; ({ const Value t14123[] = {TX(692), Value(6.0), made(SHAPE(104), {TX(781)})}; invoke(t14122, NM(922), SITE(8969), t14123, uint32_t(3)); }); })}; invoke(t14118, NM(270), SITE(8970), t14119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14124 = S37_12885; ({ const Value t14125[] = {({ const Value t14126 = a2_12887; ({ const Value t14127[] = {TX(762), Value(3.0)}; invoke(t14126, NM(922), SITE(8971), t14127, uint32_t(2)); }); }), ({ const Value t14128 = b_12888; ({ const Value t14129[] = {TX(470), Value(3.0)}; invoke(t14128, NM(922), SITE(8972), t14129, uint32_t(2)); }); })}; invoke(t14124, NM(270), SITE(8973), t14125, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14130 = a2_12887; ({ const Value t14131[] = {TX(180), Value(4.0)}; invoke(t14130, NM(922), SITE(8974), t14131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14132[] = {S37_12885, a2_12887, b_12888, Value(8.0)}; call(G.chat_6079, undefined, t14132, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14133 = S37_12885; ({ const Value t14134[] = {({ const Value t14135 = v_12886; ({ const Value t14136[] = {a2_12887}; invoke(t14135, NM(931), SITE(8975), t14136, uint32_t(1)); }); }), ({ const Value t14137 = v_12886; ({ const Value t14138[] = {b_12888, Value(0.6)}; invoke(t14137, NM(931), SITE(8976), t14138, uint32_t(2)); }); })}; invoke(t14133, NM(270), SITE(8977), t14134, uint32_t(2)); }); })});
(void)({ const Value t14139 = v_12886; invoke(t14139, NM(932), SITE(8978), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14140 = S37_12885; ({ const Value t14141[] = {Value(1.5)}; invoke(t14140, NM(856), SITE(8979), t14141, uint32_t(1)); }); })});
(void)({ const Value t14142 = v_12886; invoke(t14142, NM(933), SITE(8980), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w907(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g907(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31600
Value w917(const Call& c) { (void)c;   const Value l_12906 = c.fn->held_()[0];  Value a2_12909 = c[0]; Value i_12910 = c[1]; 
return Value(({ const double t14288 = (less(i_12910, Value((num(lengthOf(l_12906, SITE(9076))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12909, NM(114), Value(t14288), SITE(9077)); t14288; }));
}
// n 31666
Value w930(const Call& c) { (void)c;     Value S37_12937 = c[0]; 
return ({ const Value t14394 = S37_12937; ({ const Value t14395[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t14394, NM(919), SITE(9151), t14395, uint32_t(3)); }); });
}
// function 32206
Value w1030(const Call& c) { (void)c;   const Value s2_13125 = c.fn->held_()[0]; const Value S37_13124 = c.fn->held_()[1];  Value c2_13134 = c[0]; 
return ({ const Value t15568 = Value(function(w1031, "", 0, {c2_13134, s2_13125, S37_13124}, 0)); call(t15568, undefined, nullptr, uint32_t(0)); });
}
// function 32693
Value w1106(const Call& c) { (void)c;     Value a2_13298 = c[0]; 
return ({ const Value t16693 = a2_13298; ({ const Value t16694[] = {TX(974), Value(3.0)}; invoke(t16693, NM(922), SITE(10681), t16694, uint32_t(2)); }); });
}
// function 32746
Value w1119(const Call& c) { (void)c;     Value b_13317 = c[0]; 
return ({ const Value t16824 = b_13317; ({ const Value t16825[] = {Value(1.0)}; invoke(t16824, NM(924), SITE(10761), t16825, uint32_t(1)); }); });
}
// function 32996
Value w1140(const Call& c) { (void)c;     Value a2_13384 = c[0]; 
return Value(({ const double t17372 = 0.0; set(a2_13384, NM(458), Value(t17372), SITE(11140)); t17372; }));
}
// function 33546
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13514 = c[0]; 
(void)({ const bool t18503 = true; set(S37_13514, NM(299), Value(t18503), SITE(11948)); t18503; });
Value e_13515 = ({ const Value t18504 = S37_13514; ({ const Value t18505[] = {TX(1041), null, made(SHAPE(242), {Value((num(element(get(S37_13514, NM(322), SITE(11949)), 0.0)) - 5.0)), get(S37_13514, NM(108), SITE(11950)), Value(5.0)})}; invoke(t18504, NM(921), SITE(11951), t18505, uint32_t(3)); }); }); Value k_13516 = ({ const Value t18506 = S37_13514; ({ const Value t18507[] = {TX(1151), null, made(SHAPE(242), {Value((num(element(get(S37_13514, NM(322), SITE(11952)), 0.0)) - 8.0)), Value((num(get(S37_13514, NM(108), SITE(11953))) - 0.3)), Value(3.0)})}; invoke(t18506, NM(921), SITE(11954), t18507, uint32_t(3)); }); }); Value l_13517 = ({ const Value t18508[] = {S37_13514, TX(684), Value(3.0), TX(9)}; call(G.group2_1112, undefined, t18508, uint32_t(4)); });
(void)({ const Value t18509 = S37_13514; ({ const Value t18510[] = {({ const Value t18511 = S37_13514; ({ Arr* t18512 = array(1); spread(t18512, ({ const Value t18513 = l_13517; ({ const Value t18514[] = {Value(function(w1199, "", 2, {S37_13514}, 2))}; invoke(t18513, NM(16), SITE(11955), t18514, uint32_t(1)); }); })); const Value t18512r = invoke(t18511, NM(270), SITE(11956), t18512->a, uint32_t(t18512->n)); keep(t18512); t18512r; }); })}; invoke(t18509, NM(317), SITE(11957), t18510, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18515 = S37_13514; ({ const Value t18516[] = {({ const Value t18517 = e_13515; ({ const Value t18518[] = {Value((num(get(S37_13514, NM(7), SITE(11958))) - 1.0)), get(S37_13514, NM(108), SITE(11959)), made(SHAPE(181), {Value(1.1)})}; invoke(t18517, NM(918), SITE(11960), t18518, uint32_t(3)); }); }), ({ const Value t18519 = k_13516; ({ const Value t18520[] = {Value((num(get(S37_13514, NM(7), SITE(11961))) - 4.4)), Value((num(get(S37_13514, NM(108), SITE(11962))) - 0.3)), made(SHAPE(181), {Value(1.1)})}; invoke(t18519, NM(918), SITE(11963), t18520, uint32_t(3)); }); })}; invoke(t18515, NM(270), SITE(11964), t18516, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_13514; ({ const Value t18522[] = {TX(1041), Value((-6.0)), e_13515}; invoke(t18521, NM(902), SITE(11965), t18522, uint32_t(3)); }); });
(void)({ const double t18523 = 0.7; set(e_13515, NM(761), Value(t18523), SITE(11966)); t18523; });
(void)({ const Value t18524 = S37_13514; ({ const Value t18525[] = {TX(983), Value((-16.0)), e_13515}; invoke(t18524, NM(902), SITE(11967), t18525, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18526 = S37_13514; ({ const Value t18527[] = {Value(6.0)}; invoke(t18526, NM(856), SITE(11968), t18527, uint32_t(1)); }); })});
(void)({ const double t18528 = 0.8; set(k_13516, NM(761), Value(t18528), SITE(11969)); t18528; });
(void)(co_await Each{({ const Value t18529 = S37_13514; ({ const Value t18530[] = {Value(5.0)}; invoke(t18529, NM(856), SITE(11970), t18530, uint32_t(1)); }); })});
(void)({ const double t18532 = ({ const double t18531 = 0.0; set(k_13516, NM(761), Value(t18531), SITE(11971)); t18531; }); set(e_13515, NM(761), Value(t18532), SITE(11972)); t18532; });
(void)({ const Value t18533 = S37_13514; ({ const Value t18534[] = {TX(1041), Value((-8.0)), e_13515}; invoke(t18533, NM(902), SITE(11973), t18534, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18535 = S37_13514; ({ Arr* t18536 = array(3); t18536->push(({ const Value t18537 = Value(function(w1201, "", 0, {e_13515, S37_13514}, 0)); call(t18537, undefined, nullptr, uint32_t(0)); })); t18536->push(({ const Value t18538 = Value(function(w1202, "", 0, {k_13516, S37_13514}, 0)); call(t18538, undefined, nullptr, uint32_t(0)); })); spread(t18536, ({ const Value t18539 = l_13517; ({ const Value t18540[] = {Value(function(w1203, "", 1, {S37_13514}, 2))}; invoke(t18539, NM(16), SITE(11974), t18540, uint32_t(1)); }); })); const Value t18536r = invoke(t18535, NM(270), SITE(11975), t18536->a, uint32_t(t18536->n)); keep(t18536); t18536r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34051
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13647 = c[0]; 
Value a2_13648 = ({ const Value t19422 = S37_13647; ({ const Value t19423[] = {TX(689), TX(9)}; invoke(t19422, NM(920), SITE(12552), t19423, uint32_t(2)); }); });
(void)({ const Value t19424 = TX(623); set(a2_13648, NM(57), t19424, SITE(12553)); t19424; });
(void)(co_await Each{({ const Value t19425 = a2_13648; ({ const Value t19426[] = {get(S37_13647, NM(7), SITE(12554)), Value(23.8)}; invoke(t19425, NM(918), SITE(12555), t19426, uint32_t(2)); }); })});
Value c2_13649 = ({ const Value t19427 = S37_13647; ({ const Value t19428[] = {TX(1006), get(a2_13648, NM(7), SITE(12556)), Value(23.84)}; invoke(t19427, NM(927), SITE(12557), t19428, uint32_t(3)); }); }); Value s2_13650 = ({ const Value t19429 = S37_13647; ({ const Value t19430[] = {TX(1044), add(get(a2_13648, NM(7), SITE(12558)), Value(0.75)), Value(23.8), made(SHAPE(189), {TX(81)})}; invoke(t19429, NM(927), SITE(12559), t19430, uint32_t(4)); }); }); Value b_13651 = ({ const Value t19431 = S37_13647; ({ const Value t19432[] = {TX(832), add(get(a2_13648, NM(7), SITE(12560)), Value(0.75)), Value(23.78), made(SHAPE(247), {Value(0.4)})}; invoke(t19431, NM(927), SITE(12561), t19432, uint32_t(4)); }); });
(void)({ const double t19433 = 1.0; set(a2_13648, NM(114), Value(t19433), SITE(12562)); t19433; });
(void)({ const Value t19434 = TX(866); set(a2_13648, NM(458), t19434, SITE(12563)); t19434; });
(void)({ const Value t19435 = S37_13647; ({ const Value t19436[] = {({ const Value t19437 = Value(function(w1257, "", 0, {S37_13647}, 0)); call(t19437, undefined, nullptr, uint32_t(0)); })}; invoke(t19435, NM(317), SITE(12564), t19436, uint32_t(1)); }); });
{ double i_13652 = 0.0;
for (; ({ double t19441 = i_13652; less(Value(t19441), ({ const Value t19439 = S37_13647; ({ const Value t19440[] = {Value(4.0), Value(6.0)}; invoke(t19439, NM(919), SITE(12565), t19440, uint32_t(2)); }); }), 0); }); (i_13652 = (i_13652 + 1.0))) {
(void)(co_await Each{({ const Value t19442 = a2_13648; ({ const Value t19443[] = {({ const Value t19444 = S37_13647; ({ const Value t19445[] = {TX(1009), TX(1166), TX(866), TX(1011)}; invoke(t19444, NM(919), SITE(12566), t19445, uint32_t(4)); }); }), ({ const Value t19446 = S37_13647; ({ const Value t19447[] = {Value(5.0), Value(11.0)}; invoke(t19446, NM(115), SITE(12567), t19447, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t19448 = S37_13647; ({ const Value t19449[] = {TX(623), ({ 0.0; undefined; })}; invoke(t19448, NM(919), SITE(12568), t19449, uint32_t(2)); }); })})}; invoke(t19442, NM(922), SITE(12569), t19443, uint32_t(3)); }); })});
} }
(void)({ const double t19450 = 0.0; set(a2_13648, NM(458), Value(t19450), SITE(12570)); t19450; });
(void)(co_await Each{({ const Value t19451 = a2_13648; ({ const Value t19452[] = {TX(1054), Value(2.4)}; invoke(t19451, NM(922), SITE(12571), t19452, uint32_t(2)); }); })});
(void)({ const bool t19455 = ({ const bool t19454 = ({ const bool t19453 = true; set(b_13651, NM(928), Value(t19453), SITE(12572)); t19453; }); set(s2_13650, NM(928), Value(t19454), SITE(12573)); t19454; }); set(c2_13649, NM(928), Value(t19455), SITE(12574)); t19455; });
(void)(co_await Each{({ const Value t19456 = a2_13648; ({ const Value t19457[] = {Value(1.0)}; invoke(t19456, NM(924), SITE(12575), t19457, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34139
static Sleeper g1272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13684 = c[0]; 
Value a2_13685 = ({ const Value t19626 = S37_13684; ({ const Value t19627[] = {({ const Value t19628 = S37_13684; ({ const Value t19629[] = {TX(944), TX(39), TX(672), TX(721)}; invoke(t19628, NM(919), SITE(12680), t19629, uint32_t(4)); }); }), TX(12)}; invoke(t19626, NM(920), SITE(12681), t19627, uint32_t(2)); }); }); Value b_13686 = (truthy(({ const Value t19634 = S37_13684; ({ const Value t19635[] = {Value(0.5)}; invoke(t19634, NM(221), SITE(12684), t19635, uint32_t(1)); }); })) ? ({ const Value t19630 = S37_13684; ({ const Value t19631[] = {({ const Value t19632 = S37_13684; ({ const Value t19633[] = {TX(886), TX(672)}; invoke(t19632, NM(919), SITE(12682), t19633, uint32_t(2)); }); }), TX(12)}; invoke(t19630, NM(920), SITE(12683), t19631, uint32_t(2)); }); }) : null);
if (truthy(b_13686)) {
(void)({ const Value t19636 = S37_13684; ({ const Value t19637[] = {({ const Value t19638 = b_13686; ({ const Value t19639[] = {Value((G.SCOPE_1089 - 1.6)), Value(27.0)}; invoke(t19638, NM(918), SITE(12685), t19639, uint32_t(2)); }); })}; invoke(t19636, NM(317), SITE(12686), t19637, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19640 = a2_13685; ({ const Value t19641[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.35)}; invoke(t19640, NM(918), SITE(12687), t19641, uint32_t(2)); }); })});
(void)({ const double t19642 = 1.0; set(a2_13685, NM(114), Value(t19642), SITE(12688)); t19642; });
if (less(get(a2_13685, NM(135), SITE(12689)), Value(0.8), 0)) {
(void)({ const double t19643 = 0.0; set(a2_13685, NM(635), Value(t19643), SITE(12690)); t19643; });
}
(void)({ const Value t19644 = S37_13684; ({ const Value t19645[] = {TX(951), Value((-28.0)), a2_13685}; invoke(t19644, NM(902), SITE(12691), t19645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19646 = a2_13685; ({ const Value t19647[] = {TX(682), Value(1.0)}; invoke(t19646, NM(922), SITE(12692), t19647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19648 = a2_13685; ({ const Value t19649[] = {TX(960), ({ const Value t19650 = S37_13684; ({ const Value t19651[] = {Value(9.0), Value(18.0)}; invoke(t19650, NM(115), SITE(12693), t19651, uint32_t(2)); }); })}; invoke(t19648, NM(922), SITE(12694), t19649, uint32_t(2)); }); })});
if (truthy(b_13686)) {
{
(void)({ const double t19652 = 1.0; set(b_13686, NM(114), Value(t19652), SITE(12695)); t19652; });
(void)(co_await Each{({ const Value t19653 = S37_13684; ({ const Value t19654[] = {({ const Value t19655 = a2_13685; ({ const Value t19656[] = {TX(470), Value(2.4)}; invoke(t19655, NM(922), SITE(12696), t19656, uint32_t(2)); }); }), ({ const Value t19657 = b_13686; ({ const Value t19658[] = {TX(959), Value(1.6)}; invoke(t19657, NM(922), SITE(12697), t19658, uint32_t(2)); }); })}; invoke(t19653, NM(270), SITE(12698), t19654, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19659 = S37_13684; ({ Arr* t19660 = array(2); t19660->push(({ const Value t19661 = a2_13685; ({ const Value t19662[] = {Value((-1.0))}; invoke(t19661, NM(924), SITE(12699), t19662, uint32_t(1)); }); })); spread(t19660, (truthy(b_13686) ? listed({({ const Value t19663 = b_13686; ({ const Value t19664[] = {Value((-1.0))}; invoke(t19663, NM(924), SITE(12700), t19664, uint32_t(1)); }); })}) : Value(array()))); const Value t19660r = invoke(t19659, NM(270), SITE(12701), t19660->a, uint32_t(t19660->n)); keep(t19660); t19660r; }); })});
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34210
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13714 = c[0]; 
Value a2_13715 = ({ const Value t19823 = S37_13714; ({ const Value t19824[] = {TX(718), TX(12)}; invoke(t19823, NM(920), SITE(12798), t19824, uint32_t(2)); }); }); Value b_13716 = ({ const Value t19825 = S37_13714; ({ const Value t19826[] = {({ const Value t19827 = S37_13714; ({ const Value t19828[] = {TX(718), TX(672)}; invoke(t19827, NM(919), SITE(12799), t19828, uint32_t(2)); }); }), TX(9)}; invoke(t19825, NM(920), SITE(12800), t19826, uint32_t(2)); }); }); Value d_13717 = (truthy(({ const Value t19832 = S37_13714; ({ const Value t19833[] = {Value(0.5)}; invoke(t19832, NM(221), SITE(12802), t19833, uint32_t(1)); }); })) ? ({ const Value t19829 = S37_13714; ({ const Value t19830[] = {({ const Value t19831[] = {S37_13714}; call(G.breed_1130, undefined, t19831, uint32_t(1)); }), a2_13715}; invoke(t19829, NM(921), SITE(12801), t19830, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19834 = S37_13714; ({ const Value t19835[] = {({ const Value t19836 = a2_13715; ({ const Value t19837[] = {Value((num(get(S37_13714, NM(7), SITE(12803))) - 3.4)), get(S37_13714, NM(108), SITE(12804))}; invoke(t19836, NM(918), SITE(12805), t19837, uint32_t(2)); }); }), ({ const Value t19838 = b_13716; ({ const Value t19839[] = {add(get(S37_13714, NM(7), SITE(12806)), Value(3.4)), get(S37_13714, NM(108), SITE(12807))}; invoke(t19838, NM(918), SITE(12808), t19839, uint32_t(2)); }); })}; invoke(t19834, NM(270), SITE(12809), t19835, uint32_t(2)); }); })});
(void)({ const double t19840 = 1.0; set(a2_13715, NM(114), Value(t19840), SITE(12810)); t19840; });
(void)({ const double t19841 = (-1.0); set(b_13716, NM(114), Value(t19841), SITE(12811)); t19841; });
Value f3_13718 = ({ const Value t19842 = S37_13714; ({ const Value t19843[] = {TX(1219), add(get(a2_13715, NM(7), SITE(12812)), Value(0.4)), Value((num(get(S37_13714, NM(108), SITE(12813))) - 0.05)), made(SHAPE(247), {Value(1.1)})}; invoke(t19842, NM(927), SITE(12814), t19843, uint32_t(4)); }); });
if (truthy(d_13717)) {
(void)({ const bool t19844 = true; set(d_13717, NM(923), Value(t19844), SITE(12815)); t19844; });
}
{ double i_13719 = 0.0;
for (; ({ double t19848 = i_13719; less(Value(t19848), ({ const Value t19846 = S37_13714; ({ const Value t19847[] = {Value(5.0), Value(7.0)}; invoke(t19846, NM(919), SITE(12816), t19847, uint32_t(2)); }); }), 0); }); (i_13719 = (i_13719 + 1.0))) {
{
const Value t19849 = listOf((truthy(double(i32(i_13719) & i32(1.0))) ? listed({b_13716, a2_13715}) : listed({a2_13715, b_13716}))); Value p_13720 = element(t19849, 0.0); Value q2_13721 = element(t19849, 1.0); Value from3_13722 = ({ Value t19850 = get(p_13720, NM(7), SITE(12817)); add(t19850, Value((num(get(p_13720, NM(114), SITE(12818))) * 0.4))); }); Value to_13723 = ({ Value t19851 = get(q2_13721, NM(7), SITE(12819)); add(t19851, Value((num(get(q2_13721, NM(114), SITE(12820))) * 0.4))); });
(void)({ const Value t19852 = S37_13714; ({ const Value t19853[] = {({ const Value t19854 = p_13720; ({ const Value t19855[] = {TX(935), Value(1.3)}; invoke(t19854, NM(922), SITE(12821), t19855, uint32_t(2)); }); })}; invoke(t19852, NM(317), SITE(12822), t19853, uint32_t(1)); }); });
(void)({ const Value t19856 = TX(1032); set(q2_13721, NM(113), t19856, SITE(12823)); t19856; });
(void)(co_await Each{({ const Value t19857 = S37_13714; ({ const Value t19858[] = {Value(1.0)}; invoke(t19857, NM(856), SITE(12824), t19858, uint32_t(1)); }); })});
double u_13724 = 0.0;
while ((u_13724 < 1.0)) {
{
(void)(u_13724 = Jmin(1.0, ({ double t19859 = u_13724; (t19859 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19861 = add(from3_13722, Value(({ double t19860 = (num(to_13723) - num(from3_13722)); (t19860 * u_13724); }))); set(f3_13718, NM(7), t19861, SITE(12825)); t19861; });
(void)({ const double t19863 = (1.1 + (({ double t19862 = (1.5 * u_13724); (t19862 * (1.0 - u_13724)); }) * 2.0)); set(f3_13718, NM(635), Value(t19863), SITE(12826)); t19863; });
}
}
(void)({ const Value t19864 = TX(61); set(q2_13721, NM(113), t19864, SITE(12827)); t19864; });
if (truthy(d_13717)) {
{
(void)({ const Value t19865 = S37_13714; ({ const Value t19866[] = {({ const Value t19867 = d_13717; ({ const Value t19868[] = {Value((num(to_13723) - (num(get(q2_13721, NM(114), SITE(12828))) * (-0.6)))), Value((num(get(S37_13714, NM(108), SITE(12829))) - 0.1)), made(SHAPE(181), {Value(4.0)})}; invoke(t19867, NM(918), SITE(12830), t19868, uint32_t(3)); }); })}; invoke(t19865, NM(317), SITE(12831), t19866, uint32_t(1)); }); });
if (truthy(({ const Value t19869 = S37_13714; ({ const Value t19870[] = {Value(0.6)}; invoke(t19869, NM(221), SITE(12832), t19870, uint32_t(1)); }); }))) {
(void)({ const Value t19871[] = {S37_13714, d_13717, Value((-18.0))}; call(G.bark_1131, undefined, t19871, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19872 = S37_13714; ({ const Value t19873[] = {Value(0.6)}; invoke(t19872, NM(856), SITE(12833), t19873, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19874 = true; set(f3_13718, NM(928), Value(t19874), SITE(12834)); t19874; });
if (truthy(d_13717)) {
(void)({ const bool t19875 = false; set(d_13717, NM(923), Value(t19875), SITE(12835)); t19875; });
}
(void)(co_await Each{({ const Value t19876 = S37_13714; ({ const Value t19877[] = {({ const Value t19878 = a2_13715; ({ const Value t19879[] = {Value((-1.0))}; invoke(t19878, NM(924), SITE(12836), t19879, uint32_t(1)); }); }), ({ const Value t19880 = b_13716; ({ const Value t19881[] = {Value(1.0)}; invoke(t19880, NM(924), SITE(12837), t19881, uint32_t(1)); }); })}; invoke(t19876, NM(270), SITE(12838), t19877, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36591
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14178 = c[0]; 
Value r_14179 = ({ const Value t22755 = S37_14178; ({ const Value t22756[] = {TX(1277), Value((num(element(get(S37_14178, NM(322), SITE(14703)), 0.0)) - 2.0)), get(S37_14178, NM(108), SITE(14704)), made(SHAPE(183), {Value(1.0)})}; invoke(t22755, NM(927), SITE(14705), t22756, uint32_t(4)); }); }); Value a2_14180 = ({ const Value t22757 = S37_14178; ({ const Value t22758[] = {TX(684), TX(9)}; invoke(t22757, NM(920), SITE(14706), t22758, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22759 = S37_14178; ({ const Value t22760[] = {({ const Value t22761 = S37_14178; ({ const Value t22762[] = {r_14179, Value((num(get(S37_14178, NM(7), SITE(14707))) - 0.6)), Value(1.4)}; invoke(t22761, NM(969), SITE(14708), t22762, uint32_t(3)); }); }), ({ const Value t22763 = a2_14180; ({ const Value t22764[] = {add(get(S37_14178, NM(7), SITE(14709)), Value(0.4)), get(S37_14178, NM(108), SITE(14710))}; invoke(t22763, NM(918), SITE(14711), t22764, uint32_t(2)); }); })}; invoke(t22759, NM(270), SITE(14712), t22760, uint32_t(2)); }); })});
(void)({ const double t22765 = (-1.0); set(a2_14180, NM(114), Value(t22765), SITE(14713)); t22765; });
(void)(co_await Each{({ const Value t22766 = a2_14180; ({ const Value t22767[] = {TX(788), Value(1.6)}; invoke(t22766, NM(922), SITE(14714), t22767, uint32_t(2)); }); })});
(void)({ const Value t22768 = TX(51); set(a2_14180, NM(57), t22768, SITE(14715)); t22768; });
(void)(co_await Each{({ const Value t22769 = a2_14180; ({ const Value t22770[] = {TX(180), Value(2.4)}; invoke(t22769, NM(922), SITE(14716), t22770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22771 = a2_14180; ({ const Value t22772[] = {({ const Value t22773 = S37_14178; ({ const Value t22774[] = {TX(816), TX(959), TX(908)}; invoke(t22773, NM(919), SITE(14717), t22774, uint32_t(3)); }); }), Value(1.6)}; invoke(t22771, NM(922), SITE(14718), t22772, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22775 = S37_14178; ({ const Value t22776[] = {({ const Value t22777 = S37_14178; ({ const Value t22778[] = {r_14179, Value((num(element(get(S37_14178, NM(322), SITE(14719)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22777, NM(969), SITE(14720), t22778, uint32_t(3)); }); }), ({ const Value t22779 = a2_14180; ({ const Value t22780[] = {Value(1.0), made(SHAPE(204), {Value(true)})}; invoke(t22779, NM(924), SITE(14721), t22780, uint32_t(2)); }); })}; invoke(t22775, NM(270), SITE(14722), t22776, uint32_t(2)); }); })});
(void)({ const bool t22781 = true; set(r_14179, NM(928), Value(t22781), SITE(14723)); t22781; });
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36715
Value w1450(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14238 = c[0]; 
return ({ const Value t23069 = a2_14238; ({ const Value t23070[] = {({ const Value t23071 = S37_14230; ({ const Value t23072[] = {TX(686), TX(731), TX(730)}; invoke(t23071, NM(919), SITE(14916), t23072, uint32_t(3)); }); }), Value(2.6)}; invoke(t23069, NM(922), SITE(14917), t23070, uint32_t(2)); }); });
}
// fetchLive 49085
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_16913 = c[0]; Value t29046 = c[1]; if (t29046.undef()) t29046 = get(global(NM(1111), SITE(18992)), NM(1208), SITE(18993)); Value get_16914 = t29046; 
{ bool t29049 = false; Value t29048; try {
Value u_16915 = glue({TX(1610), get(place9_16913, NM(394), SITE(18994)), TX(1611), get(place9_16913, NM(1209), SITE(18995)), TX(1612)}); Value stop2_16916 = construct(global(NM(1210), SITE(18996)), nullptr, uint32_t(0)); Value k_16917 = ({ const Value t29050[] = {Value(function(w1747, "", 0, {stop2_16916}, 2)), Value(8000.0)}; call(global(NM(1030), SITE(18997)), undefined, t29050, uint32_t(2)); }); Value r_16918 = (co_await Wait{({ const Value t29051[] = {u_16915, made(SHAPE(325), {get(stop2_16916, NM(1211), SITE(18998)), TX(1613), TX(1614)})}; call(get_16914, undefined, t29051, uint32_t(2)); })});
(void)({ const Value t29052[] = {k_16917}; call(global(NM(1214), SITE(18999)), undefined, t29052, uint32_t(1)); });
if (!truthy(get(r_16918, NM(1215), SITE(19000)))) {
co_return null;
}
Value d_16919 = (co_await Wait{({ const Value t29053 = r_16918; invoke(t29053, NM(1216), SITE(19001), nullptr, uint32_t(0)); })});
co_return f1749(d_16919);
}
 catch (Thrown& t29047) { t29049 = true; t29048 = t29047.v; } if (t29049) { 
co_return null;
} }
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pt 52355
Value f1799(Value X_17188, Value v_17189, Value PX_17136, Value z_17142, Value m3_17143, Value PY_17137, Value world_17138) { 
return listed({({ const Value t29927[] = {X_17188, z_17142}; call(PX_17136, undefined, t29927, uint32_t(2)); }), Value(({ Value t29928 = f1790(X_17188, PY_17137, world_17138, z_17142); (num(t29928) - (num(v_17189) * num(m3_17143))); }))});
}
// function 52456
Value w1810(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value m3_17143 = c.fn->held_()[1]; const Value lit6_17270 = c.fn->held_()[2]; const Value dip2_17155 = c.fn->held_()[3]; const Value c2_17132 = c.fn->held_()[4]; const Value PX_17136 = c.fn->held_()[5]; const Value z_17142 = c.fn->held_()[6]; const Value PY_17137 = c.fn->held_()[7]; const Value world_17138 = c.fn->held_()[8];  Value X_17271 = c[0]; Value t_17272 = c[1]; Value i_17273 = c[2]; 
Value u_17274 = ({ const Value t29973[] = {sd_17153, Value(1022.0), i_17273}; call(G.hash_226, undefined, t29973, uint32_t(3)); }); Value g_17275 = ({ const Value t29974[] = {sd_17153, Value(1023.0), i_17273}; call(G.hash_226, undefined, t29974, uint32_t(3)); }); double l_17276 = (0.7 + (1.9 * num(g_17275))); const Value t29975 = listOf(f1808(X_17271, Value((num(t_17272) * (0.25 + (0.65 * num(u_17274))))), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17277 = element(t29975, 0.0); Value y_17278 = element(t29975, 1.0); double wd_17279 = ({ double t29976 = ((0.05 + (0.16 * num(u_17274))) * num(m3_17143)); (t29976 * (truthy(lit6_17270) ? (-0.8) : 1.0)); }); double lean5_17280 = ((({ double t29977 = (-num(dip2_17155)); (t29977 + ((num(g_17275) - 0.5) * 0.35)); }) * l_17276) * num(m3_17143));
(void)({ const Value t29978 = c2_17132; ({ const Value t29979[] = {x_17277, y_17278}; invoke(t29978, NM(166), SITE(19449), t29979, uint32_t(2)); }); });
(void)({ const Value t29980 = c2_17132; ({ const Value t29981[] = {add(add(x_17277, Value(wd_17279)), Value((lean5_17280 * 0.4))), add(y_17278, Value(((l_17276 * 0.42) * num(m3_17143))))}; invoke(t29980, NM(165), SITE(19450), t29981, uint32_t(2)); }); });
(void)({ const Value t29982 = c2_17132; ({ const Value t29983[] = {add(x_17277, Value(lean5_17280)), add(y_17278, Value((l_17276 * num(m3_17143))))}; invoke(t29982, NM(165), SITE(19451), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = c2_17132; ({ const Value t29985[] = {add(x_17277, Value((lean5_17280 * 0.4))), add(y_17278, Value(((l_17276 * 0.45) * num(m3_17143))))}; invoke(t29984, NM(165), SITE(19452), t29985, uint32_t(2)); }); });
(void)({ const Value t29986 = c2_17132; invoke(t29986, NM(164), SITE(19453), nullptr, uint32_t(0)); });
return undefined;
}
// function 57785
Value w2121(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value g_20022 = c[0]; 
return Value(((equal(get(g_20022, NM(56), SITE(23507)), TX(48)) && (X_20019 > (num(get(g_20022, NM(77), SITE(23508))) - 3.0))) && less(Value(X_20019), add(get(g_20022, NM(75), SITE(23509)), Value(3.0)), 0)));
}
// function 62597
Value w2429(const Call& c) { (void)c;     Value i_21814 = c[0]; 
return Value((!equal(get(i_21814, NM(56), SITE(25837)), TX(172)) || less(get(i_21814, NM(108), SITE(25838)), Value(90.0), 0)));
}
// function 62609
Value w2435(const Call& c) { (void)c;   const Value c2_21801 = c.fn->held_()[0];  Value p_21823 = c[0]; Value i_21824 = c[1]; 
return ({ const Value t40369 = c2_21801; const Value t40370 = element(t40369, (truthy(i_21824) ? TX(102) : TX(103))); ({ const Value t40371[] = {element(p_21823, 0.0), element(p_21823, 1.0)}; call(t40370, t40369, t40371, uint32_t(2)); }); });
}
// function 63624
Value w2440(const Call& c) { (void)c;   const Value l_21863 = c.fn->held_()[0]; Box* i_21866 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21869 = c[0]; 
return Value((((!equal(q2_21869, element(l_21863, (num(i_21866->v) - 1.0))) && !equal(q2_21869, element(l_21863, (num(i_21866->v) - 2.0)))) && !equal(q2_21869, element(l_21863, add(i_21866->v, Value(1.0))))) && !equal(q2_21869, element(l_21863, add(i_21866->v, Value(2.0))))));
}
// hut4 64242
Value f2486(Value K_22254, Value x_22255, Value y_22256, Value m3_22257, Value o_22258) { Globals& G = *now_; 
const Value t41215 = K_22254; needObject(t41215); Value c2_22259 = get(t41215, NM(128), SITE(26364)); Value css12_22260 = get(t41215, NM(233), SITE(26365)); Value mixc16_22261 = get(t41215, NM(234), SITE(26366)); Value L3_22262 = get(t41215, NM(171), SITE(26367)); Value R3_22264 = get(({ const Value t41216 = get(K_22254, NM(119), SITE(26368)); ({ const Value t41217[] = {get(o_22258, NM(83), SITE(26369)), Value(12.0)}; invoke(t41216, NM(53), SITE(26370), t41217, uint32_t(2)); }); }), NM(376), SITE(26371));
(void)({ const Value t41222 = ({ const Value t41218[] = {({ const Value t41219[] = {get(K_22254, NM(48), SITE(26372)), get(L3_22262, NM(274), SITE(26373)), ({ const Value t41220 = K_22254; ({ const Value t41221[] = {get(o_22258, NM(108), SITE(26374))}; invoke(t41220, NM(292), SITE(26375), t41221, uint32_t(1)); }); })}; call(mixc16_22261, undefined, t41219, uint32_t(3)); }), Value(0.5)}; call(css12_22260, undefined, t41218, uint32_t(2)); }); set(c2_22259, NM(158), t41222, SITE(26376)); t41222; });
(void)({ const double t41223 = 0.7; set(c2_22259, NM(162), Value(t41223), SITE(26377)); t41223; });
Value W8_22270 = undefined;
if ((equal(R3_22264, TX(1906)) || equal(R3_22264, TX(38)))) {
{
(void)(W8_22270 = Value((15.0 + (5.0 * num(f2487(2.0, K_22254, o_22258))))));
bool two7_22279 = less(f2487(3.0, K_22254, o_22258), Value(0.5), 0); double H6_22280 = (two7_22279 ? 5.8 : 3.0); Value wall4_22281 = ({ Value t41224 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t41224, double(i32((num(f2487(4.0, K_22254, o_22258)) * 4.0)) | i32(0.0))); }); Value tile_22282 = ({ Value t41225 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t41225, double(i32((num(f2487(5.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); });
(void)({ Value t41226 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_22280)}), listed({W8_22270, Value(H6_22280)}), listed({W8_22270, Value((-1.0))})}); f2492(t41226, f2488(wall4_22281, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41227 = listed({listed({Value((-0.7)), Value(H6_22280)}), listed({Value(2.4), Value((H6_22280 + 2.0))}), listed({Value((num(W8_22270) - 2.4)), Value((H6_22280 + 2.0))}), listed({add(W8_22270, Value(0.7)), Value(H6_22280)})}); f2492(t41227, f2489(tile_22282, K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
if (two7_22279) {
{
(void)({ Value t41228 = listed({listed({W8_22270, Value((-1.0))}), listed({W8_22270, Value(2.8)}), listed({add(W8_22270, Value(6.0)), Value(2.8)}), listed({add(W8_22270, Value(6.0)), Value((-1.0))})}); f2492(t41228, f2488(wall4_22281, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41229 = listed({listed({W8_22270, Value(2.8)}), listed({W8_22270, Value(4.2)}), listed({add(W8_22270, Value(5.0)), Value(4.2)}), listed({add(W8_22270, Value(6.6)), Value(2.8)})}); f2492(t41229, f2489(tile_22282, K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
(void)({ Value t41230 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_22270, Value(9.0)), Value(1.2)}), listed({add(W8_22270, Value(9.0)), Value((-1.0))})}); f2492(t41230, f2488(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
if ((equal(R3_22264, TX(1907)) || equal(R3_22264, TX(1908)))) {
{
(void)(W8_22270 = Value((9.0 + (4.0 * num(f2487(2.0, K_22254, o_22258))))));
Value log_22283 = ({ Value t41231 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t41231, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); });
(void)({ Value t41232 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22270) / 2.0)), Value((3.0 + (num(W8_22270) * 0.42)))}), listed({W8_22270, Value(3.0)}), listed({W8_22270, Value((-1.0))})}); f2492(t41232, f2488(log_22283, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41233 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_22270) / 2.0)), Value((3.9 + (num(W8_22270) * 0.42)))}), listed({add(W8_22270, Value(1.0)), Value(2.4)}), listed({Value((num(W8_22270) / 2.0)), Value((3.0 + (num(W8_22270) * 0.42)))})}); f2492(t41233, f2489(listed({Value(92.0), Value(104.0), Value(92.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41234 = listed({listed({Value((num(W8_22270) * 0.68)), Value(4.0)}), listed({Value((num(W8_22270) * 0.68)), Value((4.6 + (num(W8_22270) * 0.34)))}), listed({Value((num(W8_22270) * 0.8)), Value((4.6 + (num(W8_22270) * 0.34)))}), listed({Value((num(W8_22270) * 0.8)), Value(4.0)})}); f2492(t41234, f2488(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
if (equal(R3_22264, TX(1909))) {
{
(void)(W8_22270 = Value((12.0 + (3.0 * num(f2487(2.0, K_22254, o_22258))))));
(void)({ Value t41236 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_22270, Value(3.4)}), listed({W8_22270, Value((-0.6))})}); f2492(t41236, f2488(({ Value t41235 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t41235, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41238 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_22270) - 2.0)), Value(6.0)}), listed({add(W8_22270, Value(0.6)), Value(3.3)})}); f2492(t41238, f2489(({ Value t41237 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t41237, double(i32((num(f2487(4.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
if (less(f2487(5.0, K_22254, o_22258), Value(0.7), 0)) {
{
(void)({ Value t41239 = listed({listed({add(W8_22270, Value(5.0)), Value((-0.6))}), listed({add(W8_22270, Value(5.0)), Value(5.0)}), listed({add(W8_22270, Value(11.0)), Value(8.6)}), listed({add(W8_22270, Value(17.0)), Value(5.0)}), listed({add(W8_22270, Value(17.0)), Value((-0.6))})}); f2492(t41239, f2488((less(f2487(6.0, K_22254, o_22258), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41240 = listed({listed({add(W8_22270, Value(4.4)), Value(4.7)}), listed({add(W8_22270, Value(11.0)), Value(9.2)}), listed({add(W8_22270, Value(17.6)), Value(4.7)}), listed({add(W8_22270, Value(11.0)), Value(8.4)})}); f2492(t41240, f2489(listed({Value(150.0), Value(146.0), Value(138.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
}
} else {
if (equal(R3_22264, TX(1910))) {
{
(void)(W8_22270 = Value((7.0 + (3.0 * num(f2487(2.0, K_22254, o_22258))))));
Value wall4_22284 = ({ Value t41241 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t41241, double(i32((num(f2487(3.0, K_22254, o_22258)) * 4.0)) | i32(0.0))); });
(void)({ Value t41242 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22270) / 2.0)), Value(5.2)}), listed({W8_22270, Value(3.0)}), listed({W8_22270, Value((-2.0))})}); f2492(t41242, f2488(wall4_22284, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41243 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_22270) / 2.0)), Value(5.7)}), listed({add(W8_22270, Value(0.6)), Value(2.7)}), listed({Value((num(W8_22270) / 2.0)), Value(5.1)})}); f2492(t41243, f2489(listed({Value(134.0), Value(112.0), Value(98.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
{
(void)(W8_22270 = Value((12.0 + (5.0 * num(f2487(2.0, K_22254, o_22258))))));
(void)({ Value t41245 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_22270, Value(2.7)}), listed({W8_22270, Value((-0.6))})}); f2492(t41245, f2488(({ Value t41244 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t41244, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41247 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_22270) - 1.0)), Value(3.6)}), listed({add(W8_22270, Value(0.5)), Value(2.7)})}); f2492(t41247, f2489(({ Value t41246 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t41246, double(i32((num(f2487(4.0, K_22254, o_22258)) * 2.0)) | i32(0.0))); }), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
}
}
}
if (less(get(o_22258, NM(204), SITE(26378)), Value(0.01), 1)) {
{
Value s2_22285 = ({ const Value t41248[] = {Value((1.4 * num(m3_22257))), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t41248, uint32_t(3)); });
(void)({ const Value t41250 = ({ const Value t41249[] = {G.WARM4_394, get(o_22258, NM(204), SITE(26379))}; call(css12_22260, undefined, t41249, uint32_t(2)); }); set(c2_22259, NM(25), t41250, SITE(26380)); t41250; });
(void)({ const Value t41251 = c2_22259; ({ const Value t41252[] = {f2490(Value((num(W8_22270) * 0.2)), x_22255, m3_22257), Value(f2491(Value(2.2), y_22256, m3_22257)), s2_22285, s2_22285}; invoke(t41251, NM(44), SITE(26381), t41252, uint32_t(4)); }); });
if (less(f2487(8.0, K_22254, o_22258), Value(0.6), 0)) {
(void)({ const Value t41253 = c2_22259; ({ const Value t41254[] = {f2490(Value((num(W8_22270) * 0.6)), x_22255, m3_22257), Value(f2491(Value(2.2), y_22256, m3_22257)), s2_22285, s2_22285}; invoke(t41253, NM(44), SITE(26382), t41254, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2486(const Call& c) { (void)c;  return Value(f2486(c[0], c[1], c[2], c[3], c[4])); }
// function 69270
Value w2578(const Call& c) { Globals& G = *now_; (void)c;   const Value r_22831 = c.fn->held_()[0]; const double H6_22835 = num(c.fn->held_()[1]); const double W8_22833 = num(c.fn->held_()[2]); const Value L3_22812 = c.fn->held_()[3]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_22819 = num(c.fn->held_()[5]); const Value sd_22811 = c.fn->held_()[6]; const Value zr_22808 = c.fn->held_()[7];  Value K2_22843 = c[0]; Value P14_22844 = c[1]; 
Value q2_22845 = ({ Value t42603 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t42603, double(i32((num(f2575(Value(5.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0))); }); double k_22846 = double(i32((num(f2575(Value(4.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0));
(void)({ const Value t42604 = P14_22844; ({ const Value t42605[] = {((k_22846 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.9))}), listed({Value((W8_22833 * 0.3)), Value(H6_22835)}), listed({Value((W8_22833 * 0.7)), Value(H6_22835)}), listed({Value(W8_22833), Value((H6_22835 * 0.9))}), listed({Value(W8_22833), Value((-9.0))})}) : ((k_22846 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value((W8_22833 * 0.4)), Value((H6_22835 * 0.7))}), listed({Value((W8_22833 * 0.4)), Value(H6_22835)}), listed({Value((W8_22833 * 0.8)), Value(H6_22835)}), listed({Value((W8_22833 * 0.8)), Value((H6_22835 * 0.82))}), listed({Value(W8_22833), Value((H6_22835 * 0.82))}), listed({Value(W8_22833), Value((-9.0))})}) : ((k_22846 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.8))}), listed({Value((W8_22833 * 0.5)), Value(H6_22835)}), listed({Value(W8_22833), Value((H6_22835 * 0.86))}), listed({Value(W8_22833), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_22835)}), listed({Value(W8_22833), Value(H6_22835)}), listed({Value(W8_22833), Value((-9.0))})})))), q2_22845}; invoke(t42604, NM(245), SITE(27200), t42605, uint32_t(2)); }); });
if (less(get(L3_22812, NM(203), SITE(27201)), Value(0.02), 0)) {
return undefined;
}
Value l_22847 = get(get(K2_22843, NM(171), SITE(27202)), NM(203), SITE(27203));
if (less(f2575(Value(6.0), sd_22811, zr_22808, g_22830), Value(0.5), 0)) {
(void)f2579(K2_22843, P14_22844, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_22835, W8_22833);
} else {
(void)({ const Value t42606[] = {K2_22843, P14_22844, Value(function(w2580, "", 2, {Value(reinterpret_cast<uint64_t>(g_22830), 0), Value(H6_22835), Value(W8_22833)}, 2))}; call(G.alive_1682, undefined, t42606, uint32_t(3)); });
}
{ double e_22854 = 0.0;
for (; (e_22854 < 7.0); (e_22854 = (e_22854 + 1.0))) {
(void)({ const Value t42608 = P14_22844; ({ const Value t42609[] = {Value((W8_22833 * (0.1 + (0.8 * num(({ const Value t42610[] = {g_22830->v, Value(e_22854), Value(1.0)}; call(G.hash_226, undefined, t42610, uint32_t(3)); })))))), Value(((H6_22835 * 0.72) * num(({ const Value t42611[] = {g_22830->v, Value(e_22854), Value(2.0)}; call(G.hash_226, undefined, t42611, uint32_t(3)); })))), ({ const Value t42612[] = {Value(((2.4 * m3_22819) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_222, undefined, t42612, uint32_t(3)); }), G.WARM4_394, Value(0.75), ({ const Value t42613[] = {g_22830->v, Value(e_22854), Value(3.0)}; call(G.hash_226, undefined, t42613, uint32_t(3)); })}; invoke(t42608, NM(257), SITE(27204), t42609, uint32_t(6)); }); });
} }
(void)({ const Value t42614[] = {K2_22843, P14_22844, Value(function(w2581, "", 2, {Value(H6_22835), Value(W8_22833), Value(reinterpret_cast<uint64_t>(g_22830), 0), l_22847}, 2))}; call(G.alive_1682, undefined, t42614, uint32_t(3)); });
(void)({ const Value t42615 = P14_22844; ({ const Value t42616[] = {Value((W8_22833 / 2.0)), Value(H6_22835), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t42615, NM(257), SITE(27205), t42616, uint32_t(5)); }); });
return undefined;
}
// function 70836
Value w2623(const Call& c) { (void)c;   const Value z_23121 = c.fn->held_()[0]; const Value K_23119 = c.fn->held_()[1];  Value X12_23131 = c[0]; 
return (less(z_23121, Value(52.0), 1) ? ({ const Value t43202 = get(K_23119, NM(78), SITE(27556)); ({ const Value t43203[] = {X12_23131, z_23121}; invoke(t43202, NM(53), SITE(27557), t43203, uint32_t(2)); }); }) : ({ const Value t43204 = get(K_23119, NM(119), SITE(27558)); ({ const Value t43205[] = {X12_23131}; invoke(t43204, NM(40), SITE(27559), t43205, uint32_t(1)); }); }));
}
// mudhouse 77467
Value f2855(Value K_25119, Value P14_25120, Value mat5_25121, Value r_25122, Value w_25123, Value h4_25124, Value col_25125, bool big3_25126) { Globals& G = *now_; 
Value c1_25127 = ({ const Value t47341[] = {col_25125}; call(mat5_25121, undefined, t47341, uint32_t(1)); });
(void)({ const Value t47342 = P14_25120; ({ const Value t47343[] = {listed({listed({Value((((-num(w_25123)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_25123)) / 2.0)), h4_25124}), listed({Value((num(w_25123) / 2.0)), h4_25124}), listed({Value(((num(w_25123) / 2.0) + 0.2)), Value(0.0)})}), c1_25127}; invoke(t47342, NM(245), SITE(29989), t47343, uint32_t(2)); }); });
if (big3_25126) {
{
{ double e_25128 = 0.0;
for (; ({ double t47345 = e_25128; (t47345 < (num(w_25123) / 1.1)); }); (e_25128 = (e_25128 + 1.0))) {
(void)({ const Value t47346 = P14_25120; ({ const Value t47347[] = {Value((({ double t47348 = ((-num(w_25123)) / 2.0); (t47348 + (e_25128 * 1.1)); }) + 0.1)), h4_25124, Value(0.55), Value(0.45), c1_25127}; invoke(t47346, NM(82), SITE(29990), t47347, uint32_t(5)); }); });
} }
(void)({ const Value t47349 = P14_25120; ({ const Value t47350[] = {listed({listed({listed({Value(((-num(w_25123)) / 2.0)), Value((num(h4_25124) - 0.3))}), listed({Value((num(w_25123) / 2.0)), Value((num(h4_25124) - 0.3))})})}), ({ const Value t47351[] = {K_25119, Value(0.2)}; call(G.shade6_2352, undefined, t47351, uint32_t(2)); }), Value(0.8)}; invoke(t47349, NM(246), SITE(29991), t47350, uint32_t(3)); }); });
}
}
(void)({ const Value t47352 = P14_25120; ({ const Value t47353[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47354[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_25121, undefined, t47354, uint32_t(1)); })}; invoke(t47352, NM(481), SITE(29992), t47353, uint32_t(2)); }); });
for (Walk t47355(listed({Value((-1.0)), Value(1.0)})); t47355.next();) { Value d_25129 = t47355.now();
if (less(w_25123, Value(5.0), 1)) {
(void)({ const Value t47356 = P14_25120; ({ const Value t47357[] = {Value((((num(d_25129) * num(w_25123)) * 0.32) - 0.3)), Value((num(h4_25124) * 0.6)), Value(0.6), Value(0.7), ({ const Value t47358[] = {K_25119, ({ const Value t47359[] = {add(Value(30.0), d_25129)}; call(r_25122, undefined, t47359, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47358, uint32_t(2)); })}; invoke(t47356, NM(82), SITE(29993), t47357, uint32_t(5)); }); });
}
}
return undefined;
}
// function 77662
Value w2878(const Call& c) { (void)c;   const Value r_25293 = c.fn->held_()[0];  Value a2_25303 = c[0]; 
return (equal(a2_25303, Value(1.0)) ? Value(0.5) : ({ const Value t47823[] = {a2_25303}; call(r_25293, undefined, t47823, uint32_t(1)); }));
}
// pools 81761
Value f2906(Value K_25597, Value n3_25598, Value z_25599, Value i0_25600, Value N8_25601, Value dx_25602) { Globals& G = *now_; 
const Value t48398 = K_25597; needObject(t48398); Value c2_25603 = get(t48398, NM(128), SITE(30577)); Value css12_25604 = get(t48398, NM(233), SITE(30578)); Value mixc16_25605 = get(t48398, NM(234), SITE(30579)); Value L3_25606 = get(t48398, NM(171), SITE(30580)); Value world_25607 = get(t48398, NM(119), SITE(30581)); Value PX_25608 = get(t48398, NM(296), SITE(30582)); Value PY_25609 = get(t48398, NM(297), SITE(30583)); Value land_25610 = get(t48398, NM(78), SITE(30584)); Value f3_25611 = get(t48398, NM(181), SITE(30585)); Value dz_25612 = get(t48398, NM(285), SITE(30586)); Value G16_25613 = element(G.POOLS_2508, z_25599); double m3_25614 = (num(f3_25611) / num(add(z_25599, dz_25612))); double a2_25615 = (std::floor(((num(i0_25600) * num(dx_25602)) / num(G16_25613))) - 1.0); double b_25616 = (std::ceil(((num(add(i0_25600, N8_25601)) * num(dx_25602)) / num(G16_25613))) + 1.0); Value water5_25617 = (truthy(get(L3_25606, NM(321), SITE(30590))) ? ({ const Value t48399[] = {get(L3_25606, NM(274), SITE(30587)), get(L3_25606, NM(13), SITE(30588)), Value(0.3)}; call(mixc16_25605, undefined, t48399, uint32_t(3)); }) : get(L3_25606, NM(274), SITE(30589)));
{ Box* i_25618 = box(Value(a2_25615));
for (bool t48400 = false;; t48400 = true) { if (t48400) { i_25618 = box(i_25618->v); (i_25618->v = Value((num(i_25618->v) + 1.0)));
 } if (!less(i_25618->v, Value(b_25616), 2)) break;
{

if (less(f2907(0.0, world_25607, n3_25598, i_25618), Value(0.5), 1)) {
continue;
}
double X_25620 = (num(({ Value t48401 = i_25618->v; add(t48401, f2907(1.0, world_25607, n3_25598, i_25618)); })) * num(G16_25613));
if ((less(({ const Value t48402[] = {K_25597, Value(X_25620), TX(2046)}; call(G.share3_2504, undefined, t48402, uint32_t(3)); }), Value(0.8), 0) || (({ Value t48407 = ({ const Value t48403 = land_25610; ({ const Value t48404[] = {Value(X_25620), z_25599}; invoke(t48403, NM(53), SITE(30591), t48404, uint32_t(2)); }); }); Jmin(num(t48407), num(({ const Value t48405 = land_25610; ({ const Value t48406[] = {Value(X_25620), Value((num(z_25599) * 0.8))}; invoke(t48405, NM(53), SITE(30592), t48406, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_25621 = ({ const Value t48408[] = {({ Value t48411 = get(element(get(land_25610, NM(611), SITE(30593)), n3_25598), NM(182), SITE(30594)); element(t48411, ({ const Value t48409 = land_25610; ({ const Value t48410[] = {n3_25598, f3_25611, Value(Jround((X_25620 / num(dx_25602))))}; invoke(t48409, NM(1380), SITE(30595), t48410, uint32_t(3)); }); })); }), z_25599}; call(PY_25609, undefined, t48408, uint32_t(2)); }); double deep4_25622 = ({ Value t48414 = ({ const Value t48412[] = {Value(0.0), Value((num(z_25599) * 0.72))}; call(PY_25609, undefined, t48412, uint32_t(2)); }); (num(t48414) - num(({ const Value t48413[] = {Value(0.0), z_25599}; call(PY_25609, undefined, t48413, uint32_t(2)); }))); }); double w_25623 = ((num(G16_25613) * (0.22 + (0.3 * num(f2907(2.0, world_25607, n3_25598, i_25618))))) * m3_25614); double h4_25624 = Jmin((deep4_25622 * 0.34), (w_25623 * 0.12)); Value x_25625 = ({ const Value t48415[] = {Value(X_25620), z_25599}; call(PX_25608, undefined, t48415, uint32_t(2)); }); Value Y02_25626 = add(y_25621, Value((deep4_25622 * (0.3 + (0.35 * num(f2907(3.0, world_25607, n3_25598, i_25618)))))));
(void)({ const Value t48416 = c2_25603; invoke(t48416, NM(159), SITE(30596), nullptr, uint32_t(0)); });
(void)({ const Value t48417 = c2_25603; ({ const Value t48418[] = {x_25625, Y02_25626, Value(w_25623), Value(h4_25624), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48417, NM(160), SITE(30597), t48418, uint32_t(7)); }); });
(void)({ const Value t48419 = c2_25603; ({ const Value t48420[] = {add(x_25625, Value((w_25623 * (0.5 - num(f2907(4.0, world_25607, n3_25598, i_25618)))))), add(Y02_25626, Value((h4_25624 * 0.5))), Value((w_25623 * 0.62)), Value((h4_25624 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48419, NM(160), SITE(30598), t48420, uint32_t(7)); }); });
(void)({ const Value t48427 = ({ const Value t48421[] = {({ const Value t48422[] = {({ const Value t48423 = K_25597; ({ const Value t48424[] = {z_25599, ({ const Value t48425 = L3_25606; ({ const Value t48426[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t48425, NM(267), SITE(30599), t48426, uint32_t(1)); }); })}; invoke(t48423, NM(284), SITE(30600), t48424, uint32_t(2)); }); }), water5_25617, Value(0.35)}; call(mixc16_25605, undefined, t48422, uint32_t(3)); })}; call(css12_25604, undefined, t48421, uint32_t(1)); }); set(c2_25603, NM(25), t48427, SITE(30601)); t48427; });
(void)({ const Value t48428 = c2_25603; invoke(t48428, NM(161), SITE(30602), nullptr, uint32_t(0)); });
(void)({ const Value t48429 = c2_25603; invoke(t48429, NM(159), SITE(30603), nullptr, uint32_t(0)); });
(void)({ const Value t48430 = c2_25603; ({ const Value t48431[] = {x_25625, add(Y02_25626, Value((h4_25624 * 0.22))), Value((w_25623 * 0.95)), Value((h4_25624 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48430, NM(160), SITE(30604), t48431, uint32_t(7)); }); });
(void)({ const Value t48434 = ({ const Value t48432[] = {({ const Value t48433[] = {water5_25617, get(L3_25606, NM(78), SITE(30605)), Value(0.16)}; call(mixc16_25605, undefined, t48433, uint32_t(3)); })}; call(css12_25604, undefined, t48432, uint32_t(1)); }); set(c2_25603, NM(25), t48434, SITE(30606)); t48434; });
(void)({ const Value t48435 = c2_25603; invoke(t48435, NM(161), SITE(30607), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 88780
Value w3030(const Call& c) { (void)c;     Value v_26707 = c[0]; 
return Value((num(v_26707) * 0.7));
}
// r 88973
Value f3051(double n3_26851, Value Q2_26839, double z_26840, Box* i_26846) { Globals& G = *now_; 
return ({ const Value t51235[] = {get(Q2_26839, NM(106), SITE(32247)), Value((7140.0 + n3_26851)), Value(double(i32(z_26840) | i32(0.0))), i_26846->v}; call(G.hash_226, undefined, t51235, uint32_t(4)); });
}
// function 89380
Value w3089(const Call& c) { (void)c;   const Value draw4_27148 = c.fn->held_()[0]; const Value w_27145 = c.fn->held_()[1]; const Value h4_27146 = c.fn->held_()[2]; const Value sd_27147 = c.fn->held_()[3];  Value B12_27149 = c[0]; 
return ({ const Value t51955[] = {B12_27149, w_27145, h4_27146, sd_27147}; call(draw4_27148, undefined, t51955, uint32_t(4)); });
}
// function 89531
Value w3113(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; Box* e_27224 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_27120 = c.fn->held_()[3];   
return ({ double t52128 = (40.0 + (num(e_27224->v) * 0.7)); double t52129 = (3.0 + (num(e_27224->v) * 0.35)); double t52130 = (0.7 * num(busy3_27120)); Value t52131 = add(Value(10.0), e_27224->v); f3076(K_27113, Q2_27114, t52128, t52129, 34.0, t52130, num(t52131), made(SHAPE(475), {Value(true), Value(0.4), Value(0.0), Value(function(w3114, "look", 1, {}, 2))})); });
}
// function 89640
Value w3135(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2]; const double X_27302 = num(c.fn->held_()[3]); const Value r_27301 = c.fn->held_()[4];   
return f3144(K_27292, Q2_27293, U2_27294, Value(X_27302), ({ const Value t52324[] = {Value(3.0)}; call(r_27301, undefined, t52324, uint32_t(1)); }));
}
// inside7 89825
Value f3151(Value K_27432, Value Q2_27433) { Globals& G = *now_; 
const Value t52734 = Q2_27433; needObject(t52734); Value h4_27434 = get(t52734, NM(182), SITE(33125)); const Value t52735 = K_27432; needObject(t52735); Value L3_27435 = get(t52735, NM(171), SITE(33126)); Value css12_27436 = get(t52735, NM(233), SITE(33127)); Value mixc16_27437 = get(t52735, NM(234), SITE(33128)); Value box10_27438 = get(t52735, NM(82), SITE(33129)); Value right_27439 = get(t52735, NM(300), SITE(33130)); Value bot_27440 = get(t52735, NM(294), SITE(33131)); Value yh_27441 = get(t52735, NM(612), SITE(33132)); Value c2_27442 = get(t52735, NM(128), SITE(33133)); Value time_27443 = get(t52735, NM(123), SITE(33134)); Value day17_27444 = ({ const Value t52736[] = {get(K_27432, NM(102), SITE(33135))}; call(G.lampDay_2741, undefined, t52736, uint32_t(1)); }); Value D9_27445 = get(h4_27434, NM(127), SITE(33136)); Value warm15_27448 = ({ Value t52737 = made(SHAPE(479), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t52737, get(h4_27434, NM(56), SITE(33137))); }); Value fog_27449 = ({ const Value t52738[] = {({ const Value t52739[] = {warm15_27448, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc16_27437, undefined, t52739, uint32_t(3)); }), warm15_27448, day17_27444}; call(mixc16_27437, undefined, t52738, uint32_t(3)); });
Value back5_27452 = ({ const Value t52740[] = {f3152(0.9, mixc16_27437, day17_27444), fog_27449, Value(0.5)}; call(mixc16_27437, undefined, t52740, uint32_t(3)); });
(void)({ const Value t52742 = ({ const Value t52741[] = {back5_27452}; call(css12_27436, undefined, t52741, uint32_t(1)); }); set(c2_27442, NM(25), t52742, SITE(33138)); t52742; });
(void)({ const Value t52743 = c2_27442; ({ const Value t52744[] = {get(box10_27438, NM(7), SITE(33139)), get(box10_27438, NM(8), SITE(33140)), Value((num(right_27439) - num(get(box10_27438, NM(7), SITE(33141))))), Value((num(bot_27440) - num(get(box10_27438, NM(8), SITE(33142)))))}; invoke(t52743, NM(44), SITE(33143), t52744, uint32_t(4)); }); });
(void)({ yh_27441; undefined; });
{
Value z_27460 = D9_27445; double T4_27461 = 150.0; const Value t52746 = listOf(({ const Value t52745[] = {K_27432, z_27460, Value(T4_27461)}; call(G.span3_2740, undefined, t52745, uint32_t(3)); })); Value x02_27462 = element(t52746, 0.0); Value x12_27463 = element(t52746, 1.0); double hi_27464 = Jmin(num(({ const Value t52747[] = {K_27432, z_27460}; call(G.up2_2753, undefined, t52747, uint32_t(2)); })), 240.0);
{ double i_27465 = std::floor((num(x02_27462) / T4_27461));
for (; ({ double t52749 = i_27465; (t52749 <= std::ceil((num(x12_27463) / T4_27461))); }); (i_27465 = (i_27465 + 1.0))) {
{
double v_27466 = std::floor((num(({ const Value t52750[] = {get(h4_27434, NM(106), SITE(33144)), Value(7500.0), Value(i_27465)}; call(G.hash_226, undefined, t52750, uint32_t(3)); })) * 4.0)); double X_27467 = ((i_27465 + 0.5) * T4_27461);
(void)({ const Value t52751[] = {K_27432, glue({TX(2145), get(h4_27434, NM(56), SITE(33145)), TX(488), get(h4_27434, NM(106), SITE(33146)), TX(488), Value(v_27466), TX(488), Value(hi_27464)}), Value((T4_27461 + 1.0)), Value((-4.0)), Value(hi_27464), ({ const Value t52752 = K_27432; ({ const Value t52753[] = {Value(X_27467), z_27460}; invoke(t52752, NM(296), SITE(33147), t52753, uint32_t(2)); }); }), ({ const Value t52754 = K_27432; ({ const Value t52755[] = {({ const Value t52756 = Q2_27433; ({ const Value t52757[] = {Value(X_27467)}; invoke(t52756, NM(364), SITE(33148), t52757, uint32_t(1)); }); }), z_27460}; invoke(t52754, NM(297), SITE(33149), t52755, uint32_t(2)); }); }), Value(({ Value t52758 = get(K_27432, NM(181), SITE(33150)); (num(t52758) / num(add(z_27460, get(K_27432, NM(285), SITE(33151))))); })), Value(function(w3156, "", 1, {Value(T4_27461), h4_27434, Value(v_27466)}, 2))}; call(G.lay_6361, undefined, t52751, uint32_t(9)); });
}
} }
}
(void)({ Value t52761 = ({ const Value t52759[] = {f3152(0.8, mixc16_27437, day17_27444), fog_27449, Value(0.4)}; call(mixc16_27437, undefined, t52759, uint32_t(3)); }); f3057(K_27432, Q2_27433, D9_27445, t52761, ({ const Value t52760[] = {f3153(0.8, mixc16_27437, day17_27444), fog_27449, Value(0.3)}; call(mixc16_27437, undefined, t52760, uint32_t(3)); })); });

if (equal(get(h4_27434, NM(56), SITE(33152)), TX(156))) {
{
{ double i_27471 = 0.0;
for (; (i_27471 < 3.0); (i_27471 = (i_27471 + 1.0))) {
(void)({ Value t52769 = ({ Value t52767 = get(h4_27434, NM(95), SITE(33153)); add(t52767, Value(({ double t52766 = ({ Value t52763 = get(h4_27434, NM(96), SITE(33154)); (num(t52763) - num(get(h4_27434, NM(95), SITE(33155)))); }); (t52766 * ({ double t52765 = (0.2 + (0.3 * i_27471)); (t52765 + (0.08 * num(({ const Value t52764[] = {get(h4_27434, NM(106), SITE(33156)), Value(i_27471)}; call(G.hash_226, undefined, t52764, uint32_t(2)); })))); })); }))); }); double t52770 = (num(D9_27445) - 6.0); f3065(K_27432, Q2_27433, t52769, t52770, 22.0, 120.0, ({ Value t52768 = get(h4_27434, NM(106), SITE(33157)); add(t52768, Value(i_27471)); })); });
} }
(void)({ const Value t52771[] = {K_27432, fog_27449, Value(0.2)}; call(G.haze_2754, undefined, t52771, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(690.0), f3155(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3053(K_27432, Q2_27433, 690.0, made(SHAPE(480), {Value(330.0), Value(0.5)}));
(void)f3045(K_27432, Q2_27433, Value(680.0), made(SHAPE(481), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3050(K_27432, Q2_27433, 624.0, made(SHAPE(482), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3157(620.0, 0.7, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 600.0, 190.0, day17_27444, MISSING);
(void)({ const Value t52772[] = {K_27432, fog_27449, Value(0.16)}; call(G.haze_2754, undefined, t52772, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(500.0), f3155(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3061(K_27432, Q2_27433, Value(505.0), MISSING);
(void)f3045(K_27432, Q2_27433, Value(480.0), made(SHAPE(481), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3050(K_27432, Q2_27433, 424.0, made(SHAPE(482), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3062(K_27432, Q2_27433, 430.0, 44.0, undefined);
(void)f3157(420.0, 0.5, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 400.0, 170.0, day17_27444, MISSING);
(void)({ const Value t52773[] = {K_27432, fog_27449, Value(0.13)}; call(G.haze_2754, undefined, t52773, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(350.0), f3155(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3053(K_27432, Q2_27433, 345.0, made(SHAPE(480), {Value(260.0), Value(0.42)}));
(void)f3045(K_27432, Q2_27433, Value(330.0), made(SHAPE(481), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3050(K_27432, Q2_27433, 294.0, made(SHAPE(482), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3157(290.0, 0.35, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 270.0, 150.0, day17_27444, MISSING);
(void)({ const Value t52774[] = {K_27432, fog_27449, Value(0.1)}; call(G.haze_2754, undefined, t52774, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(235.0), f3155(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3061(K_27432, Q2_27433, Value(240.0), 0.7);
(void)f3045(K_27432, Q2_27433, Value(220.0), made(SHAPE(481), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3050(K_27432, Q2_27433, 173.0, made(SHAPE(483), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3157(170.0, 0.22, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)({ const Value t52775[] = {K_27432, fog_27449, Value(0.06)}; call(G.haze_2754, undefined, t52775, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(160.0), f3155(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3160(K_27432, Q2_27433, 150.0, 0.7);
(void)f3045(K_27432, Q2_27433, Value(140.0), made(SHAPE(484), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3062(K_27432, Q2_27433, 112.0, 15.0, made(SHAPE(485), {Value(1.0)}));
(void)f3054(K_27432, Q2_27433, Value(105.0), f3155(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3061(K_27432, Q2_27433, Value(104.0), 0.75);
(void)f3045(K_27432, Q2_27433, Value(92.0), made(SHAPE(486), {TX(180), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3160(K_27432, Q2_27433, 78.0, 0.6);
}
} else {
if (equal(get(h4_27434, NM(56), SITE(33158)), TX(181))) {
{
{ double i_27472 = 0.0;
for (; (i_27472 < 5.0); (i_27472 = (i_27472 + 1.0))) {
(void)({ Value t52785 = ({ Value t52781 = get(h4_27434, NM(95), SITE(33159)); add(t52781, Value(({ double t52780 = ({ Value t52777 = get(h4_27434, NM(96), SITE(33160)); (num(t52777) - num(get(h4_27434, NM(95), SITE(33161)))); }); (t52780 * ({ double t52779 = (0.1 + (0.2 * i_27472)); (t52779 + (0.08 * num(({ const Value t52778[] = {get(h4_27434, NM(106), SITE(33162)), Value(i_27472)}; call(G.hash_226, undefined, t52778, uint32_t(2)); })))); })); }))); }); double t52786 = (num(D9_27445) - 6.0); double t52787 = (10.0 + (16.0 * num(({ const Value t52782[] = {get(h4_27434, NM(106), SITE(33163)), Value(i_27472), Value(2.0)}; call(G.hash_226, undefined, t52782, uint32_t(3)); })))); double t52788 = (60.0 + (40.0 * num(({ const Value t52783[] = {get(h4_27434, NM(106), SITE(33164)), Value(i_27472), Value(3.0)}; call(G.hash_226, undefined, t52783, uint32_t(3)); })))); f3065(K_27432, Q2_27433, t52785, t52786, t52787, t52788, ({ Value t52784 = get(h4_27434, NM(106), SITE(33165)); add(t52784, Value(i_27472)); })); });
} }
(void)({ const Value t52789[] = {K_27432, fog_27449, Value(0.2)}; call(G.haze_2754, undefined, t52789, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(600.0), f3155(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3045(K_27432, Q2_27433, Value(585.0), made(SHAPE(481), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3050(K_27432, Q2_27433, 544.0, made(SHAPE(482), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3157(540.0, 0.65, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 520.0, 200.0, day17_27444, MISSING);
(void)({ const Value t52790[] = {K_27432, fog_27449, Value(0.12)}; call(G.haze_2754, undefined, t52790, uint32_t(3)); });
(void)f3160(K_27432, Q2_27433, 500.0, 0.6);
(void)f3163(K_27432, Q2_27433, day17_27444, fog_27449);
for (Walk t52791(listed({Value(330.0), Value(205.0)})); t52791.next();) { Value z_27473 = t52791.now();
{
(void)f3165(K_27432, Q2_27433, z_27473, fog_27449);
(void)({ double t52792 = (num(z_27473) - 30.0); f3157(t52792, (num(z_27473) / 700.0), K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444); });
(void)f3060(K_27432, Q2_27433, (num(z_27473) - 40.0), 170.0, day17_27444, MISSING);
}
}
(void)f3169(K_27432, Q2_27433, 255.0);
(void)f3171(K_27432, Q2_27433);
(void)f3175(K_27432, Q2_27433);
(void)f3054(K_27432, Q2_27433, Value(62.0), f3154(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc16_27437, L3_27435), MISSING);
}
} else {
if (equal(get(h4_27434, NM(56), SITE(33166)), TX(2107))) {
{
(void)({ const Value t52793[] = {K_27432, fog_27449, Value(0.16)}; call(G.haze_2754, undefined, t52793, uint32_t(3)); });

(void)f3054(K_27432, Q2_27433, Value(330.0), f3155(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3158(325.0, 46.0, K_27432, Q2_27433);
(void)f3159(300.0, 60.0, 26.0, 58.0, 0.8, K_27432, Q2_27433);
(void)f3050(K_27432, Q2_27433, 263.0, made(SHAPE(487), {TX(2146), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3157(260.0, 0.6, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)({ const Value t52794[] = {K_27432, fog_27449, Value(0.12)}; call(G.haze_2754, undefined, t52794, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(215.0), f3155(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3159(205.0, 52.0, 18.0, 46.0, 0.7, K_27432, Q2_27433);
(void)f3062(K_27432, Q2_27433, 180.0, 9.0, made(SHAPE(485), {Value(1.0)}));
(void)f3157(160.0, 0.4, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)({ const Value t52795[] = {K_27432, fog_27449, Value(0.07)}; call(G.haze_2754, undefined, t52795, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(142.0), f3155(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3158(140.0, 11.0, K_27432, Q2_27433);
(void)f3176(K_27432, Q2_27433, 120.0);
(void)f3159(108.0, 44.0, 8.0, 26.0, 0.6, K_27432, Q2_27433);
(void)f3045(K_27432, Q2_27433, Value(100.0), made(SHAPE(486), {TX(180), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3054(K_27432, Q2_27433, Value(84.0), f3154(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc16_27437, L3_27435), MISSING);
(void)f3159(72.0, 38.0, 3.0, 12.0, 0.6, K_27432, Q2_27433);
(void)f3157(66.0, 0.15, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
}
} else {
{
(void)({ const Value t52796[] = {K_27432, fog_27449, Value(0.2)}; call(G.haze_2754, undefined, t52796, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(420.0), f3155(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3045(K_27432, Q2_27433, Value(410.0), made(SHAPE(484), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3157(360.0, 0.6, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_27444)))), 0.3);
(void)({ const Value t52797[] = {K_27432, fog_27449, Value(0.14)}; call(G.haze_2754, undefined, t52797, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(290.0), f3155(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3045(K_27432, Q2_27433, Value(280.0), made(SHAPE(484), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3177(K_27432, Q2_27433, 240.0, 46.0);
(void)f3157(210.0, 0.35, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)({ const Value t52798[] = {K_27432, fog_27449, Value(0.08)}; call(G.haze_2754, undefined, t52798, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(190.0), f3155(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3045(K_27432, Q2_27433, Value(180.0), made(SHAPE(484), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3180(K_27432, Q2_27433, 140.0);
(void)f3054(K_27432, Q2_27433, Value(122.0), f3154(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc16_27437, L3_27435), MISSING);
(void)f3061(K_27432, Q2_27433, Value(126.0), 0.5);
(void)f3045(K_27432, Q2_27433, Value(104.0), made(SHAPE(484), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3177(K_27432, Q2_27433, 88.0, 19.0);
{ double k_27483 = std::floor(((num(get(K_27432, NM(77), SITE(33167))) - 150.0) / 140.0));
for (; ({ double t52800 = (k_27483 * 140.0); less(Value(t52800), add(get(K_27432, NM(77), SITE(33168)), Value(240.0)), 0); }); (k_27483 = (k_27483 + 1.0))) {
(void)({ double t52803 = ((k_27483 * 140.0) + 40.0); Value t52804 = add(({ const Value t52801 = Q2_27433; ({ const Value t52802[] = {Value(((k_27483 * 140.0) + 40.0))}; invoke(t52801, NM(364), SITE(33169), t52802, uint32_t(1)); }); }), Value(10.0)); f3066(K_27432, t52803, 104.0, t52804, 1.4, (5.0 + double(i32(k_27483) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_27432, NM(1595), SITE(33170)))) {
return undefined;
}
(void)f3083(K_27432, Q2_27433);
(void)({ Value t52806 = ({ const Value t52805[] = {f3152(0.0, mixc16_27437, day17_27444), G.BLACK16_2738, Value(0.12)}; call(mixc16_27437, undefined, t52805, uint32_t(3)); }); f3057(K_27432, Q2_27433, Value(41.0), t52806, f3153(0.0, mixc16_27437, day17_27444)); });
return undefined;
}
// leg3 92589
Value f3319(Value q2_28682, Value B12_28669, Value x_28672, Value P14_28671) { 
(void)({ const Value t55507 = B12_28669; ({ const Value t55508[] = {listed({listed({listed({add(x_28672, Value((num(q2_28682) * 1.78))), Value(0.0)}), listed({add(x_28672, Value((num(q2_28682) * 1.8))), Value(1.5)}), listed({add(x_28672, Value((num(q2_28682) * 1.5))), Value(2.3)})}), listed({listed({add(x_28672, Value((num(q2_28682) * 1.8))), Value(1.5)}), listed({add(x_28672, Value((num(q2_28682) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_28669, NM(235), SITE(34844)))))), Value(1.0), ({ const Value t55509[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_28671, undefined, t55509, uint32_t(1)); })}; invoke(t55507, NM(246), SITE(34845), t55508, uint32_t(4)); }); });
(void)({ const Value t55510 = B12_28669; ({ const Value t55511[] = {Value((num(add(x_28672, Value((num(q2_28682) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t55512[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_28671, undefined, t55512, uint32_t(1)); })}; invoke(t55510, NM(214), SITE(34846), t55511, uint32_t(5)); }); });
return undefined;
}
// at14 92737
Value f3328(double X_28773, Value dx_28746, Value i0_28743, Value N8_28744) { Globals& G = *now_; 
return ({ const Value t55847[] = {Value(((X_28773 / num(dx_28746)) - num(i0_28743))), Value(0.0), Value((num(N8_28744) - 1.0))}; call(G.clamp4_222, undefined, t55847, uint32_t(3)); });
}
// lattice 93031
Value f3355(Value P14_28981, Value x_28982, double w0_28983, double w1_28984, Value h4_28985, double n3_28986) { 
Value l_28987 = listed({listed({listed({Value((num(x_28982) - w0_28983)), Value(0.0)}), listed({Value((num(x_28982) - w1_28984)), h4_28985})}), listed({listed({add(x_28982, Value(w0_28983)), Value(0.0)}), listed({add(x_28982, Value(w1_28984)), h4_28985})})});
{ double i_28988 = 0.0;
for (; (i_28988 < n3_28986); (i_28988 = (i_28988 + 1.0))) {
{
double a2_28989 = ((num(h4_28985) * i_28988) / n3_28986); double b_28990 = ((num(h4_28985) * (i_28988 + 1.0)) / n3_28986);
(void)({ const Value t56136 = l_28987; ({ const Value t56137[] = {listed({listed({Value((num(x_28982) - num(f3356(a2_28989, w0_28983, w1_28984, h4_28985)))), Value(a2_28989)}), listed({add(x_28982, f3356(b_28990, w0_28983, w1_28984, h4_28985)), Value(b_28990)})}), listed({listed({add(x_28982, f3356(a2_28989, w0_28983, w1_28984, h4_28985)), Value(a2_28989)}), listed({Value((num(x_28982) - num(f3356(b_28990, w0_28983, w1_28984, h4_28985)))), Value(b_28990)})}), listed({listed({Value((num(x_28982) - num(f3356(b_28990, w0_28983, w1_28984, h4_28985)))), Value(b_28990)}), listed({add(x_28982, f3356(b_28990, w0_28983, w1_28984, h4_28985)), Value(b_28990)})})}; invoke(t56136, NM(2), SITE(35270), t56137, uint32_t(3)); }); });
}
} }
return l_28987;
}
// r 93560
Value f3365(Value n3_29054, Value world_29030, Box* i_29049) { Globals& G = *now_; 
return ({ const Value t56250[] = {get(world_29030, NM(106), SITE(35340)), add(Value(3700.0), n3_29054), i_29049->v}; call(G.hash_226, undefined, t56250, uint32_t(3)); });
}
Value w3365(const Call& c) { (void)c; const Value world_29030 = c.fn->held_()[0]; Box* i_29049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3365(c[0], world_29030, i_29049)); }
// rim4 94414
double f3380(Value r_29140, Value far7_29113) { Globals& G = *now_; 
return ({ double t56445 = ({ Value t56443 = ({ Value t56441 = ({ const Value t56440[] = {r_29140}; call(G.high2_3008, undefined, t56440, uint32_t(1)); }); add(t56441, Value(((less(r_29140, Value((-0.4)), 1) && less(r_29140, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_29140) * 21.0))) - 60.0) : 0.0))); }); (num(t56443) - ({ double t56442 = ((less(r_29140, Value(1.9), 1) && less(r_29140, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_29140) - 1.9) / 1.3) * M_PI))) : 0.0); (t56442 * (truthy(far7_29113) ? 0.0 : 1.0)); })); }); (t56445 + ((std::fabs(num(r_29140)) > 0.5) ? (26.0 * num(({ const Value t56444[] = {Value(5.0), Value(3.0), Value((num(r_29140) * 3.1))}; call(G.noise_227, undefined, t56444, uint32_t(3)); }))) : 0.0)); });
}
// f3 96985
Value f3614(Value q2_30941, Value K_30927, Value o_30931) { 
return ({ const Value t61145 = K_30927; ({ const Value t61146[] = {({ const Value t61147 = K_30927; ({ const Value t61148[] = {({ const Value t61149 = K_30927; ({ const Value t61150[] = {get(o_30931, NM(108), SITE(37795)), ({ const Value t61151 = get(K_30927, NM(171), SITE(37796)); ({ const Value t61152[] = {q2_30941}; invoke(t61151, NM(267), SITE(37797), t61152, uint32_t(1)); }); })}; invoke(t61149, NM(284), SITE(37798), t61150, uint32_t(2)); }); }), get(get(K_30927, NM(171), SITE(37799)), NM(78), SITE(37800)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_30927, NM(171), SITE(37801)), NM(263), SITE(37802)))))))}; invoke(t61147, NM(234), SITE(37803), t61148, uint32_t(3)); }); })}; invoke(t61145, NM(233), SITE(37804), t61146, uint32_t(1)); }); });
}
// r 100976
Value f3666(double e_31359, Value sd_31338, Value n3_31351, double j_31353) { Globals& G = *now_; 
return ({ const Value t61998[] = {sd_31338, Value(((1920.0 + (num(n3_31351) * 20.0)) + e_31359)), Value(j_31353)}; call(G.hash_226, undefined, t61998, uint32_t(3)); });
}
// land 101092
Value f3687(Value a2_31530, Value b_31531, Value sc_31479, Value out10_31481, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { 
return ({ const Value t62168 = sc_31479; ({ const Value t62169[] = {out10_31481, ({ Value t62172 = ({ Value t62171 = get(q2_31504, NM(7), SITE(38331)); add(t62171, Value(({ Value t62170 = get(q2_31504, NM(128), SITE(38332)); (num(t62170) * num(add(v_31516, Value((num(side7_31495) * num(b_31531)))))); }))); }); add(t62172, Value((num(get(q2_31504, NM(115), SITE(38333))) * num(a2_31530)))); }), Value(({ Value t62175 = ({ Value t62174 = get(q2_31504, NM(108), SITE(38334)); add(t62174, Value(({ Value t62173 = get(q2_31504, NM(115), SITE(38335)); (num(t62173) * num(add(v_31516, Value((num(side7_31495) * num(b_31531)))))); }))); }); (num(t62175) - (num(get(q2_31504, NM(128), SITE(38336))) * num(a2_31530))); })), add(Value(X_31500), a2_31530)}; invoke(t62168, NM(423), SITE(38337), t62169, uint32_t(4)); }); });
}
// base10 101100
Value f3691(Value a2_31554, double b_31555, Value c2_31556, double d2_31557, double k2_31558, Value wall5_31543, Value under12_31549, Value out10_31481, Value L3_31480, Box* y02_31518, Value sc_31479, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { Globals& G = *now_; 
Value C5_31559 = f3684(({ const Value t62236[] = {wall5_31543, under12_31549, Value(0.55)}; call(G.mixc5_3204, undefined, t62236, uint32_t(3)); }), k2_31558); Value p2_31560 = f3689(a2_31554, b_31555, y02_31518, sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); Value q3_31561 = f3689(c2_31556, d2_31557, y02_31518, sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500);
double low9_31562 = 0.0;
{ double e_31563 = 1.0;
for (; (e_31563 < 8.0); (e_31563 = (e_31563 + 1.0))) {
{
double u2_31564 = (e_31563 / 8.0);
(void)(low9_31562 = ({ double t62244 = low9_31562; Jmin(t62244, ({ double t62243 = (({ Value t62241 = ({ Value t62240 = ({ const Value t62238[] = {a2_31554, c2_31556, Value(u2_31564)}; call(G.mix3_223, undefined, t62238, uint32_t(3)); }); f3687(t62240, ({ const Value t62239[] = {Value(b_31555), Value(d2_31557), Value(u2_31564)}; call(G.mix3_223, undefined, t62239, uint32_t(3)); }), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); }); (num(t62241) - num(get(out10_31481, NM(8), SITE(38360)))); }) - 0.15); (t62243 - num(({ const Value t62242[] = {element(p2_31560, 1.0), element(q3_31561, 1.0), Value(u2_31564)}; call(G.mix3_223, undefined, t62242, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t62245 = p2_31560; const Value t62246 = Value(1.0); const Value t62247 = element(t62245, t62246); const Value t62248 = add(t62247, Value(low9_31562)); put(t62245, t62246, t62248); t62248; });
(void)({ const Value t62249 = q3_31561; const Value t62250 = Value(1.0); const Value t62251 = element(t62249, t62250); const Value t62252 = add(t62251, Value(low9_31562)); put(t62249, t62250, t62252); t62252; });
(void)({ const Value t62253 = L3_31480; ({ const Value t62254[] = {p2_31560, q3_31561, f3688(c2_31556, d2_31557, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a2_31554, b_31555, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), C5_31559, Value(3.0)}; invoke(t62253, NM(1626), SITE(38361), t62254, uint32_t(6)); }); });
return undefined;
}
// function 105109
Value w3894(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_33092 = c.fn->held_()[0];   
return ({ const Value t64525[] = {element(get(m3_33092, NM(181), SITE(39402)), 0.0)}; call(G.seamOn_3341, undefined, t64525, uint32_t(1)); });
}
// H6 105285
Value f3904(double u_33216, Value g_33201) { 
return add(add(g_33201, Value(2.36)), Value((0.34 * (1.0 - (u_33216 * u_33216)))));
}
// shape8 107018
Value f3920(Value notes_33395, Value H6_33396) { Globals& G = *now_; if (missing(H6_33396)) H6_33396 = Value(object()); 
Value G16_33397 = get(H6_33396, NM(364), SITE(39622));
Value l_33398 = Value(array()); Value L3_33399 = ({ const Value t65063 = notes_33395; ({ const Value t65064[] = {Value(function(w3921, "", 1, {H6_33396}, 2))}; invoke(t65063, NM(52), SITE(39623), t65064, uint32_t(1)); }); });
for (Walk t65065(L3_33399); t65065.next();) { Value q2_33405 = t65065.now();
{
(void)({ const double t65072 = (truthy(G16_33397) ? ({ Value t65070 = ({ const Value t65066[] = {get(q2_33405, NM(222), SITE(39624))}; call(G16_33397, undefined, t65066, uint32_t(1)); }); Value t65071 = ({ const Value t65067[] = {Value((num(({ Value t65068 = get(q2_33405, NM(222), SITE(39625)); add(t65068, get(q2_33405, NM(223), SITE(39626))); })) / 2.0))}; call(G16_33397, undefined, t65067, uint32_t(1)); }); Jmax(Jmax(num(t65070), num(t65071)), num(({ const Value t65069[] = {get(q2_33405, NM(223), SITE(39627))}; call(G16_33397, undefined, t65069, uint32_t(1)); }))); }) : 0.0); set(q2_33405, NM(236), Value(t65072), SITE(39628)); t65072; });
(void)({ const Value t65083 = ({ const bool t65082 = !truthy(get(H6_33396, NM(71), SITE(39629))); !t65082 ? Value(t65082) : ({ const Value t65081 = ({ const Value t65075 = ({ const Value t65073[] = {get(q2_33405, NM(128), SITE(39630))}; call(G.green3_3411, undefined, t65073, uint32_t(1)); }); !truthy(t65075) ? t65075 : ({ const Value t65074 = get(q2_33405, NM(15), SITE(39631)); truthy(t65074) ? t65074 : Value(less(lengthOf(get(q2_33405, NM(221), SITE(39632)), SITE(39633)), Value(14.0), 1)); }); }); truthy(t65081) ? t65081 : ({ const Value t65080 = ({ const Value t65077 = ({ const Value t65076[] = {get(q2_33405, NM(128), SITE(39634))}; call(G.leafy__3412, undefined, t65076, uint32_t(1)); }); !truthy(t65077) ? t65077 : Value(less(get(q2_33405, NM(4), SITE(39635)), Value(14.0), 0)); }); !truthy(t65080) ? t65080 : ({ const bool t65079 = less(lengthOf(get(q2_33405, NM(221), SITE(39636)), SITE(39637)), Value(5.0), 1); t65079 ? Value(t65079) : ({ const Value t65078 = get(q2_33405, NM(15), SITE(39638)); !truthy(t65078) ? t65078 : Value(less(get(q2_33405, NM(224), SITE(39639)), Value(1.0), 1)); }); }); }); }); }); set(q2_33405, NM(851), t65083, SITE(39640)); t65083; });
(void)({ const Value t65092 = ({ const Value t65091 = ({ const Value t65087 = ({ const Value t65085 = ({ const Value t65084[] = {get(q2_33405, NM(128), SITE(39641))}; call(G.green3_3411, undefined, t65084, uint32_t(1)); }); !truthy(t65085) ? t65085 : Value(less(get(q2_33405, NM(182), SITE(39642)), Value(1.2), 0)); }); !truthy(t65087) ? t65087 : Value(({ Value t65086 = get(q2_33405, NM(224), SITE(39643)); less(t65086, add(get(q2_33405, NM(236), SITE(39644)), Value(0.6)), 0); })); }); truthy(t65091) ? t65091 : Value(((((((({ Value t65088 = get(q2_33405, NM(4), SITE(39645)); less(t65088, Value((5.0 * num(get(q2_33405, NM(182), SITE(39646))))), 1); }) && ({ Value t65089 = get(q2_33405, NM(224), SITE(39647)); less(t65089, add(get(q2_33405, NM(236), SITE(39648)), Value(0.8)), 0); })) && less(get(q2_33405, NM(182), SITE(39649)), Value(5.0), 0)) && less(lengthOf(get(q2_33405, NM(221), SITE(39650)), SITE(39651)), Value(9.0), 0)) && less(get(q2_33405, NM(161), SITE(39652)), Value(0.97), 0)) && ({ Value t65090 = get(q2_33405, NM(225), SITE(39653)); less(t65090, add(get(q2_33405, NM(236), SITE(39654)), Value(5.0)), 0); })) && !truthy(get(H6_33396, NM(450), SITE(39655))))); }); set(q2_33405, NM(1274), t65092, SITE(39656)); t65092; });
Value t_33406 = ({ const Value t65093[] = {get(q2_33405, NM(221), SITE(39657)), ({ Value t65094 = get(q2_33405, NM(224), SITE(39658)); add(t65094, Value((num(get(q2_33405, NM(182), SITE(39659))) * 0.93))); })}; call(G.span5_3406, undefined, t65093, uint32_t(2)); }); Value b_33407 = ({ const Value t65095[] = {get(q2_33405, NM(221), SITE(39660)), ({ Value t65096 = get(q2_33405, NM(224), SITE(39661)); add(t65096, Value((num(get(q2_33405, NM(182), SITE(39662))) * 0.07))); })}; call(G.span5_3406, undefined, t65095, uint32_t(2)); });
(void)({ const double t65098 = (truthy(t_33406) ? ({ Value t65097 = element(t_33406, 1.0); (num(t65097) - num(element(t_33406, 0.0))); }) : 0.0); set(q2_33405, NM(13), Value(t65098), SITE(39663)); t65098; });
(void)({ const Value t65100 = (truthy(b_33407) ? Value(({ Value t65099 = element(b_33407, 1.0); (num(t65099) - num(element(b_33407, 0.0))); })) : get(q2_33405, NM(4), SITE(39664))); set(q2_33405, NM(450), t65100, SITE(39665)); t65100; });
(void)({ const double t65102 = (truthy(t_33406) ? ({ Value t65101 = element(t_33406, 0.0); (num(t65101) - num(get(q2_33405, NM(222), SITE(39666)))); }) : (num(get(q2_33405, NM(4), SITE(39667))) / 2.0)); set(q2_33405, NM(194), Value(t65102), SITE(39668)); t65102; });
(void)({ const double t65104 = (truthy(t_33406) ? ({ Value t65103 = get(q2_33405, NM(223), SITE(39669)); (num(t65103) - num(element(t_33406, 1.0))); }) : (num(get(q2_33405, NM(4), SITE(39670))) / 2.0)); set(q2_33405, NM(1709), Value(t65104), SITE(39671)); t65104; });
}
}

Value roofs_33401 = construct(global(NM(396), SITE(39672)), nullptr, uint32_t(0));
if (!truthy(get(H6_33396, NM(1710), SITE(39673)))) {
(void)({ const Value t65105 = L3_33399; ({ const Value t65106[] = {Value(function(w3923, "", 2, {notes_33395, L3_33399, roofs_33401}, 2))}; invoke(t65105, NM(21), SITE(39674), t65106, uint32_t(1)); }); });
}

for (Walk t65107(L3_33399); t65107.next();) { Value q2_33430 = t65107.now();
{
if (truthy(({ const Value t65109 = ({ const Value t65108 = get(q2_33430, NM(1711), SITE(39675)); truthy(t65108) ? t65108 : get(q2_33430, NM(851), SITE(39676)); }); truthy(t65109) ? t65109 : get(q2_33430, NM(1274), SITE(39677)); }))) {
continue;
}
Value roof4_33431 = ({ const Value t65110 = roofs_33401; ({ const Value t65111[] = {q2_33430}; invoke(t65110, NM(176), SITE(39678), t65111, uint32_t(1)); }); }); double mid5_33432 = (num(({ Value t65112 = get(q2_33430, NM(222), SITE(39679)); add(t65112, get(q2_33430, NM(223), SITE(39680))); })) / 2.0); bool foot8_33433 = (({ Value t65115 = get(q2_33430, NM(224), SITE(39681)); less(t65115, ({ Value t65114 = get(q2_33430, NM(236), SITE(39682)); add(t65114, ({ const Value t65113 = get(H6_33396, NM(188), SITE(39683)); !t65113.none() ? t65113 : Value(1.35); })); }), 0); }) || ((((((({ Value t65116 = get(H6_33396, NM(188), SITE(39684)); equal(t65116, ({ 0.0; undefined; })); }) && ({ Value t65117 = get(q2_33430, NM(224), SITE(39685)); less(t65117, add(get(q2_33430, NM(236), SITE(39686)), Value(3.4)), 0); })) && less(get(q2_33430, NM(182), SITE(39687)), Value(4.0), 1)) && less(get(q2_33430, NM(4), SITE(39688)), Value(4.0), 1)) && !truthy(get(q2_33430, NM(1712), SITE(39689)))) && f3922(q2_33430)) && !truthy(({ const Value t65118 = l_33398; ({ const Value t65119[] = {Value(function(w3927, "", 1, {q2_33430}, 2))}; invoke(t65118, NM(55), SITE(39690), t65119, uint32_t(1)); }); }))));
if (truthy(get(q2_33430, NM(1712), SITE(39691)))) {
{
Value s2_33438 = ({ const Value t65120[] = {q2_33430, null, TX(2414)}; call(G.make4_3416, undefined, t65120, uint32_t(3)); });
(void)({ const bool t65121 = true; set(s2_33438, NM(573), Value(t65121), SITE(39692)); t65121; });
(void)({ const Value t65122 = l_33398; ({ const Value t65123[] = {s2_33438}; invoke(t65122, NM(2), SITE(39693), t65123, uint32_t(1)); }); });
continue;
}
}
Value on13_33434 = ({ const Value t65124 = l_33398; ({ const Value t65125[] = {Value(function(w3928, "", 1, {q2_33430, Value(mid5_33432)}, 2))}; invoke(t65124, NM(1713), SITE(39694), t65125, uint32_t(1)); }); });
if (truthy(({ const Value t65128 = on13_33434; !truthy(t65128) ? t65128 : Value(!truthy(({ const Value t65127 = ({ const Value t65126 = roof4_33431; !truthy(t65126) ? t65126 : Value(foot8_33433); }); !truthy(t65127) ? t65127 : Value(less(get(q2_33430, NM(4), SITE(39695)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_33430, NM(4), SITE(39696)), Value(0.25), 1) && less(get(q2_33430, NM(4), SITE(39697)), Value(4.0), 0)) && less(get(q2_33430, NM(182), SITE(39698)), Value(0.4), 1)) && less(get(q2_33430, NM(182), SITE(39699)), Value(3.4), 0)) && less(lengthOf(get(q2_33430, NM(221), SITE(39700)), SITE(39701)), Value(7.0), 0)) && ({ Value t65129 = get(q2_33430, NM(4), SITE(39702)); less(t65129, Value((num(get(on13_33434, NM(4), SITE(39703))) * 0.6)), 0); })) && less(({ const Value t65130[] = {get(q2_33430, NM(128), SITE(39704)), get(on13_33434, NM(128), SITE(39705))}; call(G.far4_3410, undefined, t65130, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_33430, NM(161), SITE(39706)), Value(0.8), 1)) && !({ Value t65131 = get(q2_33430, NM(224), SITE(39707)); less(t65131, add(get(on13_33434, NM(224), SITE(39708)), Value(0.35)), 0); }))) {
(void)({ const Value t65132 = get(on13_33434, NM(254), SITE(39709)); ({ const Value t65133[] = {q2_33430}; invoke(t65132, NM(2), SITE(39710), t65133, uint32_t(1)); }); });
}
if (((({ Value t65134 = get(q2_33430, NM(4), SITE(39711)); less(t65134, Value((0.8 * num(get(on13_33434, NM(4), SITE(39712))))), 1); }) && ({ Value t65135 = get(q2_33430, NM(182), SITE(39713)); less(t65135, Value((0.4 * num(get(on13_33434, NM(182), SITE(39714))))), 0); })) && less(get(q2_33430, NM(161), SITE(39715)), Value(0.9), 1))) {
(void)({ const Value t65137 = add(({ const Value t65136 = get(on13_33434, NM(838), SITE(39716)); truthy(t65136) ? t65136 : Value(0.0); }), Value(1.0)); set(on13_33434, NM(838), t65137, SITE(39717)); t65137; });
}
({ const Value t65138 = on13_33434; const Value t65140 = get(t65138, NM(1583), SITE(39718)); const double t65141 = (num(t65140) + 1.0); set(t65138, NM(1583), Value(t65141), SITE(39719)); t65141; });
continue;
}
}
if (((less(get(q2_33430, NM(161), SITE(39720)), Value(0.5), 0) && less(lengthOf(get(q2_33430, NM(221), SITE(39721)), SITE(39722)), Value(4.0), 1)) && less(get(q2_33430, NM(4), SITE(39723)), Value(2.0), 1))) {
{
Value s2_33440 = ({ const Value t65142 = l_33398; ({ const Value t65143[] = {Value(function(w3929, "", 1, {q2_33430}, 2))}; invoke(t65142, NM(1713), SITE(39724), t65143, uint32_t(1)); }); });
if (truthy(({ const Value t65144 = s2_33440; !truthy(t65144) ? t65144 : Value(!truthy(get(s2_33440, NM(1169), SITE(39725)))); }))) {
{
(void)({ const Value t65145 = q2_33430; set(s2_33440, NM(1169), t65145, SITE(39726)); t65145; });
continue;
}
}
}
}
if (foot8_33433) {
{
if (!f3922(q2_33430)) {
{
if ((((less(get(q2_33430, NM(4), SITE(39727)), Value(0.9), 1) && less(get(q2_33430, NM(4), SITE(39728)), Value(2.2), 0)) && less(get(q2_33430, NM(182), SITE(39729)), Value(5.0), 1)) && less(get(q2_33430, NM(161), SITE(39730)), Value(0.5), 1))) {
(void)({ const Value t65146 = l_33398; ({ const Value t65147[] = {({ const Value t65148[] = {q2_33430, null, TX(1779)}; call(G.make4_3416, undefined, t65148, uint32_t(3)); })}; invoke(t65146, NM(2), SITE(39731), t65147, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t65149 = l_33398; ({ const Value t65150[] = {({ const Value t65151[] = {q2_33430, roof4_33431, TX(61)}; call(G.make4_3416, undefined, t65151, uint32_t(3)); })}; invoke(t65149, NM(2), SITE(39732), t65150, uint32_t(1)); }); });
continue;
}
}
Value under12_33435 = ({ const Value t65152 = l_33398; ({ const Value t65153[] = {Value(function(w3930, "", 1, {q2_33430}, 2))}; invoke(t65152, NM(1713), SITE(39733), t65153, uint32_t(1)); }); });
const Value t65154 = listOf(f3926(mid5_33432, l_33398)); Value t_33436 = element(t65154, 0.0);
if (truthy(({ const Value t65157 = ({ const Value t65156 = ({ const Value t65155 = under12_33435; !truthy(t65155) ? t65155 : Value(less(get(q2_33430, NM(4), SITE(39734)), Value(0.35), 1)); }); !truthy(t65156) ? t65156 : Value(less(get(q2_33430, NM(182), SITE(39735)), Value(0.5), 1)); }); !truthy(t65157) ? t65157 : Value(less(get(q2_33430, NM(161), SITE(39736)), Value(0.4), 1)); }))) {
{
if ((({ Value t65158 = get(q2_33430, NM(225), SITE(39737)); less(t65158, Value((num(t_33436) - 0.15)), 0); }) && !truthy(({ const Value t65163 = ({ const Value t65161 = ({ const Value t65160 = ({ const Value t65159 = get(under12_33435, NM(249), SITE(39738)); !truthy(t65159) ? t65159 : Value(less(get(q2_33430, NM(4), SITE(39739)), Value(0.8), 1)); }); !truthy(t65160) ? t65160 : Value(less(get(q2_33430, NM(4), SITE(39740)), Value(7.0), 0)); }); !truthy(t65161) ? t65161 : Value(less(get(q2_33430, NM(182), SITE(39741)), Value(0.7), 1)); }); !truthy(t65163) ? t65163 : Value(({ Value t65162 = get(q2_33430, NM(225), SITE(39742)); less(t65162, add(get(under12_33435, NM(225), SITE(39743)), Value(0.3)), 1); })); })))) {
{
({ const Value t65164 = under12_33435; const Value t65166 = get(t65164, NM(1583), SITE(39744)); const double t65167 = (num(t65166) + 1.0); set(t65164, NM(1583), Value(t65167), SITE(39745)); t65167; });
continue;
}
}
if (((((((((!truthy(get(under12_33435, NM(249), SITE(39746))) && equal(lengthOf(get(q2_33430, NM(221), SITE(39747)), SITE(39748)), Value(4.0))) && equal(lengthOf(get(under12_33435, NM(221), SITE(39749)), SITE(39750)), Value(4.0))) && less(get(q2_33430, NM(161), SITE(39751)), Value(0.97), 1)) && less(get(under12_33435, NM(161), SITE(39752)), Value(0.97), 1)) && less(({ const Value t65168[] = {Value(({ Value t65169 = get(q2_33430, NM(222), SITE(39753)); (num(t65169) - num(get(under12_33435, NM(222), SITE(39754)))); }))}; call(G.abs10_3404, undefined, t65168, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t65170[] = {Value(({ Value t65171 = get(q2_33430, NM(223), SITE(39755)); (num(t65171) - num(get(under12_33435, NM(223), SITE(39756)))); }))}; call(G.abs10_3404, undefined, t65170, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t65172[] = {Value(({ Value t65173 = get(q2_33430, NM(224), SITE(39757)); (num(t65173) - num(get(under12_33435, NM(225), SITE(39758)))); }))}; call(G.abs10_3404, undefined, t65172, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t65174[] = {get(q2_33430, NM(128), SITE(39759)), get(under12_33435, NM(128), SITE(39760))}; call(G.far4_3410, undefined, t65174, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t65175 = under12_33435; needObject(t65175); Value x02_33444 = get(t65175, NM(222), SITE(39761)); Value x12_33445 = get(t65175, NM(223), SITE(39762)); Value y02_33446 = get(t65175, NM(224), SITE(39763));
(void)({ const Value t65176 = listed({listed({x02_33444, y02_33446}), listed({x12_33445, y02_33446}), listed({x12_33445, get(q2_33430, NM(225), SITE(39764))}), listed({x02_33444, get(q2_33430, NM(225), SITE(39765))})}); set(under12_33435, NM(221), t65176, SITE(39766)); t65176; });
(void)({ const Value t65177 = get(q2_33430, NM(225), SITE(39767)); set(under12_33435, NM(225), t65177, SITE(39768)); t65177; });
(void)({ const double t65178 = (num(get(q2_33430, NM(225), SITE(39769))) - num(y02_33446)); set(under12_33435, NM(182), Value(t65178), SITE(39770)); t65178; });
(void)({ const double t65180 = ({ Value t65179 = get(under12_33435, NM(4), SITE(39771)); (num(t65179) * num(get(under12_33435, NM(182), SITE(39772)))); }); set(under12_33435, NM(601), Value(t65180), SITE(39773)); t65180; });
(void)({ const Value t65182 = add(({ const Value t65181 = get(under12_33435, NM(838), SITE(39774)); truthy(t65181) ? t65181 : Value(0.0); }), Value(1.0)); set(under12_33435, NM(838), t65182, SITE(39775)); t65182; });
if (truthy(roof4_33431)) {
(void)({ const Value t65183 = roof4_33431; set(under12_33435, NM(249), t65183, SITE(39776)); t65183; });
}
continue;
}
}
Value s2_33443 = ({ const Value t65184[] = {q2_33430, roof4_33431, TX(2415)}; call(G.make4_3416, undefined, t65184, uint32_t(3)); });
(void)({ const Value t65185 = under12_33435; set(s2_33443, NM(1290), t65185, SITE(39777)); t65185; });
(void)({ const Value t65186 = l_33398; ({ const Value t65187[] = {s2_33443}; invoke(t65186, NM(2), SITE(39778), t65187, uint32_t(1)); }); });
continue;
}
}
{
Value s2_33447 = ({ const bool t65190 = (((!truthy(under12_33435) && equal(lengthOf(get(q2_33430, NM(221), SITE(39779)), SITE(39780)), Value(4.0))) && less(get(q2_33430, NM(182), SITE(39781)), Value(2.0), 1)) && less(get(q2_33430, NM(4), SITE(39782)), Value(4.0), 1)); !t65190 ? Value(t65190) : ({ const Value t65188 = l_33398; ({ const Value t65189[] = {Value(function(w3931, "", 1, {q2_33430}, 2))}; invoke(t65188, NM(1713), SITE(39783), t65189, uint32_t(1)); }); }); });
if (truthy(s2_33447)) {
{
(void)({ const Value t65191 = listed({listed({get(q2_33430, NM(222), SITE(39784)), get(s2_33447, NM(225), SITE(39785))}), listed({get(q2_33430, NM(223), SITE(39786)), get(s2_33447, NM(225), SITE(39787))}), listed({get(q2_33430, NM(223), SITE(39788)), get(q2_33430, NM(225), SITE(39789))}), listed({get(q2_33430, NM(222), SITE(39790)), get(q2_33430, NM(225), SITE(39791))})}); set(q2_33430, NM(221), t65191, SITE(39792)); t65191; });
(void)({ const Value t65192 = get(s2_33447, NM(225), SITE(39793)); set(q2_33430, NM(224), t65192, SITE(39794)); t65192; });
(void)({ const double t65194 = ({ Value t65193 = get(q2_33430, NM(225), SITE(39795)); (num(t65193) - num(get(q2_33430, NM(224), SITE(39796)))); }); set(q2_33430, NM(182), Value(t65194), SITE(39797)); t65194; });
Value e_33449 = ({ const Value t65195[] = {q2_33430, null, TX(2415)}; call(G.make4_3416, undefined, t65195, uint32_t(3)); });
(void)({ const Value t65196 = s2_33447; set(e_33449, NM(1290), t65196, SITE(39798)); t65196; });
(void)({ const Value t65197 = l_33398; ({ const Value t65198[] = {e_33449}; invoke(t65197, NM(2), SITE(39799), t65198, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_33430, NM(182), SITE(39800)), Value(2.6), 1) && less(get(q2_33430, NM(4), SITE(39801)), Value(2.4), 1)) && ({ Value t65199 = get(q2_33430, NM(4), SITE(39802)); less(t65199, Value((1.45 * num(get(q2_33430, NM(182), SITE(39803))))), 0); })) && less(get(q2_33430, NM(161), SITE(39804)), Value(0.55), 1)) && !truthy(get(H6_33396, NM(573), SITE(39805))))) {
{
(void)({ const Value t65200 = l_33398; ({ const Value t65201[] = {({ const Value t65202[] = {q2_33430, roof4_33431, TX(2111)}; call(G.make4_3416, undefined, t65202, uint32_t(3)); })}; invoke(t65200, NM(2), SITE(39806), t65201, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t65206 = ((less(get(q2_33430, NM(4), SITE(39807)), Value(1.4), 1) && ({ Value t65203 = get(q2_33430, NM(182), SITE(39808)); less(t65203, Value((truthy(get(H6_33396, NM(573), SITE(39809))) ? 0.3 : 0.8)), 1); })) && ({ Value t65204 = get(q2_33430, NM(161), SITE(39810)); less(t65204, Value((truthy(get(H6_33396, NM(573), SITE(39811))) ? 0.3 : 0.6)), 1); })); !t65206 ? Value(t65206) : ({ const Value t65205 = get(H6_33396, NM(573), SITE(39812)); truthy(t65205) ? t65205 : Value(!truthy(get(q2_33430, NM(15), SITE(39813)))); }); }))) {
{
Value s2_33450 = ({ const Value t65207[] = {q2_33430, null, TX(2414)}; call(G.make4_3416, undefined, t65207, uint32_t(3)); });
(void)({ const bool t65208 = true; set(s2_33450, NM(573), Value(t65208), SITE(39814)); t65208; });
(void)({ const Value t65209 = l_33398; ({ const Value t65210[] = {s2_33450}; invoke(t65209, NM(2), SITE(39815), t65210, uint32_t(1)); }); });
}
}
}
}
if (({ Value t65212 = lengthOf(l_33398, SITE(39816)); less(t65212, ({ const Value t65211 = get(H6_33396, NM(3), SITE(39817)); truthy(t65211) ? t65211 : Value(64.0); }), 1); })) {
{
Value base10_33451 = ({ const Value t65213[] = {({ const Value t65214 = l_33398; ({ const Value t65215[] = {Value(function(w3932, "", 1, {}, 2))}; invoke(t65214, NM(16), SITE(39818), t65215, uint32_t(1)); }); })}; construct(global(NM(454), SITE(39819)), t65213, uint32_t(1)); }); Value k_33452 = ({ const Value t65220 = ({ const Value t65218 = ({ const Value t65216 = l_33398; ({ const Value t65217[] = {Value(function(w3933, "", 1, {base10_33451}, 2))}; invoke(t65216, NM(52), SITE(39820), t65217, uint32_t(1)); }); }); ({ const Value t65219[] = {Value(function(w3934, "", 2, {}, 2))}; invoke(t65218, NM(67), SITE(39821), t65219, uint32_t(1)); }); }); ({ const Value t65221[] = {Value(0.0), Value(({ Value t65223 = lengthOf(l_33398, SITE(39822)); (num(t65223) - num(({ const Value t65222 = get(H6_33396, NM(3), SITE(39823)); truthy(t65222) ? t65222 : Value(64.0); }))); }))}; invoke(t65220, NM(211), SITE(39824), t65221, uint32_t(2)); }); });
Value out10_33453 = ({ const Value t65224[] = {k_33452}; construct(global(NM(454), SITE(39825)), t65224, uint32_t(1)); });
{ Value i_33458 = lengthOf(l_33398, SITE(39826));
for (; truthy(({ const double t65226 = num(i_33458); i_33458 = Value((t65226 - 1.0)); t65226; })); ) {
if (truthy(({ const Value t65227 = out10_33453; ({ const Value t65228[] = {element(l_33398, i_33458)}; invoke(t65227, NM(57), SITE(39827), t65228, uint32_t(1)); }); }))) {
(void)({ const Value t65229 = l_33398; ({ const Value t65230[] = {i_33458, Value(1.0)}; invoke(t65229, NM(318), SITE(39828), t65230, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_33396, NM(107), SITE(39829)))) {
{
for (Walk t65231(l_33398); t65231.next();) { Value s2_33459 = t65231.now();
if ((equal(get(s2_33459, NM(1714), SITE(39830)), TX(61)) && less(get(s2_33459, NM(224), SITE(39831)), Value(0.5), 1))) {
{
Value q2_33460 = ({ const Value t65232 = l_33398; ({ const Value t65233[] = {Value(function(w3935, "", 1, {s2_33459}, 2))}; invoke(t65232, NM(355), SITE(39832), t65233, uint32_t(1)); }); });
if (truthy(q2_33460)) {
{
(void)({ const Value t65234 = TX(2415); set(s2_33459, NM(1714), t65234, SITE(39833)); t65234; });
(void)({ const Value t65235 = q2_33460; set(s2_33459, NM(1290), t65235, SITE(39834)); t65235; });
}
}
}
}
}
}
}
for (Walk t65236(l_33398); t65236.next();) { Value s2_33462 = t65236.now();
{
(void)f3936(s2_33462, H6_33396);
(void)({ const Value t65237 = get(H6_33396, NM(107), SITE(39835)); set(s2_33462, NM(107), t65237, SITE(39836)); t65237; });
}
}
if (!truthy(get(H6_33396, NM(862), SITE(39837)))) {
{ Value i_33463 = lengthOf(l_33398, SITE(39838));
for (; truthy(({ const double t65239 = num(i_33463); i_33463 = Value((t65239 - 1.0)); t65239; })); ) {
{
Value s2_33464 = element(l_33398, i_33463); Value u_33465 = get(s2_33464, NM(1290), SITE(39839));
if (truthy(({ const Value t65245 = ({ const Value t65244 = ({ const Value t65242 = ({ const Value t65240 = u_33465; !truthy(t65240) ? t65240 : Value(!truthy(get(u_33465, NM(249), SITE(39840)))); }); !truthy(t65242) ? t65242 : Value(({ Value t65241 = get(s2_33464, NM(862), SITE(39841)); less(t65241, get(u_33465, NM(862), SITE(39842)), 1); })); }); !truthy(t65244) ? t65244 : Value(({ Value t65243 = get(s2_33464, NM(4), SITE(39843)); less(t65243, Value((0.82 * num(get(u_33465, NM(4), SITE(39844))))), 1); })); }); !truthy(t65245) ? t65245 : Value(equal(get(u_33465, NM(56), SITE(39845)), TX(2416))); }))) {
(void)({ const Value t65246 = get(s2_33464, NM(862), SITE(39846)); set(u_33465, NM(862), t65246, SITE(39847)); t65246; });
}
}
} }
}
for (Walk t65247(l_33398); t65247.next();) { Value s2_33466 = t65247.now();
if (equal(get(s2_33466, NM(1714), SITE(39848)), TX(2415))) {
(void)f3948(s2_33466);
}
}
(void)f3949(l_33398);
if (truthy(get(H6_33396, NM(1715), SITE(39849)))) {
{
for (Walk t65248(l_33398); t65248.next();) { Value s2_33467 = t65248.now();
if (equal(get(s2_33467, NM(1714), SITE(39850)), TX(1779))) {
{
(void)({ const Value t65250 = ({ const Value t65249[] = {get(s2_33467, NM(96), SITE(39851)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t65249, uint32_t(3)); }); set(s2_33467, NM(96), t65250, SITE(39852)); t65250; });
(void)({ const double t65252 = ({ Value t65251 = get(H6_33396, NM(1715), SITE(39853)); (num(t65251) - num(get(s2_33467, NM(96), SITE(39854)))); }); set(s2_33467, NM(862), Value(t65252), SITE(39855)); t65252; });
}
}
}
}
}
for (Walk t65253(({ const Value t65254 = l_33398; invoke(t65254, NM(211), SITE(39856), nullptr, uint32_t(0)); })); t65253.next();) { Value s2_33468 = t65253.now();
{
Value a2_33469 = f3937(s2_33468);
if (truthy(a2_33469)) {
(void)({ const Value t65255 = l_33398; ({ const Value t65256[] = {a2_33469}; invoke(t65255, NM(2), SITE(39857), t65256, uint32_t(1)); }); });
}
}
}
(void)f3938(l_33398);
Value f3_33403 = made(SHAPE(597), {l_33398, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t65257(l_33398); t65257.next();) { Value s2_33470 = t65257.now();
{
(void)({ const double t65259 = ({ Value t65258 = get(f3_33403, NM(222), SITE(39858)); Jmin(num(t65258), num(get(s2_33470, NM(222), SITE(39859)))); }); set(f3_33403, NM(222), Value(t65259), SITE(39860)); t65259; });
(void)({ const double t65261 = ({ Value t65260 = get(f3_33403, NM(223), SITE(39861)); Jmax(num(t65260), num(get(s2_33470, NM(223), SITE(39862)))); }); set(f3_33403, NM(223), Value(t65261), SITE(39863)); t65261; });
(void)({ const double t65263 = ({ Value t65262 = get(f3_33403, NM(1716), SITE(39864)); Jmin(num(t65262), num(get(s2_33470, NM(96), SITE(39865)))); }); set(f3_33403, NM(1716), Value(t65263), SITE(39866)); t65263; });
(void)({ const double t65266 = ({ Value t65265 = get(f3_33403, NM(1717), SITE(39867)); Jmax(num(t65265), num(({ Value t65264 = get(s2_33470, NM(96), SITE(39868)); add(t65264, get(s2_33470, NM(862), SITE(39869))); }))); }); set(f3_33403, NM(1717), Value(t65266), SITE(39870)); t65266; });
}
}
return f3_33403;
}
// p 107599
Value f3979(double t_33705, Value y_33706, double x_33698, Value w_33693, Value z_33699) { 
return listed({Value((x_33698 + ((num(w_33693) / 2.0) * std::sin(t_33705)))), y_33706, Value((num(z_33699) - ((num(w_33693) / 2.0) * std::cos(t_33705))))});
}
// function 107908
Value w4051(const Call& c) { (void)c;     Value s2_34049 = c[0]; 
return ({ Value t66382 = get(s2_34049, NM(96), SITE(40992)); add(t66382, get(s2_34049, NM(862), SITE(40993))); });
}
// Y 107965
double f4058(double v_34128, Value card3_34051, double q2_34063, double k_34057) { 
return (num(get(card3_34051, NM(225), SITE(41093))) - ((v_34128 * q2_34063) / k_34057));
}
// function 108261
Value w4099(const Call& c) { (void)c;   const Value e_34371 = c.fn->held_()[0];  Value x_34373 = c[0]; 
return Value((less(x_34373, element(e_34371, 0.0), 1) && less(x_34373, element(e_34371, 1.0), 0)));
}
// a2 113032
double f4381(double q2_36075, double H6_36044, Value d_36045, double W8_36043, double i2_36072) { 
return (((q2_36075 >= 0.0) && (q2_36075 < H6_36044)) ? (num(element(d_36045, ((q2_36075 * W8_36043) + i2_36072))) / 255.0) : 0.0);
}
// function 113119
Value w4396(const Call& c) { (void)c;     Value v_36175 = c[0]; 
return Value((num(v_36175) * 0.5));
}
// function 113490
Value w4472(const Call& c) { (void)c;      
return null;
}
// sides2 136572
Value f4685(Value i_37802, Value C5_37803, Value P14_37804, Value O2_37805) { Globals& G = *now_; 
Value q2_37806 = element(G.SIDES2_4149, i_37802);
if (!truthy(q2_37806)) {
return null;
}
double s2_37807 = (equal(get(C5_37803, NM(84), SITE(44960)), TX(9)) ? 1.0 : (-1.0)); Value near13_37808 = ({ const Value t73042[] = {P14_37804, O2_37805, Value(s2_37807), get(q2_37806, NM(197), SITE(44961))}; construct(G.Wall_4128, t73042, uint32_t(4)); }); Value far7_37809 = ({ const Value t73044 = get(q2_37806, NM(337), SITE(44962)); !truthy(t73044) ? t73044 : ({ const Value t73043[] = {P14_37804, O2_37805, Value((-s2_37807)), (equal(get(q2_37806, NM(337), SITE(44965)), TX(2603)) ? get(q2_37806, NM(197), SITE(44963)) : get(q2_37806, NM(337), SITE(44964)))}; construct(G.Wall_4128, t73043, uint32_t(4)); }); });
return made(SHAPE(676), {near13_37808, far7_37809, Value(function(w4690, "clip", 2, {q2_37806, near13_37808, Value(s2_37807), far7_37809}, 0)), Value(function(w4691, "draw", 1, {near13_37808, far7_37809, q2_37806, P14_37804}, 0))});
}
// function 140841
Value w4725(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38149 = c[0]; Value n3_38150 = c[1]; 
return ({ const Value t73756 = x_38115; const Value t73757 = element(t73756, (truthy(n3_38150) ? TX(102) : TX(103))); ({ Arr* t73758 = array(1); spread(t73758, ({ Arr* t73759 = array(1); spread(t73759, p_38149); const Value t73759r = call(P14_38130, undefined, t73759->a, uint32_t(t73759->n)); keep(t73759); t73759r; })); const Value t73758r = call(t73757, t73756, t73758->a, uint32_t(t73758->n)); keep(t73758); t73758r; }); });
}
// function 141928
Value w4751(const Call& c) { (void)c;     const Value t74045 = listOf(c[0]); Value head6_38279 = element(t74045, 0.0); Value cars7_38280 = element(t74045, 1.0); 
return made(SHAPE(679), {head6_38279, cars7_38280});
}
// function 151197
Value w4891(const Call& c) { (void)c;     Value x_38891 = c[0]; 
return Value(!equal(x_38891, TX(2743)));
}
// driveOffers 153518
Value f5055(Value s2_39430) { Globals& G = *now_; 
if ((less(get(s2_39430, NM(64), SITE(48073)), Value(30.0), 0) || !truthy(({ const Value t76829[] = {s2_39430, Value((0.22 + (num(get(s2_39430, NM(64), SITE(48074))) / 300.0)))}; call(G.hit_4611, undefined, t76829, uint32_t(2)); })))) {
return Value(array());
}
Value sat_39431 = ({ const Value t76830[] = {get(s2_39430, NM(1901), SITE(48075))}; call(G.SATURDAY_4660, undefined, t76830, uint32_t(1)); }); Value o_39432 = Value(array());
if (truthy(({ const Value t76831 = sat_39431; ({ const Value t76832[] = {TX(3165)}; invoke(t76831, NM(277), SITE(48076), t76832, uint32_t(1)); }); }))) {
(void)({ const Value t76833 = o_39432; ({ Arr* t76834 = array(3); spread(t76834, (less(get(s2_39430, NM(64), SITE(48077)), Value(45.0), 3) ? listed({made(SHAPE(780), {({ const Value t76835[] = {s2_39430, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4609, undefined, t76835, uint32_t(2)); }), TX(3166), TX(3167)})}) : Value(array()))); spread(t76834, (less(get(s2_39430, NM(64), SITE(48078)), Value(38.0), 3) ? listed({made(SHAPE(780), {Value(1.0), TX(2451), TX(3168)})}) : Value(array()))); t76834->push(made(SHAPE(780), {Value(7.0), TX(3169), TX(3170)})); const Value t76834r = invoke(t76833, NM(2), SITE(48079), t76834->a, uint32_t(t76834->n)); keep(t76834); t76834r; }); });
}
if (truthy(({ const Value t76838 = ({ const Value t76836 = sat_39431; ({ const Value t76837[] = {TX(528)}; invoke(t76836, NM(277), SITE(48080), t76837, uint32_t(1)); }); }); !truthy(t76838) ? t76838 : Value(less(get(s2_39430, NM(64), SITE(48081)), Value(40.0), 3)); }))) {
(void)({ const Value t76839 = o_39432; ({ const Value t76840[] = {made(SHAPE(780), {Value(1.0), TX(2451), TX(3171)}), made(SHAPE(780), {Value(13.0), TX(2453), TX(3171)})}; invoke(t76839, NM(2), SITE(48082), t76840, uint32_t(2)); }); });
}
Value d_39433 = ({ const Value t76841[] = {s2_39430, (truthy(lengthOf(o_39432, SITE(48083))) ? o_39432 : listed({null}))}; call(G.pick4_4609, undefined, t76841, uint32_t(2)); });
if ((!truthy(d_39433) || ({ Value t76844 = get(({ Value t76842 = get(s2_39430, NM(1951), SITE(48084)); element(t76842, get(d_39433, NM(1757), SITE(48085))); }), NM(924), SITE(48086)); less(t76844, ({ const Value t76843[] = {s2_39430}; call(G.stamp2_4718, undefined, t76843, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t76845 = object(3); copyInto(t76845, d_39433); t76845->put(NM(60), Value(0.4)); t76845->put(NM(2028), ({ const Value t76846[] = {Value(Jmin(2500.0, (num(get(({ Value t76847 = G.CARS4_4615; element(t76847, get(d_39433, NM(110), SITE(48087))); }), NM(2016), SITE(48088))) * 0.03)))}; call(G.round52_4605, undefined, t76846, uint32_t(1)); })); Value{t76845}; })});
}
// function 156460
Value w5232(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40061 = c[0]; 
return Value((num(q2_40061) * (0.2 + (0.8 * num(d_40051)))));
}
// function 156686
Value w5268(const Call& c) { (void)c;     Value p2_40196 = c[0]; 
(void)({ const Value t79634 = p2_40196; ({ const Value t79635[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3818)}; invoke(t79634, NM(126), SITE(50703), t79635, uint32_t(5)); }); });
(void)({ const Value t79636 = p2_40196; ({ const Value t79637[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3847)}; invoke(t79636, NM(126), SITE(50704), t79637, uint32_t(5)); }); });
(void)({ const Value t79638 = p2_40196; ({ const Value t79639[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3848)}; invoke(t79638, NM(126), SITE(50705), t79639, uint32_t(5)); }); });
(void)({ const Value t79640 = p2_40196; ({ const Value t79641[] = {TX(3849), Value(0.46), Value(1.45), Value(0.12), TX(3850)}; invoke(t79640, NM(122), SITE(50706), t79641, uint32_t(5)); }); });
(void)({ const Value t79642 = p2_40196; ({ const Value t79643[] = {TX(3851), Value(0.46), Value(1.32), Value(0.055), TX(3850), TX(11), Value(500.0)}; invoke(t79642, NM(122), SITE(50707), t79643, uint32_t(7)); }); });
(void)({ const Value t79644 = p2_40196; ({ const Value t79645[] = {Value(0.83), Value(1.0), Value(0.028), TX(3852)}; invoke(t79644, NM(112), SITE(50708), t79645, uint32_t(4)); }); });
return undefined;
}
// function 159663
Value w5499(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p3_41025 = c[0]; 
(void)({ Value t81828 = ({ const Value t81827 = get(s2_40968, NM(2174), SITE(51926)); !t81827.none() ? t81827 : Value(0.0); }); f5220(p3_41025, t81828, made(SHAPE(881), {get(s2_40968, NM(2225), SITE(51927))})); });
return undefined;
}
// function 159740
Value w5517(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41055 = c.fn->held_()[0]; const double L3_41054 = num(c.fn->held_()[1]);   
return ({ const Value t81961[] = {p3_41055, Value(L3_41054), TX(4177)}; call(G.spanner_1530, undefined, t81961, uint32_t(3)); });
}
// view 161170
Value w5672(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0];  Value t_41506 = c[0]; 
return listed({({ const Value t82946[] = {add(get(P14_41497, NM(128), SITE(52575)), Value(0.6)), Value((num(get(P14_41497, NM(128), SITE(52576))) - 0.1)), ({ const Value t82947[] = {t_41506, Value(1.0), Value(3.0)}; call(G.S19_5088, undefined, t82947, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82946, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// at 161745
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_41997 = truthy(c.fn->held_()[0]); const double y02_41999 = num(c.fn->held_()[1]); const double y12_42000 = num(c.fn->held_()[2]); const Value what_41992 = c.fn->held_()[3]; const Value c2_41991 = c.fn->held_()[4]; const Value mx_42001 = c.fn->held_()[5]; const double dir_42002 = num(c.fn->held_()[6]); const double F6_41996 = num(c.fn->held_()[7]); const Value X_41998 = c.fn->held_()[8]; const double up6_41995 = num(c.fn->held_()[9]); const bool lift6_41994 = truthy(c.fn->held_()[10]); const Value G16_41993 = c.fn->held_()[11];  Value t_42004 = c[0]; 
double down5_42005 = ({ Value t83867 = ({ const Value t83863[] = {t_42004, Value(0.8), Value(1.9)}; call(G.S21_5146, undefined, t83863, uint32_t(3)); }); (num(t83867) * (1.0 - (engine3_41997 ? 0.0 : ({ double t83866 = (0.5 * num(({ const Value t83864[] = {t_42004, Value(3.34), Value(3.66)}; call(G.S21_5146, undefined, t83864, uint32_t(3)); }))); (t83866 + (0.5 * num(({ const Value t83865[] = {t_42004, Value(3.78), Value(4.12)}; call(G.S21_5146, undefined, t83865, uint32_t(3)); })))); })))); }); Value y_42006 = ({ const Value t83868[] = {Value(y02_41999), Value(y12_42000), Value(down5_42005)}; call(G.mix27_5142, undefined, t83868, uint32_t(3)); }); Value show4_42007 = ({ const bool t83870 = equal(what_41992, TX(2728)); !t83870 ? Value(t83870) : ({ const Value t83869[] = {t_42004, Value(1.95), Value(3.25)}; call(G.on8_5147, undefined, t83869, uint32_t(3)); }); }); bool fresh4_42008 = less(t_42004, Value(2.6), 1); Value m3_42009 = ({ Value t83871 = get(c2_41991, NM(909), SITE(53169)); Value t83872 = listed({listed({Value(0.0), mx_42001, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_42001, TX(4082)}), listed({Value((equal(what_41992, TX(2728)) ? 1.95 : 2.2)), mx_42001, TX(61), made(SHAPE(104), {TX(781)})}), listed({Value(3.3), mx_42001, TX(4082)}), listed({Value(4.2), mx_42001, (engine3_41997 ? TX(762) : TX(1418)), (engine3_41997 ? Value(object()) : made(SHAPE(104), {TX(3932)}))})}); f5322(t_42004, t83871, t83872, made(SHAPE(967), {Value(dir_42002), Value(F6_41996)})); });
if ((engine3_41997 && less(t_42004, Value(4.2), 1))) {
} else {
if ((less(t_42004, Value(0.85), 0) || less(t_42004, Value(4.2), 1))) {
{
double e_42010 = (Jmin((y02_41999 + 0.06), (F6_41996 + 1.9)) + (0.035 * num(({ const Value t83873[] = {t_42004, Value((less(t_42004, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4923, undefined, t83873, uint32_t(2)); }))));
(void)f5323(m3_42009, Value((num(X_41998) - (dir_42002 * 0.22))), Value(e_42010), undefined);
}
} else {
if (!truthy(show4_42007)) {
(void)({ double t83874 = (num(X_41998) - (dir_42002 * (engine3_41997 ? 0.42 : 0.34))); Value t83875 = add(y_42006, Value(0.14)); f5323(m3_42009, Value(t83874), t83875, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)f5323(m3_42009, add(mx_42001, Value((dir_42002 * 0.34))), Value((F6_41996 + 1.42)), undefined);
(void)({ const Value t83876 = null; set(m3_42009, NM(57), t83876, SITE(53170)); t83876; });
}
}
}
}
return made(SHAPE(977), {made(SHAPE(978), {Value(up6_41995), Value(0.0)}), Value((lift6_41994 ? up6_41995 : 0.0)), Value(!lift6_41994), Value(array()), listed({m3_42009}), listed({Value(function(w5806, "", 1, {X_41998, Value(F6_41996), y_42006, Value(engine3_41997), G16_41993, Value(down5_42005), show4_42007, mx_42001, Value(dir_42002), Value(fresh4_42008)}, 2))})});
}
// function 161759
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_42008 = truthy(c.fn->held_()[0]);  Value p2_42015 = c[0]; 
return ({ const Value t83888[] = {p2_42015, made(SHAPE(851), {Value(fresh4_42008)})}; call(G.clutch_1518, undefined, t83888, uint32_t(2)); });
}
// function 162251
Value w5863(const Call& c) { (void)c;   const Value visit3_42204 = c.fn->held_()[0]; const Value mem_42201 = c.fn->held_()[1];  Value id2_42210 = c[0]; 
return Value(((num(visit3_42204) - num(({ const Value t84225 = element(mem_42201, id2_42210); !t84225.none() ? t84225 : Value((-99.0)); }))) > 10.0));
}
// edge5 164199
Value f5882(double k_42326, double N8_42324, Box* n3_42320, Value at14_42315, Value mid5_42321, double half5_42322, Value R3_42311, double deep4_42323) { 
Value l_42327 = Value(array());
{ double m3_42328 = 0.0;
for (; (m3_42328 <= N8_42324); (m3_42328 = (m3_42328 + 1.0))) {
{
double u_42329 = (((m3_42328 / N8_42324) * 2.0) - 1.0); double w_42330 = (std::sqrt((1.0 - (u_42329 * u_42329))) * (0.7 + ({ double t84412 = (0.3 * std::sin(({ double t84410 = (m3_42328 * 1.15); (t84410 + (num(n3_42320->v) * 1.7)); }))); (t84412 * std::cos(num(({ double t84411 = (m3_42328 * 0.6); add(Value(t84411), n3_42320->v); })))); })));
(void)({ const Value t84413 = l_42327; ({ const Value t84414[] = {({ const Value t84415[] = {add(mid5_42321, Value(((u_42329 * half5_42322) * ((k_42326 > 0.9) ? 1.0 : 0.8)))), add(add(R3_42311, Value(0.002)), Value(((deep4_42323 * k_42326) * w_42330)))}; call(at14_42315, undefined, t84415, uint32_t(2)); })}; invoke(t84413, NM(2), SITE(53478), t84414, uint32_t(1)); }); });
}
} }
{ double m3_42331 = N8_42324;
for (; (m3_42331 >= 0.0); (void)(m3_42331 = (m3_42331 - 2.0))) {
(void)({ const Value t84417 = l_42327; ({ const Value t84418[] = {({ const Value t84419[] = {add(mid5_42321, Value((((((m3_42331 / N8_42324) * 2.0) - 1.0) * half5_42322) * ((k_42326 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_42311) - 0.004))}; call(at14_42315, undefined, t84419, uint32_t(2)); })}; invoke(t84417, NM(2), SITE(53479), t84418, uint32_t(1)); }); });
} }
return l_42327;
}
// function 520
Value w6173(const Call& c) { (void)c;     Value a2_43341 = c[0]; Value i_43342 = c[1]; 
return add(a2_43341, Value((truthy(get(i_43342, NM(115), SITE(57005))) ? 0.72 : 1.0)));
}
// function 1838
Value w6318(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44107 = c.fn->held_()[1]; const Value W8_44110 = c.fn->held_()[2];  const Value t89716 = listOf(c[0]); Value X_44119 = element(t89716, 0.0); Value y_44120 = element(t89716, 1.0); Value n3_44121 = element(t89716, 2.0); Value i_44122 = c[1]; 
{ double k_44123 = 0.0;
for (; (k_44123 <= 4.0); (k_44123 = (k_44123 + 1.0))) {
{
Value w_44124 = ({ const Value t89718[] = {Value(((-56.0) + (k_44123 * 28.0)))}; call(clk2_43698, undefined, t89718, uint32_t(1)); }); double c2_44125 = std::cos(num(w_44124)); double s2_44126 = std::sin(num(w_44124));
(void)({ const Value t89719 = p_44107; ({ const Value t89720[] = {((equal(i_44122, Value(1.0)) ? (k_44123 == 4.0) : (k_44123 == 0.0)) ? TX(5433) : W8_44110), Value((truthy(Jmod(k_44123, 2.0)) ? 1.0 : 2.0)), add(X_44119, Value((c2_44125 * 21.0))), add(add(y_44120, Value(8.0)), Value((s2_44126 * 21.0))), add(X_44119, Value((c2_44125 * 14.5))), add(add(y_44120, Value(8.0)), Value((s2_44126 * 14.5)))}; invoke(t89719, NM(48), SITE(58309), t89720, uint32_t(6)); }); });
}
} }
(void)({ const Value t89721 = p_44107; ({ const Value t89722[] = {n3_44121, X_44119, add(y_44120, Value(19.0)), Value(7.4), W8_44110, made(SHAPE(108), {Value(5.4)})}; invoke(t89721, NM(596), SITE(58310), t89722, uint32_t(6)); }); });
return undefined;
}
// function 2575
Value w6379(const Call& c) { (void)c;   const Value p_44573 = c.fn->held_()[0]; const Value v_44576 = c.fn->held_()[1]; const Value on13_44580 = c.fn->held_()[2];  const Value t90856 = listOf(c[0]); Value x_44581 = element(t90856, 0.0); Value y_44582 = element(t90856, 1.0); Value c2_44583 = element(t90856, 2.0); Value i_44584 = c[1]; 
(void)({ const Value t90857 = p_44573; ({ const Value t90858[] = {x_44581, y_44582, Value(7.4), TX(4527)}; invoke(t90857, NM(231), SITE(58976), t90858, uint32_t(4)); }); });
(void)({ const Value t90859 = p_44573; ({ const Value t90860[] = {x_44581, y_44582, Value(6.0), c2_44583, ({ const Value t90861 = get(v_44576, NM(210), SITE(58977)); truthy(t90861) ? t90861 : element(on13_44580, i_44584); }), TX(5625)}; invoke(t90859, NM(257), SITE(58978), t90860, uint32_t(6)); }); });
return undefined;
}
// max 3055
Value w6426(const Call& c) { (void)c;     Value r_44890 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_44890) * 1.1) / 1000.0)) * 1000.0)));
}
// function 4039
Value w6470(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45185 = c.fn->held_()[1]; const Value py2_45186 = c.fn->held_()[2]; const Value h4_45187 = c.fn->held_()[3]; const Value on13_45188 = c.fn->held_()[4]; const Value o_45190 = c.fn->held_()[5];   
return ({ const Value t92130 = self; ({ const Value t92131[] = {s2_45184->v, px3_45185, py2_45186, h4_45187, on13_45188, null, o_45190}; invoke(t92130, NM(1068), SITE(59730), t92131, uint32_t(7)); }); });
}
// text 4427
Value w6516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45473 = c[0]; Value px3_45474 = c[1]; Value py2_45475 = c[2]; Value size2_45476 = c[3]; Value color_45477 = c[4]; Value o_45478 = c[5]; 
(void)({ const Value t92612[] = {s2_45473, px3_45474, py2_45475, size2_45476, ({ const Value t92613 = self; ({ const Value t92614[] = {color_45477}; invoke(t92613, NM(128), SITE(60066), t92614, uint32_t(1)); }); }), o_45478}; call(superGet(HOMECLASS, NM(37), false, self), self, t92612, uint32_t(6)); });
return undefined;
}
// weave 4495
Value w6533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 5212
Value w6591(const Call& c) { (void)c;     Value p_45829 = c[0]; Value S37_45830 = c[1]; 
(void)({ const Value t93835 = p_45829; ({ const Value t93836[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6011), TX(6012)}; invoke(t93835, NM(621), SITE(60827), t93836, uint32_t(7)); }); });
(void)({ const Value t93837 = p_45829; ({ const Value t93838[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6013), Value(1.2)}; invoke(t93837, NM(82), SITE(60828), t93838, uint32_t(8)); }); });
for (Walk t93839(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93839.next();) { const Value t93840 = listOf(t93839.now()); Value a2_45832 = element(t93840, 0.0); Value b_45833 = element(t93840, 1.0);
(void)({ const Value t93841 = p_45829; ({ const Value t93842[] = {a2_45832, b_45833, Value(4.4), add(a2_45832, b_45833)}; invoke(t93841, NM(2523), SITE(60829), t93842, uint32_t(4)); }); });
}
(void)({ const Value t93843 = p_45829; ({ const Value t93844[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t93845 = p_45829; ({ const Value t93846[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t93845, NM(1047), SITE(60830), t93846, uint32_t(3)); }); })}; invoke(t93843, NM(231), SITE(60831), t93844, uint32_t(4)); }); });
(void)({ const Value t93847 = p_45829; ({ const Value t93848[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5185)}; invoke(t93847, NM(231), SITE(60832), t93848, uint32_t(4)); }); });
(void)({ const Value t93849 = p_45829; ({ const Value t93850[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6014), TX(6015)}; invoke(t93849, NM(683), SITE(60833), t93850, uint32_t(5)); }); });
Value S210_45831 = get(S37_45830, NM(1097), SITE(60834));
(void)({ const Value t93851 = p_45829; ({ const Value t93852[] = {S37_45830, Value((num(S210_45831) * 0.47)), Value((num(S210_45831) * 0.72)), Value(77.5), Value(7.0), TX(6016)}; invoke(t93851, NM(901), SITE(60835), t93852, uint32_t(6)); }); });
(void)({ const Value t93853 = p_45829; ({ const Value t93854[] = {S37_45830, Value((num(S210_45831) * 0.72)), Value((num(S210_45831) * 0.93)), Value(77.5), Value(7.0), TX(6017)}; invoke(t93853, NM(901), SITE(60836), t93854, uint32_t(6)); }); });
(void)({ const Value t93855 = p_45829; ({ const Value t93856[] = {S37_45830, Value((num(S210_45831) * 0.93)), get(S37_45830, NM(288), SITE(60837)), Value(77.5), Value(7.0), TX(6018)}; invoke(t93855, NM(901), SITE(60838), t93856, uint32_t(6)); }); });
(void)({ const Value t93857 = p_45829; ({ const Value t93858[] = {S37_45830, Value(73.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5656), Value(0.0), TX(6019)})})}; invoke(t93857, NM(2509), SITE(60839), t93858, uint32_t(3)); }); });
(void)({ const Value t93859 = p_45829; ({ const Value t93860[] = {S37_45830, Value(49.0), Value(14.0), TX(5656), made(SHAPE(1125), {made(SHAPE(1085), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t93859, NM(2510), SITE(60840), t93860, uint32_t(5)); }); });
(void)({ const Value t93861 = p_45829; ({ const Value t93862[] = {add(TX(5421), get(S37_45830, NM(2511), SITE(60841))), Value((-36.0)), Value(23.0), Value(8.5), TX(6020), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93861, NM(596), SITE(60842), t93862, uint32_t(6)); }); });
(void)({ const Value t93863 = p_45829; ({ const Value t93864[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5192), TX(5973)}; invoke(t93863, NM(269), SITE(60843), t93864, uint32_t(7)); }); });
(void)({ const Value t93865 = p_45829; ({ const Value t93866[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5192), TX(5973)}; invoke(t93865, NM(269), SITE(60844), t93866, uint32_t(7)); }); });
for (Walk t93867(listed({listed({Value((-60.0)), TX(3837)}), listed({Value(0.0), TX(5135)}), listed({Value(60.0), TX(5131)})})); t93867.next();) { const Value t93868 = listOf(t93867.now()); Value y_45834 = element(t93868, 0.0); Value n3_45835 = element(t93868, 1.0);
{
(void)({ const Value t93869 = p_45829; ({ const Value t93870[] = {Value(94.0), y_45834, Value(28.5), ({ const Value t93871 = p_45829; ({ const Value t93872[] = {Value(94.0), y_45834, Value(28.5)}; invoke(t93871, NM(1047), SITE(60845), t93872, uint32_t(3)); }); })}; invoke(t93869, NM(231), SITE(60846), t93870, uint32_t(4)); }); });
(void)({ const Value t93873 = p_45829; ({ const Value t93874[] = {Value(94.0), y_45834, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1173), {Value(4.0), n3_45835, TX(5185), (equal(y_45834, Value(0.0)) ? TX(6018) : null), Value(8.0)})}; invoke(t93873, NM(1133), SITE(60847), t93874, uint32_t(6)); }); });
}
}
return undefined;
}
// cell 6076
Value w6679(const Call& c) { (void)c; Value self = c.self;    Value p_46236 = c[0]; Value f3_46237 = c[1]; Value c2_46238 = c[2]; 
(void)({ const Value t95070 = p_46236; ({ const Value t95071[] = {Value((num(({ const Value t95072 = self; ({ const Value t95073[] = {f3_46237}; invoke(t95072, NM(83), SITE(61621), t95073, uint32_t(1)); }); })) - 1.8)), ({ const Value t95074 = self; ({ const Value t95075[] = {f3_46237}; invoke(t95074, NM(830), SITE(61622), t95075, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t95076 = self; ({ const Value t95077[] = {f3_46237}; invoke(t95076, NM(830), SITE(61623), t95077, uint32_t(1)); }); })))), c2_46238}; invoke(t95070, NM(214), SITE(61624), t95071, uint32_t(5)); }); });
return undefined;
}
// back 6139
Value w6687(const Call& c) { Globals& G = *now_; (void)c;     Value p_46264 = c[0]; Value S37_46265 = c[1]; 
(void)({ const Value t95166 = p_46264; ({ const Value t95167[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t95168 = p_46264; ({ const Value t95169[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5715), TX(5487)}; invoke(t95168, NM(1062), SITE(61688), t95169, uint32_t(6)); }); }), TX(5835), Value(1.4)}; invoke(t95166, NM(82), SITE(61689), t95167, uint32_t(8)); }); });
(void)({ const Value t95170 = p_46264; ({ const Value t95171[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t95172 = p_46264; ({ const Value t95173[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t95172, NM(1047), SITE(61690), t95173, uint32_t(3)); }); })}; invoke(t95170, NM(82), SITE(61691), t95171, uint32_t(6)); }); });
(void)({ const Value t95174 = p_46264; ({ const Value t95175[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5158)}; invoke(t95174, NM(82), SITE(61692), t95175, uint32_t(6)); }); });
for (Walk t95176(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t95176.next();) { const Value t95177 = listOf(t95176.now()); Value y_46266 = element(t95177, 0.0); Value h4_46267 = element(t95177, 1.0);
{
(void)({ const Value t95178 = p_46264; ({ const Value t95179[] = {Value(38.0), y_46266, Value(70.0), h4_46267, Value(8.0), ({ const Value t95180 = p_46264; ({ const Value t95181[] = {Value(73.0), add(y_46266, Value(20.0)), Value(40.0)}; invoke(t95180, NM(1047), SITE(61693), t95181, uint32_t(3)); }); })}; invoke(t95178, NM(82), SITE(61694), t95179, uint32_t(6)); }); });
(void)({ const Value t95182 = p_46264; ({ const Value t95183[] = {Value(42.0), add(y_46266, Value(4.0)), Value(62.0), Value((num(h4_46267) - 8.0)), Value(5.0), TX(5185)}; invoke(t95182, NM(82), SITE(61695), t95183, uint32_t(6)); }); });
}
}
(void)({ const Value t95184 = p_46264; ({ const Value t95185[] = {TX(5372), Value(73.0), Value((-31.0)), Value(7.4), TX(5768), made(SHAPE(1184), {TX(5618), Value(5.0)})}; invoke(t95184, NM(596), SITE(61696), t95185, uint32_t(6)); }); });
(void)({ const Value t95186 = p_46264; ({ const Value t95187[] = {add(TX(5421), get(S37_46265, NM(2511), SITE(61697))), Value(73.0), Value(53.0), Value(8.0), TX(6258), made(SHAPE(1174), {TX(5618), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t95186, NM(596), SITE(61698), t95187, uint32_t(6)); }); });
(void)({ const Value t95188 = p_46264; ({ const Value t95189[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5497)}; invoke(t95188, NM(214), SITE(61699), t95189, uint32_t(5)); }); });
(void)({ const Value t95190 = p_46264; ({ const Value t95191[] = {Value((Jround((num(get(S37_46265, NM(1097), SITE(61700))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6259), ({ Obj* t95192 = object(2); copyInto(t95192, G.SANS_128); t95192->put(NM(2461), Value(60.0)); Value{t95192}; })}; invoke(t95190, NM(2508), SITE(61701), t95191, uint32_t(6)); }); });
return undefined;
}
// col 6270
Value f6702(double x_46332, Value l_46333, Value p_46323, Value g_46328, Value G16_46327) { 
return ({ const Value t95382 = l_46333; ({ const Value t95383[] = {Value(function(w6703, "", 2, {p_46323, Value(x_46332), g_46328, G16_46327}, 2))}; invoke(t95382, NM(21), SITE(61842), t95383, uint32_t(1)); }); });
}
// function 6444
Value w6716(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46394 = c[0]; 
return Value(({ Value t95597 = get(e_46394, NM(49), SITE(61979)); equal(t95597, get(self, NM(565), SITE(61980))); }));
}
// bed3 6856
Value w6752(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_46610 = c.fn->held_()[0]; const Value cx_46619 = c.fn->held_()[1]; const Value y_46621 = c.fn->held_()[2];  Value r_46632 = c[0]; Value h4_46633 = c[1]; 
if ((!truthy(get(self, NM(762), SITE(62637))) && !truthy(get(self, NM(276), SITE(62638))))) {
return undefined;
}
(void)({ const Value t96173 = TX(6342); set(x_46610, NM(25), t96173, SITE(62639)); t96173; });
(void)({ const Value t96174 = x_46610; invoke(t96174, NM(159), SITE(62640), nullptr, uint32_t(0)); });
if (truthy(get(x_46610, NM(1508), SITE(62641)))) { (void)({ const Value t96175 = x_46610; ({ const Value t96176[] = {Value((num(cx_46619) - num(r_46632))), Value((num(y_46621) - num(h4_46633))), Value((num(r_46632) * 2.0)), Value((num(h4_46633) * 2.0)), h4_46633}; invoke(t96175, NM(1508), SITE(62642), t96176, uint32_t(5)); }); });
 } else { (void)({ const Value t96177 = x_46610; ({ const Value t96178[] = {Value((num(cx_46619) - num(r_46632))), Value((num(y_46621) - num(h4_46633))), Value((num(r_46632) * 2.0)), Value((num(h4_46633) * 2.0))}; invoke(t96177, NM(214), SITE(62643), t96178, uint32_t(4)); }); });
 }
(void)({ const Value t96179 = x_46610; invoke(t96179, NM(161), SITE(62644), nullptr, uint32_t(0)); });
return undefined;
}
// shell 8030
Value w6893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t97535; t97535 = ({ const Value t97537 = ({ const Value t97536 = get(global(NM(1111), SITE(63923)), NM(2578), SITE(63924)); if (t97536.none()) goto L97534; get(t97536, NM(2579), SITE(63925)); }); if (t97537.none()) goto L97534; get(t97537, NM(1913), SITE(63926)); }); L97534: t97535; });
}
// step 8355
Value w6945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47396 = c[0]; Value dt_47397 = c[1]; 
if (truthy(({ Value t97982; t97982 = ({ const Value t97983 = q2_47396; if (t97983.none()) goto L97981; get(t97983, NM(2638), SITE(64355)); }); L97981: t97982; }))) {
(void)({ const Value t97984 = self; ({ const Value t97985[] = {get(q2_47396, NM(2638), SITE(64356))}; invoke(t97984, NM(967), SITE(64357), t97985, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(64358)), Value(0.0), 1)) {
{
(void)({ const Value t97986 = self; const Value t97988 = get(t97986, NM(12), SITE(64359)); const double t97989 = (num(t97988) - num(dt_47397)); set(t97986, NM(12), Value(t97989), SITE(64360)); t97989; });
if (truthy(({ Value t97991; t97991 = ({ const Value t97992 = q2_47396; if (t97992.none()) goto L97990; get(t97992, NM(531), SITE(64361)); }); L97990: t97991; }))) {
(void)({ const double t97993 = 0.0; set(self, NM(12), Value(t97993), SITE(64362)); t97993; });
} else {
return made(SHAPE(1215), {Value(true), Value(0.0), get(self, NM(2638), SITE(64363)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t97995 = ({ const bool t97994 = !truthy(q2_47396); t97994 ? Value(t97994) : get(q2_47396, NM(101), SITE(64364)); }); truthy(t97995) ? t97995 : Value(!truthy(get(q2_47396, NM(531), SITE(64365)))); }))) {
{
if (truthy(({ const Value t97996 = get(self, NM(122), SITE(64366)); truthy(t97996) ? t97996 : get(self, NM(135), SITE(64367)); }))) {
(void)({ const Value t97997 = self; invoke(t97997, NM(854), SITE(64368), nullptr, uint32_t(0)); });
}
return made(SHAPE(1215), {Value(false), Value((truthy(({ Value t97999; t97999 = ({ const Value t98000 = q2_47396; if (t98000.none()) goto L97998; get(t98000, NM(101), SITE(64369)); }); L97998: t97999; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t98001 = self; const Value t98003 = get(t98001, NM(122), SITE(64370)); const Value t98004 = add(t98003, dt_47397); set(t98001, NM(122), t98004, SITE(64371)); t98004; });
Value l_47398 = get(q2_47396, NM(531), SITE(64372)); double k_47399 = ({ Value t98009 = ({ const Value t98005 = l_47398; ({ const Value t98006[] = {Value(function(w6946, "", 2, {}, 2)), Value(0.0)}; invoke(t98005, NM(498), SITE(64373), t98006, uint32_t(2)); }); }); (num(t98009) / num(({ const Value t98007 = l_47398; ({ const Value t98008[] = {Value(function(w6947, "", 2, {}, 2)), Value(0.0)}; invoke(t98007, NM(498), SITE(64374), t98008, uint32_t(2)); }); }))); });
if (less(Value(k_47399), add(get(self, NM(135), SITE(64375)), Value(0.0001)), 1)) {
{
(void)({ const double t98010 = Jmin(1.0, k_47399); set(self, NM(135), Value(t98010), SITE(64376)); t98010; });
(void)({ const double t98011 = 0.0; set(self, NM(523), Value(t98011), SITE(64377)); t98011; });
}
} else {
(void)({ const Value t98012 = self; const Value t98014 = get(t98012, NM(523), SITE(64378)); const Value t98015 = add(t98014, dt_47397); set(t98012, NM(523), t98015, SITE(64379)); t98015; });
}
Value i_47400 = ({ const Value t98016 = l_47398; ({ const Value t98017[] = {Value(function(w6948, "", 1, {}, 2))}; invoke(t98016, NM(500), SITE(64380), t98017, uint32_t(1)); }); });
if (less(i_47400, Value(0.0), 0)) {
(void)(i_47400 = Value((num(lengthOf(l_47398, SITE(64381))) - 1.0)));
}
(void)({ const double t98020 = ({ Value t98019 = get(self, NM(1516), SITE(64382)); Jmax(num(t98019), ({ Value t98018 = i_47400; Jmin(num(t98018), (num(lengthOf(l_47398, SITE(64383))) - 1.0)); })); }); set(self, NM(1516), Value(t98020), SITE(64384)); t98020; });
(void)({ const Value t98025 = ({ const Value t98024 = ({ Value t98022; t98022 = ({ const Value t98023 = element(l_47398, get(self, NM(1516), SITE(64385))); if (t98023.none()) goto L98021; element(t98023, 0.0); }); L98021: t98022; }); truthy(t98024) ? t98024 : TX(2); }); set(self, NM(37), t98025, SITE(64386)); t98025; });
if ((({ Value t98026 = get(self, NM(122), SITE(64387)); less(t98026, Value(G.LATE2_211), 1); }) && less(get(self, NM(135), SITE(64388)), Value(0.999), 0))) {
(void)({ const bool t98027 = true; set(self, NM(1034), Value(t98027), SITE(64389)); t98027; });
}
return made(SHAPE(1216), {get(self, NM(1034), SITE(64390)), get(self, NM(135), SITE(64391)), get(self, NM(37), SITE(64392)), Value(false), Value(true), Value(({ Value t98028 = get(self, NM(523), SITE(64393)); less(t98028, Value(G.GIVE_UP_212), 1); }))});
}
// blend2 8488
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47482 = c[0]; Value b_47483 = c[1]; Value t_47484 = c[2]; 
if ((equal(a2_47482, b_47483) || less(t_47484, Value(0.0), 2))) {
return a2_47482;
}
if (less(t_47484, Value(1.0), 3)) {
return b_47483;
}
Value o_47485 = made(SHAPE(1218), {(less(t_47484, Value(0.5), 0) ? get(a2_47482, NM(49), SITE(64469)) : get(b_47483, NM(49), SITE(64470))), get(a2_47482, NM(49), SITE(64471)), get(b_47483, NM(49), SITE(64472)), t_47484});
for (Walk t98173(G.FIELDS_234); t98173.next();) { Value k_47486 = t98173.now();
(void)({ const Value t98175 = ({ const Value t98174[] = {element(a2_47482, k_47486), element(b_47483, k_47486), t_47484}; call(G.mix3_223, undefined, t98174, uint32_t(3)); }); put(o_47485, k_47486, t98175); t98175; });
}
return o_47485;
}
// trackZ 8631
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47516 = c[0]; Value k_47517 = c[1]; 
double e_47518 = ({ double t98235 = (truthy(double(i32(num(k_47517)) & i32(1.0))) ? 1.0 : (-1.0)); (t98235 * G.TRACK_257); }); double l_47519 = double(i32(num(k_47517)) >> (u32(1.0) & 31)); double n3_47520 = Jround(num(add(get(q2_47516, NM(115), SITE(64510)), Value(0.3))));
return ((l_47519 < n3_47520) ? Value((({ double t98237 = G.OURS_230; (t98237 + ({ double t98236 = G.LANE_229; (t98236 * Jmin(l_47519, (num(get(q2_47516, NM(115), SITE(64511))) - 1.0))); })); }) + e_47518)) : add(({ Value t98240 = ({ const Value t98238[] = {q2_47516}; call(G.base_236, undefined, t98238, uint32_t(1)); }); add(t98240, Value(({ double t98239 = G.LANE_229; (t98239 * Jmin((l_47519 - n3_47520), Jmax(0.0, (num(get(q2_47516, NM(235), SITE(64512))) - 1.0)))); }))); }), Value(e_47518)));
}
// wide 11228
Value w7120(const Call& c) { (void)c;     Value b_48264 = c[0]; 
return (equal(get(b_48264, NM(56), SITE(65486)), TX(2085)) ? Value((num(get(b_48264, NM(345), SITE(65483))) * 1.6)) : ({ Value t99474 = get(b_48264, NM(345), SITE(65484)); add(t99474, Value(Jmax((num(get(b_48264, NM(345), SITE(65485))) * 0.6), 620.0))); }));
}
// function 11272
Value w7128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_48312 = c[0]; 
return ({ const Value t99554[] = {({ const Value t99555 = get(self, NM(4), SITE(65570)); ({ const Value t99556[] = {X_48312}; invoke(t99555, NM(116), SITE(65571), t99556, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t99554, uint32_t(1)); });
}
// hi 11990
Value f7187(double X_48698, Value dx_48653, Value i0_48650, Value N8_48651, Value Y_48655) { Globals& G = *now_; 
Value u_48699 = ({ const Value t100604[] = {Value(((X_48698 / num(dx_48653)) - num(i0_48650))), Value(0.0), Value((num(N8_48651) - 1.001))}; call(G.clamp4_222, undefined, t100604, uint32_t(3)); }); double j_48700 = double(i32(num(u_48699)) | i32(0.0));
return ({ const Value t100605[] = {element(Y_48655, j_48700), element(Y_48655, (j_48700 + 1.0)), Value((num(u_48699) - j_48700))}; call(G.mix3_223, undefined, t100605, uint32_t(3)); });
}
// q2 12813
Value f7254(Value R3_49041) { 
return get(R3_49041, NM(2661), SITE(66761));
}
Value w7254(const Call& c) { (void)c;  return Value(f7254(c[0])); }
// people 12823
Value w7259(const Call& c) { (void)c;     Value K_49046 = c[0]; Value i_49047 = c[1]; Value z_49048 = c[2]; Value l_49049 = c[3]; 
if (less(get(get(K_49046, NM(171), SITE(66769)), NM(352), SITE(66770)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t101372(l_49049); t101372.next();) { const Value t101373 = listOf(t101372.now()); Value a2_49050 = element(t101373, 0.0); Value o_49051 = element(t101373, 1.0); Value t101374 = element(t101373, 2.0); if (t101374.undef()) t101374 = Value(0.0); Value e_49052 = t101374;
(void)({ const Value t101375 = K_49046; ({ const Value t101376[] = {add(get(i_49047, NM(77), SITE(66771)), a2_49050), z_49048, ({ Obj* t101377 = object(3); copyInto(t101377, ({ const Value t101378 = K_49046; ({ const Value t101379[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t101380 = get(i_49047, NM(106), SITE(66772)); add(t101380, Value((num(a2_49050) * 7.0))); }))) | i32(0.0))), e_49052))) & i32(4095.0)))}; invoke(t101378, NM(353), SITE(66773), t101379, uint32_t(1)); }); })); t101377->put(NM(114), Value((truthy(double(i32(num(a2_49050)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t101377, o_49051); Value{t101377}; })}; invoke(t101375, NM(125), SITE(66774), t101376, uint32_t(3)); }); });
}
return undefined;
}
// dom 12875
Value w7269(const Call& c) { (void)c;     Value K_49087 = c[0]; Value i_49088 = c[1]; Value T4_49089 = c[2]; 
(void)({ Value t101491 = ({ Obj* t101489 = object(2); copyInto(t101489, T4_49089); t101489->put(NM(83), Value(({ Value t101490 = get(T4_49089, NM(83), SITE(66842)); (num(t101490) - (60.0 * num(get(T4_49089, NM(235), SITE(66843))))); }))); Value{t101489}; }); f220(K_49087, t101491, get(i_49088, NM(106), SITE(66844))); });
Value P14_49090 = f126(K_49087, T4_49089, undefined);
(void)({ const Value t101492 = P14_49090; ({ const Value t101493[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t101492, NM(82), SITE(66845), t101493, uint32_t(5)); }); });
{ double e_49091 = 0.0;
for (; (e_49091 < 14.0); (e_49091 = (e_49091 + 1.0))) {
{
double u_49092 = ({ double t101495 = (num(get(K_49087, NM(123), SITE(66846))) * 0.06); (t101495 + (e_49091 * 1.9)); }); bool w_49093 = (Jmod(e_49091, 3.0) == 0.0);
(void)({ const Value t101496 = K_49087; ({ const Value t101497[] = {Value((({ double t101498 = (num(get(i_49088, NM(77), SITE(66847))) - 40.0); (t101498 + (e_49091 * 6.4)); }) + (w_49093 ? (3.0 * std::sin(u_49092)) : 0.0))), Value((num(get(i_49088, NM(108), SITE(66848))) - 3.0)), ({ Obj* t101499 = object(4); copyInto(t101499, ({ const Value t101500 = K_49087; ({ const Value t101501[] = {Value(double(i32(num(({ Value t101502 = get(i_49088, NM(106), SITE(66849)); add(t101502, Value(e_49091)); }))) & i32(4095.0)))}; invoke(t101500, NM(353), SITE(66850), t101501, uint32_t(1)); }); })); t101499->put(NM(114), Value(((std::cos(u_49092) > 0.0) ? 1.0 : (-1.0)))); t101499->put(NM(111), (w_49093 ? Value(((3.0 * std::sin(u_49092)) / 0.23)) : ({ 0.0; undefined; }))); t101499->put(NM(57), ((Jmod(e_49091, 4.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t101499}; })}; invoke(t101496, NM(125), SITE(66851), t101497, uint32_t(3)); }); });
}
} }
return undefined;
}
// regions 13150
Value w7284(const Call& c) { Globals& G = *now_; (void)c;     Value town2_49280 = c[0]; 
return made(SHAPE(1245), {made(SHAPE(1246), {TX(6497), Value(true), Value((G.LEVEL_510 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(27)}), Value(70.0), Value(18.0), TX(52), Value((G.LEVEL_510 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1067), {Value(G.LEVEL_510)}), G.bank_514, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6498), Value(3.0)}), listed({TX(6499), Value(2.0)}), listed({TX(6500), Value(1.6)}), listed({TX(6501), Value(1.4)}), listed({TX(1825), Value(1.0)})}), Value(array()), listed({listed({TX(6502), Value(242.0), Value(246.0)}), listed({TX(6503), Value(130.0), Value(165.0)}), listed({TX(6504), Value(79.0), Value(80.0)}), listed({TX(6505), Value(120.0), Value(150.0)}), listed({TX(6503), Value(140.0), Value(170.0)}), listed({TX(6502), Value(242.0), Value(246.0)}), listed({TX(6504), Value(79.0), Value(80.0)}), listed({TX(6506), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_515, Value(0.0), Value(0.0), Value(0.0), Value(function(w7285, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6507), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(1814), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(620), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6509), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(2578), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6510), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6511), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6512), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533}), listed({TX(6513), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533}), listed({TX(6514), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533})})}), ({ const Value t102026[] = {made(SHAPE(1247), {TX(6515), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(116), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6516), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6476), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6517), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6475), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6516), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1793), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6508), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6510), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6512), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2578), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6509), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6518), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6519), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6513), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6520), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6514), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2124), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(705), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_49280, undefined, t102026, uint32_t(1)); })});
}
// kites 14871
Value w7395(const Call& c) { Globals& G = *now_; (void)c;     Value K_50029 = c[0]; Value q2_50030 = c[1]; Value T4_50031 = c[2]; 
const Value t104316 = K_50029; needObject(t104316); Value c2_50032 = get(t104316, NM(128), SITE(68899));
{ double j_50033 = 0.0;
for (; (j_50033 < 4.0); (j_50033 = (j_50033 + 1.0))) {
{
Value a2_50034 = ({ const Value t104318[] = {K_50029, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t104319 = T4_50031; ({ const Value t104320[] = {Value(j_50033)}; invoke(t104319, NM(126), SITE(68900), t104320, uint32_t(1)); }); }))))), Value((num(({ const Value t104321 = T4_50031; ({ const Value t104322[] = {Value((j_50033 + 4.0))}; invoke(t104321, NM(126), SITE(68901), t104322, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104318, uint32_t(5)); }); Value X_50035 = ({ Value t104323 = get(q2_50030, NM(77), SITE(68902)); add(t104323, get(a2_50034, NM(7), SITE(68903))); }); const Value t104326 = listOf(({ const Value t104324 = T4_50031; ({ const Value t104325[] = {X_50035}; invoke(t104324, NM(53), SITE(68904), t104325, uint32_t(1)); }); })); Value x_50036 = element(t104326, 0.0); Value y_50037 = element(t104326, 1.0); Value m3_50038 = get(T4_50031, NM(235), SITE(68905));
if ((less(x_50036, Value((-40.0)), 0) || less(x_50036, add(get(K_50029, NM(300), SITE(68906)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t104327 = K_50029; ({ const Value t104328[] = {X_50035, get(q2_50030, NM(108), SITE(68907)), ({ Obj* t104329 = object(3); copyInto(t104329, ({ const Value t104330 = K_50029; ({ const Value t104331[] = {({ Value t104332 = get(q2_50030, NM(110), SITE(68908)); add(t104332, Value(j_50033)); })}; invoke(t104330, NM(353), SITE(68909), t104331, uint32_t(1)); }); })); t104329->put(NM(114), get(a2_50034, NM(114), SITE(68910))); t104329->put(NM(113), TX(657)); Value{t104329}; })}; invoke(t104327, NM(125), SITE(68911), t104328, uint32_t(3)); }); });
Value kx2_50039 = add(x_50036, Value(((num(get(a2_50034, NM(114), SITE(68912))) * 9.0) * num(m3_50038)))); double ky2_50040 = (num(y_50037) - ((15.0 + (2.0 * std::sin(({ double t104333 = (num(get(K_50029, NM(123), SITE(68913))) * 0.8); (t104333 + j_50033); })))) * num(m3_50038))); double R3_50041 = Jmax(3.0, (3.6 * num(m3_50038)));
(void)({ const Value t104337 = ({ const Value t104334 = T4_50031; ({ const Value t104335[] = {({ Value t104336 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t104336, j_50033); })}; invoke(t104334, NM(161), SITE(68914), t104335, uint32_t(1)); }); }); set(c2_50032, NM(25), t104337, SITE(68915)); t104337; });
(void)({ const Value t104338 = c2_50032; invoke(t104338, NM(159), SITE(68916), nullptr, uint32_t(0)); });
(void)({ const Value t104339 = c2_50032; ({ const Value t104340[] = {Value((num(kx2_50039) - R3_50041)), Value((ky2_50040 + (R3_50041 * 0.5)))}; invoke(t104339, NM(166), SITE(68917), t104340, uint32_t(2)); }); });
(void)({ const Value t104341 = c2_50032; ({ const Value t104342[] = {kx2_50039, Value((ky2_50040 - R3_50041)), add(kx2_50039, Value(R3_50041)), Value((ky2_50040 + (R3_50041 * 0.5)))}; invoke(t104341, NM(212), SITE(68918), t104342, uint32_t(4)); }); });
(void)({ const Value t104343 = c2_50032; ({ const Value t104344[] = {kx2_50039, Value((ky2_50040 - (R3_50041 * 0.3))), Value((num(kx2_50039) - R3_50041)), Value((ky2_50040 + (R3_50041 * 0.5)))}; invoke(t104343, NM(212), SITE(68919), t104344, uint32_t(4)); }); });
(void)({ const Value t104345 = c2_50032; invoke(t104345, NM(161), SITE(68920), nullptr, uint32_t(0)); });
(void)({ const Value t104346 = get(T4_50031, NM(239), SITE(68921)); set(c2_50032, NM(158), t104346, SITE(68922)); t104346; });
(void)({ const double t104347 = 0.5; set(c2_50032, NM(162), Value(t104347), SITE(68923)); t104347; });
(void)({ const Value t104348 = c2_50032; invoke(t104348, NM(159), SITE(68924), nullptr, uint32_t(0)); });
(void)({ const Value t104349 = c2_50032; ({ const Value t104350[] = {Value((num(kx2_50039) - R3_50041)), Value((ky2_50040 + (R3_50041 * 0.5)))}; invoke(t104349, NM(166), SITE(68925), t104350, uint32_t(2)); }); });
(void)({ const Value t104351 = c2_50032; ({ const Value t104352[] = {x_50036, Value((num(y_50037) - num(m3_50038)))}; invoke(t104351, NM(165), SITE(68926), t104352, uint32_t(2)); }); });
(void)({ const Value t104353 = c2_50032; ({ const Value t104354[] = {add(kx2_50039, Value(R3_50041)), Value((ky2_50040 + (R3_50041 * 0.5)))}; invoke(t104353, NM(165), SITE(68927), t104354, uint32_t(2)); }); });
(void)({ const Value t104355 = c2_50032; invoke(t104355, NM(31), SITE(68928), nullptr, uint32_t(0)); });
(void)({ const double t104356 = 0.5; set(c2_50032, NM(45), Value(t104356), SITE(68929)); t104356; });
(void)({ const Value t104357 = c2_50032; invoke(t104357, NM(163), SITE(68930), nullptr, uint32_t(0)); });
(void)({ const Value t104358 = c2_50032; invoke(t104358, NM(38), SITE(68931), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// containers 15369
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value K_50202 = c[0]; Value i_50203 = c[1]; Value T4_50204 = c[2]; 
Value R3_50205 = ({ const Value t104771[] = {K_50202}; call(G.river2_571, undefined, t104771, uint32_t(1)); }); Value y_50206 = ({ const Value t104772 = K_50202; ({ const Value t104773[] = {add((truthy(R3_50205) ? get(R3_50205, NM(422), SITE(69195)) : Value(0.0)), Value(5.5)), get(i_50203, NM(108), SITE(69196))}; invoke(t104772, NM(297), SITE(69197), t104773, uint32_t(2)); }); }); Value P14_50207 = f126(K_50202, ({ Obj* t104774 = object(2); copyInto(t104774, T4_50204); t104774->put(NM(8), y_50206); Value{t104774}; }), undefined); Value BOX6_50208 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104775 = P14_50207; ({ const Value t104776[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t104775, NM(82), SITE(69198), t104776, uint32_t(5)); }); });
{ double e_50210 = 0.0;
for (; (e_50210 < 26.0); (e_50210 = (e_50210 + 1.0))) {
{
double a2_50211 = ((-240.0) + (e_50210 * 18.5)); double hh_50212 = (1.0 + double(i32((num(({ const Value t104778 = T4_50204; ({ const Value t104779[] = {Value(5.0), Value(e_50210)}; invoke(t104778, NM(126), SITE(69199), t104779, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t104780 = T4_50204; ({ const Value t104781[] = {Value(6.0), Value(e_50210)}; invoke(t104780, NM(126), SITE(69200), t104781, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_50213 = 0.0;
for (; (q2_50213 < hh_50212); (q2_50213 = (q2_50213 + 1.0))) {
(void)({ const Value t104783 = P14_50207; ({ const Value t104784[] = {Value(a2_50211), Value((q2_50213 * 2.7)), Value(12.6), Value(2.7), element(BOX6_50208, double(i32((num(({ const Value t104785 = T4_50204; ({ const Value t104786[] = {Value(7.0), Value(({ double t104787 = (e_50210 * 7.0); (t104787 + q2_50213); }))}; invoke(t104785, NM(126), SITE(69201), t104786, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_50204, NM(235), SITE(69202)), Value(1.0), 1))}; invoke(t104783, NM(82), SITE(69203), t104784, uint32_t(6)); }); });
} }
}
} }
double n3_50209 = 4.0;
{ double e_50214 = 0.0;
for (; (e_50214 < n3_50209); (e_50214 = (e_50214 + 1.0))) {
{
double a2_50215 = ({ double t104791 = ((-170.0) + (e_50214 * 104.0)); (t104791 + (26.0 * num(({ const Value t104789 = T4_50204; ({ const Value t104790[] = {Value(8.0), Value(e_50214)}; invoke(t104789, NM(126), SITE(69204), t104790, uint32_t(2)); }); })))); }); bool up6_50216 = less(({ const Value t104792 = T4_50204; ({ const Value t104793[] = {Value(9.0), Value(e_50214)}; invoke(t104792, NM(126), SITE(69205), t104793, uint32_t(2)); }); }), Value(0.4), 0); Value q2_50217 = ({ Value t104796 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t104796, double(i32((num(({ const Value t104794 = T4_50204; ({ const Value t104795[] = {Value(10.0)}; invoke(t104794, NM(126), SITE(69206), t104795, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50218 = Jmax(1.2, (1.7 * num(get(T4_50204, NM(235), SITE(69207)))));
(void)({ const Value t104797 = P14_50207; ({ const Value t104798[] = {listed({listed({listed({Value((a2_50215 - 10.0)), Value(0.0)}), listed({Value((a2_50215 - 8.0)), Value(48.0)}), listed({Value((a2_50215 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_50215 + 14.0)), Value(0.0)}), listed({Value((a2_50215 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_50215 - 11.0)), Value(18.0)}), listed({Value((a2_50215 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_50215 - 8.0)), Value(74.0)}), listed({Value((a2_50215 + 12.0)), Value(48.0)})})}), q2_50217, Value(w_50218)}; invoke(t104797, NM(246), SITE(69208), t104798, uint32_t(3)); }); });
(void)({ const Value t104799 = P14_50207; ({ const Value t104800[] = {Value((a2_50215 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_50217}; invoke(t104799, NM(82), SITE(69209), t104800, uint32_t(5)); }); });
if (up6_50216) {
(void)({ const Value t104801 = P14_50207; ({ const Value t104802[] = {Value((a2_50215 - 30.0)), Value(48.0), Value((a2_50215 - 52.0)), Value(108.0), Value(3.0), q2_50217}; invoke(t104801, NM(247), SITE(69210), t104802, uint32_t(6)); }); });
} else {
(void)({ const Value t104803 = P14_50207; ({ const Value t104804[] = {Value((a2_50215 - 32.0)), Value(47.6), Value((a2_50215 - 92.0)), Value(47.6), Value(3.0), q2_50217}; invoke(t104803, NM(247), SITE(69211), t104804, uint32_t(6)); }); });
}
(void)({ const Value t104805 = P14_50207; ({ const Value t104806[] = {listed({listed({listed({Value((a2_50215 - 8.0)), Value(74.0)}), (up6_50216 ? listed({Value((a2_50215 - 50.0)), Value(102.0)}) : listed({Value((a2_50215 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_50215 - 8.0)), Value(74.0)}), listed({Value((a2_50215 + 30.0)), Value(49.0)})})}), get(P14_50207, NM(239), SITE(69212)), Value(0.7)}; invoke(t104805, NM(246), SITE(69213), t104806, uint32_t(3)); }); });
Value g_50219 = ({ const Value t104807[] = {K_50202, Value(26.0), Value(1.7), Value((num(({ const Value t104808 = T4_50204; ({ const Value t104809[] = {Value(11.0), Value(e_50214)}; invoke(t104808, NM(126), SITE(69214), t104809, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_401, undefined, t104807, uint32_t(4)); });
if (!up6_50216) {
{
(void)({ const Value t104810 = P14_50207; ({ const Value t104811[] = {Value((num(add(Value((a2_50215 - 46.0)), get(g_50219, NM(7), SITE(69215)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t104810, NM(82), SITE(69216), t104811, uint32_t(5)); }); });
double d_50220 = (14.0 + (12.0 * std::sin(({ double t104812 = (num(get(K_50202, NM(123), SITE(69217))) * 0.1); (t104812 + (e_50214 * 2.0)); }))));
(void)({ const Value t104813 = P14_50207; ({ const Value t104814[] = {listed({listed({listed({add(Value((a2_50215 - 46.0)), get(g_50219, NM(7), SITE(69218))), Value(44.0)}), listed({add(Value((a2_50215 - 46.0)), get(g_50219, NM(7), SITE(69219))), Value((44.0 - d_50220))})})}), get(P14_50207, NM(239), SITE(69220)), Value(0.7)}; invoke(t104813, NM(246), SITE(69221), t104814, uint32_t(3)); }); });
(void)({ const Value t104815 = P14_50207; ({ const Value t104816[] = {add(Value((a2_50215 - 52.0)), get(g_50219, NM(7), SITE(69222))), Value((41.3 - d_50220)), Value(12.4), Value(2.7), element(BOX6_50208, Jmod(num(({ double t104817 = (e_50214 * 3.0); add(Value(t104817), get(i_50203, NM(106), SITE(69223))); })), 7.0))}; invoke(t104815, NM(82), SITE(69224), t104816, uint32_t(5)); }); });
}
}
(void)({ const Value t104818 = P14_50207; ({ const Value t104819[] = {Value(a2_50215), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104818, NM(257), SITE(69225), t104819, uint32_t(4)); }); });
{ double l_50221 = 0.0;
for (; (l_50221 < 4.0); (l_50221 = (l_50221 + 1.0))) {
(void)({ const Value t104821 = P14_50207; ({ const Value t104822[] = {Value(((a2_50215 - 24.0) + (l_50221 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t104821, NM(257), SITE(69226), t104822, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t104823 = P14_50207; ({ const Value t104824[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104823, NM(259), SITE(69227), t104824, uint32_t(5)); }); });
(void)({ const Value t104825 = P14_50207; ({ const Value t104826[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104825, NM(259), SITE(69228), t104826, uint32_t(5)); }); });
(void)({ const Value t104827[] = {K_50202, P14_50207, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_405, undefined, t104827, uint32_t(6)); });
return undefined;
}
// oldskyline 15730
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value K_50394 = c[0]; Value i_50395 = c[1]; Value T4_50396 = c[2]; 
Value g_50397 = ({ const Value t105375 = K_50394; ({ const Value t105376[] = {Value(0.5), get(T4_50396, NM(235), SITE(69559))}; invoke(t105375, NM(30), SITE(69560), t105376, uint32_t(2)); }); }); Value P14_50398 = f126(K_50394, T4_50396, made(SHAPE(807), {g_50397})); Value sand3_50399 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_50400 = (less(get(K_50394, NM(332), SITE(69561)), Value(0.4), 1) ? null : G.TILE_398);
for (Walk t105377(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t105377.next();) { const Value t105378 = listOf(t105377.now()); Value h0_50401 = element(t105378, 0.0); Value k_50402 = element(t105378, 1.0);
{ double e_50403 = 0.0;
for (; (e_50403 < 26.0); (e_50403 = (e_50403 + 1.0))) {
{
double a2_50404 = ({ double t105382 = ((e_50403 - 13.0) * 13.0); (t105382 + (6.0 * num(({ const Value t105380 = T4_50396; ({ const Value t105381[] = {add(Value(1.0), k_50402), Value(e_50403)}; invoke(t105380, NM(126), SITE(69562), t105381, uint32_t(2)); }); })))); }); double w_50405 = (9.0 + (5.0 * num(({ const Value t105383 = T4_50396; ({ const Value t105384[] = {add(Value(2.0), k_50402), Value(e_50403)}; invoke(t105383, NM(126), SITE(69563), t105384, uint32_t(2)); }); })))); double h4_50406 = (8.0 + (5.0 * num(({ const Value t105385 = T4_50396; ({ const Value t105386[] = {add(Value(3.0), k_50402), Value(e_50403)}; invoke(t105385, NM(126), SITE(69564), t105386, uint32_t(2)); }); }))));
(void)({ const Value t105387 = P14_50398; ({ const Value t105388[] = {Value(a2_50404), Value((-2.0)), Value(w_50405), add(Value(h4_50406), h0_50401), ({ Value t105391 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t105391, double(i32((num(({ const Value t105389 = T4_50396; ({ const Value t105390[] = {add(Value(4.0), k_50402), Value(e_50403)}; invoke(t105389, NM(126), SITE(69565), t105390, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t105387, NM(82), SITE(69566), t105388, uint32_t(5)); }); });
(void)({ const Value t105392 = P14_50398; ({ const Value t105393[] = {listed({listed({Value((a2_50404 - 0.5)), Value((num(add(Value(h4_50406), h0_50401)) - 2.0))}), listed({Value((a2_50404 + (w_50405 / 2.0))), add(add(Value(h4_50406), h0_50401), Value(6.0))}), listed({Value(((a2_50404 + w_50405) + 0.5)), Value((num(add(Value(h4_50406), h0_50401)) - 2.0))})}), ({ const Value t105394 = P14_50398; ({ const Value t105395[] = {({ const Value t105396 = q2_50400; truthy(t105396) ? t105396 : G.TILE_398; })}; invoke(t105394, NM(249), SITE(69567), t105395, uint32_t(1)); }); })}; invoke(t105392, NM(245), SITE(69568), t105393, uint32_t(2)); }); });
if (((num(get(T4_50396, NM(235), SITE(69569))) * num(g_50397)) > 0.4)) {
(void)({ const Value t105397 = P14_50398; ({ const Value t105398[] = {Value((a2_50404 + 1.6)), add(h0_50401, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t105399 = get(i_50395, NM(106), SITE(69570)); add(t105399, Value(e_50403)); }), k_50402), made(SHAPE(1237), {Value(0.8)})}; invoke(t105397, NM(254), SITE(69571), t105398, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t105400 = P14_50398; ({ const Value t105401[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_50394, NM(332), SITE(69573)), Value(0.4), 1) ? get(T4_50396, NM(1288), SITE(69572)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t105400, NM(245), SITE(69574), t105401, uint32_t(2)); }); });
(void)({ const Value t105402 = P14_50398; ({ const Value t105403[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_50399}; invoke(t105402, NM(82), SITE(69575), t105403, uint32_t(5)); }); });
(void)({ const Value t105404 = P14_50398; ({ const Value t105405[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t105406 = P14_50398; ({ const Value t105407[] = {G.TILE_398}; invoke(t105406, NM(249), SITE(69576), t105407, uint32_t(1)); }); })}; invoke(t105404, NM(245), SITE(69577), t105405, uint32_t(2)); }); });
(void)({ const Value t105408 = P14_50398; ({ const Value t105409[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_50399}; invoke(t105408, NM(255), SITE(69578), t105409, uint32_t(5)); }); });
(void)({ const Value t105410 = P14_50398; ({ const Value t105411[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t105412 = P14_50398; ({ const Value t105413[] = {G.TILE_398}; invoke(t105412, NM(249), SITE(69579), t105413, uint32_t(1)); }); })}; invoke(t105410, NM(245), SITE(69580), t105411, uint32_t(2)); }); });
(void)({ const Value t105414 = P14_50398; ({ const Value t105415[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_50395, NM(106), SITE(69581)), Value(7.0))}; invoke(t105414, NM(254), SITE(69582), t105415, uint32_t(9)); }); });
for (Walk t105416(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t105416.next();) { const Value t105417 = listOf(t105416.now()); Value a2_50407 = element(t105417, 0.0); Value h4_50408 = element(t105417, 1.0);
{
(void)({ const Value t105418 = P14_50398; ({ const Value t105419[] = {add(a2_50407, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_50399}; invoke(t105418, NM(82), SITE(69583), t105419, uint32_t(5)); }); });
(void)({ const Value t105420 = P14_50398; ({ const Value t105421[] = {listed({listed({add(a2_50407, Value(12.0)), Value(23.0)}), listed({add(a2_50407, Value(15.0)), Value(40.0)}), listed({add(a2_50407, Value(46.0)), Value(40.0)}), listed({add(a2_50407, Value(47.0)), Value(23.0)})}), ({ const Value t105422 = P14_50398; ({ const Value t105423[] = {G.TILE_398}; invoke(t105422, NM(249), SITE(69584), t105423, uint32_t(1)); }); })}; invoke(t105420, NM(245), SITE(69585), t105421, uint32_t(2)); }); });
for (Walk t105424((less(a2_50407, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t105424.next();) { Value d_50409 = t105424.now();
{
(void)({ const Value t105425 = P14_50398; ({ const Value t105426[] = {add(a2_50407, d_50409), Value(0.0), Value(8.4), Value((num(h4_50408) * 0.62)), sand3_50399}; invoke(t105425, NM(82), SITE(69586), t105426, uint32_t(5)); }); });
(void)({ const Value t105427 = P14_50398; ({ const Value t105428[] = {listed({listed({Value((num(add(a2_50407, d_50409)) - 0.4)), Value((num(h4_50408) * 0.62))}), listed({add(add(a2_50407, d_50409), Value(4.2)), h4_50408}), listed({add(add(a2_50407, d_50409), Value(8.8)), Value((num(h4_50408) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t105427, NM(245), SITE(69587), t105428, uint32_t(2)); }); });
}
}
(void)({ const Value t105429 = P14_50398; ({ const Value t105430[] = {listed({listed({a2_50407, Value(0.0)}), listed({a2_50407, Value((num(h4_50408) * 0.62))}), listed({add(a2_50407, Value((less(a2_50407, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_50408) * 0.62))}), listed({add(a2_50407, Value((less(a2_50407, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t105429, NM(252), SITE(69588), t105430, uint32_t(3)); }); });
}
}
(void)({ const Value t105431 = P14_50398; ({ const Value t105432[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t105431, NM(252), SITE(69589), t105432, uint32_t(3)); }); });
(void)({ const Value t105433 = P14_50398; ({ const Value t105434[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t105433, NM(82), SITE(69590), t105434, uint32_t(5)); }); });
{ double e_50410 = 0.0;
for (; (e_50410 < 5.0); (e_50410 = (e_50410 + 1.0))) {
{
double a2_50411 = ((-160.0) + (e_50410 * 78.0));
(void)({ const Value t105436 = P14_50398; ({ const Value t105437[] = {Value(a2_50411), Value((-4.0)), Value(11.0), Value(22.0), sand3_50399}; invoke(t105436, NM(255), SITE(69591), t105437, uint32_t(5)); }); });
(void)({ const Value t105438 = P14_50398; ({ const Value t105439[] = {listed({listed({Value((a2_50411 - 1.0)), Value(18.0)}), listed({Value((a2_50411 + 5.5)), Value(28.0)}), listed({Value((a2_50411 + 12.0)), Value(18.0)})}), ({ const Value t105440 = P14_50398; ({ const Value t105441[] = {G.TILE_398}; invoke(t105440, NM(249), SITE(69592), t105441, uint32_t(1)); }); })}; invoke(t105438, NM(245), SITE(69593), t105439, uint32_t(2)); }); });
}
} }
return undefined;
}
// summer 17337
Value w7576(const Call& c) { (void)c;     Value e_51293 = c[0]; 
return Value((less(get(e_51293, NM(333), SITE(70986)), Value(140.0), 1) && less(get(e_51293, NM(333), SITE(70987)), Value(262.0), 0)));
}
// q2 17819
Value f7603(Value u_51362, Value K_51354) { Globals& G = *now_; 
return ({ const Value t107799 = K_51354; ({ const Value t107800[] = {({ const Value t107801 = K_51354; ({ const Value t107802[] = {({ const Value t107803 = get(K_51354, NM(171), SITE(71031)); ({ const Value t107804[] = {u_51362}; invoke(t107803, NM(267), SITE(71032), t107804, uint32_t(1)); }); }), G.WARM4_394, Value((0.5 * num(({ const Value t107805 = get(K_51354, NM(171), SITE(71033)); ({ const Value t107806[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107805, NM(101), SITE(71034), t107806, uint32_t(4)); }); }))))}; invoke(t107801, NM(234), SITE(71035), t107802, uint32_t(3)); }); }), Value(0.75)}; invoke(t107799, NM(233), SITE(71036), t107800, uint32_t(2)); }); });
}
// function 18996
Value w7690(const Call& c) { (void)c;   const Value r_51857 = c.fn->held_()[0]; const Value a2_51853 = c.fn->held_()[1]; const Value b_51854 = c.fn->held_()[2]; const Value c2_51855 = c.fn->held_()[3]; Box* n3_51856 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_51861 = c[0]; 
return Value(less(f7687(a2_51853, b_51854, c2_51855, n3_51856), p_51861, 0));
}
// function 21808
Value w7840(const Call& c) { (void)c;     Value i_52430 = c[0]; 
return Value(((equal(get(i_52430, NM(56), SITE(73325)), TX(40)) || equal(get(i_52430, NM(56), SITE(73326)), TX(41))) || equal(get(i_52430, NM(56), SITE(73327)), TX(173))));
}
// P4 24467
Value w8031(const Call& c) { (void)c;     Value t_53684 = c[0]; 
return ({ const Value t114489[] = {t_53684}; construct(global(NM(369), SITE(77629)), t114489, uint32_t(1)); });
}
// sneeze 24881
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value t_53758 = c[0]; 
Value a2_53759 = ({ const Value t114593[] = {t_53758, Value(0.1), Value(0.9)}; call(G.ease2_856, undefined, t114593, uint32_t(3)); }); double j_53760 = ({ Value t114596 = ({ const Value t114594[] = {t_53758, Value(1.0), Value(1.12)}; call(G.ease2_856, undefined, t114594, uint32_t(3)); }); (num(t114596) * (1.0 - num(({ const Value t114595[] = {t_53758, Value(1.3), Value(1.9)}; call(G.ease2_856, undefined, t114595, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((((-0.12) * num(a2_53759)) * (1.0 - j_53760)) + (0.5 * j_53760))), ({ const Value t114597[] = {G.D2_859, listed({Value(0.13), Value(0.1)}), a2_53759}; call(G.mid2_858, undefined, t114597, uint32_t(3)); }), G.E_860, Value(((((-0.35) * num(a2_53759)) * (1.0 - j_53760)) + (0.5 * j_53760)))});
}
// sittalk 24925
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value t_53784 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t114632[] = {Value((num(t_53784) * 2.2))}; call(G.sin2_846, undefined, t114632, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114633[] = {Value((num(t_53784) * 3.0))}; call(G.sin2_846, undefined, t114633, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t114634[] = {Value((num(t_53784) * 2.0))}; call(G.sin2_846, undefined, t114634, uint32_t(1)); }))))});
}
// eye 28752
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54152 = c[0]; Value e_54153 = c[1]; Value m3_54154 = c[2]; Value o_54155 = c[3]; 
const Value t115254 = listOf(e_54153); Value X_54156 = element(t115254, 0.0); Value Y_54157 = element(t115254, 1.0); Value r_54158 = element(t115254, 2.0); Value T4_54159 = ({ Value t115257 = ({ const Value t115255 = get(o_54155, NM(123), SITE(77904)); truthy(t115255) ? t115255 : Value(0.0); }); add(t115257, Value((num(({ const Value t115256 = get(o_54155, NM(49), SITE(77905)); truthy(t115256) ? t115256 : Value(0.0); })) * 1.7))); }); double R3_54160 = Jmax(num(r_54158), (0.55 / num(m3_54154)));
(void)({ const Value t115258 = c2_54152; invoke(t115258, NM(159), SITE(77906), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_54159), 4.3) < 0.13)) {
{
(void)({ const Value t115259 = c2_54152; ({ const Value t115260[] = {Value((num(X_54156) - R3_54160)), Y_54157}; invoke(t115259, NM(166), SITE(77907), t115260, uint32_t(2)); }); });
(void)({ const Value t115261 = c2_54152; ({ const Value t115262[] = {add(X_54156, Value(R3_54160)), Y_54157}; invoke(t115261, NM(165), SITE(77908), t115262, uint32_t(2)); }); });
(void)({ const Value t115263 = TX(6707); set(c2_54152, NM(158), t115263, SITE(77909)); t115263; });
(void)({ const double t115264 = (R3_54160 * 0.6); set(c2_54152, NM(162), Value(t115264), SITE(77910)); t115264; });
(void)({ const Value t115265 = c2_54152; invoke(t115265, NM(163), SITE(77911), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t115266 = c2_54152; ({ const Value t115267[] = {X_54156, Y_54157, Value(R3_54160), Value(0.0), Value(G.TAU18_949)}; invoke(t115266, NM(175), SITE(77912), t115267, uint32_t(5)); }); });
(void)({ const Value t115268 = TX(6707); set(c2_54152, NM(25), t115268, SITE(77913)); t115268; });
(void)({ const Value t115269 = c2_54152; invoke(t115269, NM(161), SITE(77914), nullptr, uint32_t(0)); });
if (((num(r_54158) * num(m3_54154)) > 1.1)) {
{
(void)({ const Value t115270 = c2_54152; invoke(t115270, NM(159), SITE(77915), nullptr, uint32_t(0)); });
(void)({ const Value t115271 = c2_54152; ({ const Value t115272[] = {add(X_54156, Value((num(r_54158) * 0.3))), add(Y_54157, Value((num(r_54158) * 0.35))), Value((num(r_54158) * 0.3)), Value(0.0), Value(G.TAU18_949)}; invoke(t115271, NM(175), SITE(77916), t115272, uint32_t(5)); }); });
(void)({ const Value t115273 = TX(527); set(c2_54152, NM(25), t115273, SITE(77917)); t115273; });
(void)({ const Value t115274 = c2_54152; invoke(t115274, NM(161), SITE(77918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 29114
Value w8238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54189 = c[0]; Value land_54190 = c[1]; 
(void)({ const Value t115305 = w_54189; set(self, NM(4), t115305, SITE(77935)); t115305; });
(void)({ const Value t115306 = land_54190; set(self, NM(78), t115306, SITE(77936)); t115306; });
(void)({ const bool t115307 = (equal(get(get(w_54189, NM(78), SITE(77937)), NM(49), SITE(77938)), TX(55)) && !truthy(get(w_54189, NM(92), SITE(77939)))); set(self, NM(325), Value(t115307), SITE(77940)); t115307; });
(void)({ const Value t115308 = listed({construct(global(NM(396), SITE(77941)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77942)), nullptr, uint32_t(0))}); set(self, NM(90), t115308, SITE(77943)); t115308; });
(void)({ const Value t115309 = listed({construct(global(NM(396), SITE(77944)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77945)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77946)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77947)), nullptr, uint32_t(0))}); set(self, NM(799), t115309, SITE(77948)); t115309; });
(void)({ const Value t115310 = (truthy(get(self, NM(325), SITE(77950))) ? construct(global(NM(454), SITE(77949)), nullptr, uint32_t(0)) : G.WHEELS_987); set(self, NM(1432), t115310, SITE(77951)); t115310; });
return self;
}
// cap4 29205
Value w8254(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_54273 = c.fn->held_()[0];  Value X_54277 = c[0]; Value d_54278 = c[1]; 
return Value((!truthy(({ const Value t115462 = self; ({ const Value t115463[] = {Value(std::floor(({ Value t115464 = add(X_54277, d_54278); (num(t115464) / G.STEP3_975); }))), side7_54273}; invoke(t115462, NM(101), SITE(78058), t115463, uint32_t(2)); }); })) && !equal(({ const Value t115465 = self; ({ const Value t115466[] = {add(X_54277, d_54278), side7_54273}; invoke(t115465, NM(382), SITE(78059), t115466, uint32_t(2)); }); }), TX(56))));
}
// function 29563
Value w8306(const Call& c) { (void)c;   const Value v_54464 = c.fn->held_()[0];  Value i_54465 = c[0]; 
return ({ const Value t115870[] = {({ const Value t115871 = v_54464; ({ const Value t115872[] = {i_54465, add(i_54465, Value(2.0))}; invoke(t115871, NM(211), SITE(78357), t115872, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78356)), undefined, t115870, uint32_t(2)); });
}
// function 31325
static Sleeper g8439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54931 = c.fn->held_()[0]; const double i_54942 = num(c.fn->held_()[1]); const Value o_54930 = c.fn->held_()[2]; const Value h4_54935 = c.fn->held_()[3];  
Value b_54943 = ({ const Value t117726 = S37_54931; ({ const Value t117727[] = {TX(684), ({ const Value t117728 = S37_54931; ({ const Value t117729[] = {TX(12), TX(9)}; invoke(t117728, NM(919), SITE(80004), t117729, uint32_t(2)); }); })}; invoke(t117726, NM(920), SITE(80005), t117727, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t117730 = b_54943; ({ const Value t117731[] = {add(add(get(S37_54931, NM(7), SITE(80006)), Value(1.5)), Value((Jmod(i_54942, 4.0) * 0.75))), get(S37_54931, NM(108), SITE(80007))}; invoke(t117730, NM(918), SITE(80008), t117731, uint32_t(2)); }); })});
(void)({ const double t117732 = (-1.0); set(b_54943, NM(114), Value(t117732), SITE(80009)); t117732; });
Value how_54944 = ({ const Value t117733 = S37_54931; ({ const Value t117734[] = {TX(974), TX(973), TX(736), TX(60), TX(976), TX(620), TX(975)}; invoke(t117733, NM(919), SITE(80010), t117734, uint32_t(7)); }); });
if (truthy(({ const bool t117735 = equal(how_54944, TX(736)); !t117735 ? Value(t117735) : get(o_54930, NM(915), SITE(80011)); }))) {
(void)({ const Value t117736 = S37_54931; ({ const Value t117737[] = {TX(732), Value((-26.0)), b_54943}; invoke(t117736, NM(902), SITE(80012), t117737, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117738 = b_54943; ({ const Value t117739[] = {how_54944, ({ const Value t117740 = S37_54931; ({ const Value t117741[] = {Value(6.0), Value(18.0)}; invoke(t117740, NM(115), SITE(80013), t117741, uint32_t(2)); }); }), made(SHAPE(104), {(equal(how_54944, TX(620)) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t117738, NM(922), SITE(80014), t117739, uint32_t(3)); }); })});
if (truthy(({ const Value t117742 = S37_54931; ({ const Value t117743[] = {Value(0.6)}; invoke(t117742, NM(221), SITE(80015), t117743, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t117744 = b_54943; ({ const Value t117745[] = {add(get(h4_54935, NM(7), SITE(80016)), Value(0.5)), get(S37_54931, NM(108), SITE(80017))}; invoke(t117744, NM(918), SITE(80018), t117745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117746 = b_54943; ({ const Value t117747[] = {TX(788), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t117746, NM(922), SITE(80019), t117747, uint32_t(3)); }); })});
(void)({ const Value t117748 = S37_54931; ({ const Value t117749[] = {TX(951), Value((-22.0)), h4_54935}; invoke(t117748, NM(902), SITE(80020), t117749, uint32_t(3)); }); });
({ const Value t117750 = h4_54935; const Value t117752 = get(t117750, NM(2831), SITE(80021)); const double t117753 = (num(t117752) + 1.0); set(t117750, NM(2831), Value(t117753), SITE(80022)); t117753; });
}
}
if (truthy(({ const Value t117754 = S37_54931; ({ const Value t117755[] = {Value(0.4)}; invoke(t117754, NM(221), SITE(80023), t117755, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117756 = b_54943; ({ const Value t117757[] = {TX(816), Value(1.3)}; invoke(t117756, NM(922), SITE(80024), t117757, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t117758 = b_54943; invoke(t117758, NM(924), SITE(80025), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group2 32596
Value w8458(const Call& c) { (void)c;     Value S37_54987 = c[0]; Value who4_54988 = c[1]; Value n3_54989 = c[2]; Value t117948 = c[3]; if (t117948.undef()) t117948 = TX(12); Value from3_54990 = t117948; Value t117949 = c[4]; if (t117949.undef()) t117949 = Value(0.9); Value gap3_54991 = t117949; 
return ({ const Value t117950 = global(NM(154), SITE(80152)); ({ const Value t117951[] = {made(SHAPE(11), {n3_54989}), Value(function(w8459, "", 2, {S37_54987, who4_54988, from3_54990, gap3_54991}, 2))}; invoke(t117950, NM(100), SITE(80153), t117951, uint32_t(2)); }); });
}
// function 35383
static Sleeper g8488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55062 = c[0]; 
Value a2_55063 = ({ const Value t118235 = S37_55062; ({ const Value t118236[] = {TX(907), TX(687)}; invoke(t118235, NM(920), SITE(80364), t118236, uint32_t(2)); }); });
(void)({ const Value t118237 = TX(626); set(a2_55063, NM(57), t118237, SITE(80365)); t118237; });
{ double i_55064 = 0.0;
for (; (i_55064 < 7.0); (i_55064 = (i_55064 + 1.0))) {
{
(void)(co_await Each{({ const Value t118239 = a2_55063; ({ const Value t118240[] = {({ Value t118243 = get(S37_55062, NM(7), SITE(80366)); add(t118243, ({ const Value t118241 = S37_55062; ({ const Value t118242[] = {Value((-3.0)), Value(3.0)}; invoke(t118241, NM(115), SITE(80367), t118242, uint32_t(2)); }); })); }), get(S37_55062, NM(108), SITE(80368)), made(SHAPE(181), {Value(0.7)})}; invoke(t118239, NM(918), SITE(80369), t118240, uint32_t(3)); }); })});
if (truthy(({ const Value t118244 = S37_55062; ({ const Value t118245[] = {Value(0.5)}; invoke(t118244, NM(221), SITE(80370), t118245, uint32_t(1)); }); }))) {
(void)({ const Value t118246 = S37_55062; ({ const Value t118247[] = {TX(627), Value((-26.0)), a2_55063}; invoke(t118246, NM(902), SITE(80371), t118247, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118248 = a2_55063; ({ const Value t118249[] = {TX(627), ({ const Value t118250 = S37_55062; ({ const Value t118251[] = {Value(3.0), Value(7.0)}; invoke(t118250, NM(115), SITE(80372), t118251, uint32_t(2)); }); })}; invoke(t118248, NM(922), SITE(80373), t118249, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t118252 = a2_55063; ({ const Value t118253[] = {TX(682), Value(3.0)}; invoke(t118252, NM(922), SITE(80374), t118253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118254 = a2_55063; invoke(t118254, NM(447), SITE(80375), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35705
static Sleeper g8511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55142 = c.fn->held_()[0]; const Value b_55143 = c.fn->held_()[1];  
while (!truthy(get(a2_55142, NM(928), SITE(80815)))) {
{
(void)({ const Value t118843 = ({ Value t118842 = get(a2_55142, NM(7), SITE(80816)); add(t118842, Value((num(get(a2_55142, NM(114), SITE(80817))) * 0.6))); }); set(b_55143, NM(7), t118843, SITE(80818)); t118843; });
(void)({ const Value t118844 = get(a2_55142, NM(114), SITE(80819)); set(b_55143, NM(114), t118844, SITE(80820)); t118844; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118845 = true; set(b_55143, NM(928), Value(t118845), SITE(80821)); t118845; });
co_return undefined;
}
Value w8511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 37195
static Sleeper g8600(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120435 = c[0]; if (t120435.undef()) t120435 = Value(0.0); Value side7_55417 = t120435; Value t120436 = c[1]; if (t120436.undef()) t120436 = Value(object()); Value o_55418 = t120436; 
{ double n3_55419 = 0.0;
for (; (n3_55419 < 3.0); (n3_55419 = (n3_55419 + 1.0))) {
{
const Value t120438 = listOf(get(get(self, NM(873), SITE(81967)), NM(322), SITE(81968))); Value a2_55420 = element(t120438, 0.0); Value b_55421 = element(t120438, 1.0); Value sd_55422 = ({ const Value t120440 = side7_55417; truthy(t120440) ? t120440 : Value((({ double t120439 = (num(get(self, NM(7), SITE(81969))) - num(a2_55420)); (t120439 < (num(b_55421) - num(get(self, NM(7), SITE(81970))))); }) ? (-1.0) : 1.0)); }); Value X02_55423 = (less(sd_55422, Value(0.0), 0) ? ({ const Value t120441[] = {Value((-75.0)), Value((num(a2_55420) - 2.5))}; call(G.max8_1163, undefined, t120441, uint32_t(2)); }) : ({ const Value t120442[] = {Value(75.0), add(b_55421, Value(2.5))}; call(G.min8_1162, undefined, t120442, uint32_t(2)); })); Value z0_55424 = ({ const Value t120443 = get(o_55418, NM(108), SITE(81971)); !t120443.none() ? t120443 : get(self, NM(108), SITE(81972)); });
Value X_55425 = X02_55423;
if (!truthy(get(self, NM(431), SITE(81973)))) {
{ double i_55426 = 0.0;
for (; truthy(({ const bool t120446 = (i_55426 < 6.0); !t120446 ? Value(t120446) : ({ const Value t120445[] = {get(self, NM(873), SITE(81974)), self, X_55425, z0_55424, made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t120445, uint32_t(5)); }); })); (i_55426 = (i_55426 + 1.0))) {
(void)(X_55425 = ({ Value t120447 = X_55425; add(t120447, Value((num(sd_55422) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t120448 = self; ({ const Value t120449[] = {X_55425, ({ const Value t120450 = get(o_55418, NM(108), SITE(81975)); !t120450.none() ? t120450 : (truthy(get(self, NM(431), SITE(81978))) ? get(G.Z2_1170, NM(111), SITE(81976)) : get(self, NM(108), SITE(81977))); }), o_55418}; invoke(t120448, NM(918), SITE(81979), t120449, uint32_t(3)); }); })});
if ((({ Value t120451 = get(self, NM(7), SITE(81980)); less(t120451, Value((num(element(get(get(self, NM(873), SITE(81981)), NM(322), SITE(81982)), 0.0)) - 1.0)), 0); }) || ({ Value t120452 = get(self, NM(7), SITE(81983)); less(t120452, add(element(get(get(self, NM(873), SITE(81984)), NM(322), SITE(81985)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t120453 = true; set(self, NM(928), Value(t120453), SITE(81986)); t120453; });
co_return undefined;
}
Value w8600(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8600(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 37327
Value w8612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55467 = c[0]; Value b_55468 = c[1]; 
return add(a2_55467, Value(({ double t120587 = (num(b_55468) - num(a2_55467)); (t120587 * num(({ const Value t120586 = self; invoke(t120586, NM(126), SITE(82108), nullptr, uint32_t(0)); }))); })));
}
// function 37837
Value w8687(const Call& c) { (void)c;     Value S37_55691 = c[0]; 
return Value(less(get(get(S37_55691, NM(890), SITE(82869)), NM(126), SITE(82870)), Value(1.0), 1));
}
// function 37866
Value w8698(const Call& c) { (void)c;     Value a2_55715 = c[0]; Value b_55716 = c[1]; 
return Value(({ const double t121516 = ({ Value t121514 = element(get(a2_55715, NM(182), SITE(82958)), 0.0); (num(t121514) - num(element(get(b_55716, NM(182), SITE(82959)), 0.0))); }); truthy(t121516) ? t121516 : ({ Value t121515 = element(get(a2_55715, NM(182), SITE(82960)), 1.0); (num(t121515) - num(element(get(b_55716, NM(182), SITE(82961)), 1.0))); }); }));
}
// paraglider 38754
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56506 = c[0]; Value x_56507 = c[1]; Value y_56508 = c[2]; Value m3_56509 = c[3]; Value d_56510 = c[4]; Value o_56511 = c[5]; 
double k_56512 = Jmax(num(m3_56509), 0.55); double R3_56513 = (5.0 * k_56512);
(void)({ const Value t122907 = ({ const Value t122904 = o_56511; ({ const Value t122905[] = {({ Value t122906 = G.HUES_1193; element(t122906, double(i32((num(get(o_56511, NM(990), SITE(83928))) * 5.0)) | i32(0.0))); })}; invoke(t122904, NM(173), SITE(83929), t122905, uint32_t(1)); }); }); set(c2_56506, NM(25), t122907, SITE(83930)); t122907; });
(void)({ const Value t122908 = get(o_56511, NM(239), SITE(83931)); set(c2_56506, NM(158), t122908, SITE(83932)); t122908; });
(void)({ const double t122909 = 0.6; set(c2_56506, NM(162), Value(t122909), SITE(83933)); t122909; });
(void)({ const Value t122910 = c2_56506; invoke(t122910, NM(159), SITE(83934), nullptr, uint32_t(0)); });
(void)({ const Value t122911 = c2_56506; ({ const Value t122912[] = {Value((num(x_56507) - R3_56513)), Value((num(y_56508) - (5.2 * k_56512)))}; invoke(t122911, NM(166), SITE(83935), t122912, uint32_t(2)); }); });
(void)({ const Value t122913 = c2_56506; ({ const Value t122914[] = {x_56507, Value((num(y_56508) - (10.4 * k_56512))), add(x_56507, Value(R3_56513)), Value((num(y_56508) - (5.2 * k_56512)))}; invoke(t122913, NM(212), SITE(83936), t122914, uint32_t(4)); }); });
(void)({ const Value t122915 = c2_56506; ({ const Value t122916[] = {x_56507, Value((num(y_56508) - (8.4 * k_56512))), Value((num(x_56507) - R3_56513)), Value((num(y_56508) - (5.2 * k_56512)))}; invoke(t122915, NM(212), SITE(83937), t122916, uint32_t(4)); }); });
(void)({ const Value t122917 = c2_56506; invoke(t122917, NM(161), SITE(83938), nullptr, uint32_t(0)); });
(void)({ const Value t122918 = c2_56506; invoke(t122918, NM(159), SITE(83939), nullptr, uint32_t(0)); });
for (Walk t122919(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t122919.next();) { Value e_56514 = t122919.now();
{
(void)({ const Value t122920 = c2_56506; ({ const Value t122921[] = {add(x_56507, Value((num(e_56514) * R3_56513))), Value((num(y_56508) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_56514))))) * k_56512)))}; invoke(t122920, NM(166), SITE(83940), t122921, uint32_t(2)); }); });
(void)({ const Value t122922 = c2_56506; ({ const Value t122923[] = {x_56507, y_56508}; invoke(t122922, NM(165), SITE(83941), t122923, uint32_t(2)); }); });
}
}
(void)({ const double t122924 = 0.5; set(c2_56506, NM(45), Value(t122924), SITE(83942)); t122924; });
(void)({ const Value t122925 = c2_56506; invoke(t122925, NM(163), SITE(83943), nullptr, uint32_t(0)); });
(void)({ const double t122926 = 1.0; set(c2_56506, NM(45), Value(t122926), SITE(83944)); t122926; });
(void)({ const Value t122927 = get(o_56511, NM(239), SITE(83945)); set(c2_56506, NM(25), t122927, SITE(83946)); t122927; });
(void)({ const Value t122928 = c2_56506; invoke(t122928, NM(159), SITE(83947), nullptr, uint32_t(0)); });
(void)({ const Value t122929 = c2_56506; ({ const Value t122930[] = {x_56507, Value((num(y_56508) - (0.3 * k_56512))), Value(Jmax(0.6, (0.17 * k_56512))), Value(0.0), Value(G.TAU20_1192)}; invoke(t122929, NM(175), SITE(83948), t122930, uint32_t(5)); }); });
(void)({ const Value t122931 = c2_56506; ({ const Value t122932[] = {Value((num(x_56507) - ((num(d_56510) * 0.1) * k_56512))), add(y_56508, Value((0.25 * k_56512))), Value(Jmax(0.7, (0.28 * k_56512))), Value(Jmax(1.0, (0.42 * k_56512))), Value(0.0), Value(0.0), Value(G.TAU20_1192)}; invoke(t122931, NM(160), SITE(83949), t122932, uint32_t(7)); }); });
(void)({ const Value t122933 = c2_56506; ({ const Value t122934[] = {x_56507, add(y_56508, Value((0.35 * k_56512))), Value(((num(d_56510) * 0.75) * k_56512)), Value(Jmax(0.6, (0.18 * k_56512)))}; invoke(t122933, NM(214), SITE(83950), t122934, uint32_t(4)); }); });
(void)({ const Value t122935 = c2_56506; invoke(t122935, NM(161), SITE(83951), nullptr, uint32_t(0)); });
return undefined;
}
// function 39899
Value w8873(const Call& c) { (void)c;     Value q2_56734 = c[0]; 
return get(q2_56734, NM(108), SITE(84491));
}
// clamp 46165
Value w9049(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1489;
}
// laptop 46186
Value w9070(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1552;
}
// function 46363
Value w9129(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57345 = c.fn->held_()[0];  Value X_57372 = c[0]; 
return Value(({ Value t124882 = ({ const Value t124879[] = {({ const Value t124880 = w_57345; ({ const Value t124881[] = {X_57372}; invoke(t124880, NM(116), SITE(85226), t124881, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t124879, uint32_t(1)); }); (num(t124882) - G.OURS_230); }));
}
// function 46517
Value w9159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57398 = num(c.fn->held_()[0]); const Value someLane_57412 = c.fn->held_()[1]; const Value on13_57421 = c.fn->held_()[2]; const Value j_57394 = c.fn->held_()[3]; const Value line8_57405 = c.fn->held_()[4]; const double wide4_57488 = num(c.fn->held_()[5]); const Value w_57396 = c.fn->held_()[6]; const Value free4_57406 = c.fn->held_()[7]; const Value N8_57399 = c.fn->held_()[8]; const Value out10_57395 = c.fn->held_()[9];  Value h4_57543 = c[0]; 
double X02_57544 = (S03_57398 + ({ Value t125205 = ({ const Value t125204[] = {Value(0.0)}; call(h4_57543, undefined, t125204, uint32_t(1)); }); (num(t125205) * G.CELL7_1340); })); double l_57545 = (9.0 + (30.0 * Jpow(num(({ const Value t125206[] = {Value(1.0)}; call(h4_57543, undefined, t125206, uint32_t(1)); })), 1.3))); double c2_57546 = f9148(Value(X02_57544), ({ const Value t125207[] = {Value(2.0)}; call(h4_57543, undefined, t125207, uint32_t(1)); }), w_57396); double o0_57547 = (c2_57546 + (less(({ const Value t125211[] = {Value(3.0)}; call(h4_57543, undefined, t125211, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t125210 = (less(({ const Value t125208[] = {Value(4.0)}; call(h4_57543, undefined, t125208, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125210 * (1.0 + (0.25 * num(({ const Value t125209[] = {Value(5.0)}; call(h4_57543, undefined, t125209, uint32_t(1)); }))))); })));
if (!truthy(f9150(Value(X02_57544), Value((X02_57544 + l_57545)), free4_57406, N8_57399))) {
return undefined;
}
Value p_57548 = Value(array());
double o_57549 = o0_57547;
{ double s2_57550 = 0.0;
for (; (s2_57550 <= l_57545); (void)(s2_57550 = ({ double t125217 = s2_57550; (t125217 + (1.6 + (1.4 * num(({ const Value t125212 = self; ({ const Value t125213[] = {Value(202.0), ({ double t125214 = (num(j_57394) * 8.0); add(Value(t125214), lengthOf(p_57548, SITE(85350))); }), ({ const Value t125215[] = {Value((num(({ const Value t125216[] = {Value(6.0)}; call(h4_57543, undefined, t125216, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125215, uint32_t(1)); })}; invoke(t125212, NM(182), SITE(85351), t125213, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t125219 = p_57548; ({ const Value t125220[] = {listed({Value((X02_57544 + s2_57550)), Value(o_57549)})}; invoke(t125219, NM(2), SITE(85352), t125220, uint32_t(1)); }); });
(void)(o_57549 = (o0_57547 + ({ double t125227 = (num(({ const Value t125221 = self; ({ const Value t125222[] = {Value(203.0), ({ double t125223 = (num(j_57394) * 8.0); add(Value(t125223), lengthOf(p_57548, SITE(85353))); }), ({ const Value t125224[] = {Value((num(({ const Value t125225[] = {Value(6.0)}; call(h4_57543, undefined, t125225, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125224, uint32_t(1)); })}; invoke(t125221, NM(182), SITE(85354), t125222, uint32_t(3)); }); })) - 0.5); (t125227 * (less(({ const Value t125226[] = {Value(3.0)}; call(h4_57543, undefined, t125226, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9139(p_57548, Value(wide4_57488), Value(0.5), undefined, out10_57395);
return undefined;
}
// function 46528
Value w9162(const Call& c) { (void)c;   const Value k0_57413 = c.fn->held_()[0]; const Value S0__57491 = c.fn->held_()[1]; const Value g0_57490 = c.fn->held_()[2];  Value i_57554 = c[0]; 
return Value(({ double t125232 = (num(element(get(k0_57413, NM(291), SITE(85357)), i_57554)) * 0.5); (t125232 + (({ double t125231 = (num(element(S0__57491, i_57554)) * 0.4); (t125231 + (num(element(g0_57490, i_57554)) * 0.6)); }) * 0.42)); }));
}
// cells 46709
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57740 = c[0]; Value seed2_57741 = c[1]; 
Value g_57742 = ({ const Value t125541[] = {Value(((num(P14_57740) * num(P14_57740)) * 2.0))}; construct(global(NM(510), SITE(85446)), t125541, uint32_t(1)); });
{ double i_57743 = 0.0;
for (; ({ double t125543 = i_57743; (t125543 < ((num(P14_57740) * num(P14_57740)) * 2.0)); }); (i_57743 = (i_57743 + 1.0))) {
(void)({ double t125546 = i_57743; ({ const Value t125545 = ({ const Value t125544[] = {seed2_57741, P14_57740, Value(i_57743)}; call(G.hash_226, undefined, t125544, uint32_t(3)); }); put(g_57742, Value(t125546), t125545); t125545; }); });
} }
return Value(function(w9200, "", 2, {P14_57740, g_57742}, 2));
}
// fb 46757
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value x_57769 = c[0]; Value y_57770 = c[1]; 
return ({ const Value t125560[] = {G.F3_1370, x_57769, y_57770}; call(G.read2_1377, undefined, t125560, uint32_t(3)); });
}
// dice3 46763
Value w9205(const Call& c) { (void)c;     Value seed2_57773 = c[0]; Value k_57774 = c[1]; 
Box* n3_57775 = box(Value(0.0));
return Value(function(w9206, "", 0, {seed2_57773, k_57774, Value(reinterpret_cast<uint64_t>(n3_57775), 0)}, 2));
}
// function 47884
Value w9274(const Call& c) { (void)c;     Value a2_58366 = c[0]; Value q2_58367 = c[1]; 
return Value(double(i32(num(({ double t126355 = (num(a2_58366) * 31.0); add(Value(t126355), ({ const Value t126353 = q2_58367; ({ const Value t126354[] = {Value(0.0)}; invoke(t126353, NM(150), SITE(85549), t126354, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// floods 49006
Value w9325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58665 = c[0]; Value b_58666 = c[1]; 
Value out10_58667 = Value(array()); double G16_58668 = 900.0; Value w_58669 = get(self, NM(119), SITE(86770));
if (less(get(get(self, NM(364), SITE(86771)), NM(252), SITE(86772)), Value(2.0), 0)) {
return out10_58667;
}
{ double i_58670 = (std::floor((num(a2_58665) / G16_58668)) - 1.0);
for (; ({ double t127573 = i_58670; (t127573 <= (std::floor((num(b_58666) / G16_58668)) + 1.0)); }); (i_58670 = (i_58670 + 1.0))) {
{
Box* d_58671 = box(({ const Value t127574 = get(self, NM(2896), SITE(86773)); ({ const Value t127575[] = {Value(i_58670)}; invoke(t127574, NM(176), SITE(86774), t127575, uint32_t(1)); }); }));
if (({ Value t127576 = d_58671->v; equal(t127576, ({ 0.0; undefined; })); })) {
{
(void)(d_58671->v = null);
Value lo_58676 = Value(1000000000.0); Value at14_58677 = Value(0.0);
{ double q2_58680 = 0.0;
for (; (q2_58680 <= G16_58668); (void)(q2_58680 = (q2_58680 + 30.0))) {
{
Value h4_58681 = ({ const Value t127578 = w_58669; ({ const Value t127579[] = {Value(({ double t127580 = (i_58670 * G16_58668); (t127580 + q2_58680); }))}; invoke(t127578, NM(40), SITE(86775), t127579, uint32_t(1)); }); });
if (less(h4_58681, lo_58676, 0)) {
{
(void)(lo_58676 = h4_58681);
(void)(at14_58677 = Value(({ double t127581 = (i_58670 * G16_58668); (t127581 + q2_58680); })));
}
}
}
} }
{ double e_58682 = 15.0;
for (; (e_58682 > 0.4); (void)(e_58682 = (e_58682 / 2.0))) {
for (Walk t127583(listed({Value(({ Value t127584 = at14_58677; (num(t127584) - e_58682); })), ({ Value t127585 = at14_58677; add(t127585, Value(e_58682)); })})); t127583.next();) { Value q2_58683 = t127583.now();
if (({ Value t127588 = ({ const Value t127586 = w_58669; ({ const Value t127587[] = {q2_58683}; invoke(t127586, NM(40), SITE(86776), t127587, uint32_t(1)); }); }); less(t127588, lo_58676, 0); })) {
{
(void)(lo_58676 = ({ const Value t127589 = w_58669; ({ const Value t127590[] = {q2_58683}; invoke(t127589, NM(40), SITE(86777), t127590, uint32_t(1)); }); }));
(void)(at14_58677 = q2_58683);
}
}
}
} }
Value p_58678 = ({ const Value t127591 = w_58669; ({ const Value t127592[] = {at14_58677, Value(12.0)}; invoke(t127591, NM(53), SITE(86778), t127592, uint32_t(2)); }); }); double slope2_58679 = ({ double t127598 = ({ Value t127597 = ({ const Value t127593 = w_58669; ({ const Value t127594[] = {Value((num(at14_58677) - 120.0))}; invoke(t127593, NM(40), SITE(86779), t127594, uint32_t(1)); }); }); Jmin(num(t127597), num(({ const Value t127595 = w_58669; ({ const Value t127596[] = {add(at14_58677, Value(120.0))}; invoke(t127595, NM(40), SITE(86780), t127596, uint32_t(1)); }); }))); }); (t127598 - num(lo_58676)); });
if ((((((((({ Value t127599 = at14_58677; less(t127599, Value(((i_58670 * G16_58668) + 30.0)), 1); }) && ({ Value t127600 = at14_58677; less(t127600, Value((((i_58670 * G16_58668) + G16_58668) - 30.0)), 0); })) && (slope2_58679 > 0.5)) && !truthy(get(p_58678, NM(453), SITE(86781)))) && !truthy(get(p_58678, NM(485), SITE(86782)))) && !truthy(get(p_58678, NM(99), SITE(86783)))) && !truthy(lengthOf(({ const Value t127601 = w_58669; ({ const Value t127602[] = {Value((num(at14_58677) - 160.0)), add(at14_58677, Value(160.0)), TX(40)}; invoke(t127601, NM(74), SITE(86784), t127602, uint32_t(3)); }); }), SITE(86785)))) && less(get(p_58678, NM(40), SITE(86786)), Value(1500.0), 0))) {
(void)(d_58671->v = made(SHAPE(1550), {at14_58677, lo_58676}));
}
if (less(get(get(self, NM(2896), SITE(86787)), NM(177), SITE(86788)), Value(60.0), 1)) {
(void)({ const Value t127603 = get(self, NM(2896), SITE(86789)); invoke(t127603, NM(178), SITE(86790), nullptr, uint32_t(0)); });
}
(void)({ const Value t127604 = get(self, NM(2896), SITE(86791)); ({ const Value t127605[] = {Value(i_58670), d_58671->v}; invoke(t127604, NM(179), SITE(86792), t127605, uint32_t(2)); }); });
}
}
if (!truthy(d_58671->v)) {
continue;
}
Value top2_58672 = ({ Value t127606 = get(d_58671->v, NM(1054), SITE(86793)); add(t127606, Value((num(get(get(self, NM(364), SITE(86794)), NM(252), SITE(86795))) / 100.0))); }); double l_58674 = f9326((-1.0), w_58669, d_58671, top2_58672); double r_58675 = f9326(1.0, w_58669, d_58671, top2_58672);
if (((less(add(get(d_58671->v, NM(77), SITE(86796)), Value(r_58675)), a2_58665, 1) && less(Value((num(get(d_58671->v, NM(77), SITE(86797))) - l_58674)), b_58666, 0)) && ((l_58674 + r_58675) > 6.0))) {
(void)({ const Value t127607 = out10_58667; ({ const Value t127608[] = {made(SHAPE(1551), {get(d_58671->v, NM(77), SITE(86798)), Value((num(get(d_58671->v, NM(77), SITE(86799))) - l_58674)), add(get(d_58671->v, NM(77), SITE(86800)), Value(r_58675)), top2_58672})}; invoke(t127607, NM(2), SITE(86801), t127608, uint32_t(1)); }); });
}
}
} }
return out10_58667;
}
// breath 49861
Value w9394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58968 = c[0]; Value x_58969 = c[1]; Value y_58970 = c[2]; Value m3_58971 = c[3]; Value d_58972 = c[4]; Value seed2_58973 = c[5]; Value t128747 = c[6]; if (t128747.undef()) t128747 = Value(1.0); Value big3_58974 = t128747; 
if (less(m3_58971, Value(6.0), 0)) {
return undefined;
}
double T4_58975 = 3.4; double u_58976 = Jmod(num(({ double t128749 = (num(get(K_58968, NM(123), SITE(87659))) / T4_58975); add(Value(t128749), ({ const Value t128748[] = {Value(double(i32(num(seed2_58973)) | i32(0.0))), Value(7.0)}; call(G.hash_226, undefined, t128748, uint32_t(2)); })); })), 1.0); double a2_58977 = ({ double t128754 = ({ double t128752 = ((1.0 - num(({ const Value t128750[] = {get(get(K_58968, NM(120), SITE(87660)), NM(104), SITE(87661)), Value((-3.0)), Value(3.0)}; call(G.ease_225, undefined, t128750, uint32_t(3)); }))) * 0.95); (t128752 * num(({ const Value t128751[] = {Value(u_58976), Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t128751, uint32_t(3)); }))); }); (t128754 * (1.0 - num(({ const Value t128753[] = {Value(u_58976), Value(0.2), Value(0.7)}; call(G.ease_225, undefined, t128753, uint32_t(3)); })))); });
if ((a2_58977 < 0.02)) {
return undefined;
}
(void)({ const Value t128755 = get(self, NM(167), SITE(87662)); ({ const Value t128756[] = {get(K_58968, NM(128), SITE(87663)), Value(({ Value t128757 = add(x_58969, Value((((num(d_58972) * (0.12 + (0.9 * u_58976))) * num(m3_58971)) * num(big3_58974)))); (num(t128757) - (((num(get(get(K_58968, NM(120), SITE(87664)), NM(273), SITE(87665))) * 0.05) * u_58976) * num(m3_58971))); })), Value((num(y_58970) - ((0.35 * u_58976) * num(m3_58971)))), Value((((0.12 + (0.55 * u_58976)) * num(m3_58971)) * num(big3_58974))), Value((((0.09 + (0.34 * u_58976)) * num(m3_58971)) * num(big3_58974))), ({ const Value t128758 = K_58968; ({ const Value t128759[] = {get(get(K_58968, NM(171), SITE(87666)), NM(274), SITE(87667)), get(K_58968, NM(1023), SITE(87668)), Value(0.85)}; invoke(t128758, NM(234), SITE(87669), t128759, uint32_t(3)); }); }), Value(a2_58977)}; invoke(t128755, NM(857), SITE(87670), t128756, uint32_t(7)); }); });
return undefined;
}
// begin 50203
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59177 = c[0]; Value L3_59178 = c[1]; Value time_59179 = c[2]; Value s2_59180 = c[3]; 
Value dt_59181 = (equal(get(self, NM(123), SITE(88066)), null) ? Value(0.0) : ({ const Value t129225[] = {Value((num(time_59179) - num(get(self, NM(123), SITE(88065))))), Value(0.0), Value(0.2)}; call(G.clamp4_222, undefined, t129225, uint32_t(3)); }));
if ((less(dt_59181, Value(0.0), 1) && less(dt_59181, Value(0.2), 0))) {
{
(void)({ const Value t129229 = ({ Value t129228 = ({ const Value t129226 = get(self, NM(958), SITE(88067)); !t129226.none() ? t129226 : Value((1.0 / 60.0)); }); add(t129228, Value(((num(dt_59181) - num(({ const Value t129227 = get(self, NM(958), SITE(88068)); !t129227.none() ? t129227 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(958), t129229, SITE(88069)); t129229; });
(void)({ const Value t129232 = ({ const Value t129230[] = {({ Value t129231 = get(self, NM(895), SITE(88070)); add(t129231, Value(((less(get(self, NM(958), SITE(88071)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_59181)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_222, undefined, t129230, uint32_t(3)); }); set(self, NM(895), t129232, SITE(88072)); t129232; });
}
}
(void)({ const Value t129233 = dt_59181; set(self, NM(2413), t129233, SITE(88073)); t129233; });
(void)({ const Value t129234 = time_59179; set(self, NM(123), t129234, SITE(88074)); t129234; });
(void)({ const Value t129235 = s2_59180; set(self, NM(77), t129235, SITE(88075)); t129235; });
(void)({ const Value t129236 = here3_59177; set(self, NM(120), t129236, SITE(88076)); t129236; });
(void)({ const Value t129237 = L3_59178; set(self, NM(171), t129237, SITE(88077)); t129237; });
(void)({ const Value t129238 = self; const Value t129240 = get(t129238, NM(1192), SITE(88078)); const Value t129241 = add(t129240, Value((num(get(here3_59177, NM(273), SITE(88079))) * num(dt_59181)))); set(t129238, NM(1192), t129241, SITE(88080)); t129241; });
(void)({ const Value t129242 = self; const Value t129244 = get(t129242, NM(1930), SITE(88081)); const Value t129245 = add(t129244, Value((num(dt_59181) * (less(get(here3_59177, NM(889), SITE(88084)), Value(0.5), 1) ? (1.3 + ({ double t129246 = (1.1 * num(get(here3_59177, NM(889), SITE(88082)))); (t129246 * num(get(here3_59177, NM(1181), SITE(88083)))); })) : 8.5)))); set(t129242, NM(1930), t129245, SITE(88085)); t129245; });
Value day17_59182 = get(L3_59178, NM(263), SITE(88086)); double r_59183 = ({ Value t129247 = get(here3_59177, NM(103), SITE(88087)); (num(t129247) * (1.0 - num(get(here3_59177, NM(889), SITE(88088))))); }); double sn_59184 = ({ Value t129248 = get(here3_59177, NM(103), SITE(88089)); (num(t129248) * num(get(here3_59177, NM(889), SITE(88090)))); });
Value heavy_59185 = ({ const Value t129249[] = {here3_59177}; call(G.heavyOf_1486, undefined, t129249, uint32_t(1)); }); Value sand3_59186 = get(here3_59177, NM(189), SITE(88091)); Value fog_59187 = ({ const Value t129250[] = {get(here3_59177, NM(1147), SITE(88092)), Value(0.15), Value(0.8)}; call(G.ease_225, undefined, t129250, uint32_t(3)); });
(void)({ const Value t129251 = heavy_59185; set(self, NM(593), t129251, SITE(88093)); t129251; });
(void)({ const Value t129252 = fog_59187; set(self, NM(836), t129252, SITE(88094)); t129252; });
(void)({ day17_59182; undefined; });
(void)({ r_59183; undefined; });
(void)({ sand3_59186; undefined; });
(void)({ const Value t129253 = get(here3_59177, NM(665), SITE(88095)); set(self, NM(2932), t129253, SITE(88096)); t129253; });
(void)({ const double t129257 = ({ double t129256 = Jpow(num(({ const Value t129254[] = {Value((({ double t129255 = std::fabs(num(get(here3_59177, NM(273), SITE(88097)))); Jmax(t129255, (0.5 * num(get(here3_59177, NM(319), SITE(88098))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_222, undefined, t129254, uint32_t(3)); })), 1.3); (t129256 * (less(get(here3_59177, NM(273), SITE(88099)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2268), Value(t129257), SITE(88100)); t129257; });
(void)({ const double t129258 = sn_59184; set(self, NM(2933), Value(t129258), SITE(88101)); t129258; });
(void)({ const Value t129260 = ({ const Value t129259 = get(here3_59177, NM(1169), SITE(88102)); truthy(t129259) ? t129259 : Value(0.0); }); set(self, NM(1169), t129260, SITE(88103)); t129260; });
{
Value q2_59188 = get(get(get(get(self, NM(4), SITE(88104)), NM(410), SITE(88105)), NM(364), SITE(88106)), NM(252), SITE(88107));
(void)({ const double t129262 = (1.0 + (num(({ const Value t129261[] = {q2_59188, Value(2.0), Value(22.0)}; call(G.ease_225, undefined, t129261, uint32_t(3)); })) * 0.9)); set(self, NM(1413), Value(t129262), SITE(88108)); t129262; });
(void)({ const double t129264 = (1.1 * num(({ const Value t129263[] = {q2_59188, Value(2.0), Value(24.0)}; call(G.ease_225, undefined, t129263, uint32_t(3)); }))); set(self, NM(380), Value(t129264), SITE(88109)); t129264; });
}
(void)({ const Value t129265 = get(self, NM(1041), SITE(88110)); ({ const Value t129266[] = {dt_59181, here3_59177}; invoke(t129265, NM(2410), SITE(88111), t129266, uint32_t(2)); }); });
(void)({ const bool t129267 = true; set(self, NM(1273), Value(t129267), SITE(88112)); t129267; });
return undefined;
}
// wrap2 50804
double f9476(double v_59723, double from4_59724, double n3_59725) { 
return (from4_59724 + Jmod((Jmod((v_59723 - from4_59724), n3_59725) + n3_59725), n3_59725));
}
// drops 50818
Value w9480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59744 = c[0]; Value A3_59745 = c[1]; 
const Value t130258 = K_59744; needObject(t130258); Value c2_59746 = get(t130258, NM(128), SITE(89026)); Value box10_59747 = get(t130258, NM(82), SITE(89027)); Value t130259 = get(t130258, NM(4), SITE(89028)); if (t130259.undef()) t130259 = get(box10_59747, NM(4), SITE(89029)); Value w_59748 = t130259; Value css12_59749 = get(t130258, NM(233), SITE(89030)); Value mixc16_59750 = get(t130258, NM(234), SITE(89031)); Value L3_59751 = get(t130258, NM(171), SITE(89032)); Value here3_59752 = get(t130258, NM(120), SITE(89033)); Value f3_59753 = get(t130258, NM(181), SITE(89034)); Value dz_59754 = get(t130258, NM(285), SITE(89035)); Value vel_59755 = get(t130258, NM(1402), SITE(89036)); Value WHITE32_59756 = get(t130258, NM(1023), SITE(89037)); Value LAMP7_59757 = get(t130258, NM(1330), SITE(89038)); Value PX_59758 = get(t130258, NM(296), SITE(89039)); Value PY_59759 = get(t130258, NM(297), SITE(89040)); Value world_59760 = get(t130258, NM(119), SITE(89041)); Value time_59761 = get(t130258, NM(123), SITE(89042)); Value v_59762 = get(t130258, NM(167), SITE(89043)); Value r_59763 = get(here3_59752, NM(103), SITE(89044)); Value q2_59764 = get(here3_59752, NM(889), SITE(89045)); Value W_2_59765 = get(box10_59747, NM(4), SITE(89046)); Value H6_59766 = get(box10_59747, NM(182), SITE(89047)); double big3_59767 = ({ double t130260 = std::sqrt(((num(W_2_59765) * num(H6_59766)) / 100000.0)); (t130260 * num(get(self, NM(895), SITE(89048)))); });
(void)({ w_59748; undefined; });
(void)({ v_59762; undefined; });
Value own8_59768 = ({ const Value t130261 = get(get(K_59744, NM(121), SITE(89049)), NM(167), SITE(89050)); truthy(t130261) ? t130261 : Value(0.0); }); Value speed_59769 = ({ Value t130264 = ({ const Value t130262 = self; ({ const Value t130263[] = {own8_59768}; invoke(t130262, NM(1125), SITE(89051), t130263, uint32_t(1)); }); }); add(t130264, get(here3_59752, NM(273), SITE(89052))); }); double climb_59770 = (num(own8_59768) * num(({ const Value t130265 = get(here3_59752, NM(391), SITE(89053)); truthy(t130265) ? t130265 : Value(0.0); }))); Value sky2_59771 = ({ const Value t130266 = self; ({ const Value t130267[] = {K_59744}; invoke(t130266, NM(2944), SITE(89054), t130267, uint32_t(1)); }); });
(void)({ vel_59755; undefined; });
(void)({ W_2_59765; undefined; });
if (less(q2_59764, Value(0.97), 0)) {
{
double a2_59775 = (num(r_59763) * (1.0 - num(q2_59764))); double fall3_59776 = 8.5; Value expo_59777 = ({ const Value t130270 = ({ const Value t130268[] = {Value((1.15 * num(({ const Value t130269 = get(self, NM(958), SITE(89055)); truthy(t130269) ? t130269 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_222, undefined, t130268, uint32_t(3)); }); set(self, NM(2945), t130270, SITE(89056)); t130270; });
for (Walk t130271(listed({listed({Value(((40.0 + (200.0 * a2_59775)) * big3_59767)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_59775)) * big3_59767) * num(({ const Value t130273[] = {Value(a2_59775), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t130273, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_59775))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_59775)) * big3_59767) * num(({ const Value t130274[] = {Value(a2_59775), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t130274, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_59775))), Value(1.3)})})); t130271.next();) { const Value t130272 = listOf(t130271.now()); Value n4_59780 = element(t130272, 0.0); Value z0_59781 = element(t130272, 1.0); Value z1_59782 = element(t130272, 2.0); Value al_59783 = element(t130272, 3.0); Value lw_59784 = element(t130272, 4.0);
{
(void)({ const Value t130275 = c2_59746; invoke(t130275, NM(159), SITE(89057), nullptr, uint32_t(0)); });
double N8_59785 = Jround((num(n4_59780) * num(({ const Value t130276 = sky2_59771; ({ const Value t130277[] = {Value((num(add(z0_59781, z1_59782)) / 2.0))}; invoke(t130276, NM(1615), SITE(89058), t130277, uint32_t(1)); }); }))));
{ double i_59786 = 0.0;
for (; (i_59786 < N8_59785); (i_59786 = (i_59786 + 1.0))) {
{
double k_59787 = (0.78 + (0.44 * num(({ const Value t130279[] = {Value(14.0), Value(i_59786), z0_59781}; call(G.hash_226, undefined, t130279, uint32_t(3)); })))); Value p_59788 = ({ const Value t130280 = sky2_59771; ({ const Value t130281[] = {add(z0_59781, Value(({ double t130283 = (num(z1_59782) - num(z0_59781)); (t130283 * num(({ const Value t130282[] = {Value(12.0), Value(i_59786), z0_59781}; call(G.hash_226, undefined, t130282, uint32_t(3)); }))); }))), ({ const Value t130284[] = {Value(13.0), Value(i_59786), z0_59781}; call(G.hash_226, undefined, t130284, uint32_t(3)); }), add(Value((i_59786 * 200.0)), z0_59781), Value(k_59787), Value(0.0), Value(0.0)}; invoke(t130280, NM(53), SITE(89059), t130281, uint32_t(6)); }); });
if (!truthy(p_59788)) {
continue;
}
double dx_59789 = ({ double t130285 = (num(speed_59769) * num(expo_59777)); (t130285 * num(get(p_59788, NM(235), SITE(89060)))); }); double dy_59790 = ({ double t130286 = (((fall3_59776 * k_59787) + climb_59770) * num(expo_59777)); (t130286 * num(get(p_59788, NM(235), SITE(89061)))); }); Value q3_59791 = ({ const Value t130287[] = {Value(dx_59789), Value(dy_59790), Value(84.0)}; call(G.cut_1479, undefined, t130287, uint32_t(3)); });
(void)({ const Value t130288 = c2_59746; ({ const Value t130289[] = {get(p_59788, NM(7), SITE(89062)), get(p_59788, NM(8), SITE(89063))}; invoke(t130288, NM(166), SITE(89064), t130289, uint32_t(2)); }); });
(void)({ const Value t130290 = c2_59746; ({ const Value t130291[] = {({ Value t130292 = get(p_59788, NM(7), SITE(89065)); add(t130292, Value((dx_59789 * num(q3_59791)))); }), Value(({ Value t130293 = get(p_59788, NM(8), SITE(89066)); (num(t130293) - (dy_59790 * num(q3_59791))); }))}; invoke(t130290, NM(165), SITE(89067), t130291, uint32_t(2)); }); });
}
} }
(void)({ const Value t130296 = ({ const Value t130294[] = {({ const Value t130295[] = {get(L3_59751, NM(48), SITE(89068)), WHITE32_59756, Value(0.4)}; call(mixc16_59750, undefined, t130295, uint32_t(3)); }), Value((num(al_59783) * (0.65 + (0.5 * a2_59775))))}; call(css12_59749, undefined, t130294, uint32_t(2)); }); set(c2_59746, NM(158), t130296, SITE(89069)); t130296; });
(void)({ const Value t130297 = lw_59784; set(c2_59746, NM(162), t130297, SITE(89070)); t130297; });
(void)({ const Value t130298 = c2_59746; invoke(t130298, NM(163), SITE(89071), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_59745, NM(258), SITE(89072)), Value(0.02), 1) && less(get(L3_59751, NM(203), SITE(89073)), Value(0.02), 1))) {
{
double n4_59792 = Jround((230.0 * a2_59775)); Value X_59793 = ({ Value t130299 = get(K_59744, NM(846), SITE(89074)); add(t130299, Value((num(get(A3_59745, NM(58), SITE(89075))) * 0.5))); }); double G16_59794 = 22.0; double U2_59795 = 3.2;
(void)({ const Value t130300 = c2_59746; invoke(t130300, NM(159), SITE(89076), nullptr, uint32_t(0)); });
{ double i_59796 = 0.0;
for (; (i_59796 < n4_59792); (i_59796 = (i_59796 + 1.0))) {
{
const Value t130304 = listOf(({ const Value t130302[] = {({ const Value t130303[] = {Value(15.0), Value(i_59796)}; call(G.hash_226, undefined, t130303, uint32_t(2)); }), Value(G16_59794), add(get(self, NM(1192), SITE(89077)), X_59793)}; call(G.pass_1477, undefined, t130302, uint32_t(3)); })); Value d_59797 = element(t130304, 0.0); Value j_59798 = element(t130304, 1.0); double k_59799 = (0.78 + (0.44 * num(({ const Value t130305[] = {Value(16.0), Value(i_59796)}; call(G.hash_226, undefined, t130305, uint32_t(2)); })))); const Value t130308 = listOf(({ const Value t130306[] = {({ const Value t130307[] = {Value(17.0), Value(i_59796), j_59798}; call(G.hash_226, undefined, t130307, uint32_t(3)); }), Value(U2_59795), Value((num(get(self, NM(1930), SITE(89078))) * k_59799))}; call(G.pass_1477, undefined, t130306, uint32_t(3)); })); Value u_59800 = element(t130308, 0.0);
if (((less(d_59797, Value(0.3), 0) || ({ Value t130311 = ({ const Value t130309[] = {Value(19.0), Value(i_59796)}; call(G.hash_226, undefined, t130309, uint32_t(2)); }); less(t130311, ({ const Value t130310[] = {d_59797, Value(5.0), Value(G16_59794)}; call(G.ease_225, undefined, t130310, uint32_t(3)); }), 0); })) || less(u_59800, Value((0.7 + (0.1 * num(d_59797)))), 1))) {
continue;
}
Value z_59801 = ({ Value t130313 = get(A3_59745, NM(1401), SITE(89079)); add(t130313, Value((3.0 * (num(({ const Value t130312[] = {Value(18.0), Value(i_59796)}; call(G.hash_226, undefined, t130312, uint32_t(2)); })) - 0.5)))); }); double m3_59802 = (num(f3_59753) / num(add(z_59801, dz_59754))); Value x_59803 = ({ const Value t130314[] = {add(X_59793, d_59797), z_59801}; call(PX_59758, undefined, t130314, uint32_t(2)); }); Value y_59804 = ({ const Value t130315[] = {add(({ const Value t130316 = world_59760; ({ const Value t130317[] = {add(X_59793, d_59797)}; invoke(t130316, NM(40), SITE(89080), t130317, uint32_t(1)); }); }), u_59800), z_59801}; call(PY_59759, undefined, t130315, uint32_t(2)); }); double dx_59805 = ((num(speed_59769) * 0.014) * m3_59802); double dy_59806 = (((fall3_59776 * k_59799) * 0.014) * m3_59802); Value q3_59807 = ({ const Value t130318[] = {Value(dx_59805), Value(dy_59806), Value(15.0)}; call(G.cut_1479, undefined, t130318, uint32_t(3)); });
(void)({ const Value t130319 = c2_59746; ({ const Value t130320[] = {x_59803, y_59804}; invoke(t130319, NM(166), SITE(89081), t130320, uint32_t(2)); }); });
(void)({ const Value t130321 = c2_59746; ({ const Value t130322[] = {add(x_59803, Value((dx_59805 * num(q3_59807)))), Value((num(y_59804) - (dy_59806 * num(q3_59807))))}; invoke(t130321, NM(165), SITE(89082), t130322, uint32_t(2)); }); });
}
} }
(void)({ const Value t130325 = ({ const Value t130323[] = {LAMP7_59757, Value(({ double t130324 = (0.5 * num(get(L3_59751, NM(203), SITE(89083)))); (t130324 * Jmin(1.0, num(get(A3_59745, NM(258), SITE(89084))))); }))}; call(css12_59749, undefined, t130323, uint32_t(2)); }); set(c2_59746, NM(158), t130325, SITE(89085)); t130325; });
(void)({ const double t130326 = 1.0; set(c2_59746, NM(162), Value(t130326), SITE(89086)); t130326; });
(void)({ const Value t130327 = c2_59746; invoke(t130327, NM(163), SITE(89087), nullptr, uint32_t(0)); });
}
}
double P14_59778 = (((num(w_59748) * 62.0) / num(f3_59753)) + 6.0); double n3_59779 = Jround((((74.0 * a2_59775) * big3_59767) * Jmax(1.0, (P14_59778 / ({ Value t130328 = get(K_59744, NM(118), SITE(89088)); (num(t130328) - num(get(K_59744, NM(117), SITE(89089)))); })))));
if ((n3_59779 > 2.0)) {
{
(void)({ const Value t130329 = c2_59746; invoke(t130329, NM(159), SITE(89090), nullptr, uint32_t(0)); });
{ double i_59808 = 0.0;
for (; (i_59808 < n3_59779); (i_59808 = (i_59808 + 1.0))) {
{
Value u_59809 = ({ double t130332 = (num(time_59761) * 7.0); add(Value(t130332), ({ const Value t130331[] = {Value(18.0), Value(i_59808)}; call(G.hash_226, undefined, t130331, uint32_t(2)); })); }); double j_59810 = std::floor(num(u_59809)); double e_59811 = (num(u_59809) - j_59810); double z_59812 = (27.0 + (8.4 * num(({ const Value t130333[] = {Value(19.0), Value(i_59808), Value(j_59810)}; call(G.hash_226, undefined, t130333, uint32_t(3)); })))); Value X_59813 = ({ Value t130336 = get(K_59744, NM(117), SITE(89091)); add(t130336, Value(Jmod((Jmod(({ double t130335 = (num(({ const Value t130334[] = {Value(20.0), Value(i_59808), Value(j_59810)}; call(G.hash_226, undefined, t130334, uint32_t(3)); })) * P14_59778); (t130335 - num(get(K_59744, NM(117), SITE(89092)))); }), P14_59778) + P14_59778), P14_59778))); }); Value x_59814 = ({ const Value t130337[] = {X_59813, Value(z_59812)}; call(PX_59758, undefined, t130337, uint32_t(2)); }); Value y_59815 = (truthy(get(K_59744, NM(423), SITE(89096))) ? ({ const Value t130338[] = {element(get(K_59744, NM(423), SITE(89093)), 1.0), element(get(K_59744, NM(423), SITE(89094)), 0.0), Value(((z_59812 - 27.0) / 8.4))}; call(G.mix3_223, undefined, t130338, uint32_t(3)); }) : ({ const Value t130339[] = {({ const Value t130340 = world_59760; ({ const Value t130341[] = {X_59813}; invoke(t130340, NM(40), SITE(89095), t130341, uint32_t(1)); }); }), Value(z_59812)}; call(PY_59759, undefined, t130339, uint32_t(2)); }));
(void)({ const Value t130342 = c2_59746; ({ const Value t130343[] = {Value((num(x_59814) - (1.6 * e_59811))), Value((num(y_59815) - (1.8 * e_59811)))}; invoke(t130342, NM(166), SITE(89097), t130343, uint32_t(2)); }); });
(void)({ const Value t130344 = c2_59746; ({ const Value t130345[] = {Value((num(x_59814) - 0.4)), y_59815}; invoke(t130344, NM(165), SITE(89098), t130345, uint32_t(2)); }); });
(void)({ const Value t130346 = c2_59746; ({ const Value t130347[] = {add(x_59814, Value((1.6 * e_59811))), Value((num(y_59815) - (1.8 * e_59811)))}; invoke(t130346, NM(165), SITE(89099), t130347, uint32_t(2)); }); });
}
} }
(void)({ const Value t130350 = ({ const Value t130348[] = {({ const Value t130349[] = {get(L3_59751, NM(48), SITE(89100)), WHITE32_59756, Value(0.5)}; call(mixc16_59750, undefined, t130349, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_59775))))}; call(css12_59749, undefined, t130348, uint32_t(2)); }); set(c2_59746, NM(158), t130350, SITE(89101)); t130350; });
(void)({ const double t130351 = 0.7; set(c2_59746, NM(162), Value(t130351), SITE(89102)); t130351; });
(void)({ const Value t130352 = c2_59746; invoke(t130352, NM(163), SITE(89103), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_59764, Value(0.03), 1)) {
{
double a2_59816 = (num(r_59763) * num(q2_59764)); Value st4_59817 = get(here3_59752, NM(1181), SITE(89104)); Value expo_59818 = ({ const Value t130355 = ({ const Value t130353[] = {Value((1.05 * num(({ const Value t130354 = get(self, NM(958), SITE(89105)); truthy(t130354) ? t130354 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_59817)))), Value(0.036)}; call(G.clamp4_222, undefined, t130353, uint32_t(3)); }); set(self, NM(2945), t130355, SITE(89106)); t130355; }); double fall3_59819 = (less(q2_59764, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_59764)) * num(st4_59817))) : 8.5);
Value snow2_59820 = ({ const Value t130356[] = {({ const Value t130357[] = {get(L3_59751, NM(274), SITE(89107)), WHITE32_59756, Value(0.5)}; call(mixc16_59750, undefined, t130357, uint32_t(3)); }), WHITE32_59756, Value((0.3 + (0.5 * num(get(L3_59751, NM(263), SITE(89108))))))}; call(mixc16_59750, undefined, t130356, uint32_t(3)); }); double lit6_59821 = (0.55 + (0.45 * Jmax(num(get(L3_59751, NM(263), SITE(89109))), 0.4)));
(void)({ const Value t130358 = TX(82); set(c2_59746, NM(157), t130358, SITE(89110)); t130358; });
for (Walk t130359(listed({listed({Value(((60.0 + (270.0 * a2_59816)) * big3_59767)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_59816)) * big3_59767)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_59816)) * big3_59767)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t130359.next();) { const Value t130360 = listOf(t130359.now()); Value n3_59822 = element(t130360, 0.0); Value z0_59823 = element(t130360, 1.0); Value z1_59824 = element(t130360, 2.0); Value size2_59825 = element(t130360, 3.0); Value al_59826 = element(t130360, 4.0);
{
double N8_59827 = Jround((num(n3_59822) * num(({ const Value t130361 = sky2_59771; ({ const Value t130362[] = {Value((num(add(z0_59823, z1_59824)) / 2.0))}; invoke(t130361, NM(1615), SITE(89111), t130362, uint32_t(1)); }); })))); double len2_59828 = ({ double t130363 = ((Jhypot(num(speed_59769), (fall3_59819 + climb_59770)) * num(expo_59818)) * num(f3_59753)); (t130363 / num(add(Value((num(add(z0_59823, z1_59824)) / 2.0)), dz_59754))); });
{ double e_59829 = 0.0;
for (; (e_59829 < 3.0); (e_59829 = (e_59829 + 1.0))) {
{
double w2_59830 = (num(size2_59825) * num(({ Value t130365 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t130365, e_59829); })));
(void)({ const Value t130366 = c2_59746; invoke(t130366, NM(159), SITE(89112), nullptr, uint32_t(0)); });
{ double i_59831 = e_59829;
for (; (i_59831 < N8_59827); (void)(i_59831 = (i_59831 + 3.0))) {
{
Value k_59832 = ({ Value t130370 = ({ Value t130368 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t130368, e_59829); }); add(t130370, Value((0.2 * (num(({ const Value t130369[] = {Value(35.0), Value(i_59831)}; call(G.hash_226, undefined, t130369, uint32_t(2)); })) - 0.5)))); }); Value p_59833 = ({ const Value t130371 = sky2_59771; ({ const Value t130372[] = {add(z0_59823, Value(({ double t130374 = (num(z1_59824) - num(z0_59823)); (t130374 * num(({ const Value t130373[] = {Value(32.0), Value(i_59831), z0_59823}; call(G.hash_226, undefined, t130373, uint32_t(3)); }))); }))), ({ const Value t130375[] = {Value(33.0), Value(i_59831), z0_59823}; call(G.hash_226, undefined, t130375, uint32_t(3)); }), add(add(Value((i_59831 * 200.0)), z0_59823), Value(7.0)), k_59832, Value((std::sin(({ double t130377 = (num(time_59761) * (0.8 + (0.6 * num(({ const Value t130376[] = {Value(36.0), Value(i_59831)}; call(G.hash_226, undefined, t130376, uint32_t(2)); }))))); (t130377 + i_59831); })) * 0.5)), Value((std::sin(({ double t130379 = (num(time_59761) * (0.7 + (0.5 * num(({ const Value t130378[] = {Value(37.0), Value(i_59831)}; call(G.hash_226, undefined, t130378, uint32_t(2)); }))))); (t130379 + (i_59831 * 1.7)); })) * 0.3))}; invoke(t130371, NM(53), SITE(89113), t130372, uint32_t(6)); }); });
if (!truthy(p_59833)) {
continue;
}
double dx_59834 = ({ double t130380 = (num(speed_59769) * num(expo_59818)); (t130380 * num(get(p_59833, NM(235), SITE(89114)))); }); double dy_59835 = ({ double t130381 = (((fall3_59819 * num(k_59832)) + climb_59770) * num(expo_59818)); (t130381 * num(get(p_59833, NM(235), SITE(89115)))); }); Value l_59836 = ({ const Value t130382[] = {Value(dx_59834), Value(dy_59835), Value(42.0)}; call(G.cut_1479, undefined, t130382, uint32_t(3)); });
(void)({ const Value t130383 = c2_59746; ({ const Value t130384[] = {Value((num(get(p_59833, NM(7), SITE(89116))) - 0.01)), get(p_59833, NM(8), SITE(89117))}; invoke(t130383, NM(166), SITE(89118), t130384, uint32_t(2)); }); });
(void)({ const Value t130385 = c2_59746; ({ const Value t130386[] = {({ Value t130387 = get(p_59833, NM(7), SITE(89119)); add(t130387, Value((dx_59834 * num(l_59836)))); }), Value(({ Value t130388 = get(p_59833, NM(8), SITE(89120)); (num(t130388) - (dy_59835 * num(l_59836))); }))}; invoke(t130385, NM(165), SITE(89121), t130386, uint32_t(2)); }); });
}
} }
(void)({ const Value t130391 = ({ const Value t130389[] = {snow2_59820, Value(({ double t130390 = (num(al_59826) * lit6_59821); (t130390 * f9481(w2_59830, len2_59828)); }))}; call(css12_59749, undefined, t130389, uint32_t(2)); }); set(c2_59746, NM(158), t130391, SITE(89122)); t130391; });
(void)({ const double t130392 = w2_59830; set(c2_59746, NM(162), Value(t130392), SITE(89123)); t130392; });
(void)({ const Value t130393 = c2_59746; invoke(t130393, NM(163), SITE(89124), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t130394 = TX(666); set(c2_59746, NM(157), t130394, SITE(89125)); t130394; });
if ((less(get(A3_59745, NM(258), SITE(89126)), Value(0.02), 1) && less(get(L3_59751, NM(203), SITE(89127)), Value(0.02), 1))) {
{
double n3_59837 = Jround((260.0 * a2_59816)); Value X02_59838 = ({ Value t130395 = get(K_59744, NM(846), SITE(89128)); add(t130395, Value((num(get(A3_59745, NM(58), SITE(89129))) * 0.5))); }); double G16_59839 = 26.0; double U2_59840 = 3.4; double trail3_59841 = ({ double t130396 = (num(speed_59769) * num(expo_59818)); (t130396 * num(get(A3_59745, NM(846), SITE(89130)))); });
(void)({ const Value t130397 = TX(82); set(c2_59746, NM(157), t130397, SITE(89131)); t130397; });
for (Walk t130398(listed({Value(0.0), Value(1.0)})); t130398.next();) { Value far7_59842 = t130398.now();
{
(void)({ const Value t130399 = c2_59746; invoke(t130399, NM(159), SITE(89132), nullptr, uint32_t(0)); });
{ double i_59844 = 0.0;
for (; (i_59844 < n3_59837); (i_59844 = (i_59844 + 1.0))) {
{
const Value t130405 = listOf(({ const Value t130401[] = {({ const Value t130402[] = {Value(15.0), Value(i_59844)}; call(G.hash_226, undefined, t130402, uint32_t(2)); }), Value(G16_59839), add(Value(({ Value t130404 = get(self, NM(1192), SITE(89133)); (num(t130404) - (std::sin(({ double t130403 = (num(time_59761) * 1.1); (t130403 + i_59844); })) * 0.3)); })), X02_59838)}; call(G.pass_1477, undefined, t130401, uint32_t(3)); })); Value d_59845 = element(t130405, 0.0); Value j_59846 = element(t130405, 1.0);
if ((({ bool t130406 = less(d_59845, Value(11.0), 1); !(t130406 == !!truthy(far7_59842)); }) || less(d_59845, Value(0.3), 0))) {
continue;
}
if (({ Value t130409 = ({ const Value t130407[] = {Value(19.0), Value(i_59844)}; call(G.hash_226, undefined, t130407, uint32_t(2)); }); less(t130409, Value((0.5 * num(({ const Value t130408[] = {d_59845, Value(3.0), Value(24.0)}; call(G.ease_225, undefined, t130408, uint32_t(3)); })))), 0); })) {
continue;
}
double k_59847 = (0.8 + (0.4 * num(({ const Value t130410[] = {Value(18.0), Value(i_59844)}; call(G.hash_226, undefined, t130410, uint32_t(2)); })))); const Value t130413 = listOf(({ const Value t130411[] = {({ const Value t130412[] = {Value(17.0), Value(i_59844), j_59846}; call(G.hash_226, undefined, t130412, uint32_t(3)); }), Value(U2_59840), Value((num(get(self, NM(1930), SITE(89134))) * k_59847))}; call(G.pass_1477, undefined, t130411, uint32_t(3)); })); Value u_59848 = element(t130413, 0.0);
if (less(u_59848, Value((0.75 + (0.1 * num(d_59845)))), 1)) {
continue;
}
Value z_59849 = ({ Value t130415 = get(A3_59745, NM(1401), SITE(89135)); add(t130415, Value((3.0 * (num(({ const Value t130414[] = {Value(16.0), Value(i_59844)}; call(G.hash_226, undefined, t130414, uint32_t(2)); })) - 0.5)))); }); double m3_59850 = (num(f3_59753) / num(add(z_59849, dz_59754))); Value x_59851 = ({ const Value t130416[] = {add(X02_59838, d_59845), z_59849}; call(PX_59758, undefined, t130416, uint32_t(2)); }); Value y_59852 = ({ const Value t130417[] = {add(({ const Value t130418 = world_59760; ({ const Value t130419[] = {add(X02_59838, d_59845)}; invoke(t130418, NM(40), SITE(89136), t130419, uint32_t(1)); }); }), u_59848), z_59849}; call(PY_59759, undefined, t130417, uint32_t(2)); });
double dx_59853 = ((num(speed_59769) * num(expo_59818)) * m3_59850); double dy_59854 = (((fall3_59819 * k_59847) * num(expo_59818)) * m3_59850); Value l_59855 = ({ const Value t130420[] = {Value(dx_59853), Value(dy_59854), Value(26.0)}; call(G.cut_1479, undefined, t130420, uint32_t(3)); });
(void)({ const Value t130421 = c2_59746; ({ const Value t130422[] = {Value((num(x_59851) - 0.01)), y_59852}; invoke(t130421, NM(166), SITE(89137), t130422, uint32_t(2)); }); });
(void)({ const Value t130423 = c2_59746; ({ const Value t130424[] = {add(x_59851, Value((dx_59853 * num(l_59855)))), Value((num(y_59852) - (dy_59854 * num(l_59855))))}; invoke(t130423, NM(165), SITE(89138), t130424, uint32_t(2)); }); });
}
} }
double w2_59843 = (truthy(far7_59842) ? 0.8 : 1.15);
(void)({ const Value t130430 = ({ const Value t130425[] = {({ const Value t130426[] = {LAMP7_59757, WHITE32_59756, Value(0.35)}; call(mixc16_59750, undefined, t130426, uint32_t(3)); }), Value(({ double t130429 = ({ double t130428 = ({ double t130427 = (truthy(far7_59842) ? 0.55 : 0.95); (t130427 * num(get(L3_59751, NM(203), SITE(89139)))); }); (t130428 * Jmin(1.0, num(get(A3_59745, NM(258), SITE(89140))))); }); (t130429 * f9481(w2_59843, trail3_59841)); }))}; call(css12_59749, undefined, t130425, uint32_t(2)); }); set(c2_59746, NM(158), t130430, SITE(89141)); t130430; });
(void)({ const double t130431 = w2_59843; set(c2_59746, NM(162), Value(t130431), SITE(89142)); t130431; });
(void)({ const Value t130432 = c2_59746; invoke(t130432, NM(163), SITE(89143), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130433 = TX(666); set(c2_59746, NM(157), t130433, SITE(89144)); t130433; });
}
}
if (less(st4_59817, Value(0.25), 1)) {
{
Value col_59856 = ({ const Value t130434[] = {get(L3_59751, NM(274), SITE(89145)), WHITE32_59756, Value((0.35 * num(get(L3_59751, NM(263), SITE(89146)))))}; call(mixc16_59750, undefined, t130434, uint32_t(3)); }); double a22_59857 = (a2_59816 * num(({ const Value t130435[] = {st4_59817, Value(0.25), Value(0.8)}; call(G.ease_225, undefined, t130435, uint32_t(3)); })));
{ double i_59858 = 0.0;
for (; (i_59858 < 6.0); (i_59858 = (i_59858 + 1.0))) {
{
double G16_59859 = (70.0 + (40.0 * num(({ const Value t130437[] = {Value(43.0), Value(i_59858)}; call(G.hash_226, undefined, t130437, uint32_t(2)); })))); const Value t130441 = listOf(({ const Value t130438[] = {({ const Value t130439[] = {Value(42.0), Value(i_59858)}; call(G.hash_226, undefined, t130439, uint32_t(2)); }), Value(G16_59859), ({ Value t130440 = get(self, NM(77), SITE(89147)); add(t130440, get(self, NM(1192), SITE(89148))); })}; call(G.pass_1477, undefined, t130438, uint32_t(3)); })); Value d_59860 = element(t130441, 0.0); Value j_59861 = element(t130441, 1.0); double X_59862 = (num(d_59860) - (G16_59859 * 0.4)); double z_59863 = (24.0 + (18.0 * num(({ const Value t130442[] = {Value(41.0), Value(i_59858), j_59861}; call(G.hash_226, undefined, t130442, uint32_t(3)); })))); double m3_59864 = (num(f3_59753) / num(add(Value(z_59863), dz_59754))); Value q3_59865 = ({ const Value t130443[] = {Value(44.0), Value(i_59858), j_59861}; call(G.hash_226, undefined, t130443, uint32_t(3)); });
(void)({ Value t130447 = add(get(A3_59745, NM(1187), SITE(89149)), Value((X_59862 * m3_59864))); Value t130448 = ({ const Value t130444[] = {({ Value t130445 = add(get(here3_59752, NM(40), SITE(89150)), Value(0.3)); add(t130445, Value((0.5 * num(q3_59865)))); }), Value(z_59863)}; call(PY_59759, undefined, t130444, uint32_t(2)); }); double t130449 = ((7.0 + (11.0 * num(q3_59865))) * m3_59864); f1760(c2_59746, t130447, t130448, Value(t130449), Value(((0.6 + (0.8 * num(({ const Value t130446[] = {Value(45.0), Value(i_59858), j_59861}; call(G.hash_226, undefined, t130446, uint32_t(3)); })))) * m3_59864)), col_59856, Value((0.5 * a22_59857))); });
}
} }
}
}
}
}
return undefined;
}
// function 52950
Value w9685(const Call& c) { (void)c;     Value p_60797 = c[0]; Value q3_60798 = c[1]; 
return (({ double t132465 = ({ Value t132463 = get(q3_60798, NM(96), SITE(90438)); (num(t132463) - num(get(q3_60798, NM(95), SITE(90439)))); }); (t132465 > ({ Value t132464 = get(p_60797, NM(96), SITE(90440)); (num(t132464) - num(get(p_60797, NM(95), SITE(90441)))); })); }) ? q3_60798 : p_60797);
}
// across 59265
Value w9806(const Call& c) { Globals& G = *now_; (void)c;     Value K_61382 = c[0]; Value i_61383 = c[1]; Value T4_61384 = c[2]; Value t133658 = c[3]; if (t133658.undef()) t133658 = Value(14.0); Value off3_61385 = t133658; 
Value R3_61386 = ({ const Value t133659[] = {K_61382}; call(G.river3_1763, undefined, t133659, uint32_t(1)); });
if (!truthy(R3_61386)) {
return null;
}
Value z_61387 = add(({ const Value t133660[] = {get(K_61382, NM(119), SITE(91150)), get(i_61383, NM(77), SITE(91151))}; call(G.far2_477, undefined, t133660, uint32_t(2)); }), off3_61385);
if (less(z_61387, Value(210.0), 0)) {
return null;
}
double m3_61388 = ({ Value t133661 = get(K_61382, NM(181), SITE(91152)); (num(t133661) / num(add(z_61387, get(K_61382, NM(285), SITE(91153))))); });
return made(SHAPE(1579), {R3_61386, z_61387, ({ Obj* t133662 = object(4); copyInto(t133662, T4_61384); t133662->put(NM(83), ({ const Value t133663 = K_61382; ({ const Value t133664[] = {get(i_61383, NM(77), SITE(91154)), z_61387}; invoke(t133663, NM(296), SITE(91155), t133664, uint32_t(2)); }); })); t133662->put(NM(8), ({ const Value t133665 = K_61382; ({ const Value t133666[] = {add(get(R3_61386, NM(422), SITE(91156)), Value(1.2)), z_61387}; invoke(t133665, NM(297), SITE(91157), t133666, uint32_t(2)); }); })); t133662->put(NM(235), Value(m3_61388)); Value{t133662}; })});
}
// mat5 60123
Value f9873(Value q2_61962, Value a2_61963, Value css12_61957, Value mixc16_61958, Value K_61955, Value z_61956, Value L3_61959, double dark5_61960) { if (missing(a2_61963)) a2_61963 = Value(1.0); 
return ({ const Value t135235[] = {({ const Value t135236[] = {({ const Value t135237 = K_61955; ({ const Value t135238[] = {z_61956, ({ const Value t135239 = L3_61959; ({ const Value t135240[] = {q2_61962}; invoke(t135239, NM(267), SITE(92100), t135240, uint32_t(1)); }); })}; invoke(t135237, NM(284), SITE(92101), t135238, uint32_t(2)); }); }), get(L3_61959, NM(78), SITE(92102)), Value(dark5_61960)}; call(mixc16_61958, undefined, t135236, uint32_t(3)); }), a2_61963}; call(css12_61957, undefined, t135235, uint32_t(2)); });
}
Value w9873(const Call& c) { (void)c; const Value css12_61957 = c.fn->held_()[0]; const Value mixc16_61958 = c.fn->held_()[1]; const Value K_61955 = c.fn->held_()[2]; const Value z_61956 = c.fn->held_()[3]; const Value L3_61959 = c.fn->held_()[4]; const double dark5_61960 = num(c.fn->held_()[5]); return Value(f9873(c[0], c[1], css12_61957, mixc16_61958, K_61955, z_61956, L3_61959, dark5_61960)); }
// room2 60147
Value w9882(const Call& c) { (void)c;     Value K_61991 = c[0]; Value X_61992 = c[1]; Value wide4_61993 = c[2]; 
return ({ const Value t135285 = get(K_61991, NM(197), SITE(92145)); ({ const Value t135286[] = {Value(function(w9883, "", 1, {X_61992, wide4_61993}, 2))}; invoke(t135285, NM(55), SITE(92146), t135286, uint32_t(1)); }); });
}
// function 60147
Value w9883(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61992 = c.fn->held_()[0]; const Value wide4_61993 = c.fn->held_()[1];  Value q2_61994 = c[0]; 
return ({ const Value t135291 = ({ const bool t135288 = equal(get(q2_61994, NM(56), SITE(92147)), TX(172)); !t135288 ? Value(t135288) : ({ Value t135287 = G.AIR5_1794; element(t135287, get(q2_61994, NM(85), SITE(92148))); }); }); !truthy(t135291) ? t135291 : Value(({ double t135290 = std::fabs((num(X_61992) - num(get(q2_61994, NM(77), SITE(92149))))); less(Value(t135290), add(({ Value t135289 = G.AIR5_1794; element(t135289, get(q2_61994, NM(85), SITE(92150))); }), wide4_61993), 0); })); });
}
// function 60191
Value w9894(const Call& c) { (void)c;     Value a2_62050 = c[0]; Value b_62051 = c[1]; 
return Value(({ Value t135446 = element(b_62051, 0.0); (num(t135446) - num(element(a2_62050, 0.0))); }));
}
// behind2 60459
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K_62163 = c[0]; 
for (Walk t135804(get(K_62163, NM(197), SITE(92460))); t135804.next();) { Value i_62164 = t135804.now();
if (equal(get(i_62164, NM(56), SITE(92461)), TX(172))) {
{
if (equal(get(i_62164, NM(85), SITE(92462)), TX(7239))) {
(void)({ const Value t135805[] = {K_62163, i_62164, Value(7.0), Value(100.0)}; call(G.lift_1799, undefined, t135805, uint32_t(4)); });
}
}
}
}
return undefined;
}
// day2 60876
Value w9977(const Call& c) { (void)c;     Value e_62428 = c[0]; 
return Value(less(get(e_62428, NM(203), SITE(92753)), Value(0.6), 0));
}
// wrestling 61388
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K_62623 = c[0]; Value q2_62624 = c[1]; Value T4_62625 = c[2]; 
if (!truthy(({ const Value t136642[] = {K_62623}; call(G.out4_1856, undefined, t136642, uint32_t(1)); }))) {
return undefined;
}
Value P14_62626 = f126(K_62623, T4_62625, undefined);
(void)({ const Value t136643 = P14_62626; ({ const Value t136644[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t136643, NM(248), SITE(92991), t136644, uint32_t(5)); }); });
{ double e_62628 = 0.0;
for (; (e_62628 < 9.0); (e_62628 = (e_62628 + 1.0))) {
(void)({ const Value t136646[] = {K_62623, q2_62624, Value(({ double t136647 = ((-8.0) + (e_62628 * 0.8)); (t136647 + ((e_62628 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1288), {Value(((e_62628 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_62623, NM(123), SITE(92992))), 9.0) > 7.4) ? TX(959) : ((Jmod(e_62628, 3.0) == 0.0) ? TX(866) : TX(61)))}), Value(e_62628)}; call(G.one3_1859, undefined, t136646, uint32_t(5)); });
} }
double u_62627 = (std::sin((num(get(K_62623, NM(123), SITE(92993))) * 1.1)) * 0.25);
(void)({ const Value t136648 = K_62623; ({ const Value t136649[] = {Value(((num(get(q2_62624, NM(77), SITE(92994))) - 0.42) + u_62627)), get(q2_62624, NM(108), SITE(92995)), ({ Obj* t136650 = object(5); copyInto(t136650, ({ const Value t136651 = K_62623; ({ const Value t136652[] = {get(q2_62624, NM(110), SITE(92996))}; invoke(t136651, NM(353), SITE(92997), t136652, uint32_t(1)); }); })); t136650->put(NM(130), TX(7369)); t136650->put(NM(131), TX(7370)); t136650->put(NM(114), Value(1.0)); t136650->put(NM(113), TX(625)); Value{t136650}; })}; invoke(t136648, NM(125), SITE(92998), t136649, uint32_t(3)); }); });
(void)({ const Value t136653 = K_62623; ({ const Value t136654[] = {add(add(get(q2_62624, NM(77), SITE(92999)), Value(0.5)), Value(u_62627)), get(q2_62624, NM(108), SITE(93000)), ({ Obj* t136655 = object(5); copyInto(t136655, ({ const Value t136656 = K_62623; ({ const Value t136657[] = {add(get(q2_62624, NM(110), SITE(93001)), Value(4.0))}; invoke(t136656, NM(353), SITE(93002), t136657, uint32_t(1)); }); })); t136655->put(NM(130), TX(7371)); t136655->put(NM(131), TX(7370)); t136655->put(NM(114), Value((-1.0))); t136655->put(NM(113), TX(625)); Value{t136655}; })}; invoke(t136653, NM(125), SITE(93003), t136654, uint32_t(3)); }); });
return undefined;
}
// kerbstones 61513
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value K_62697 = c[0]; Value q2_62698 = c[1]; Value T4_62699 = c[2]; 
Value P14_62700 = f126(K_62697, T4_62699, undefined);
{ double e_62701 = 0.0;
for (; (e_62701 < 12.0); (e_62701 = (e_62701 + 1.0))) {
{
const Value t136789 = listOf(({ const Value t136786 = T4_62699; ({ const Value t136787[] = {({ Value t136788 = get(q2_62698, NM(77), SITE(93078)); add(t136788, Value(((e_62701 - 5.5) * 3.2))); })}; invoke(t136786, NM(53), SITE(93079), t136787, uint32_t(1)); }); })); Value x_62702 = element(t136789, 0.0); Value y_62703 = element(t136789, 1.0); Value Q2_62704 = f126(K_62697, ({ Obj* t136790 = object(3); copyInto(t136790, T4_62699); t136790->put(NM(7), x_62702); t136790->put(NM(8), y_62703); Value{t136790}; }), undefined); double h4_62705 = (0.75 + (0.2 * num(({ const Value t136791[] = {get(q2_62698, NM(110), SITE(93080)), Value(e_62701)}; call(G.hash_226, undefined, t136791, uint32_t(2)); }))));
(void)({ const Value t136792 = Q2_62704; ({ const Value t136793[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_62705 * 0.8))}), listed({Value((-0.1)), Value(h4_62705)}), listed({Value(0.12), Value((h4_62705 * 0.98))}), listed({Value(0.22), Value((h4_62705 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t136792, NM(245), SITE(93081), t136793, uint32_t(2)); }); });
if (less(get(K_62697, NM(332), SITE(93082)), Value(0.3), 1)) {
(void)({ const Value t136794 = Q2_62704; ({ const Value t136795[] = {Value((-0.2)), Value((h4_62705 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t136794, NM(82), SITE(93083), t136795, uint32_t(6)); }); });
}
}
} }
(void)({ P14_62700; undefined; });
return undefined;
}
// function 61524
Value w10047(const Call& c) { (void)c;   const Value K_62706 = c.fn->held_()[0]; const Value q2_62707 = c.fn->held_()[1];  Value X_62709 = c[0]; 
return ({ const Value t136801 = get(K_62706, NM(78), SITE(93089)); ({ const Value t136802[] = {X_62709, get(q2_62707, NM(108), SITE(93090))}; invoke(t136801, NM(53), SITE(93091), t136802, uint32_t(2)); }); });
}
// shown 62672
Value w10142(const Call& c) { (void)c;     Value K_63082 = c[0]; Value a2_63083 = c[1]; Value draw4_63084 = c[2]; 
if (less(a2_63083, Value(0.015), 0)) {
return undefined;
}
Value was_63085 = get(get(K_63082, NM(128), SITE(93475)), NM(45), SITE(93476));
(void)({ Value t137513 = get(K_63082, NM(128), SITE(93477)); ({ const double t137512 = (num(was_63085) * num(a2_63083)); set(t137513, NM(45), Value(t137512), SITE(93478)); t137512; }); });
(void)call(draw4_63084, undefined, nullptr, uint32_t(0));
(void)({ const Value t137514 = was_63085; set(get(K_63082, NM(128), SITE(93479)), NM(45), t137514, SITE(93480)); t137514; });
return undefined;
}
// straight 63257
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_63421 = c[0]; Value q2_63422 = c[1]; Value T4_63423 = c[2]; 
return ({ const Value t138865[] = {K_63421, get(T4_63423, NM(7), SITE(94326)), get(T4_63423, NM(8), SITE(94327)), get(T4_63423, NM(235), SITE(94328)), get(T4_63423, NM(239), SITE(94329))}; call(G.pen4_1892, undefined, t138865, uint32_t(5)); });
}
// runs 63971
Value w10288(const Call& c) { (void)c;     Value N8_63922 = c[0]; Value on13_63923 = c[1]; Value f3_63924 = c[2]; 
double a2_63925 = (-1.0);
{ double i_63926 = 0.0;
for (; less(Value(i_63926), N8_63922, 2); (i_63926 = (i_63926 + 1.0))) {
{
Value q2_63927 = ({ const bool t139981 = less(Value(i_63926), N8_63922, 0); !t139981 ? Value(t139981) : ({ const Value t139980[] = {Value(i_63926)}; call(on13_63923, undefined, t139980, uint32_t(1)); }); });
if (truthy(({ const Value t139982 = q2_63927; !truthy(t139982) ? t139982 : Value((a2_63925 < 0.0)); }))) {
(void)(a2_63925 = i_63926);
}
if (truthy(({ const Value t139983 = q2_63927; truthy(t139983) ? t139983 : Value((a2_63925 < 0.0)); }))) {
continue;
}
if ((({ double t139984 = i_63926; (t139984 - a2_63925); }) > 2.0)) {
(void)({ const Value t139985[] = {Value(a2_63925), Value((i_63926 - 1.0))}; call(f3_63924, undefined, t139985, uint32_t(2)); });
}
(void)(a2_63925 = (-1.0));
}
} }
return undefined;
}
// function 64530
Value w10314(const Call& c) { (void)c;   const double X_64044 = num(c.fn->held_()[0]); const Value G16_64034 = c.fn->held_()[1];  Value q2_64050 = c[0]; 
return Value((((equal(get(q2_64050, NM(56), SITE(95172)), TX(172)) && less(get(q2_64050, NM(108), SITE(95173)), Value(135.0), 0)) && ({ Value t140199 = add(Value(X_64044), G16_64034); less(t140199, Value((num(get(q2_64050, NM(77), SITE(95174))) - 34.0)), 1); })) && less(Value(X_64044), add(get(q2_64050, NM(77), SITE(95175)), Value(40.0)), 0)));
}
// saltworks 65808
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value K_64321 = c[0]; Value i_64322 = c[1]; Value T4_64323 = c[2]; 
Value P14_64324 = ({ const Value t140603[] = {K_64321, T4_64323, made(SHAPE(1274), {({ const Value t140604 = K_64321; ({ const Value t140605[] = {Value(0.8), get(T4_64323, NM(235), SITE(95406))}; invoke(t140604, NM(30), SITE(95407), t140605, uint32_t(2)); }); }), Value((less(({ const Value t140606 = T4_64323; ({ const Value t140607[] = {Value(1.0)}; invoke(t140606, NM(126), SITE(95408), t140607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140603, uint32_t(3)); });
{ double e_64325 = 0.0;
for (; (e_64325 < 5.0); (e_64325 = (e_64325 + 1.0))) {
(void)({ const Value t140609 = P14_64324; ({ const Value t140610[] = {listed({listed({Value(((-96.0) + (e_64325 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_64325 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_64325 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_64325 * 34.0))), Value((-5.0))})}), ({ const Value t140611 = K_64321; ({ const Value t140612[] = {({ Value t140613 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t140613, e_64325); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t140611, NM(234), SITE(95409), t140612, uint32_t(3)); }); }), Value(false)}; invoke(t140609, NM(245), SITE(95410), t140610, uint32_t(3)); }); });
} }
for (Walk t140614(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t140614.next();) { const Value t140615 = listOf(t140614.now()); Value a2_64326 = element(t140615, 0.0); Value h4_64327 = element(t140615, 1.0);
{
(void)({ const Value t140616 = P14_64324; ({ const Value t140617[] = {listed({listed({Value((num(a2_64326) - (num(h4_64327) * 1.45))), Value((-1.0))}), listed({Value((num(a2_64326) - (num(h4_64327) * 0.3))), Value((num(h4_64327) * 0.86))}), listed({a2_64326, h4_64327}), listed({add(a2_64326, Value((num(h4_64327) * 0.34))), Value((num(h4_64327) * 0.84))}), listed({add(a2_64326, Value((num(h4_64327) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t140616, NM(245), SITE(95411), t140617, uint32_t(2)); }); });
(void)({ const Value t140618 = P14_64324; ({ const Value t140619[] = {listed({listed({a2_64326, h4_64327}), listed({add(a2_64326, Value((num(h4_64327) * 0.34))), Value((num(h4_64327) * 0.84))}), listed({add(a2_64326, Value((num(h4_64327) * 1.45))), Value((-1.0))}), listed({add(a2_64326, Value((num(h4_64327) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t140618, NM(250), SITE(95412), t140619, uint32_t(2)); }); });
}
}
(void)({ const Value t140620 = P14_64324; ({ const Value t140621[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t140620, NM(256), SITE(95413), t140621, uint32_t(5)); }); });
for (Walk t140622(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t140622.next();) { Value a2_64328 = t140622.now();
(void)({ const Value t140623 = P14_64324; ({ const Value t140624[] = {listed({listed({listed({Value((num(a2_64328) - 2.0)), Value(0.0)}), listed({a2_64328, Value((less(a2_64328, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_64328, Value(2.0)), Value(0.0)})})}), get(P14_64324, NM(239), SITE(95414)), Value(1.0)}; invoke(t140623, NM(246), SITE(95415), t140624, uint32_t(3)); }); });
}
(void)({ const Value t140625[] = {P14_64324, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2058, undefined, t140625, uint32_t(7)); });
(void)({ const Value t140626 = P14_64324; ({ const Value t140627[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_64322, NM(106), SITE(95416)), made(SHAPE(432), {Value(0.8)})}; invoke(t140626, NM(254), SITE(95417), t140627, uint32_t(10)); }); });
(void)({ const Value t140628 = P14_64324; ({ const Value t140629[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t140628, NM(255), SITE(95418), t140629, uint32_t(5)); }); });
(void)({ const Value t140630 = P14_64324; ({ const Value t140631[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140630, NM(82), SITE(95419), t140631, uint32_t(5)); }); });
(void)({ const Value t140632 = P14_64324; ({ const Value t140633[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140632, NM(82), SITE(95420), t140633, uint32_t(5)); }); });
for (Walk t140634(listed({Value((-12.6)), Value((-8.6))})); t140634.next();) { Value a2_64329 = t140634.now();
(void)({ const Value t140635 = P14_64324; ({ const Value t140636[] = {a2_64329, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t140635, NM(231), SITE(95421), t140636, uint32_t(4)); }); });
}
return undefined;
}
// skihill 66589
Value w10468(const Call& c) { Globals& G = *now_; (void)c;     Value K_64774 = c[0]; Value i_64775 = c[1]; Value T4_64776 = c[2]; 
Value P14_64777 = ({ const Value t142002[] = {K_64774, T4_64776, made(SHAPE(1274), {({ const Value t142003 = K_64774; ({ const Value t142004[] = {Value(0.55), get(T4_64776, NM(235), SITE(96262))}; invoke(t142003, NM(30), SITE(96263), t142004, uint32_t(2)); }); }), Value((less(({ const Value t142005 = T4_64776; ({ const Value t142006[] = {Value(1.0)}; invoke(t142005, NM(126), SITE(96264), t142006, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142002, uint32_t(3)); }); Value run__64778 = (less(get(K_64774, NM(332), SITE(96271)), Value(0.3), 1) ? ({ const Value t142007 = K_64774; ({ const Value t142008[] = {({ const Value t142009 = K_64774; ({ const Value t142010[] = {get(get(K_64774, NM(171), SITE(96265)), NM(78), SITE(96266)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_64774, NM(171), SITE(96267)), NM(263), SITE(96268))))))}; invoke(t142009, NM(234), SITE(96269), t142010, uint32_t(3)); }); })}; invoke(t142007, NM(233), SITE(96270), t142008, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_64779 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_64780 = 0.0;
for (; (e_64780 <= 26.0); (e_64780 = (e_64780 + 1.0))) {
{
double a2_64781 = ((-300.0) + (e_64780 * 24.0));
(void)({ const Value t142012 = l_64779; ({ const Value t142013[] = {listed({Value(a2_64781), Value((((((116.0 * std::exp((-Jpow(((a2_64781 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_64781 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_64781 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t142014[] = {get(i_64775, NM(106), SITE(96272)), Value(e_64780)}; call(G.hash_226, undefined, t142014, uint32_t(2)); })))))})}; invoke(t142012, NM(2), SITE(96273), t142013, uint32_t(1)); }); });
}
} }
(void)({ const Value t142015 = l_64779; ({ const Value t142016[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t142015, NM(2), SITE(96274), t142016, uint32_t(1)); }); });
(void)({ const Value t142017 = P14_64777; ({ const Value t142018[] = {l_64779, ({ const Value t142019 = K_64774; ({ const Value t142020[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t142019, NM(281), SITE(96275), t142020, uint32_t(2)); }); })}; invoke(t142017, NM(245), SITE(96276), t142018, uint32_t(2)); }); });
(void)({ const Value t142021 = P14_64777; ({ const Value t142022[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__64778, Value(false)}; invoke(t142021, NM(245), SITE(96277), t142022, uint32_t(3)); }); });
(void)({ const Value t142023 = P14_64777; ({ const Value t142024[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__64778, Value(false)}; invoke(t142023, NM(245), SITE(96278), t142024, uint32_t(3)); }); });
{ double e_64782 = 0.0;
for (; (e_64782 < 20.0); (e_64782 = (e_64782 + 1.0))) {
{
double a2_64783 = ((-88.0) + (e_64782 * 10.4));
(void)({ const Value t142026 = P14_64777; ({ const Value t142027[] = {Value(a2_64783), Value((4.0 + (14.0 * num(({ const Value t142028[] = {get(i_64775, NM(106), SITE(96279)), Value(e_64782), Value(2.0)}; call(G.hash_226, undefined, t142028, uint32_t(3)); }))))), Value(13.0), TX(105), Value(e_64782)}; invoke(t142026, NM(261), SITE(96280), t142027, uint32_t(5)); }); });
}
} }
(void)({ const Value t142029 = P14_64777; ({ const Value t142030[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_64777, NM(239), SITE(96281)), Value(0.7)}; invoke(t142029, NM(246), SITE(96282), t142030, uint32_t(3)); }); });
{ double e_64784 = 0.0;
for (; (e_64784 < 5.0); (e_64784 = (e_64784 + 1.0))) {
(void)({ const Value t142032 = P14_64777; ({ const Value t142033[] = {listed({listed({listed({Value((14.6 + (e_64784 * 1.7))), Value((2.0 + (e_64784 * 22.0)))}), listed({Value((14.6 + (e_64784 * 1.7))), Value((9.0 + (e_64784 * 22.0)))})})}), get(P14_64777, NM(239), SITE(96283)), Value(1.1)}; invoke(t142032, NM(246), SITE(96284), t142033, uint32_t(3)); }); });
} }
{ double e_64785 = 0.0;
for (; (e_64785 < 9.0); (e_64785 = (e_64785 + 1.0))) {
{
double u_64786 = Jmod(({ double t142035 = (num(get(K_64774, NM(123), SITE(96285))) * 0.014); (t142035 + (e_64785 / 9.0)); }), 1.0);
(void)({ const Value t142036 = P14_64777; ({ const Value t142037[] = {Value((14.0 + (8.0 * u_64786))), Value(((-1.0) + (104.0 * u_64786))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t142036, NM(82), SITE(96286), t142037, uint32_t(6)); }); });
}
} }
(void)({ const Value t142038 = P14_64777; ({ const Value t142039[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t142038, NM(151), SITE(96287), t142039, uint32_t(8)); }); });
(void)({ const Value t142040 = P14_64777; ({ const Value t142041[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_64775, NM(106), SITE(96288))}; invoke(t142040, NM(254), SITE(96289), t142041, uint32_t(9)); }); });
if (less(get(K_64774, NM(332), SITE(96290)), Value(0.4), 1)) {
{ double e_64787 = 0.0;
for (; (e_64787 < 5.0); (e_64787 = (e_64787 + 1.0))) {
(void)({ const Value t142043 = P14_64777; ({ const Value t142044[] = {Value((18.0 - (e_64787 * 8.0))), Value((90.0 - (e_64787 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t142043, NM(257), SITE(96291), t142044, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 67590
Value w10582(const Call& c) { (void)c;     Value a2_65452 = c[0]; 
return listed({listed({a2_65452, Value(1.02)}), listed({a2_65452, Value(1.36)})});
}
// icecreamvan 67751
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65543 = c[0]; Value q2_65544 = c[1]; Value T4_65545 = c[2]; 
Value P14_65546 = f126(K_65543, T4_65545, undefined);
(void)({ const Value t143931 = T4_65545; ({ const Value t143932[] = {get(T4_65545, NM(7), SITE(97462)), get(T4_65545, NM(8), SITE(97463)), Value(2.8)}; invoke(t143931, NM(315), SITE(97464), t143932, uint32_t(3)); }); });
(void)({ const Value t143933 = P14_65546; ({ const Value t143934[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t143933, NM(245), SITE(97465), t143934, uint32_t(2)); }); });
(void)({ const Value t143935 = P14_65546; ({ const Value t143936[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143935, NM(82), SITE(97466), t143936, uint32_t(5)); }); });
(void)({ const Value t143937 = P14_65546; ({ const Value t143938[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t143937, NM(245), SITE(97467), t143938, uint32_t(2)); }); });
(void)({ const Value t143939 = P14_65546; ({ const Value t143940[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143939, NM(245), SITE(97468), t143940, uint32_t(2)); }); });
(void)({ const Value t143941 = P14_65546; ({ const Value t143942[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_65546, NM(239), SITE(97469)), Value(0.7)}; invoke(t143941, NM(246), SITE(97470), t143942, uint32_t(3)); }); });
(void)({ const Value t143943 = P14_65546; ({ const Value t143944[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143943, NM(257), SITE(97471), t143944, uint32_t(4)); }); });
(void)({ const Value t143945 = P14_65546; ({ const Value t143946[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143945, NM(257), SITE(97472), t143946, uint32_t(4)); }); });
(void)({ const Value t143947 = P14_65546; ({ const Value t143948[] = {({ const Value t143949 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t143950[] = {Value(function(w10599, "", 1, {}, 2))}; invoke(t143949, NM(16), SITE(97473), t143950, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t143947, NM(245), SITE(97474), t143948, uint32_t(2)); }); });
(void)({ const Value t143951 = P14_65546; ({ const Value t143952[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t143951, NM(231), SITE(97475), t143952, uint32_t(4)); }); });
for (Walk t143953(listed({Value((-1.8)), Value(1.8)})); t143953.next();) { Value a2_65549 = t143953.now();
(void)({ const Value t143954 = P14_65546; ({ const Value t143955[] = {a2_65549, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143954, NM(231), SITE(97476), t143955, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143956[] = {K_65543}; call(G.out5_2065, undefined, t143956, uint32_t(1)); }))) {
return undefined;
}
{ double e_65550 = 0.0;
for (; (e_65550 < 4.0); (e_65550 = (e_65550 + 1.0))) {
(void)({ const Value t143958[] = {K_65543, q2_65544, Value(({ double t143961 = ((-4.0) + (e_65550 * 0.75)); (t143961 + (0.3 * num(({ const Value t143959 = T4_65545; ({ const Value t143960[] = {Value((e_65550 + 4.0))}; invoke(t143959, NM(126), SITE(97477), t143960, uint32_t(1)); }); })))); })), made(SHAPE(1681), {Value(((e_65550 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t143962 = T4_65545; ({ const Value t143963[] = {Value((e_65550 + 9.0))}; invoke(t143962, NM(126), SITE(97478), t143963, uint32_t(1)); }); }))))), (truthy(e_65550) ? ({ 0.0; undefined; }) : TX(546)), ({ Value t143964 = listed({TX(955), TX(58), TX(60), TX(470)}); element(t143964, e_65550); })}), Value(e_65550)}; call(G.doer_2070, undefined, t143958, uint32_t(5)); });
} }
return undefined;
}
// kayaks 67929
Value w10618(const Call& c) { Globals& G = *now_; (void)c;     Value K_65648 = c[0]; Value q2_65649 = c[1]; Value T4_65650 = c[2]; 
if (!truthy(({ const Value t144225[] = {K_65648, q2_65649}; call(G.byWater_2063, undefined, t144225, uint32_t(2)); }))) {
return undefined;
}
Value P14_65651 = f126(K_65648, T4_65650, undefined);
{ double e_65652 = 0.0;
for (; (e_65652 < 4.0); (e_65652 = (e_65652 + 1.0))) {
(void)({ const Value t144227 = P14_65651; ({ const Value t144228[] = {listed({listed({Value(((-4.0) + (e_65652 * 0.2))), Value((0.1 + (e_65652 * 0.3)))}), listed({Value(((-3.4) + (e_65652 * 0.2))), Value((0.36 + (e_65652 * 0.3)))}), listed({Value((1.0 + (e_65652 * 0.2))), Value((0.36 + (e_65652 * 0.3)))}), listed({Value((1.8 + (e_65652 * 0.2))), Value((0.12 + (e_65652 * 0.3)))}), listed({Value(((-1.0) + (e_65652 * 0.2))), Value((0.02 + (e_65652 * 0.3)))})}), ({ Value t144229 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t144229, e_65652); })}; invoke(t144227, NM(245), SITE(97642), t144228, uint32_t(2)); }); });
} }
(void)({ const Value t144230[] = {P14_65651, TX(7840), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144230, uint32_t(7)); });
if (truthy(({ const Value t144231[] = {K_65648}; call(G.out5_2065, undefined, t144231, uint32_t(1)); }))) {
{
(void)({ const Value t144232[] = {K_65648, q2_65649, Value(2.6), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.one4_2068, undefined, t144232, uint32_t(4)); });
(void)({ const Value t144233[] = {K_65648, q2_65649, Value(6.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t144233, uint32_t(5)); });
}
}
return undefined;
}
// bison 68205
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value K_65816 = c[0]; Value q2_65817 = c[1]; Value T4_65818 = c[2]; 
(void)({ const Value t144617[] = {K_65816, q2_65817, TX(476), Value((5.0 + double(i32((num(({ const Value t144618 = T4_65818; ({ const Value t144619[] = {Value(1.0)}; invoke(t144618, NM(126), SITE(97874), t144619, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1701), {listed({TX(7872), TX(7873)}), TX(7874)})}; call(G.flock_2078, undefined, t144617, uint32_t(6)); });
return undefined;
}
// fig 69946
Value w10802(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146542[] = {Value(5.0), Value(function(w10803, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146542, uint32_t(2)); });
}
// piles 70281
Value w10846(const Call& c) { Globals& G = *now_; (void)c;     Value T4_66822 = c[0]; Value P14_66823 = c[1]; Value x_66824 = c[2]; Value y_66825 = c[3]; Value w_66826 = c[4]; Value n3_66827 = c[5]; Value t146747 = c[6]; if (t146747.undef()) t146747 = Value(0.075); Value k_66828 = t146747; 
double s2_66829 = (num(w_66826) / num(n3_66827));
{ double e_66830 = 0.0;
for (; less(Value(e_66830), n3_66827, 0); (e_66830 = (e_66830 + 1.0))) {
{
Value col_66831 = ({ const Value t146749 = T4_66822; ({ const Value t146750[] = {({ Value t146753 = G.FRUIT2_2173; element(t146753, double(i32((num(({ const Value t146751 = T4_66822; ({ const Value t146752[] = {Value((70.0 + e_66830))}; invoke(t146751, NM(126), SITE(99049), t146752, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146749, NM(161), SITE(99050), t146750, uint32_t(1)); }); }); Value a2_66832 = add(x_66824, Value((s2_66829 * (e_66830 + 0.5))));
for (Walk t146754(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t146754.next();) { const Value t146755 = listOf(t146754.now()); Value u_66833 = element(t146755, 0.0); Value v_66834 = element(t146755, 1.0);
(void)({ const Value t146756 = P14_66823; ({ const Value t146757[] = {add(a2_66832, Value(((num(u_66833) * num(k_66828)) * 1.7))), ({ Value t146758 = add(y_66825, k_66828); add(t146758, Value(((num(v_66834) * num(k_66828)) * 1.6))); }), k_66828, col_66831, Value(less(get(P14_66823, NM(235), SITE(99051)), Value(9.0), 1))}; invoke(t146756, NM(231), SITE(99052), t146757, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// meerkats 70419
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value K_66967 = c[0]; Value q2_66968 = c[1]; Value T4_66969 = c[2]; 
Value P14_66970 = ({ const Value t146971[] = {K_66967, q2_66968, T4_66969}; call(G.straight2_2161, undefined, t146971, uint32_t(3)); }); Value n3_66971 = ({ const Value t146972[] = {T4_66969, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t146972, uint32_t(4)); });
(void)({ const Value t146973 = P14_66970; ({ const Value t146974[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t146975 = T4_66969; ({ const Value t146976[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t146975, NM(161), SITE(99185), t146976, uint32_t(1)); }); })}; invoke(t146973, NM(245), SITE(99186), t146974, uint32_t(2)); }); });
{ double j_66972 = 0.0;
for (; less(Value(j_66972), n3_66971, 0); (j_66972 = (j_66972 + 1.0))) {
(void)({ const Value t146978 = K_66967; ({ const Value t146979[] = {TX(884), Value(({ double t146983 = ({ double t146980 = (num(get(q2_66968, NM(77), SITE(99187))) - 1.2); (t146980 + ((j_66972 * 2.6) / num(n3_66971))); }); (t146983 + (0.2 * num(({ const Value t146981 = T4_66969; ({ const Value t146982[] = {Value((20.0 + j_66972))}; invoke(t146981, NM(126), SITE(99188), t146982, uint32_t(1)); }); })))); })), get(q2_66968, NM(108), SITE(99189)), made(SHAPE(1735), {Value(((std::sin(({ double t146984 = (num(get(K_66967, NM(123), SITE(99190))) * 0.7); (t146984 + (j_66972 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t146985 = P14_66970; ({ const Value t146986[] = {Value((0.12 + (0.1 * double(i32(j_66972) & i32(1.0)))))}; invoke(t146985, NM(241), SITE(99191), t146986, uint32_t(1)); }); }), Value(1.15)})}; invoke(t146978, NM(946), SITE(99192), t146979, uint32_t(4)); }); });
} }
return undefined;
}
// function 70994
Value w10960(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67373 = c.fn->held_()[0]; const Value i_67374 = c.fn->held_()[1]; const Value T4_67375 = c.fn->held_()[2]; const double n3_67376 = num(c.fn->held_()[3]);   
Value F6_67392 = ({ const Value t148223[] = {K_67373, i_67374, T4_67375, Value((f10958(1.0, n3_67376, T4_67375) + 3.6))}; call(G.at5_2181, undefined, t148223, uint32_t(4)); });
(void)f2607(K_67373, F6_67392, 0.0, 0.9);
(void)({ const Value t148224 = K_67373; ({ const Value t148225[] = {add(({ Value t148226 = get(i_67374, NM(77), SITE(99978)); add(t148226, Value(f10958(1.0, n3_67376, T4_67375))); }), Value(5.0)), Value((num(get(i_67374, NM(108), SITE(99979))) - 1.0)), ({ Obj* t148227 = object(4); copyInto(t148227, ({ const Value t148228 = K_67373; ({ const Value t148229[] = {Value(Jmod(num(get(i_67374, NM(106), SITE(99980))), 83.0))}; invoke(t148228, NM(353), SITE(99981), t148229, uint32_t(1)); }); })); t148227->put(NM(113), TX(866)); t148227->put(NM(538), TX(1976)); t148227->put(NM(114), Value((-1.0))); Value{t148227}; })}; invoke(t148224, NM(125), SITE(99982), t148225, uint32_t(3)); }); });
(void)({ const Value t148230 = K_67373; ({ const Value t148231[] = {add(({ Value t148232 = get(i_67374, NM(77), SITE(99983)); add(t148232, Value(f10958(1.0, n3_67376, T4_67375))); }), Value(2.2)), Value((num(get(i_67374, NM(108), SITE(99984))) - 1.0)), ({ Obj* t148233 = object(3); copyInto(t148233, ({ const Value t148234 = K_67373; ({ const Value t148235[] = {Value(Jmod(num(get(i_67374, NM(106), SITE(99985))), 79.0))}; invoke(t148234, NM(353), SITE(99986), t148235, uint32_t(1)); }); })); t148233->put(NM(113), TX(866)); t148233->put(NM(538), TX(1976)); Value{t148233}; })}; invoke(t148230, NM(125), SITE(99987), t148231, uint32_t(3)); }); });
(void)({ const Value t148236[] = {K_67373, F6_67392, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2157, undefined, t148236, uint32_t(6)); });
return undefined;
}
// look2 71991
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value i_67793 = c[0]; 
return ({ Value t149591 = G.LOOKS_2195; element(t149591, Jmod(num(({ const Value t149590 = get(i_67793, NM(106), SITE(100937)); truthy(t149590) ? t149590 : Value(0.0); })), 3.0)); });
}
// function 74661
Value w11264(const Call& c) { (void)c;   const Value K_69098 = c.fn->held_()[0]; const Value q2_69099 = c.fn->held_()[1];  Value X_69107 = c[0]; 
return ({ const Value t153291 = get(K_69098, NM(78), SITE(103239)); ({ const Value t153292[] = {X_69107, get(q2_69099, NM(108), SITE(103240))}; invoke(t153291, NM(53), SITE(103241), t153292, uint32_t(2)); }); });
}
// top2 74971
double f11289(double a2_69349) { 
double u_69350 = ((a2_69349 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_69350) * (1.0 - u_69350)));
}
// posthall 76299
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69726 = c[0]; Value i_69727 = c[1]; Value T4_69728 = c[2]; 
Value P14_69729 = ({ const Value t155010[] = {K_69726, i_69727, T4_69728}; call(G.PT_2314, undefined, t155010, uint32_t(3)); }); const Value t155011 = T4_69728; needObject(t155011); Value r_69730 = get(t155011, NM(126), SITE(104377)); Value wall4_69731 = ({ const Value t155012 = T4_69728; ({ const Value t155013[] = {({ Value t155015 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t155015, double(i32((num(({ const Value t155014[] = {Value(1.0)}; call(r_69730, undefined, t155014, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155012, NM(240), SITE(104378), t155013, uint32_t(1)); }); }); Value pale2_69732 = ({ const Value t155016 = T4_69728; ({ const Value t155017[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t155016, NM(240), SITE(104379), t155017, uint32_t(1)); }); }); Value roof4_69733 = ({ const Value t155018 = T4_69728; ({ const Value t155019[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t155018, NM(240), SITE(104380), t155019, uint32_t(1)); }); }); Value sh3_69734 = ({ const Value t155020 = T4_69728; ({ const Value t155021[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t155020, NM(240), SITE(104381), t155021, uint32_t(1)); }); });
(void)({ const Value t155022 = P14_69729; ({ const Value t155023[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t155024 = T4_69728; ({ const Value t155025[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t155024, NM(240), SITE(104382), t155025, uint32_t(1)); }); })}; invoke(t155022, NM(82), SITE(104383), t155023, uint32_t(5)); }); });
(void)({ const Value t155026 = P14_69729; ({ const Value t155027[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_69731}; invoke(t155026, NM(82), SITE(104384), t155027, uint32_t(5)); }); });
(void)({ const Value t155028 = P14_69729; ({ const Value t155029[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_69731}; invoke(t155028, NM(82), SITE(104385), t155029, uint32_t(5)); }); });
(void)({ const Value t155030 = P14_69729; ({ const Value t155031[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_69733}; invoke(t155030, NM(245), SITE(104386), t155031, uint32_t(2)); }); });
(void)({ const Value t155032 = P14_69729; ({ const Value t155033[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_69733}; invoke(t155032, NM(245), SITE(104387), t155033, uint32_t(2)); }); });
(void)({ const Value t155034 = P14_69729; ({ const Value t155035[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_69731}; invoke(t155034, NM(481), SITE(104388), t155035, uint32_t(2)); }); });
(void)({ const Value t155036 = P14_69729; ({ const Value t155037[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_69732}; invoke(t155036, NM(82), SITE(104389), t155037, uint32_t(5)); }); });
(void)({ const Value t155038 = P14_69729; ({ const Value t155039[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_69732, Value(false)}; invoke(t155038, NM(82), SITE(104390), t155039, uint32_t(6)); }); });

for (Walk t155040(listed({Value((-1.0)), Value(1.0)})); t155040.next();) { Value d_69742 = t155040.now();
{ double e_69743 = 0.0;
for (; (e_69743 < 5.0); (e_69743 = (e_69743 + 1.0))) {
{
(void)({ double t155044 = (num(d_69742) * (8.0 + (e_69743 * 3.0))); f11350(t155044, 1.6, 0.85, 2.6, ({ const Value t155042[] = {Value(({ double t155043 = (10.0 + e_69743); (t155043 + (less(d_69742, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69730, undefined, t155042, uint32_t(1)); }), P14_69729, K_69726, sh3_69734, pale2_69732); });
(void)({ double t155047 = (num(d_69742) * (8.0 + (e_69743 * 3.0))); f11350(t155047, 5.5, 0.85, 2.7, ({ const Value t155045[] = {Value(({ double t155046 = (20.0 + e_69743); (t155046 + (less(d_69742, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69730, undefined, t155045, uint32_t(1)); }), P14_69729, K_69726, sh3_69734, pale2_69732); });
}
} }
}
(void)({ const Value t155048 = P14_69729; ({ const Value t155049[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t155050 = K_69726; ({ const Value t155051[] = {({ const Value t155052 = K_69726; ({ const Value t155053[] = {({ const Value t155054 = get(K_69726, NM(171), SITE(104391)); ({ const Value t155055[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t155054, NM(267), SITE(104392), t155055, uint32_t(1)); }); }), G.WARM13_2309, Value((0.7 * num(get(get(K_69726, NM(171), SITE(104393)), NM(203), SITE(104394)))))}; invoke(t155052, NM(234), SITE(104395), t155053, uint32_t(3)); }); })}; invoke(t155050, NM(233), SITE(104396), t155051, uint32_t(1)); }); })}; invoke(t155048, NM(481), SITE(104397), t155049, uint32_t(2)); }); });
(void)f11350((-3.8), 6.0, 0.8, 2.8, ({ const Value t155056[] = {Value(31.0)}; call(r_69730, undefined, t155056, uint32_t(1)); }), P14_69729, K_69726, sh3_69734, pale2_69732);
(void)f11350(3.8, 6.0, 0.8, 2.8, ({ const Value t155057[] = {Value(32.0)}; call(r_69730, undefined, t155057, uint32_t(1)); }), P14_69729, K_69726, sh3_69734, pale2_69732);
(void)({ const Value t155058 = P14_69729; ({ const Value t155059[] = {Value(0.0), Value(9.3), Value(1.25), pale2_69732}; invoke(t155058, NM(231), SITE(104398), t155059, uint32_t(4)); }); });
double h4_69736 = Jmod(num(get(get(K_69726, NM(121), SITE(104399)), NM(122), SITE(104400))), 12.0);
(void)({ const Value t155060 = P14_69729; ({ const Value t155061[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_69736 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_69736 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_69736, 1.0) * G.TAU40_2307)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_69736, 1.0) * G.TAU40_2307)) * 0.95)))})})}), get(T4_69728, NM(48), SITE(104401)), Value(1.1)}; invoke(t155060, NM(246), SITE(104402), t155061, uint32_t(3)); }); });
(void)({ const Value t155062[] = {K_69726, P14_69729, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t155063 = T4_69728; ({ const Value t155064[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155063, NM(240), SITE(104403), t155064, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155062, uint32_t(6)); });
(void)({ const Value t155065[] = {K_69726, P14_69729, Value(26.0), Value(11.0), Value(5.0), ({ const Value t155066 = T4_69728; ({ const Value t155067[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155066, NM(240), SITE(104404), t155067, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155065, uint32_t(6)); });
if (less(get(get(K_69726, NM(171), SITE(104405)), NM(203), SITE(104406)), Value(0.01), 1)) {
(void)({ const Value t155068[] = {K_69726, P14_69729, ({ const Value t155069 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t155070[] = {Value(function(w11351, "", 1, {}, 2))}; invoke(t155069, NM(16), SITE(104407), t155070, uint32_t(1)); }); }), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155068, uint32_t(6)); });
}
return undefined;
}
// hillvilla 76403
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_69807 = c[0]; Value i_69808 = c[1]; Value T4_69809 = c[2]; 
const Value t155270 = T4_69809; needObject(t155270); Value r_69810 = get(t155270, NM(126), SITE(104509)); double k_69811 = double(i32((num(({ const Value t155271[] = {Value(1.0)}; call(r_69810, undefined, t155271, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_69812 = ({ const Value t155272[] = {K_69807, T4_69809, Value((less(({ const Value t155273[] = {Value(2.0)}; call(r_69810, undefined, t155273, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155272, uint32_t(4)); }); const Value t155274 = K_69807; needObject(t155274); Value c2_69813 = get(t155274, NM(128), SITE(104510)); Value wall4_69814 = ({ const Value t155275 = T4_69809; ({ const Value t155276[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_69811)}; invoke(t155275, NM(240), SITE(104511), t155276, uint32_t(1)); }); }); Value beam2_69815 = ({ const Value t155277 = T4_69809; ({ const Value t155278[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t155277, NM(240), SITE(104512), t155278, uint32_t(1)); }); }); Value roof4_69816 = ({ const Value t155279 = T4_69809; ({ const Value t155280[] = {({ Value t155282 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t155282, double(i32((num(({ const Value t155281[] = {Value(3.0)}; call(r_69810, undefined, t155281, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155279, NM(240), SITE(104513), t155280, uint32_t(1)); }); }); Value stone2_69817 = ({ const Value t155283 = T4_69809; ({ const Value t155284[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155283, NM(240), SITE(104514), t155284, uint32_t(1)); }); });
(void)({ const Value t155285 = P14_69812; ({ const Value t155286[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_69817}; invoke(t155285, NM(82), SITE(104515), t155286, uint32_t(5)); }); });

(void)({ const Value t155287 = P14_69812; ({ const Value t155288[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_69811 == 2.0) ? stone2_69817 : wall4_69814)}; invoke(t155287, NM(82), SITE(104516), t155288, uint32_t(5)); }); });
(void)({ const Value t155289 = P14_69812; ({ const Value t155290[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_69816}; invoke(t155289, NM(245), SITE(104517), t155290, uint32_t(2)); }); });
{ double e_69823 = 0.0;
for (; (e_69823 < 7.0); (e_69823 = (e_69823 + 1.0))) {
if (!(e_69823 == 3.0)) {
(void)({ const Value t155292 = P14_69812; ({ const Value t155293[] = {Value(((-10.0) + (e_69823 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t155294[] = {K_69807, ({ const Value t155295[] = {Value((10.0 + e_69823))}; call(r_69810, undefined, t155295, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155294, uint32_t(2)); })}; invoke(t155292, NM(82), SITE(104518), t155293, uint32_t(5)); }); });
}
} }
(void)({ const Value t155296 = P14_69812; ({ const Value t155297[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_69815}; invoke(t155296, NM(82), SITE(104519), t155297, uint32_t(5)); }); });
for (Walk t155298(listed({Value((-7.0)), Value(8.0)})); t155298.next();) { Value a2_69824 = t155298.now();
{
(void)({ const Value t155299 = P14_69812; ({ const Value t155300[] = {a2_69824, Value(7.6), Value(1.2), Value(3.0), stone2_69817}; invoke(t155299, NM(82), SITE(104520), t155300, uint32_t(5)); }); });
{ double e_69825 = 0.0;
for (; (e_69825 < 4.0); (e_69825 = (e_69825 + 1.0))) {
{
Value u_69826 = ({ Value t155302 = get(K_69807, NM(123), SITE(104521)); f58(t155302, 0.09, e_69825, Value(4.0), undefined); });
if (({ bool t155304 = less(a2_69824, Value(0.0), 1); (t155304 == less(({ const Value t155303[] = {Value(5.0)}; call(r_69810, undefined, t155303, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t155313 = ({ const Value t155305 = P14_69812; ({ const Value t155306[] = {({ Value t155307 = add(a2_69824, Value(0.6)); add(t155307, Value(((4.0 * num(u_69826)) * num(u_69826)))); })}; invoke(t155305, NM(83), SITE(104522), t155306, uint32_t(1)); }); }); Value t155314 = ({ const Value t155308 = P14_69812; ({ const Value t155309[] = {Value((10.9 + (5.0 * num(u_69826))))}; invoke(t155308, NM(241), SITE(104523), t155309, uint32_t(1)); }); }); double t155315 = ({ double t155310 = (0.35 + (1.4 * num(u_69826))); (t155310 * num(get(T4_69809, NM(235), SITE(104524)))); }); Value t155316 = ({ const Value t155311 = K_69807; ({ const Value t155312[] = {get(get(K_69807, NM(171), SITE(104525)), NM(274), SITE(104526)), G.WHITE13_2308, Value(0.3)}; invoke(t155311, NM(234), SITE(104527), t155312, uint32_t(3)); }); }); double t155317 = (0.34 * (1.0 - num(u_69826))); f66(c2_69813, t155313, t155314, t155315, t155316, Value(t155317), Value(e_69825)); });
}
}
} }
}
}
(void)f11360(((-6.4) + (1.5 * num(({ const Value t155318[] = {Value(6.0)}; call(r_69810, undefined, t155318, uint32_t(1)); })))), 3.0, ((k_69811 == 1.0) ? 0.7 : 3.4), 3.4, P14_69812, wall4_69814, k_69811, beam2_69815, T4_69809, roof4_69816, K_69807, r_69810);
if (!(k_69811 == 1.0)) {
(void)f11360((6.0 - (2.0 * num(({ const Value t155319[] = {Value(7.0)}; call(r_69810, undefined, t155319, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_69812, wall4_69814, k_69811, beam2_69815, T4_69809, roof4_69816, K_69807, r_69810);
} else {
{
(void)({ const Value t155320 = P14_69812; ({ const Value t155321[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_69815}; invoke(t155320, NM(82), SITE(104528), t155321, uint32_t(5)); }); });
(void)({ const Value t155322 = P14_69812; ({ const Value t155323[] = {({ const Value t155324 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155325[] = {Value(function(w11361, "", 1, {}, 2))}; invoke(t155324, NM(16), SITE(104529), t155325, uint32_t(1)); }); }), beam2_69815, Value(Jmax(1.0, (0.2 * num(get(T4_69809, NM(235), SITE(104530))))))}; invoke(t155322, NM(246), SITE(104531), t155323, uint32_t(3)); }); });
}
}
{ double e_69828 = 0.0;
for (; (e_69828 < 8.0); (e_69828 = (e_69828 + 1.0))) {
(void)({ const Value t155327 = P14_69812; ({ const Value t155328[] = {({ const Value t155329[] = {({ Value t155330 = get(i_69808, NM(106), SITE(104532)); add(t155330, Value(e_69828)); }), Value(((-15.5) + (e_69828 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t155329, uint32_t(7)); }), ({ const Value t155331 = T4_69809; ({ const Value t155332[] = {({ Value t155333 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t155333, Jmod(e_69828, 4.0)); })}; invoke(t155331, NM(240), SITE(104533), t155332, uint32_t(1)); }); }), Value(false)}; invoke(t155327, NM(245), SITE(104534), t155328, uint32_t(3)); }); });
} }
if (less(get(get(K_69807, NM(171), SITE(104535)), NM(203), SITE(104536)), Value(0.01), 1)) {
(void)({ const Value t155334[] = {K_69807, P14_69812, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155334, uint32_t(6)); });
}
return undefined;
}
// function 77866
Value w11465(const Call& c) { (void)c;     Value __70613 = c[0]; Value e_70614 = c[1]; 
return listed({Value(((-140.0) + (num(e_70614) * 28.0))), Value(16.4)});
}
// begin 81326
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_71751 = c[0]; Value i_71752 = c[1]; Value T4_71753 = c[2]; 
(void)({ const double t160341 = 0.9; set(get(K_71751, NM(128), SITE(107489)), NM(162), Value(t160341), SITE(107490)); t160341; });
return ({ const Value t160342[] = {K_71751, get(T4_71753, NM(83), SITE(107491)), add(get(T4_71753, NM(8), SITE(107492)), Value(1.0)), get(T4_71753, NM(235), SITE(107493)), get(T4_71753, NM(48), SITE(107494))}; call(G.pen5_2241, undefined, t160342, uint32_t(5)); });
}
// X 81959
Value w11781(const Call& c) { (void)c;   const Value x_71973 = c.fn->held_()[0];   
return x_71973;
}
// villa 82200
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value K_72177 = c[0]; Value i_72178 = c[1]; Value T4_72179 = c[2]; 
Value P14_72180 = ({ const Value t161332[] = {K_72177, i_72178, T4_72179}; call(G.begin_2479, undefined, t161332, uint32_t(3)); }); Value mat5_72181 = ({ const Value t161333[] = {K_72177}; call(G.near6_2238, undefined, t161333, uint32_t(1)); }); Value q2_72182 = ({ const Value t161334[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_72181, undefined, t161334, uint32_t(1)); }); Value tile_72183 = ({ const Value t161335[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_72181, undefined, t161335, uint32_t(1)); }); Value dark5_72184 = ({ const Value t161336 = K_72177; ({ const Value t161337[] = {({ const Value t161338 = K_72177; ({ const Value t161339[] = {({ const Value t161340 = get(K_72177, NM(171), SITE(108050)); ({ const Value t161341[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t161340, NM(267), SITE(108051), t161341, uint32_t(1)); }); }), G.WARM15_2469, Value((0.8 * num(({ const Value t161342 = get(K_72177, NM(171), SITE(108052)); ({ const Value t161343[] = {Value(0.4), Value(0.5)}; invoke(t161342, NM(269), SITE(108053), t161343, uint32_t(2)); }); }))))}; invoke(t161338, NM(234), SITE(108054), t161339, uint32_t(3)); }); })}; invoke(t161336, NM(233), SITE(108055), t161337, uint32_t(1)); }); });
(void)({ const Value t161344 = P14_72180; ({ const Value t161345[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_72182}; invoke(t161344, NM(82), SITE(108056), t161345, uint32_t(5)); }); });
(void)({ const Value t161346 = P14_72180; ({ const Value t161347[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_72183}; invoke(t161346, NM(245), SITE(108057), t161347, uint32_t(2)); }); });
(void)({ const Value t161348 = P14_72180; ({ const Value t161349[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_72182}; invoke(t161348, NM(82), SITE(108058), t161349, uint32_t(5)); }); });
(void)({ const Value t161350 = P14_72180; ({ const Value t161351[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_72183}; invoke(t161350, NM(245), SITE(108059), t161351, uint32_t(2)); }); });
{ double e_72185 = 0.0;
for (; (e_72185 < 5.0); (e_72185 = (e_72185 + 1.0))) {
{
double x_72186 = ((-11.6) + (e_72185 * 3.4));
(void)({ const Value t161353 = P14_72180; ({ const Value t161354[] = {listed({listed({Value(x_72186), Value(0.0)}), listed({Value(x_72186), Value(2.6)}), listed({Value(x_72186), Value(4.0), Value((x_72186 + 1.2)), Value(4.0)}), listed({Value((x_72186 + 2.4)), Value(4.0), Value((x_72186 + 2.4)), Value(2.6)}), listed({Value((x_72186 + 2.4)), Value(0.0)})}), dark5_72184}; invoke(t161353, NM(481), SITE(108060), t161354, uint32_t(2)); }); });
(void)({ const Value t161355 = P14_72180; ({ const Value t161356[] = {Value((x_72186 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t161357[] = {K_72177, ({ const Value t161358[] = {get(i_72178, NM(106), SITE(108061)), Value(e_72185)}; call(G.hash_226, undefined, t161358, uint32_t(2)); })}; call(G.pane3_2240, undefined, t161357, uint32_t(2)); })}; invoke(t161355, NM(82), SITE(108062), t161356, uint32_t(5)); }); });
}
} }
(void)({ const Value t161359 = P14_72180; ({ const Value t161360[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t161361[] = {K_72177, Value(0.3)}; call(G.pane3_2240, undefined, t161361, uint32_t(2)); })}; invoke(t161359, NM(481), SITE(108063), t161360, uint32_t(2)); }); });
(void)({ const Value t161362 = P14_72180; ({ const Value t161363[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t161364[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_72181, undefined, t161364, uint32_t(1)); })}; invoke(t161362, NM(82), SITE(108064), t161363, uint32_t(5)); }); });
for (Walk t161365(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t161365.next();) { const Value t161366 = listOf(t161365.now()); Value x_72187 = element(t161366, 0.0); Value h4_72188 = element(t161366, 1.0);
(void)({ double t161368 = double(i32(num(add(get(i_72178, NM(106), SITE(108065)), x_72187))) | i32(0.0)); f2912(K_72177, P14_72180, x_72187, h4_72188, Value(t161368), ({ const Value t161367[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_72181, undefined, t161367, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t161369[] = {K_72177, P14_72180, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161369, uint32_t(4)); });
return undefined;
}
// brickfort 84800
Value w11998(const Call& c) { Globals& G = *now_; (void)c;     Value K_73504 = c[0]; Value i_73505 = c[1]; Value T4_73506 = c[2]; 
Value P14_73507 = ({ const Value t165454[] = {K_73504, T4_73506}; call(G.P04_2543, undefined, t165454, uint32_t(2)); }); const Value t165455 = T4_73506; needObject(t165455); Value mat5_73508 = get(t165455, NM(240), SITE(110527)); Value br_73509 = ({ const Value t165456[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_73508, undefined, t165456, uint32_t(1)); }); Value dk_73510 = ({ const Value t165457[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_73508, undefined, t165457, uint32_t(1)); }); Value g_73511 = ({ const Value t165458[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_73508, undefined, t165458, uint32_t(1)); });
(void)({ const Value t165459 = P14_73507; ({ const Value t165460[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_73509}; invoke(t165459, NM(245), SITE(110528), t165460, uint32_t(2)); }); });
(void)({ const Value t165461 = P14_73507; ({ const Value t165462[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_73511}; invoke(t165461, NM(245), SITE(110529), t165462, uint32_t(2)); }); });
{ double e_73513 = 0.0;
for (; (e_73513 < 13.0); (e_73513 = (e_73513 + 1.0))) {
{
double x_73514 = ((-39.0) + (e_73513 * 6.5));
if ((e_73513 == 6.0)) {
continue;
}
(void)({ const Value t165464 = P14_73507; ({ const Value t165465[] = {listed({listed({Value((x_73514 - 1.9)), Value(0.4)}), listed({Value((x_73514 - 1.9)), Value(3.0)}), listed({Value(x_73514), Value(5.4), Value((x_73514 + 1.9)), Value(3.0)}), listed({Value((x_73514 + 1.9)), Value(0.4)})}), dk_73510}; invoke(t165464, NM(481), SITE(110530), t165465, uint32_t(2)); }); });
}
} }
(void)({ const Value t165466 = P14_73507; ({ const Value t165467[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t165468[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73508, undefined, t165468, uint32_t(1)); })}; invoke(t165466, NM(82), SITE(110531), t165467, uint32_t(5)); }); });
(void)({ const Value t165469 = P14_73507; ({ const Value t165470[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_73510}; invoke(t165469, NM(481), SITE(110532), t165470, uint32_t(2)); }); });
(void)({ const Value t165471 = P14_73507; ({ const Value t165472[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t165473[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73508, undefined, t165473, uint32_t(1)); }), Value(false)}; invoke(t165471, NM(82), SITE(110533), t165472, uint32_t(6)); }); });
(void)({ const Value t165474 = P14_73507; ({ const Value t165475[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t165476[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73508, undefined, t165476, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73507, NM(235), SITE(110534))))))}; invoke(t165474, NM(246), SITE(110535), t165475, uint32_t(3)); }); });
(void)({ const Value t165477 = P14_73507; ({ const Value t165478[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165479[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73508, undefined, t165479, uint32_t(1)); })}; invoke(t165477, NM(82), SITE(110536), t165478, uint32_t(5)); }); });
(void)({ const Value t165480 = P14_73507; ({ const Value t165481[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t165482[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73508, undefined, t165482, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73507, NM(235), SITE(110537))))))}; invoke(t165480, NM(246), SITE(110538), t165481, uint32_t(3)); }); });
(void)({ const Value t165483 = P14_73507; ({ const Value t165484[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165485[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73508, undefined, t165485, uint32_t(1)); })}; invoke(t165483, NM(82), SITE(110539), t165484, uint32_t(5)); }); });
(void)({ const Value t165486 = P14_73507; ({ const Value t165487[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t165488[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73508, undefined, t165488, uint32_t(1)); }), Value(1.4)}; invoke(t165486, NM(246), SITE(110540), t165487, uint32_t(3)); }); });
double s2_73512 = (0.3 * std::sin((num(get(K_73504, NM(123), SITE(110541))) * 2.0)));
{ double e_73515 = 0.0;
for (; (e_73515 < 5.0); (e_73515 = (e_73515 + 1.0))) {
(void)({ const Value t165490 = P14_73507; ({ const Value t165491[] = {listed({listed({Value(0.0), Value((18.8 - (e_73515 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_73515 * 0.7)) + s2_73512))}), listed({Value(5.6), Value(((18.8 - (e_73515 * 0.7)) - (s2_73512 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_73515 * 0.7)) - (s2_73512 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_73515 * 0.7)) + s2_73512))}), listed({Value(0.0), Value((18.1 - (e_73515 * 0.7)))})}), ({ const Value t165492[] = {(truthy(double(i32(e_73515) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_73508, undefined, t165492, uint32_t(1)); }), Value(false)}; invoke(t165490, NM(245), SITE(110542), t165491, uint32_t(3)); }); });
} }
(void)({ const Value t165493 = P14_73507; ({ const Value t165494[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t165495[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_73508, undefined, t165495, uint32_t(1)); }), Value(false)}; invoke(t165493, NM(82), SITE(110543), t165494, uint32_t(6)); }); });
return undefined;
}
// spongeboats 85102
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value K_73745 = c[0]; Value i_73746 = c[1]; Value T4_73747 = c[2]; 
Value F6_73748 = ({ const Value t166190[] = {K_73745, i_73746, T4_73747}; call(G.float_2481, undefined, t166190, uint32_t(3)); }); Value P14_73749 = ({ const Value t166191[] = {K_73745, ({ const Value t166192 = F6_73748; ({ const Value t166193[] = {Value(0.0)}; invoke(t166192, NM(83), SITE(110933), t166193, uint32_t(1)); }); }), ({ const Value t166194 = F6_73748; ({ const Value t166195[] = {Value(1.0)}; invoke(t166194, NM(241), SITE(110934), t166195, uint32_t(1)); }); }), get(F6_73748, NM(235), SITE(110935)), get(T4_73747, NM(48), SITE(110936))}; call(G.pen5_2241, undefined, t166191, uint32_t(5)); }); const Value t166196 = T4_73747; needObject(t166196); Value mat5_73750 = get(t166196, NM(240), SITE(110937)); Value r_73751 = get(t166196, NM(126), SITE(110938));
(void)({ const Value t166197 = P14_73749; ({ const Value t166198[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t166199[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_73750, undefined, t166199, uint32_t(1)); })}; invoke(t166197, NM(82), SITE(110939), t166198, uint32_t(5)); }); });
(void)({ const Value t166200 = P14_73749; ({ const Value t166201[] = {({ const Value t166202[] = {P14_73749, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2583, undefined, t166202, uint32_t(6)); }), ({ const Value t166203[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73750, undefined, t166203, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_73749, NM(235), SITE(110940))))))}; invoke(t166200, NM(246), SITE(110941), t166201, uint32_t(3)); }); });
{ double e_73752 = 0.0;
for (; (e_73752 < 3.0); (e_73752 = (e_73752 + 1.0))) {
{
Value z_73753 = add(get(i_73746, NM(108), SITE(110942)), Value(5.0)); double X_73754 = ({ double t166205 = (num(get(i_73746, NM(77), SITE(110943))) - 17.0); (t166205 + (e_73752 * 16.5)); }); Value Q2_73755 = ({ const Value t166206[] = {K_73745, ({ const Value t166207 = K_73745; ({ const Value t166208[] = {Value(X_73754), z_73753}; invoke(t166207, NM(296), SITE(110944), t166208, uint32_t(2)); }); }), ({ const Value t166209 = K_73745; ({ const Value t166210[] = {Value((0.07 * std::sin(({ double t166211 = (num(get(K_73745, NM(123), SITE(110945))) * 0.9); (t166211 + e_73752); })))), z_73753}; invoke(t166209, NM(297), SITE(110946), t166210, uint32_t(2)); }); }), Value(({ Value t166212 = get(K_73745, NM(181), SITE(110947)); (num(t166212) / num(add(z_73753, get(K_73745, NM(285), SITE(110948))))); })), get(T4_73747, NM(48), SITE(110949)), Value((truthy(double(i32(e_73752) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t166206, uint32_t(6)); }); Value blue2_73756 = ({ const Value t166213[] = {({ Value t166215 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t166215, Jmod(num(({ double t166214 = e_73752; add(Value(t166214), get(i_73746, NM(106), SITE(110950))); })), 3.0)); })}; call(mat5_73750, undefined, t166213, uint32_t(1)); });
(void)({ const Value t166216 = Q2_73755; ({ const Value t166217[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t166218[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73750, undefined, t166218, uint32_t(1)); })}; invoke(t166216, NM(481), SITE(110951), t166217, uint32_t(2)); }); });
(void)({ const Value t166219 = Q2_73755; ({ const Value t166220[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_73756, Value(false)}; invoke(t166219, NM(481), SITE(110952), t166220, uint32_t(3)); }); });
(void)({ const Value t166221 = Q2_73755; ({ const Value t166222[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t166223[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73750, undefined, t166223, uint32_t(1)); })}; invoke(t166221, NM(82), SITE(110953), t166222, uint32_t(5)); }); });
(void)({ const Value t166224 = Q2_73755; ({ const Value t166225[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_73756}; invoke(t166224, NM(82), SITE(110954), t166225, uint32_t(5)); }); });
(void)({ const Value t166226 = Q2_73755; ({ const Value t166227[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t166228[] = {K_73745, Value(0.3)}; call(G.glass_2551, undefined, t166228, uint32_t(2)); })}; invoke(t166226, NM(82), SITE(110955), t166227, uint32_t(5)); }); });
(void)({ const Value t166229 = Q2_73755; ({ const Value t166230[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t166231[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_73750, undefined, t166231, uint32_t(1)); }), Value(1.7)}; invoke(t166229, NM(246), SITE(110956), t166230, uint32_t(3)); }); });
(void)({ const Value t166232 = Q2_73755; ({ const Value t166233[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t166234[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73750, undefined, t166234, uint32_t(1)); }), Value(0.9)}; invoke(t166232, NM(246), SITE(110957), t166233, uint32_t(3)); }); });
{ double k_73757 = 0.0;
for (; (k_73757 < 9.0); (k_73757 = (k_73757 + 1.0))) {
(void)({ const Value t166236 = Q2_73755; ({ const Value t166237[] = {({ const Value t166238[] = {Value(double(i32(num(({ Value t166239 = get(i_73746, NM(106), SITE(110958)); add(t166239, Value(k_73757)); }))) & i32(1023.0))), Value(((-4.2) + (k_73757 * 0.66))), Value((5.3 + (k_73757 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t166238, uint32_t(7)); }), ({ const Value t166240[] = {(truthy(double(i32(k_73757) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_73750, undefined, t166240, uint32_t(1)); }), Value(false)}; invoke(t166236, NM(245), SITE(110959), t166237, uint32_t(3)); }); });
} }
}
} }
{ double e_73758 = 0.0;
for (; (e_73758 < 10.0); (e_73758 = (e_73758 + 1.0))) {
(void)({ const Value t166242 = P14_73749; ({ const Value t166243[] = {({ const Value t166244[] = {Value(e_73758), Value((18.0 + (Jmod(e_73758, 4.0) * 1.0))), Value((1.4 + (double(i32(e_73758) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t166244, uint32_t(7)); }), ({ const Value t166245[] = {(truthy(double(i32(e_73758) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_73750, undefined, t166245, uint32_t(1)); })}; invoke(t166242, NM(245), SITE(110960), t166243, uint32_t(2)); }); });
} }
if (truthy(({ const Value t166246[] = {K_73745}; call(G.day13_2548, undefined, t166246, uint32_t(1)); }))) {
{
(void)({ const Value t166247[] = {K_73745, P14_73749, Value(16.0), Value(1.1), ({ const Value t166248[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_73750, undefined, t166248, uint32_t(1)); }), ({ const Value t166249[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73750, undefined, t166249, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t166247, uint32_t(7)); });
(void)({ const Value t166250[] = {K_73745, P14_73749, Value((-22.0)), Value(1.1), ({ const Value t166251[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_73750, undefined, t166251, uint32_t(1)); }), ({ const Value t166252[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73750, undefined, t166252, uint32_t(1)); }), Value(1.0)}; call(G.body_2553, undefined, t166250, uint32_t(7)); });
}
}
(void)({ const Value t166253[] = {K_73745, P14_73749, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t166253, uint32_t(6)); });
return undefined;
}
// function 86107
Value w12134(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74359 = c.fn->held_()[0]; const Value i_74363 = c.fn->held_()[1];  Value n3_74368 = c[0]; 
return (equal(n3_74368, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t168102[] = {sd_74359, Value(2302.0), i_74363}; call(G.hash_226, undefined, t168102, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t168103[] = {sd_74359, add(Value(2300.0), n3_74368), i_74363}; call(G.hash_226, undefined, t168103, uint32_t(3)); }));
}
// ok 86167
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value e_74405 = c[0]; 
return ({ const Value t168236 = ({ const Value t168235[] = {e_74405}; call(G.day14_2614, undefined, t168235, uint32_t(1)); }); !truthy(t168236) ? t168236 : Value(less(get(get(e_74405, NM(120), SITE(112047)), NM(103), SITE(112048)), Value(0.15), 0)); });
}
// lamp6 90818
Value w12478(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75622 = c[0]; Value x_75623 = c[1]; Value y_75624 = c[2]; Value r_75625 = c[3]; Value col_75626 = c[4]; Value a2_75627 = c[5]; 
if (less(a2_75627, Value(0.004), 0)) {
return undefined;
}
Value g_75628 = ({ const Value t170522 = c2_75622; ({ const Value t170523[] = {x_75623, y_75624, Value(0.0), x_75623, y_75624, r_75625}; invoke(t170522, NM(42), SITE(113427), t170523, uint32_t(6)); }); });
(void)({ const Value t170524 = g_75628; ({ const Value t170525[] = {Value(0.0), ({ const Value t170526[] = {col_75626, a2_75627}; call(G.css2_1628, undefined, t170526, uint32_t(2)); })}; invoke(t170524, NM(43), SITE(113428), t170525, uint32_t(2)); }); });
(void)({ const Value t170527 = g_75628; ({ const Value t170528[] = {Value(0.35), ({ const Value t170529[] = {col_75626, Value((num(a2_75627) * 0.32))}; call(G.css2_1628, undefined, t170529, uint32_t(2)); })}; invoke(t170527, NM(43), SITE(113429), t170528, uint32_t(2)); }); });
(void)({ const Value t170530 = g_75628; ({ const Value t170531[] = {Value(1.0), ({ const Value t170532[] = {col_75626, Value(0.0)}; call(G.css2_1628, undefined, t170532, uint32_t(2)); })}; invoke(t170530, NM(43), SITE(113430), t170531, uint32_t(2)); }); });
(void)({ const Value t170533 = g_75628; set(c2_75622, NM(25), t170533, SITE(113431)); t170533; });
(void)({ const Value t170534 = c2_75622; ({ const Value t170535[] = {Value((num(x_75623) - num(r_75625))), Value((num(y_75624) - num(r_75625))), Value((2.0 * num(r_75625))), Value((2.0 * num(r_75625)))}; invoke(t170534, NM(44), SITE(113432), t170535, uint32_t(4)); }); });
return undefined;
}
// tone 91033
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value p_75643 = c[0]; 
return (less(p_75643, Value(0.5), 0) ? listed({({ const Value t170552[] = {element(G.RED14_2812, 0.0), element(G.AMBER_2687, 0.0), Value((num(p_75643) * 2.0))}; call(G.mix3_223, undefined, t170552, uint32_t(3)); }), ({ const Value t170553[] = {element(G.RED14_2812, 1.0), element(G.AMBER_2687, 1.0), Value((num(p_75643) * 2.0))}; call(G.mix3_223, undefined, t170553, uint32_t(3)); }), ({ const Value t170554[] = {element(G.RED14_2812, 2.0), element(G.AMBER_2687, 2.0), Value((num(p_75643) * 2.0))}; call(G.mix3_223, undefined, t170554, uint32_t(3)); })}) : listed({({ const Value t170555[] = {element(G.AMBER_2687, 0.0), Value(255.0), Value(((num(p_75643) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170555, uint32_t(3)); }), ({ const Value t170556[] = {element(G.AMBER_2687, 1.0), Value(240.0), Value(((num(p_75643) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170556, uint32_t(3)); }), ({ const Value t170557[] = {element(G.AMBER_2687, 2.0), Value(214.0), Value(((num(p_75643) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170557, uint32_t(3)); })}));
}
// gauge 91087
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75678 = c[0]; 
(void)({ const Value t170632[] = {B12_75678, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170632, uint32_t(3)); });
(void)({ const Value t170633 = B12_75678; ({ const Value t170634[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t170633, NM(231), SITE(113482), t170634, uint32_t(5)); }); });
(void)({ const Value t170635 = B12_75678; ({ const Value t170636[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t170635, NM(231), SITE(113483), t170636, uint32_t(4)); }); });
Value c2_75679 = get(B12_75678, NM(128), SITE(113484));
{ double i_75680 = 0.0;
for (; (i_75680 <= 40.0); (i_75680 = (i_75680 + 1.0))) {
{
double a2_75681 = (M_PI * (1.25 - ((1.5 * i_75680) / 40.0))); double r_75682 = (truthy(Jmod(i_75680, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t170638 = B12_75678; ({ const Value t170639[] = {listed({listed({Value(((-1.6) + (std::cos(a2_75681) * r_75682))), Value((3.2 + (std::sin(a2_75681) * r_75682)))}), listed({Value(((-1.6) + (std::cos(a2_75681) * 1.36))), Value((3.2 + (std::sin(a2_75681) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_75680, 5.0)) ? 0.03 : 0.06))}; invoke(t170638, NM(48), SITE(113485), t170639, uint32_t(3)); }); });
}
} }
(void)({ const Value t170640 = c2_75679; invoke(t170640, NM(159), SITE(113486), nullptr, uint32_t(0)); });
(void)({ const Value t170641 = c2_75679; ({ const Value t170642[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t170641, NM(175), SITE(113487), t170642, uint32_t(5)); }); });
(void)({ const Value t170645 = ({ const Value t170643 = B12_75678; ({ const Value t170644[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t170643, NM(554), SITE(113488), t170644, uint32_t(1)); }); }); set(c2_75679, NM(158), t170645, SITE(113489)); t170645; });
(void)({ const double t170646 = 0.12; set(c2_75679, NM(162), Value(t170646), SITE(113490)); t170646; });
(void)({ const Value t170647 = c2_75679; invoke(t170647, NM(163), SITE(113491), nullptr, uint32_t(0)); });
(void)({ const Value t170648 = B12_75678; ({ const Value t170649[] = {TX(8509), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t170648, NM(37), SITE(113492), t170649, uint32_t(5)); }); });
for (Walk t170650(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8510)}), listed({Value(20.0), TX(8511)}), listed({Value(30.0), TX(8512)}), listed({Value(40.0), TX(8513)})})); t170650.next();) { const Value t170651 = listOf(t170650.now()); Value i_75683 = element(t170651, 0.0); Value t_75684 = element(t170651, 1.0);
{
double a2_75685 = (M_PI * (1.25 - ((1.5 * num(i_75683)) / 40.0)));
(void)({ const Value t170652 = B12_75678; ({ const Value t170653[] = {t_75684, Value(((-1.6) + (std::cos(a2_75685) * 0.9))), Value((3.12 + (std::sin(a2_75685) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t170652, NM(37), SITE(113493), t170653, uint32_t(6)); }); });
}
}
(void)({ const Value t170654 = B12_75678; ({ const Value t170655[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t170654, NM(48), SITE(113494), t170655, uint32_t(3)); }); });
(void)({ const Value t170656 = B12_75678; ({ const Value t170657[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t170656, NM(82), SITE(113495), t170657, uint32_t(6)); }); });
for (Walk t170658(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t170658.next();) { const Value t170659 = listOf(t170658.now()); Value x_75686 = element(t170659, 0.0); Value y_75687 = element(t170659, 1.0);
(void)({ const Value t170660 = B12_75678; ({ const Value t170661[] = {x_75686, y_75687, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t170660, NM(231), SITE(113496), t170661, uint32_t(5)); }); });
}
{ double e_75688 = 0.0;
for (; (e_75688 < 5.0); (e_75688 = (e_75688 + 1.0))) {
(void)({ const Value t170663 = B12_75678; ({ const Value t170664[] = {Value((1.95 + (e_75688 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t170665 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t170665, Jmod(e_75688, 3.0)); })}; invoke(t170663, NM(82), SITE(113497), t170664, uint32_t(5)); }); });
} }
(void)({ const Value t170666 = B12_75678; ({ const Value t170667[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t170666, NM(82), SITE(113498), t170667, uint32_t(5)); }); });
(void)({ const Value t170668[] = {B12_75678, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2825, undefined, t170668, uint32_t(4)); });
(void)({ const Value t170669[] = {B12_75678, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170669, uint32_t(2)); });
return undefined;
}
// function 91701
Value w12527(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75818 = c.fn->held_()[0];  Value c2_75821 = c[0]; 
return f3295(({ const Value t170976[] = {c2_75821, null, Value(3.0), Value(20.0), get(w_75818, NM(83), SITE(113629)), get(w_75818, NM(108), SITE(113630))}; call(G.FAKE_2836, undefined, t170976, uint32_t(6)); }), w_75818);
}
// function 91770
Value w12536(const Call& c) { Globals& G = *now_; (void)c;   const Value k_75862 = c.fn->held_()[0]; const double wm_75864 = num(c.fn->held_()[1]); const double hm_75863 = num(c.fn->held_()[2]); Box* e_75857 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_75865 = c[0]; 
return ({ const Value t171084 = G.TOWER2_2700; const Value t171085 = element(t171084, k_75862); ({ const Value t171086[] = {B12_75865, Value(wm_75864), Value(hm_75863), Value((11.0 + Jmod(num(e_75857->v), 5.0)))}; call(t171085, t171084, t171086, uint32_t(4)); }); });
}
// bright2 92216
Value w12559(const Call& c) { (void)c;     Value L3_76052 = c[0]; Value k_76053 = c[1]; 
return (less(get(L3_76052, NM(203), SITE(114092)), k_76053, 3) ? L3_76052 : ({ const Value t171697 = global(NM(50), SITE(114090)); ({ const Value t171698[] = {L3_76052, made(SHAPE(1883), {made(SHAPE(1884), {k_76053})})}; invoke(t171697, NM(1488), SITE(114091), t171698, uint32_t(2)); }); }));
}
// function 94307
Value w12754(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77125 = c.fn->held_()[0]; const Value b_77126 = c.fn->held_()[1]; const Value k_77124 = c.fn->held_()[2];  Value set__77127 = c[0]; Value h4_77128 = c[1]; Value all6_77129 = c[2]; 
(void)(G.POOL3_2999 = all6_77129);
(void)({ Value t174160 = G.HELD_2998; ({ const Value t174159 = listed({({ const Value t174156[] = {Value(6.0), ({ const Value t174157[] = {a2_77125}; call(G.mid3_2266, undefined, t174157, uint32_t(1)); })}; call(set__77127, undefined, t174156, uint32_t(2)); }), ({ const Value t174158[] = {Value(6.0), b_77126}; call(set__77127, undefined, t174158, uint32_t(2)); })}); put(t174160, k_77124, t174159); t174159; }); });
return element(element(G.HELD_2998, k_77124), 0.0);
}
// function 94391
Value w12766(const Call& c) { (void)c;   const Value mid5_77185 = c.fn->held_()[0];  Value a3_77191 = c[0]; Value b_77192 = c[1]; 
return Value(({ double t174323 = std::fabs((num(get(a3_77191, NM(77), SITE(115513))) - num(mid5_77185))); (t174323 - std::fabs((num(get(b_77192, NM(77), SITE(115514))) - num(mid5_77185)))); }));
}
// px3 97122
Value f12860(Value X_77716, Value K_77701, Value z_77706) { 
return ({ const Value t175287 = K_77701; ({ const Value t175288[] = {X_77716, z_77706}; invoke(t175287, NM(296), SITE(116015), t175288, uint32_t(2)); }); });
}
// drivingrange 97189
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value K_77752 = c[0]; Value i_77753 = c[1]; Value T4_77754 = c[2]; 
Value P14_77755 = ({ const Value t175358[] = {K_77752, T4_77754}; call(G.at6_3072, undefined, t175358, uint32_t(2)); }); Value q2_77756 = get(T4_77754, NM(240), SITE(116040)); Value l_77757 = Value(array()); Value net4_77758 = Value(array());
{ double e_77759 = (-5.0);
for (; (e_77759 <= 5.0); (e_77759 = (e_77759 + 1.0))) {
(void)({ const Value t175360 = l_77757; ({ const Value t175361[] = {listed({listed({Value((e_77759 * 13.0)), Value(0.0)}), listed({Value((e_77759 * 13.0)), Value((28.0 - (({ double t175362 = (0.3 * e_77759); (t175362 * e_77759); }) * 0.4)))})})}; invoke(t175360, NM(2), SITE(116041), t175361, uint32_t(1)); }); });
} }
{ double y_77760 = 4.0;
for (; (y_77760 < 28.0); (void)(y_77760 = (y_77760 + 4.0))) {
(void)({ const Value t175364 = net4_77758; ({ const Value t175365[] = {listed({listed({Value((-65.0)), Value(y_77760)}), listed({Value(65.0), Value(y_77760)})})}; invoke(t175364, NM(2), SITE(116042), t175365, uint32_t(1)); }); });
} }
{ double e_77761 = (-20.0);
for (; (e_77761 <= 20.0); (e_77761 = (e_77761 + 1.0))) {
(void)({ const Value t175367 = net4_77758; ({ const Value t175368[] = {listed({listed({Value((e_77761 * 3.25)), Value(0.0)}), listed({Value((e_77761 * 3.25)), Value(27.4)})})}; invoke(t175367, NM(2), SITE(116043), t175368, uint32_t(1)); }); });
} }
(void)({ const Value t175369 = P14_77755; ({ const Value t175370[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t175371 = K_77752; ({ const Value t175372[] = {({ const Value t175373 = K_77752; ({ const Value t175374[] = {get(i_77753, NM(108), SITE(116044)), ({ const Value t175375 = get(K_77752, NM(171), SITE(116045)); ({ const Value t175376[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t175375, NM(267), SITE(116046), t175376, uint32_t(1)); }); })}; invoke(t175373, NM(284), SITE(116047), t175374, uint32_t(2)); }); }), Value(0.28)}; invoke(t175371, NM(233), SITE(116048), t175372, uint32_t(2)); }); }), Value(false)}; invoke(t175369, NM(82), SITE(116049), t175370, uint32_t(6)); }); });
(void)({ const Value t175377 = P14_77755; ({ const Value t175378[] = {net4_77758, ({ const Value t175379 = K_77752; ({ const Value t175380[] = {({ const Value t175381 = K_77752; ({ const Value t175382[] = {get(i_77753, NM(108), SITE(116050)), ({ const Value t175383 = get(K_77752, NM(171), SITE(116051)); ({ const Value t175384[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t175383, NM(267), SITE(116052), t175384, uint32_t(1)); }); })}; invoke(t175381, NM(284), SITE(116053), t175382, uint32_t(2)); }); }), Value(0.35)}; invoke(t175379, NM(233), SITE(116054), t175380, uint32_t(2)); }); }), Value(0.6)}; invoke(t175377, NM(246), SITE(116055), t175378, uint32_t(3)); }); });
(void)({ const Value t175385 = P14_77755; ({ const Value t175386[] = {l_77757, ({ const Value t175387[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_77756, undefined, t175387, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_77755, NM(235), SITE(116056))))))}; invoke(t175385, NM(246), SITE(116057), t175386, uint32_t(3)); }); });
(void)({ const Value t175388 = P14_77755; ({ const Value t175389[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t175390[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_77756, undefined, t175390, uint32_t(1)); })}; invoke(t175388, NM(82), SITE(116058), t175389, uint32_t(5)); }); });
(void)({ const Value t175391 = P14_77755; ({ const Value t175392[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t175393[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_77756, undefined, t175393, uint32_t(1)); }), Value(false)}; invoke(t175391, NM(82), SITE(116059), t175392, uint32_t(6)); }); });
(void)({ const Value t175394 = P14_77755; ({ const Value t175395[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t175396[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77756, undefined, t175396, uint32_t(1)); }), Value(false)}; invoke(t175394, NM(82), SITE(116060), t175395, uint32_t(6)); }); });
(void)({ const Value t175397 = P14_77755; ({ const Value t175398[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t175399[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77756, undefined, t175399, uint32_t(1)); }), Value(false)}; invoke(t175397, NM(82), SITE(116061), t175398, uint32_t(6)); }); });
(void)({ const Value t175400 = P14_77755; ({ const Value t175401[] = {TX(8580), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t175402[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_77756, undefined, t175402, uint32_t(1)); })}; invoke(t175400, NM(37), SITE(116062), t175401, uint32_t(5)); }); });
if (((less(({ const Value t175403[] = {K_77752}; call(G.eve3_2965, undefined, t175403, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t175404[] = {K_77752}; call(G.hourOf_2954, undefined, t175404, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t175405[] = {K_77752}; call(G.hourOf_2954, undefined, t175405, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t175406(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t175406.next();) { Value a2_77762 = t175406.now();
(void)({ const Value t175407 = T4_77754; ({ const Value t175408[] = {({ const Value t175409 = P14_77755; ({ const Value t175410[] = {a2_77762}; invoke(t175409, NM(83), SITE(116063), t175410, uint32_t(1)); }); }), ({ const Value t175411 = P14_77755; ({ const Value t175412[] = {Value(9.0)}; invoke(t175411, NM(241), SITE(116064), t175412, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t175407, NM(204), SITE(116065), t175408, uint32_t(4)); }); });
}
}
return undefined;
}
// trawlers 97607
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value K_78065 = c[0]; Value i_78066 = c[1]; Value T4_78067 = c[2]; 
{ double e_78068 = 0.0;
for (; (e_78068 < 3.0); (e_78068 = (e_78068 + 1.0))) {
{
const Value t176319 = listOf((truthy(get(K_78065, NM(523), SITE(116539))) ? listed({Value(((e_78068 * 46.0) - 46.0)), Value(((-60.0) * e_78068)), Value((truthy(double(i32(e_78068) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t176314[] = {({ Value t176318 = ({ Value t176315 = get(K_78065, NM(123), SITE(116537)); add(t176315, Value((260.0 * e_78068))); }); add(t176318, Value((300.0 * num(({ const Value t176316 = T4_78067; ({ const Value t176317[] = {Value(e_78068)}; invoke(t176316, NM(126), SITE(116538), t176317, uint32_t(1)); }); }))))); }), Value((3.0 + e_78068)), Value(600.0), Value(60.0)}; call(G.lap_2036, undefined, t176314, uint32_t(4)); }))); Value u_78069 = element(t176319, 0.0); Value off3_78070 = element(t176319, 1.0); Value h4_78071 = element(t176319, 2.0); Value z_78072 = add(({ Value t176320 = get(i_78066, NM(108), SITE(116540)); add(t176320, Value((60.0 * e_78068))); }), off3_78070); Value P14_78073 = ({ const Value t176321[] = {K_78065, ({ const Value t176322 = K_78065; ({ const Value t176323[] = {add(get(i_78066, NM(77), SITE(116541)), u_78069), z_78072}; invoke(t176322, NM(296), SITE(116542), t176323, uint32_t(2)); }); }), Value(({ Value t176328 = ({ const Value t176324 = K_78065; ({ const Value t176325[] = {Value(0.0), z_78072}; invoke(t176324, NM(297), SITE(116543), t176325, uint32_t(2)); }); }); (num(t176328) - ({ double t176327 = (0.3 * std::sin(({ double t176326 = (num(get(K_78065, NM(123), SITE(116544))) * 0.7); (t176326 + e_78068); }))); (t176327 * num(get(T4_78067, NM(235), SITE(116545)))); })); })), Value((({ Value t176329 = get(K_78065, NM(181), SITE(116546)); (num(t176329) / num(add(z_78072, get(K_78065, NM(285), SITE(116547))))); }) * 1.5)), get(T4_78067, NM(48), SITE(116548)), ({ const Value t176330[] = {h4_78071, Value(0.3)}; call(G.broad_2038, undefined, t176330, uint32_t(2)); })}; call(G.pen6_2956, undefined, t176321, uint32_t(6)); });
(void)({ const Value t176331[] = {K_78065, P14_78073, ({ double t176332 = e_78068; add(Value(t176332), get(i_78066, NM(106), SITE(116549))); }), get(T4_78067, NM(240), SITE(116550))}; call(G.boat3_3092, undefined, t176331, uint32_t(4)); });
}
} }
return undefined;
}
// at7 98147
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K_78381 = c[0]; Value T4_78382 = c[1]; 
(void)({ const double t177182 = 0.9; set(get(K_78381, NM(128), SITE(116984)), NM(162), Value(t177182), SITE(116985)); t177182; });
return ({ const Value t177183[] = {K_78381, get(T4_78382, NM(7), SITE(116986)), get(T4_78382, NM(8), SITE(116987)), get(T4_78382, NM(235), SITE(116988)), get(T4_78382, NM(239), SITE(116989))}; call(G.pen6_2956, undefined, t177183, uint32_t(5)); });
}
// crowBird 98211
Value w12960(const Call& c) { (void)c;     Value P14_78443 = c[0]; Value a2_78444 = c[1]; Value d_78445 = c[2]; Value q2_78446 = c[3]; Value t177295 = c[4]; if (t177295.undef()) t177295 = Value(0.0); Value y_78447 = t177295; 
(void)({ const Value t177296 = P14_78443; ({ const Value t177297[] = {listed({listed({Value((num(a2_78444) - (0.26 * num(d_78445)))), add(y_78447, Value(0.16))}), listed({Value((num(a2_78444) - (0.02 * num(d_78445)))), add(y_78447, Value(0.28))}), listed({add(a2_78444, Value((0.12 * num(d_78445)))), add(y_78447, Value(0.36))}), listed({add(a2_78444, Value((0.2 * num(d_78445)))), add(y_78447, Value(0.34))}), listed({add(a2_78444, Value((0.27 * num(d_78445)))), add(y_78447, Value(0.3))}), listed({add(a2_78444, Value((0.18 * num(d_78445)))), add(y_78447, Value(0.28))}), listed({add(a2_78444, Value((0.1 * num(d_78445)))), add(y_78447, Value(0.16))}), listed({Value((num(a2_78444) - (0.06 * num(d_78445)))), add(y_78447, Value(0.12))})}), q2_78446, Value(false)}; invoke(t177296, NM(245), SITE(117042), t177297, uint32_t(3)); }); });
(void)({ const Value t177298 = P14_78443; ({ const Value t177299[] = {listed({listed({listed({a2_78444, y_78447}), listed({a2_78444, add(y_78447, Value(0.14))})}), listed({listed({add(a2_78444, Value((0.06 * num(d_78445)))), y_78447}), listed({add(a2_78444, Value((0.05 * num(d_78445)))), add(y_78447, Value(0.14))})})}), q2_78446, Value(0.8)}; invoke(t177298, NM(246), SITE(117043), t177299, uint32_t(3)); }); });
return undefined;
}
// walkers 98595
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K_78708 = c[0]; Value q2_78709 = c[1]; Value T4_78710 = c[2]; 
double n3_78711 = (2.0 + double(i32((num(({ const Value t178127 = T4_78710; ({ const Value t178128[] = {Value(3.0)}; invoke(t178127, NM(126), SITE(117514), t178128, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_78712 = 0.0;
for (; (j_78712 < n3_78711); (j_78712 = (j_78712 + 1.0))) {
{
double s2_78713 = ({ double t178130 = (num(get(q2_78709, NM(110), SITE(117515))) * 5.0); (t178130 + j_78712); }); double dir_78714 = (less(({ const Value t178131[] = {Value(s2_78713), Value(1.0)}; call(G.hash_226, undefined, t178131, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178135 = listOf(({ const Value t178132[] = {get(K_78708, NM(123), SITE(117516)), Value((0.95 + (0.35 * num(({ const Value t178133[] = {Value(s2_78713), Value(2.0)}; call(G.hash_226, undefined, t178133, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t178134[] = {Value(s2_78713), Value(3.0)}; call(G.hash_226, undefined, t178134, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3016, undefined, t178132, uint32_t(5)); })); Value u_78715 = element(t178135, 0.0); Value a2_78716 = element(t178135, 1.0); Value g_78717 = get(get(K_78708, NM(128), SITE(117517)), NM(45), SITE(117518));
if (less(a2_78716, Value(0.02), 0)) {
continue;
}
(void)({ Value t178137 = get(K_78708, NM(128), SITE(117519)); ({ const double t178136 = (num(g_78717) * num(a2_78716)); set(t178137, NM(45), Value(t178136), SITE(117520)); t178136; }); });
(void)({ const Value t178138 = K_78708; ({ const Value t178139[] = {({ Value t178140 = get(q2_78709, NM(77), SITE(117521)); add(t178140, Value((dir_78714 * num(u_78715)))); }), Value((num(({ Value t178142 = get(q2_78709, NM(108), SITE(117522)); add(t178142, Value((0.5 * num(({ const Value t178141[] = {Value(s2_78713), Value(4.0)}; call(G.hash_226, undefined, t178141, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t178143 = object(4); copyInto(t178143, ({ const Value t178144 = K_78708; ({ const Value t178145[] = {Value(s2_78713)}; invoke(t178144, NM(353), SITE(117523), t178145, uint32_t(1)); }); })); t178143->put(NM(114), Value(dir_78714)); t178143->put(NM(111), ({ const Value t178146[] = {u_78715}; call(G.step3_3116, undefined, t178146, uint32_t(1)); })); t178143->put(NM(57), element(listed({({ 0.0; undefined; }), TX(72), ({ 0.0; undefined; }), TX(623)}), double(i32(s2_78713) & i32(3.0)))); Value{t178143}; })}; invoke(t178138, NM(125), SITE(117524), t178139, uint32_t(3)); }); });
(void)({ const Value t178147 = g_78717; set(get(K_78708, NM(128), SITE(117525)), NM(45), t178147, SITE(117526)); t178147; });
}
} }
return undefined;
}
// vendrow 98618
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value K_78731 = c[0]; Value q2_78732 = c[1]; Value T4_78733 = c[2]; 
Value P14_78734 = ({ const Value t178184[] = {K_78731, T4_78733}; call(G.at7_3111, undefined, t178184, uint32_t(2)); }); double n3_78735 = (3.0 + double(i32((num(({ const Value t178185 = T4_78733; ({ const Value t178186[] = {Value(1.0)}; invoke(t178185, NM(126), SITE(117549), t178186, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178187 = T4_78733; ({ const Value t178188[] = {get(T4_78733, NM(7), SITE(117550)), get(T4_78733, NM(8), SITE(117551)), Value((n3_78735 * 0.55))}; invoke(t178187, NM(315), SITE(117552), t178188, uint32_t(3)); }); });
{ double e_78736 = 0.0;
for (; (e_78736 < n3_78735); (e_78736 = (e_78736 + 1.0))) {
(void)({ double t178191 = ((e_78736 - (n3_78735 / 2.0)) * 1.08); f3454(K_78731, P14_78734, Value(t178191), ({ Value t178190 = get(q2_78732, NM(110), SITE(117553)); add(t178190, Value((e_78736 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t178192 = T4_78733; ({ const Value t178193[] = {Value(2.0)}; invoke(t178192, NM(126), SITE(117554), t178193, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t178194 = K_78731; ({ const Value t178195[] = {get(q2_78732, NM(77), SITE(117555)), Value((num(get(q2_78732, NM(108), SITE(117556))) - 0.3)), ({ Obj* t178196 = object(3); copyInto(t178196, ({ const Value t178197 = K_78731; ({ const Value t178198[] = {get(q2_78732, NM(110), SITE(117557))}; invoke(t178197, NM(353), SITE(117558), t178198, uint32_t(1)); }); })); t178196->put(NM(113), TX(657)); t178196->put(NM(114), Value(1.0)); Value{t178196}; })}; invoke(t178194, NM(125), SITE(117559), t178195, uint32_t(3)); }); });
}
return undefined;
}
// manju 98783
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K_78850 = c[0]; Value q2_78851 = c[1]; Value T4_78852 = c[2]; 
Value P14_78853 = ({ const Value t178593[] = {K_78850, T4_78852}; call(G.at7_3111, undefined, t178593, uint32_t(2)); }); Value f3_78854 = ({ const Value t178594[] = {K_78850}; call(G.near6_2238, undefined, t178594, uint32_t(1)); });
(void)({ const Value t178595 = T4_78852; ({ const Value t178596[] = {get(T4_78852, NM(7), SITE(117779)), get(T4_78852, NM(8), SITE(117780)), Value(1.7)}; invoke(t178595, NM(315), SITE(117781), t178596, uint32_t(3)); }); });
(void)({ const Value t178597[] = {K_78850, P14_78853, Value(2.6), TX(8671), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_78851, NM(110), SITE(117782))}; call(G.stand4_3118, undefined, t178597, uint32_t(7)); });
{ double e_78855 = 0.0;
for (; (e_78855 < 3.0); (e_78855 = (e_78855 + 1.0))) {
(void)({ const Value t178599 = P14_78853; ({ const Value t178600[] = {Value((-0.9)), Value((0.86 + (e_78855 * 0.26))), Value(0.9), Value(0.24), ({ const Value t178601[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_78854, undefined, t178601, uint32_t(1)); })}; invoke(t178599, NM(82), SITE(117783), t178600, uint32_t(5)); }); });
} }
(void)({ const Value t178602[] = {K_78850, P14_78853, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_78851, NM(110), SITE(117784))}; call(G.steam_3014, undefined, t178602, uint32_t(8)); });
(void)({ const Value t178603 = K_78850; ({ const Value t178604[] = {add(get(q2_78851, NM(77), SITE(117785)), Value(0.7)), add(get(q2_78851, NM(108), SITE(117786)), Value(0.3)), ({ Obj* t178605 = object(4); copyInto(t178605, ({ const Value t178606 = K_78850; ({ const Value t178607[] = {get(q2_78851, NM(110), SITE(117787))}; invoke(t178606, NM(353), SITE(117788), t178607, uint32_t(1)); }); })); t178605->put(NM(130), TX(8637)); t178605->put(NM(143), Value(1.0)); t178605->put(NM(144), TX(2097)); Value{t178605}; })}; invoke(t178603, NM(125), SITE(117789), t178604, uint32_t(3)); }); });
if (less(({ const Value t178608 = T4_78852; ({ const Value t178609[] = {Value(1.0)}; invoke(t178608, NM(126), SITE(117790), t178609, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t178610 = (num(get(q2_78851, NM(77), SITE(117791))) - 1.9); double t178611 = (num(get(q2_78851, NM(108), SITE(117792))) - 0.2); Value t178612 = add(get(q2_78851, NM(110), SITE(117793)), Value(3.0)); f3636(K_78850, Value(t178610), Value(t178611), t178612, made(SHAPE(1922), {Value(1.0)})); });
}
return undefined;
}
// nanohana 99091
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value K_79078 = c[0]; Value q2_79079 = c[1]; Value T4_79080 = c[2]; 
(void)({ const Value t179243[] = {K_79078, q2_79079, T4_79080, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t179244 = G.WHEN_2958; ({ const Value t179245[] = {({ const Value t179246[] = {K_79078}; call(G.dayOf2_2953, undefined, t179246, uint32_t(1)); })}; invoke(t179244, NM(3079), SITE(118152), t179245, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3132, undefined, t179243, uint32_t(6)); });
return undefined;
}
// steamvent 99115
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value K_79102 = c[0]; Value q2_79103 = c[1]; Value T4_79104 = c[2]; 
Value P14_79105 = ({ const Value t179291[] = {K_79102, T4_79104}; call(G.at7_3111, undefined, t179291, uint32_t(2)); }); Value f3_79106 = ({ const Value t179292[] = {K_79102}; call(G.near6_2238, undefined, t179292, uint32_t(1)); });
(void)({ const Value t179293 = T4_79104; ({ const Value t179294[] = {get(T4_79104, NM(7), SITE(118178)), get(T4_79104, NM(8), SITE(118179)), Value(0.8)}; invoke(t179293, NM(315), SITE(118180), t179294, uint32_t(3)); }); });
(void)({ const Value t179295 = P14_79105; ({ const Value t179296[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t179297[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_79106, undefined, t179297, uint32_t(1)); })}; invoke(t179295, NM(82), SITE(118181), t179296, uint32_t(5)); }); });
(void)({ const Value t179298 = P14_79105; ({ const Value t179299[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t179300[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_79106, undefined, t179300, uint32_t(1)); }), Value(2.2)}; invoke(t179298, NM(246), SITE(118182), t179299, uint32_t(3)); }); });
{ double e_79107 = 0.0;
for (; (e_79107 < 3.0); (e_79107 = (e_79107 + 1.0))) {
(void)({ const Value t179302 = P14_79105; ({ const Value t179303[] = {Value(((-0.6) + (e_79107 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t179304[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79106, undefined, t179304, uint32_t(1)); }), Value(false)}; invoke(t179302, NM(82), SITE(118183), t179303, uint32_t(6)); }); });
} }
(void)({ const Value t179305[] = {K_79102, P14_79105, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_79103, NM(110), SITE(118184))}; call(G.steam_3014, undefined, t179305, uint32_t(8)); });
return undefined;
}
// constructor 100356
Value w13145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79424 = c[0]; 
(void)({ const Value t179882 = w_79424; set(self, NM(4), t179882, SITE(118458)); t179882; });
(void)({ const Value t179883 = self; ({ const Value t179884[] = {Value(0.0)}; invoke(t179883, NM(3080), SITE(118459), t179884, uint32_t(1)); }); });
return self;
}
// function 100578
Value w13178(const Call& c) { (void)c;   const Value oy2_79586 = c.fn->held_()[0]; const Value k22_79588 = c.fn->held_()[1]; const Value m4_79584 = c.fn->held_()[2];  Value Y_79597 = c[0]; 
return Value(((num(oy2_79586) - (num(Y_79597) / num(k22_79588))) / num(m4_79584)));
}
// function 100774
Value w13197(const Call& c) { (void)c;      
return undefined;
}
// function 100777
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_79671 = c.fn->held_()[0]; const double n3_79673 = num(c.fn->held_()[1]); const double z_79672 = num(c.fn->held_()[2]); const Value q2_79670 = c.fn->held_()[3]; const double high4_79675 = num(c.fn->held_()[4]); const double k_79676 = num(c.fn->held_()[5]);  Value K_79679 = c[0]; 
(void)eraseName(c2_79671, NM(290));
Value land_79680 = get(K_79679, NM(78), SITE(118878)); Value keep4_79681 = get(land_79680, NM(898), SITE(118879)); Value slot_79682 = element(get(K_79679, NM(1368), SITE(118880)), n3_79673); double i0_79683 = Jround((num(get(K_79679, NM(77), SITE(118881))) / num(slot_79682))); Value id_79684 = ({ const Value t180367[] = {Value(512.0)}; construct(global(NM(1286), SITE(118882)), t180367, uint32_t(1)); }); Value v_79685 = ({ const Value t180369 = ({ const Value t180368[] = {Value(512.0)}; construct(global(NM(154), SITE(118883)), t180368, uint32_t(1)); }); ({ const Value t180370[] = {null}; invoke(t180369, NM(161), SITE(118884), t180370, uint32_t(1)); }); });
{ double i_79689 = (i0_79683 - 256.0);
for (; (i_79689 < (i0_79683 + 256.0)); (i_79689 = (i_79689 + 1.0))) {
(void)({ double t180373 = double(i32(i_79689) & i32(511.0)); ({ const double t180372 = i_79689; put(id_79684, Value(t180373), Value(t180372)); t180372; }); });
} }
Value H6_79686 = ({ const Value t180374 = land_79680; ({ const Value t180375[] = {get(K_79679, NM(77), SITE(118885)), Value(z_79672)}; invoke(t180374, NM(53), SITE(118886), t180375, uint32_t(2)); }); });
(void)({ const Value t180376 = made(SHAPE(1936), {get(K_79679, NM(77), SITE(118887)), H6_79686, get(q2_79670, NM(64), SITE(118888)), Value(high4_79675), Value((num(add(get(q2_79670, NM(919), SITE(118889)), Value(0.5))) / 4.0)), get(q2_79670, NM(356), SITE(118890))}); put(v_79685, Value(double(i32(i0_79683) & i32(511.0))), t180376); t180376; });
(void)({ const Value t180379 = ({ const Value t180377 = get(K_79679, NM(623), SITE(118891)); ({ const Value t180378[] = {Value(function(w13199, "", 0, {id_79684, v_79685}, 2))}; invoke(t180377, NM(16), SITE(118892), t180378, uint32_t(1)); }); }); set(land_79680, NM(898), t180379, SITE(118893)); t180379; });
Value x_79687 = ({ const Value t180380 = K_79679; ({ const Value t180381[] = {get(K_79679, NM(77), SITE(118894)), Value(z_79672)}; invoke(t180380, NM(296), SITE(118895), t180381, uint32_t(2)); }); }); Value y_79688 = add(({ const Value t180382 = K_79679; ({ const Value t180383[] = {H6_79686, Value(z_79672)}; invoke(t180382, NM(297), SITE(118896), t180383, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t180384 = c2_79671; ({ const Value t180385[] = {Value(k_79676), Value(0.0), Value(0.0), Value(k_79676), Value(({ double t180386 = (G.TREE_3196 / 2.0); (t180386 - (num(x_79687) * k_79676)); })), Value(({ double t180387 = (G.TREE_3196 * 0.97); (t180387 - (num(y_79688) * k_79676)); }))}; invoke(t180384, NM(1039), SITE(118897), t180385, uint32_t(6)); }); });
{ Finally fin_180388([&] {
(void)({ const Value t180389 = keep4_79681; set(land_79680, NM(898), t180389, SITE(118898)); t180389; });
});
{
(void)({ const Value t180390 = K_79679; ({ const Value t180391[] = {Value(n3_79673), Value(z_79672)}; invoke(t180390, NM(219), SITE(118899), t180391, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// ground 101462
Value w13233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79803 = c[0]; Value lat2_79804 = c[1]; 
Value c2_79805 = get(self, NM(128), SITE(119027)); Value p_79806 = ({ Obj* t180576 = object(4); t180576->put(NM(77), X_79803); t180576->put(NM(200), ({ const Value t180577 = get(c2_79805, NM(4), SITE(119028)); ({ const Value t180578[] = {X_79803}; invoke(t180577, NM(40), SITE(119029), t180578, uint32_t(1)); }); })); t180576->put(NM(1665), Value((num(({ const Value t180579[] = {({ const Value t180580 = get(c2_79805, NM(4), SITE(119030)); ({ const Value t180581[] = {X_79803}; invoke(t180580, NM(116), SITE(119031), t180581, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t180579, uint32_t(1)); })) - 30.0))); copyInto(t180576, ({ const Value t180582 = get(c2_79805, NM(122), SITE(119032)); ({ const Value t180583[] = {X_79803, Value(object())}; invoke(t180582, NM(981), SITE(119033), t180583, uint32_t(2)); }); })); Value{t180576}; }); Value h4_79807 = ({ const Value t180584 = c2_79805; ({ const Value t180585[] = {p_79806, Value((-1.0)), Value((-num(lat2_79804))), X_79803}; invoke(t180584, NM(1166), SITE(119034), t180585, uint32_t(4)); }); }); Value w_79808 = ({ const Value t180586 = c2_79805; ({ const Value t180587[] = {X_79803, ({ const Value t180588 = c2_79805; ({ const Value t180589[] = {p_79806, lat2_79804}; invoke(t180588, NM(3098), SITE(119035), t180589, uint32_t(2)); }); }), h4_79807}; invoke(t180586, NM(1472), SITE(119036), t180587, uint32_t(3)); }); });
return (equal(w_79808, null) ? h4_79807 : Value(Jmax(num(h4_79807), num(w_79808))));
}
// wing 101787
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value e_80104 = c[0]; 
return Value(({ double t180930 = G.WING_3249; (t180930 + (0.1 * Jmax(0.0, (-num(e_80104))))); }));
}
// slope 102802
Value w13297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80165 = c[0]; Value X12_80166 = c[1]; Value d0_80167 = c[2]; Value d1_80168 = c[3]; Value y02_80169 = c[4]; Value y12_80170 = c[5]; Value c2_80171 = c[6]; Value t181011 = c[7]; if (t181011.undef()) t181011 = Value(3.0); Value k_80172 = t181011; 
(void)({ const Value t181012 = self; ({ const Value t181013[] = {listed({listed({X02_80165, y02_80169, d0_80167}), listed({X02_80165, y12_80170, d1_80168}), listed({X12_80166, y12_80170, d1_80168}), listed({X12_80166, y02_80169, d0_80167})}), c2_80171, k_80172, Value(1.0)}; invoke(t181012, NM(644), SITE(119327), t181013, uint32_t(4)); }); });
return undefined;
}
// build 103849
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K_80995 = c[0]; Value X_80996 = c[1]; Value near13_80997 = c[2]; Value s2_80998 = c[3]; 
(void)({ const Value t182662 = K_80995; ({ const Value t182663[] = {add(X_80996, Value(12.0)), Value(5.0)}; invoke(t182662, NM(53), SITE(120088), t182663, uint32_t(2)); }); });
if (less(near13_80997, Value(0.04), 1)) {
(void)({ const Value t182664[] = {K_80995, Value((num(X_80996) - 4.0)), add(X_80996, Value(30.0)), Value(9.0)}; call(G.rope2_3320, undefined, t182664, uint32_t(4)); });
}
Value x_80999 = add(X_80996, Value(1.0));
if ((less(s2_80998, Value(0.0), 0) && equal(get(K_80995, NM(115), SITE(120089)), Value(0.0)))) {
{
(void)({ const Value t182665 = K_80995; ({ const Value t182666[] = {add(x_80999, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3308, NM(1498), SITE(120090)), Value(3.0)}; invoke(t182665, NM(1695), SITE(120091), t182666, uint32_t(5)); }); });
(void)({ const Value t182667 = K_80995; ({ const Value t182668[] = {add(x_80999, Value(2.0)), add(x_80999, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3308, NM(332), SITE(120092))}; invoke(t182667, NM(82), SITE(120093), t182668, uint32_t(7)); }); });
(void)({ const Value t182669 = K_80995; ({ const Value t182670[] = {add(x_80999, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182669, NM(1659), SITE(120094), t182670, uint32_t(4)); }); });
(void)({ const Value t182671 = K_80995; ({ const Value t182672[] = {add(x_80999, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182671, NM(1659), SITE(120095), t182672, uint32_t(4)); }); });
(void)({ const Value t182673 = K_80995; ({ const Value t182674[] = {add(x_80999, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t182673, NM(787), SITE(120096), t182674, uint32_t(3)); }); });
(void)({ const Value t182675 = K_80995; ({ const Value t182676[] = {add(x_80999, Value(10.0)), Value(13.0)}; invoke(t182675, NM(1697), SITE(120097), t182676, uint32_t(2)); }); });
(void)(x_80999 = add(x_80999, Value(18.0)));
}
}
while (({ Value t182677 = x_80999; less(t182677, add(X_80996, Value(22.0)), 0); })) {
{
Value q2_81000 = ({ const Value t182678 = K_80995; invoke(t182678, NM(126), SITE(120098), nullptr, uint32_t(0)); });
if (({ Value t182680 = ({ const Value t182679 = K_80995; invoke(t182679, NM(126), SITE(120099), nullptr, uint32_t(0)); }); less(t182680, Value((0.25 + (0.75 * num(near13_80997)))), 1); })) {
{
(void)(x_80999 = add(x_80999, Value(6.0)));
continue;
}
}
if (less(q2_81000, Value(0.3), 0)) {
{
(void)({ const Value t182681 = K_80995; ({ const Value t182682[] = {x_80999, Value((11.0 + (3.0 * num(({ const Value t182683 = K_80995; invoke(t182683, NM(126), SITE(120100), nullptr, uint32_t(0)); }))))), ({ const Value t182684 = K_80995; ({ const Value t182685[] = {G.CARS2_3311}; invoke(t182684, NM(919), SITE(120101), t182685, uint32_t(1)); }); }), Value(3.0)}; invoke(t182681, NM(1698), SITE(120102), t182682, uint32_t(4)); }); });
(void)(x_80999 = add(x_80999, Value(6.4)));
}
} else {
if (less(q2_81000, Value(0.55), 0)) {
{
double d_81001 = (11.0 + (2.0 * num(({ const Value t182686 = K_80995; invoke(t182686, NM(126), SITE(120103), nullptr, uint32_t(0)); }))));
(void)({ const Value t182687 = K_80995; ({ const Value t182688[] = {x_80999, Value(d_81001), Value(3.4), ({ const Value t182689 = K_80995; ({ const Value t182690[] = {G.TENTS_3309}; invoke(t182689, NM(919), SITE(120104), t182690, uint32_t(1)); }); })}; invoke(t182687, NM(1695), SITE(120105), t182688, uint32_t(4)); }); });
{ double i_81002 = 0.0;
for (; (i_81002 < 3.0); (i_81002 = (i_81002 + 1.0))) {
(void)({ const Value t182692 = K_80995; ({ const Value t182693[] = {({ Value t182694 = add(x_80999, Value(0.6)); add(t182694, Value(i_81002)); }), Value((d_81001 + 0.9))}; invoke(t182692, NM(3110), SITE(120106), t182693, uint32_t(2)); }); });
} }
(void)(x_80999 = add(x_80999, Value(4.6)));
}
} else {
if (less(q2_81000, Value(0.72), 0)) {
{
(void)({ const Value t182695 = K_80995; ({ const Value t182696[] = {x_80999, Value((15.0 + (4.0 * num(({ const Value t182697 = K_80995; invoke(t182697, NM(126), SITE(120107), nullptr, uint32_t(0)); })))))}; invoke(t182695, NM(1697), SITE(120108), t182696, uint32_t(2)); }); });
(void)({ const Value t182698 = K_80995; ({ const Value t182699[] = {add(x_80999, Value(5.4)), Value(12.6), ({ const Value t182700 = K_80995; ({ const Value t182701[] = {G.TENTS_3309}; invoke(t182700, NM(919), SITE(120109), t182701, uint32_t(1)); }); })}; invoke(t182698, NM(1693), SITE(120110), t182699, uint32_t(3)); }); });
(void)({ const Value t182702 = K_80995; ({ const Value t182703[] = {add(x_80999, Value(4.5)), Value(12.8)}; invoke(t182702, NM(3110), SITE(120111), t182703, uint32_t(2)); }); });
(void)(x_80999 = add(x_80999, Value(8.0)));
}
} else {
if (less(q2_81000, Value(0.86), 0)) {
{
(void)({ const Value t182704 = K_80995; ({ const Value t182705[] = {x_80999, Value(14.0), ({ const Value t182706 = K_80995; ({ const Value t182707[] = {G.CARS2_3311}; invoke(t182706, NM(919), SITE(120112), t182707, uint32_t(1)); }); })}; invoke(t182704, NM(1694), SITE(120113), t182705, uint32_t(3)); }); });
(void)(x_80999 = add(x_80999, Value(6.6)));
}
} else {
{
(void)({ const Value t182708 = K_80995; ({ const Value t182709[] = {x_80999, Value(12.0)}; invoke(t182708, NM(53), SITE(120114), t182709, uint32_t(2)); }); });
(void)({ const Value t182710 = K_80995; ({ const Value t182711[] = {add(x_80999, Value(1.4)), Value(12.0), ({ const Value t182712 = K_80995; ({ const Value t182713[] = {G.TENTS_3309}; invoke(t182712, NM(919), SITE(120115), t182713, uint32_t(1)); }); })}; invoke(t182710, NM(1693), SITE(120116), t182711, uint32_t(3)); }); });
(void)({ const Value t182714 = K_80995; ({ const Value t182715[] = {add(x_80999, Value(0.7)), Value(12.2)}; invoke(t182714, NM(3110), SITE(120117), t182715, uint32_t(2)); }); });
(void)({ const Value t182716 = K_80995; ({ const Value t182717[] = {add(x_80999, Value(2.0)), Value(12.2)}; invoke(t182716, NM(3110), SITE(120118), t182717, uint32_t(2)); }); });
(void)(x_80999 = add(x_80999, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_80995, NM(115), SITE(120119))), 3.0) == 0.0) && less(X_80996, Value(420.0), 0))) {
(void)({ const Value t182718 = K_80995; ({ const Value t182719[] = {Value((num(X_80996) - 2.6)), Value(3.4)}; invoke(t182718, NM(3108), SITE(120120), t182719, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_80995, NM(115), SITE(120121))), 3.0) == 1.0)) {
(void)({ const Value t182720 = K_80995; ({ const Value t182721[] = {Value((num(X_80996) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182720, NM(3109), SITE(120122), t182721, uint32_t(4)); }); });
}
return undefined;
}
// shade 105523
Value w13488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81352 = c[0]; Value t183933 = c[1]; if (t183933.undef()) t183933 = Value(1.0); Value h4_81353 = t183933; 
Value g_81354 = ({ const Value t183934 = c2_81352; ({ const Value t183935[] = {Value(0.0), Value(0.0), Value(0.0), h4_81353}; invoke(t183934, NM(265), SITE(120815), t183935, uint32_t(4)); }); });
(void)({ const Value t183936 = g_81354; ({ const Value t183937[] = {Value(0.0), TX(8759)}; invoke(t183936, NM(43), SITE(120816), t183937, uint32_t(2)); }); });
(void)({ const Value t183938 = g_81354; ({ const Value t183939[] = {Value(0.45), TX(8760)}; invoke(t183938, NM(43), SITE(120817), t183939, uint32_t(2)); }); });
(void)({ const Value t183940 = g_81354; ({ const Value t183941[] = {Value(1.0), TX(1357)}; invoke(t183940, NM(43), SITE(120818), t183941, uint32_t(2)); }); });
return g_81354;
}
// fix 105638
Value w13502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81405 = c[0]; Value pick7_81406 = c[1]; 
Value q2_81407 = ({ const Value t184069 = get(self, NM(1611), SITE(120897)); ({ const Value t184070[] = {add(add(TX(2396), name_81405), pick7_81406)}; invoke(t184069, NM(176), SITE(120898), t184070, uint32_t(1)); }); });
if (truthy(({ const Value t184071 = q2_81407; !truthy(t184071) ? t184071 : Value(!truthy(get(q2_81407, NM(1215), SITE(120899)))); }))) {
{
(void)({ const bool t184072 = true; set(q2_81407, NM(1215), Value(t184072), SITE(120900)); t184072; });
(void)({ const double t184074 = ({ const double t184073 = (num(get(self, NM(299), SITE(120901))) / 0.97); set(q2_81407, NM(182), Value(t184073), SITE(120902)); t184073; }); set(q2_81407, NM(4), Value(t184074), SITE(120903)); t184074; });
}
}
return q2_81407;
}
// function 105667
Value w13507(const Call& c) { (void)c;   const Value s2_81450 = c.fn->held_()[0];  Value i_81451 = c[0]; 
return Value((less(s2_81450, Value((num(get(i_81451, NM(77), SITE(121017))) - 6.0)), 1) && less(s2_81450, add(get(i_81451, NM(75), SITE(121018)), Value(6.0)), 0)));
}
// ground5 105668
Value f13509(Value p_81453, Value side7_81454, Value d_81455, Value sc_81431) { 
return (less(d_81455, Value(0.5), 0) ? Value((num(get(p_81453, NM(200), SITE(121021))) - 0.02)) : ({ const Value t184245 = sc_81431; ({ const Value t184246[] = {p_81453, side7_81454, add((less(side7_81454, Value(0.0), 0) ? get(p_81453, NM(1665), SITE(121022)) : get(p_81453, NM(1666), SITE(121023))), d_81455), get(p_81453, NM(77), SITE(121024))}; invoke(t184245, NM(1166), SITE(121025), t184246, uint32_t(4)); }); }));
}
// function 106085
Value w13590(const Call& c) { (void)c;   const double last4_81870 = num(c.fn->held_()[0]);  Value v_81875 = c[0]; 
return Value(less(v_81875, Value((last4_81870 - 30.0)), 0));
}
// function 106944
Value w13789(const Call& c) { (void)c;      
return Value((-8.2));
}
// hang 109967
Value w13913(const Call& c) { (void)c;     Value sc_83332 = c[0]; Value out10_83333 = c[1]; Value V3_83334 = c[2]; 
if (truthy(lengthOf(V3_83334, SITE(123134)))) {
(void)({ const Value t187229 = get(out10_83333, NM(440), SITE(123135)); ({ const Value t187230[] = {made(SHAPE(1998), {TX(512), get(out10_83333, NM(77), SITE(123136)), Value(true), Value(true), ({ const Value t187231 = get(sc_83332, NM(312), SITE(123137)); ({ const Value t187232[] = {TX(2420), ({ const Value t187233[] = {V3_83334}; construct(global(NM(510), SITE(123138)), t187233, uint32_t(1)); })}; invoke(t187231, NM(1733), SITE(123139), t187232, uint32_t(2)); }); }), made(SHAPE(1981), {f4241(sc_83332), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13914, "free", 0, {}, 0))})})}; invoke(t187229, NM(2), SITE(123140), t187230, uint32_t(1)); }); });
}
return undefined;
}
// asia 110180
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value K_83368 = c[0]; Value n3_83369 = c[1]; Value l_83370 = restArgs(c, 2); 
return ({ Arr* t187257 = array(2); t187257->push(K_83368); spread(t187257, l_83370); const Value t187257r = call(G.skyline3_6293, undefined, t187257->a, uint32_t(t187257->n)); keep(t187257); t187257r; });
}
// B12 111078
Value f14073(Value q2_84005, double dx_83998, double dz_83999) { 
return listed({add(element(q2_84005, 0.0), Value(dx_83998)), element(q2_84005, 1.0), add(element(q2_84005, 2.0), Value(dz_83999))});
}
// Q2 111245
Value f14109(Value X_84189, double off3_84190, Value h4_84191, Value C5_84143, Value at14_84135, Value o_84176, Value side7_84155, Box* gb_84171, Value g_84169, Box* ga_84170, Value to_84172) { 
Value p_84192 = ({ const Value t189028[] = {X_84189}; call(C5_84143, undefined, t189028, uint32_t(1)); }); Value u_84193 = f14106(X_84189, gb_84171, g_84169, ga_84170);
return ({ const Value t189029[] = {p_84192, ({ Value t189031 = ({ const Value t189030[] = {p_84192}; call(o_84176, undefined, t189030, uint32_t(1)); }); add(t189031, Value((num(side7_84155) * off3_84190))); }), Value(({ Value t189033 = ({ Value t189032 = get(p_84192, NM(200), SITE(124765)); add(t189032, Value((num(add(h4_84191, Value(f14108(X_84189, g_84169, to_84172)))) * num(u_84193)))); }); (num(t189033) - (less(u_84193, Value(0.999), 0) ? (0.3 * (1.0 - num(u_84193))) : 0.0)); }))}; call(at14_84135, undefined, t189029, uint32_t(3)); });
}
// S37 111257
Value f14112(double h0_84202, double h1_84203, Value col_84204, double off3_84205, double off1_84206, Value L3_84134, Value A3_84199, Value B12_84200, Value C5_84143, Value at14_84135, Value o_84176, Value side7_84155, Box* gb_84171, Value g_84169, Box* ga_84170, Value to_84172) { if (missing(off3_84205)) off3_84205 = 0.0; if (missing(off1_84206)) off1_84206 = off3_84205; 
return ({ const Value t189040 = L3_84134; ({ const Value t189041[] = {f14109(A3_84199, off3_84205, Value(h0_84202), C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172), f14109(B12_84200, off3_84205, Value(h0_84202), C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172), f14109(B12_84200, off1_84206, Value(h1_84203), C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172), f14109(A3_84199, off1_84206, Value(h1_84203), C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172), col_84204, Value(3.0)}; invoke(t189040, NM(1626), SITE(124771), t189041, uint32_t(6)); }); });
}
// function 111412
Value w14143(const Call& c) { (void)c;   const double X_84449 = num(c.fn->held_()[0]);  Value q2_84450 = c[0]; 
return Value((less(Value(X_84449), get(q2_84450, NM(77), SITE(125173)), 1) && less(Value(X_84449), get(q2_84450, NM(75), SITE(125174)), 0)));
}
// function 111614
Value w14170(const Call& c) { (void)c;   const Value i_84524 = c.fn->held_()[0];  Value p2_84584 = c[0]; 
return (less(get(i_84524, NM(84), SITE(125839)), Value(0.0), 0) ? Value(({ double t189973 = (-num(get(p2_84584, NM(1665), SITE(125835)))); (t189973 - num(({ const Value t189972 = get(i_84524, NM(854), SITE(125836)); truthy(t189972) ? t189972 : Value(11.0); }))); })) : ({ Value t189975 = get(p2_84584, NM(1666), SITE(125837)); add(t189975, ({ const Value t189974 = get(i_84524, NM(854), SITE(125838)); truthy(t189974) ? t189974 : Value(11.0); })); }));
}
// at14 111792
Value w14181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_84661 = num(c.fn->held_()[0]); const Value i_84658 = c.fn->held_()[1]; const Value c2_84660 = c.fn->held_()[2]; const Value out10_84659 = c.fn->held_()[3]; const bool wet7_84663 = truthy(c.fn->held_()[4]);  Value e_84668 = c[0]; 
double u_84669 = (num(e_84668) / n3_84661); double X_84670 = ({ Value t190053 = get(i_84658, NM(83), SITE(125977)); (num(t190053) - ({ Value t190052 = get(i_84658, NM(84), SITE(125978)); (num(t190052) * num(({ const Value t190051[] = {get(c2_84660, NM(222), SITE(125979)), get(c2_84660, NM(223), SITE(125980)), Value(u_84669)}; call(G.mix3_223, undefined, t190051, uint32_t(3)); }))); })); }); Value p_84671 = ({ const Value t190054 = self; ({ const Value t190055[] = {Value(X_84670), out10_84659}; invoke(t190054, NM(173), SITE(125981), t190055, uint32_t(2)); }); }); Value edge5_84672 = (less(get(i_84658, NM(84), SITE(125984)), Value(0.0), 0) ? get(p_84671, NM(1665), SITE(125982)) : get(p_84671, NM(1666), SITE(125983))); double lat2_84673 = ({ Value t190057 = get(i_84658, NM(84), SITE(125985)); (num(t190057) * ({ double t190056 = std::fabs(num(get(i_84658, NM(394), SITE(125986)))); Jmax(t190056, num(add(edge5_84672, Value(12.0)))); })); }); Value o_84674 = ({ const Value t190058[] = {p_84671, Value(lat2_84673)}; call(G.bow2_3193, undefined, t190058, uint32_t(2)); }); Value h4_84675 = (wet7_84663 ? Value(1000000000.0) : ({ const Value t190059 = self; ({ const Value t190060[] = {p_84671, get(i_84658, NM(84), SITE(125987)), Value(std::fabs(lat2_84673)), Value(X_84670)}; invoke(t190059, NM(1166), SITE(125988), t190060, uint32_t(4)); }); }));
return made(SHAPE(2034), {({ Value t190061 = get(p_84671, NM(7), SITE(125989)); add(t190061, Value((num(get(p_84671, NM(128), SITE(125990))) * num(o_84674)))); }), ({ Value t190062 = get(p_84671, NM(108), SITE(125991)); add(t190062, Value((num(get(p_84671, NM(115), SITE(125992))) * num(o_84674)))); }), Value(u_84669), Value(Jmax((-40.0), Jmin(0.0, ({ double t190064 = ({ double t190063 = (num(h4_84675) - 0.6); (t190063 - num(get(i_84658, NM(188), SITE(125993)))); }); (t190064 - num(get(c2_84660, NM(224), SITE(125994)))); }))))});
}
// show 112350
Value w14244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85155 = c[0]; 
(void)({ const Value t190987 = self; ({ const Value t190988[] = {q2_85155}; invoke(t190987, NM(1447), SITE(126954), t190988, uint32_t(1)); }); });
(void)({ const Value t190991 = ({ const Value t190989 = get(self, NM(1321), SITE(126955)); ({ const Value t190990[] = {get(q2_85155, NM(2302), SITE(126956))}; invoke(t190989, NM(176), SITE(126957), t190990, uint32_t(1)); }); }); set(q2_85155, NM(182), t190991, SITE(126958)); t190991; });
(void)({ const double t190992 = 0.0; set(self, NM(2710), Value(t190992), SITE(126959)); t190992; });
if (truthy(get(self, NM(3227), SITE(126960)))) {
{
(void)({ const bool t190993 = false; set(self, NM(3227), Value(t190993), SITE(126961)); t190993; });
(void)({ const bool t190994 = true; set(self, NM(3216), Value(t190994), SITE(126962)); t190994; });
}
}
if (!truthy(element(get(self, NM(135), SITE(126963)), 0.0))) {
{
(void)({ const Value t190995 = q2_85155; put(get(self, NM(135), SITE(126964)), Value(0.0), t190995); t190995; });
(void)({ const double t190996 = 1.0; set(self, NM(122), Value(t190996), SITE(126965)); t190996; });
}
} else {
{
(void)({ const Value t190997 = q2_85155; put(get(self, NM(135), SITE(126966)), Value(1.0), t190997); t190997; });
(void)({ const double t190998 = 0.0; set(self, NM(122), Value(t190998), SITE(126967)); t190998; });
}
}
(void)({ const double t190999 = 0.0; set(self, NM(1136), Value(t190999), SITE(126968)); t190999; });
return undefined;
}
// grad 112609
Value w14275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85295 = c[0]; Value g_85296 = c[1]; Value stops2_85297 = c[2]; 
for (Walk t191423(stops2_85297); t191423.next();) { const Value t191424 = listOf(t191423.now()); Value t_85298 = element(t191424, 0.0); Value col_85299 = element(t191424, 1.0); Value t191425 = element(t191424, 2.0); if (t191425.undef()) t191425 = Value(1.0); Value a2_85300 = t191425;
(void)({ const Value t191426 = g_85296; ({ const Value t191427[] = {t_85298, ({ const Value t191428 = self; ({ const Value t191429[] = {col_85299, a2_85300}; invoke(t191428, NM(233), SITE(127359), t191429, uint32_t(2)); }); })}; invoke(t191426, NM(43), SITE(127360), t191427, uint32_t(2)); }); });
}
(void)({ const Value t191430 = g_85296; set(get(self, NM(128), SITE(127361)), NM(25), t191430, SITE(127362)); t191430; });
(void)({ const Value t191431 = get(self, NM(128), SITE(127363)); ({ const Value t191432[] = {p_85295}; invoke(t191431, NM(161), SITE(127364), t191432, uint32_t(1)); }); });
return undefined;
}
// g 112614
Value w14276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85301 = c[0]; Value y02_85302 = c[1]; Value y12_85303 = c[2]; Value stops2_85304 = c[3]; 
if (truthy(({ const Value t191435 = get(self, NM(1166), SITE(127365)); !truthy(t191435) ? t191435 : ({ const Value t191433 = stops2_85304; ({ const Value t191434[] = {Value(function(w14277, "", 1, {}, 2))}; invoke(t191433, NM(55), SITE(127366), t191434, uint32_t(1)); }); }); }))) {
(void)({ const Value t191437 = element(({ const Value t191436[] = {d_85301}; call(G.path3_3606, undefined, t191436, uint32_t(1)); }), 0.0); set(self, NM(133), t191437, SITE(127367)); t191437; });
}
(void)({ const Value t191438 = self; ({ const Value t191439[] = {element(({ const Value t191440[] = {d_85301}; call(G.path3_3606, undefined, t191440, uint32_t(1)); }), 0.0), ({ const Value t191441 = get(self, NM(128), SITE(127368)); ({ const Value t191442[] = {Value(0.0), y02_85302, Value(0.0), y12_85303}; invoke(t191441, NM(265), SITE(127369), t191442, uint32_t(4)); }); }), stops2_85304}; invoke(t191438, NM(3239), SITE(127370), t191439, uint32_t(3)); }); });
return undefined;
}
// function 112648
Value w14287(const Call& c) { (void)c;     Value __85345 = c[0]; Value i_85346 = c[1]; 
return Value(double(i32(num(i_85346)) & i32(1.0)));
}
// function 112661
Value w14289(const Call& c) { (void)c;   const double W8_85349 = num(c.fn->held_()[0]); const double H6_85350 = num(c.fn->held_()[1]);  Value e2_85357 = c[0]; 
(void)({ const double t191555 = W8_85349; set(e2_85357, NM(27), Value(t191555), SITE(127452)); t191555; });
(void)({ const double t191556 = H6_85350; set(e2_85357, NM(40), Value(t191556), SITE(127453)); t191556; });
return ({ const Value t191557 = e2_85357; ({ const Value t191558[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191557, NM(41), SITE(127454), t191558, uint32_t(2)); }); });
}
// below 114007
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85514 = c[0]; Value w_85515 = c[1]; Value y_85516 = c[2]; Value t191779 = c[3]; if (t191779.undef()) t191779 = Value(12.0); Value h4_85517 = t191779; 
(void)({ const Value t191780 = P14_85514; ({ const Value t191781[] = {({ const Value t191782[] = {Value((-num(w_85515))), y_85516, w_85515, add(add(y_85516, h4_85517), Value(14.0)), Value(3.0)}; call(G.bx_3628, undefined, t191782, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t191780, NM(181), SITE(127531), t191781, uint32_t(2)); }); });
return undefined;
}
// lid 114229
Value w14342(const Call& c) { (void)c;     Value P14_85560 = c[0]; 
(void)({ const Value t191873 = P14_85560; ({ const Value t191874[] = {TX(8834), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t191873, NM(1806), SITE(127557), t191874, uint32_t(4)); }); });
(void)({ const Value t191875 = P14_85560; ({ const Value t191876[] = {TX(8835), Value(0.7), TX(2505), Value(0.8)}; invoke(t191875, NM(1805), SITE(127558), t191876, uint32_t(4)); }); });
return undefined;
}
// back 114341
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85573 = c[0]; 
(void)({ const Value t191977[] = {P14_85573, TX(8845)}; call(G.line5_3651, undefined, t191977, uint32_t(2)); });
(void)({ const Value t191978 = P14_85573; ({ const Value t191979[] = {({ const Value t191980[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t191980, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191978, NM(181), SITE(127588), t191979, uint32_t(3)); }); });
(void)({ const Value t191981 = P14_85573; ({ const Value t191982[] = {({ const Value t191983[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3628, undefined, t191983, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191981, NM(181), SITE(127589), t191982, uint32_t(3)); }); });
(void)({ const Value t191984 = P14_85573; ({ const Value t191985[] = {({ const Value t191986[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3628, undefined, t191986, uint32_t(4)); }), TX(2510), Value(0.85)}; invoke(t191984, NM(181), SITE(127590), t191985, uint32_t(3)); }); });
(void)({ const Value t191987[] = {P14_85573, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8846), Value(true), Value(2.2)}; call(G.lam_6673, undefined, t191987, uint32_t(5)); });
(void)({ const Value t191988 = P14_85573; ({ const Value t191989[] = {TX(1421), ({ const Value t191990[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3628, undefined, t191990, uint32_t(5)); })}; invoke(t191988, NM(257), SITE(127591), t191989, uint32_t(2)); }); });
(void)({ const Value t191991 = P14_85573; ({ const Value t191992[] = {({ const Value t191993[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3628, undefined, t191993, uint32_t(5)); }), TX(8814)}; invoke(t191991, NM(96), SITE(127592), t191992, uint32_t(2)); }); });
return undefined;
}
// back 114494
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85601 = c[0]; 
(void)({ const Value t192120 = P14_85601; ({ const Value t192121[] = {TX(8865), Value(0.5), TX(2505), Value(0.7)}; invoke(t192120, NM(183), SITE(127629), t192121, uint32_t(4)); }); });
(void)({ const Value t192122[] = {P14_85601, TX(8866)}; call(G.line5_3651, undefined, t192122, uint32_t(2)); });
(void)({ const Value t192123 = P14_85601; ({ const Value t192124[] = {({ const Value t192125[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3630, undefined, t192125, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192123, NM(181), SITE(127630), t192124, uint32_t(3)); }); });
(void)({ const Value t192126 = P14_85601; ({ const Value t192127[] = {({ const Value t192128[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3628, undefined, t192128, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t192126, NM(181), SITE(127631), t192127, uint32_t(3)); }); });
(void)({ const Value t192129[] = {P14_85601, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8867), Value(false), Value(3.0), TX(8814)}; call(G.lam_6673, undefined, t192129, uint32_t(6)); });
(void)({ const Value t192130 = P14_85601; ({ const Value t192131[] = {TX(1421), ({ const Value t192132[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3628, undefined, t192132, uint32_t(5)); })}; invoke(t192130, NM(257), SITE(127632), t192131, uint32_t(2)); }); });
(void)({ const Value t192133 = P14_85601; ({ const Value t192134[] = {({ const Value t192135[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3630, undefined, t192135, uint32_t(5)); }), TX(2510)}; invoke(t192133, NM(181), SITE(127633), t192134, uint32_t(2)); }); });
for (Walk t192136(listed({Value(56.0), Value(47.0)})); t192136.next();) { Value x_85602 = t192136.now();
(void)({ const Value t192137 = P14_85601; ({ const Value t192138[] = {({ const Value t192139[] = {x_85602, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3629, undefined, t192139, uint32_t(4)); }), TX(2549)}; invoke(t192137, NM(96), SITE(127634), t192138, uint32_t(2)); }); });
}
for (Walk t192140(listed({Value(56.0), Value(47.0)})); t192140.next();) { Value x_85603 = t192140.now();
(void)({ const Value t192141 = P14_85601; ({ const Value t192142[] = {({ const Value t192143[] = {x_85603, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3629, undefined, t192143, uint32_t(4)); }), TX(1424)}; invoke(t192141, NM(96), SITE(127635), t192142, uint32_t(2)); }); });
}
(void)({ const Value t192144 = P14_85601; ({ const Value t192145[] = {({ const Value t192146[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3628, undefined, t192146, uint32_t(5)); }), TX(8814)}; invoke(t192144, NM(96), SITE(127636), t192145, uint32_t(2)); }); });
return undefined;
}
// back 115671
Value w14448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85814 = c[0]; 
Value g_85815 = ({ const Value t193482[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t193482, uint32_t(7)); });
(void)({ const Value t193483[] = {P14_85814, g_85815, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3671, undefined, t193483, uint32_t(5)); });
(void)({ const Value t193484 = P14_85814; ({ const Value t193485[] = {TX(8946), Value(2.0), TX(1424), Value(0.9)}; invoke(t193484, NM(183), SITE(128012), t193485, uint32_t(4)); }); });
(void)({ const Value t193486[] = {P14_85814, g_85815, Value(function(w14449, "", 0, {P14_85814}, 2))}; call(G.inside9_3635, undefined, t193486, uint32_t(3)); });
(void)({ const Value t193487 = P14_85814; ({ const Value t193488[] = {({ const Value t193489[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3628, undefined, t193489, uint32_t(5)); }), Value(0.9), TX(2505), Value(0.7)}; invoke(t193487, NM(183), SITE(128013), t193488, uint32_t(4)); }); });
(void)({ const Value t193490[] = {P14_85814, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_3691, undefined, t193490, uint32_t(6)); });
(void)({ const Value t193491[] = {P14_85814, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_3691, undefined, t193491, uint32_t(6)); });
(void)({ const Value t193492 = P14_85814; ({ const Value t193493[] = {TX(8947), Value(0.5), TX(2505), Value(0.5)}; invoke(t193492, NM(183), SITE(128014), t193493, uint32_t(4)); }); });
(void)({ const Value t193494[] = {P14_85814, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8920), Value(true), Value(1.4), TX(2510)}; call(G.lam_6673, undefined, t193494, uint32_t(6)); });
(void)({ const Value t193495[] = {P14_85814, Value(54.0), Value(74.0), TX(2510), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6676, undefined, t193495, uint32_t(7)); });
(void)({ const Value t193496[] = {P14_85814, Value(122.0), TX(1830)}; call(G.plate4_6677, undefined, t193496, uint32_t(3)); });
(void)({ const Value t193497 = P14_85814; ({ const Value t193498[] = {({ const Value t193499[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3628, undefined, t193499, uint32_t(5)); }), TX(45)}; invoke(t193497, NM(96), SITE(128015), t193498, uint32_t(2)); }); });
(void)({ const Value t193500[] = {P14_85814, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3672, undefined, t193500, uint32_t(6)); });
(void)({ const Value t193501[] = {P14_85814, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193501, uint32_t(4)); });
return undefined;
}
// back 115724
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85823 = c[0]; 
(void)({ const Value t193545 = P14_85823; ({ const Value t193546[] = {({ const Value t193547[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193547, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193545, NM(181), SITE(128028), t193546, uint32_t(2)); }); });
(void)({ const Value t193548 = P14_85823; ({ const Value t193549[] = {({ const Value t193550[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3628, undefined, t193550, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t193548, NM(181), SITE(128029), t193549, uint32_t(3)); }); });
(void)({ const Value t193551[] = {P14_85823, ({ const Value t193552[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3628, undefined, t193552, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3671, undefined, t193551, uint32_t(5)); });
(void)({ const Value t193553[] = {P14_85823, ({ const Value t193554[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3628, undefined, t193554, uint32_t(5)); }), Value(function(w14454, "", 0, {P14_85823}, 2))}; call(G.inside9_3635, undefined, t193553, uint32_t(3)); });
(void)({ const Value t193555 = P14_85823; ({ const Value t193556[] = {({ const Value t193557[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3628, undefined, t193557, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t193555, NM(183), SITE(128030), t193556, uint32_t(4)); }); });
(void)({ const Value t193558[] = {P14_85823, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_3691, undefined, t193558, uint32_t(6)); });
(void)({ const Value t193559 = P14_85823; ({ const Value t193560[] = {({ const Value t193561[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3628, undefined, t193561, uint32_t(5)); }), TX(2510)}; invoke(t193559, NM(181), SITE(128031), t193560, uint32_t(2)); }); });
(void)({ const Value t193562[] = {P14_85823, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8949), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193562, uint32_t(6)); });
(void)({ const Value t193563 = P14_85823; ({ const Value t193564[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t193563, NM(573), SITE(128032), t193564, uint32_t(4)); }); });
(void)({ const Value t193565 = P14_85823; ({ const Value t193566[] = {({ const Value t193567[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3628, undefined, t193567, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193565, NM(181), SITE(128033), t193566, uint32_t(2)); }); });
(void)({ const Value t193568[] = {P14_85823, Value(38.0), Value(58.0), TX(2510), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6676, undefined, t193568, uint32_t(7)); });
(void)({ const Value t193569 = P14_85823; ({ const Value t193570[] = {({ const Value t193571[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3628, undefined, t193571, uint32_t(5)); }), TX(45)}; invoke(t193569, NM(96), SITE(128034), t193570, uint32_t(2)); }); });
(void)({ const Value t193572 = P14_85823; ({ const Value t193573[] = {TX(1421), ({ const Value t193574[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3628, undefined, t193574, uint32_t(5)); })}; invoke(t193572, NM(257), SITE(128035), t193573, uint32_t(2)); }); });
(void)({ const Value t193575[] = {P14_85823, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193575, uint32_t(4)); });
return undefined;
}
// back 116325
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85922 = c[0]; 
(void)f4598(P14_85922, 1.0);
(void)({ const Value t194148[] = {P14_85922, Value(100.0), Value(125.0)}; call(G.deck3_3712, undefined, t194148, uint32_t(3)); });
for (Walk t194149(listed({Value(58.0)})); t194149.next();) { Value x_85923 = t194149.now();
{
Value r_85924 = ({ const Value t194150[] = {listed({Value((num(x_85923) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_85923, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_85923, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_85923) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3627, undefined, t194150, uint32_t(4)); });
(void)({ const Value t194151 = P14_85922; ({ const Value t194152[] = {r_85924, Value(5.0), TX(2510), Value(1.0)}; invoke(t194151, NM(1805), SITE(128192), t194152, uint32_t(4)); }); });
{ double y_85925 = 128.0;
for (; (y_85925 < 194.0); (void)(y_85925 = (y_85925 + 11.0))) {
(void)({ const Value t194154 = P14_85922; ({ const Value t194155[] = {glue({TX(1643), Value((num(x_85923) - 31.0)), TX(1), Value(y_85925), TX(2502), add(x_85923, Value(31.0)), TX(1), Value(y_85925)}), Value(3.4), TX(2510), Value(1.0)}; invoke(t194154, NM(1805), SITE(128193), t194155, uint32_t(4)); }); });
} }
(void)({ const Value t194156 = P14_85922; ({ const Value t194157[] = {r_85924, Value(0.8), TX(2532), Value(0.5)}; invoke(t194156, NM(1805), SITE(128194), t194157, uint32_t(4)); }); });
}
}
(void)({ const Value t194158 = P14_85922; ({ const Value t194159[] = {({ const Value t194160[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3628, undefined, t194160, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194158, NM(96), SITE(128195), t194159, uint32_t(2)); }); });
{ double i_85926 = 0.0;
for (; (i_85926 < 4.0); (i_85926 = (i_85926 + 1.0))) {
(void)({ const Value t194162 = P14_85922; ({ const Value t194163[] = {({ const Value t194164[] = {listed({Value(110.0), Value((130.0 + (i_85926 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_85926 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_85926 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_85926 * 13.0)))})}; call(G.pp_3627, undefined, t194164, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t194162, NM(96), SITE(128196), t194163, uint32_t(2)); }); });
} }
(void)f4589(P14_85922, 104.0, made(SHAPE(2058), {Value(0.0)}));
return undefined;
}
// face 116497
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85938 = c[0]; 
(void)({ const Value t194191 = P14_85938; ({ const Value t194192[] = {({ const Value t194193[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3628, undefined, t194193, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194191, NM(181), SITE(128202), t194192, uint32_t(3)); }); });
return undefined;
}
// lamps 116753
Value w14532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85992 = c[0]; 
(void)({ Value t194504 = ({ const Value t194503[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3627, undefined, t194503, uint32_t(4)); }); f4565(P15_85992, t194504, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t194505 = P15_85992; ({ const Value t194506[] = {TX(1857), ({ const Value t194507[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3627, undefined, t194507, uint32_t(4)); })}; invoke(t194505, NM(257), SITE(128303), t194506, uint32_t(2)); }); });
return undefined;
}
// back 117394
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86123 = c[0]; 
(void)({ const Value t195194[] = {P14_86123, ({ const Value t195195[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195195, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3671, undefined, t195194, uint32_t(5)); });
(void)({ const Value t195196[] = {P14_86123, ({ const Value t195197[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3630, undefined, t195197, uint32_t(5)); }), Value(function(w14587, "", 0, {P14_86123}, 2))}; call(G.inside9_3635, undefined, t195196, uint32_t(3)); });
(void)({ const Value t195198[] = {P14_86123, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_3691, undefined, t195198, uint32_t(6)); });
(void)({ const Value t195199 = P14_86123; ({ const Value t195200[] = {({ const Value t195201[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3628, undefined, t195201, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t195199, NM(183), SITE(128522), t195200, uint32_t(4)); }); });
(void)({ const Value t195202[] = {P14_86123, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9042), Value(true), Value(3.0)}; call(G.lam_6673, undefined, t195202, uint32_t(5)); });
(void)({ const Value t195203[] = {P14_86123, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6676, undefined, t195203, uint32_t(6)); });
(void)({ const Value t195204 = P14_86123; ({ const Value t195205[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t195204, NM(573), SITE(128523), t195205, uint32_t(4)); }); });
(void)({ const Value t195206 = P14_86123; ({ const Value t195207[] = {TX(1421), ({ const Value t195208[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3628, undefined, t195208, uint32_t(5)); })}; invoke(t195206, NM(257), SITE(128524), t195207, uint32_t(2)); }); });
for (Walk t195209(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t195209.next();) { Value x_86124 = t195209.now();
(void)({ const Value t195210 = P14_86123; ({ const Value t195211[] = {({ const Value t195212[] = {Value((num(x_86124) - 4.0)), Value(349.0), add(x_86124, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3628, undefined, t195212, uint32_t(5)); }), TX(45)}; invoke(t195210, NM(181), SITE(128525), t195211, uint32_t(2)); }); });
}
(void)({ const Value t195213[] = {P14_86123, Value(108.0), Value(340.0)}; call(G.tops_3707, undefined, t195213, uint32_t(3)); });
(void)({ const Value t195214[] = {P14_86123, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2549)}; call(G.rungs_3672, undefined, t195214, uint32_t(7)); });
(void)({ const Value t195215[] = {P14_86123, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3643, undefined, t195215, uint32_t(4)); });
(void)({ const Value t195216 = P14_86123; ({ const Value t195217[] = {({ const Value t195218[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3628, undefined, t195218, uint32_t(5)); }), TX(8814)}; invoke(t195216, NM(96), SITE(128526), t195217, uint32_t(2)); }); });
(void)({ const Value t195219 = P14_86123; ({ const Value t195220[] = {({ const Value t195221[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3628, undefined, t195221, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195219, NM(181), SITE(128527), t195220, uint32_t(3)); }); });
return undefined;
}
// first 118483
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86339 = c[0]; Value back5_86340 = c[1]; 
(void)({ const Value t196553[] = {P14_86339, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3743, undefined, t196553, uint32_t(4)); });
(void)({ const Value t196554 = P14_86339; ({ const Value t196555[] = {TX(9130), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t196554, NM(96), SITE(128977), t196555, uint32_t(2)); }); });
(void)({ const Value t196556 = P14_86339; ({ const Value t196557[] = {TX(9131), Value(4.0), TX(2549), Value(1.0)}; invoke(t196556, NM(1805), SITE(128978), t196557, uint32_t(4)); }); });
(void)({ const Value t196558 = P14_86339; ({ const Value t196559[] = {TX(9132), Value(2.6), TX(2549), Value(1.0)}; invoke(t196558, NM(183), SITE(128979), t196559, uint32_t(4)); }); });
Value e_86341 = ({ const Value t196560[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3629, undefined, t196560, uint32_t(4)); });
(void)f14659(P14_86339, e_86341, back5_86340);
(void)({ const Value t196561 = P14_86339; ({ const Value t196562[] = {TX(9133), Value(1.6), TX(2549), Value(1.0)}; invoke(t196561, NM(183), SITE(128980), t196562, uint32_t(4)); }); });
(void)({ const Value t196563 = P14_86339; ({ const Value t196564[] = {({ const Value t196565[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3628, undefined, t196565, uint32_t(5)); }), TX(1575)}; invoke(t196563, NM(181), SITE(128981), t196564, uint32_t(2)); }); });
if (!truthy(back5_86340)) {
{
for (Walk t196566(listed({Value((-34.0)), Value(34.0)})); t196566.next();) { Value x_86345 = t196566.now();
(void)f4613(P14_86339, x_86345, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t196567 = P14_86339; ({ const Value t196568[] = {({ const Value t196569[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3628, undefined, t196569, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196567, NM(96), SITE(128982), t196568, uint32_t(2)); }); });
(void)({ const Value t196570 = P14_86339; ({ const Value t196571[] = {({ const Value t196572[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3628, undefined, t196572, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196570, NM(96), SITE(128983), t196571, uint32_t(2)); }); });
(void)({ const Value t196573 = P14_86339; ({ const Value t196574[] = {({ const Value t196575[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t196575, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t196573, NM(181), SITE(128984), t196574, uint32_t(2)); }); });
(void)({ const Value t196576 = P14_86339; ({ const Value t196577[] = {({ const Value t196578[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3628, undefined, t196578, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t196576, NM(181), SITE(128985), t196577, uint32_t(2)); }); });
}
}
return undefined;
}
// front 121965
Value w14835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87280 = c[0]; 
(void)({ const Value t203267 = P14_87280; ({ const Value t203268[] = {({ const Value t203269[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3787, undefined, t203269, uint32_t(4)); }), TX(1424)}; invoke(t203267, NM(181), SITE(131260), t203268, uint32_t(2)); }); });
(void)({ const Value t203270 = P14_87280; ({ const Value t203271[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t203270, NM(539), SITE(131261), t203271, uint32_t(3)); }); });
(void)({ const Value t203272[] = {P14_87280, ({ const Value t203273[] = {G.E57f_3818}; call(G.half2_3782, undefined, t203273, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3789, undefined, t203272, uint32_t(6)); });
(void)({ const Value t203274[] = {P14_87280, ({ const Value t203275[] = {TX(10365)}; call(G.half2_3782, undefined, t203275, uint32_t(1)); }), ({ const Value t203276[] = {TX(10366)}; call(G.half2_3782, undefined, t203276, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3791, undefined, t203274, uint32_t(5)); });
(void)({ const Value t203277 = P14_87280; ({ const Value t203278[] = {({ const Value t203279[] = {TX(10367)}; call(G.shut_3784, undefined, t203279, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203277, NM(96), SITE(131262), t203278, uint32_t(3)); }); });
(void)({ const Value t203280 = P14_87280; ({ const Value t203281[] = {({ const Value t203282[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3787, undefined, t203282, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203280, NM(181), SITE(131263), t203281, uint32_t(3)); }); });
(void)({ const Value t203283 = P14_87280; ({ const Value t203284[] = {({ const Value t203285[] = {TX(10368)}; call(G.run4_3785, undefined, t203285, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203283, NM(183), SITE(131264), t203284, uint32_t(4)); }); });
(void)({ const Value t203286 = P14_87280; ({ const Value t203287[] = {({ const Value t203288[] = {TX(10369)}; call(G.run4_3785, undefined, t203288, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203286, NM(183), SITE(131265), t203287, uint32_t(4)); }); });
Value b_87281 = ({ const Value t203289[] = {TX(10370)}; call(G.half2_3782, undefined, t203289, uint32_t(1)); });
(void)({ const Value t203290 = P14_87280; ({ const Value t203291[] = {b_87281, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203290, NM(236), SITE(131266), t203291, uint32_t(4)); }); });
(void)({ const Value t203292 = P14_87280; ({ const Value t203293[] = {({ const Value t203294[] = {TX(10371)}; call(G.run4_3785, undefined, t203294, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203292, NM(1805), SITE(131267), t203293, uint32_t(4)); }); });
(void)({ const Value t203295 = P14_87280; ({ const Value t203296[] = {({ const Value t203297[] = {TX(10372)}; call(G.run4_3785, undefined, t203297, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203295, NM(1805), SITE(131268), t203296, uint32_t(4)); }); });
(void)({ const Value t203298 = P14_87280; ({ const Value t203299[] = {({ const Value t203300[] = {TX(10373)}; call(G.shut_3784, undefined, t203300, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t203298, NM(1806), SITE(131269), t203299, uint32_t(4)); }); });
(void)({ const Value t203301 = P14_87280; ({ const Value t203302[] = {({ const Value t203303[] = {TX(10374)}; call(G.half2_3782, undefined, t203303, uint32_t(1)); }), TX(1424)}; invoke(t203301, NM(181), SITE(131270), t203302, uint32_t(2)); }); });
for (Walk t203304(listed({Value(57.6), Value(61.6)})); t203304.next();) { Value y_87283 = t203304.now();
(void)({ const Value t203305 = P14_87280; ({ const Value t203306[] = {({ const Value t203307[] = {glue({TX(9427), y_87283, TX(10375), y_87283, TX(10375), add(y_87283, Value(2.6)), TX(9428), add(y_87283, Value(2.6)), TX(1396)})}; call(G.half2_3782, undefined, t203307, uint32_t(1)); }), y_87283, add(y_87283, Value(2.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t203305, NM(236), SITE(131271), t203306, uint32_t(4)); }); });
}
(void)({ const Value t203308 = P14_87280; ({ const Value t203309[] = {({ const Value t203310[] = {TX(10376)}; call(G.half2_3782, undefined, t203310, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t203308, NM(236), SITE(131272), t203309, uint32_t(4)); }); });
Value L3_87282 = TX(10377);
(void)({ const Value t203311 = P14_87280; ({ const Value t203312[] = {({ const Value t203313[] = {TX(10378)}; call(G.shut_3784, undefined, t203313, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t203311, NM(96), SITE(131273), t203312, uint32_t(3)); }); });
(void)({ const Value t203314 = P14_87280; ({ const Value t203315[] = {TX(180), ({ const Value t203316[] = {L3_87282}; call(G.shut_3784, undefined, t203316, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t203314, NM(257), SITE(131274), t203315, uint32_t(3)); }); });
(void)({ const Value t203317 = P14_87280; ({ const Value t203318[] = {({ const Value t203319[] = {L3_87282}; call(G.shut_3784, undefined, t203319, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t203317, NM(1806), SITE(131275), t203318, uint32_t(4)); }); });
(void)({ const Value t203320 = P14_87280; ({ const Value t203321[] = {({ const Value t203322[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3786, undefined, t203322, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.45)}; invoke(t203320, NM(1805), SITE(131276), t203321, uint32_t(4)); }); });
(void)({ const Value t203323 = P14_87280; ({ const Value t203324[] = {({ const Value t203325[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3786, undefined, t203325, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t203323, NM(96), SITE(131277), t203324, uint32_t(3)); }); });
(void)({ const Value t203326 = P14_87280; ({ const Value t203327[] = {({ const Value t203328[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3786, undefined, t203328, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.35)}; invoke(t203326, NM(1805), SITE(131278), t203327, uint32_t(4)); }); });
for (Walk t203329(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t203329.next();) { Value x_87284 = t203329.now();
(void)({ const Value t203330 = P14_87280; ({ const Value t203331[] = {glue({TX(1643), x_87284, TX(10379)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203330, NM(1805), SITE(131279), t203331, uint32_t(4)); }); });
}
(void)({ const Value t203332 = P14_87280; ({ const Value t203333[] = {({ const Value t203334[] = {TX(10380)}; call(G.shut_3784, undefined, t203334, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203332, NM(96), SITE(131280), t203333, uint32_t(2)); }); });
(void)({ const Value t203335 = P14_87280; ({ const Value t203336[] = {({ const Value t203337[] = {TX(10381)}; call(G.half2_3782, undefined, t203337, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t203335, NM(236), SITE(131281), t203336, uint32_t(4)); }); });
(void)({ const Value t203338 = P14_87280; ({ const Value t203339[] = {({ const Value t203340[] = {TX(10382)}; call(G.arch2_3783, undefined, t203340, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203338, NM(183), SITE(131282), t203339, uint32_t(4)); }); });
(void)({ const Value t203341 = P14_87280; ({ const Value t203342[] = {({ const Value t203343[] = {TX(10383)}; call(G.arch2_3783, undefined, t203343, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t203341, NM(183), SITE(131283), t203342, uint32_t(4)); }); });
(void)({ const Value t203344 = P14_87280; ({ const Value t203345[] = {({ const Value t203346[] = {TX(10384)}; call(G.shut_3784, undefined, t203346, uint32_t(1)); }), TX(1424)}; invoke(t203344, NM(96), SITE(131284), t203345, uint32_t(2)); }); });
(void)({ const Value t203347 = P14_87280; ({ const Value t203348[] = {TX(1857), ({ const Value t203349[] = {TX(10385)}; call(G.shut_3784, undefined, t203349, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t203347, NM(257), SITE(131285), t203348, uint32_t(3)); }); });
(void)({ const Value t203350 = P14_87280; ({ const Value t203351[] = {({ const Value t203352[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3786, undefined, t203352, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t203350, NM(1805), SITE(131286), t203351, uint32_t(4)); }); });
(void)({ const Value t203353 = P14_87280; ({ const Value t203354[] = {({ const Value t203355[] = {TX(10386)}; call(G.half2_3782, undefined, t203355, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203353, NM(236), SITE(131287), t203354, uint32_t(4)); }); });
(void)({ const Value t203356 = P14_87280; ({ const Value t203357[] = {({ const Value t203358[] = {TX(10387)}; call(G.shut_3784, undefined, t203358, uint32_t(1)); }), TX(1416)}; invoke(t203356, NM(96), SITE(131288), t203357, uint32_t(2)); }); });
for (Walk t203359(listed({Value(27.0), Value(30.0)})); t203359.next();) { Value y_87285 = t203359.now();
(void)({ const Value t203360 = P14_87280; ({ const Value t203361[] = {glue({TX(10388), y_87285, TX(10389)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t203360, NM(183), SITE(131289), t203361, uint32_t(4)); }); });
}
(void)({ const Value t203362 = P14_87280; ({ const Value t203363[] = {({ const Value t203364[] = {TX(10390)}; call(G.half2_3782, undefined, t203364, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203362, NM(236), SITE(131290), t203363, uint32_t(4)); }); });
(void)({ const Value t203365 = P14_87280; ({ const Value t203366[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t203365, NM(573), SITE(131291), t203366, uint32_t(4)); }); });
(void)({ const Value t203367 = P14_87280; ({ const Value t203368[] = {({ const Value t203369[] = {TX(10391)}; call(G.run4_3785, undefined, t203369, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203367, NM(1805), SITE(131292), t203368, uint32_t(4)); }); });
return undefined;
}
// function 122446
Value w14854(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87347 = c.fn->held_()[0];   
Value b_87348 = ({ const Value t204308[] = {TX(10599)}; call(G.shut_3784, undefined, t204308, uint32_t(1)); });
(void)({ const Value t204309 = P14_87347; ({ const Value t204310[] = {b_87348, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204309, NM(236), SITE(131598), t204310, uint32_t(4)); }); });
(void)({ const Value t204311 = P14_87347; ({ const Value t204312[] = {({ const Value t204313[] = {TX(10600)}; call(G.run4_3785, undefined, t204313, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204311, NM(183), SITE(131599), t204312, uint32_t(4)); }); });
(void)({ const Value t204314 = P14_87347; ({ const Value t204315[] = {({ const Value t204316[] = {TX(10601)}; call(G.run4_3785, undefined, t204316, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204314, NM(183), SITE(131600), t204315, uint32_t(4)); }); });
(void)({ const Value t204317 = P14_87347; ({ const Value t204318[] = {({ const Value t204319[] = {TX(10602)}; call(G.run4_3785, undefined, t204319, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204317, NM(183), SITE(131601), t204318, uint32_t(4)); }); });
(void)({ const Value t204320 = P14_87347; ({ const Value t204321[] = {({ const Value t204322[] = {TX(10603)}; call(G.run4_3785, undefined, t204322, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204320, NM(183), SITE(131602), t204321, uint32_t(4)); }); });
return undefined;
}
// front 122921
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87425 = c[0]; 
(void)({ const Value t205276 = P14_87425; ({ const Value t205277[] = {({ const Value t205278[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3787, undefined, t205278, uint32_t(5)); }), TX(1424)}; invoke(t205276, NM(96), SITE(131919), t205277, uint32_t(2)); }); });
(void)({ const Value t205279 = P14_87425; ({ const Value t205280[] = {TX(10758), Value(0.4), TX(1423), Value(0.6)}; invoke(t205279, NM(1805), SITE(131920), t205280, uint32_t(4)); }); });
(void)({ const Value t205281 = P14_87425; ({ const Value t205282[] = {({ const Value t205283[] = {TX(10759)}; call(G.shut_3784, undefined, t205283, uint32_t(1)); }), TX(1423)}; invoke(t205281, NM(181), SITE(131921), t205282, uint32_t(2)); }); });
(void)({ const Value t205284 = P14_87425; ({ const Value t205285[] = {({ const Value t205286[] = {TX(10759)}; call(G.shut_3784, undefined, t205286, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205284, NM(236), SITE(131922), t205285, uint32_t(4)); }); });
(void)({ const Value t205287 = P14_87425; ({ const Value t205288[] = {({ const Value t205289[] = {TX(10760)}; call(G.half2_3782, undefined, t205289, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205287, NM(181), SITE(131923), t205288, uint32_t(2)); }); });
(void)({ const Value t205290 = P14_87425; ({ const Value t205291[] = {({ const Value t205292[] = {TX(10761)}; call(G.shut_3784, undefined, t205292, uint32_t(1)); }), TX(1423)}; invoke(t205290, NM(181), SITE(131924), t205291, uint32_t(2)); }); });
(void)({ const Value t205293 = P14_87425; ({ const Value t205294[] = {({ const Value t205295[] = {TX(10761)}; call(G.shut_3784, undefined, t205295, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205293, NM(236), SITE(131925), t205294, uint32_t(4)); }); });
(void)({ const Value t205296[] = {P14_87425, ({ const Value t205297[] = {TX(10762)}; call(G.half2_3782, undefined, t205297, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3801, undefined, t205296, uint32_t(4)); });
(void)({ const Value t205298 = P14_87425; ({ const Value t205299[] = {TX(10763), Value(0.5), TX(1424), Value(0.6)}; invoke(t205298, NM(183), SITE(131926), t205299, uint32_t(4)); }); });
(void)({ const Value t205300[] = {P14_87425, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t205300, uint32_t(2)); });
(void)({ const Value t205301[] = {P14_87425, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205301, uint32_t(3)); });
(void)({ const Value t205302[] = {P14_87425, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205302, uint32_t(2)); });
(void)({ const Value t205303[] = {P14_87425, Value(143.0), Value(1.0)}; call(G.hat2_3803, undefined, t205303, uint32_t(3)); });
{ double y_87429 = 46.0;
for (; (y_87429 < 68.0); (void)(y_87429 = (y_87429 + 2.4))) {
(void)({ const Value t205305 = P14_87425; ({ const Value t205306[] = {glue({TX(10764), ({ const Value t205307[] = {Value(y_87429)}; call(G.R_3778, undefined, t205307, uint32_t(1)); }), TX(10765)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t205305, NM(183), SITE(131927), t205306, uint32_t(4)); }); });
} }
(void)({ const Value t205308 = P14_87425; ({ const Value t205309[] = {({ const Value t205310[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3787, undefined, t205310, uint32_t(5)); }), TX(1423)}; invoke(t205308, NM(181), SITE(131928), t205309, uint32_t(2)); }); });
(void)({ const Value t205311 = P14_87425; ({ const Value t205312[] = {({ const Value t205313[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3787, undefined, t205313, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205311, NM(236), SITE(131929), t205312, uint32_t(4)); }); });
(void)({ const Value t205314 = P14_87425; ({ const Value t205315[] = {TX(10766), Value(2.4), TX(1424), Value(1.0)}; invoke(t205314, NM(1805), SITE(131930), t205315, uint32_t(4)); }); });
Value t_87426 = ({ const Value t205316[] = {TX(10767)}; call(G.half2_3782, undefined, t205316, uint32_t(1)); });
(void)({ const Value t205317 = P14_87425; ({ const Value t205318[] = {t_87426}; invoke(t205317, NM(181), SITE(131931), t205318, uint32_t(1)); }); });
(void)({ const Value t205319 = P14_87425; ({ const Value t205320[] = {t_87426, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205319, NM(236), SITE(131932), t205320, uint32_t(4)); }); });
(void)({ const Value t205321 = P14_87425; ({ const Value t205322[] = {t_87426, Value(0.4), TX(2505), Value(0.7)}; invoke(t205321, NM(183), SITE(131933), t205322, uint32_t(4)); }); });
(void)({ const Value t205323[] = {P14_87425, ({ const Value t205324[] = {TX(10768)}; call(G.run4_3785, undefined, t205324, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3808, undefined, t205323, uint32_t(4)); });
(void)({ const Value t205325 = P14_87425; ({ const Value t205326[] = {TX(10736), Value(0.9), TX(1423), Value(1.0)}; invoke(t205325, NM(1805), SITE(131934), t205326, uint32_t(4)); }); });
(void)({ const Value t205327 = P14_87425; ({ const Value t205328[] = {({ const Value t205329[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205329, uint32_t(4)); }), TX(1423)}; invoke(t205327, NM(96), SITE(131935), t205328, uint32_t(2)); }); });
(void)({ const Value t205330 = P14_87425; ({ const Value t205331[] = {({ const Value t205332[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205332, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205330, NM(1806), SITE(131936), t205331, uint32_t(4)); }); });
(void)({ const Value t205333[] = {P14_87425, TX(10769), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205333, uint32_t(5)); });
(void)({ const Value t205334[] = {P14_87425, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205334, uint32_t(3)); });
(void)({ const Value t205335[] = {P14_87425, Value(32.0), Value(13.0)}; call(G.tread_3807, undefined, t205335, uint32_t(3)); });
(void)({ const Value t205336 = P14_87425; ({ const Value t205337[] = {TX(10770), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205336, NM(1805), SITE(131937), t205337, uint32_t(4)); }); });
Value g_87427 = ({ const Value t205338[] = {TX(10771)}; call(G.half2_3782, undefined, t205338, uint32_t(1)); });
(void)({ const Value t205339 = P14_87425; ({ const Value t205340[] = {({ const Value t205341[] = {TX(10772)}; call(G.shut_3784, undefined, t205341, uint32_t(1)); }), TX(1416)}; invoke(t205339, NM(96), SITE(131938), t205340, uint32_t(2)); }); });
(void)({ const Value t205342 = P14_87425; ({ const Value t205343[] = {g_87427}; invoke(t205342, NM(181), SITE(131939), t205343, uint32_t(1)); }); });
(void)({ const Value t205344 = P14_87425; ({ const Value t205345[] = {g_87427, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205344, NM(236), SITE(131940), t205345, uint32_t(4)); }); });
(void)({ const Value t205346 = P14_87425; ({ const Value t205347[] = {g_87427, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205346, NM(1804), SITE(131941), t205347, uint32_t(4)); }); });
(void)({ const Value t205348 = P14_87425; ({ const Value t205349[] = {g_87427, Value(0.4), TX(2505), Value(0.8)}; invoke(t205348, NM(183), SITE(131942), t205349, uint32_t(4)); }); });
(void)({ const Value t205350 = P14_87425; ({ const Value t205351[] = {({ const Value t205352[] = {TX(10773)}; call(G.run4_3785, undefined, t205352, uint32_t(1)); }), Value(0.8), TX(1423), Value(1.0)}; invoke(t205350, NM(1805), SITE(131943), t205351, uint32_t(4)); }); });
for (Walk t205353(listed({listed({TX(10774), Value(5.0)}), listed({TX(10775), Value(6.8)})})); t205353.next();) { const Value t205354 = listOf(t205353.now()); Value d_87430 = element(t205354, 0.0); Value w_87431 = element(t205354, 1.0);
{
(void)({ const Value t205355 = P14_87425; ({ const Value t205356[] = {d_87430, add(w_87431, Value(0.5)), TX(1424), Value(0.6)}; invoke(t205355, NM(1805), SITE(131944), t205356, uint32_t(4)); }); });
(void)({ const Value t205357 = P14_87425; ({ const Value t205358[] = {d_87430, w_87431, TX(2531), Value(1.0)}; invoke(t205357, NM(1805), SITE(131945), t205358, uint32_t(4)); }); });
(void)({ const Value t205359 = P14_87425; ({ const Value t205360[] = {d_87430, Value((num(w_87431) * 0.5)), TX(1423), Value(1.0)}; invoke(t205359, NM(1805), SITE(131946), t205360, uint32_t(4)); }); });
(void)({ const Value t205361 = P14_87425; ({ const Value t205362[] = {d_87430, Value((num(w_87431) * 0.16)), TX(1575), Value(0.8)}; invoke(t205361, NM(1805), SITE(131947), t205362, uint32_t(4)); }); });
}
}
(void)({ const Value t205363 = P14_87425; ({ const Value t205364[] = {({ const Value t205365[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3786, undefined, t205365, uint32_t(3)); }), TX(1423)}; invoke(t205363, NM(96), SITE(131948), t205364, uint32_t(2)); }); });
(void)({ const Value t205366 = P14_87425; ({ const Value t205367[] = {({ const Value t205368[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3786, undefined, t205368, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205366, NM(1805), SITE(131949), t205367, uint32_t(4)); }); });
(void)({ const Value t205369 = P14_87425; ({ const Value t205370[] = {({ const Value t205371[] = {TX(10776)}; call(G.run4_3785, undefined, t205371, uint32_t(1)); }), Value(1.8), TX(1423), Value(1.0)}; invoke(t205369, NM(1805), SITE(131950), t205370, uint32_t(4)); }); });

(void)f14871(18.4, 83.4, 6.2, TX(8816), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_87425);
(void)f14871(25.6, 77.6, 3.6, TX(1857), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_87425);
(void)({ const Value t205372 = P14_87425; ({ const Value t205373[] = {({ const Value t205374[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205374, uint32_t(3)); }), TX(1423)}; invoke(t205372, NM(181), SITE(131951), t205373, uint32_t(2)); }); });
(void)({ const Value t205375 = P14_87425; ({ const Value t205376[] = {({ const Value t205377[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205377, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205375, NM(236), SITE(131952), t205376, uint32_t(4)); }); });
(void)({ const Value t205378 = P14_87425; ({ const Value t205379[] = {({ const Value t205380[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205380, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205378, NM(183), SITE(131953), t205379, uint32_t(4)); }); });
(void)({ const Value t205381 = P14_87425; ({ const Value t205382[] = {TX(180), glue({TX(10777)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205381, NM(257), SITE(131954), t205382, uint32_t(3)); }); });
(void)({ const Value t205383 = P14_87425; ({ const Value t205384[] = {({ const Value t205385[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3786, undefined, t205385, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205383, NM(236), SITE(131955), t205384, uint32_t(4)); }); });
for (Walk t205386(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t205386.next();) { Value x_87438 = t205386.now();
(void)({ const Value t205387 = P14_87425; ({ const Value t205388[] = {glue({TX(1643), x_87438, TX(1), ({ const Value t205389[] = {Value((93.4 - std::sqrt((74.0 - (num(x_87438) * num(x_87438))))))}; call(G.R_3778, undefined, t205389, uint32_t(1)); }), TX(9582), ({ const Value t205390[] = {Value((93.4 + std::sqrt((74.0 - (num(x_87438) * num(x_87438))))))}; call(G.R_3778, undefined, t205390, uint32_t(1)); })}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205387, NM(183), SITE(131956), t205388, uint32_t(4)); }); });
}
return undefined;
}
// rear 123585
Value w14905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87623 = c[0]; 
Value D9_87624 = ({ const Value t206431[] = {G.B92_3843}; call(G.sym_3833, undefined, t206431, uint32_t(1)); });
(void)({ const Value t206432 = P14_87623; ({ const Value t206433[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t206432, NM(539), SITE(132301), t206433, uint32_t(3)); }); });
(void)({ const Value t206434[] = {P14_87623, Value(124.0), Value(13.0), Value(27.0)}; call(G.under7_3839, undefined, t206434, uint32_t(4)); });
(void)({ const Value t206435 = P14_87623; ({ const Value t206436[] = {D9_87624}; invoke(t206435, NM(181), SITE(132302), t206436, uint32_t(1)); }); });
(void)({ const Value t206437[] = {P14_87623, D9_87624, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3837, undefined, t206437, uint32_t(5)); });
(void)({ const Value t206438[] = {P14_87623, D9_87624, Value(57.0), Value(61.0), Value(65.5), TX(1355), Value(0.6)}; call(G.band4_3838, undefined, t206438, uint32_t(7)); });
(void)({ const Value t206439[] = {P14_87623, D9_87624, Value(41.0), Value(47.0), Value(57.0), TX(1416), Value(0.34)}; call(G.band4_3838, undefined, t206439, uint32_t(7)); });
(void)({ const Value t206440[] = {P14_87623, D9_87624, Value(35.5), Value(40.0), Value(40.8), TX(1355), Value(0.4)}; call(G.band4_3838, undefined, t206440, uint32_t(7)); });
(void)({ const Value t206441[] = {P14_87623, TX(10947), TX(10948), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t206441, uint32_t(6)); });
(void)({ const Value t206442 = P14_87623; ({ const Value t206443[] = {TX(10949), TX(1424), Value(0.55)}; invoke(t206442, NM(181), SITE(132303), t206443, uint32_t(3)); }); });
Value S37_87625 = TX(10950);
(void)({ const Value t206444 = P14_87623; ({ const Value t206445[] = {S37_87625}; invoke(t206444, NM(181), SITE(132304), t206445, uint32_t(1)); }); });
(void)({ const Value t206446 = P14_87623; ({ const Value t206447[] = {S37_87625, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.75), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t206446, NM(236), SITE(132305), t206447, uint32_t(4)); }); });
(void)({ const Value t206448 = P14_87623; ({ const Value t206449[] = {TX(10951), Value(0.5), TX(2505), Value(0.75)}; invoke(t206448, NM(183), SITE(132306), t206449, uint32_t(4)); }); });
(void)({ const Value t206450 = P14_87623; ({ const Value t206451[] = {TX(10952), Value(0.35), TX(2505), Value(0.35)}; invoke(t206450, NM(183), SITE(132307), t206451, uint32_t(4)); }); });
(void)({ const Value t206452 = P14_87623; ({ const Value t206453[] = {({ const Value t206454[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3836, undefined, t206454, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206452, NM(181), SITE(132308), t206453, uint32_t(3)); }); });
(void)({ const Value t206455 = P14_87623; ({ const Value t206456[] = {TX(1421), ({ const Value t206457[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3836, undefined, t206457, uint32_t(5)); })}; invoke(t206455, NM(257), SITE(132309), t206456, uint32_t(2)); }); });
(void)({ const Value t206458 = P14_87623; ({ const Value t206459[] = {TX(10953), Value(0.9), TX(1424), Value(1.0)}; invoke(t206458, NM(183), SITE(132310), t206459, uint32_t(4)); }); });
(void)({ const Value t206460 = P14_87623; ({ const Value t206461[] = {TX(10954), Value(0.7), TX(1424), Value(0.9)}; invoke(t206460, NM(183), SITE(132311), t206461, uint32_t(4)); }); });
(void)({ const Value t206462 = P14_87623; ({ const Value t206463[] = {({ const Value t206464[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3835, undefined, t206464, uint32_t(3)); }), TX(1424)}; invoke(t206462, NM(181), SITE(132312), t206463, uint32_t(2)); }); });
(void)({ const Value t206465 = P14_87623; ({ const Value t206466[] = {TX(10955), Value(0.55), TX(2505), Value(0.85)}; invoke(t206465, NM(1805), SITE(132313), t206466, uint32_t(4)); }); });
(void)({ const Value t206467 = P14_87623; ({ const Value t206468[] = {TX(10956), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t206467, NM(1806), SITE(132314), t206468, uint32_t(4)); }); });
Value H6_87626 = ({ const Value t206469[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3836, undefined, t206469, uint32_t(5)); });
(void)({ const Value t206470 = P14_87623; ({ const Value t206471[] = {H6_87626}; invoke(t206470, NM(181), SITE(132315), t206471, uint32_t(1)); }); });
(void)({ const Value t206472 = P14_87623; ({ const Value t206473[] = {H6_87626, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206472, NM(236), SITE(132316), t206473, uint32_t(4)); }); });
(void)({ const Value t206474 = P14_87623; ({ const Value t206475[] = {TX(10957), Value(0.5), TX(2505), Value(0.7)}; invoke(t206474, NM(183), SITE(132317), t206475, uint32_t(4)); }); });
(void)({ const Value t206476 = P14_87623; ({ const Value t206477[] = {H6_87626, Value(0.35), TX(2505), Value(0.4)}; invoke(t206476, NM(183), SITE(132318), t206477, uint32_t(4)); }); });
(void)({ const Value t206478 = P14_87623; ({ const Value t206479[] = {({ const Value t206480[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3835, undefined, t206480, uint32_t(3)); }), TX(2505)}; invoke(t206478, NM(181), SITE(132319), t206479, uint32_t(2)); }); });
(void)({ const Value t206481 = P14_87623; ({ const Value t206482[] = {({ const Value t206483[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3836, undefined, t206483, uint32_t(5)); }), TX(1424)}; invoke(t206481, NM(181), SITE(132320), t206482, uint32_t(2)); }); });
(void)({ const Value t206484 = P14_87623; ({ const Value t206485[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t206484, NM(573), SITE(132321), t206485, uint32_t(4)); }); });
Value L3_87627 = TX(10958);
(void)({ const Value t206486 = P14_87623; ({ const Value t206487[] = {L3_87627, TX(1424)}; invoke(t206486, NM(96), SITE(132322), t206487, uint32_t(2)); }); });
(void)({ const Value t206488 = P14_87623; ({ const Value t206489[] = {TX(46), L3_87627, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t206488, NM(257), SITE(132323), t206489, uint32_t(3)); }); });
(void)({ const Value t206490 = P14_87623; ({ const Value t206491[] = {L3_87627, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.62), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t206490, NM(1806), SITE(132324), t206491, uint32_t(4)); }); });
(void)({ const Value t206492 = P14_87623; ({ const Value t206493[] = {TX(1857), TX(10959), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t206492, NM(257), SITE(132325), t206493, uint32_t(3)); }); });
(void)({ const Value t206494 = P14_87623; ({ const Value t206495[] = {({ const Value t206496[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3835, undefined, t206496, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t206494, NM(96), SITE(132326), t206495, uint32_t(2)); }); });
(void)({ const Value t206497 = P14_87623; ({ const Value t206498[] = {TX(2524), ({ const Value t206499[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3835, undefined, t206499, uint32_t(3)); })}; invoke(t206497, NM(257), SITE(132327), t206498, uint32_t(2)); }); });
for (Walk t206500(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t206500.next();) { Value y_87628 = t206500.now();
(void)({ const Value t206501 = P14_87623; ({ const Value t206502[] = {glue({TX(10960), y_87628, TX(10961), y_87628}), Value(0.35), TX(2532), Value(0.6)}; invoke(t206501, NM(1805), SITE(132328), t206502, uint32_t(4)); }); });
}
(void)({ const Value t206503 = P14_87623; ({ const Value t206504[] = {TX(10962), Value(0.3), TX(1424), Value(0.5)}; invoke(t206503, NM(1805), SITE(132329), t206504, uint32_t(4)); }); });
(void)({ const Value t206505 = P14_87623; ({ const Value t206506[] = {L3_87627, Value(0.5), TX(2505), Value(0.8)}; invoke(t206505, NM(1805), SITE(132330), t206506, uint32_t(4)); }); });
(void)({ const Value t206507 = P14_87623; ({ const Value t206508[] = {TX(10963), Value(0.5), TX(2505), Value(0.8)}; invoke(t206507, NM(1805), SITE(132331), t206508, uint32_t(4)); }); });
(void)({ const Value t206509 = P14_87623; ({ const Value t206510[] = {TX(10964), Value(0.5), TX(2505), Value(0.7)}; invoke(t206509, NM(183), SITE(132332), t206510, uint32_t(4)); }); });
(void)({ const Value t206511 = P14_87623; ({ const Value t206512[] = {TX(10965), Value(0.45), TX(2505), Value(0.4)}; invoke(t206511, NM(183), SITE(132333), t206512, uint32_t(4)); }); });
(void)({ const Value t206513 = P14_87623; ({ const Value t206514[] = {TX(10966), TX(1424)}; invoke(t206513, NM(181), SITE(132334), t206514, uint32_t(2)); }); });
(void)({ const Value t206515 = P14_87623; ({ const Value t206516[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t206515, NM(743), SITE(132335), t206516, uint32_t(5)); }); });
(void)({ const Value t206517 = P14_87623; ({ const Value t206518[] = {TX(10967), Value(0.5), TX(2505), Value(0.6)}; invoke(t206517, NM(1805), SITE(132336), t206518, uint32_t(4)); }); });
return undefined;
}
// side4 125091
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87990 = c[0]; Value d_87991 = c[1]; Value x02_87992 = c[2]; Value x12_87993 = c[3]; Value stops2_87994 = c[4]; 
(void)({ const Value t208988 = P14_87990; ({ const Value t208989[] = {d_87991, x02_87992, x12_87993, stops2_87994}; invoke(t208988, NM(1804), SITE(133340), t208989, uint32_t(4)); }); });
(void)({ const Value t208990 = P14_87990; ({ const Value t208991[] = {({ const Value t208992[] = {d_87991}; call(G.mir_3872, undefined, t208992, uint32_t(1)); }), Value((-num(x02_87992))), Value((-num(x12_87993))), stops2_87994}; invoke(t208990, NM(1804), SITE(133341), t208991, uint32_t(4)); }); });
return undefined;
}
// wheelM 125147
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88039 = c[0]; 
(void)({ const Value t209090[] = {P14_88039, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3878, undefined, t209090, uint32_t(4)); });
(void)({ const Value t209091 = P14_88039; ({ const Value t209092[] = {TX(11519), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209091, NM(96), SITE(133375), t209092, uint32_t(2)); }); });
(void)({ const Value t209093 = P14_88039; ({ const Value t209094[] = {TX(11520), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209093, NM(181), SITE(133376), t209094, uint32_t(2)); }); });
(void)({ const Value t209095 = P14_88039; ({ const Value t209096[] = {TX(11521), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t209095, NM(181), SITE(133377), t209096, uint32_t(2)); }); });
(void)({ const Value t209097 = P14_88039; ({ const Value t209098[] = {TX(11522), TX(45)}; invoke(t209097, NM(181), SITE(133378), t209098, uint32_t(2)); }); });
(void)({ const Value t209099 = P14_88039; ({ const Value t209100[] = {TX(11523), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t209099, NM(181), SITE(133379), t209100, uint32_t(2)); }); });
(void)({ const Value t209101 = P14_88039; ({ const Value t209102[] = {TX(11523), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t209101, NM(236), SITE(133380), t209102, uint32_t(4)); }); });
(void)({ const Value t209103 = P14_88039; ({ const Value t209104[] = {({ const Value t209105[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3868, undefined, t209105, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t209103, NM(183), SITE(133381), t209104, uint32_t(4)); }); });
(void)({ const Value t209106 = P14_88039; ({ const Value t209107[] = {({ const Value t209108[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3867, undefined, t209108, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209106, NM(96), SITE(133382), t209107, uint32_t(2)); }); });
return undefined;
}
// dash 130134
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89246 = c[0]; 
Value tube7_89247 = TX(13289);
(void)({ const Value t218074 = P14_89246; ({ const Value t218075[] = {tube7_89247, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t218074, NM(183), SITE(136740), t218075, uint32_t(4)); }); });
(void)({ const Value t218076 = P14_89246; ({ const Value t218077[] = {TX(13290), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t218076, NM(183), SITE(136741), t218077, uint32_t(4)); }); });
(void)({ const Value t218078 = P14_89246; ({ const Value t218079[] = {TX(13291), Value(1.2), TX(1424), Value(0.9)}; invoke(t218078, NM(183), SITE(136742), t218079, uint32_t(4)); }); });
(void)({ const Value t218080 = P14_89246; ({ const Value t218081[] = {TX(13292), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t218080, NM(181), SITE(136743), t218081, uint32_t(2)); }); });
(void)({ const Value t218082 = P14_89246; ({ const Value t218083[] = {TX(13293), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t218082, NM(181), SITE(136744), t218083, uint32_t(2)); }); });
Value A3_89248 = ({ const Value t218084[] = {TX(13294)}; call(G.shut_3784, undefined, t218084, uint32_t(1)); });
(void)({ const Value t218085 = P14_89246; ({ const Value t218086[] = {A3_89248, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t218085, NM(181), SITE(136745), t218086, uint32_t(2)); }); });
(void)({ const Value t218087 = P14_89246; ({ const Value t218088[] = {A3_89248, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218087, NM(236), SITE(136746), t218088, uint32_t(4)); }); });
(void)({ const Value t218089 = P14_89246; ({ const Value t218090[] = {({ const Value t218091[] = {TX(13295)}; call(G.run4_3785, undefined, t218091, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.3)}; invoke(t218089, NM(183), SITE(136747), t218090, uint32_t(4)); }); });
{ double x_89253 = (-70.0);
for (; (x_89253 < 27.0); (void)(x_89253 = (x_89253 + 5.6))) {
{
(void)({ const Value t218093 = P14_89246; ({ const Value t218094[] = {({ const Value t218095[] = {Value(x_89253), Value((-38.0)), Value(0.5)}; call(G.ov2_3786, undefined, t218095, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218093, NM(181), SITE(136748), t218094, uint32_t(2)); }); });
(void)({ const Value t218096 = P14_89246; ({ const Value t218097[] = {({ const Value t218098[] = {Value((x_89253 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3786, undefined, t218098, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218096, NM(181), SITE(136749), t218097, uint32_t(2)); }); });
}
} }
for (Walk t218099(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t218099.next();) { const Value t218100 = listOf(t218099.now()); Value x_89254 = element(t218100, 0.0); Value y_89255 = element(t218100, 1.0);
(void)({ const Value t218101 = P14_89246; ({ const Value t218102[] = {({ const Value t218103[] = {x_89254, y_89255, Value(0.5)}; call(G.ov2_3786, undefined, t218103, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218101, NM(181), SITE(136750), t218102, uint32_t(2)); }); });
}
(void)({ const Value t218104 = P14_89246; ({ const Value t218105[] = {({ const Value t218106[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3786, undefined, t218106, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t218104, NM(181), SITE(136751), t218105, uint32_t(2)); }); });
(void)({ const Value t218107 = P14_89246; ({ const Value t218108[] = {({ const Value t218109[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3786, undefined, t218109, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218107, NM(236), SITE(136752), t218108, uint32_t(4)); }); });
{ double i_89256 = 0.0;
for (; (i_89256 < 6.0); (i_89256 = (i_89256 + 1.0))) {
{
double t_89257 = ((i_89256 * M_PI) / 3.0);
(void)({ const Value t218111 = P14_89246; ({ const Value t218112[] = {({ const Value t218113[] = {Value((30.6 + (std::cos(t_89257) * 2.7))), Value(((-42.8) + (std::sin(t_89257) * 2.7))), Value(0.6)}; call(G.ov2_3786, undefined, t218113, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t218111, NM(181), SITE(136753), t218112, uint32_t(2)); }); });
}
} }
(void)({ const Value t218114 = P14_89246; ({ const Value t218115[] = {({ const Value t218116[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3786, undefined, t218116, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t218114, NM(181), SITE(136754), t218115, uint32_t(2)); }); });
Value H6_89249 = ({ const Value t218117[] = {TX(13296)}; call(G.shut_3784, undefined, t218117, uint32_t(1)); });
(void)({ const Value t218118 = P14_89246; ({ const Value t218119[] = {H6_89249, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218118, NM(181), SITE(136755), t218119, uint32_t(2)); }); });
(void)({ const Value t218120 = P14_89246; ({ const Value t218121[] = {H6_89249, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t218120, NM(236), SITE(136756), t218121, uint32_t(4)); }); });
(void)({ const Value t218122 = P14_89246; ({ const Value t218123[] = {({ const Value t218124[] = {TX(13297)}; call(G.run4_3785, undefined, t218124, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t218122, NM(183), SITE(136757), t218123, uint32_t(4)); }); });
Value X_89250 = ({ const Value t218125[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3787, undefined, t218125, uint32_t(5)); });
(void)({ const Value t218126 = P14_89246; ({ const Value t218127[] = {X_89250, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t218126, NM(181), SITE(136758), t218127, uint32_t(2)); }); });
(void)({ const Value t218128 = P14_89246; ({ const Value t218129[] = {X_89250, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t218128, NM(183), SITE(136759), t218129, uint32_t(4)); }); });
(void)({ const Value t218130 = P14_89246; ({ const Value t218131[] = {({ const Value t218132[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3786, undefined, t218132, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218130, NM(181), SITE(136760), t218131, uint32_t(2)); }); });
(void)({ const Value t218133 = P14_89246; ({ const Value t218134[] = {({ const Value t218135[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3786, undefined, t218135, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t218133, NM(181), SITE(136761), t218134, uint32_t(2)); }); });
Value R3_89251 = ({ const Value t218136[] = {TX(13298)}; call(G.shut_3784, undefined, t218136, uint32_t(1)); });
(void)({ const Value t218137 = P14_89246; ({ const Value t218138[] = {R3_89251, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t218137, NM(181), SITE(136762), t218138, uint32_t(2)); }); });
(void)({ const Value t218139 = P14_89246; ({ const Value t218140[] = {R3_89251, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t218139, NM(236), SITE(136763), t218140, uint32_t(4)); }); });
(void)({ const Value t218141[] = {P14_89246, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218141, uint32_t(5)); });
(void)({ const Value t218142[] = {P14_89246, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218142, uint32_t(5)); });
(void)({ const Value t218143[] = {P14_89246, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3941, undefined, t218143, uint32_t(5)); });
(void)({ const Value t218144[] = {P14_89246, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218144, uint32_t(5)); });
(void)({ const Value t218145[] = {P14_89246, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3941, undefined, t218145, uint32_t(5)); });
for (Walk t218146(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t218146.next();) { Value x_89258 = t218146.now();
(void)({ const Value t218147[] = {P14_89246, x_89258, Value((-33.4))}; call(G.flick2_3942, undefined, t218147, uint32_t(3)); });
}
for (Walk t218148(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t218148.next();) { const Value t218149 = listOf(t218148.now()); Value x_89259 = element(t218149, 0.0); Value y_89260 = element(t218149, 1.0); Value w_89261 = element(t218149, 2.0);
{
(void)({ const Value t218150 = P14_89246; ({ const Value t218151[] = {({ const Value t218152[] = {Value((num(x_89259) - (num(w_89261) / 2.0))), Value((num(y_89260) - 0.55)), w_89261, Value(1.1), Value(0.2)}; call(G.box6_3787, undefined, t218152, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t218150, NM(181), SITE(136764), t218151, uint32_t(3)); }); });
(void)({ const Value t218153 = P14_89246; ({ const Value t218154[] = {glue({TX(1643), Value(((num(x_89259) - (num(w_89261) / 2.0)) + 0.7)), TX(1), y_89260, TX(9242), Value((num(add(x_89259, Value((num(w_89261) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t218153, NM(183), SITE(136765), t218154, uint32_t(4)); }); });
}
}
(void)({ const Value t218155[] = {P14_89246, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3940, undefined, t218155, uint32_t(2)); });
(void)({ const Value t218156 = P14_89246; ({ const Value t218157[] = {({ const Value t218158[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3786, undefined, t218158, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218156, NM(181), SITE(136766), t218157, uint32_t(2)); }); });
(void)({ const Value t218159 = P14_89246; ({ const Value t218160[] = {({ const Value t218161[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3786, undefined, t218161, uint32_t(3)); }), TX(1424)}; invoke(t218159, NM(181), SITE(136767), t218160, uint32_t(2)); }); });
(void)({ const Value t218162 = P14_89246; ({ const Value t218163[] = {({ const Value t218164[] = {TX(13299)}; call(G.shut_3784, undefined, t218164, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t218162, NM(181), SITE(136768), t218163, uint32_t(2)); }); });
(void)({ const Value t218165 = P14_89246; ({ const Value t218166[] = {TX(13300), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t218165, NM(183), SITE(136769), t218166, uint32_t(4)); }); });
(void)({ const Value t218167 = P14_89246; ({ const Value t218168[] = {TX(13301), Value(0.5), TX(1575), Value(0.35)}; invoke(t218167, NM(183), SITE(136770), t218168, uint32_t(4)); }); });
Value K_89252 = ({ const Value t218169[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3787, undefined, t218169, uint32_t(5)); });
(void)({ const Value t218170 = P14_89246; ({ const Value t218171[] = {K_89252, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t218170, NM(181), SITE(136771), t218171, uint32_t(2)); }); });
(void)({ const Value t218172 = P14_89246; ({ const Value t218173[] = {K_89252, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218172, NM(236), SITE(136772), t218173, uint32_t(4)); }); });
return undefined;
}
// function 130444
Value w15183(const Call& c) { (void)c;     Value q2_89379 = c[0]; 
return element(q2_89379, 1.0);
}
// function 130795
Value w15231(const Call& c) { Globals& G = *now_; (void)c;   const Value X_89638 = c.fn->held_()[0]; const Value L3_89637 = c.fn->held_()[1];  const Value t219281 = listOf(c[0]); Value x_89643 = element(t219281, 0.0); Value d_89644 = element(t219281, 1.0); 
return glue({({ const Value t219282[] = {Value(Jmin(num(x_89643), (num(({ const Value t219283[] = {Value((num(L3_89637) - num(d_89644)))}; call(X_89638, undefined, t219283, uint32_t(1)); })) * 0.97)))}; call(G.N5_3952, undefined, t219282, uint32_t(1)); }), TX(1), ({ const Value t219284[] = {Value((num(L3_89637) - num(d_89644)))}; call(G.N5_3952, undefined, t219284, uint32_t(1)); })});
}
// car 131501
Value w15339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90088 = c[0]; 
(void)({ const Value t220108 = ({ const Value t220107 = self; Value t220106 = get(t220107, NM(1391), SITE(137579)); if (!truthy(t220106)) { t220106 = Value(array()); set(t220107, NM(1391), t220106, SITE(137580)); } t220106; }); ({ const Value t220109[] = {q2_90088}; invoke(t220108, NM(2), SITE(137581), t220109, uint32_t(1)); }); });
return undefined;
}
// function 135805
Value w15744(const Call& c) { (void)c;   const double m3_92321 = num(c.fn->held_()[0]);  const Value t226406 = listOf(c[0]); Value u_92324 = element(t226406, 0.0); Value v_92325 = element(t226406, 1.0); Value c2_92326 = element(t226406, 2.0); 
return listed({add(u_92324, Value(m3_92321)), v_92325, c2_92326});
}
// facepalm 137729
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value o_92988 = c[0]; Value u_92989 = c[1]; 
return ({ const Value t228503[] = {o_92988, Value(G.STAND2_4228), Value(5.0), Value((18.0 * num(({ const Value t228504[] = {Value((num(u_92989) * 2.0))}; call(G.ease9_4208, undefined, t228504, uint32_t(1)); })))), TX(2111), (less(u_92989, Value(0.25), 1) ? TX(508) : TX(2111))}; call(G.pose2_4244, undefined, t228503, uint32_t(6)); });
}
// key3 138041
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value t_93099 = c[0]; Value x_93100 = c[1]; Value hip_93101 = c[2]; Value lean5_93102 = c[3]; Value nod_93103 = c[4]; Value L3_93104 = c[5]; Value R3_93105 = c[6]; Value l_93106 = c[7]; Value r_93107 = c[8]; Value face4_93108 = c[9]; Value t228866 = c[10]; if (t228866.undef()) t228866 = Value(1.0); Value layer_93109 = t228866; 
Value v_93110 = ({ const Value t228867[] = {Value(15.0)}; construct(global(NM(510), SITE(144231)), t228867, uint32_t(1)); }); Value a2_93111 = (truthy(({ const Value t228868 = global(NM(154), SITE(144232)); ({ const Value t228869[] = {l_93106}; invoke(t228868, NM(1467), SITE(144233), t228869, uint32_t(1)); }); })) ? l_93106 : element(G.SPOTS_4242, l_93106)); Value b_93112 = (truthy(({ const Value t228870 = global(NM(154), SITE(144234)); ({ const Value t228871[] = {r_93107}; invoke(t228870, NM(1467), SITE(144235), t228871, uint32_t(1)); }); })) ? r_93107 : element(G.SPOTS_4242, r_93107));
(void)({ const Value t228872 = v_93110; ({ const Value t228873[] = {listed({hip_93101, Value((num(lean5_93102) * G.D5_4202)), Value((num(nod_93103) * G.D5_4202)), element(L3_93104, 0.0), element(L3_93104, 1.0), Value(({ Value t228875 = ({ const Value t228874 = element(L3_93104, 2.0); truthy(t228874) ? t228874 : Value(0.0); }); (num(t228875) * G.D5_4202); })), element(R3_93105, 0.0), element(R3_93105, 1.0), Value(({ Value t228877 = ({ const Value t228876 = element(R3_93105, 2.0); truthy(t228876) ? t228876 : Value(0.0); }); (num(t228877) * G.D5_4202); })), element(a2_93111, 0.0), element(a2_93111, 1.0), element(b_93112, 0.0), element(b_93112, 1.0), x_93100, Value((num(face4_93108) * G.D5_4202))})}; invoke(t228872, NM(179), SITE(144236), t228873, uint32_t(1)); }); });
return made(SHAPE(2187), {t_93099, v_93110, layer_93109});
}
// tyres 138971
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93415 = c[0]; Value dt_93416 = c[1]; Value v_93417 = c[2]; Value w_93418 = c[3]; 
Value g_93419 = get(self, NM(3158), SITE(145197)); Value x_93420 = get(self, NM(222), SITE(145198)); double spin_93421 = Jmax(0.0, (num(w_93418) - num(v_93417))); bool slick_93422 = less(get(t_93415, NM(3474), SITE(145199)), Value(100.0), 0); Value warm15_93423 = ({ const Value t230066[] = {Value(((num(({ const Value t230067 = get(t_93415, NM(2396), SITE(145200)); !t230067.none() ? t230067 : Value(60.0); })) - (slick_93422 ? 28.0 : 45.0)) / (slick_93422 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_4206, undefined, t230066, uint32_t(3)); }); Value ax2_93424 = (equal(get(self, NM(1848), SITE(145203)), Value(1.0)) ? get(g_93419, NM(359), SITE(145201)) : get(g_93419, NM(555), SITE(145202))); Value lock2_93425 = ({ const Value t230068 = get(t_93415, NM(977), SITE(145204)); truthy(t230068) ? t230068 : Value(0.0); }); bool moving_93426 = (less(v_93417, Value(1.2), 1) && !truthy(get(self, NM(1982), SITE(145205)))); Value u_93427 = get(self, NM(599), SITE(145206));
(void)({ const double t230069 = ((less(lock2_93425, Value(0.3), 1) && moving_93426) ? 2.0 : (((spin_93421 > 1.2) && !equal(get(self, NM(1848), SITE(145207)), Value(1.0))) ? 1.0 : 0.0)); put(u_93427, Value(0.0), Value(t230069)); t230069; });
(void)({ const double t230070 = ((less(lock2_93425, Value(0.3), 1) && moving_93426) ? 2.0 : (((spin_93421 > 1.2) && less(get(self, NM(1848), SITE(145208)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_93427, Value(1.0), Value(t230070)); t230070; });
if (((spin_93421 > 1.2) && !truthy(get(self, NM(1982), SITE(145209))))) {
{
double p_93428 = (num(({ const Value t230071[] = {Value((spin_93421 / 14.0))}; call(G.clamp18_4206, undefined, t230071, uint32_t(1)); })) * num(warm15_93423));
{ Value n3_93429 = ({ const Value t230073 = self; ({ const Value t230074[] = {Value(1.0), Value((8.0 + (44.0 * p_93428))), dt_93416}; invoke(t230073, NM(2796), SITE(145210), t230074, uint32_t(3)); }); });
for (; truthy(({ const double t230075 = num(n3_93429); n3_93429 = Value((t230075 - 1.0)); t230075; })); ) {
{
Value f3_93430 = ((equal(get(self, NM(1848), SITE(145212)), Value(2.0)) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_93419, NM(359), SITE(145211)) : ax2_93424);
(void)({ const Value t230076 = self; ({ const Value t230077[] = {Value(0.0), Value(({ double t230078 = (num(add(x_93420, f3_93430)) - 0.15); (t230078 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_93417) - (spin_93421 * num(({ const Value t230079[] = {Value(0.05), Value(0.16)}; call(G.between3_3469, undefined, t230079, uint32_t(2)); }))))), ({ const Value t230080[] = {Value(0.1), Value(0.5)}; call(G.between3_3469, undefined, t230080, uint32_t(2)); }), ({ const Value t230081[] = {Value(1.0), Value((1.5 + (2.6 * p_93428)))}; call(G.between3_3469, undefined, t230081, uint32_t(2)); }), Value((0.55 + (0.75 * p_93428)))}; invoke(t230076, NM(795), SITE(145213), t230077, uint32_t(7)); }); });
}
} }
if (((less(v_93417, Value(1.0), 0) && !truthy(get(self, NM(59), SITE(145214)))) && less(get(t_93415, NM(2396), SITE(145215)), Value((slick_93422 ? 40.0 : 60.0)), 0))) {
{ Value n3_93431 = ({ const Value t230083 = self; ({ const Value t230084[] = {Value(2.0), Value(10.0), dt_93416}; invoke(t230083, NM(2796), SITE(145216), t230084, uint32_t(3)); }); });
for (; truthy(({ const double t230085 = num(n3_93431); n3_93431 = Value((t230085 - 1.0)); t230085; })); ) {
(void)({ const Value t230086 = self; ({ const Value t230087[] = {Value(7.0), Value((num(add(x_93420, ax2_93424)) - 0.3)), Value(0.05), Value(((-spin_93421) * 0.2)), ({ const Value t230088[] = {Value(0.5), Value(1.6)}; call(G.between3_3469, undefined, t230088, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t230086, NM(795), SITE(145217), t230087, uint32_t(7)); }); });
} }
}
(void)({ const Value t230092 = ({ const Value t230089 = self; ({ const Value t230090[] = {get(self, NM(3439), SITE(145218)), add(x_93420, ax2_93424), ({ const Value t230091[] = {Value((0.25 + (p_93428 * 0.8)))}; call(G.clamp18_4206, undefined, t230091, uint32_t(1)); }), Value(0.0)}; invoke(t230089, NM(757), SITE(145219), t230090, uint32_t(4)); }); }); set(self, NM(3439), t230092, SITE(145220)); t230092; });
}
} else {
if ((!moving_93426 || less(lock2_93425, Value(0.3), 0))) {
(void)({ const double t230093 = (-1.0); set(self, NM(3439), Value(t230093), SITE(145221)); t230093; });
}
}
if ((less(lock2_93425, Value(0.3), 1) && moving_93426)) {
{
double p_93432 = ({ Value t230096 = ({ const Value t230094[] = {Value((num(v_93417) / 30.0))}; call(G.clamp18_4206, undefined, t230094, uint32_t(1)); }); (num(t230096) * num(({ const Value t230095[] = {lock2_93425}; call(G.clamp18_4206, undefined, t230095, uint32_t(1)); }))); });
{ Value n3_93433 = ({ const Value t230098 = self; ({ const Value t230099[] = {Value(3.0), Value((14.0 + (46.0 * p_93432))), dt_93416}; invoke(t230098, NM(2796), SITE(145222), t230099, uint32_t(3)); }); });
for (; truthy(({ const double t230100 = num(n3_93433); n3_93433 = Value((t230100 - 1.0)); t230100; })); ) {
(void)({ const Value t230101 = self; ({ const Value t230102[] = {Value(0.0), Value((num(add(x_93420, (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_93419, NM(359), SITE(145223)) : get(g_93419, NM(555), SITE(145224))))) - 0.1)), Value(0.05), Value((num(v_93417) * num(({ const Value t230103[] = {Value(0.25), Value(0.6)}; call(G.between3_3469, undefined, t230103, uint32_t(2)); })))), ({ const Value t230104[] = {Value(0.1), Value(0.5)}; call(G.between3_3469, undefined, t230104, uint32_t(2)); }), ({ const Value t230105[] = {Value(0.9), Value(2.3)}; call(G.between3_3469, undefined, t230105, uint32_t(2)); }), Value((0.5 + (0.55 * p_93432)))}; invoke(t230101, NM(795), SITE(145225), t230102, uint32_t(7)); }); });
} }
(void)({ const Value t230109 = ({ const Value t230106 = self; ({ const Value t230107[] = {get(self, NM(3438), SITE(145226)), add(x_93420, get(g_93419, NM(359), SITE(145227))), ({ const Value t230108[] = {Value((0.3 + (0.6 * p_93432)))}; call(G.clamp18_4206, undefined, t230108, uint32_t(1)); }), Value(0.0)}; invoke(t230106, NM(757), SITE(145228), t230107, uint32_t(4)); }); }); set(self, NM(3438), t230109, SITE(145229)); t230109; });
(void)({ const Value t230113 = ({ const Value t230110 = self; ({ const Value t230111[] = {get(self, NM(3439), SITE(145230)), add(x_93420, get(g_93419, NM(555), SITE(145231))), ({ const Value t230112[] = {Value((0.2 + (0.5 * p_93432)))}; call(G.clamp18_4206, undefined, t230112, uint32_t(1)); }), Value(0.0)}; invoke(t230110, NM(757), SITE(145232), t230111, uint32_t(4)); }); }); set(self, NM(3439), t230113, SITE(145233)); t230113; });
}
} else {
(void)({ const double t230114 = (-1.0); set(self, NM(3438), Value(t230114), SITE(145234)); t230114; });
}
if (truthy(({ const Value t230116 = ({ const Value t230115 = get(self, NM(59), SITE(145235)); !truthy(t230115) ? t230115 : Value(less(v_93417, Value(4.0), 1)); }); !truthy(t230116) ? t230116 : Value(!truthy(get(self, NM(1982), SITE(145236)))); }))) {
{
Value q2_93434 = ({ const Value t230117[] = {Value(((num(v_93417) - 12.0) / 34.0))}; call(G.clamp18_4206, undefined, t230117, uint32_t(1)); });
{ Value n3_93435 = ({ const Value t230119 = self; ({ const Value t230120[] = {Value(4.0), Value(({ double t230122 = (10.0 + (26.0 * num(({ const Value t230121[] = {Value((num(v_93417) / 45.0))}; call(G.clamp18_4206, undefined, t230121, uint32_t(1)); })))); (t230122 + (46.0 * num(q2_93434))); })), dt_93416}; invoke(t230119, NM(2796), SITE(145237), t230120, uint32_t(3)); }); });
for (; truthy(({ const double t230123 = num(n3_93435); n3_93435 = Value((t230123 - 1.0)); t230123; })); ) {
(void)({ const Value t230124 = self; ({ const Value t230125[] = {Value(5.0), Value(({ double t230126 = (num(add(x_93420, (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_93419, NM(359), SITE(145238)) : get(g_93419, NM(555), SITE(145239))))) - 0.3); (t230126 - ((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * num(v_93417)) * num(dt_93416))); })), Value((0.05 + ({ double t230127 = (0.25 * num(q2_93434)); (t230127 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_93417) * num(({ const Value t230128[] = {Value(0.12), Value(0.4)}; call(G.between3_3469, undefined, t230128, uint32_t(2)); })))), ({ const Value t230129[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_93434))))}; call(G.between3_3469, undefined, t230129, uint32_t(2)); }), ({ const Value t230130[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_93434))))}; call(G.between3_3469, undefined, t230130, uint32_t(2)); }), Value(({ Value t230132 = ({ const Value t230131[] = {Value(0.6), Value(1.3)}; call(G.between3_3469, undefined, t230131, uint32_t(2)); }); (num(t230132) * (1.0 + (0.55 * num(q2_93434)))); }))}; invoke(t230124, NM(795), SITE(145240), t230125, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_93417, Value(22.0), 1) && !truthy(get(self, NM(3475), SITE(145241))))) {
{ Value n3_93436 = ({ const Value t230134 = self; ({ const Value t230135[] = {Value(4.0), Value(({ Value t230137 = ({ const Value t230136[] = {Value(((num(v_93417) - 22.0) / 50.0))}; call(G.clamp18_4206, undefined, t230136, uint32_t(1)); }); (num(t230137) * (equal(get(self, NM(56), SITE(145242)), TX(1285)) ? 9.0 : 4.0)); })), dt_93416}; invoke(t230134, NM(2796), SITE(145243), t230135, uint32_t(3)); }); });
for (; truthy(({ const double t230138 = num(n3_93436); n3_93436 = Value((t230138 - 1.0)); t230138; })); ) {
(void)({ const Value t230139 = self; ({ const Value t230140[] = {Value(5.0), Value((num(add(x_93420, get(g_93419, NM(555), SITE(145244)))) - 0.3)), Value(0.04), Value((num(v_93417) * 0.45)), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230141[] = {Value(0.5), Value(0.9)}; call(G.between3_3469, undefined, t230141, uint32_t(2)); }), Value(0.55)}; invoke(t230139, NM(795), SITE(145245), t230140, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// climbs 139908
Value w16052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93914 = c[0]; 
return Value((!!truthy(get(a2_93914, NM(221), SITE(146482))) && equal(get(get(a2_93914, NM(221), SITE(146483)), NM(918), SITE(146484)), TX(13724))));
}
// Y 140051
double f16059(Value q2_93957, Value y_93950, Value k_93949) { 
return (num(y_93950) - (num(q2_93957) * num(k_93949)));
}
// bears2 142467
Value w16299(const Call& c) { Globals& G = *now_; (void)c;     Value i_95123 = c[0]; 
Value r_95124 = ({ const Value t235083 = element(G.REAR2_4355, i_95123); !t235083.none() ? t235083 : Value(0.56); }); Value l_95125 = ({ const Value t235084 = element(G.LIFT2_4356, i_95123); !t235084.none() ? t235084 : Value(0.2); });
return Value((less(r_95124, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_95124, Value((num(l_95125) * 0.15)))))));
}
// quiet 143415
Value w16382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_95376 = c[0]; Value s2_95377 = c[1]; Value t236207 = c[2]; if (t236207.undef()) t236207 = Value(0.0); Value older_95378 = t236207; 
for (Walk t236208(({ Arr* t236209 = array(1); spread(t236209, get(self, NM(1358), SITE(151038))); Value{t236209}; })); t236208.next();) { Value v_95379 = t236208.now();
if (((less(get(v_95379, NM(3609), SITE(151039)), below2_95376, 2) && less(Value(({ Value t236210 = get(self, NM(122), SITE(151040)); (num(t236210) - num(get(v_95379, NM(100), SITE(151041)))); })), older_95378, 3)) && (!equal(get(v_95379, NM(2093), SITE(151042)), TX(13977)) || less(below2_95376, Value(2.0), 1)))) {
(void)({ const Value t236211 = self; ({ const Value t236212[] = {v_95379, s2_95377}; invoke(t236211, NM(913), SITE(151043), t236212, uint32_t(2)); }); });
}
}
(void)({ const Value t236215 = ({ const Value t236213 = get(self, NM(445), SITE(151044)); ({ const Value t236214[] = {Value(function(w16383, "", 1, {below2_95376}, 2))}; invoke(t236213, NM(52), SITE(151045), t236214, uint32_t(1)); }); }); set(self, NM(445), t236215, SITE(151046)); t236215; });
return undefined;
}
// G16 143499
Value f16398(double v_95424, Value c2_95409) { 
Value g_95425 = ({ const Value t236392 = c2_95409; invoke(t236392, NM(3643), SITE(151224), nullptr, uint32_t(0)); });
(void)({ const double t236393 = v_95424; set(get(g_95425, NM(627), SITE(151225)), NM(495), Value(t236393), SITE(151226)); t236393; });
return g_95425;
}
// function 143852
Value w16542(const Call& c) { (void)c;     Value e_95623 = c[0]; 
return Value((({ double t237532 = ({ Value t237529 = ({ const Value t237525 = e_95623; ({ const Value t237526[] = {TX(1854), TX(52), TX(182)}; invoke(t237525, NM(53), SITE(151917), t237526, uint32_t(3)); }); }); (num(t237529) * num(({ const Value t237527 = e_95623; ({ const Value t237528[] = {Value((-1.0)), Value(3.0)}; invoke(t237527, NM(377), SITE(151918), t237528, uint32_t(2)); }); }))); }); (t237532 * num(add(Value(0.35), ({ const Value t237530 = e_95623; ({ const Value t237531[] = {Value(25.0), Value(195.0)}; invoke(t237530, NM(395), SITE(151919), t237531, uint32_t(2)); }); })))); }) * 0.8));
}
// big2 143914
Value w16599(const Call& c) { Globals& G = *now_; (void)c;     Value e_95680 = c[0]; 
return ({ const Value t237966[] = {e_95680, TX(156), TX(117), TX(118), TX(6580), TX(166), TX(38), TX(14014), TX(1906), TX(1922), TX(14028), TX(14036), TX(14020), TX(14022), TX(2055), TX(54), TX(1911), TX(314), TX(14048), TX(14041), TX(2085), TX(1906)}; call(G.at12_4391, undefined, t237966, uint32_t(22)); });
}
// function 143919
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value e_95688 = c[0]; 
return Value(({ double t238039 = ({ double t238036 = ({ Value t238034 = ({ const Value t238031[] = {e_95688, TX(1875), TX(7282)}; call(G.at12_4391, undefined, t238031, uint32_t(3)); }); (num(t238034) * num(({ const Value t238032 = e_95688; ({ const Value t238033[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t238032, NM(395), SITE(152143), t238033, uint32_t(3)); }); }))); }); (t238036 * num(({ const Value t238035[] = {get(e_95688, NM(104), SITE(152144)), Value(23.0), Value(27.0)}; call(G.up3_4389, undefined, t238035, uint32_t(3)); }))); }); (t238039 * num(({ const Value t238037 = e_95688; ({ const Value t238038[] = {Value(16.0), Value(28.0)}; invoke(t238037, NM(377), SITE(152145), t238038, uint32_t(2)); }); }))); }));
}
// function 143931
Value w16619(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95701 = c.fn->held_()[0]; const Value b_95702 = c.fn->held_()[1];  Value e_95703 = c[0]; 
return ({ const Value t238081[] = {e_95703, a2_95701, b_95702, Value(0.3)}; call(G.hours_4392, undefined, t238081, uint32_t(4)); });
}
// function 144062
Value w16689(const Call& c) { (void)c;     Value e_95778 = c[0]; 
return Value((({ double t238471 = ({ Value t238468 = ({ const Value t238464 = e_95778; ({ const Value t238465[] = {TX(1829)}; invoke(t238464, NM(53), SITE(152358), t238465, uint32_t(1)); }); }); (num(t238468) * num(({ const Value t238466 = e_95778; ({ const Value t238467[] = {Value((-3.0)), Value(2.0)}; invoke(t238466, NM(377), SITE(152359), t238467, uint32_t(2)); }); }))); }); (t238471 * num(add(Value(0.25), ({ const Value t238469 = e_95778; ({ const Value t238470[] = {Value(55.0), Value(210.0)}; invoke(t238469, NM(395), SITE(152360), t238470, uint32_t(2)); }); })))); }) * 1.6));
}
// function 144123
Value w16745(const Call& c) { (void)c;     Value e_95834 = c[0]; 
return Value(({ double t238828 = ({ double t238826 = (0.15 + (0.8 * num(({ const Value t238822 = e_95834; ({ const Value t238823[] = {Value(1500.0)}; invoke(t238822, NM(197), SITE(152564), t238823, uint32_t(1)); }); })))); (t238826 * num(({ const Value t238824 = e_95834; ({ const Value t238825[] = {TX(182), TX(52), TX(3334)}; invoke(t238824, NM(53), SITE(152565), t238825, uint32_t(3)); }); }))); }); (t238828 * ({ double t238827 = (0.5 + (0.6 * num(get(e_95834, NM(3664), SITE(152566))))); (t238827 + (0.3 * num(get(e_95834, NM(326), SITE(152567))))); })); }));
}
// i_ 144157
Value w16790(const Call& c) { (void)c;     Value z_95880 = c[0]; 
return (truthy(({ const Value t239143 = global(NM(1043), SITE(152743)); ({ const Value t239144[] = {z_95880}; invoke(t239143, NM(1222), SITE(152744), t239144, uint32_t(1)); }); })) ? z_95880 : Value(600.0));
}
// function 144345
Value w16809(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_95944 = c[0]; 
return ({ const Value t239479 = ({ Value t239477 = G.HOUSES_4419; element(t239477, get(i_95944, NM(85), SITE(153032))); }); !truthy(t239479) ? t239479 : Value((std::fabs(({ Value t239478 = get(i_95944, NM(77), SITE(153033)); (num(t239478) - num(get(self, NM(1755), SITE(153034)))); })) < 2600.0)); });
}
// signs 144585
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96097 = c[0]; 
if ((equal(get(get(self, NM(216), SITE(153500)), NM(78), SITE(153501)), TX(33)) && !looseEqual(get(o_96097, NM(123), SITE(153502)), null))) {
{
for (Walk t239967(({ const Value t239968 = get(self, NM(455), SITE(153503)); truthy(t239968) ? t239968 : Value(array()); })); t239967.next();) { Value i_96110 = t239967.now();
if (equal(get(i_96110, NM(85), SITE(153504)), TX(2162))) {
{
double s2_96111 = (Jmod(num(({ Value t239969 = get(o_96097, NM(123), SITE(153505)); add(t239969, Value(Jmod(num(get(i_96110, NM(106), SITE(153506))), 240.0))); })), 240.0) - 96.0); double d_96112 = ({ double t239971 = ({ Value t239970 = get(i_96110, NM(77), SITE(153507)); (num(t239970) - num(get(self, NM(1755), SITE(153508)))); }); Jhypot({t239971, num(get(i_96110, NM(108), SITE(153509))), 300.0}); }); Value key7_96113 = add(TX(2162), Value(double(i32(num(get(i_96110, NM(77), SITE(153510)))) | i32(0.0))));
if ((((s2_96111 > (d_96112 / 343.0)) && (s2_96111 < ((d_96112 / 343.0) + 3.0))) && ({ Value t239973 = get(self, NM(122), SITE(153511)); less(t239973, ({ const Value t239972 = element(get(self, NM(1977), SITE(153512)), key7_96113); !t239972.none() ? t239972 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t239975 = get(self, NM(1977), SITE(153514)); ({ const Value t239974 = add(get(self, NM(122), SITE(153513)), Value(200.0)); put(t239975, key7_96113, t239974); t239974; }); });
Value L5_96114 = ({ const Value t239976 = self; ({ const Value t239977[] = {TX(14071)}; invoke(t239976, NM(3692), SITE(153515), t239977, uint32_t(1)); }); });
if (truthy(({ const Value t239978 = lengthOf(L5_96114, SITE(153516)); !truthy(t239978) ? t239978 : Value((d_96112 < 5000.0)); }))) {
{
(void)({ const Value t239979 = get(self, NM(112), SITE(153517)); ({ const Value t239980[] = {made(SHAPE(2298), {element(L5_96114, 0.0), TX(1229), get(i_96110, NM(77), SITE(153518)), get(i_96110, NM(108), SITE(153519)), Value(400.0), Value(Jmin(47.0, num(({ const Value t239981 = self; ({ const Value t239982[] = {Value(140.0), get(i_96110, NM(77), SITE(153520)), get(i_96110, NM(108), SITE(153521)), Value(300.0)}; invoke(t239981, NM(3691), SITE(153522), t239982, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239979, NM(890), SITE(153523), t239980, uint32_t(1)); }); });
(void)({ Value t239984; t239984 = ({ const Value t239985 = self; const Value t239986 = get(t239985, NM(1913), SITE(153524)); if (t239986.none()) goto L239983; ({ const Value t239987[] = {made(SHAPE(2299), {get(self, NM(122), SITE(153525)), TX(14071)})}; call(t239986, t239985, t239987, uint32_t(1)); }); }); L239983: t239984; });
}
}
}
}
}
}
}
}
}
Value e_96098 = get(self, NM(216), SITE(153526)); Value h4_96099 = get(o_96097, NM(102), SITE(153527));
if ((looseEqual(h4_96099, null) || !equal(get(e_96098, NM(78), SITE(153528)), TX(653)))) {
return undefined;
}
double q2_96100 = std::floor(((num(h4_96099) * 4.0) + 0.000001)); Value was_96101 = get(self, NM(379), SITE(153529));
(void)({ const double t239988 = q2_96100; set(self, NM(379), Value(t239988), SITE(153530)); t239988; });
if (truthy(({ const bool t239989 = (equal(was_96101, null) || !equal(Value(q2_96100), add(was_96101, Value(1.0)))); t239989 ? Value(t239989) : get(e_96098, NM(453), SITE(153531)); }))) {
return undefined;
}
double H6_96102 = Jmod((Jmod(num(h4_96099), 24.0) + 24.0), 24.0); double n3_96103 = Jround((H6_96102 * 4.0)); bool pupils_96104 = (((less(get(e_96098, NM(1901), SITE(153532)), Value(0.0), 1) && less(get(e_96098, NM(1901), SITE(153533)), Value(6.0), 0)) && !truthy(({ const Value t239990 = e_96098; ({ const Value t239991[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t239990, NM(395), SITE(153534), t239991, uint32_t(3)); }); }))) && !truthy(({ const Value t239992 = e_96098; ({ const Value t239993[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t239992, NM(395), SITE(153535), t239993, uint32_t(3)); }); }))); Value k_96105 = ((n3_96103 == 68.0) ? TX(14072) : (truthy(({ const bool t239996 = pupils_96104; !t239996 ? Value(t239996) : ({ const Value t239994 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t239995[] = {Value(n3_96103)}; invoke(t239994, NM(277), SITE(153536), t239995, uint32_t(1)); }); }); })) ? TX(14073) : null));
if ((!truthy(k_96105) || !truthy(lengthOf(({ const Value t239997 = self; ({ const Value t239998[] = {k_96105}; invoke(t239997, NM(3692), SITE(153537), t239998, uint32_t(1)); }); }), SITE(153538))))) {
return undefined;
}
Value at14_96106 = (equal(k_96105, TX(14072)) ? ({ const Value t240003 = ({ const Value t239999 = self; ({ const Value t240000[] = {Value(2600.0)}; invoke(t239999, NM(447), SITE(153539), t240000, uint32_t(1)); }); }); truthy(t240003) ? t240003 : (truthy(({ const Value t240001 = e_96098; ({ const Value t240002[] = {TX(52)}; invoke(t240001, NM(53), SITE(153542), t240002, uint32_t(1)); }); })) ? made(SHAPE(2300), {get(self, NM(1755), SITE(153540)), Value(700.0), Value(Jround((num(get(self, NM(1755), SITE(153541))) / 4000.0)))}) : null); }) : ({ const Value t240010 = ({ const Value t240004 = get(self, NM(455), SITE(153543)); ({ const Value t240005[] = {Value(function(w16851, "", 1, {self}, 2))}; invoke(t240004, NM(355), SITE(153544), t240005, uint32_t(1)); }); }); truthy(t240010) ? t240010 : (truthy(({ const Value t240009 = ({ const Value t240006 = e_96098; ({ const Value t240007[] = {TX(52), TX(182)}; invoke(t240006, NM(53), SITE(153546), t240007, uint32_t(2)); }); }); !truthy(t240009) ? t240009 : Value(less(({ const Value t240008[] = {Value(Jround((num(get(self, NM(1755), SITE(153547))) / 3000.0))), Value(71.0)}; call(G.hash_226, undefined, t240008, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2300), {add(get(self, NM(1755), SITE(153545)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_96106)) {
return undefined;
}
double L3_96107 = (equal(k_96105, TX(14072)) ? 112.0 : 106.0); Value one8_96108 = Value(function(w16852, "one8", 3, {k_96105, Value(L3_96107), self}, 2)); double z_96109 = Jmax(420.0, num(({ const Value t240011[] = {get(at14_96106, NM(108), SITE(153548))}; call(G.i__4421, undefined, t240011, uint32_t(1)); })));
(void)({ const Value t240012[] = {Value((num(get(at14_96106, NM(77), SITE(153549))) - 260.0)), Value(z_96109), Value(0.5)}; call(one8_96108, undefined, t240012, uint32_t(3)); });
if (equal(k_96105, TX(14072))) {
(void)({ const Value t240013[] = {add(get(at14_96106, NM(77), SITE(153550)), Value(520.0)), Value((z_96109 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t240014[] = {({ const Value t240015 = get(at14_96106, NM(106), SITE(153551)); truthy(t240015) ? t240015 : Value(1.0); }), Value(72.0)}; call(G.hash_226, undefined, t240014, uint32_t(2)); })))))}; call(one8_96108, undefined, t240013, uint32_t(3)); });
}
(void)({ Value t240017; t240017 = ({ const Value t240018 = self; const Value t240019 = get(t240018, NM(1913), SITE(153552)); if (t240019.none()) goto L240016; ({ const Value t240020[] = {made(SHAPE(2301), {get(self, NM(122), SITE(153553)), k_96105, h4_96099})}; call(t240019, t240018, t240020, uint32_t(1)); }); }); L240016: t240017; });
return undefined;
}
// function 144769
Value w16867(const Call& c) { (void)c;   const Value i_96181 = c.fn->held_()[0]; const Value T4_96182 = c.fn->held_()[1];  Value q3_96196 = c[0]; 
return Value(((equal(get(q3_96196, NM(85), SITE(153889)), TX(14096)) && ({ double t240353 = std::fabs(({ Value t240352 = get(q3_96196, NM(77), SITE(153890)); (num(t240352) - num(get(i_96181, NM(77), SITE(153891)))); })); (t240353 < (num(get(T4_96182, NM(168), SITE(153892))) / 2.0)); })) && ({ Value t240354 = get(q3_96196, NM(108), SITE(153893)); less(t240354, Value((num(get(i_96181, NM(108), SITE(153894))) - 60.0)), 1); })));
}
// scene 144930
Value w16887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240472 = c[0]; if (t240472.undef()) t240472 = Value(object()); const Value t240473 = t240472; needObject(t240473); Value land_96235 = get(t240473, NM(78), SITE(154000)); Value t240474 = get(t240473, NM(197), SITE(154001)); if (t240474.undef()) t240474 = Value(0.0); Value near13_96236 = t240474; Value t240475 = get(t240473, NM(520), SITE(154002)); if (t240475.undef()) t240475 = TX(203); Value state4_96237 = t240475; Value t240476 = get(t240473, NM(3713), SITE(154003)); if (t240476.undef()) t240476 = Value(false); Value filling_96238 = t240476; Value t240477 = get(t240473, NM(521), SITE(154004)); if (t240477.undef()) t240477 = Value(0.0); Value litres_96239 = t240477; Value t240478 = get(t240473, NM(1830), SITE(154005)); if (t240478.undef()) t240478 = Value(0.0); Value kmh_96240 = t240478; Value t240479 = get(t240473, NM(103), SITE(154006)); if (t240479.undef()) t240479 = null; Value rain2_96241 = t240479; Value t240480 = get(t240473, NM(203), SITE(154007)); if (t240480.undef()) t240480 = Value(0.0); Value dark5_96242 = t240480; Value t240481 = get(t240473, NM(104), SITE(154008)); if (t240481.undef()) t240481 = Value(15.0); Value temp_96243 = t240481; Value t240482 = get(t240473, NM(459), SITE(154009)); if (t240482.undef()) t240482 = Value(false); Value sea_96244 = t240482; Value t240483 = get(t240473, NM(1399), SITE(154010)); if (t240483.undef()) t240483 = null; Value guests2_96245 = t240483; Value t240484 = get(t240473, NM(453), SITE(154011)); if (t240484.undef()) t240484 = Value(false); Value tunnel_96246 = t240484; Value t240485 = get(t240473, NM(854), SITE(154012)); if (t240485.undef()) t240485 = Value(false); Value off3_96247 = t240485; Value t240486 = get(t240473, NM(119), SITE(154013)); if (t240486.undef()) t240486 = null; Value world_96248 = t240486; Value t240487 = get(t240473, NM(1755), SITE(154014)); if (t240487.undef()) t240487 = null; Value pos_96249 = t240487; Value t240488 = get(t240473, NM(102), SITE(154015)); if (t240488.undef()) t240488 = null; Value hour_96250 = t240488; Value t240489 = get(t240473, NM(263), SITE(154016)); if (t240489.undef()) t240489 = null; Value day17_96251 = t240489; Value t240490 = get(t240473, NM(490), SITE(154017)); if (t240490.undef()) t240490 = null; Value air_96252 = t240490; Value t240491 = get(t240473, NM(123), SITE(154018)); if (t240491.undef()) t240491 = null; Value time_96253 = t240491; Value t240492 = get(t240473, NM(787), SITE(154019)); if (t240492.undef()) t240492 = Value(false); Value horn3_96254 = t240492; Value t240493 = get(t240473, NM(2407), SITE(154020)); if (t240493.undef()) t240493 = null; Value vehicles_96255 = t240493; Value t240494 = c[1]; if (t240494.undef()) t240494 = null; Value dt_96256 = t240494; 
if (truthy(off3_96247)) {
{
if (!truthy(get(self, NM(854), SITE(154021)))) {
{
(void)({ const Value t240495 = self; invoke(t240495, NM(2377), SITE(154022), nullptr, uint32_t(0)); });
(void)({ const double t240496 = 0.0; set(self, NM(197), Value(t240496), SITE(154023)); t240496; });
}
}
(void)({ const bool t240497 = true; set(self, NM(854), Value(t240497), SITE(154024)); t240497; });
return undefined;
}
}
(void)({ const bool t240498 = false; set(self, NM(854), Value(t240498), SITE(154025)); t240498; });
double wall4_96257 = (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? (num(({ const Value t240499 = global(NM(1028), SITE(154026)); invoke(t240499, NM(939), SITE(154027), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_96256, null)) {
{
(void)(dt_96256 = Value((equal(get(self, NM(1271), SITE(154029)), null) ? 0.0 : (wall4_96257 - num(get(self, NM(1271), SITE(154028)))))));
(void)({ const double t240500 = wall4_96257; set(self, NM(1271), Value(t240500), SITE(154030)); t240500; });
}
}
if (less(dt_96256, Value(1.5), 1)) {
(void)({ const Value t240501 = self; invoke(t240501, NM(2377), SITE(154031), nullptr, uint32_t(0)); });
}
(void)(dt_96256 = ({ const Value t240502[] = {dt_96256, Value(0.0), Value(0.25)}; call(G.lim5_4423, undefined, t240502, uint32_t(3)); }));
(void)({ const Value t240503 = self; const Value t240505 = get(t240503, NM(122), SITE(154032)); const Value t240506 = add(t240505, dt_96256); set(t240503, NM(122), t240506, SITE(154033)); t240506; });
if (((!truthy(get(self, NM(78), SITE(154034))) || (!looseEqual(land_96235, null) && ({ Value t240508 = ({ const Value t240507[] = {land_96235}; call(G.landOf2_4430, undefined, t240507, uint32_t(1)); }); !equal(t240508, get(self, NM(78), SITE(154035))); }))) || (!truthy(get(self, NM(1879), SITE(154036))) && !truthy(get(self, NM(1964), SITE(154037)))))) {
(void)({ const Value t240509 = self; ({ const Value t240510[] = {({ const Value t240511 = land_96235; !t240511.none() ? t240511 : get(self, NM(78), SITE(154038)); })}; invoke(t240509, NM(570), SITE(154039), t240510, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1879), SITE(154040)))) {
return undefined;
}
(void)({ const double t240513 = std::fabs(num(({ const Value t240512 = kmh_96240; truthy(t240512) ? t240512 : Value(0.0); }))); set(self, NM(1830), Value(t240513), SITE(154041)); t240513; });
(void)({ const Value t240516 = ({ const Value t240514[] = {Value(({ const double t240515 = num(near13_96236); truthy(t240515) ? t240515 : 0.0; }))}; call(G.lim5_4423, undefined, t240514, uint32_t(1)); }); set(self, NM(197), t240516, SITE(154042)); t240516; });
if (!looseEqual(rain2_96241, null)) {
{
(void)({ const Value t240518 = ({ const Value t240517[] = {Value(num(rain2_96241))}; call(G.lim5_4423, undefined, t240517, uint32_t(1)); }); set(self, NM(103), t240518, SITE(154043)); t240518; });
(void)({ const Value t240519 = get(self, NM(122), SITE(154044)); set(self, NM(2935), t240519, SITE(154045)); t240519; });
}
} else {
if ((({ Value t240520 = get(self, NM(122), SITE(154046)); (num(t240520) - num(get(self, NM(2935), SITE(154047)))); }) > 2.0)) {
(void)({ const double t240521 = 0.0; set(self, NM(103), Value(t240521), SITE(154048)); t240521; });
}
}
(void)({ const bool t240526 = !!truthy(({ Value t240523; t240523 = ({ const Value t240525 = ({ const Value t240524 = world_96248; if (t240524.none()) goto L240522; get(t240524, NM(410), SITE(154049)); }); if (t240525.none()) goto L240522; get(t240525, NM(2898), SITE(154050)); }); L240522: t240523; })); set(self, NM(1736), Value(t240526), SITE(154051)); t240526; });
{ Value i_96262 = lengthOf(get(self, NM(1358), SITE(154052)), SITE(154053));
for (; truthy(({ const double t240528 = num(i_96262); i_96262 = Value((t240528 - 1.0)); t240528; })); ) {
if (({ Value t240530 = get(({ Value t240529 = get(self, NM(1358), SITE(154054)); element(t240529, i_96262); }), NM(504), SITE(154055)); less(t240530, get(self, NM(122), SITE(154056)), 2); })) {
(void)({ const Value t240531 = get(self, NM(1358), SITE(154057)); ({ const Value t240532[] = {i_96262, Value(1.0)}; invoke(t240531, NM(318), SITE(154058), t240532, uint32_t(2)); }); });
}
} }
Value room8_96258 = (equal(get(self, NM(78), SITE(154061)), TX(1577)) ? ({ const Value t240540 = ({ Value t240534; t240534 = ({ const Value t240536 = ({ const Value t240535 = world_96248; if (t240535.none()) goto L240533; get(t240535, NM(78), SITE(154059)); }); if (t240536.none()) goto L240533; const Value t240537 = get(t240536, NM(1867), SITE(154060)); if (t240537.none()) goto L240533; ({ const Value t240538[] = {world_96248, ({ const Value t240539 = pos_96249; !t240539.none() ? t240539 : Value(0.0); })}; call(t240537, t240536, t240538, uint32_t(2)); }); }); L240533: t240534; }); truthy(t240540) ? t240540 : TX(2); }) : null);
(void)({ const bool t240541 = equal(room8_96258, TX(2)); set(self, NM(917), Value(t240541), SITE(154062)); t240541; });
(void)({ const Value t240546 = (equal(room8_96258, TX(2)) ? Value(0.0) : (equal(room8_96258, TX(655)) ? ({ const Value t240542[] = {({ const Value t240543 = get(world_96248, NM(78), SITE(154063)); ({ const Value t240544[] = {world_96248, ({ const Value t240545 = pos_96249; !t240545.none() ? t240545 : Value(0.0); })}; invoke(t240543, NM(1869), SITE(154064), t240544, uint32_t(2)); }); })}; call(G.lim5_4423, undefined, t240542, uint32_t(1)); }) : Value(1.0))); set(self, NM(344), t240546, SITE(154065)); t240546; });
if (equal(room8_96258, TX(655))) {
for (Walk t240547(({ const Value t240548 = get(world_96248, NM(78), SITE(154066)); ({ const Value t240549[] = {world_96248, ({ const Value t240550 = pos_96249; !t240550.none() ? t240550 : Value(0.0); })}; invoke(t240548, NM(3714), SITE(154067), t240549, uint32_t(2)); }); })); t240547.next();) { Value l_96263 = t240547.now();
{
Value all6_96264 = ({ const Value t240551 = self; ({ const Value t240552[] = {get(l_96263, NM(135), SITE(154068))}; invoke(t240551, NM(904), SITE(154069), t240552, uint32_t(1)); }); });
if (truthy(lengthOf(all6_96264, SITE(154070)))) {
(void)({ const Value t240553 = self; ({ const Value t240554[] = {element(all6_96264, double(i32(({ Value t240556 = ({ const Value t240555 = self; invoke(t240555, NM(1269), SITE(154071), nullptr, uint32_t(0)); }); (num(t240556) * num(lengthOf(all6_96264, SITE(154072)))); })) | i32(0.0))), ({ const Value t240557 = get(l_96263, NM(856), SITE(154073)); truthy(t240557) ? t240557 : Value(0.0); }), get(l_96263, NM(903), SITE(154074)), made(SHAPE(2320), {get(l_96263, NM(741), SITE(154075)), get(l_96263, NM(1590), SITE(154076)), Value(0.2), Value(2.0)})}; invoke(t240553, NM(3622), SITE(154077), t240554, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t240558 = room8_96258; !truthy(t240558) ? t240558 : Value(!equal(room8_96258, TX(655))); }))) {
(void)(tunnel_96246 = Value(false));
}
(void)({ const Value t240559 = self; ({ const Value t240560[] = {state4_96237, filling_96238, Value(({ const double t240561 = num(litres_96239); truthy(t240561) ? t240561 : 0.0; }))}; invoke(t240559, NM(880), SITE(154078), t240560, uint32_t(3)); }); });
(void)({ const Value t240562 = self; ({ const Value t240563[] = {guests2_96245, state4_96237}; invoke(t240562, NM(1399), SITE(154079), t240563, uint32_t(2)); }); });
(void)({ const Value t240564 = self; ({ const Value t240565[] = {state4_96237}; invoke(t240564, NM(2117), SITE(154080), t240565, uint32_t(1)); }); });
Value q2_96259 = ({ const Value t240569 = ({ Value t240567; t240567 = ({ const Value t240568 = get(self, NM(182), SITE(154081)); if (t240568.none()) goto L240566; get(t240568, NM(939), SITE(154082)); }); L240566: t240567; }); truthy(t240569) ? t240569 : Value(object()); }); bool run9_96260 = (less(get(q2_96259, NM(2322), SITE(154083)), Value(0.0), 1) || equal(get(q2_96259, NM(2322), SITE(154084)), Value(true))); double loud_96261 = (run9_96260 ? ({ Value t240576 = ({ const Value t240570[] = {Value(((({ Value t240573 = ({ const Value t240571 = get(q2_96259, NM(0), SITE(154085)); truthy(t240571) ? t240571 : Value(0.0); }); (num(t240573) / num(({ const Value t240572 = get(q2_96259, NM(1845), SITE(154086)); truthy(t240572) ? t240572 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4423, undefined, t240570, uint32_t(1)); }); (num(t240576) * (0.35 + (0.65 * num(({ const Value t240574[] = {({ const Value t240575 = get(q2_96259, NM(2646), SITE(154087)); truthy(t240575) ? t240575 : Value(0.0); })}; call(G.lim5_4423, undefined, t240574, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t240582 = ({ double t240581 = ({ double t240578 = Jpow(num(({ const Value t240577[] = {Value((1.0 - (num(get(self, NM(1830), SITE(154088))) / 62.0)))}; call(G.lim5_4423, undefined, t240577, uint32_t(1)); })), 1.25); (t240578 * (truthy(tunnel_96246) ? 0.0 : 1.0)); }); (t240581 * (1.0 - ({ double t240580 = (0.55 * num(({ const Value t240579[] = {Value((num(get(self, NM(197), SITE(154089))) * 1.2))}; call(G.lim5_4423, undefined, t240579, uint32_t(1)); }))); (t240580 * (truthy(get(self, NM(939), SITE(154090))) ? 1.0 : 0.3)); }))); }); set(self, NM(847), Value(t240582), SITE(154091)); t240582; });
(void)({ const Value t240583 = get(self, NM(3711), SITE(154092)); ({ const Value t240584[] = {made(SHAPE(2321), {get(self, NM(78), SITE(154093)), world_96248, ({ const Value t240585 = pos_96249; !t240585.none() ? t240585 : ({ 0.0; undefined; }); }), ({ const Value t240586 = hour_96250; !t240586.none() ? t240586 : Value((less(dark5_96242, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t240591 = ({ const Value t240590 = day17_96251; !t240590.none() ? t240590 : ({ Value t240588; t240588 = ({ const Value t240589 = world_96248; if (t240589.none()) goto L240587; get(t240589, NM(351), SITE(154094)); }); L240587: t240588; }); }); !t240591.none() ? t240591 : Value(150.0); }), ({ Value t240593; t240593 = ({ const Value t240594 = world_96248; if (t240594.none()) goto L240592; get(t240594, NM(395), SITE(154095)); }); L240592: t240593; }), dark5_96242, temp_96243, get(self, NM(103), SITE(154096)), ({ const Value t240596 = air_96252; truthy(t240596) ? t240596 : made(SHAPE(2322), {temp_96243, get(self, NM(103), SITE(154097)), tunnel_96246, (truthy(sea_96244) ? ({ Value t240595 = made(SHAPE(2323), {TX(155), TX(2024), TX(155), TX(155), TX(155)}); element(t240595, get(self, NM(78), SITE(154098))); }) : ({ 0.0; undefined; }))}); }), time_96253, get(self, NM(1830), SITE(154099)), Value(loud_96261), Value(run9_96260), horn3_96254, get(self, NM(197), SITE(154100)), Value(!!truthy(({ Value t240598; t240598 = ({ const Value t240599 = vehicles_96255; if (t240599.none()) goto L240597; ({ const Value t240600[] = {Value(function(w16888, "", 1, {}, 2))}; invoke(t240599, NM(55), SITE(154101), t240600, uint32_t(1)); }); }); L240597: t240598; })))}), dt_96256}; invoke(t240583, NM(397), SITE(154102), t240584, uint32_t(2)); }); });
{ Value i_96266 = lengthOf(get(self, NM(445), SITE(154103)), SITE(154104));
for (; truthy(({ const double t240602 = num(i_96266); i_96266 = Value((t240602 - 1.0)); t240602; })); ) {
if (({ Value t240604 = get(({ Value t240603 = get(self, NM(445), SITE(154105)); element(t240603, i_96266); }), NM(2710), SITE(154106)); less(t240604, get(self, NM(122), SITE(154107)), 2); })) {
(void)({ const Value t240605 = self; ({ const Value t240606[] = {element(({ const Value t240607 = get(self, NM(445), SITE(154108)); ({ const Value t240608[] = {i_96266, Value(1.0)}; invoke(t240607, NM(318), SITE(154109), t240608, uint32_t(2)); }); }), 0.0)}; invoke(t240605, NM(932), SITE(154110), t240606, uint32_t(1)); }); });
}
} }
(void)({ const Value t240609 = self; ({ const Value t240610[] = {dt_96256}; invoke(t240609, NM(588), SITE(154111), t240610, uint32_t(1)); }); });
return undefined;
}
// turn 146005
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242141 = c[0]; if (t242141.undef()) t242141 = Value(0.25); Value s2_96705 = t242141; 
if (truthy(({ const Value t242143 = get(self, NM(924), SITE(155594)); !truthy(t242143) ? t242143 : Value(({ Value t242142 = get(self, NM(1992), SITE(155595)); equal(t242142, get(get(self, NM(182), SITE(155596)), NM(1992), SITE(155597))); })); }))) {
{ try {
(void)({ const Value t242145 = get(get(self, NM(924), SITE(155598)), NM(627), SITE(155599)); ({ const Value t242146[] = {({ const Value t242147 = self; invoke(t242147, NM(627), SITE(155600), nullptr, uint32_t(0)); }), get(get(self, NM(1992), SITE(155601)), NM(3625), SITE(155602)), s2_96705}; invoke(t242145, NM(3627), SITE(155603), t242146, uint32_t(3)); }); });
(void)({ const Value t242148 = get(get(self, NM(341), SITE(155604)), NM(3645), SITE(155605)); ({ const Value t242149[] = {element(({ Value t242150 = G.PLACE3_4442; element(t242150, get(self, NM(726), SITE(155606))); }), 1.0), get(get(self, NM(1992), SITE(155607)), NM(3625), SITE(155608)), Value((num(s2_96705) / 3.0))}; invoke(t242148, NM(3627), SITE(155609), t242149, uint32_t(3)); }); });
}
 catch (Thrown& t242144) { (void)t242144; 
} }
}
return undefined;
}
// function 146363
Value w17055(const Call& c) { (void)c;     Value q2_96899 = c[0]; 
return Value(less(element(q2_96899, 1.0), Value(0.0), 1));
}
// function 150326
Value w17476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t248650 = self; invoke(t248650, NM(3080), SITE(161830), nullptr, uint32_t(0)); });
}
// still12 150411
Value w17486(const Call& c) { (void)c;      
return Value(false);
}
// go4 150426
Value w17489(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_98928 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_98931 = c[0]; 
if (truthy(get(self, NM(479), SITE(161922)))) {
return undefined;
}
double dt_98932 = (truthy(get(self, NM(1271), SITE(161924))) ? Jmin(0.1, ((num(now4_98931) - num(get(self, NM(1271), SITE(161923)))) / 1000.0)) : 0.0);
(void)({ const Value t248744 = now4_98931; set(self, NM(1271), t248744, SITE(161925)); t248744; });
if (!truthy(({ const Value t248745 = self; invoke(t248745, NM(523), SITE(161926), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248746 = self; const Value t248748 = get(t248746, NM(122), SITE(161927)); const Value t248749 = add(t248748, Value(dt_98932)); set(t248746, NM(122), t248749, SITE(161928)); t248749; });
}
(void)({ const Value t248750 = self; ({ const Value t248751[] = {(truthy(({ const Value t248752 = self; invoke(t248752, NM(523), SITE(161930), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(122), SITE(161929)))}; invoke(t248750, NM(307), SITE(161931), t248751, uint32_t(1)); }); });
(void)({ const Value t248753[] = {go4_98928->v}; call(global(NM(2412), SITE(161932)), undefined, t248753, uint32_t(1)); });
return undefined;
}
// none 151866
Value w17652(const Call& c) { (void)c;      
return TX(14773);
}
// tease 152045
Value w17715(const Call& c) { (void)c;      
return TX(14961);
}
// act 152209
Value w17752(const Call& c) { (void)c;     Value x_99304 = c[0]; Value k_99305 = c[1]; Value D9_99306 = c[2]; 
(void)({ Value t249492 = get(get(x_99304, NM(77), SITE(162633)), NM(1984), SITE(162634)); ({ const Value t249491 = (equal(k_99305, TX(2140)) ? TX(2964) : TX(2965)); set(t249492, NM(75), t249491, SITE(162635)); t249491; }); });
if (equal(k_99305, TX(2140))) {
{
(void)({ const double t249493 = 1.0; set(get(x_99304, NM(181), SITE(162636)), NM(257), Value(t249493), SITE(162637)); t249493; });
(void)({ const Value t249494 = D9_99306; ({ const Value t249495[] = {get(x_99304, NM(77), SITE(162638))}; invoke(t249494, NM(2504), SITE(162639), t249495, uint32_t(1)); }); });
}
}
return undefined;
}
// act 152239
Value w17760(const Call& c) { Globals& G = *now_; (void)c;     Value x_99314 = c[0]; Value k_99315 = c[1]; Value D9_99316 = c[2]; 
if (!truthy(get(get(get(x_99314, NM(77), SITE(162650)), NM(1984), SITE(162651)), NM(75), SITE(162652)))) {
(void)({ const Value t249501 = TX(2965); set(get(get(x_99314, NM(77), SITE(162653)), NM(1984), SITE(162654)), NM(75), t249501, SITE(162655)); t249501; });
}
if (equal(k_99315, TX(15166))) {
{
(void)({ const double t249502 = 0.0; set(get(x_99314, NM(181), SITE(162656)), NM(1742), Value(t249502), SITE(162657)); t249502; });
(void)({ const Value t249503 = D9_99316; ({ const Value t249504[] = {get(x_99314, NM(77), SITE(162658)), TX(14409)}; invoke(t249503, NM(3870), SITE(162659), t249504, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t249505[] = {x_99314}; call(G.moved_4581, undefined, t249505, uint32_t(1)); }))) {
(void)({ const Value t249506 = D9_99316; ({ const Value t249507[] = {get(x_99314, NM(77), SITE(162660))}; invoke(t249506, NM(2504), SITE(162661), t249507, uint32_t(1)); }); });
}
return undefined;
}
// bikey 152777
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value i_99448 = c[0]; 
return Value(equal(({ const Value t249628[] = {i_99448}; call(G.kindOf6_4628, undefined, t249628, uint32_t(1)); }), TX(1226)));
}
// marked 152779
Value w17864(const Call& c) { Globals& G = *now_; (void)c;     Value i_99450 = c[0]; 
return ({ const Value t249634 = ({ Value t249633 = made(SHAPE(2455), {TX(7440), TX(15339)}); element(t249633, ({ const Value t249632[] = {i_99450}; call(G.kindOf6_4628, undefined, t249632, uint32_t(1)); })); }); truthy(t249634) ? t249634 : TX(3786); });
}
// function 153033
Value w17922(const Call& c) { (void)c;     Value x_99562 = c[0]; Value y_99563 = c[1]; 
return Value((num(x_99562) - num(y_99563)));
}
// function 153427
Value w17991(const Call& c) { (void)c;     Value q2_99678 = c[0]; 
return Value(equal(get(q2_99678, NM(135), SITE(163131)), TX(1226)));
}
// sitPay 153589
Value w18016(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99721 = c[0]; 
if (equal(get(get(s2_99721, NM(769), SITE(163188)), NM(135), SITE(163189)), TX(2769))) {
return ({ const Value t250135 = G.W7_4870; ({ const Value t250136[] = {s2_99721}; invoke(t250135, NM(477), SITE(163190), t250136, uint32_t(1)); }); });
}
if (!equal(get(get(s2_99721, NM(769), SITE(163191)), NM(135), SITE(163192)), TX(3012))) {
return ({ const Value t250138 = ({ Value t250137 = G.SITPAY_4781; element(t250137, get(get(s2_99721, NM(769), SITE(163193)), NM(135), SITE(163194))); }); truthy(t250138) ? t250138 : Value(0.0); });
}
Value c2_99722 = ({ const Value t250139 = get(s2_99721, NM(1391), SITE(163195)); ({ const Value t250140[] = {Value(function(w18017, "", 1, {s2_99721}, 2))}; invoke(t250139, NM(355), SITE(163196), t250140, uint32_t(1)); }); });
return (truthy(c2_99722) ? ({ const Value t250141[] = {Value(f4985(c2_99722))}; call(G.round52_4605, undefined, t250141, uint32_t(1)); }) : Value(0.0));
}
// finance 153854
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99847 = c[0]; Value id_99848 = c[1]; 
(void)({ const Value t250464[] = {s2_99847}; call(G.free2_4792, undefined, t250464, uint32_t(1)); });
Value l_99849 = ({ const Value t250465 = get(s2_99847, NM(1730), SITE(163450)); ({ const Value t250466[] = {Value(function(w18129, "", 1, {id_99848}, 2))}; invoke(t250465, NM(355), SITE(163451), t250466, uint32_t(1)); }); });
(void)({ const Value t250467[] = {l_99849, TX(15431)}; call(G.need2_4791, undefined, t250467, uint32_t(2)); });
(void)({ const Value t250468[] = {Value((((less(get(l_99849, NM(517), SITE(163452)), Value(12000.0), 3) && less(get(s2_99847, NM(64), SITE(163453)), Value(40.0), 3)) && !truthy(get(s2_99847, NM(1960), SITE(163454)))) && !({ Value t250470 = get(get(s2_99847, NM(1926), SITE(163455)), NM(3892), SITE(163456)); less(t250470, ({ const Value t250469[] = {s2_99847}; call(G.stamp2_4718, undefined, t250469, uint32_t(1)); }), 1); }))), TX(15464)}; call(G.need2_4791, undefined, t250468, uint32_t(2)); });
(void)({ const Value t250471[] = {Value(less(lengthOf(get(s2_99847, NM(1391), SITE(163457)), SITE(163458)), Value(4.0), 0)), TX(15439)}; call(G.need2_4791, undefined, t250471, uint32_t(2)); });
Value down5_99850 = ({ const Value t250472[] = {Value((num(get(l_99849, NM(517), SITE(163459))) * 0.35))}; call(G.round52_4605, undefined, t250472, uint32_t(1)); }); double rest5_99851 = (num(get(l_99849, NM(517), SITE(163460))) - num(down5_99850));
(void)({ const Value t250473[] = {s2_99847, down5_99850}; call(G.cash_4794, undefined, t250473, uint32_t(2)); });
(void)({ const Value t250474 = made(SHAPE(2475), {Value(Jround((rest5_99851 * 1.12))), Value(rest5_99851), Value(Jround((rest5_99851 * 0.006))), get(get(l_99849, NM(930), SITE(163461)), NM(49), SITE(163462))}); set(s2_99847, NM(1960), t250474, SITE(163463)); t250474; });
(void)f4981(s2_99847, Value(rest5_99851), TX(3023));
(void)({ const Value t250475 = G.A2_4795; ({ const Value t250476[] = {s2_99847, id_99848}; invoke(t250475, NM(2092), SITE(163464), t250476, uint32_t(2)); }); });
(void)({ const Value t250477[] = {s2_99847, glue({({ const Value t250478[] = {Value(rest5_99851)}; call(G.money_4604, undefined, t250478, uint32_t(1)); }), TX(15465), ({ const Value t250479[] = {get(get(s2_99847, NM(1960), SITE(163465)), NM(1901), SITE(163466))}; call(G.money_4604, undefined, t250479, uint32_t(1)); }), TX(15466)})}; call(G.note_4681, undefined, t250477, uint32_t(2)); });
return undefined;
}
// function 155873
Value w18408(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100482 = c.fn->held_()[0];  Value c2_100484 = c[0]; 
return Value(f4985(({ const Value t253074[] = {s2_100482, c2_100484}; call(G.asLeft_4867, undefined, t253074, uint32_t(2)); })));
}
// function 155873
Value w18411(const Call& c) { (void)c;   const Value s2_100482 = c.fn->held_()[0];  Value v_100488 = c[0]; 
return Value((less(v_100488, add(get(get(s2_100482, NM(1960), SITE(165854)), NM(12), SITE(165855)), Value(1.0)), 2) && less(v_100488, Value(0.0), 1)));
}
// waiting 155913
Value w18423(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100509 = c[0]; 
return ({ const Value t253108 = G.TALE_4871; ({ const Value t253109[] = {s2_100509}; invoke(t253108, NM(1988), SITE(165890), t253109, uint32_t(1)); }); });
}
// scene 155913
Value w18424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100510 = c[0]; Value id_100511 = c[1]; 
return ({ const Value t253110 = G.TALE_4871; ({ const Value t253111[] = {s2_100510, id_100511}; invoke(t253110, NM(1989), SITE(165891), t253111, uint32_t(2)); }); });
}
// function 156808
Value w18515(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100714 = c.fn->held_()[0]; const Value B12_100716 = c.fn->held_()[1]; const Value on13_100715 = c.fn->held_()[2];  Value m3_100717 = c[0]; Value n3_100718 = c[1]; 
return ({ const Value t253714 = get(c2_100714, NM(221), SITE(166664)); ({ const Value t253715[] = {({ const Value t253716 = c2_100714; ({ const Value t253717[] = {m3_100717}; invoke(t253716, NM(83), SITE(166665), t253717, uint32_t(1)); }); }), Value((num(B12_100716) - ({ double t253718 = (G.HIGH5_4895 - 0.34); (t253718 * num(get(get(c2_100714, NM(2206), SITE(166666)), NM(135), SITE(166667)))); }))), Value(function(w18516, "", 1, {on13_100715, n3_100718}, 2))}; invoke(t253714, NM(53), SITE(166668), t253715, uint32_t(3)); }); });
}
// function 156970
Value w18556(const Call& c) { (void)c;   const Value q2_100799 = c.fn->held_()[0]; const Value x_100791 = c.fn->held_()[1]; const Value v_100795 = c.fn->held_()[2]; const Value sc_100794 = c.fn->held_()[3]; const Value k_100796 = c.fn->held_()[4];  Value p_100800 = c[0]; Value n3_100801 = c[1]; 
return ({ const Value t253963 = ({ const Value t253956 = n3_100801; !truthy(t253956) ? t253956 : Value(less(n3_100801, Value((num(lengthOf(q2_100799, SITE(166951))) - 1.0)), 0)); }); !truthy(t253963) ? t253963 : ({ const Value t253957 = x_100791; ({ const Value t253958[] = {({ const Value t253959 = v_100795; ({ const Value t253960[] = {({ Value t253961 = element(p_100800, 0.0); add(t253961, get(sc_100794, NM(222), SITE(166952))); })}; invoke(t253959, NM(83), SITE(166953), t253960, uint32_t(1)); }); }), Value(({ Value t253962 = get(v_100795, NM(8), SITE(166954)); (num(t253962) - ((num(element(p_100800, 1.0)) - 0.035) * num(k_100796))); }))}; invoke(t253957, NM(165), SITE(166955), t253958, uint32_t(2)); }); }); });
}
// fits 157509
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4967;
}
// function 157539
Value w18660(const Call& c) { (void)c;   const Value x_101030 = c.fn->held_()[0]; const Value d_101031 = c.fn->held_()[1];  Value p_101032 = c[0]; 
return ({ const Value t254466 = p_101032; ({ const Value t254467[] = {Value((num(x_101030) - (num(d_101031) * 0.78))), Value(0.0), Value(function(w18661, "", 1, {}, 2)), Value(0.0), d_101031, Value(1.0)}; invoke(t254466, NM(431), SITE(167420), t254467, uint32_t(6)); }); });
}
// heightFor 157543
Value w18662(const Call& c) { (void)c;     Value G16_101034 = c[0]; 
return Value((equal(get(G16_101034, NM(56), SITE(167422)), TX(1285)) ? 0.0 : 0.36));
}
// function 158267
Value w18716(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101204 = c.fn->held_()[0];  Value p_101205 = c[0]; 
Value d_101206 = ({ const Value t254965[] = {Value(({ double t254967 = num(({ const Value t254966 = get(get(c2_101204, NM(77), SITE(167699)), NM(2225), SITE(167700)); truthy(t254966) ? t254966 : construct(global(NM(511), SITE(167701)), nullptr, uint32_t(0)); })); (t254967 + (truthy(get(get(c2_101204, NM(77), SITE(167702)), NM(300), SITE(167703))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(511), SITE(167704)), t254965, uint32_t(1)); }); double a2_101207 = (std::sin((num(get(c2_101204, NM(122), SITE(167705))) * M_PI)) * 0.16); Value m3_101208 = ({ Value t254970 = ({ const Value t254968 = d_101206; invoke(t254968, NM(1268), SITE(167706), nullptr, uint32_t(0)); }); add(t254970, Value((num(({ const Value t254969 = d_101206; invoke(t254969, NM(3769), SITE(167707), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t254971 = p_101205; ({ const Value t254972[] = {Value(0.21), Value(0.36), Value(function(w18718, "", 1, {}, 2)), Value(a2_101207)}; invoke(t254971, NM(431), SITE(167708), t254972, uint32_t(4)); }); });
{ double n3_101214 = 0.0;
for (; (n3_101214 < 12.0); (n3_101214 = (n3_101214 + 1.0))) {
(void)({ const Value t254974 = p_101205; ({ const Value t254975[] = {listed({listed({Value((0.21 + (std::sin((({ double t254976 = n3_101214; (t254976 * num(G.TAU71_4945)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t254977 = n3_101214; (t254977 * num(G.TAU71_4945)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t254978 = n3_101214; (t254978 * num(G.TAU71_4945)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t254979 = n3_101214; (t254979 * num(G.TAU71_4945)); }) / 12.0)) * 0.146)))})}), G.INK10_4949, Value((truthy(Jmod(n3_101214, 3.0)) ? 0.006 : 0.012))}; invoke(t254974, NM(183), SITE(167709), t254975, uint32_t(3)); }); });
} }
(void)f18717((({ double t254981 = Jmod(num(({ const Value t254980 = d_101206; invoke(t254980, NM(1267), SITE(167710), nullptr, uint32_t(0)); })), 12.0); (t254981 + (num(m3_101208) / 60.0)); }) / 12.0), 0.085, 0.014, p_101205);
(void)f18717((num(m3_101208) / 60.0), 0.13, 0.009, p_101205);
(void)({ const Value t254982 = p_101205; ({ const Value t254983[] = {Value(0.21), Value(0.51), Value(0.01), G.INK10_4949, Value(0.0)}; invoke(t254982, NM(112), SITE(167711), t254983, uint32_t(5)); }); });
(void)({ const Value t254984 = p_101205; ({ const Value t254985[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3998), TX(3999), Value(0.004)}; invoke(t254984, NM(126), SITE(167712), t254985, uint32_t(7)); }); });
(void)({ const Value t254986 = p_101205; ({ const Value t254987[] = {(truthy(get(get(c2_101204, NM(77), SITE(167713)), NM(300), SITE(167714))) ? TX(16343) : TX(16344)), Value(0.21), Value((-0.057)), Value(0.028), TX(4000)}; invoke(t254986, NM(122), SITE(167715), t254987, uint32_t(5)); }); });
return undefined;
}
// function 158327
Value w18737(const Call& c) { (void)c;   const Value c2_101249 = c.fn->held_()[0];  Value p_101250 = c[0]; 
return ({ const Value t255067 = p_101250; ({ const Value t255068[] = {Value(0.36), Value(0.685), Value(function(w18738, "", 1, {c2_101249}, 2))}; invoke(t255067, NM(431), SITE(167791), t255068, uint32_t(3)); }); });
}
// function 158329
Value w18740(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101252 = c.fn->held_()[0];  Value p_101253 = c[0]; 
Value d_101254 = ({ const Value t255075 = get(get(c2_101252, NM(77), SITE(167806)), NM(2225), SITE(167807)); truthy(t255075) ? t255075 : construct(global(NM(511), SITE(167808)), nullptr, uint32_t(0)); }); Value lit6_101255 = ({ const Value t255080 = ({ const Value t255079 = ({ const Value t255077 = get(get(c2_101252, NM(77), SITE(167809)), NM(3931), SITE(167810)); truthy(t255077) ? t255077 : Value(less(({ const Value t255076 = d_101254; invoke(t255076, NM(1267), SITE(167811), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t255079) ? t255079 : Value(less(({ const Value t255078 = d_101254; invoke(t255078, NM(1267), SITE(167812), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t255080) ? t255080 : Value((Jmod(num(get(c2_101252, NM(122), SITE(167813))), 40.0) < 26.0)); });
if (truthy(lit6_101255)) {
(void)({ const Value t255081 = p_101253; ({ const Value t255082[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t255081, NM(314), SITE(167814), t255082, uint32_t(6)); }); });
}
(void)({ const Value t255083 = p_101253; ({ const Value t255084[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2445), Value(0.0)}; invoke(t255083, NM(126), SITE(167815), t255084, uint32_t(6)); }); });
if (truthy(lit6_101255)) {
(void)({ const Value t255085 = p_101253; ({ const Value t255086[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_101252, NM(122), SITE(167816))) * 14.0))))), TX(16353), Value(0.0)}; invoke(t255085, NM(216), SITE(167817), t255086, uint32_t(6)); }); });
}
(void)({ const Value t255087 = p_101253; ({ const Value t255088[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4962}; invoke(t255087, NM(112), SITE(167818), t255088, uint32_t(4)); }); });
(void)({ const Value t255089 = p_101253; ({ const Value t255090[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4263), Value(0.0)}; invoke(t255089, NM(112), SITE(167819), t255090, uint32_t(5)); }); });
double h4_101256 = ({ double t255093 = Jmod(num(({ const Value t255091 = d_101254; invoke(t255091, NM(1267), SITE(167820), nullptr, uint32_t(0)); })), 12.0); (t255093 + (num(({ const Value t255092 = d_101254; invoke(t255092, NM(1268), SITE(167821), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_101257 = (num(({ const Value t255094 = d_101254; invoke(t255094, NM(1268), SITE(167822), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t255095 = p_101253; ({ const Value t255096[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_101256 / 12.0) * num(G.TAU71_4945))) * 0.018))), Value((0.2 + (std::cos(((h4_101256 / 12.0) * num(G.TAU71_4945))) * 0.018)))})}), G.INK10_4949, Value(0.006)}; invoke(t255095, NM(183), SITE(167823), t255096, uint32_t(3)); }); });
(void)({ const Value t255097 = p_101253; ({ const Value t255098[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_101257 * num(G.TAU71_4945))) * 0.029))), Value((0.2 + (std::cos((m3_101257 * num(G.TAU71_4945))) * 0.029)))})}), G.INK10_4949, Value(0.004)}; invoke(t255097, NM(183), SITE(167824), t255098, uint32_t(3)); }); });
if (truthy(get(get(c2_101252, NM(77), SITE(167825)), NM(3932), SITE(167826)))) {
return undefined;
}
if (truthy(lit6_101255)) {
(void)({ const Value t255099 = p_101253; ({ const Value t255100[] = {Value(0.04), Value(0.0), Value(function(w18741, "", 1, {c2_101252}, 2))}; invoke(t255099, NM(431), SITE(167827), t255100, uint32_t(3)); }); });
} else {
{
(void)({ const Value t255101 = p_101253; ({ const Value t255102[] = {TX(16354), TX(7119), Value(0.0)}; invoke(t255101, NM(217), SITE(167828), t255102, uint32_t(3)); }); });
(void)({ const Value t255103 = p_101253; ({ const Value t255104[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16355), Value(0.0)}; invoke(t255103, NM(126), SITE(167829), t255104, uint32_t(6)); }); });
}
}
return undefined;
}
// side5 158483
Value w18760(const Call& c) { (void)c;     Value G16_101336 = c[0]; 
return Value((truthy(get(G16_101336, NM(555), SITE(167962))) ? (-1.0) : 1.0));
}
// HALF 158717
Value w18826(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5047);
}
// function 159919
Value w18966(const Call& c) { (void)c;     Value c2_101735 = c[0]; 
double u_101736 = Jmod((num(get(c2_101735, NM(122), SITE(168775))) * 0.7), 1.0); Value q2_101737 = get(get(get(c2_101735, NM(633), SITE(168776)), NM(53), SITE(168777)), NM(3946), SITE(168778));
(void)({ const Value t256392 = get(c2_101735, NM(221), SITE(168779)); ({ const Value t256393[] = {({ const Value t256394 = c2_101735; ({ const Value t256395[] = {add(get(q2_101737, NM(7), SITE(168780)), Value(0.32))}; invoke(t256394, NM(83), SITE(168781), t256395, uint32_t(1)); }); }), Value(({ Value t256397 = get(get(c2_101735, NM(2206), SITE(168782)), NM(88), SITE(168783)); (num(t256397) - ({ double t256396 = (num(get(q2_101737, NM(8), SITE(168784))) - 0.32); (t256396 * num(get(get(c2_101735, NM(2206), SITE(168785)), NM(135), SITE(168786)))); })); })), Value(function(w18967, "", 1, {c2_101735, Value(u_101736)}, 2))}; invoke(t256392, NM(53), SITE(168787), t256393, uint32_t(3)); }); });
(void)({ const Value t256398 = get(c2_101735, NM(221), SITE(168788)); ({ const Value t256399[] = {({ const Value t256400 = c2_101735; ({ const Value t256401[] = {add(get(q2_101737, NM(7), SITE(168789)), Value(0.33))}; invoke(t256400, NM(83), SITE(168790), t256401, uint32_t(1)); }); }), Value(({ Value t256402 = get(get(c2_101735, NM(2206), SITE(168791)), NM(88), SITE(168792)); (num(t256402) - (0.85 * num(get(get(c2_101735, NM(2206), SITE(168793)), NM(135), SITE(168794))))); })), Value(function(w18968, "", 1, {Value(u_101736)}, 2))}; invoke(t256398, NM(53), SITE(168795), t256399, uint32_t(3)); }); });
return undefined;
}
// function 160157
Value w19006(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101837 = c[0]; 
const Value t256685 = c2_101837; needObject(t256685); Value P14_101838 = get(t256685, NM(633), SITE(169026)); Value w_101839 = ({ const Value t256686[] = {TX(2880), get(P14_101838, NM(447), SITE(169027))}; construct(G.Way2_4929, t256686, uint32_t(2)); });
(void)({ const Value t256701 = ({ const Value t256699 = ({ const Value t256697 = ({ const Value t256695 = ({ const Value t256693 = ({ const Value t256691 = ({ const Value t256689 = ({ const Value t256687 = w_101839; ({ const Value t256688[] = {Value(1.0)}; invoke(t256687, NM(644), SITE(169028), t256688, uint32_t(1)); }); }); ({ const Value t256690[] = {TX(925), Value(3.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256689, NM(922), SITE(169029), t256690, uint32_t(3)); }); }); ({ const Value t256692[] = {TX(988), Value(1.6)}; invoke(t256691, NM(922), SITE(169030), t256692, uint32_t(2)); }); }); ({ const Value t256694[] = {TX(925), Value(2.6), made(SHAPE(2604), {TX(4315), TX(4068), made(SHAPE(907), {Value(0.6)})})}; invoke(t256693, NM(922), SITE(169031), t256694, uint32_t(3)); }); }); ({ const Value t256696[] = {TX(926), Value(1.4)}; invoke(t256695, NM(922), SITE(169032), t256696, uint32_t(2)); }); }); ({ const Value t256698[] = {TX(925), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256697, NM(922), SITE(169033), t256698, uint32_t(3)); }); }); ({ const Value t256700[] = {TX(816), Value(1.4)}; invoke(t256699, NM(922), SITE(169034), t256700, uint32_t(2)); }); }); invoke(t256701, NM(75), SITE(169035), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101839, NM(122), SITE(169036)), Value(array()), Value(array()), Value(function(w19007, "at", 1, {w_101839, P14_101838}, 2))});
}
// key 160535
Value w19074(const Call& c) { (void)c;     Value s2_101993 = c[0]; 
return ({ const Value t257219 = listed({TX(4456), Value(Jround(num(get(s2_101993, NM(102), SITE(169332)))))}); invoke(t257219, NM(17), SITE(169333), nullptr, uint32_t(0)); });
}
// function 160540
Value w19078(const Call& c) { (void)c;   const Value c2_101996 = c.fn->held_()[0];  Value p2_101999 = c[0]; 
(void)({ const Value t257227 = p2_101999; ({ const Value t257228[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1710), Value(0.012)}; invoke(t257227, NM(183), SITE(169345), t257228, uint32_t(3)); }); });
(void)({ const Value t257229 = p2_101999; ({ const Value t257230[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1710)}; invoke(t257229, NM(126), SITE(169346), t257230, uint32_t(5)); }); });
(void)({ const Value t257231 = p2_101999; ({ const Value t257232[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7136), Value(0.0)}; invoke(t257231, NM(112), SITE(169347), t257232, uint32_t(5)); }); });
(void)({ const Value t257233 = p2_101999; ({ const Value t257234[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_101996, NM(122), SITE(169348))) * 23.0)))))}; invoke(t257233, NM(314), SITE(169349), t257234, uint32_t(5)); }); });
return undefined;
}
// play 160777
Value w19123(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102152 = c.fn->held_()[0];  Value c2_102153 = c[0]; 
const Value t257611 = c2_102153; needObject(t257611); Value P14_102154 = get(t257611, NM(633), SITE(169572)); Value G16_102155 = get(t257611, NM(425), SITE(169573)); Value v_102156 = ({ const Value t257612[] = {d_102152}; call(G.kin2_5092, undefined, t257612, uint32_t(1)); }); Value who4_102157 = (truthy(v_102156) ? TX(2795) : TX(2776)); double a2_102158 = ({ Value t257613 = add(get(P14_102154, NM(126), SITE(169574)), Value(0.35)); Jmin(num(t257613), (num(get(P14_102154, NM(300), SITE(169575))) - 2.0)); }); Value y_102159 = ({ const Value t257614[] = {TX(2880), Value((a2_102158 + 0.9))}; construct(G.Way2_4929, t257614, uint32_t(2)); }); Value z_102160 = ({ const Value t257615[] = {who4_102157, add(get(P14_102154, NM(300), SITE(169576)), Value(0.5))}; construct(G.Way2_4929, t257615, uint32_t(2)); });
(void)({ const Value t257616 = y_102159; ({ const Value t257617[] = {Value((-1.0))}; invoke(t257616, NM(644), SITE(169577), t257617, uint32_t(1)); }); });
Value L3_102161 = (truthy(v_102156) ? listed({TX(4365), TX(4368), TX(4373)}) : listed({TX(4370)}));
(void)({ const Value t257628 = ({ const Value t257626 = ({ const Value t257624 = ({ const Value t257622 = ({ const Value t257620 = ({ const Value t257618 = z_102160; ({ const Value t257619[] = {Value((a2_102158 + 1.5)), Value(1.6)}; invoke(t257618, NM(918), SITE(169578), t257619, uint32_t(2)); }); }); ({ const Value t257621[] = {Value((-1.0))}; invoke(t257620, NM(644), SITE(169579), t257621, uint32_t(1)); }); }); ({ const Value t257623[] = {TX(58), Value((truthy(v_102156) ? 3.4 : 4.2))}; invoke(t257622, NM(922), SITE(169580), t257623, uint32_t(2)); }); }); ({ const Value t257625[] = {(truthy(v_102156) ? TX(792) : TX(470)), Value(3.0)}; invoke(t257624, NM(922), SITE(169581), t257625, uint32_t(2)); }); }); ({ const Value t257627[] = {TX(816), Value(3.4)}; invoke(t257626, NM(922), SITE(169582), t257627, uint32_t(2)); }); }); invoke(t257628, NM(75), SITE(169583), nullptr, uint32_t(0)); });
Value out10_102162 = ({ const Value t257629[] = {TX(2880), Value((a2_102158 + 0.45))}; construct(G.Way2_4929, t257629, uint32_t(2)); });
(void)({ const Value t257638 = ({ const Value t257636 = ({ const Value t257634 = ({ const Value t257632 = ({ const Value t257630 = out10_102162; ({ const Value t257631[] = {Value(1.0)}; invoke(t257630, NM(644), SITE(169584), t257631, uint32_t(1)); }); }); ({ const Value t257633[] = {TX(762), Value(4.4)}; invoke(t257632, NM(922), SITE(169585), t257633, uint32_t(2)); }); }); ({ const Value t257635[] = {TX(988), Value(3.0)}; invoke(t257634, NM(922), SITE(169586), t257635, uint32_t(2)); }); }); ({ const Value t257637[] = {TX(941), Value(5.0)}; invoke(t257636, NM(922), SITE(169587), t257637, uint32_t(2)); }); }); invoke(t257638, NM(75), SITE(169588), nullptr, uint32_t(0)); });
double len2_102163 = (truthy(v_102156) ? 11.6 : 7.2);
return made(SHAPE(920), {Value(len2_102163), Value(function(w19124, "view", 1, {Value(a2_102158)}, 2)), ({ const Value t257639 = L3_102161; ({ const Value t257640[] = {Value(function(w19125, "", 2, {who4_102157}, 2))}; invoke(t257639, NM(16), SITE(169589), t257640, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_102163)})}), Value(function(w19126, "at", 1, {out10_102162, z_102160}, 2))});
}
// at 160790
Value w19129(const Call& c) { (void)c;   const double a2_102171 = num(c.fn->held_()[0]); const Value z_102172 = c.fn->held_()[1];  Value t_102173 = c[0]; 
return made(SHAPE(1028), {listed({made(SHAPE(921), {TX(2880), Value((a2_102171 + 0.45)), Value(1.0), (less(t_102173, Value(3.4), 0) ? TX(941) : TX(959)), t_102173}), ({ const Value t257659 = z_102172; ({ const Value t257660[] = {t_102173}; invoke(t257659, NM(53), SITE(169600), t257660, uint32_t(1)); }); })})});
}
// function 162347
Value w19233(const Call& c) { (void)c;   const Value x_102428 = c.fn->held_()[0];  Value p_102434 = c[0]; 
return ({ const Value t258081 = p_102434; ({ const Value t258082[] = {Value((num(x_102428) - 0.5)), Value(0.0), Value(function(w19234, "", 1, {}, 2))}; invoke(t258081, NM(431), SITE(169883), t258082, uint32_t(3)); }); });
}
// function 162351
Value w19236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102437 = c[0]; 
Value w_102438 = ({ const Value t258085[] = {TX(2884), get(get(c2_102437, NM(633), SITE(169888)), NM(447), SITE(169889))}; construct(G.Way2_4929, t258085, uint32_t(2)); });
(void)({ const Value t258092 = ({ const Value t258090 = ({ const Value t258088 = ({ const Value t258086 = w_102438; ({ const Value t258087[] = {Value(1.0)}; invoke(t258086, NM(644), SITE(169890), t258087, uint32_t(1)); }); }); ({ const Value t258089[] = {TX(735), Value(6.4), made(SHAPE(104), {TX(59)})}; invoke(t258088, NM(922), SITE(169891), t258089, uint32_t(3)); }); }); ({ const Value t258091[] = {TX(792), Value(1.6)}; invoke(t258090, NM(922), SITE(169892), t258091, uint32_t(2)); }); }); invoke(t258092, NM(75), SITE(169893), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102438, NM(122), SITE(169894)), listed({listed({Value(1.2), TX(2884), TX(59)})}), Value(array()), Value(function(w19237, "at", 1, {w_102438}, 2))});
}
// function 162432
Value w19263(const Call& c) { (void)c;   const Value t0_102513 = c.fn->held_()[0];  Value q2_102514 = c[0]; 
return listed({add(t0_102513, q2_102514), TX(3937), Value((-9.0)), Value(0.3)});
}
// function 162634
Value w19322(const Call& c) { Globals& G = *now_; (void)c;     Value r_102691 = c[0]; 
return listed({r_102691, ({ const Value t258732 = global(NM(50), SITE(170412)); ({ const Value t258733[] = {({ const Value t258734 = get(element(G.OWN9_5127, r_102691), NM(3959), SITE(170413)); truthy(t258734) ? t258734 : Value(object()); })}; invoke(t258732, NM(442), SITE(170414), t258733, uint32_t(1)); }); })});
}
// new_ 163123
Value w19387(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_102830 = c[0]; 
return ({ const Value t259166 = l2_102830; ({ const Value t259167[] = {Value(function(w19388, "", 1, {self}, 2))}; invoke(t259166, NM(52), SITE(170807), t259167, uint32_t(1)); }); });
}
// function 163123
Value w19388(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102831 = c[0]; 
return ({ const bool t259172 = !truthy(({ const Value t259168 = get(self, NM(2102), SITE(170808)); ({ const Value t259169[] = {k_102831}; invoke(t259168, NM(57), SITE(170809), t259169, uint32_t(1)); }); })); !t259172 ? Value(t259172) : ({ const Value t259170 = get(self, NM(2102), SITE(170810)); ({ const Value t259171[] = {k_102831}; invoke(t259170, NM(232), SITE(170811), t259171, uint32_t(1)); }); }); });
}
// drift 163265
Value w19407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102904 = c[0]; 
return Value(({ double t259385 = ({ Value t259383 = ({ Value t259382 = ({ double t259379 = ({ Value t259378 = get(v_102904, NM(100), SITE(170982)); (num(t259378) - num(get(v_102904, NM(854), SITE(170983)))); }); add(Value(t259379), get(get(v_102904, NM(554), SITE(170984)), NM(182), SITE(170985))); }); add(t259382, ({ const Value t259381 = ({ const Value t259380 = get(get(v_102904, NM(1992), SITE(170986)), NM(3969), SITE(170987)); truthy(t259380) ? t259380 : get(get(v_102904, NM(1992), SITE(170988)), NM(3970), SITE(170989)); }); truthy(t259381) ? t259381 : Value(0.0); })); }); (num(t259383) - num(get(get(v_102904, NM(1992), SITE(170990)), NM(3625), SITE(170991)))); }); (t259385 - num(({ const Value t259384 = v_102904; invoke(t259384, NM(2710), SITE(170992), nullptr, uint32_t(0)); }))); }));
}
// function 163500
Value w19434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_102969 = c[0]; 
return ({ const Value t259709 = p_102969; ({ const Value t259710[] = {add(get(get(self, NM(445), SITE(171353)), NM(447), SITE(171354)), Value(0.4)), Value(1.5), Value(function(w19435, "", 1, {}, 2))}; invoke(t259709, NM(431), SITE(171355), t259710, uint32_t(3)); }); });
}
// skip 165830
Value w19808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(101), SITE(174006))) || ({ Value t263021 = get(self, NM(122), SITE(174007)); less(t263021, ({ Value t263020 = G.END_5350; element(t263020, get(self, NM(101), SITE(174008))); }), 3); }))) {
return undefined;
}
(void)({ Value t263023; t263023 = ({ const Value t263024 = get(get(self, NM(3526), SITE(174009)), NM(902), SITE(174010)); if (t263024.none()) goto L263022; invoke(t263024, NM(3966), SITE(174011), nullptr, uint32_t(0)); }); L263022: t263023; });
(void)({ const Value t263026 = ({ Value t263025 = G.END_5350; element(t263025, get(self, NM(101), SITE(174012))); }); set(self, NM(122), t263026, SITE(174013)); t263026; });
(void)({ const double t263027 = 99.0; set(self, NM(3622), Value(t263027), SITE(174014)); t263027; });
if ((equal(get(self, NM(101), SITE(174015)), TX(3014)) && !truthy(get(self, NM(336), SITE(174016))))) {
{
(void)({ const bool t263028 = true; set(self, NM(336), Value(t263028), SITE(174017)); t263028; });
(void)({ const double t263029 = (G.START4_5312 + 0.4); set(self, NM(3999), Value(t263029), SITE(174018)); t263029; });
(void)({ const double t263030 = 6.0; set(self, NM(2136), Value(t263030), SITE(174019)); t263030; });
}
}
(void)({ const bool t263031 = true; set(self, NM(1273), Value(t263031), SITE(174020)); t263031; });
(void)({ const Value t263032 = self; invoke(t263032, NM(1954), SITE(174021), nullptr, uint32_t(0)); });
return undefined;
}
// prepare 166037
Value w19828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_104219 = c[0]; 
for (Walk t263304((truthy(all6_104219) ? listed({TX(1078), TX(663), get(get(self, NM(1125), SITE(174313)), NM(929), SITE(174314))}) : listed({TX(1078), TX(663), TX(17034), TX(3014), TX(3012), TX(3013)}))); t263304.next();) { Value k_104220 = t263304.now();
if (!truthy(element(get(self, NM(4000), SITE(174315)), k_104220))) {
{
(void)({ const Value t263305 = self; ({ const Value t263306[] = {k_104220}; invoke(t263305, NM(4007), SITE(174316), t263306, uint32_t(1)); }); });
if (!truthy(all6_104219)) {
return undefined;
}
}
}
}
return undefined;
}
// function 166515
Value w19877(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_104545 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_104542 = c.fn->held_()[1];  Value p2_104550 = c[0]; 
return ({ const Value t264144 = self; ({ const Value t264145[] = {p2_104550, Value((({ Value t264146 = i_104545->v; equal(t264146, Value((num(m3_104542) - 1.0))); }) || ({ Value t264147 = i_104545->v; equal(t264147, Value((num(m3_104542) - 2.0))); })))}; invoke(t264144, NM(476), SITE(175018), t264145, uint32_t(2)); }); });
}
// bar3 166586
Value f19901(double v0_104631, double v1_104632, double W8_104633, Value col_104634, Value x_104605, Value k_104586, Value x02_104606, Value x12_104608, Value y02_104607, Value y12_104609) { 
(void)({ const Value t264256 = col_104634; set(x_104605, NM(158), t264256, SITE(175071)); t264256; });
(void)({ const double t264257 = (W8_104633 * num(k_104586)); set(x_104605, NM(162), Value(t264257), SITE(175072)); t264257; });
(void)({ const Value t264258 = x_104605; invoke(t264258, NM(159), SITE(175073), nullptr, uint32_t(0)); });
(void)({ const Value t264259 = x_104605; ({ Arr* t264260 = array(1); spread(t264260, f19900(v0_104631, x02_104606, x12_104608, y02_104607, y12_104609)); const Value t264260r = invoke(t264259, NM(166), SITE(175074), t264260->a, uint32_t(t264260->n)); keep(t264260); t264260r; }); });
(void)({ const Value t264261 = x_104605; ({ Arr* t264262 = array(1); spread(t264262, f19900(v1_104632, x02_104606, x12_104608, y02_104607, y12_104609)); const Value t264262r = invoke(t264261, NM(165), SITE(175075), t264262->a, uint32_t(t264262->n)); keep(t264262); t264262r; }); });
(void)({ const Value t264263 = x_104605; invoke(t264263, NM(163), SITE(175076), nullptr, uint32_t(0)); });
return undefined;
}
// rain 167488
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value p_105077 = c[0]; Value t_105078 = c[1]; Value w_105079 = c[2]; Value h4_105080 = c[3]; Value n3_105081 = c[4]; Value t265400 = c[5]; if (t265400.undef()) t265400 = Value(0.0); Value seed2_105082 = t265400; 
Value x_105083 = get(p_105077, NM(7), SITE(175893));
(void)({ const Value t265401 = TX(17258); set(x_105083, NM(158), t265401, SITE(175894)); t265401; });
(void)({ const Value t265404 = ({ const Value t265402 = p_105077; ({ const Value t265403[] = {Value(0.011)}; invoke(t265402, NM(4), SITE(175895), t265403, uint32_t(1)); }); }); set(x_105083, NM(162), t265404, SITE(175896)); t265404; });
(void)({ const Value t265405 = x_105083; invoke(t265405, NM(159), SITE(175897), nullptr, uint32_t(0)); });
{ double i_105084 = 0.0;
for (; less(Value(i_105084), n3_105081, 0); (i_105084 = (i_105084 + 1.0))) {
{
const Value t265407 = listOf(f59(t_105078, Value(1.5), Value(i_105084), seed2_105082)); Value u_105085 = element(t265407, 0.0); Value r_105086 = element(t265407, 1.0); double a2_105087 = ({ Value t265409 = ({ const Value t265408[] = {Value(1.0)}; call(r_105086, undefined, t265408, uint32_t(1)); }); (num(t265409) * num(add(w_105079, Value(0.5)))); }); Value y_105088 = ({ const Value t265410[] = {add(h4_105080, Value(0.2)), Value(((-0.3) * num(({ const Value t265411[] = {Value(2.0)}; call(r_105086, undefined, t265411, uint32_t(1)); })))), u_105085}; call(G.mix38_5415, undefined, t265410, uint32_t(3)); });
(void)({ const Value t265412 = x_105083; ({ const Value t265413[] = {Value(a2_105087), y_105088}; invoke(t265412, NM(166), SITE(175898), t265413, uint32_t(2)); }); });
(void)({ const Value t265414 = x_105083; ({ const Value t265415[] = {Value((a2_105087 - 0.035)), ({ Value t265417 = add(y_105088, Value(0.17)); add(t265417, Value((0.08 * num(({ const Value t265416[] = {Value(3.0)}; call(r_105086, undefined, t265416, uint32_t(1)); }))))); })}; invoke(t265414, NM(165), SITE(175899), t265415, uint32_t(2)); }); });
}
} }
(void)({ const Value t265418 = x_105083; invoke(t265418, NM(163), SITE(175900), nullptr, uint32_t(0)); });
return undefined;
}
// function 167813
Value w20059(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105285 = c[0]; 
(void)({ const Value t265916 = p3_105285; ({ const Value t265917[] = {Value(0.0), Value(0.07), Value(0.065), TX(16817), G.INK20_5413}; invoke(t265916, NM(112), SITE(176086), t265917, uint32_t(5)); }); });
(void)({ const Value t265918 = p3_105285; ({ const Value t265919[] = {Value(0.0), Value(0.07), Value(0.05), TX(4395), Value(0.0)}; invoke(t265918, NM(112), SITE(176087), t265919, uint32_t(5)); }); });
(void)({ const Value t265920 = p3_105285; ({ const Value t265921[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17357)}; invoke(t265920, NM(126), SITE(176088), t265921, uint32_t(5)); }); });
(void)({ const Value t265922 = p3_105285; ({ const Value t265923[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK20_5413, Value(0.008)}; invoke(t265922, NM(183), SITE(176089), t265923, uint32_t(3)); }); });
return undefined;
}
// back 168160
Value w20117(const Call& c) { Globals& G = *now_; (void)c;     Value p_105432 = c[0]; 
return ({ const Value t266263[] = {p_105432, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5441, undefined, t266263, uint32_t(4)); });
}
// drops 169267
Value w20273(const Call& c) { Globals& G = *now_; (void)c;     Value p_105911 = c[0]; Value t_105912 = c[1]; Value w_105913 = c[2]; Value h4_105914 = c[3]; Value n3_105915 = c[4]; 
(void)({ const Value t267470[] = {p_105911, t_105912, w_105913, h4_105914, n3_105915, Value(3.0)}; call(G.rain_5428, undefined, t267470, uint32_t(6)); });
(void)({ const Value t267471[] = {p_105911, t_105912, w_105913, Value(Jround((num(n3_105915) / 4.0)))}; call(G.splash_5429, undefined, t267471, uint32_t(4)); });
return undefined;
}
// back 169686
Value w20348(const Call& c) { Globals& G = *now_; (void)c;     Value p_106125 = c[0]; Value w_106126 = c[1]; Value h4_106127 = c[2]; 
(void)({ const Value t268094[] = {p_106125, w_106126, h4_106127, TX(17679), TX(17680)}; call(G.night10_5432, undefined, t268094, uint32_t(5)); });
(void)({ const Value t268095[] = {p_106125, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5479, undefined, t268095, uint32_t(5)); });
(void)({ const Value t268096[] = {p_106125, w_106126, Value(0.72)}; call(G.hills4_5477, undefined, t268096, uint32_t(3)); });
(void)({ const Value t268097[] = {p_106125, w_106126, Value(0.62)}; call(G.trees2_5478, undefined, t268097, uint32_t(3)); });
(void)({ const Value t268098 = p_106125; ({ const Value t268099[] = {Value((-0.1)), Value(0.2), add(w_106126, Value(0.2)), Value(0.46), TX(17282), Value(0.0)}; invoke(t268098, NM(126), SITE(177100), t268099, uint32_t(6)); }); });
(void)({ const Value t268100[] = {p_106125, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5488, undefined, t268100, uint32_t(4)); });
(void)({ const Value t268101[] = {p_106125, w_106126, Value(0.2), TX(17681), TX(17682), Value(40.0)}; call(G.grass2_5476, undefined, t268101, uint32_t(6)); });
(void)({ const Value t268102 = p_106125; ({ const Value t268103[] = {Value(1.85), Value(0.0), Value(function(w20349, "", 1, {}, 2)), Value(0.022)}; invoke(t268102, NM(431), SITE(177101), t268103, uint32_t(4)); }); });
return undefined;
}
// function 170527
Value w20488(const Call& c) { (void)c;   const Value t_106485 = c.fn->held_()[0];  Value p2_106490 = c[0]; 
return ({ const Value t269183 = p2_106490; ({ const Value t269184[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2827), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_106485) * 40.0))})}; invoke(t269183, NM(930), SITE(177571), t269184, uint32_t(5)); }); });
}
// function 171268
Value w20652(const Call& c) { Globals& G = *now_; (void)c;     Value p_106993 = c[0]; Value w_106994 = c[1]; Value h4_106995 = c[2]; Value q3_106996 = c[3]; 
if (truthy(({ const Value t270385 = q3_106996; ({ const Value t270386[] = {TX(15298), TX(18055)}; invoke(t270385, NM(4016), SITE(178139), t270386, uint32_t(2)); }); }))) {
{
(void)({ const Value t270387 = p_106993; ({ const Value t270388[] = {Value((-0.1)), Value((-0.1)), add(w_106994, Value(0.2)), add(h4_106995, Value(0.2)), TX(18056), Value(0.0)}; invoke(t270387, NM(126), SITE(178140), t270388, uint32_t(6)); }); });
{ double y_106997 = ((num(h4_106995) * 0.45) - 0.1);
for (; (y_106997 > (-0.1)); (void)(y_106997 = (y_106997 - 0.1))) {
(void)({ const Value t270390 = p_106993; ({ const Value t270391[] = {listed({listed({Value((-0.1)), Value(y_106997)}), listed({add(w_106994, Value(0.1)), Value(y_106997)})}), TX(18057), Value(0.005)}; invoke(t270390, NM(183), SITE(178141), t270391, uint32_t(3)); }); });
} }
{ double x_106998 = 0.0;
for (; less(Value(x_106998), w_106994, 0); (void)(x_106998 = (x_106998 + 0.2))) {
(void)({ const Value t270393 = p_106993; ({ const Value t270394[] = {listed({listed({Value(x_106998), Value((-0.1))}), listed({Value(x_106998), Value((num(h4_106995) * 0.45))})}), TX(18058), Value(0.005)}; invoke(t270393, NM(183), SITE(178142), t270394, uint32_t(3)); }); });
} }
(void)({ const Value t270395 = p_106993; ({ const Value t270396[] = {Value((-0.1)), Value((num(h4_106995) * 0.45)), add(w_106994, Value(0.2)), Value(0.035), TX(17710), Value(0.0)}; invoke(t270395, NM(126), SITE(178143), t270396, uint32_t(6)); }); });
}
} else {
(void)({ const Value t270397[] = {p_106993, Value((-0.1)), add(w_106994, Value(0.2)), add(h4_106995, Value(0.2)), TX(18059), Value(0.16)}; call(G.planks3_5444, undefined, t270397, uint32_t(6)); });
}
(void)({ const Value t270398 = p_106993; ({ const Value t270399[] = {listed({listed({Value(0.9), add(h4_106995, Value(0.1))}), listed({Value(1.6), add(h4_106995, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18060), Value(0.0)}; invoke(t270398, NM(221), SITE(178144), t270399, uint32_t(3)); }); });
return undefined;
}
// open 171550
Value w20688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107110 = c[0]; 
Value S37_107111 = ({ const Value t270787 = ({ const Value t270785 = get(self, NM(3526), SITE(178523)); ({ const Value t270786[] = {id_107110}; invoke(t270785, NM(1989), SITE(178524), t270786, uint32_t(1)); }); }); set(self, NM(601), t270787, SITE(178525)); t270787; });
(void)({ const Value t270788 = id_107110; set(self, NM(49), t270788, SITE(178526)); t270788; });
(void)({ const bool t270789 = true; set(self, NM(101), Value(t270789), SITE(178527)); t270789; });
(void)({ const bool t270790 = false; set(self, NM(2340), Value(t270790), SITE(178528)); t270790; });
(void)({ const Value t270791 = Value(array()); set(self, NM(1615), t270791, SITE(178529)); t270791; });
(void)({ const Value t270793 = ({ const Value t270792 = get(S37_107111, NM(246), SITE(178530)); invoke(t270792, NM(211), SITE(178531), nullptr, uint32_t(0)); }); set(self, NM(246), t270793, SITE(178532)); t270793; });
(void)({ const Value t270794 = get(S37_107111, NM(517), SITE(178533)); set(self, NM(517), t270794, SITE(178534)); t270794; });
(void)({ const Value t270795 = get(S37_107111, NM(179), SITE(178535)); set(self, NM(179), t270795, SITE(178536)); t270795; });
(void)({ Value t270797 = get(self, NM(1939), SITE(178538)); ({ const Value t270796 = get(S37_107111, NM(1939), SITE(178537)); set(t270797, NM(2317), t270796, SITE(178539)); t270796; }); });
(void)({ Value t270799; t270799 = ({ const Value t270800 = get(get(self, NM(3526), SITE(178540)), NM(2158), SITE(178541)); if (t270800.none()) goto L270798; ({ const Value t270801[] = {({ const Value t270802[] = {({ const Value t270805 = ({ const Value t270803 = get(S37_107111, NM(246), SITE(178542)); ({ const Value t270804[] = {Value(function(w20689, "", 1, {}, 2))}; invoke(t270803, NM(52), SITE(178543), t270804, uint32_t(1)); }); }); ({ const Value t270806[] = {Value(function(w20690, "", 1, {}, 2))}; invoke(t270805, NM(16), SITE(178544), t270806, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178545)), t270802, uint32_t(1)); })}; invoke(t270800, NM(570), SITE(178546), t270801, uint32_t(1)); }); }); L270798: t270799; });
(void)({ const Value t270807 = TX(2); set(get(self, NM(2088), SITE(178547)), NM(2351), t270807, SITE(178548)); t270807; });
(void)({ const Value t270808 = TX(2); set(self, NM(1200), t270808, SITE(178549)); t270808; });
(void)({ const bool t270809 = false; set(get(self, NM(7), SITE(178550)), NM(952), Value(t270809), SITE(178551)); t270809; });
(void)({ const Value t270810 = get(self, NM(82), SITE(178552)); ({ const Value t270811[] = {TX(4822), get(S37_107111, NM(1939), SITE(178553))}; invoke(t270810, NM(2356), SITE(178554), t270811, uint32_t(2)); }); });
(void)({ const Value t270812 = get(get(self, NM(324), SITE(178555)), NM(18), SITE(178556)); ({ const Value t270813[] = {TX(18080)}; invoke(t270812, NM(232), SITE(178557), t270813, uint32_t(1)); }); });
(void)({ const Value t270814 = get(self, NM(324), SITE(178558)); ({ const Value t270815[] = {get(self, NM(82), SITE(178559))}; invoke(t270814, NM(2346), SITE(178560), t270815, uint32_t(1)); }); });
(void)({ Value t270817; t270817 = ({ const Value t270818 = get(get(self, NM(3526), SITE(178561)), NM(902), SITE(178562)); if (t270818.none()) goto L270816; invoke(t270818, NM(3966), SITE(178563), nullptr, uint32_t(0)); }); L270816: t270817; });
(void)({ const Value t270819 = self; ({ const Value t270820[] = {get(self, NM(1393), SITE(178564)), S37_107111}; invoke(t270819, NM(448), SITE(178565), t270820, uint32_t(2)); }); });
(void)({ const Value t270821 = self; invoke(t270821, NM(494), SITE(178566), nullptr, uint32_t(0)); });
(void)({ const Value t270822 = self; invoke(t270822, NM(2514), SITE(178567), nullptr, uint32_t(0)); });
return undefined;
}
// quiet 171833
Value w20741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t271157; t271157 = ({ const Value t271158 = get(get(self, NM(3526), SITE(178919)), NM(2158), SITE(178920)); if (t271158.none()) goto L271156; invoke(t271158, NM(944), SITE(178921), nullptr, uint32_t(0)); }); L271156: t271157; });
if (truthy(get(self, NM(101), SITE(178922)))) {
{
(void)({ const Value t271159 = null; set(self, NM(101), t271159, SITE(178923)); t271159; });
(void)({ Value t271161; t271161 = ({ const Value t271162 = get(self, NM(3526), SITE(178924)); const Value t271163 = get(t271162, NM(1969), SITE(178925)); if (t271163.none()) goto L271160; ({ const Value t271164[] = {null}; call(t271163, t271162, t271164, uint32_t(1)); }); }); L271160: t271161; });
}
}
return undefined;
}
// function 171999
Value w20759(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107210 = c[0]; 
return Value(({ Value t271417 = get(c2_107210, NM(49), SITE(179207)); equal(t271417, get(self, NM(101), SITE(179208))); }));
}
// event_ 172140
Value w20774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107243 = c[0]; 
Value s2_107244 = get(self, NM(77), SITE(179441)); Value e_107245 = get(s2_107244, NM(769), SITE(179442));
if ((!truthy(e_107245) || !truthy(({ const Value t271586[] = {get(e_107245, NM(135), SITE(179443))}; call(G.shows2_5451, undefined, t271586, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_107246 = ({ const Value t271587 = get(s2_107244, NM(1391), SITE(179444)); ({ const Value t271588[] = {Value(function(w20775, "", 1, {}, 2))}; invoke(t271587, NM(52), SITE(179445), t271588, uint32_t(1)); }); }); Value named_107247 = ({ const Value t271589 = mine5_107246; ({ const Value t271590[] = {Value(function(w20776, "", 1, {e_107245}, 2))}; invoke(t271589, NM(52), SITE(179446), t271590, uint32_t(1)); }); }); Value own8_107248 = ({ const Value t271603 = ({ const Value t271602 = ({ const Value t271601 = ({ const Value t271597 = ({ const Value t271593 = get(e_107245, NM(236), SITE(179447)); !truthy(t271593) ? t271593 : ({ const Value t271591 = mine5_107246; ({ const Value t271592[] = {Value(function(w20777, "", 1, {e_107245}, 2))}; invoke(t271591, NM(355), SITE(179448), t271592, uint32_t(1)); }); }); }); truthy(t271597) ? t271597 : ({ const Value t271596 = ({ const Value t271594 = listed({TX(3012), TX(15586)}); ({ const Value t271595[] = {get(e_107245, NM(135), SITE(179449))}; invoke(t271594, NM(277), SITE(179450), t271595, uint32_t(1)); }); }); !truthy(t271596) ? t271596 : element(named_107247, 0.0); }); }); truthy(t271601) ? t271601 : ({ const bool t271600 = equal(get(e_107245, NM(135), SITE(179451)), TX(15549)); !t271600 ? Value(t271600) : ({ const Value t271598 = mine5_107246; ({ const Value t271599[] = {Value(function(w20778, "", 1, {}, 2))}; invoke(t271598, NM(355), SITE(179452), t271599, uint32_t(1)); }); }); }); }); truthy(t271602) ? t271602 : get(f5177(s2_107244), NM(930), SITE(179453)); }); truthy(t271603) ? t271603 : element(mine5_107246, 0.0); });
Value way3_107250 = ({ const Value t271613 = get(e_107245, NM(1095), SITE(179454)); !truthy(t271613) ? t271613 : ({ const Value t271611 = ({ const Value t271604 = global(NM(50), SITE(179455)); ({ const Value t271605[] = {({ const Value t271610 = ({ Value t271607; t271607 = ({ const Value t271609 = ({ Value t271608 = G.KITS_92; element(t271608, get(e_107245, NM(1095), SITE(179456))); }); if (t271609.none()) goto L271606; get(t271609, NM(1896), SITE(179457)); }); L271606: t271607; }); truthy(t271610) ? t271610 : Value(object()); })}; invoke(t271604, NM(442), SITE(179458), t271605, uint32_t(1)); }); }); ({ const Value t271612[] = {Value(function(w20780, "", 1, {e_107245}, 2))}; invoke(t271611, NM(355), SITE(179459), t271612, uint32_t(1)); }); }); }); Value id_107251 = ({ const Value t271620 = ({ const Value t271619 = get(e_107245, NM(49), SITE(179460)); truthy(t271619) ? t271619 : ({ const bool t271618 = equal(way3_107250, TX(2802)); !t271618 ? Value(t271618) : ({ const Value t271616 = ({ const Value t271614 = global(NM(50), SITE(179461)); ({ const Value t271615[] = {G.RIVALS_4668}; invoke(t271614, NM(442), SITE(179462), t271615, uint32_t(1)); }); }); ({ const Value t271617[] = {Value(function(w20782, "", 1, {e_107245}, 2))}; invoke(t271616, NM(355), SITE(179463), t271617, uint32_t(1)); }); }); }); }); truthy(t271620) ? t271620 : null; }); Value r_107252 = element(G.RIVALS_4668, id_107251); Value job3_107253 = get(e_107245, NM(356), SITE(179464)); bool joke_107254 = (equal(get(e_107245, NM(135), SITE(179465)), TX(3048)) && !truthy(({ const Value t271621 = regex(TX(18151), ""); ({ const Value t271622[] = {get(e_107245, NM(37), SITE(179466))}; invoke(t271621, NM(210), SITE(179467), t271622, uint32_t(1)); }); })));
(void)({ const Value t271623 = get(self, NM(939), SITE(179468)); ({ const Value t271624[] = {made(SHAPE(2875), {({ const Value t271625 = listed({get(s2_107244, NM(106), SITE(179469)), get(s2_107244, NM(395), SITE(179470)), get(s2_107244, NM(1901), SITE(179471)), get(e_107245, NM(135), SITE(179472)), get(e_107245, NM(1095), SITE(179473)), get(e_107245, NM(1929), SITE(179474)), id_107251}); invoke(t271625, NM(17), SITE(179475), nullptr, uint32_t(0)); }), get(e_107245, NM(135), SITE(179476)), way3_107250, id_107251, get(e_107245, NM(1095), SITE(179477)), ({ Value t271627; t271627 = ({ const Value t271629 = ({ Value t271628 = G.KITS_92; element(t271628, get(e_107245, NM(1095), SITE(179478))); }); if (t271629.none()) goto L271626; get(t271629, NM(6), SITE(179479)); }); L271626: t271627; }), ({ const Value t271630 = regex(TX(18152), ""); ({ const Value t271631[] = {get(e_107245, NM(37), SITE(179480))}; invoke(t271630, NM(210), SITE(179481), t271631, uint32_t(1)); }); }), Value(Jmod(num(get(s2_107244, NM(106), SITE(179482))), 997.0)), get(s2_107244, NM(1901), SITE(179483)), Value(joke_107254), Value(!truthy(own8_107248)), (truthy(own8_107248) ? f20779(own8_107248) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), (truthy(get(e_107245, NM(183), SITE(179489))) ? f20779(get(get(e_107245, NM(183), SITE(179484)), NM(930), SITE(179485))) : (truthy(r_107252) ? made(SHAPE(2876), {get(r_107252, NM(110), SITE(179486)), ({ const Value t271632[] = {get(r_107252, NM(110), SITE(179487)), ({ const Value t271633[] = {get(r_107252, NM(115), SITE(179488))}; call(G.idOf_1269, undefined, t271633, uint32_t(1)); }), null}; call(G.other_1272, undefined, t271632, uint32_t(3)); })}) : made(SHAPE(1043), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t271634 = regex(TX(2795), "i"); ({ const Value t271635[] = {get(e_107245, NM(1939), SITE(179490))}; invoke(t271634, NM(210), SITE(179491), t271635, uint32_t(1)); }); })) ? TX(2795) : TX(2776)), get(e_107245, NM(1929), SITE(179492)), ({ const Value t271637 = job3_107253; !truthy(t271637) ? t271637 : made(SHAPE(2877), {(equal(get(job3_107253, NM(135), SITE(179494)), TX(2525)) ? get(job3_107253, NM(110), SITE(179493)) : null), ({ const Value t271636[] = {get(job3_107253, NM(863), SITE(179495))}; call(G.___5545, undefined, t271636, uint32_t(1)); }), (equal(get(job3_107253, NM(135), SITE(179496)), TX(2525)) ? TX(18153) : TX(18154))}); }), ({ const Value t271638[] = {s2_107244}; call(G.homeOf_5049, undefined, t271638, uint32_t(1)); }), ({ const Value t271639[] = {get(s2_107244, NM(1901), SITE(179497))}; call(G.seasonOf_4568, undefined, t271639, uint32_t(1)); }), get(g_107243, NM(1939), SITE(179498))})}; invoke(t271623, NM(448), SITE(179499), t271624, uint32_t(1)); }); });
return TX(18155);
}
// buzz 172910
Value w20972(const Call& c) { Globals& G = *now_; (void)c;     Value ms_107633 = c[0]; 
if (truthy(get(get(G.S36_5584, NM(2360), SITE(180735)), NM(3306), SITE(180736)))) {
{
Box* at14_107634 = box(Value(0.0));
if (truthy(({ const Value t272870 = global(NM(154), SITE(180737)); ({ const Value t272871[] = {ms_107633}; invoke(t272870, NM(1467), SITE(180738), t272871, uint32_t(1)); }); }))) {
(void)({ const Value t272872 = ms_107633; ({ const Value t272873[] = {Value(function(w20973, "", 2, {Value(reinterpret_cast<uint64_t>(at14_107634), 0)}, 2))}; invoke(t272872, NM(21), SITE(180739), t272873, uint32_t(1)); }); });
} else {
if (less(ms_107633, Value(30.0), 3)) {
(void)({ const Value t272874 = G.rum_5853; ({ const Value t272875[] = {Value(Jmax(60.0, num(ms_107633))), Value((less(ms_107633, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_107633, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t272874, NM(858), SITE(180740), t272875, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t272879 = get(get(G.S36_5584, NM(2360), SITE(180741)), NM(3306), SITE(180742)); !truthy(t272879) ? t272879 : ({ Value t272877; t272877 = ({ const Value t272878 = get(global(NM(2423), SITE(180743)), NM(4049), SITE(180744)); if (t272878.none()) goto L272876; get(t272878, NM(4050), SITE(180745)); }); L272876: t272877; }); }))) {
{ try {
(void)({ Value t272882; t272882 = ({ const Value t272883 = global(NM(2423), SITE(180746)); const Value t272884 = get(t272883, NM(4051), SITE(180747)); if (t272884.none()) goto L272881; ({ const Value t272885[] = {ms_107633}; call(t272884, t272883, t272885, uint32_t(1)); }); }); L272881: t272882; });
}
 catch (Thrown& t272880) { (void)t272880; 
} }
}
return undefined;
}
// nosNow 173314
Value w20992(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273218 = call(G.nosOn_5639, undefined, nullptr, uint32_t(0)); !truthy(t273218) ? t273218 : Value(less(get(G.S36_5584, NM(1866), SITE(181018)), Value(0.5), 1)); });
}
// off2 173760
Value w21052(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5565, NM(939), SITE(181364)), NM(2322), SITE(181365)), Value(0.0), 1) && !less(get(get(G.host3_5565, NM(939), SITE(181366)), NM(1840), SITE(181367)), Value(0.0), 2)));
}
// function 173787
Value w21059(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273586 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t273586) ? t273586 : Value(!truthy(call(G.burnable_5725, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t273584 = G.host3_5565; ({ const Value t273585[] = {TX(3036)}; invoke(t273584, NM(2318), SITE(181392), t273585, uint32_t(1)); }); }) : call(G.aDown_5722, undefined, nullptr, uint32_t(0)));
}
// downUp 173840
Value w21072(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273627[] = {Value(false)}; call(G.walk4_5733, undefined, t273627, uint32_t(1)); });
if (!truthy(G.downFoot_5738)) {
return undefined;
}
(void)(G.downFoot_5738 = Value(false));
if (truthy(({ const double t273628 = G.byDown_5664; !truthy(t273628) ? Value(t273628) : Value(less(get(get(G.host3_5565, NM(939), SITE(181434)), NM(35), SITE(181435)), Value(0.0), 3)); }))) {
(void)call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_5664 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173918
Value w21097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273697 = get(G.S36_5584, NM(1784), SITE(181492)); truthy(t273697) ? t273697 : f6068(TX(192), undefined); });
}
// distance 174216
Value w21137(const Call& c) { Globals& G = *now_; (void)c;     Value name_107814 = c[0]; 
return ((!looseEqual(({ Value t273894; t273894 = ({ const Value t273895 = G.place8_5587; if (t273895.none()) goto L273893; get(t273895, NM(295), SITE(181709)); }); L273893: t273894; }), null) && equal(get(G.S36_5584, NM(1019), SITE(181710)), TX(38))) ? glue({TX(18525), name_107814, TX(18526), get(({ Value t273887 = G.DIST2_24; element(t273887, get(G.place8_5587, NM(295), SITE(181703))); }), NM(64), SITE(181704)), TX(2762), (truthy(get(G.place8_5587, NM(3774), SITE(181705))) ? TX(18527) : TX(18528)), TX(18234)}) : ({ const Value t273888[] = {TX(2440), name_107814, ({ const Value t273891 = ({ const Value t273889 = G.DIST2_24; ({ const Value t273890[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t273889, NM(211), SITE(181706), t273890, uint32_t(2)); }); }); ({ const Value t273892[] = {Value(function(w21138, "", 1, {}, 2))}; invoke(t273891, NM(16), SITE(181707), t273892, uint32_t(1)); }); }), get(G.S36_5584, NM(1337), SITE(181708))}; call(G.ask_5792, undefined, t273888, uint32_t(4)); }));
}
// function 174222
Value w21144(const Call& c) { (void)c;     Value l_107823 = c[0]; 
return get(l_107823, NM(64), SITE(181751));
}
// function 174907
Value w21299(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274794 = G.held4_5839; invoke(t274794, NM(178), SITE(182536), nullptr, uint32_t(0)); });
(void)({ const Value t274795[] = {Value(0.0)}; call(G.setGas_5642, undefined, t274795, uint32_t(1)); });
(void)({ const Value t274796[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t274796, uint32_t(1)); });
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
(void)({ const Value t274797[] = {Value(false)}; call(G.horn2_5700, undefined, t274797, uint32_t(1)); });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174990
Value w21338(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5767, undefined, nullptr, uint32_t(0));
}
// stuckIn 175225
Value w21368(const Call& c) { Globals& G = *now_; (void)c;     Value g_108047 = c[0]; 
return (truthy(({ const bool t274989 = ((!truthy(g_108047) || !truthy(get(G.S36_5584, NM(1722), SITE(182709)))) || !truthy(get(get(G.S36_5584, NM(2327), SITE(182710)), NM(4054), SITE(182711)))); t274989 ? Value(t274989) : get(get(G.S36_5584, NM(930), SITE(182712)), NM(927), SITE(182713)); })) ? TX(2) : (truthy(({ const bool t274988 = equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0)); t274988 ? Value(t274988) : ({ const Value t274987 = ({ const bool t274986 = equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)); !t274986 ? Value(t274986) : get(get(G.S36_5584, NM(2327), SITE(182705)), NM(1691), SITE(182706)); }); !truthy(t274987) ? t274987 : Value(!equal(get(get(G.S36_5584, NM(930), SITE(182707)), NM(4075), SITE(182708)), TX(14216))); }); })) ? TX(2) : ((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_5584, NM(930), SITE(182703)), NM(4075), SITE(182704)), TX(14216))) ? TX(18953) : (less(get(G.S36_5584, NM(1919), SITE(182702)), Value(0.6), 0) ? TX(18954) : TX(2)))));
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w325, "road.js:124 function"},
{(const void*)w394, "road.js:49 function"},
{(const void*)f466, "roadfine.js:65 at14"},
{(const void*)f492, "roadcars.js:143 over4"},
{(const void*)f503, "roadsolid.js:20 bodies"},
{(const void*)f558, "figure.js:201 straw"},
{(const void*)w574, "figure.js:207 corn"},
{(const void*)w576, "figure.js:208 phone"},
{(const void*)w600, "figure.js:211 stick"},
{(const void*)w651, "figure.js:215 balls"},
{(const void*)f660, "fauna.js:157 ear"},
{(const void*)f665, "fauna.js:180 lower2"},
{(const void*)f760, "moonsuit.js:8 wear2"},
{(const void*)w783, "stationroom.js:83 function"},
{(const void*)w817, "roadstop.js:37 function"},
{(const void*)f822, "roadstop.js:45 go4"}, {(const void*)w822, "roadstop.js:45 go4"},
{(const void*)g907, "stationlocal.js:56 function"}, {(const void*)w907, "stationlocal.js:56 function"},
{(const void*)w917, "stationlocal.js:60 function"},
{(const void*)w930, "stationlocal.js:68 n"},
{(const void*)w1030, "stationlocal.js:125 function"},
{(const void*)w1106, "stationwild.js:17 function"},
{(const void*)w1119, "stationwild.js:19 function"},
{(const void*)w1140, "stationwild.js:30 function"},
{(const void*)g1198, "stationwild.js:56 function"}, {(const void*)w1198, "stationwild.js:56 function"},
{(const void*)g1256, "stationrest.js:49 function"}, {(const void*)w1256, "stationrest.js:49 function"},
{(const void*)g1272, "stationrest.js:55 function"}, {(const void*)w1272, "stationrest.js:55 function"},
{(const void*)g1285, "stationrest.js:60 function"}, {(const void*)w1285, "stationrest.js:60 function"},
{(const void*)g1428, "stationmoon.js:27 function"}, {(const void*)w1428, "stationmoon.js:27 function"},
{(const void*)w1450, "stationmoon.js:33 function"},
{(const void*)g1746, "weather.js:197 fetchLive"}, {(const void*)w1746, "weather.js:197 fetchLive"},
{(const void*)f1799, "roadcut.js:21 pt"},
{(const void*)w1810, "roadcut.js:37 function"},
{(const void*)w2121, "roadview.js:580 function"},
{(const void*)w2429, "nevadaview.js:130 function"},
{(const void*)w2435, "nevadaview.js:131 function"},
{(const void*)w2440, "nevadaview.js:309 function"},
{(const void*)f2486, "nevadaland.js:89 hut4"}, {(const void*)w2486, "nevadaland.js:89 hut4"},
{(const void*)w2578, "nevadacity.js:155 function"},
{(const void*)w2623, "africalittles.js:106 function"},
{(const void*)f2855, "africaplaces.js:74 mudhouse"},
{(const void*)w2878, "africaplaces.js:113 function"},
{(const void*)f2906, "floridaview.js:106 pools"},
{(const void*)w3030, "moontown.js:138 function"},
{(const void*)f3051, "mooncity.js:38 r"},
{(const void*)w3089, "mooncity.js:95 function"},
{(const void*)w3113, "mooncity.js:111 function"},
{(const void*)w3135, "mooncity.js:129 function"},
{(const void*)f3151, "mooncity.js:146 inside7"},
{(const void*)f3319, "moonrest.js:31 leg3"},
{(const void*)f3328, "dreamview.js:30 at14"},
{(const void*)f3355, "dreamview.js:98 lattice"},
{(const void*)f3365, "dreamview.js:171 r"}, {(const void*)w3365, "dreamview.js:171 r"},
{(const void*)f3380, "japankit.js:127 rim4"},
{(const void*)f3614, "japanplaces.js:6 f3"},
{(const void*)f3666, "coarse.js:42 r"},
{(const void*)f3687, "coarse.js:81 land"},
{(const void*)f3691, "coarse.js:81 base10"},
{(const void*)w3894, "mend.js:27 function"},
{(const void*)f3904, "stop.js:39 H6"},
{(const void*)f3920, "form3.js:15 shape8"},
{(const void*)f3979, "form3.js:149 p"},
{(const void*)w4051, "form3.js:183 function"},
{(const void*)f4058, "form3.js:194 Y"},
{(const void*)w4099, "houses.js:42 function"},
{(const void*)f4381, "solid.js:20 a2"},
{(const void*)w4396, "solid.js:37 function"},
{(const void*)w4472, "solid.js:77 function"},
{(const void*)f4685, "sides.js:9 sides2"},
{(const void*)w4725, "crash.js:132 function"},
{(const void*)w4751, "order.js:12 function"},
{(const void*)w4891, "builder.js:46 function"},
{(const void*)f5055, "career.js:447 driveOffers"},
{(const void*)w5232, "shopyard.js:7 function"},
{(const void*)w5268, "shoprudy.js:37 function"},
{(const void*)w5499, "shophome.js:55 function"},
{(const void*)w5517, "shophome.js:64 function"},
{(const void*)w5672, "shopshed.js:251 view"},
{(const void*)w5805, "shopacts.js:73 at"},
{(const void*)w5810, "shopacts.js:76 function"},
{(const void*)w5863, "shoplines.js:39 function"},
{(const void*)f5882, "shopdeal.js:11 edge5"},
{(const void*)w6173, "draw.js:116 function"},
{(const void*)w6318, "dials2.js:157 function"},
{(const void*)w6379, "dials2.js:316 function"},
{(const void*)w6426, "dials2.js:417 max"},
{(const void*)w6470, "dials.js:66 function"},
{(const void*)w6516, "dials.js:136 text"},
{(const void*)w6533, "dials.js:148 weave"},
{(const void*)w6591, "dials.js:292 back"},
{(const void*)w6679, "dials.js:427 cell"},
{(const void*)w6687, "dials.js:436 back"},
{(const void*)f6702, "dials.js:453 col"},
{(const void*)w6716, "dials.js:488 function"},
{(const void*)w6752, "dials.js:585 bed3"},
{(const void*)w6893, "report.js:12 shell"},
{(const void*)w6945, "ready.js:18 step"},
{(const void*)w6965, "roadshape.js:16 blend2"},
{(const void*)w6978, "roadshape.js:83 trackZ"},
{(const void*)w7120, "water.js:42 wide"},
{(const void*)w7128, "water.js:57 function"},
{(const void*)f7187, "germanyview.js:91 hi"},
{(const void*)f7254, "germanydom.js:44 q2"}, {(const void*)w7254, "germanydom.js:44 q2"},
{(const void*)w7259, "germanydom.js:52 people"},
{(const void*)w7269, "germanydom.js:63 dom"},
{(const void*)w7284, "germanydom.js:102 regions"},
{(const void*)w7395, "alpsview.js:163 kites"},
{(const void*)w7417, "germanysights.js:42 containers"},
{(const void*)w7437, "germanysights.js:86 oldskyline"},
{(const void*)w7576, "germanyregions.js:7 summer"},
{(const void*)f7603, "germanylittles.js:12 q2"},
{(const void*)w7690, "road.js:7 function"},
{(const void*)w7840, "roadclose.js:49 function"},
{(const void*)w8031, "roadlife.js:4 P4"},
{(const void*)w8060, "figure.js:29 sneeze"},
{(const void*)w8076, "figure.js:46 sittalk"},
{(const void*)w8225, "roadbeasts.js:41 eye"},
{(const void*)w8238, "roadside.js:28 constructor"},
{(const void*)w8254, "roadside.js:59 cap4"},
{(const void*)w8306, "moonsuit.js:18 function"},
{(const void*)g8439, "stationlocal.js:25 function"}, {(const void*)w8439, "stationlocal.js:25 function"},
{(const void*)w8458, "stationwild.js:5 group2"},
{(const void*)g8488, "stationplays.js:72 function"}, {(const void*)w8488, "stationplays.js:72 function"},
{(const void*)g8511, "stationplays.js:87 function"}, {(const void*)w8511, "stationplays.js:87 function"},
{(const void*)g8600, "stationlife.js:52 out"}, {(const void*)w8600, "stationlife.js:52 out"},
{(const void*)w8612, "stationlife.js:73 n"},
{(const void*)w8687, "stationlife.js:168 function"},
{(const void*)w8698, "stationlife.js:176 function"},
{(const void*)w8836, "roadsky.js:70 paraglider"},
{(const void*)w8873, "roadherd.js:52 function"},
{(const void*)w9049, "shopthings.js:1 clamp"},
{(const void*)w9070, "shopthings.js:1 laptop"},
{(const void*)w9129, "roadage.js:78 function"},
{(const void*)w9159, "roadage.js:117 function"},
{(const void*)w9162, "roadage.js:119 function"},
{(const void*)w9199, "cloudpaint.js:11 cells"},
{(const void*)w9203, "cloudpaint.js:19 fb"},
{(const void*)w9205, "cloudpaint.js:24 dice3"},
{(const void*)w9274, "clouds.js:115 function"},
{(const void*)w9325, "weather.js:169 floods"},
{(const void*)w9394, "wild.js:112 breath"},
{(const void*)w9428, "weatherview.js:32 begin"},
{(const void*)f9476, "weatherview.js:144 wrap2"},
{(const void*)w9480, "weatherview.js:151 drops"},
{(const void*)w9685, "roadpaint.js:14 function"},
{(const void*)w9806, "alpssights.js:6 across"},
{(const void*)f9873, "alpsvillage.js:5 mat5"}, {(const void*)w9873, "alpsvillage.js:5 mat5"},
{(const void*)w9882, "alpsvillage.js:13 room2"},
{(const void*)w9883, "alpsvillage.js:13 function"},
{(const void*)w9894, "alpsvillage.js:24 function"},
{(const void*)w9919, "alpsvillage.js:79 behind2"},
{(const void*)w9977, "alpsregions.js:5 day2"},
{(const void*)w10031, "alpslittles.js:45 wrestling"},
{(const void*)w10045, "alpslittles.js:66 kerbstones"},
{(const void*)w10047, "alpslittles.js:68 function"},
{(const void*)w10142, "nevadaview.js:150 shown"},
{(const void*)w10185, "nevadaview.js:248 straight"},
{(const void*)w10288, "nevadaland.js:38 runs"},
{(const void*)w10314, "nevadaland.js:148 function"},
{(const void*)w10399, "nevadasights.js:27 saltworks"},
{(const void*)w10468, "nevadasights.js:108 skihill"},
{(const void*)w10582, "nevadalittles.js:80 function"},
{(const void*)w10598, "nevadalittles.js:100 icecreamvan"},
{(const void*)w10618, "nevadalittles.js:124 kayaks"},
{(const void*)w10650, "nevadalittles.js:159 bison"},
{(const void*)w10802, "africaplants.js:32 fig"},
{(const void*)w10846, "africalittles.js:26 piles"},
{(const void*)w10885, "africalittles.js:52 meerkats"},
{(const void*)w10960, "africaview.js:26 function"},
{(const void*)w11026, "africaview.js:155 look2"},
{(const void*)w11264, "asiaview.js:321 function"},
{(const void*)f11289, "asiaview.js:363 top2"},
{(const void*)w11349, "asiaplaces.js:172 posthall"},
{(const void*)w11359, "asiaplaces.js:183 hillvilla"},
{(const void*)w11465, "africaplaces.js:138 function"},
{(const void*)w11736, "floridaview.js:12 begin"},
{(const void*)w11781, "floridaview.js:143 X"},
{(const void*)w11802, "floridaview.js:169 villa"},
{(const void*)w11998, "floridaplaces.js:183 brickfort"},
{(const void*)w12033, "floridaplaces.js:213 spongeboats"},
{(const void*)w12134, "floridacity.js:44 function"},
{(const void*)w12140, "floridacity.js:57 ok"},
{(const void*)w12478, "moonsky.js:62 lamp6"},
{(const void*)w12483, "moonlockview.js:10 tone"},
{(const void*)w12494, "moonlockview.js:22 gauge"},
{(const void*)w12527, "moonlockview.js:123 function"},
{(const void*)w12536, "moonsights.js:11 function"},
{(const void*)w12559, "moonstation.js:5 bright2"},
{(const void*)w12754, "japankit.js:105 function"},
{(const void*)w12766, "japankit.js:121 function"},
{(const void*)f12860, "japanplaces.js:25 px3"},
{(const void*)w12863, "japanplaces.js:31 drivingrange"},
{(const void*)w12902, "japanplaces.js:66 trawlers"},
{(const void*)w12948, "japanlittles.js:19 at7"},
{(const void*)w12960, "japanlittles.js:37 crowBird"},
{(const void*)w13001, "japanlittles.js:83 walkers"},
{(const void*)w13003, "japanlittles.js:85 vendrow"},
{(const void*)w13022, "japanlittles.js:103 manju"},
{(const void*)w13057, "japanlittles.js:139 nanohana"},
{(const void*)w13061, "japanlittles.js:143 steamvent"},
{(const void*)w13145, "track.js:6 constructor"},
{(const void*)w13178, "stamps.js:24 function"},
{(const void*)w13197, "stamps.js:55 function"},
{(const void*)w13198, "stamps.js:56 function"},
{(const void*)w13233, "rails.js:22 ground"},
{(const void*)w13272, "portal.js:8 wing"},
{(const void*)w13297, "sites.js:25 slope"},
{(const void*)w13412, "sites.js:184 build"},
{(const void*)w13488, "close.js:13 shade"},
{(const void*)w13502, "close.js:20 fix"},
{(const void*)w13507, "close.js:23 function"},
{(const void*)f13509, "close.js:24 ground5"},
{(const void*)w13590, "moon.js:89 function"},
{(const void*)w13789, "moon.js:240 function"},
{(const void*)w13913, "lines.js:14 hang"},
{(const void*)w13926, "skyline.js:8 asia"},
{(const void*)f14073, "scene.js:152 B12"},
{(const void*)f14109, "scene.js:181 Q2"},
{(const void*)f14112, "scene.js:183 S37"},
{(const void*)w14143, "scene.js:223 function"},
{(const void*)w14170, "scene.js:252 function"},
{(const void*)w14181, "scene.js:270 at14"},
{(const void*)w14244, "sky.js:42 show"},
{(const void*)w14275, "pen.js:29 grad"},
{(const void*)w14276, "pen.js:30 g"},
{(const void*)w14287, "pen.js:40 function"},
{(const void*)w14289, "pen.js:43 function"},
{(const void*)w14330, "traffic.js:37 below"},
{(const void*)w14342, "traffic.js:82 lid"},
{(const void*)w14350, "traffic.js:96 back"},
{(const void*)w14362, "traffic.js:125 back"},
{(const void*)w14448, "traffic.js:279 back"},
{(const void*)w14453, "traffic.js:284 back"},
{(const void*)w14506, "traffic.js:371 back"},
{(const void*)w14512, "traffic.js:400 face"},
{(const void*)w14532, "traffic.js:426 lamps"},
{(const void*)w14586, "traffic.js:510 back"},
{(const void*)w14658, "traffic.js:642 first"},
{(const void*)w14835, "young.js:295 front"},
{(const void*)w14854, "young.js:475 function"},
{(const void*)w14870, "young.js:622 front"},
{(const void*)w14905, "street.js:53 rear"},
{(const void*)w14973, "icons.js:15 side4"},
{(const void*)w14981, "icons.js:34 wheelM"},
{(const void*)w15166, "groupc.js:123 dash"},
{(const void*)w15183, "hoods.js:16 function"},
{(const void*)w15231, "hoods.js:87 function"},
{(const void*)w15339, "maker.js:38 car"},
{(const void*)w15744, "eight.js:75 function"},
{(const void*)w15906, "scene.js:134 facepalm"},
{(const void*)w15936, "scene.js:194 key3"},
{(const void*)w16000, "scene.js:439 tyres"},
{(const void*)w16052, "scene.js:632 climbs"},
{(const void*)f16059, "scene.js:657 Y"},
{(const void*)w16299, "ground.js:20 bears2"},
{(const void*)w16382, "crowd.js:250 quiet"},
{(const void*)f16398, "crowd.js:271 G16"},
{(const void*)w16542, "surroundlife.js:135 function"},
{(const void*)w16599, "surroundlife.js:197 big2"},
{(const void*)w16607, "surroundlife.js:200 function"},
{(const void*)w16619, "surroundlife.js:206 function"},
{(const void*)w16689, "surround.js:79 function"},
{(const void*)w16745, "surround.js:138 function"},
{(const void*)w16790, "surround.js:173 i_"},
{(const void*)w16809, "surround.js:210 function"},
{(const void*)w16850, "surround.js:259 signs"},
{(const void*)w16867, "surround.js:293 function"},
{(const void*)w16887, "station.js:53 scene"},
{(const void*)w16991, "radio.js:31 turn"},
{(const void*)w17055, "announcer.js:70 function"},
{(const void*)w17476, "tilt.js:10 function"},
{(const void*)w17486, "hello.js:16 still12"},
{(const void*)w17489, "hello.js:20 go4"},
{(const void*)w17652, "story.js:212 none"},
{(const void*)w17715, "story.js:312 tease"},
{(const void*)w17752, "story.js:370 act"},
{(const void*)w17760, "story.js:385 act"},
{(const void*)w17862, "career.js:81 bikey"},
{(const void*)w17864, "career.js:81 marked"},
{(const void*)w17922, "career.js:240 function"},
{(const void*)w17991, "career.js:407 function"},
{(const void*)w18016, "career.js:482 sitPay"},
{(const void*)w18128, "career.js:561 finance"},
{(const void*)w18408, "career.js:1048 function"},
{(const void*)w18411, "career.js:1048 function"},
{(const void*)w18423, "career.js:1065 waiting"},
{(const void*)w18424, "career.js:1065 scene"},
{(const void*)w18515, "shoprudy.js:63 function"},
{(const void*)w18556, "shopcar.js:11 function"},
{(const void*)w18639, "shopollie.js:1 fits"},
{(const void*)w18660, "shopunder.js:8 function"},
{(const void*)w18662, "shopunder.js:9 heightFor"},
{(const void*)w18716, "shopollie.js:102 function"},
{(const void*)w18737, "shopollie.js:109 function"},
{(const void*)w18740, "shopollie.js:110 function"},
{(const void*)w18760, "shopollie.js:138 side5"},
{(const void*)w18826, "shophome.js:1 HALF"},
{(const void*)w18966, "shophome.js:94 function"},
{(const void*)w19006, "shophome.js:134 function"},
{(const void*)w19074, "shopshed.js:55 key"},
{(const void*)w19078, "shopshed.js:57 function"},
{(const void*)w19123, "shopshed.js:107 play"},
{(const void*)w19129, "shopshed.js:111 at"},
{(const void*)w19233, "shoplife.js:23 function"},
{(const void*)w19236, "shoplife.js:24 function"},
{(const void*)w19263, "shoplife.js:32 function"},
{(const void*)w19322, "shoplife.js:52 function"},
{(const void*)w19387, "shopsound.js:30 new_"},
{(const void*)w19388, "shopsound.js:30 function"},
{(const void*)w19407, "shopsound.js:54 drift"},
{(const void*)w19434, "shop.js:33 function"},
{(const void*)w19808, "firstevening.js:52 skip"},
{(const void*)w19828, "firstevening.js:94 prepare"},
{(const void*)w19877, "firstevening.js:176 function"},
{(const void*)f19901, "firstevening.js:190 bar3"},
{(const void*)w20017, "weekcard.js:28 rain"},
{(const void*)w20059, "weekcard.js:84 function"},
{(const void*)w20117, "weekcard.js:126 back"},
{(const void*)w20273, "storyart.js:38 drops"},
{(const void*)w20348, "storyart.js:97 back"},
{(const void*)w20488, "storyart.js:173 function"},
{(const void*)w20652, "storyart.js:231 function"},
{(const void*)w20688, "storyview.js:42 open"},
{(const void*)w20741, "careerview.js:80 quiet"},
{(const void*)w20759, "careerview.js:112 function"},
{(const void*)w20774, "careerview.js:139 event_"},
{(const void*)w20972, "main.js:123 buzz"},
{(const void*)w20992, "main.js:217 nosNow"},
{(const void*)w21052, "main.js:285 off2"},
{(const void*)w21059, "main.js:287 function"},
{(const void*)w21072, "main.js:293 downUp"},
{(const void*)w21097, "main.js:301 function"},
{(const void*)w21137, "main.js:354 distance"},
{(const void*)w21144, "main.js:360 function"},
{(const void*)w21299, "main.js:488 function"},
{(const void*)w21338, "main.js:501 function"},
{(const void*)w21368, "main.js:544 stuckIn"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
